"""The width of floating point results that a function only passes on.

`mov v8.16b, v0.16b` keeps what a call returned whatever its type is, and so does a return. A result that nothing
computes with is a `float` unless a parameter it goes to or a value it meets is a `double`: the code has few of them."""
from __future__ import annotations


def doubles(vals):
    """The numbers of what is read as a double."""
    return {v.a[0].n for v in vals if v.op == "fview" and v.w == 8}


def floats(shape, read):
    """Halves the results that nothing reads as a double. `read`: doubles(), taken before the reads are resolved."""
    new = {v.n: v for v in shape.all if v.fp and v.w == 8 and v.vt is None and v.n not in read and (
        v.op == "phi" or v.op == "callres" and shape.env.returned(v.a[0].imm) != "f64")}

    own = shape.env.own(shape.f.addr, shape.o.get("plain"))
    halves = {r for r, t in zip(own.regs(), ([None] if own.cls and not own.static else []) + own.flat()) if t == "f32"}

    def double(v):
        for u in v.uses:
            if u.op == "call":
                cal = None if u.snap else shape.callee_of(u)
                ps = cal.params if cal is not None else []
                if any(x is v and i < len(ps) and ps[i] != "f32" for i, x in enumerate(u.a)):
                    return True
            elif u.op != "phi" or u.w == 8 and u.n not in new:
                return True
        return v.op == "phi" and any(x.n not in new and x.w != 4 and x.op not in ("undef", "init") and not (
            x.op == "arg" and x.imm in halves) for x in v.a)
    while out := [v for v in new.values() if double(v)]:
        for v in out:
            del new[v.n]
    for v in new.values():
        v.w = 4
