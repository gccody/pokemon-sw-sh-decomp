"""Where a function's float parameters stand among the others.

The calling convention numbers x0.. and s0.. apart, so `f(void*, f32, u32)` and
`f(void*, u32, f32)` take the same registers. But clang copies the parameters it keeps
over a call in the order they're declared in, and the copies come out last to first:
`mov w19, w1 ; mov v8.16b, v0.16b ; mov x20, x0` is the first of the two.
"""
from __future__ import annotations


def saves(words):
    """The parameter registers that are copied to callee-saved ones before the first call, in order."""
    out = []
    for w in words:
        if w >> 26 == 0x25 or w & 0xFFFFFC1F == 0xD63F0000:
            break
        n, d = w >> 16 & 31, w & 31
        if w & 0x7FE0FFE0 == 0x2A0003E0 and n < 8 and 19 <= d < 29:
            out.append(("x", n))
        elif w & 0xFFE0FC00 == 0x4EA01C00 and n == w >> 5 & 31 and n < 8 <= d < 16:
            out.append(("d", n))
    return out


def placed(words, params, fp, first=0):
    """`params`, with the types in `fp` where the copies show them; `first`: the integer registers
    before the first parameter (`this`)."""
    ints, fps = [t for t in params if t not in fp], [t for t in params if t in fp]
    if not ints or not fps or params != ints + fps:
        return params
    seq = saves(words)
    before = [len(ints)] * len(fps)         # the integer parameters that each of them follows
    for j in range(len(fps)):
        if ("d", j) not in seq:
            before[j] = None
            continue
        k = seq.index(("d", j))
        up = next((n for c, n in reversed(seq[:k]) if c == "x"), None)
        down = next((n for c, n in seq[k:] if c == "x"), -1)
        if up is not None and up > down and up - first < len(ints):
            before[j] = max(up - first, 0)
    for j in reversed(range(len(fps))):     # in order; what isn't saved goes with the next that is
        after = before[j + 1] if j + 1 < len(fps) else len(ints)
        before[j] = after if before[j] is None else min(before[j], after)
    out = []
    for i in range(len(ints) + 1):
        out += [t for t, k in zip(fps, before) if k == i] + ints[i:i + 1]
    return out


def carried(blocks, dominates):
    """{variable that a loop changes: its place} by the order clang had them in. It copies their first values to
    their registers from the last variable's to the first's, right before the loop."""
    at = {}
    for b in blocks:
        ways = [p for p in b.pred if not dominates(b, p)]
        if len(b.phis) < 2 or len(ways) != 1 or len(b.pred) < 2:
            continue
        left = {v.imm: v for v in b.phis if isinstance(v.imm, str)}
        for _, (pc, mn, ops) in zip(range(24), reversed(ways[0].insns)):
            if mn in ("bl", "blr"):
                break
            for o in ops[:2 if mn == "ldp" else 1]:
                v = left.pop({"w": "x", "s": "d", "q": "d", "v": "d"}.get(o[0], o[0]) + o[1:].split(".")[0], None) if isinstance(o, str) else None
                if v is not None and mn in ("mov", "fmov") and str(ops[1])[0] in "xwsdv" and str(ops[1])[1:] != "zr":
                    at[v.n] = -pc
    return at


def arrange(phis, at, turned):
    """Puts the variables that have places in `at` in that order, among themselves: the other way round for
    a loop that tests first, whose variables clang makes again as it moves the test (`turned`)."""
    some = iter(sorted((v for v in phis if v.n in at), key=lambda v: at[v.n], reverse=turned))
    phis[:] = [next(some) if v.n in at else v for v in phis]


def byte_of(v):
    """(value, shift) of what a store of one byte writes."""
    k = 0
    while True:
        if v.op in ("trunc", "zext") or v.op == "and" and v.a[1].op == "const" and v.a[1].imm & 0xFF == 0xFF:
            v = v.a[0]
        elif v.op == "lshr" and v.a[1].op == "const":
            k, v = k + v.a[1].imm, v.a[0]
        else:
            return v, k


def byte_by_byte(vals):
    """A number stored byte by byte (`p[0] = x >> 24; p[1] = x >> 16; p[2] = x >> 8; p[3] = x;`, a number of a
    packet) in the order of the bytes, among a block's statements: the last one needs no shift, so that clang
    schedules it before the others."""
    groups = {}
    for i, v in enumerate(vals):
        if v.op == "store" and v.imm[1] == 1 and len(v.a) == 2 and v.a[1].op != "const":
            x, k = byte_of(v.a[1])
            groups.setdefault((v.a[0].n, x.n), []).append((i, v.imm[0], k))
    for g in groups.values():
        at = [i for i, _, _ in g]
        g = sorted(g, key=lambda x: x[1])
        ks = [k for _, _, k in g]
        n = len(g)
        if n in (2, 4, 8) and [o - g[0][1] for _, o, _ in g] == [*range(n)] and ks in ([*range(0, 8 * n, 8)], [*range(8 * n - 8, -8, -8)]):
            for i, v in zip(at, [vals[i] for i, _, _ in g]):
                vals[i] = v
