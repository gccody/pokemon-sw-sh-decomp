"""How wide a floating-point result is that is only handed on.

A call's result in `d0` is moved whole (`mov v8.16b, v0.16b`) whether it's a float or a double. What it
is put together with says which: a variable set to it on one path and to a float's constant on another
(`fmov s8, wzr`) is a float, and so is the result."""

HANDED = ("phi", "callres", "arg", "undef", "init")


def may_be_float(s, x) -> bool:
    c = s.resolve(x.a[0]) if x.op == "callres" else None
    return s.unknown_width(x) or c is not None and c.op == "call" and c.imm is not None and s.env.returned(c.imm) == "f32"


def float_results(s) -> bool:
    """Results that nothing says are doubles made floats, where the variable they're put in holds floats."""
    done = False
    phis = {v.n: v for v in s.all if v.op == "phi" and v.fp and v.w in (4, 8)}
    while phis:
        web, work = [], [phis.popitem()[1]]
        outer = {}
        while work:
            p = work.pop()
            web.append(p)
            for x in (*map(s.resolve, p.a), *(u for u in p.uses if u.op == "phi")):
                if x.op != "phi":
                    outer[x.n] = x
                elif x.n in phis:
                    work.append(phis.pop(x.n))
        results = [x for x in outer.values() if x.op in ("callres", "arg") and x.w == 8 and x.fp]
        others = [x for x in (*web, *outer.values()) if x.op not in ("undef", "init") and x not in results]
        narrow = [x for x in others if x.w == 4]
        wide = [x for x in others if x.w != 4 and x.op != "phi" and not (x.op == "fconst" and not x.imm)]
        if not results or not narrow or wide or any(x.vt is not None or not may_be_float(s, x) for x in results):
            continue
        for x in (*results, *web, *(x for x in others if x.op == "fconst")):
            x.w = 4
        done = True
    return done
