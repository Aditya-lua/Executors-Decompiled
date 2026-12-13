#!/usr/bin/env python3
"""Recover runtime-constructed strings from Ghidra pseudocode.

The executor builds API names and labels from immediate constants (movz/movk
merged into 4/8-byte stores). Scan functions/*.c for hex immediates whose bytes
decode to printable ASCII and reassemble them per function.
Output: immediate-strings.txt (fn -> fragments) and api-name-candidates.txt.
"""
import os, re, collections

FN_DIR = '/home/z/my-project/download/codex-749-native-pseudocode/libcodex_android/functions'
OUT = '/home/z/my-project/targets/deep2'

hex_re = re.compile(r'\b0x([0-9a-fA-F]{5,16})\b')
fname_re = re.compile(r'function: (FUN_[0-9a-fA-F]+|\w+)')

def decode_word(h):
    v = int(h, 16)
    # minimal little-endian bytes covering the value
    nb = (len(h) + 1) // 2
    b = v.to_bytes(8 if len(h) > 8 else max(nb, 1), 'little')
    return b

def printable(bs):
    # allow trailing NULs (string terminators folded into the immediate)
    core = bs.rstrip(b'\x00')
    if not core:
        return None
    if all(0x20 <= c <= 0x7e for c in core):
        return core.decode('ascii')
    return None

per_fn = collections.defaultdict(set)
for fn in sorted(os.listdir(FN_DIR)):
    if not fn.endswith('.c'):
        continue
    addr = fn[:-2]
    text = open(os.path.join(FN_DIR, fn), errors='replace').read()
    for m in hex_re.finditer(text):
        s = printable(decode_word(m.group(1)))
        if s:
            per_fn[addr].add(s)

with open(OUT + '/immediate-strings.txt', 'w') as fh:
    for addr in sorted(per_fn, key=lambda a: int(a, 16)):
        frags = sorted(per_fn[addr], key=lambda s: (-len(s), s))
        fh.write(f'== FUN_{addr} ({len(frags)} fragments)\n')
        for s in frags:
            fh.write(f'   {s}\n')
print('functions with ascii immediates:', len(per_fn))

# candidate API-name style fragments: identifier-like, 3..30 chars
cands = set()
for addr, frags in per_fn.items():
    for s in frags:
        if 3 <= len(s) <= 40 and re.fullmatch(r'[A-Za-z_][A-Za-z0-9_\.]{2,39}', s):
            cands.add(s)
with open(OUT + '/api-name-candidates.txt', 'w') as fh:
    fh.write('\n'.join(sorted(cands)))
print('identifier-like candidates:', len(cands))

# show the API registrar function 0x239b24 fragments
print('\n== FUN_239b24 fragments (replicatesignal / API registrar) ==')
for s in sorted(per_fn.get('239b24', []), key=lambda x: (-len(x), x))[:60]:
    print('  ', repr(s))
