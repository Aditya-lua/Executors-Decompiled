#!/usr/bin/env python3
"""Generic inline-ChaCha string extractor v4.

Handles:
  - `X = var + <sigma>` statements (word at stream position / stack offset)
  - words embedded in CONCAT chains: `(int3)var + 0x<low3-of-sigma>` (full sigma
    reconstructed; order = reversed appearance within the statement, low CONCAT
    arg = low bytes)
  - XOR masks from `^ 0xCONST` (multi-byte LE at statement target offset; byte
    consts at `<< N` offsets), continuation-line merging
  - printable validation over the masked window, cut at NUL
"""
import re, os, json

M32 = 0xFFFFFFFF
SIGMA_LIST = [0x61707865, 0x3320646e, 0x79622d32, 0x6b206574]
SIGMA_SET = set(SIGMA_LIST)
FN_DIR = '/home/z/my-project/download/codex-749-native-pseudocode/libcodex_android/functions'
OUT_JSON = '/home/z/my-project/targets/deep2/decrypted-strings.json'
OUT_TXT = '/home/z/my-project/targets/deep2/decrypted-strings.txt'

tok_re = re.compile(r'(0x[0-9a-fA-F]+|\d+|\w+|>>|<<|\+|\^|\|)')

def ev_expr(expr, env):
    toks = tok_re.findall(expr)
    prec = {'|': 0, '^': 1, '+': 2, '>>': 3, '<<': 3}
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
    st = []
    for t in out:
        if t in prec:
            b = st.pop(); a = st.pop()
            if t == '+': st.append((a + b) & M32)
            elif t == '^': st.append((a ^ b) & M32)
            elif t == '|': st.append((a | b) & M32)
            elif t == '>>': st.append((a >> b) & M32)
            else: st.append((a << b) & M32)
        else:
            if t.startswith('0x'): st.append(int(t, 16))
            elif t.isdigit(): st.append(int(t))
            else:
                if t not in env: raise KeyError(t)
                st.append(env[t])
    return st[0] if st else 0

def wb(w, i): return (w >> (8 * i)) & 0xFF
def xor_bytes_le(c):
    out = []
    while c:
        out.append(c & 0xFF); c >>= 8
    return out
def var_off(name):
    m = re.match(r'(?:local|uStack|auStack)_([0-9a-fA-F]+)$', name)
    return int(m.group(1), 16) if m else None

ASSIGN_RE = re.compile(r'^\s*([A-Za-z_]\w*)\s*=\s*([^;]+);\s*$')
OW_RE = re.compile(r'^\s*(\w+)\s*=\s*(\w+)\s*\+\s*(0x[0-9a-fA-F]+)(?:\s*\^\s*(0x[0-9a-fA-F]{1,16}))?\s*;')
EMBED_RE = re.compile(r'(\w+)\s*\+\s*(0x[0-9a-fA-F]{5,8})')

def sigma_for_const(c):
    for s in SIGMA_LIST:
        if c == s:
            return s
        if c < 0x1000000 and (s & 0xFFFFFF) == c:
            return s
    return None

def merge_continuations(lines):
    out = []
    for ln in lines:
        s = ln.strip()
        if out and re.fullmatch(r'0x[0-9a-fA-F]+\s*;?', s):
            prev = out[-1].rstrip()
            if prev.endswith('^'):
                out[-1] = prev + ' ' + s
            elif prev.endswith(';'):
                continue
            else:
                out[-1] = prev + ' ^ ' + s + (';' if not s.endswith(';') else '')
            continue
        if out and out[-1].rstrip().endswith(('^', '|', '+', '(', ',')):
            out[-1] = out[-1].rstrip() + ' ' + s
            continue
        out.append(ln)
    return out

