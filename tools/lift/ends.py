"""The end of a list with a count, as `std::list::clear` has it:

    ldr x8, [x1, #0x28]; cbz x8, 1f; ldp x8, x21, [x19, #0x18]; ... add x23, x19, #0x18; cmp x21, x23

The list is an object of its own (a node of two links, then the count), whose address its member function
has before the test of the count. Taken where it's compared, clang would load the links through it."""
from __future__ import annotations

from .ir import Val


def ends(shape):
    """Names the address of a list's node before the test of the count next to it."""
    nodes, found = {}, False
    for v in shape.f.vals():
        if v.op == "cond" and v.imm[1] == "sub" and v.imm[0] in ("eq", "ne") and v.a[0].w == 8:
            for x, y in (v.a, v.a[::-1]):
                x = shape.resolve(x)
                if x.op == "add" and x.a[1].op == "const" and 0 < x.a[1].imm < 1 << 20 and shape.resolve(y).op in ("phi", "load"):
                    nodes.setdefault((shape.resolve(x.a[0]).n, x.a[1].imm), []).append((v, x))
    for b in shape.f.blocks:
        t = shape.resolve(b.term[1]) if b.term[0] == "cond" else None
        if t is None or t.op != "cond" or t.imm[1] != "sub" or t.imm[0] not in ("eq", "ne") or not shape.zero(t.a[1]):
            continue
        n = shape.resolve(t.a[0])
        if n.op != "load" or len(n.a) != 1 or n.imm[1] != 8 or n not in b.ops:
            continue
        base = shape.resolve(n.a[0])
        us = [(v, x) for v, x in nodes.get((base.n, n.imm[0] - 0x10), ()) if v.blk is not None and v.blk is not b and shape.dominates(b, v.blk)]
        links = {v.imm[0] - n.imm[0] for v in shape.f.vals() if v.op == "load" and len(v.a) == 1 and v.imm[1] == 8
                 and shape.resolve(v.a[0]) is base and v.blk is not None and shape.dominates(b, v.blk)}
        if not us or not {-0x10, -8} <= links:
            continue
        e = Val("add", [base, Val("const", (), 8, n.imm[0] - 0x10)], 8, blk=b)
        e.n = n.n - 0.1
        shape.pinned.add(e.n)
        for v, x in us:
            v.a = [e if shape.resolve(y) is x else y for y in v.a]
        nodes.pop((base.n, n.imm[0] - 0x10))
        found = True
    if found:
        shape.clean()
        shape.order()
