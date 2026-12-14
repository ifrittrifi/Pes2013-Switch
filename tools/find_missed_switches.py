#!/usr/bin/env python3
"""Jump tables XenonAnalyse did not recognise.

XenonAnalyse only finds `cmplwi; bgt; lis; rlwinm; addi; lwzx; mtctr; bctr` when the guard and the
dispatch sit together. PES's compiler sometimes puts stores between them (sub_8284E0F0: four `sth`
after the `cmplwi`), so the `bctr` became an indirect call to a case label -- "indirect call to
8284EBAC ... not identified as a function start" -- and the task that hit it never finished (the
in-match freeze). This finds every such dispatch in the image by walking back from each `bctr`:
  mtctr rT <- lwzx rT,rA,rB <- (rB = rlwinm rB,rI,2,0,29) and (rA = lis + addi)
and writes the ones the analyser's tables do not cover.
usage: find_missed_switches.py <analyser tables.toml> <out extra.toml>"""
import re, struct, sys
import title

img = title.image(); BASE = title.BASE
TVA, TSZ = title.text(img)
def word(a): return struct.unpack_from('>I', img, a - BASE)[0]
def sx16(v): return v - 0x10000 if v & 0x8000 else v

covered = []
text = open(sys.argv[1]).read()
for m in re.finditer(r'\[\[switch\]\]\s*base = (0x[0-9A-Fa-f]+)', text):
    covered.append(int(m.group(1), 16))
covered.sort()
def is_covered(bctr):
    return any(bctr - 64 <= b <= bctr for b in covered)

starts = sorted(set(title.functions(img)))
import bisect
def function_of(a):
    i = bisect.bisect_right(starts, a) - 1
    return starts[i] if i >= 0 else TVA

found, skipped = [], []
for b in range(TVA, TVA + TSZ, 4):
    if word(b) != 0x4E800420 or is_covered(b): continue
    w = word(b - 4)
    if (w & 0xFC1FFFFF) != 0x7C0903A6: continue              # mtctr rT
    rT = (w >> 21) & 31
    w = word(b - 8)
    if (w >> 26) != 31 or ((w >> 1) & 0x3FF) != 23 or ((w >> 21) & 31) != rT: continue   # lwzx rT,rA,rB
    rA, rB = (w >> 16) & 31, (w >> 11) & 31
    # walk back for the table address (lis/addi on rA or rB) and the scaled index (rlwinm rB,rI,2,0,29)
    tbl = hi = None; idx = None; first = b - 8; lis_reg = None
    for a in range(b - 12, max(b - 12 * 4 - 4 * 24, TVA), -4):
        w = word(a); op = w >> 26
        if op == 21 and ((w >> 16) & 31) in (rB, rA) and ((w >> 11) & 31) == 2 and ((w >> 6) & 31) == 0 and ((w >> 1) & 31) == 29 and idx is None:
            idx = (w >> 21) & 31; scaled = (w >> 16) & 31; first = min(first, a)
        elif op == 14 and tbl is None and ((w >> 21) & 31) in (rA, rB) and ((w >> 16) & 31) in (rA, rB):
            lo = sx16(w & 0xFFFF); lis_reg = (w >> 16) & 31; tbl = lo; first = min(first, a)
        elif op == 15 and tbl is not None and hi is None and ((w >> 21) & 31) == lis_reg and ((w >> 16) & 31) == 0:
            hi = w & 0xFFFF; first = min(first, a)
        if idx is not None and hi is not None: break
    if idx is None or hi is None or tbl is None: continue
    table = ((hi << 16) + tbl) & 0xFFFFFFFF
    fn = function_of(b)
    # guard: cmplwi crX,rI,N ... bgt crX,default, looking back from the bctr
    n = default = None
    for a in range(b - 8, max(b - 4 * 80, TVA), -4):
        w = word(a)
        if (w >> 26) == 10 and ((w >> 16) & 31) == idx and n is None:
            n = w & 0xFFFF
        if (w >> 26) == 16 and (w >> 21) & 31 == 12 and (w & 3) == 0 and default is None and n is None:
            li = sx16(w & 0xFFFC); default = (a + li) & 0xFFFFFFFF
    if n is None or default is None: skipped.append((b, fn, 'no guard')); continue
    labels = []
    for i in range(n + 1):
        v = word(table + 4 * i)
        if not (TVA <= v < TVA + TSZ): break
        labels.append(v)
    if len(labels) != n + 1: skipped.append((b, fn, 'table runs out')); continue
    found.append((first, idx, default, labels, b, fn))


