#!/usr/bin/env python3
"""Port the ChaCha20 string-decryption loops from Ghidra pseudocode and recover
the plaintext strings.

Each obfuscated string in libcodex_android.so is produced by:
  1. an inline ChaCha20 block function (key words / counter / nonce as immediates)
  2. byte-wise XOR of the 64-byte keystream output with hardcoded masks
  3. strcmp against the runtime value
The interpreter below parses the decompiled loop body statements and executes
them with uint32 semantics, then applies the output masks.
"""
import re, sys, struct

M32 = 0xFFFFFFFF

def u32(v): return v & M32

def rotl(v, n):
    v &= M32
    return ((v << n) | (v >> (32 - n))) & M32

def run_loop(lines, init, iters_var, iters=10):
    """Execute decompiled loop statements. init: dict var->value."""
    env = dict(init)
    parsed = []
    for ln in lines:
        ln = ln.strip().rstrip(';').strip()
        if not ln or ln.startswith('//') or ln.startswith('}'):
            continue
        m = re.match(r'^(\w+)\s*=\s*(.+)$', ln)
        if not m:
            continue
        parsed.append((m.group(1), m.group(2)))
    tok_re = re.compile(r'(\w+|0x[0-9a-fA-F]+|\d+|>>|<<|\+|\^)')
    for _ in range(iters):
        for lhs, rhs in parsed:
            if lhs == iters_var:
                continue
            toks = tok_re.findall(rhs)
            # shunting-yard evaluation with u32 semantics
            prec = {'+': 2, '^': 1, '>>': 3, '<<': 3}
            out, ops = [], []
            for t in toks:
                if t in prec:
                    while ops and prec[ops[-1]] >= prec[t]:
                        out.append(ops.pop())
                    ops.append(t)
                else:
                    out.append(t)
            while ops:
                out.append(ops.pop())
            stack = []
            for t in out:
                if t in prec:
                    b = stack.pop(); a = stack.pop()
                    if t == '+': stack.append(u32(a + b))
                    elif t == '^': stack.append(u32(a ^ b))
                    elif t == '>>': stack.append(u32(a >> b))
                    elif t == '<<': stack.append(u32(a << b))
                else:
                    if t.startswith('0x'): stack.append(int(t, 16))
                    elif t.isdigit(): stack.append(int(t))
                    else: stack.append(env.get(t, 0))
            env[lhs] = stack[0] if stack else 0
        # decrement counter
        env[iters_var] = u32(env.get(iters_var, 0) - 1)
    return env

def wb(w, i):  # byte i of word (LE)
    return (w >> (8 * i)) & 0xFF

def decrypt_string(key_words, w12_15, out_order, masks):
    """Run chacha-style loop ported from pseudocode with explicit variable mapping."""
    return None  # replaced by specific ports below

