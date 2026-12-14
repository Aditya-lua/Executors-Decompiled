#!/usr/bin/env python3
"""
prelude-emu.py - Emulate libcodex_android.so (arm64) under Unicorn to recover
the ChaCha20-encrypted prelude script produced by FUN_0024d0b4 (called from
the prelude loader FUN_00251474 in codex-749.apk).

Mapping base 0x100000 => every address equals the Ghidra address used in the
pseudocode corpus (codex-749-native-pseudocode/libcodex_android/functions).

Usage: python3 prelude-emu.py /path/to/libcodex_android.so [--no-init] [-v]
"""
import struct, sys, math, os, json, bisect

from unicorn import *
from unicorn.arm64_const import *
import unicorn.arm64_const as A64C

BASE        = 0x100000          # ELF vaddr 0x0 maps here (Ghidra parity)
STACK_BASE  = 0x700000000
STACK_SIZE  = 16 * 1024 * 1024
HEAP_BASE   = 0x600000000
HEAP_SIZE   = 64 * 1024 * 1024
TLS_BASE    = 0x500000000
SCRATCH     = 0x480000000       # errno + misc
HOOKBASE    = 0x800000000       # one 4-byte slot per hooked import

OUT_BUF     = HEAP_BASE + 0x1000000   # std::string result slot
NAME_BUF    = HEAP_BASE + 0x1000100   # second output slot

verbose = False
logf = None

def log(msg):
    logf.write(msg + "\n")
    logf.flush()

# ---------------------------------------------------------------- ELF parsing
class Elf:
    def __init__(self, path):
        self.f = open(path, 'rb').read()
        f = self.f
        assert f[:4] == b'\x7fELF', "not an ELF"
        self.phoff = struct.unpack_from('<Q', f, 0x20)[0]
        self.phentsize = struct.unpack_from('<H', f, 0x36)[0]
        self.phnum = struct.unpack_from('<H', f, 0x38)[0]
        self.loads = []   # (vaddr, filesz, memsz, offset, flags)
        self.dyn = {}
        for i in range(self.phnum):
            off = self.phoff + i * self.phentsize
            p_type, p_flags = struct.unpack_from('<II', f, off)
            p_offset, p_vaddr, _, p_filesz, p_memsz = struct.unpack_from('<QQQQQ', f, off + 8)
            if p_type == 1:
                self.loads.append((p_vaddr, p_filesz, p_memsz, p_offset, p_flags))
            elif p_type == 2:
                o = p_offset; end = p_offset + p_filesz
                while o < end:
                    tag, val = struct.unpack_from('<qQ', f, o); o += 16
                    if tag == 0: break
                    self.dyn.setdefault(tag, []).append(val)

    def v2o(self, v):
        for va, fsz, msz, off, fl in self.loads:
            if va <= v < va + fsz:
                return off + (v - va)
        return None

# ------------------------------------------------------------------ allocator
class Bump:
    def __init__(self, uc):
        self.uc = uc
        self.brk = HEAP_BASE + 0x2000000   # keep low heap for fixed buffers
        self.sizes = {}
        self.count = 0
    def malloc(self, n, align=16):
        n = max(n, 1)
        self.brk = (self.brk + align - 1) & ~(align - 1)
        p = self.brk
        self.brk += n + 32
        if self.brk > HEAP_BASE + HEAP_SIZE:
            raise RuntimeError("heap exhausted")
        self.sizes[p] = n
        self.count += 1
        return p
    def free(self, p):
        self.sizes.pop(p, None)

# ------------------------------------------------------------------ helpers
def cstr(uc, addr, maxn=4096):
    if addr == 0: return None
    out = bytearray()
    while len(out) < maxn:
        c = uc.mem_read(addr + len(out), 1)
        if c == b'\x00': break
        out += c
    return bytes(out)

def rd(uc, addr, n):
    return bytes(uc.mem_read(addr, n))

def wr(uc, addr, data):
    uc.mem_write(addr, bytes(data))

def u64(uc, addr):
    return struct.unpack('<Q', rd(uc, addr, 8))[0]

def f64bits(x):
    return struct.unpack('<d', struct.pack('<Q', x & 0xffffffffffffffff))[0]

def d2b(d):
    return struct.pack('<d', d)

