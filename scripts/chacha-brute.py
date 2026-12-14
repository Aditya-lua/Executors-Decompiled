#!/usr/bin/env python3
"""Standard ChaCha20 block + arrangement brute-force for the inline-decrypted strings.

The decompiler shows: state words sigma + 8 key words + 4 trailing words
(0, 0x10b, 0xa1d33c3d, 0xe500026b in the roles uVar23/uVar27/uVar25/uVar24),
10 double-rounds, output = final + original. We brute-force which trailing word
goes in which slot (RFC 32-bit counter + 96-bit nonce) and validate by requiring
the decrypted string to be printable ASCII with a NUL terminator.
"""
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
        qr(x, 0, 4, 8, 12); qr(x, 1, 5, 9, 13); qr(x, 2, 6, 10, 14); qr(x, 3, 7, 11, 15)
        qr(x, 0, 5, 10, 15); qr(x, 1, 6, 11, 12); qr(x, 2, 7, 8, 13); qr(x, 3, 4, 9, 14)
    return [(x[i] + state[i]) & M32 for i in range(16)]

def wb(w, i): return (w >> (8 * i)) & 0xFF

SIGMA = [0x61707865, 0x3320646e, 0x79622d32, 0x6b206574]
KEY = [0xbbe22926, 0x4bee3988, 0x1238e50e, 0x93ad20e9,
       0xc25665ba, 0x7b03ee4a, 0x754a8186, 0xf4dac623]
EXTRA = [0, 0x10b, 0xa1d33c3d, 0xe500026b]

import itertools
best = None
for perm in itertools.permutations(range(4)):
    state = SIGMA + KEY + [EXTRA[p] for p in perm]
    out = chacha_block(state)
    s = bytes([wb(out[0],0)^0x81, wb(out[0],1)^0xcd, wb(out[0],2)^0x8b, wb(out[0],3)^0x74,
               wb(out[1],0)^0xda, wb(out[1],1)^0xaa, wb(out[1],2)^0xca])
    printable = all(0x20 <= c <= 0x7e for c in s[:6]) and s[6] == 0
    tag = '  <== VALID' if printable else ''
    print(perm, s, tag)
    if printable:
        best = perm
print('\nbest permutation:', best)
