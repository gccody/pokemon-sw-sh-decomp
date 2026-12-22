"""Members of a null pointer.

Where a function inlined into another returns null on one of its paths, clang reads and writes the
result's members there at addresses near zero (`mov w8, #0x60 ; ldrb w8, [x8]`). nullpaths.py puts
those paths together with the one for a pointer that isn't null. What it leaves is written as it is:
`static_cast<T*>(nullptr)->field_60`, of the class that the same member is read in elsewhere."""
from __future__ import annotations

from .ir import Val

NEAR = 0x10000


def absent(shape):
    """The null pointers that a function's accesses near zero are members of, one per block."""
    seen = {}
    for v in shape.all:
        if v.op not in ("load", "store", "atomic") or not v.a or (x := shape.resolve(v.a[0])).op != "const" or x.imm + v.imm[0] >= NEAR \
                or len(v.a) != (1 if v.op == "load" else 2) and v.op != "atomic":
            continue
        if v.blk not in seen:
            seen[v.blk] = Val("null", (), 8, None, blk=shape.f.entry)
        v.a[0] = seen[v.blk]
        v.imm = (x.imm + v.imm[0], *v.imm[1:])
    return bool(seen)


def classes(e, vals):
    """Unites the class of each null pointer with the one that has all the members read from it."""
    others = {}
    for v in vals:
        if v.op != "null" and e.node(v).st is not None:
            s = e.sfind(e.node(v).st)
            others.setdefault(id(s), s)
    for v in vals:
        if v.op != "null" or e.node(v).st is None:
            continue
        s = e.sfind(e.node(v).st)
        have = [x for x in map(e.sfind, others.values()) if x is not s and s.fields and s.fields.keys() <= x.fields.keys()]
        if len({id(x) for x in have}) == 1:
            e.sunion(have[0], s)