if __name__ == '__main__':
    # ---- segment 1 of FUN_3f0688 (blocklist) ----
    # state: sigma(uVar21,uVar26,uVar20,uVar15), key(uVar31,uVar29,uVar14,uVar18,uVar28,uVar16,uVar12,uVar30),
    #        extra(uVar23=0, uVar27=0xe500026b, uVar25=0xa1d33c3d, uVar24=0x10b)
    KEY = [0xbbe22926, 0x4bee3988, 0x1238e50e, 0x93ad20e9,
           0xc25665ba, 0x7b03ee4a, 0x754a8186, 0xf4dac623]
    init = {
        'uVar21': 0x61707865, 'uVar26': 0x3320646e, 'uVar20': 0x79622d32, 'uVar15': 0x6b206574,
        'uVar31': KEY[0], 'uVar29': KEY[1], 'uVar14': KEY[2], 'uVar18': KEY[3],
        'uVar28': KEY[4], 'uVar16': KEY[5], 'uVar12': KEY[6], 'uVar30': KEY[7],
        'uVar23': 0, 'uVar27': 0xe500026b, 'uVar25': 0xa1d33c3d, 'uVar24': 0x10b,
        'uVar17': KEY[0], 'uVar19': KEY[1], 'uVar22': KEY[2], 'uVar34': KEY[3],
        'uVar32': KEY[4], 'uVar35': KEY[5], 'uVar33': KEY[6], 'uVar36': KEY[7],
    }
    loop_body = """
    uVar23 = uVar23 ^ uVar21 + uVar31;
    uVar27 = uVar27 ^ uVar26 + uVar29;
    uVar25 = uVar25 ^ uVar20 + uVar14;
    uVar2 = uVar23 >> 0x10 | uVar23 << 0x10;
    uVar24 = uVar24 ^ uVar15 + uVar18;
    uVar3 = uVar27 >> 0x10 | uVar27 << 0x10;
    uVar4 = uVar25 >> 0x10 | uVar25 << 0x10;
    uVar24 = uVar24 >> 0x10 | uVar24 << 0x10;
    uVar28 = uVar2 + uVar28;
    uVar16 = uVar3 + uVar16;
    uVar30 = uVar4 + uVar30;
    uVar23 = uVar28 ^ uVar31;
    uVar12 = uVar24 + uVar12;
    uVar27 = uVar16 ^ uVar29;
    uVar25 = uVar30 ^ uVar14;
    uVar5 = uVar23 >> 0x14 | uVar23 << 0xc;
    uVar23 = uVar12 ^ uVar18;
    uVar27 = uVar27 >> 0x14 | uVar27 << 0xc;
    uVar25 = uVar25 >> 0x14 | uVar25 << 0xc;
    uVar23 = uVar23 >> 0x14 | uVar23 << 0xc;
    uVar21 = uVar5 + uVar21 + uVar31;
    uVar26 = uVar27 + uVar26 + uVar29;
    uVar20 = uVar25 + uVar20 + uVar14;
    uVar15 = uVar23 + uVar15 + uVar18;
    uVar2 = uVar21 ^ uVar2;
    uVar3 = uVar26 ^ uVar3;
    uVar4 = uVar20 ^ uVar4;
    uVar14 = uVar2 >> 0x18 | uVar2 << 8;
    uVar24 = uVar15 ^ uVar24;
    uVar29 = uVar3 >> 0x18 | uVar3 << 8;
    uVar18 = uVar4 >> 0x18 | uVar4 << 8;
    uVar24 = uVar24 >> 0x18 | uVar24 << 8;
    uVar28 = uVar14 + uVar28;
    uVar16 = uVar29 + uVar16;
    uVar30 = uVar18 + uVar30;
    uVar5 = uVar28 ^ uVar5;
    uVar12 = uVar24 + uVar12;
    uVar27 = uVar16 ^ uVar27;
    uVar25 = uVar30 ^ uVar25;
    uVar23 = uVar12 ^ uVar23;
    uVar27 = uVar27 >> 0x19 | uVar27 << 7;
    uVar25 = uVar25 >> 0x19 | uVar25 << 7;
    uVar23 = uVar23 >> 0x19 | uVar23 << 7;
    uVar31 = uVar5 >> 0x19 | uVar5 << 7;
    uVar21 = uVar27 + uVar21;
    uVar26 = uVar25 + uVar26;
    uVar20 = uVar23 + uVar20;
    uVar15 = uVar15 + uVar31;
    uVar24 = uVar24 ^ uVar21;
    uVar14 = uVar26 ^ uVar14;
    uVar29 = uVar20 ^ uVar29;
    uVar24 = uVar24 >> 0x10 | uVar24 << 0x10;
    uVar18 = uVar15 ^ uVar18;
    uVar14 = uVar14 >> 0x10 | uVar14 << 0x10;
    uVar29 = uVar29 >> 0x10 | uVar29 << 0x10;
    uVar18 = uVar18 >> 0x10 | uVar18 << 0x10;
    uVar30 = uVar24 + uVar30;
    uVar12 = uVar14 + uVar12;
    uVar28 = uVar29 + uVar28;
    uVar27 = uVar30 ^ uVar27;
    uVar25 = uVar12 ^ uVar25;
    uVar23 = uVar28 ^ uVar23;
    uVar16 = uVar18 + uVar16;
    uVar2 = uVar27 >> 0x14 | uVar27 << 0xc;
    uVar3 = uVar25 >> 0x14 | uVar25 << 0xc;
    uVar31 = uVar16 ^ uVar31;
    uVar4 = uVar23 >> 0x14 | uVar23 << 0xc;
    uVar31 = uVar31 >> 0x14 | uVar31 << 0xc;
    uVar21 = uVar2 + uVar21;
    uVar26 = uVar3 + uVar26;
    uVar20 = uVar4 + uVar20;
    uVar15 = uVar31 + uVar15;
    uVar24 = uVar21 ^ uVar24;
    uVar14 = uVar26 ^ uVar14;
    uVar29 = uVar20 ^ uVar29;
    uVar18 = uVar15 ^ uVar18;
    uVar24 = uVar24 >> 0x18 | uVar24 << 8;
    uVar23 = uVar14 >> 0x18 | uVar14 << 8;
    uVar27 = uVar29 >> 0x18 | uVar29 << 8;
    uVar25 = uVar18 >> 0x18 | uVar25 << 8;
    uVar30 = uVar24 + uVar30;
    uVar12 = uVar23 + uVar12;
    uVar28 = uVar27 + uVar28;
    uVar2 = uVar30 ^ uVar2;
    uVar3 = uVar12 ^ uVar3;
    uVar16 = uVar25 + uVar16;
    uVar4 = uVar28 ^ uVar4;
    uVar14 = uVar3 >> 0x19 | uVar3 << 7;
    uVar31 = uVar16 ^ uVar31;
    uVar29 = uVar2 >> 0x19 | uVar2 << 7;
    uVar18 = uVar4 >> 0x19 | uVar4 << 7;
    uVar31 = uVar31 >> 0x19 | uVar31 << 7;
    """
    env = run_loop(loop_body.splitlines(), init, 'iVar13')
    # output: w0' = uVar21 + 0x61707865 ; w1' = uVar26 + 0x3320646e
    w0 = u32(env['uVar21'] + 0x61707865)
    w1 = u32(env['uVar26'] + 0x3320646e)
    w2 = u32(env['uVar20'] + 0x79622d32)
    w3 = u32(env['uVar15'] + 0x6b206574)
    print('out words:', [hex(x) for x in (w0, w1, w2, w3)])
    # string 1: bytes0-3 of w0 ^ [81,cd,8b,74]; bytes0-1 of w1 ^ [da,aa]; byte2 of w1 ^ 0xca
    s1 = bytes([wb(w0,0)^0x81, wb(w0,1)^0xcd, wb(w0,2)^0x8b, wb(w0,3)^0x74,
                wb(w1,0)^0xda, wb(w1,1)^0xaa, wb(w1,2)^0xca])
    print('string1:', s1)
