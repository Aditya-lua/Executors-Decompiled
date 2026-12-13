#!/usr/bin/env python3
"""Pure-Python AArch64 string-xref scanner for libcodex_android.so.

Decodes ADRP / ADD-immediate / LDR-unsigned-offset directly from .text bytes,
tracks ADRP+ADD & ADRP+LDR pairs, and maps targets to .rodata strings and
Ghidra function ranges. Output: string-xref.json + fn-strings.txt.
"""
import json, re, os, bisect

SO = '/home/z/my-project/targets/deep2/lib/arm64-v8a/libcodex_android.so'
IDX = '/home/z/my-project/download/codex-749-native-pseudocode/libcodex_android/decompile-index.json'
OUTDIR = '/home/z/my-project/targets/deep2'

idx = json.load(open(IDX))
starts = sorted(int(f['address'], 16) for f in idx['functions'])

def fn_of(addr):
    i = bisect.bisect_right(starts, addr) - 1
    return starts[i] if i >= 0 else None

strings = {}
with open(os.path.join(OUTDIR, 'codex-strings-all.txt'), errors='replace') as fh:
    for line in fh:
        m = re.match(r'\s*([0-9a-f]+)\s(.*)$', line.rstrip('\n'))
        if m:
            strings.setdefault(int(m.group(1), 16), m.group(2))

data = open(SO, 'rb').read()
TEXT_OFF = 0xe9f50   # file offset == vaddr
TEXT_SIZE = 0x676a34

def sx(v, bits):
    if v & (1 << (bits - 1)):
        v -= 1 << bits
    return v

reg_page = {}
xrefs = {}
n_insn = 0
k = 0
cur_fn = None
for pos in range(TEXT_OFF, TEXT_OFF + TEXT_SIZE, 4):
    pc = pos
    while k < len(starts) and starts[k] <= pc:
        cur_fn = starts[k]
        k += 1
    w = int.from_bytes(data[pos:pos + 4], 'little')
    n_insn += 1
    # ADRP: 1 x immlo[2] 10000 immhi[19] Rd[5]  => (w>>24)&0x9F == 0x90 with bit31=1
    if (w >> 31) & 1 and ((w >> 24) & 0x9F) == 0x90:
        rd = w & 31
        immlo = (w >> 29) & 3
        immhi = (w >> 5) & 0x7FFFF
        imm = sx((immhi << 2) | immlo, 21) << 12
        reg_page[rd] = ((pc & ~0xFFF) + imm) & 0xFFFFFFFFFFFFFFFF
        continue
    top8 = (w >> 24) & 0xFF
    # ADD imm 64-bit: 1001000100... => top8 == 0x91 ; 32-bit == 0x11
    if top8 in (0x91, 0x11):
        shift = (w >> 22) & 3
        rn = (w >> 5) & 31
        if shift == 0 and rn in reg_page:
            imm12 = (w >> 10) & 0xFFF
            tgt = reg_page[rn] + imm12
            if tgt in strings and cur_fn is not None:
                xrefs.setdefault(tgt, set()).add(cur_fn)
        continue
    # LDR (unsigned imm) 64-bit: top8 == 0xF9 ; 32-bit == 0xB9 (opc=01, V=0)
    if top8 in (0xF9, 0xB9):
        rn = (w >> 5) & 31
        if rn in reg_page:
            size = 8 if top8 == 0xF9 else 4
            imm12 = (w >> 10) & 0xFFF
            tgt = reg_page[rn] + imm12 * size
            if tgt in strings and cur_fn is not None:
                xrefs.setdefault(tgt, set()).add(cur_fn)

print('instructions decoded:', n_insn, 'xref string targets:', len(xrefs))
out = {hex(a): {'string': strings[a], 'functions': [hex(f) for f in sorted(fs)]}
       for a, fs in sorted(xrefs.items())}
json.dump(out, open(os.path.join(OUTDIR, 'string-xref.json'), 'w'), indent=1)

# fn -> strings mapping
fn_str = {}
for a, v in out.items():
    for f in v['functions']:
        fn_str.setdefault(f, []).append(v['string'])
with open(os.path.join(OUTDIR, 'fn-strings.txt'), 'w') as fh:
    for f in sorted(fn_str, key=lambda x: int(x, 16)):
        fh.write(f'== {f} ({len(fn_str[f])} strings)\n')
        for s in sorted(set(fn_str[f])):
            fh.write(f'   {s}\n')

KEYS = ['prelude', 'autoexecute', 'libroblox', 'Roblox VM binding', 'environment installed',
        'thread identity', 'readfile', 'writefile', 'appendfile', 'imgui', 'replicatesignal',
        'blocked for security', 'encryption failed', 'NEGATIVE size']
for k in KEYS:
    hits = [(a, v) for a, v in out.items() if k.lower() in v['string'].lower()]
    print(f'\n== {k} ==')
    for a, v in hits:
        print(' ', a, repr(v['string'][:55]), '->', ', '.join(v['functions'][:10]))