# Offset tables with no guard next to the dispatch (the index was range-checked by
# the caller, so there is no cmplwi/bgt here and XenonAnalyse skips them):
#   lis/addi T; lbzx|lhzx r0,T,rI; [rlwinm r0,r0,s]; lis/addi C; add; mtctr; bctr
# target = C + (T[i] << s).
def offset_dispatch(b):
    w = [word(b - 4 * k) for k in range(20)]            # w[k] = k words before the bctr
    if (w[1] & 0xFC1FFFFF) != 0x7C0903A6 or (w[2] >> 26) != 31 or ((w[2] >> 1) & 0x3FF) != 266: return None
    load = next((k for k in range(3, 12) if w[k] >> 26 == 31 and ((w[k] >> 1) & 0x3FF) in (87, 279)), None)
    if load is None: return None
    size = 1 if ((w[load] >> 1) & 0x3FF) == 87 else 2
    base_reg, idx = (w[load] >> 16) & 31, (w[load] >> 11) & 31
    shift, code_hi, code_lo = 0, None, None
    for k in range(load - 1, 2, -1):
        op = w[k] >> 26
        if op == 21: shift = (w[k] >> 11) & 31
        elif op == 15: code_hi = w[k] & 0xFFFF
        elif op == 14: code_lo = sx16(w[k] & 0xFFFF)
    tab_hi = tab_lo = None
    first = b - 4 * load
    for k in range(load + 1, load + 6):
        op, rt = w[k] >> 26, (w[k] >> 21) & 31
        if op == 21 and size == 2 and rt != base_reg and ((w[k] >> 11) & 31) == 1 and ((w[k] >> 16) & 31) == idx:
            idx = rt
        elif op == 14 and rt == base_reg and tab_lo is None: tab_lo = sx16(w[k] & 0xFFFF)
        elif op == 15 and rt == base_reg and tab_lo is not None and tab_hi is None: tab_hi = w[k] & 0xFFFF
        else: continue
        first = min(first, b - 4 * k)
    if None in (code_hi, code_lo, tab_hi, tab_lo): return None
    return (first, idx, size, shift, ((tab_hi << 16) + tab_lo) & 0xFFFFFFFF,
            ((code_hi << 16) + code_lo) & 0xFFFFFFFF)

# Entry counts, read by hand from the offset tables in .rdata (the dispatch holds no
# bound). Over-counting is not harmless here: fixbounds.py would grow the function
# over its neighbours. A new unguarded dispatch is reported until it is added.
COUNTS = {0x8228C734: 96, 0x82298230: 18, 0x82314634: 27, 0x82403C6C: 55, 0x8246B7BC: 10,
          0x82530D24: 11, 0x828E19F8: 29, 0x828F87E0: 12, 0x82948D14: 10, 0x8299B5B4: 42,
          0x82B4248C: 16}

unguarded = {}
for b in range(TVA, TVA + TSZ, 4):
    if word(b) != 0x4E800420 or is_covered(b) or any(f[4] == b for f in found): continue
    d = offset_dispatch(b)
    if d: unguarded[b] = d
for b, (first, idx, size, shift, table, code) in sorted(unguarded.items()):
    fn = function_of(b)
    skipped = [s for s in skipped if s[0] != b]
    if b not in COUNTS:
        skipped.append((b, fn, 'unguarded table %08X: add its entry count' % table)); continue
    labels = [code + (int.from_bytes(img[table - BASE + i * size:][:size], 'big') << shift)
              for i in range(COUNTS[b])]
    assert all(not v & 3 and fn <= v for v in labels), 'bad table at %08X' % b
    found.append((first, idx, code, labels, b, fn))

with open(sys.argv[2], 'w') as out:
    out.write('# Generated by tools/find_missed_switches.py: jump tables XenonAnalyse did not recognise\n')
    for first, idx, default, labels, b, fn in sorted(found):
        out.write('[[switch]]\nbase = 0x%08X\nr = %d\ndefault = 0x%08X\nlabels = [\n' % (first, idx, default))
        out.write(''.join('    0x%08X,\n' % l for l in labels)); out.write(']\n')
print('missed jump tables:', len(found), ' skipped:', len(skipped))
for b, fn, why in skipped[:10]: print('  skipped bctr %08X in %08X: %s' % (b, fn, why))
for first, idx, default, labels, b, fn in sorted(found)[:8]: print('  table for bctr %08X in %08X: %d labels, index r%d' % (b, fn, len(labels), idx))
