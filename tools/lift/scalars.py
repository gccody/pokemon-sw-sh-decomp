"""Numbers on the stack that are read in parts.

A callee writes a u64 through a pointer, and the function then reads a byte
of it: `ldrb w8, [sp, #8]; lsr w8, w8, #3` is `static_cast<u8>(value) >> 3`,
which clang narrows to a load of the byte late, after it has ordered the
other instructions. As a member of a struct the byte would be loaded first.
The callee's parameter (`u64*`) tells that it's one number."""
from __future__ import annotations

from .ir import Val

SIZES = {"u64": 8, "u32": 4, "u16": 2}


def scalars(shape):
    """Makes the reads of parts of such numbers reads of the whole, cut to size."""
    locs = {}
    for v in shape.f.vals():
        for x in (*v.a, *([v.sret] if v.sret is not None else [])):
            if shape.resolve(x).op == "local":
                locs[shape.resolve(x).imm[0]] = shape.resolve(x)
    ops = {v.n for b in shape.f.blocks for v in b.ops}
    odd = {shape.frame(x) for v in shape.f.vals() if v.n not in ops and v.op not in ("copy", "add", "callres") for x in v.a}
    for f, loc in locs.items():
        if f in odd or loc.n in shape.renewed:
            continue
        size, parts = None, []
        for b in shape.f.blocks:
            for v in b.ops:
                at = [i for i, x in enumerate(v.a) if (g := shape.frame(x)) is not None and f <= g < f + loc.imm[1]]
                if v.sret is not None and shape.frame(v.sret) == f:
                    break
                if not at:
                    continue
                if v.op == "load" and len(v.a) == 1:
                    parts.append((b, v, shape.frame(v.a[0]) - f + v.imm[0]))
                    continue
                cal = shape.callee_of(v) if v.op == "call" else None
                ps = cal.params if cal is not None else []
                kinds = {ps[i].removeprefix("const ") if i < len(ps) else "" for i in at}
                if len(kinds) != 1 or (k := kinds.pop())[-1:] != "*" or k[:-1] not in SIZES or size not in (None, SIZES[k[:-1]]) \
                        or any(shape.frame(v.a[i]) != f for i in at):
                    break
                size = SIZES[k[:-1]]
            else:
                continue
            break
        else:
            if size and all(o >= 0 and o + v.imm[1] <= size and not v.fp for _, v, o in parts) and any(
                    v.imm[1] < size for _, v, _ in parts):
                for b, v, o in parts:
                    if v.imm[1] < size:
                        whole(b, v, loc, o, size)


def whole(b, v, loc, off, size):
    """The load v of a part, as one of the number and what's taken of it."""
    def new(op, a, w, imm=None):
        x = Val(op, a, w, imm, blk=b)
        x.n, x.pc = v.n - 0.5, v.pc
        return x
    n, sg = v.imm[1], v.imm[2]
    x = new("load", [loc], max(size, 4), (0, size, False))
    b.ops[b.ops.index(v)] = x
    if off:
        x = new("lshr", [x, new("const", (), x.w, 8 * off)], x.w)
    if size == 8:
        x = new("trunc", [x], 4)
    if n == 4 and v.w == 4:
        v.op, v.a, v.imm = "copy", [x], None
    elif sg:
        y = new("sext", [x], 4, 8 * n)
        v.op, v.a, v.imm = ("sext", [y], 32) if v.w == 8 else ("copy", [y], None)
    else:
        y = new("and", [x, new("const", (), 4, (1 << 8 * n) - 1)], 4) if n < 4 else x
        v.op, v.a, v.imm = ("zext", [y], None) if v.w == 8 else ("copy", [y], None)
