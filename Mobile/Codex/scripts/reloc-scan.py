#!/usr/bin/env python3
"""Parse .rela.dyn of libcodex_android.so to find pointer-table string references.

R_AARCH64_RELATIVE entries store (r_offset, r_addend): a pointer at r_offset that
receives value base+addend. Filtering addends that are .rodata string starts reveals
data-driven string tables (API registration tables, name arrays). Clusters of
contiguous entries expose full tables; addends landing in .text reveal paired
function pointers (name -> C function).
"""
import json, re, struct, bisect

SO = '/home/z/my-project/targets/deep2/lib/arm64-v8a/libcodex_android.so'
IDX = '/home/z/my-project/download/codex-749-native-pseudocode/libcodex_android/decompile-index.json'
OUT = '/home/z/my-project/targets/deep2'

idx = json.load(open(IDX))
starts = sorted(int(f['address'], 16) for f in idx['functions'])
names = {int(f['address'], 16): f['name'] for f in idx['functions']}

def fn_of(a):
    i = bisect.bisect_right(starts, a) - 1
    return starts[i] if i >= 0 else None

strings = {}
for line in open(OUT + '/codex-strings-all.txt', errors='replace'):
    m = re.match(r'\s*([0-9a-f]+)\s(.*)$', line.rstrip('\n'))
    if m:
        strings.setdefault(int(m.group(1), 16), m.group(2))

data = open(SO, 'rb').read()
RELA_OFF, RELA_SZ = 0x1c38, 0x29b50
n = RELA_SZ // 24
rel = []
for i in range(n):
    off, info, addend = struct.unpack_from('<QQq', data, RELA_OFF + i * 24)
    rtype = info & 0xFFFFFFFF
    if rtype == 1027:  # R_AARCH64_RELATIVE
        rel.append((off, addend))
print('RELATIVE relocs:', len(rel))

str_refs = [(off, a) for off, a in rel if a in strings]
print('relocs pointing at string starts:', len(str_refs))

# text-pointing relocs (function pointers)
fn_refs = [(off, a) for off, a in rel if fn_of(a) is not None and a in starts]
print('relocs pointing at function starts:', len(fn_refs))

json.dump({'string_refs': [[hex(o), hex(a), strings[a]] for o, a in str_refs],
           'fn_refs': [[hex(o), hex(a), names.get(a, hex(a))] for o, a in fn_refs]},
          open(OUT + '/reloc-refs.json', 'w'), indent=1)

# cluster string-pointer tables by contiguous r_offset (stride 8 or 16)
str_refs.sort()
clusters = []
cur = [str_refs[0]]
for prev, nxt in zip(str_refs, str_refs[1:]):
    if nxt[0] - prev[0] <= 16:
        cur.append(nxt)
    else:
        clusters.append(cur); cur = [nxt]
clusters.append(cur)
clusters = [c for c in clusters if len(c) >= 4]
print('string-table clusters (>=4 entries):', len(clusters))
for c in clusters:
    lo, hi = c[0][0], c[-1][0]
    print(f'\n== table @ {hex(lo)}-{hex(hi)} ({len(c)} strings)')
    for off, a in c[:14]:
        print(f'   [{hex(off)}] {strings[a][:70]!r}')
    if len(c) > 14:
        print(f'   ... +{len(c)-14} more')
