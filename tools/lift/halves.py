"""One store that clang made of several.

`x = 1.0f; y = 1.0f;` and four zeroed bools in a row come out as a single `str x8` or `str wzr`
(the DAG combiner merges neighbouring stores of constants of one size). Written as a u64, the
store has another place among its neighbours, and the members it covers another type.
"""
from __future__ import annotations

from .bulk import plausible
from .ir import Val


def halves(shape, every=False):
    """Splits a stored constant into the members that the function's other accesses, its alignment or its value
    show. Zeroed stack objects and bytes only on `every`: `T x = {}` is stored in words too."""
    real, ops = shape.resolve, [(b, v) for b in shape.f.blocks for v in b.ops if v.op in ("load", "store")]

    def place(v):
        x, off = real(v.a[0]), v.imm[0]
        while x.op == "add" and real(x.a[1]).op == "const":
            k = real(x.a[1]).imm
            x, off = real(x.a[0]), off + (k if k < 1 << 63 else k - (1 << 64))
        return x, off
    seen: dict = {}
    plain = [(b, v) for b, v in ops if len(v.a) == (2 if v.op == "store" else 1)]
    for _, v in plain:
        x, off = place(v)
        seen.setdefault(x.n, set()).add((off, v.imm[1]))
    done = False
    for b, v in plain:
        size = v.imm[1]
        if v.op != "store" or size not in (4, 8) or (c := real(v.a[1])).op != "const" or v.vt is not None:
            continue
        x, off = place(v)
        inner = [s for o, s in seen[x.n] if s < size and off <= o < off + size and (o - off) % s == 0]
        value = c.imm & ((1 << 8 * size) - 1)
        words = [value >> 32 * k & 0xFFFFFFFF for k in range(size // 4)]
        if not every and (x.op == "local" and not value or size == 4 or inner and min(inner) < 4):
            continue
        if inner:
            s = min(inner)
        elif size == 8 and (off % 8 == 4 or value and all(map(plausible, words))):
            s = 4
        else:
            continue
        at, new = b.ops.index(v), []
        for k in range(size // s):
            bits = value >> 8 * s * k & ((1 << 8 * s) - 1)
            y = Val("const", (), max(s, 4), bits, blk=b)
            w = Val("store", [v.a[0], y], v.w, (v.imm[0] + s * k, s, *v.imm[2:]), blk=b)
            for z, d in ((y, 0.4), (w, 0.5)):
                z.pc, z.n = v.pc, v.n + (k + d) / 16
            shape.all += [y, w]
            new.append(w)
        b.ops[at:at + 1] = new
        done = True
    return done
