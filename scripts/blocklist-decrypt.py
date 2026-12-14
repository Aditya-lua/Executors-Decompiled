#!/usr/bin/env python3
"""Decrypt FUN_3f0688 (security blocklist) segments via reference ChaCha20 +
per-segment word-slot permutation brute force."""
import re, itertools

M32 = 0xFFFFFFFF
def rotl(v, n): return ((v << n) | (v >> (32 - n))) & M32
def qr(s, a, b, c, d):
    s[a] = (s[a] + s[b]) & M32; s[d] ^= s[a]; s[d] = rotl(s[d], 16)
    s[c] = (s[c] + s[d]) & M32; s[b] ^= s[c]; s[b] = rotl(s[b], 12)
    s[a] = (s[a] + s[b]) & M32; s[d] ^= s[a]; s[d] = rotl(s[d], 8)
    s[c] = (s[c] + s[d]) & M32; s[b] ^= s[c]; s[b] = rotl(s[b], 7)
def chacha_block(state):
    x = list(state)
    for _ in range(10):
        qr(x,0,4,8,12); qr(x,1,5,9,13); qr(x,2,6,10,14); qr(x,3,7,11,15)
        qr(x,0,5,10,15); qr(x,1,6,11,12); qr(x,2,7,8,13); qr(x,3,4,9,14)
    return [(x[i] + state[i]) & M32 for i in range(16)]
def wb(w, i): return (w >> (8 * i)) & 0xFF
def xle(c):
    out = []
    while c:
        out.append(c & 0xFF); c >>= 8
    return out

SIGMA = [0x61707865, 0x3320646e, 0x79622d32, 0x6b206574]
KEY = [0xbbe22926, 0x4bee3988, 0x1238e50e, 0x93ad20e9,
       0xc25665ba, 0x7b03ee4a, 0x754a8186, 0xf4dac623]

# per-segment: (trailing words in code-role order [w23,w27,w25,w24], masks [(const, offset)])
segs = [
    ((0, 0xe500026b, 0xa1d33c3d, 0x10b),
     [(0xca0000748bcd81, 0), (0xda, 4), (0xaa, 5)]),
    ((0, 0x1f833a99, 0xd57049b9, 399),
     [(0xd8d3e65e82, 0), (0x242af1, 5), (0x7ff04211, 8)]),
    ((0, 0x22116754, 0x26657dd3, 0x190),      # counter guess 0x190
     [(0xd6a2b21fa2885bec, 0)]),
    ((0, 0xb3f5b12b, 0x47b3ac53, 0x191),
     [(0x19e3d66525b0, 0), (0x18a0, 6), (0x7bd8f6ea, 8), (0xbd, 12)]),
]

for si, (trailing, maskdefs) in enumerate(segs):
    masks = {}
    for c, off in maskdefs:
        for idx, b in enumerate(xle(c)):
            masks[off + idx] = masks.get(off + idx, 0) ^ b
    L = max(masks) + 1
    hits = []
    for perm in itertools.permutations(range(4)):
        st = SIGMA + KEY + [trailing[p] for p in perm]
        out = chacha_block(st)
        ks = []
        for w in out:
            ks += [wb(w,0), wb(w,1), wb(w,2), wb(w,3)]
        plain = bytes(ks[k] ^ masks.get(k, 0) for k in range(L))
        cut = plain.find(0)
        s = plain[:cut] if cut >= 0 else plain
        if s and all(0x20 <= c <= 0x7e for c in s):
            hits.append((perm, s.decode()))
    print(f'seg {si}:', hits if hits else 'no printable perm')