def extract_file(path):
    lines = merge_continuations(open(path, errors='replace').read().splitlines())
    env = {}
    results = []
    n = len(lines)
    i = 0
    while i < n:
        line = lines[i]
        if re.match(r'^\s*do\s*\{', line):
            counter = None
            for k in range(i - 1, max(0, i - 40), -1):
                mc = re.match(r'^\s*(\w+)\s*=\s*10\s*;', lines[k])
                if mc: counter = mc.group(1); break
            j = i + 1
            body = []
            while j < n and not re.match(r'^\s*\}\s*while\s*\(', lines[j]):
                body.append(lines[j]); j += 1
            if j >= n or counter is None or counter not in env:
                i += 1; continue
            parsed = []
            ok = True
            for ln in body:
                m = ASSIGN_RE.match(ln.strip())
                if not m:
                    if ln.strip() and not ln.strip().startswith('//'):
                        ok = False; break
                    continue
                parsed.append((m.group(1), m.group(2)))
            if not ok:
                i += 1; continue
            locenv = dict(env)
            try:
                for _ in range(10):
                    for lhs, rhs in parsed:
                        if lhs == counter: continue
                        locenv[lhs] = ev_expr(rhs, locenv)
            except KeyError:
                i += 1; continue
            j2 = j + 1
            seg = []
            while j2 < n and not re.match(r'^\s*do\s*\{', lines[j2]):
                seg.append(lines[j2]); j2 += 1

            # ---- collect words with byte offsets ----
            words = []   # (byte_offset, word)
            seen = set()
            reg_idx = 0
            for l2 in seg:
                m2 = OW_RE.match(l2)
                if m2 and int(m2.group(3), 16) in SIGMA_SET and m2.group(2) in locenv:
                    sigma = int(m2.group(3), 16)
                    w = (locenv[m2.group(2)] + sigma) & M32
                    vo = var_off(m2.group(1))
                    seen.add((m2.group(2), sigma))
                    if vo is not None:
                        words.append(('PENDING', vo, w, m2.group(1)))
                    else:
                        words.append((4 * reg_idx, None, w, m2.group(1)))
                        reg_idx += 1
            # base: anchor or max suffix
            base = None
            anchor = None
            for l2 in seg:
                ma = re.search(r'strcmp\s*\([^,]+,\s*(?:\(char\s*\*\s*\))*&(\w+)', l2)
                if ma:
                    anchor = ma.group(1); break
            if anchor is not None and var_off(anchor) is not None:
                base = var_off(anchor)
            else:
                sfxs = [w[1] for w in words if w[1] is not None]
                # also mask-statement targets
                for l2 in seg:
                    mt = re.match(r'^\s*([\w\[\]\.]+)\s*=', l2)
                    if mt:
                        vo = var_off(mt.group(1).split('[')[0].split('.')[0])
                        if vo is not None:
                            sfxs.append(vo)
                base = max(sfxs) if sfxs else None
            if not words or base is None:
                i = j2; continue
            # resolve pending stack offsets
            resolved = []
            for w in words:
                if w[1] is None:
                    resolved.append((w[0], w[2]))
                else:
                    resolved.append((base - w[1], w[2]))
            # embedded words in CONCAT chains
            for l2 in seg:
                if OW_RE.match(l2):
                    continue
                mt = re.match(r'^\s*([\w\[\]\.]+)\s*=', l2)
                if not mt:
                    continue
                tv = mt.group(1).split('[')[0].split('.')[0]
                svo = var_off(tv)
                if svo is None:
                    continue
                emb = []
                for mm in EMBED_RE.finditer(l2):
                    vname, c = mm.group(1), int(mm.group(2), 16)
                    sigma = sigma_for_const(c)
                    if sigma is None or vname not in locenv:
                        continue
                    if (vname, sigma) in seen:
                        continue
                    seen.add((vname, sigma))
                    emb.append((locenv[vname] + sigma) & M32)
                emb.reverse()  # low CONCAT arg = low bytes
                tstart = base - svo
                for jj, w in enumerate(emb):
                    resolved.append((tstart + 4 * jj, w))
            # ---- masks ----
            masks = {}
            for l2 in seg:
                if OW_RE.match(l2):
                    continue
                for mc in re.finditer(r'\^\s*(0x[0-9a-fA-F]{1,16})\b', l2):
                    c = int(mc.group(1), 16)
                    mt = re.match(r'^\s*([\w\[\]\.]+)\s*=', l2)
                    toff = 0
                    if mt:
                        vo = var_off(mt.group(1).split('[')[0].split('.')[0])
                        if vo is not None:
                            toff = base - vo
                    ms = re.findall(r'<<\s*(0x[0-9a-fA-F]+|\d+)', l2)
                    shoff = 0
                    if c <= 0xff and ms:
                        sh = int(ms[-1], 0)
                        if sh % 8 == 0 and 0 < sh < 64:
                            shoff = sh // 8
                    for idx, b in enumerate(xor_bytes_le(c)):
                        masks[toff + shoff + idx] = masks.get(toff + shoff + idx, 0) ^ b
            # ---- assemble ----
            if not masks:
                i = j2; continue
            buf = {}
            for off, w in resolved:
                for b in range(4):
                    o = off + b
                    buf[o] = buf.get(o, wb(w, b)) ^ masks.get(o, 0) if False else wb(w, b)
            for o, mv in masks.items():
                buf[o] = buf.get(o, 0) ^ mv
            if not buf:
                i = j2; continue
            maxo = max(buf)
            plain = bytes(buf.get(k, 0) for k in range(min(maxo + 1, 64)))
            cut = plain.find(0)
            s = plain[:cut] if cut >= 0 else plain
            if s and len(s) >= 3 and all(0x20 <= c <= 0x7e for c in s):
                results.append(s.decode())
            i = j2
            continue
        m = ASSIGN_RE.match(line)
        if m:
            lhs, rhs = m.group(1), m.group(2).strip()
            try:
                if re.fullmatch(r'(0x[0-9a-fA-F]+|\d+)', rhs):
                    env[lhs] = int(rhs, 0)
                elif re.fullmatch(r'\w+', rhs) and rhs in env:
                    env[lhs] = env[rhs]
                else:
                    env[lhs] = ev_expr(rhs, env)
            except KeyError:
                env.pop(lhs, None)
        i += 1
    return results

def main():
    files = sorted(f for f in os.listdir(FN_DIR) if f.endswith('.c'))
    all_out = {}
    for f in files:
        try:
            r = extract_file(os.path.join(FN_DIR, f))
            if r:
                all_out[f[:-2]] = r
        except Exception:
            pass
    json.dump(all_out, open(OUT_JSON, 'w'), indent=1)
    with open(OUT_TXT, 'w') as fh:
        for fn in sorted(all_out, key=lambda x: int(x, 16)):
            fh.write(f'== FUN_{fn}\n')
            for s in all_out[fn]:
                fh.write(f'   {s}\n')
    total = sum(len(v) for v in all_out.values())
    print('functions:', len(all_out), 'strings:', total)

if __name__ == '__main__':
    main()