# main emulator --------------------------------------------------------------
class Emu:
    def __init__(self, so_path, run_init=True):
        global verbose
        self.elf = Elf(so_path)
        self.uc = Uc(UC_ARCH_ARM64, UC_MODE_ARM)
        self.run_init = run_init
        self.alloc = None
        self.stubs = {}      # slot index -> (name, handler)
        self.names = []      # slot index -> name
        self.call_log = {}
        self.deferred_threads = []

    # -- memory setup
    def map_all(self):
        uc = self.uc
        uc.mem_map(BASE, 0x1000000)                      # placeholder map for ELF (will remap exact sizes below)
        uc.mem_unmap(BASE, 0x1000000)
        maxend = 0
        for va, fsz, msz, off, fl in self.elf.loads:
            start = BASE + ((va & ~0xFFF))
            end = BASE + ((va + msz + 0xFFF) & ~0xFFF)
            start = start & ~0xFFF
            try:
                uc.mem_map(start, end - start)
            except UcError:
                # overlapping segment (RELRO); map only missing part
                pass
            if fsz:
                uc.mem_write(BASE + va, self.elf.f[off:off + fsz])
            maxend = max(maxend, end)
        self.maxend = maxend
        uc.mem_map(STACK_BASE, STACK_SIZE)
        uc.mem_map(HEAP_BASE, HEAP_SIZE)
        uc.mem_map(TLS_BASE, 0x10000)
        uc.mem_map(SCRATCH, 0x10000)
        uc.mem_map(HOOKBASE, 0x10000)
        # Inject PT_GNU_EH_FRAME over the empty PHDR slot so the in-process
        # unwinder can locate .eh_frame_hdr (vaddr 0x970b4, size 0xabc4)
        phoff = struct.unpack_from('<Q', self.elf.f, 0x20)[0]
        phnum = struct.unpack_from('<H', self.elf.f, 0x38)[0]
        for i in range(phnum):
            off = phoff + i * 56
            p_type, p_flags = struct.unpack_from('<II', self.elf.f, off)
            p_offset, p_vaddr, _, p_filesz, p_memsz = struct.unpack_from('<QQQQQ', self.elf.f, off + 8)
            if p_type == 1 and p_memsz == 0 and p_filesz == 0:
                eh = struct.pack('<IIQQQQQQ', 0x6474e550, 0, 0x970b4, 0x970b4, 0, 0xabc4, 0, 4)
                uc.mem_write(BASE + off, eh)
                log(f"[init] PT_GNU_EH_FRAME injected over empty PHDR slot {i}")
                break
        # fill stub page with 'ret' (0xd65f03c0)
        ret = struct.pack('<I', 0xd65f03c0)
        uc.mem_write(HOOKBASE, ret * (0x10000 // 4))
        uc.reg_write(UC_ARM64_REG_TPIDR_EL0, TLS_BASE)
        self.alloc = Bump(uc)
        self.errno_ptr = SCRATCH + 0x100

    # -- relocations
    def relocate(self):
        uc = self.uc
        d = self.elf.dyn
        f = self.elf.f
        symtab = self.elf.v2o(d[6][0]); strtab = self.elf.v2o(d[5][0])
        syment = d.get(11, [24])[0]
        def symname(idx):
            st = struct.unpack_from('<I', f, symtab + idx * syment)[0]
            end = f.index(b'\0', strtab + st)
            return f[strtab + st:end].decode()
        rela = self.elf.v2o(d[7][0]); relasz = d[8][0]; relaent = d.get(21, [24])[0]
        self.got_hooks = []
        for i in range(0, relasz, relaent):
            off, info, addend = struct.unpack_from('<QQq', f, rela + i)
            sym = info >> 32; typ = info & 0xffffffff
            addr = BASE + off
            if typ == 1027 or typ == 1032:            # RELATIVE / IRELATIVE
                wr(uc, addr, struct.pack('<Q', (BASE + addend) & 0xffffffffffffffff))
            elif typ in (1025, 1026):                 # GLOB_DAT / JUMP_SLOT
                name = symname(sym)
                self.got_hooks.append((addr, name))
            elif typ == 257:                          # ABS64 with symbol -> hook too
                name = symname(sym)
                self.got_hooks.append((addr, name))
            else:
                log(f"[rel] unhandled type {typ} at 0x{off:x}")
        jmprel = self.elf.v2o(d[23][0]); jmpsz = d[2][0]
        for i in range(0, jmpsz, relaent):
            off, info, addend = struct.unpack_from('<QQq', f, jmprel + i)
            name = symname(info >> 32)
            self.got_hooks.append((BASE + off, name))

    # -- import stubs
    def install_stubs(self):
        uc = self.uc
        seen = {}
        for addr, name in self.got_hooks:
            if name in seen:
                wr(uc, addr, struct.pack('<Q', seen[name]))
                continue
            idx = len(self.names)
            slot = HOOKBASE + idx * 4
            self.names.append(name)
            seen[name] = slot
            wr(uc, addr, struct.pack('<Q', slot))
        self.nslots = len(self.names)
        uc.hook_add(UC_HOOK_CODE, self.hook_dispatch, begin=HOOKBASE, end=HOOKBASE + self.nslots * 4)

        uc.hook_add(UC_HOOK_MEM_UNMAPPED, self.mem_fault)

    # -- fault handler
    def mem_fault(self, uc, access, address, size, value, user_data):
        pc = uc.reg_read(UC_ARM64_REG_PC)
        name = self.func_of(pc)
        log(f"[FAULT] access={access} addr=0x{address:x} size={size} pc=0x{pc:x} ({name})")
        regs = ['X%d' % i for i in range(31)] + ['SP', 'LR']
        vals = []
        for r in regs:
            c = getattr(A64C, 'UC_ARM64_REG_' + r, None)
            if c is not None:
                vals.append(f"{r}=0x{uc.reg_read(c):x}")
        log("[FAULT] regs: " + ' '.join(vals))
        log("[FAULT] recent stubs: " + ' | '.join(f"{k}x{v}" for k, v in list(self.call_log.items())[-14:]))
        self.fault_info = (pc, name, address)
        uc.emu_stop()
        return False

    # -- stub dispatch
    def hook_dispatch(self, uc, address, size, user_data):
        idx = (address - HOOKBASE) // 4
        if idx >= len(self.names):
            return
        name = self.names[idx]
        h = HANDLERS.get(name, self.h_unimpl)
        try:
            ret = h(self, uc)
        except Exception as e:
            log(f"[EXC] {name}: {e!r}")
            ret = 0
        if ret is None:
            return
        uc.reg_write(UC_ARM64_REG_X0, ret & 0xffffffffffffffff)
        lr = uc.reg_read(UC_ARM64_REG_LR)
        uc.reg_write(UC_ARM64_REG_PC, lr)

    def h_unimpl(self, uc):
        pc = uc.reg_read(UC_ARM64_REG_LR)
        name = self.names[(uc.reg_read(UC_ARM64_REG_PC) - HOOKBASE) // 4]
        if verbose or self.call_log.get(name, 0) < 3:
            log(f"[stub-unimpl] {name} (from {self.func_of(pc)}) x0=0x{uc.reg_read(UC_ARM64_REG_X0):x} x1=0x{uc.reg_read(UC_ARM64_REG_X1):x}")
        self.call_log[name] = self.call_log.get(name, 0) + 1
        return 0

    # -- function name lookup
    def func_of(self, pc):
        if not getattr(self, 'idx_pairs', None):
            return f"0x{pc:x}"
        # unicorn addresses == corpus (Ghidra) addresses directly
        addrs, names = self.idx_pairs
        i = bisect.bisect_right(addrs, pc) - 1
        if i >= 0:
            return f"{names[i]}+0x{pc - addrs[i]:x}" if pc != addrs[i] else names[i]
        return f"0x{pc:x}"

    def setup_entry_regs(self, uc):
        pass

    # -- run
    def run(self, entry, timeout=150):
        uc = self.uc
        self.block_count = 0
        self.setup_entry_regs(self.uc)
        def probe(uc_, address, size, ud):
            self.block_count += 1
            if self.block_count % 3000000 == 0:
                pc = uc_.reg_read(UC_ARM64_REG_PC)
                log(f"[watchdog] blocks={self.block_count} pc=0x{pc:x} ({self.func_of(pc)})")
        first_blocks = []
        def probe(uc_, address, size, ud):
            self.block_count += 1
            if self.block_count % 3000000 == 0:
                pc = uc_.reg_read(UC_ARM64_REG_PC)
                log(f"[watchdog] blocks={self.block_count} pc=0x{pc:x} ({self.func_of(pc)})")
            if len(first_blocks) < 120:
                first_blocks.append(address)
        uc.hook_add(UC_HOOK_BLOCK, probe)
        self.first_blocks = first_blocks
        uc.reg_write(UC_ARM64_REG_SP, STACK_BASE + STACK_SIZE - 0x100000)
        uc.reg_write(UC_ARM64_REG_X0, OUT_BUF)
        uc.reg_write(UC_ARM64_REG_X1, NAME_BUF)
        self.setup_entry_regs(self.uc)
        # safer: LR -> a magic return address; add hook to stop there
        MAGIC_RET = HOOKBASE + 0xF000
        uc.reg_write(UC_ARM64_REG_LR, MAGIC_RET)
        wr(uc, MAGIC_RET, struct.pack('<I', 0xd65f03c0))
        self.magic_ret = MAGIC_RET

        uc.emu_start(entry, MAGIC_RET, timeout=timeout * 1000000)

# ============================================================ import handlers
def _x(uc, i):
    return uc.reg_read(UC_ARM64_REG_X0 + i) if i < 31 else 0

def _i(uc, i):  # signed
    v = _x(uc, i)
    return v - (1 << 64) if v >> 63 else v

def _f(uc, i):
    return f64bits(_x(uc, i))

def _i32(uc, i):
    v = _x(uc, i)
    return v & 0xffffffff

def _s(uc, i, maxn=512):
    return cstr(uc, _x(uc, i), maxn)

HANDLERS = {}

def handler(name):
    def deco(fn):
        HANDLERS[name] = fn
        return fn
    return deco

def _logcall(emu, uc, name, extra=""):
    emu.call_log[name] = emu.call_log.get(name, 0) + 1
    if verbose or emu.call_log[name] <= 3:
        frm = emu.uc.reg_read(UC_ARM64_REG_LR)
        log(f"[call] {name} {extra} (from {emu.func_of(frm)})")

# ---- memory allocator
@handler('malloc')
def h(emu, uc): 
    n = _x(uc, 0); p = emu.alloc.malloc(n); _logcall(emu, uc, 'malloc', f"size=0x{n:x} -> 0x{p:x}")
    return p
@handler('calloc')
def h(emu, uc):
    n = _x(uc, 0) * _x(uc, 1); p = emu.alloc.malloc(n)
    wr(uc, p, b'\0' * min(n, 1 << 20)); return p
@handler('realloc')
def h(emu, uc):
    old = _x(uc, 0); n = _x(uc, 1); p = emu.alloc.malloc(n)
    if old:
        osz = emu.alloc.sizes.get(old, 0)
        if osz:
            wr(uc, p, rd(uc, old, min(osz, n)))
    return p
@handler('free')
def h(emu, uc):
    emu.alloc.free(_x(uc, 0)); return 0
@handler('posix_memalign')
def h(emu, uc):
    outp = _x(uc, 0); align = _x(uc, 1); n = _x(uc, 2)
    p = emu.alloc.malloc(n, max(align, 16)); wr(uc, outp, struct.pack('<Q', p)); return 0

# ---- memory ops
@handler('memcpy')
def h(emu, uc):
    d, s, n = _x(uc,0), _x(uc,1), _x(uc,2)
    if n and n < (1 << 24): wr(uc, d, rd(uc, s, n))
    return d
@handler('memmove')
def h(emu, uc):
    d, s, n = _x(uc,0), _x(uc,1), _x(uc,2)
    if n and n < (1 << 24): wr(uc, d, rd(uc, s, n))
    return d
@handler('__memcpy_chk')
def h(emu, uc):
    d, s, n = _x(uc,0), _x(uc,1), _x(uc,2)
    if n and n < (1 << 24): wr(uc, d, rd(uc, s, n))
    return d
@handler('memset')
def h(emu, uc):
    d, c, n = _x(uc,0), _x(uc,1) & 0xff, _x(uc,2)
    if n and n < (1 << 24): wr(uc, d, bytes([c]) * n)
    return d
@handler('__memset_chk')
def h(emu, uc):
    d, c, n = _x(uc,0), _x(uc,1) & 0xff, _x(uc,2)
    if n and n < (1 << 24): wr(uc, d, bytes([c]) * n)
    return d
@handler('memcmp')
def h(emu, uc):
    a, b, n = _x(uc,0), _x(uc,1), _x(uc,2)
    return 0 if rd(uc, a, n) == rd(uc, b, n) else 1
@handler('memchr')
def h(emu, uc):
    s, c, n = _x(uc,0), _x(uc,1) & 0xff, _x(uc,2)
    buf = rd(uc, s, min(n, 1 << 20))
    i = buf.find(bytes([c]))
    return s + i if i >= 0 else 0
@handler('strlen')
def h(emu, uc):
    s = cstr(uc, _x(uc, 0), 1 << 20); return len(s) if s is not None else 0
@handler('__strlen_chk')
def h(emu, uc):
    s = cstr(uc, _x(uc, 0), min(_x(uc,1), 1 << 20)); return len(s) if s is not None else 0
@handler('strcmp')
def h(emu, uc):
    a = _s(uc, 0, 4096); b = _s(uc, 1, 4096)
    a = (a or b'')[:256]; b = (b or b'')[:256]
    emu.call_log['strcmp'] = emu.call_log.get('strcmp', 0) + 1
    if emu.call_log['strcmp'] < 4000:
        log(f"[strcmp] {a[:80]!r} vs {b[:80]!r} -> {'EQ' if a==b else 'NE'}")
    return 0 if a == b else (-1 if a < b else 1)
@handler('strncmp')
def h(emu, uc):
    n = _x(uc, 2); a = (_s(uc, 0, n + 1) or b'')[:n]; b = (_s(uc, 1, n + 1) or b'')[:n]
    return 0 if a == b else (-1 if a < b else 1)
@handler('strchr')
def h(emu, uc):
    s = _x(uc,0); c = _x(uc,1) & 0xff; buf = cstr(uc, s, 1 << 20) or b''
    i = buf.find(bytes([c])); return s + i if i >= 0 else 0
@handler('strrchr')
def h(emu, uc):
    s = _x(uc,0); c = _x(uc,1) & 0xff; buf = cstr(uc, s, 1 << 20) or b''
    i = buf.rfind(bytes([c])); return s + i if i >= 0 else 0
@handler('strstr')
def h(emu, uc):
    s = _x(uc,0); n = _x(uc,1)
    hay = cstr(uc, s, 1 << 20) or b''; nd = cstr(uc, n, 1024) or b''
    i = hay.find(nd); return s + i if i >= 0 else 0
@handler('strspn')
def h(emu, uc):
    a = _s(uc,0,1<<16) or b''; b = _s(uc,1,1<<16) or b''
    return len(a) - len(a.lstrip(bytes(b).decode('latin1')))
@handler('strcspn')
def h(emu, uc):
    a = _s(uc,0,1<<16) or b''; b = _s(uc,1,1<<16) or b''
    return len(a) - len(a.lstrip(bytes(b).decode('latin1')))
@handler('strcat')
def h(emu, uc):
    d, s = _x(uc,0), _x(uc,1)
    cur = cstr(uc, d, 1 << 18) or b''; add = cstr(uc, s, 1 << 18) or b''
    wr(uc, d, cur + add + b'\0'); return d
@handler('strncat')
def h(emu, uc):
    d, s, n = _x(uc,0), _x(uc,1), _x(uc,2)
    cur = cstr(uc, d, 1 << 18) or b''; add = (cstr(uc, s, n) or b'')[:n]
    wr(uc, d, cur + add + b'\0'); return d
@handler('strcpy')
def h(emu, uc):
    d, s = _x(uc,0), _x(uc,1)
    wr(uc, d, (cstr(uc, s, 1 << 18) or b'') + b'\0'); return d

# ---- numeric parsing
def _cint(uc, i):
    s = (_s(uc, i, 128) or b'0').decode('latin1', 'replace').strip()
    m = ''
    for ch in s:
        if ch in '+-' and not m: m += ch
        elif ch.isdigit(): m += ch
        elif ch == '.': break
        else: break
    return int(m) if m and m not in '+-' else 0
@handler('atoi')
def h(emu, uc): return _cint(uc, 0) & 0xffffffffffffffff
@handler('atoll')
def h(emu, uc): return _cint(uc, 0) & 0xffffffffffffffff
@handler('strtol')
def h(emu, uc): return _cint(uc, 0) & 0xffffffffffffffff
@handler('strtoll')
def h(emu, uc): return _cint(uc, 0) & 0xffffffffffffffff
@handler('strtoll_l')
def h(emu, uc): return _cint(uc, 0) & 0xffffffffffffffff
@handler('strtoull_l')
def h(emu, uc): return _cint(uc, 0) & 0xffffffffffffffff
@handler('strtoul')
def h(emu, uc): return _cint(uc, 0) & 0xffffffffffffffff
@handler('strtoull')
def h(emu, uc): return _cint(uc, 0) & 0xffffffffffffffff
def _cfloat(uc, i):
    s = (_s(uc, i, 128) or b'0').decode('latin1', 'replace').strip()
    try:
        return float(s.split()[0])
    except Exception:
        return 0.0
@handler('strtod')
def h(emu, uc): return struct.unpack('<Q', d2b(_cfloat(uc, 0)))[0]
@handler('strtof')
def h(emu, uc): return struct.unpack('<Q', d2b(_cfloat(uc, 0)))[0]
@handler('strtold')
def h(emu, uc): return struct.unpack('<Q', d2b(_cfloat(uc, 0)))[0]
@handler('strtold_l')
def h(emu, uc): return struct.unpack('<Q', d2b(_cfloat(uc, 0)))[0]

# ---- math (double args/rets in x registers per Ghidra decompile)
def _math(name, fn, nargs=1):
    @handler(name)
    def h(emu, uc):
        args = [_f(uc, i) for i in range(nargs)]
        try:
            r = fn(*args)
        except Exception:
            r = 0.0
        return struct.unpack('<Q', d2b(r))[0]
_math('sin', math.sin); _math('cos', math.cos); _math('tan', math.tan)
_math('asin', math.asin); _math('acos', math.acos); _math('acosf', math.acos)
_math('atan', math.atan); _math('atan2', math.atan2, 2)
_math('sinh', math.sinh); _math('cosh', math.cosh); _math('tanh', math.tanh)
_math('log', math.log); _math('log2', math.log2); _math('log10', math.log10)
_math('exp', math.exp); _math('pow', math.pow, 2); _math('fmod', math.fmod, 2)
_math('ldexp', lambda a, b: math.ldexp(a, int(b)), 2)
_math('frexp', lambda a: (0.0, 0), 1)
_math('modf', lambda a: (0.0, a), 1)
@handler('sincosf')
def h(emu, uc):
    x = _f(uc, 0); sp = _x(uc, 1); cp = _x(uc, 2)
    if sp: wr(uc, sp, d2b(math.sin(x)))
    if cp: wr(uc, cp, d2b(math.cos(x)))
    return 0


# ---- va_list parsing (AAPCS64) + mini printf ------------------------------
def va_read(uc, va_ptr, kind='gr'):
    stack = u64(uc, va_ptr + 0)
    gr_top = u64(uc, va_ptr + 8)
    vr_top = u64(uc, va_ptr + 16)
    gr_offs = struct.unpack('<i', rd(uc, va_ptr + 24, 4))[0]
    vr_offs = struct.unpack('<i', rd(uc, va_ptr + 28, 4))[0]
    if kind == 'gr':
        if gr_offs < 0:
            v = u64(uc, gr_top + gr_offs)
            wr(uc, va_ptr + 24, struct.pack('<i', gr_offs + 8))
        else:
            v = u64(uc, stack)
            wr(uc, va_ptr + 0, struct.pack('<Q', stack + 8))
        return v
    else:  # vr (fp)
        if vr_offs < 0:
            v = u64(uc, vr_top + vr_offs)
            wr(uc, va_ptr + 28, struct.pack('<i', vr_offs + 8))
        else:
            v = u64(uc, stack)
            wr(uc, va_ptr + 0, struct.pack('<Q', stack + 8))
        return v

def mini_vsprintf(uc, fmt_addr, va_ptr, limit=4096):
    fmt = (cstr(uc, fmt_addr, 2048) or b'').decode('latin1', 'replace')
    out = []
    i = 0
    n = 0
    while i < len(fmt) and n < limit:
        c = fmt[i]
        if c != '%':
            out.append(c); i += 1; n += 1; continue
        j = i + 1
        while j < len(fmt) and fmt[j] in '0123456789.lLhzjZ':
            j += 1
        if j >= len(fmt): break
        conv = fmt[j]
        spec = fmt[i:j+1]
        if conv == '%':
            out.append('%'); i = j + 1; n += 1; continue
        if conv in 'dxXiu':
            v = va_read(uc, va_ptr)
            if conv == 'd': out.append(str(v - (1<<64) if v >> 63 else v))
            elif conv == 'u': out.append(str(v))
            else: out.append(f"{v & 0xffffffff:x}" if 'h' in spec else f"{v:x}")
        elif conv == 'p':
            v = va_read(uc, va_ptr); out.append(f"0x{v:x}")
        elif conv == 's':
            a = va_read(uc, va_ptr)
            out.append((cstr(uc, a, 1024) or b'(null)').decode('latin1', 'replace'))
        elif conv == 'f' or conv == 'F':
            v = va_read(uc, va_ptr, 'vr'); out.append(str(f64bits(v)))
        elif conv == 'c':
            v = va_read(uc, va_ptr); out.append(chr(v & 0xff))
        else:
            va_read(uc, va_ptr); out.append(spec)
        i = j + 1
        n += 1
    return ''.join(out)

# ---- logging / diagnostics
@handler('__android_log_print')
def h(emu, uc):
    prio = _x(uc, 0); tag = (_s(uc, 1) or b'?').decode('latin1', 'replace')
    fmt_addr = _x(uc, 2)
    # variadic: args start in x3 (handled via the real varargs ABI)
    line = mini_vsprintf(uc, fmt_addr, None) if False else None
    # build a synthetic va_list over registers x3..x7 + nothing on stack
    vals = [_x(uc, i) for i in range(3, 8)]
    scratch_va = SCRATCH + 0xa00
    gr_top = SCRATCH + 0xa80
    for idx, v in enumerate(vals):           # x7..x3 stored top-down
        wr(uc, gr_top - 56 + idx * 8, struct.pack('<Q', v))
    wr(uc, scratch_va + 0, struct.pack('<Q', 0))            # __stack
    wr(uc, scratch_va + 8, struct.pack('<Q', gr_top))       # __gr_top
    wr(uc, scratch_va + 16, struct.pack('<Q', gr_top))      # __vr_top
    wr(uc, scratch_va + 24, struct.pack('<i', -56 + len(vals) * 8))
    wr(uc, scratch_va + 28, struct.pack('<i', -128))
    line = mini_vsprintf(uc, fmt_addr, scratch_va)
    log(f"[log:{tag}] {line}")
    return 0
@handler('printf')
def h(emu, uc): _logcall(emu, uc, 'printf'); return 0
@handler('fprintf')
def h(emu, uc):
    _logcall(emu, uc, 'fprintf')
    msg = mini_vsprintf(uc, _x(uc, 1), _x(uc, 2))
    log(f"[fprintf] {msg}")
    return len(msg)
@handler('vfprintf')
def h(emu, uc):
    _logcall(emu, uc, 'vfprintf')
    msg = mini_vsprintf(uc, _x(uc, 1), _x(uc, 2))
    log(f"[vfprintf] {msg}")
    return len(msg)
@handler('fputc')
def h(emu, uc): return _x(uc, 0) & 0xff
@handler('snprintf')
def h(emu, uc):
    _logcall(emu, uc, 'snprintf')
    msg = mini_vsprintf(uc, _x(uc, 2), _x(uc, 3))
    sz = _x(uc, 1)
    if sz:
        data = msg.encode('latin1', 'replace')[:sz-1] + b'\x00'
        wr(uc, _x(uc, 0), data)
    log(f"[snprintf] {msg[:200]}")
    return len(msg)
@handler('vsnprintf')
def h(emu, uc):
    _logcall(emu, uc, 'vsnprintf')
    msg = mini_vsprintf(uc, _x(uc, 2), _x(uc, 3))
    sz = _x(uc, 1)
    if sz:
        data = msg.encode('latin1', 'replace')[:sz-1] + b'\x00'
        wr(uc, _x(uc, 0), data)
    log(f"[vsnprintf] {msg[:200]}")
    return len(msg)
@handler('__vsnprintf_chk')
def h(emu, uc):
    _logcall(emu, uc, '__vsnprintf_chk')
    msg = mini_vsprintf(uc, _x(uc, 2), _x(uc, 3))
    sz = _x(uc, 1)
    if sz:
        data = msg.encode('latin1', 'replace')[:sz-1] + b'\x00'
        wr(uc, _x(uc, 0), data)
    log(f"[__vsnprintf_chk] {msg[:200]}")
    return len(msg)
@handler('vasprintf')
def h(emu, uc):
    _logcall(emu, uc, 'vasprintf')
    msg = mini_vsprintf(uc, _x(uc, 1), _x(uc, 2))
    log(f"[vasprintf] {msg[:300]}")
    buf = emu.alloc.malloc(len(msg) + 2)
    wr(uc, buf, msg.encode('latin1', 'replace') + b'\x00')
    wr(uc, _x(uc,0), struct.pack('<Q', buf))
    return len(msg)
@handler('sscanf')
def h(emu, uc): _logcall(emu, uc, 'sscanf'); return 0
@handler('vsscanf')
def h(emu, uc): _logcall(emu, uc, 'vsscanf'); return 0
@handler('fscanf')
def h(emu, uc): _logcall(emu, uc, 'fscanf'); return 0
@handler('qsort')
def h(emu, uc): _logcall(emu, uc, 'qsort', f"n={_x(uc,1)} sz={_x(uc,2)}"); return 0

# ---- threads / sync (single-threaded: return 0; log)
for n in ('pthread_mutex_lock', 'pthread_mutex_unlock', 'pthread_mutex_init',
          'pthread_mutex_destroy', 'pthread_mutexattr_init', 'pthread_mutexattr_settype',
          'pthread_mutexattr_destroy', 'pthread_rwlock_wrlock', 'pthread_rwlock_unlock',
          'pthread_rwlock_rdlock', 'pthread_attr_init', 'pthread_attr_setstacksize',
          'pthread_attr_setdetachstate', 'pthread_attr_destroy', 'pthread_detach',
          'sched_yield', 'pthread_key_delete'):
    def _mk(n):
        @handler(n)
        def h(emu, uc): return 0
    _mk(n)
@handler('pthread_create')
def h(emu, uc):
    fn = _x(uc, 2); arg = _x(uc, 3)
    _logcall(emu, uc, 'pthread_create', f"start=0x{fn:x} ({emu.func_of(fn)}) SKIPPED")
    emu.deferred_threads.append((fn, arg))
    # std::thread stores the returned handle; a zero handle later trips
    # std::thread::detach (EINVAL -> system_error). Give a fake handle.
    fake = emu.alloc.malloc(64)
    wr(uc, _x(uc, 0), struct.pack('<Q', fake))
    return 0
@handler('pthread_cond_wait')
def h(emu, uc): _logcall(emu, uc, 'pthread_cond_wait'); return 0
@handler('pthread_cond_timedwait')
def h(emu, uc): _logcall(emu, uc, 'pthread_cond_timedwait'); return 0
@handler('pthread_cond_broadcast')
def h(emu, uc): _logcall(emu, uc, 'pthread_cond_broadcast'); return 0
@handler('pthread_cond_destroy')
def h(emu, uc): return 0
@handler('pthread_setspecific')
def h(emu, uc): return 0
@handler('pthread_getspecific')
def h(emu, uc): return 0
@handler('pthread_key_create')
def h(emu, uc): wr(uc, _x(uc, 0), struct.pack('<I', 1)); return 0
@handler('pthread_once')
def h(emu, uc):
    ctrl = _x(uc, 0); fn = _x(uc, 1)
    _logcall(emu, uc, 'pthread_once', f"init=0x{fn:x} ({emu.func_of(fn)})")
    if u64(uc, ctrl) == 0:
        wr(uc, ctrl, struct.pack('<Q', 1))
        uc.reg_write(UC_ARM64_REG_PC, fn)   # tail-call the init routine
        return None
    return 0

# ---- misc runtime
@handler('__errno')
def h(emu, uc): return emu.errno_ptr
@handler('__cxa_atexit')
def h(emu, uc): return 0
@handler('__register_atfork')
def h(emu, uc): return 0
@handler('__cxa_finalize')
def h(emu, uc): return 0
@handler('__stack_chk_fail')
def h(emu, uc):
    pc = uc.reg_read(UC_ARM64_REG_LR)
    log(f"[FATAL] __stack_chk_fail from {emu.func_of(pc)}")
    uc.emu_stop(); return 0
@handler('abort')
def h(emu, uc):
    pc = uc.reg_read(UC_ARM64_REG_LR)
    log(f"[FATAL] abort from {emu.func_of(pc)}")
    uc.emu_stop(); return 0
@handler('_Exit')
def h(emu, uc):
    log(f"[FATAL] _Exit({_x(uc,0)}) from {emu.func_of(uc.reg_read(UC_ARM64_REG_LR))}")
    uc.emu_stop(); return 0
@handler('time')
def h(emu, uc): return 0x67000000
@handler('clock_gettime')
def h(emu, uc):
    wr(uc, _x(uc, 1), struct.pack('<qq', 0x67000000, 0)); return 0
@handler('getpid')
def h(emu, uc): return 1337
@handler('sysconf')
def h(emu, uc): return 4096
@handler('getauxval')
def h(emu, uc): return 0
@handler('arc4random_buf')
def h(emu, uc):
    buf, n = _x(uc, 0), _x(uc, 1)
    wr(uc, buf, bytes(((i * 7 + 0x5a) & 0xff) for i in range(min(n, 1 << 20)))); return 0
@handler('mmap')
def h(emu, uc):
    n = _x(uc, 1); p = emu.alloc.malloc(max(n, 0x1000), 0x1000); _logcall(emu, uc, 'mmap', f"len=0x{n:x} -> 0x{p:x}")
    return p
@handler('mprotect')
def h(emu, uc): return 0
@handler('syscall')
def h(emu, uc): _logcall(emu, uc, 'syscall', f"no={_x(uc,0)}"); return 0
@handler('process_vm_readv')
def h(emu, uc): _logcall(emu, uc, 'process_vm_readv'); return 0
@handler('process_vm_writev')
def h(emu, uc): _logcall(emu, uc, 'process_vm_writev'); return 0
@handler('dladdr')
def h(emu, uc): return 0
@handler('dl_iterate_phdr')
def h(emu, uc):
    cb = _x(uc, 0); data = _x(uc, 1)
    _logcall(emu, uc, 'dl_iterate_phdr', f"cb=0x{cb:x} ({emu.func_of(cb)})")
    info = SCRATCH + 0x800
    nm  = SCRATCH + 0x900
    wr(uc, nm, b'libroblox.so\x00')
    e_phnum = struct.unpack_from('<H', emu.elf.f, 0x38)[0]
    wr(uc, info + 0x00, struct.pack('<Q', BASE))            # dlpi_addr (load bias)
    wr(uc, info + 0x08, struct.pack('<Q', nm))              # dlpi_name
    wr(uc, info + 0x10, struct.pack('<Q', BASE + 0x40))     # dlpi_phdr
    wr(uc, info + 0x18, struct.pack('<H', e_phnum))         # dlpi_phnum
    wr(uc, info + 0x20, b'\x00' * 0x60)                     # rest zero
    uc.reg_write(UC_ARM64_REG_X0, info)
    uc.reg_write(UC_ARM64_REG_X1, 56)
    uc.reg_write(UC_ARM64_REG_X2, data)
    uc.reg_write(UC_ARM64_REG_PC, cb)                       # tail-call callback
    return None
@handler('__system_property_get')
def h(emu, uc): return 0
@handler('nanosleep')
def h(emu, uc): return 0
@handler('strerror_r')
def h(emu, uc): return 0
@handler('__ctype_get_mb_cur_max')
def h(emu, uc): return 4

# ---- file system (prelude should not need these; log if hit)
FAKE_FILE = SCRATCH + 0x200
FAKE_FOPEN = os.environ.get('FAKE_FOPEN', '0') == '1'
@handler('fopen')
def h(emu, uc):
    path = (_s(uc, 0, 300) or b'').decode('latin1', 'replace')
    if FAKE_FOPEN:
        log(f"[fopen] '{path}' -> FAKE (empty file)")
        return FAKE_FILE
    log(f"[fopen] '{path}' -> NULL (missing)")
    return 0
@handler('fdopendir')
def h(emu, uc): return 0
@handler('opendir')
def h(emu, uc): return 0
@handler('fread')
def h(emu, uc):
    _logcall(emu, uc, 'fread'); return 0   # empty file -> 0 items read
@handler('fgetc')
def h(emu, uc): return 0xffffffff           # EOF
for n in ('fclose', 'fread', 'fwrite', 'fseek', 'fseeko', 'ftello', 'fflush',
          'fileno', 'fsync', 'fchmod', 'ftruncate', 'sendfile', 'rename', 'remove',
          'mkdir', 'readdir', 'closedir', 'open', 'close', 'read', 'openat',
          'unlinkat', 'stat', 'fstat', 'pathconf', 'getcwd', 'realpath', 'inflate',
          'inflateInit2_', 'inflateEnd', 'ZSTD_trace_decompress_begin',
          'ZSTD_trace_decompress_end', 'newlocale', 'freelocale', 'uselocale',
          'strftime_l', 'mbsrtowcs', 'iswlower_l', 'wcsnrtombs', 'wcrtomb',
          'mbsnrtowcs', 'mbrtowc', 'mbtowc', 'mbrlen', 'wcslen', 'wmemchr',
          'openlog', 'syslog', 'closelog', 'android_set_abort_message'):
    def _mk0(n):
        @handler(n)
        def h(emu, uc): return 0
    _mk0(n)


# ---- JNI environment emulation -------------------------------------------
JNI_STUB_BASE = HOOKBASE + 0x2000          # jni table slots (index*8 bytes each -> use 8-byte slots w/ ret)
VM_STUB_BASE  = HOOKBASE + 0x4000
ENV_SCRATCH   = SCRATCH + 0x400

def install_jni(emu):
    uc = emu.uc
    # 232 JNIEnv slots + 5 JavaVM slots, each slot = unique stub addr (4-byte ret)
    ret = struct.pack('<I', 0xd65f03c0)
    emu.jni_table = ENV_SCRATCH
    emu.jvm_table = ENV_SCRATCH + 0x800
    for i in range(232):
        uc.mem_write(emu.jni_table + i * 4, ret)
        wr(uc, JNI_STUB_BASE + i * 4, ret)
    for i in range(8):
        uc.mem_write(emu.jvm_table + i * 4, ret)
        wr(uc, VM_STUB_BASE + i * 4, ret)
    # tables contain pointers to the stub page slots
    for i in range(232):
        wr(uc, emu.jni_table + i * 8, struct.pack('<Q', JNI_STUB_BASE + i * 4))
    for i in range(8):
        wr(uc, emu.jvm_table + i * 8, struct.pack('<Q', VM_STUB_BASE + i * 4))
    # dispatcher hooks for both ranges
    uc.hook_add(UC_HOOK_CODE, lambda u,a,sz,ud: jni_dispatch(emu,u,a,sz,ud), begin=JNI_STUB_BASE, end=JNI_STUB_BASE + 232 * 4)
    uc.hook_add(UC_HOOK_CODE, lambda u,a,sz,ud: jvm_dispatch(emu,u,a,sz,ud), begin=VM_STUB_BASE, end=VM_STUB_BASE + 8 * 4)

def jni_dispatch(self, uc, address, size, user_data):
    idx = (address - JNI_STUB_BASE) // 4
    lr = uc.reg_read(UC_ARM64_REG_LR)
    args = [_x(uc, i) for i in range(7)]
    def L(i):  # JNIEnv* is arg0; first real arg is x1
        return args[i]
    name = f"jni[{idx}]"
    ret = 0
    # implement the ones the loader needs
    if idx == 4:            # GetVersion
        ret = 0x00010008
    elif idx == 6:          # FindClass
        ret = FAKE_OBJ
    elif idx == 15:         # ExceptionOccurred
        ret = 0
    elif idx == 17:         # ExceptionClear
        ret = 0
    elif idx == 21:         # NewGlobalRef
        ret = args[1]
    elif idx == 23:         # DeleteLocalRef
        ret = 0
    elif idx == 33:         # GetMethodID
        ret = FAKE_OBJ
    elif idx in (62, 63, 64, 65):  # GetStaticMethodID etc
        ret = FAKE_OBJ
    elif idx == 167:        # GetJavaVM (JNIEnv idx? verify by use) -> handled below
        ret = 0
    elif idx == 219:        # GetJavaVM is idx 219 in some tables
        if args[1]:
            wr(uc, args[1], struct.pack('<Q', emu.jvm_table))
        ret = 0
    elif idx == 224:        # GetStringUTFChars
        s = cstr(uc, 0, 4)  # unknown; return canned string
        ret = FAKE_STR
    elif idx == 225:        # ReleaseStringUTFChars
        ret = 0
    elif idx == 228:        # ExceptionCheck
        ret = 0
    log(f"[jni] idx={idx} from {self.func_of(lr)} args={[hex(a) for a in args[1:5]]} -> {hex(ret)}")
    uc.reg_write(UC_ARM64_REG_X0, ret & 0xffffffffffffffff)
    uc.reg_write(UC_ARM64_REG_PC, lr)

def jvm_dispatch(self, uc, address, size, user_data):
    idx = (address - VM_STUB_BASE) // 4
    lr = uc.reg_read(UC_ARM64_REG_LR)
    args = [_x(uc, i) for i in range(4)]
    ret = 0
    if idx == 3:            # JavaVM::GetEnv(vm, void** env, ver)
        if args[1]:
            wr(uc, args[1], struct.pack('<Q', self.jni_table))
        ret = 0  # JNI_OK
    elif idx == 1:          # AttachCurrentThread(vm, JNIEnv**, args)
        if args[1]:
            wr(uc, args[1], struct.pack('<Q', self.jni_table))
        ret = 0
    log(f"[jvm] idx={idx} from {self.func_of(lr)} args={[hex(a) for a in args[1:4]]} -> {hex(ret)}")
    uc.reg_write(UC_ARM64_REG_X0, ret & 0xffffffffffffffff)
    uc.reg_write(UC_ARM64_REG_PC, lr)

FAKE_OBJ = SCRATCH + 0x600
FAKE_STR = SCRATCH + 0x640

def main():
    global verbose, logf
    args = [a for a in sys.argv[1:] if not a.startswith('-')]
    flags = [a for a in sys.argv[1:] if a.startswith('-')]
    so = args[0] if args else '/home/z/my-project/targets/libcodex_android.so'
    run_init = '--no-init' not in flags
    verbose = '-v' in flags
    logf = open('/tmp/prelude-emu.log', 'w')

    emu = Emu(so, run_init)
    emu.map_all()
    emu.relocate()
    emu.install_stubs()
    # function index for diagnostics
    try:
        idx_path = '/home/z/my-project/repo/Mobile/Codex/pseudocode/libcodex_android/decompile-index.json'
        data = json.load(open(idx_path))
        funcs = data.get('functions', data if isinstance(data, list) else [])
        pairs = sorted((int(e['address'], 16), e.get('name', '')) for e in funcs if 'address' in e)
        emu.idx_pairs = ([a for a, n in pairs], [n for a, n in pairs])
    except Exception as e:
        log(f"[idx] {e!r}")
        emu.idx = None

    log(f"mapped, {len(emu.got_hooks)} symbol relocs, {emu.nslots} stubs")
    print(f"[*] stubs: {emu.nslots} imports hooked")

    install_jni(emu)
    FAKE_OBJ = SCRATCH + 0x600
    FAKE_STR = SCRATCH + 0x640
    wr(emu.uc, FAKE_STR, b'resin\x00')

    # unwind-entry probes: dump FP chain to find the thrower
    def unwind_probe(uc_, address, size, ud):
        log("[unwind] raising exception, FP chain:")
        fp = uc_.reg_read(UC_ARM64_REG_X29)
        for d in range(6):
            if not fp or fp < BASE or fp > BASE + 0x900000:
                break
            try:
                ret = u64(uc_, fp + 8)
                nxt = u64(uc_, fp)
            except Exception:
                break
            log(f"    frame[{d}] ret=0x{ret:x} ({emu.func_of(ret)})")
            if nxt <= fp: break
            fp = nxt
    for ua in (0x74a500, 0x74a5dc, 0x74a604, 0x74afe8):
        emu.uc.hook_add(UC_HOOK_CODE, unwind_probe, begin=ua, end=ua + 4)
    # probe at the dl_iterate_phdr call site used by the failing path
    def iter_probe2(uc_, address, size, ud):
        cb = uc_.reg_read(UC_ARM64_REG_X0)
        data = uc_.reg_read(UC_ARM64_REG_X1)
        log(f"[dl_iterate site] cb=0x{cb:x} data=0x{data:x} data[0x10]=0x{u64(uc_, data + 0x10):x} data[0]=0x{u64(uc_, data):x}")
        fp = uc_.reg_read(UC_ARM64_REG_X29)
        for d in range(8):
            if not fp or fp < BASE or fp > BASE + 0x900000:
                break
            try:
                ret = u64(uc_, fp + 8)
                nxt = u64(uc_, fp)
            except Exception:
                break
            log(f"    frame[{d}] ret=0x{ret:x} ({emu.func_of(ret)})")
            if nxt <= fp: break
            fp = nxt
    emu.uc.hook_add(UC_HOOK_CODE, iter_probe2, begin=0x85d968, end=0x85d968 + 4)

    def term_probe(uc_, address, size, ud):
        log("[terminate entry] FP chain:")
        fp = uc_.reg_read(UC_ARM64_REG_X29)
        for d in range(10):
            if not fp or fp < BASE or fp > BASE + 0x900000:
                break
            try:
                ret = u64(uc_, fp + 8)
                nxt = u64(uc_, fp)
            except Exception:
                break
            log(f"    frame[{d}] ret=0x{ret:x} ({emu.func_of(ret)})")
            if nxt <= fp: break
            fp = nxt
    emu.uc.hook_add(UC_HOOK_CODE, term_probe, begin=0x84178c, end=0x84178c + 4)

    def raise_probe(uc_, address, size, ud):
        log("[_Unwind_RaiseException entry] FP chain (thrower visible):")
        fp = uc_.reg_read(UC_ARM64_REG_X29)
        for d in range(10):
            if not fp or fp < BASE or fp > BASE + 0x900000:
                break
            try:
                ret = u64(uc_, fp + 8)
                nxt = u64(uc_, fp)
            except Exception:
                break
            log(f"    frame[{d}] ret=0x{ret:x} ({emu.func_of(ret)})")
            if nxt <= fp: break
            fp = nxt
        x0 = uc_.reg_read(UC_ARM64_REG_X0)
        log(f"    exception obj x0=0x{x0:x}")
        try:
            blob = rd(uc_, x0 - 0x80, 0xA0)
            for off in range(0, 0xA0, 8):
                v = struct.unpack_from('<Q', blob, off)[0]
                tag = ''
                if 0x100000 <= v < BASE + 0x900000:
                    tag = f"(G 0x{v:x} {emu.func_of(v)})"
                elif v > 0x500000000 and v < 0x800000000:
                    st = cstr(uc_, v, 60)
                    if st and all(32 <= b < 127 or b in (9, 10) for b in st[:12]) and len(st) > 2:
                        tag = f"(str {st[:48]!r})"
                log(f"      [x0-0x80+{off:#04x}] = 0x{v:016x} {tag}")
        except Exception as e:
            log(f"      dump failed: {e!r}")
    emu.uc.hook_add(UC_HOOK_CODE, raise_probe, begin=0x85c9d0, end=0x85c9d0 + 4)

    def ctx_probe(uc_, address, size, ud):
        lr = uc_.reg_read(UC_ARM64_REG_LR)
        x0 = uc_.reg_read(UC_ARM64_REG_X0)
        x1 = uc_.reg_read(UC_ARM64_REG_X1)
        log(f"[26b214 entry] lr=0x{lr:x} ({emu.func_of(lr)}) x0=0x{x0:x} x1=0x{x1:x}")
        emu.ctx_ret = lr
    emu.uc.hook_add(UC_HOOK_CODE, ctx_probe, begin=0x26b214, end=0x26b214 + 4)

    def ctx_probe_out(uc_, address, size, ud):
        x1 = uc_.reg_read(UC_ARM64_REG_X1)
        log(f"[26b214 EXIT-check] x1=0x{x1:x} pc=0x{uc_.reg_read(UC_ARM64_REG_PC):x}")
    emu.uc.hook_add(UC_HOOK_CODE, ctx_probe_out, begin=0x26b214 + 0x20, end=0x26b214 + 0x24)

    # capture luaL_loadbufferx wrapper FUN_00433a40 (L, name, buf, sz, mode)
    def lb_hook(uc, address, size, ud):
        L_ = uc.reg_read(UC_ARM64_REG_X0)
        nm = uc.reg_read(UC_ARM64_REG_X1)
        buf = uc.reg_read(UC_ARM64_REG_X2)
        sz = uc.reg_read(UC_ARM64_REG_X3)
        nm_s = cstr(uc, nm, 128)
        if buf and sz:
            data = rd(uc, buf, min(sz, 4_000_000))
            tag = (nm_s or b'?').decode('latin1', 'replace').replace('/', '_')
            outp = f"/tmp/loadbuffer-{tag}-{sz}.luau"
            open(outp, 'wb').write(data)
            head = data[:200].decode('utf-8', 'replace').replace('\n', ' | ')
            print(f"[CAPTURED] luaL_loadbufferx name={nm_s!r} size={sz} -> {outp}")
            print(f"    head: {head[:180]}")
            log(f"[loadbuffer] name={nm_s!r} size={sz} saved {outp}")
    emu.uc.hook_add(UC_HOOK_CODE, lb_hook, begin=0x433a40, end=0x433a40 + 4)

    # Neutralize Lua API wrappers (entry patch: ret) so the prelude loader
    # runs its pure-native string machinery without a host VM.
    if os.environ.get('NEUTRAL_LUA', '0') == '1':
        base_list = [0x312de0, 0x31217c, 0x312c70, 0x315904, 0x3134b4, 0x3151c8,
                  0x315594, 0x3127cc, 0x3127dc, 0x312210, 0x314cd8, 0x314f4c,
                  0x3156ac, 0x14fe58]
        extra = os.environ.get('NEUTRAL_EXTRA', '')
        extra_list = [int(x, 16) for x in extra.split(',') if x.strip()]
        if os.environ.get('NEUTRAL_RANGE', '0') == '1':
            for g in range(0x312000, 0x317000, 4):
                wr(emu.uc, BASE + g, struct.pack('<I', 0xd65f03c0))
            print("[*] blanket-neutralized G 0x412000-0x416fff")
        for g in base_list + extra_list:
            wr(emu.uc, BASE + g, struct.pack('<I', 0xd65f03c0))
        print(f"[*] neutralized {len(base_list)+len(extra_list)} Lua API wrappers: {[hex(x) for x in extra_list]}")

    entry = int(os.environ.get('EMU_ENTRY', '1ea2b4'), 16)
    print(f"[*] entry FUN_00{entry:x} (unicorn 0x{BASE+entry:x}) run_init={run_init}")

    # optionally run init_array first
    if run_init:
        d = emu.elf.dyn
        if 25 in d and 27 in d:
            n = d[27][0] // 8
            ia = BASE + d[25][0]
            print(f"[*] running {n} init_array constructors...")
            ok = 0
            for i in range(n):
                fp = u64(emu.uc, ia + i * 8)
                if not fp or fp == BASE:  # 0 or base-null
                    continue
                fn = fp - BASE
                try:
                    emu.uc.reg_write(UC_ARM64_REG_SP, STACK_BASE + STACK_SIZE - 0x100000)
                    emu.uc.reg_write(UC_ARM64_REG_X0, 0); emu.uc.reg_write(UC_ARM64_REG_X1, 0)
                    emu.uc.reg_write(UC_ARM64_REG_X2, 0)
                    MAGIC = HOOKBASE + 0xF000
                    emu.uc.reg_write(UC_ARM64_REG_LR, MAGIC)
                    emu.uc.emu_start(fp, MAGIC, timeout=30 * 1000000)
                    ok += 1
                except UcError as e:
                    pc = emu.uc.reg_read(UC_ARM64_REG_PC)
                    print(f"    init[{i}] @0x{fn:x} failed: {e} pc=0x{pc:x} ({emu.func_of(pc)})")
                    break
            print(f"[*] init_array: {ok} constructors completed")
            # dump the FULL post-init RW segments (decrypted string tables!)
            import struct as _s
            for name, vaddr, memsz in (('rw1', 0x765530, 0x12ad0), ('rw2', 0x77bbd0, 0xa3c0)):
                try:
                    blob = rd(emu.uc, BASE + vaddr, memsz)
                    open(f"/tmp/postinit-{name}.bin", 'wb').write(blob)
                    print(f"[*] dumped {name}: vaddr 0x{vaddr:x} {memsz} bytes -> /tmp/postinit-{name}.bin")
                except Exception as e:
                    print(f"    dump {name} failed: {e!r}")

    emu.run_entry = entry
    if entry == 0x251474:
        def setup_loader(uc):
            ctx = emu.alloc.malloc(0x200)
            sub = emu.alloc.malloc(0x200)
            L = emu.alloc.malloc(0x800)
            wr(uc, ctx + 0x48, struct.pack('<Q', sub))
            wr(uc, sub + 0x70, struct.pack('<Q', L))
            uc.reg_write(UC_ARM64_REG_X0, ctx)
            uc.reg_write(UC_ARM64_REG_X1, 0)
            print(f"[*] loader ctx=0x{ctx:x} sub=0x{sub:x} L=0x{L:x}")
        emu.setup_entry_regs = setup_loader
    try:
        if entry == 0x1ea2b4:
            emu.uc.reg_write(UC_ARM64_REG_X0, emu.jvm_table)
            emu.uc.reg_write(UC_ARM64_REG_X1, 0)
        emu.run(entry)
        pc = emu.uc.reg_read(UC_ARM64_REG_PC)
        print(f"[*] emulation stopped at pc=0x{pc:x} ({emu.func_of(pc)}) blocks={emu.block_count}")
        if os.environ.get('TRACE_BLOCKS', '0') == '1':
            for i, b in enumerate(emu.first_blocks):
                print(f"    block[{i:3}] 0x{b:x} ({emu.func_of(b)})")

        # Direct prelude-loader invocation with the REAL executor context
        # (the pthread_create arg captured from JNI_OnLoad).
        if os.environ.get('CALL_LOADER', '0') == '1' and emu.deferred_threads:
            ctx = emu.deferred_threads[0][1]
            LS = 0x6b0000000
            try:
                emu.uc.mem_map(LS, 16 * 1024 * 1024)
            except UcError:
                pass
            print(f"[*] CALL_LOADER: FUN_00251474 with real ctx=0x{ctx:x}")
            # inspect the context chain the binder/init built
            try:
                cblob = rd(emu.uc, ctx, 0x80)
                for off in (0x00, 0x10, 0x18, 0x48, 0x50, 0x70):
                    v = struct.unpack_from('<Q', cblob, off)[0]
                    print(f"    ctx+0x{off:02x} = 0x{v:x}")
                inner = struct.unpack_from('<Q', cblob, 0)[0]
                if inner:
                    iblob = rd(emu.uc, inner, 0x80)
                    for off in (0x00, 0x10, 0x18, 0x48, 0x50, 0x70):
                        v = struct.unpack_from('<Q', iblob, off)[0]
                        print(f"    inner+0x{off:02x} = 0x{v:x}")
            except Exception as e:
                print(f"    ctx read failed: {e!r}")
            ctx = struct.unpack_from('<Q', cblob, 0)[0] or ctx
            MAGIC4 = HOOKBASE + 0xF300
            wr(emu.uc, MAGIC4, struct.pack('<I', 0xd65f03c0))
            try:
                emu.uc.reg_write(UC_ARM64_REG_SP, LS + 16 * 1024 * 1024 - 0x100000)
                emu.uc.reg_write(UC_ARM64_REG_X0, ctx)
                emu.uc.reg_write(UC_ARM64_REG_X1, 0)
                emu.uc.reg_write(UC_ARM64_REG_LR, MAGIC4)
                emu.uc.reg_write(UC_ARM64_REG_X29, LS + 16 * 1024 * 1024 - 0x100000)
                emu.uc.emu_start(0x251474, MAGIC4, timeout=120 * 1000000)
                pc3 = emu.uc.reg_read(UC_ARM64_REG_PC)
                print(f"[*] loader done at pc=0x{pc3:x} ({emu.func_of(pc3)})")
            except UcError as e:
                pc3 = emu.uc.reg_read(UC_ARM64_REG_PC)
                print(f"[!] loader emu error: {e} pc=0x{pc3:x} ({emu.func_of(pc3)})")

        # Run the deferred worker thread body (0x1ed9a4) which performs the
        # environment install + prelude load on a real device.
        if os.environ.get('RUN_WORKER', '1') == '1':
            wk = 0x1ed9a4
            WS = 0x6a0000000
            try:
                emu.uc.mem_map(WS, 16 * 1024 * 1024)
            except UcError:
                pass
            MAGIC3 = HOOKBASE + 0xF200
            wr(emu.uc, MAGIC3, struct.pack('<I', 0xd65f03c0))
            for ti, (wk, warg) in enumerate(emu.deferred_threads):
                print(f"[*] running worker thread body at 0x{wk:x} (arg=0x{warg:x})...")
                emu.uc.reg_write(UC_ARM64_REG_SP, WS + 16 * 1024 * 1024 - 0x100000)
                emu.uc.reg_write(UC_ARM64_REG_X0, warg)
                try:
                    emu.uc.emu_start(wk, MAGIC3, timeout=90 * 1000000)
                except UcError as e:
                    pc2 = emu.uc.reg_read(UC_ARM64_REG_PC)
                    print(f"[!] worker emu error: {e} pc=0x{pc2:x} ({emu.func_of(pc2)})")
                print(f"[*] worker[{ti}] finished/stopped at pc=0x{emu.uc.reg_read(UC_ARM64_REG_PC):x} blocks={emu.block_count}")
    except UcError as e:
        pc = emu.uc.reg_read(UC_ARM64_REG_PC)
        print(f"[!] emu error: {e} pc=0x{pc:x} ({emu.func_of(pc)})")

    # decode result std::string at OUT_BUF
    b0 = rd(emu.uc, OUT_BUF, 1)[0]
    print(f"[*] out_buf first byte: 0x{b0:02x}")
    if b0 & 1:
        size = u64(emu.uc, OUT_BUF + 8)
        data_ptr = u64(emu.uc, OUT_BUF + 16)
        print(f"[*] long string: size={size} data=0x{data_ptr:x}")
        if 0 < size < 10_000_000 and data_ptr:
            data = rd(emu.uc, data_ptr, min(size, 2_000_000))
        else:
            data = b''
    else:
        size = b0 >> 1
        data = rd(emu.uc, OUT_BUF + 1, size)
        print(f"[*] sso string: size={size}")
    # second output (name buffer)
    nb0 = rd(emu.uc, NAME_BUF, 1)[0]
    if nb0 & 1:
        nsize = u64(emu.uc, NAME_BUF + 8)
        ndata = u64(emu.uc, NAME_BUF + 16)
        name = rd(emu.uc, ndata, min(nsize, 256)) if ndata and 0 < nsize < 4096 else b''
    else:
        name = rd(emu.uc, NAME_BUF + 1, nb0 >> 1)
    print(f"[*] chunkname: {name!r}")

    if data:
        open('/tmp/prelude-out.lua', 'wb').write(data)
        print(f"[*] wrote /tmp/prelude-out.lua ({len(data)} bytes)")
        head = data[:400].decode('utf-8', 'replace')
        print("[*] head:", head[:400])
    else:
        print("[!] no data recovered; see /tmp/prelude-emu.log")

if __name__ == '__main__':
    main()
