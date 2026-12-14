#!/usr/bin/env python3
"""Final string-xref scan: full .rodata string map (>=2 chars) + ADRP/ADD/LDR pairs.

Resolves references to short strings too. Unresolved targets are attributed to the
enclosing C string. Output: string-xref2.json + fn-strings2.txt.
"""
import json, os, bisect

SO = '/home/z/my-project/targets/deep2/lib/arm64-v8a/libcodex_android.so'
IDX = '/home/z/my-project/download/codex-749-native-pseudocode/libcodex_android/decompile-index.json'
OUT = '/home/z/my-project/targets/deep2'

idx = json.load(open(IDX))
GH_BASE = 0x100000  # Ghidra image base offset: ghidra_addr = elf_vaddr + 0x100000
starts = sorted(int(f['address'], 16) for f in idx['functions'])
starts_elf = [s - GH_BASE for s in starts]  # same functions in ELF vaddr space

data = open(SO, 'rb').read()
RO_OFF, RO_END = 0x49370, 0x49370 + 0x4dd44

# full string map: every NUL-terminated run of printable bytes >= 2
strings = {}
i = RO_OFF
while i < RO_END:
    j = i
    while j < RO_END and data[j] not in (0,) and (0x09 <= data[j] <= 0x7e):
        j += 1
    if j < RO_END and data[j] == 0 and (j - i) >= 2:
        strings[i] = data[i:j].decode('ascii', 'replace')
    i = j + 1
print('full string map:', len(strings))

skeys = sorted(strings)
def string_at(t):
    k = bisect.bisect_right(skeys, t) - 1
    if k >= 0 and skeys[k] <= t < skeys[k] + len(strings[skeys[k]]) + 1:
        return skeys[k], t - skeys[k]
    return None, 0

reg_page = {}
xrefs = {}
k = 0
cur_fn = None
TEXT_OFF, TEXT_SIZE = 0xe9f50, 0x676a34
for pos in range(TEXT_OFF, TEXT_OFF + TEXT_SIZE, 4):
    pc = pos
    while k < len(starts_elf) and starts_elf[k] <= pc:
        cur_fn = starts_elf[k]
        k += 1
    w = int.from_bytes(data[pos:pos + 4], 'little')
    if (w >> 31) & 1 and ((w >> 24) & 0x9F) == 0x90:
        rd = w & 31
        immlo = (w >> 29) & 3
        immhi = (w >> 5) & 0x7FFFF
        v = (immhi << 2) | immlo
        if v & (1 << 20):
            v -= 1 << 21
        reg_page[rd] = ((pc & ~0xFFF) + (v << 12)) & 0xFFFFFFFFFFFFFFFF
        continue
    top8 = (w >> 24) & 0xFF
    if top8 in (0x91, 0x11):
        shift = (w >> 22) & 3
        rn = (w >> 5) & 31
        if shift == 0 and rn in reg_page:
            tgt = reg_page[rn] + ((w >> 10) & 0xFFF)
            sk, _ = string_at(tgt)
            if sk is not None and cur_fn is not None:
                xrefs.setdefault(sk, set()).add(cur_fn)
        continue
    if top8 in (0xF9, 0xB9):
        rn = (w >> 5) & 31
        if rn in reg_page:
            size = 8 if top8 == 0xF9 else 4
            tgt = reg_page[rn] + ((w >> 10) & 0xFFF) * size
            sk, _ = string_at(tgt)
            if sk is not None and cur_fn is not None:
                xrefs.setdefault(sk, set()).add(cur_fn)

print('xref targets:', len(xrefs))
out = {hex(a): {'string': strings[a],
                'functions': [hex(f + GH_BASE) for f in sorted(fs)]}
       for a, fs in sorted(xrefs.items())}
json.dump(out, open(OUT + '/string-xref2.json', 'w'), indent=1)

fn_str = {}
for a, v in out.items():
    for f in v['functions']:
        fn_str.setdefault(f, []).append(v['string'])
with open(OUT + '/fn-strings2.txt', 'w') as fh:
    for f in sorted(fn_str, key=lambda x: int(x, 16)):
        fh.write(f'== {f} ({len(set(fn_str[f]))} strings)\n')
        for s in sorted(set(fn_str[f])):
            fh.write(f'   {s}\n')

for k2 in ['prelude', 'readfile', 'writefile', 'appendfile', 'encryption failed',
           'environment installed', 'Roblox VM binding', 'autoexecute', 'imgui',
           'blocked for security', 'identity', 'replicatesignal']:
    hits = [(a, v) for a, v in out.items() if k2.lower() in v['string'].lower()]
    print(f'\n== {k2} ==')
    for a, v in hits:
        print(' ', hex(a), repr(v['string'][:55]), '->', ', '.join(v['functions'][:10]))
