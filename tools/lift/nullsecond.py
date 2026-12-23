"""`p->id == id && p != nullptr`: a pointer tested after what it points to is read.

clang makes both one test (`cmp x20, #0; ccmp x8, x9, #0, ne`), with the null test first, whichever comes
first in the source. But where the source tests the pointer first, what it points to can't be read
until that branch is taken, and a test is made of each: when the read comes before the test, the source
has the null test second. (A `static_cast` or a check of what a search gave, inlined, puts it there.)"""


def null_tested(s, c, cc):
    """The pointer that c compares with null: `p != nullptr` for "ne", `p == nullptr` for "eq"."""
    if c.op != "cond" or c.imm[0] != cc or c.imm[1] != "sub" or c.a[0].w != 8:
        return None
    zero = s.resolve(c.a[1])
    return s.resolve(c.a[0]) if zero.op == "const" and zero.imm == 0 else None


def reads(s, v, p, depth=0) -> bool:
    """Whether v is made of something read through the pointer p."""
    v = s.resolve(v)
    if depth > 6 or v.op in ("phi", "callres"):
        return False
    if v.op == "load":
        x = s.resolve(v.a[0])
        while x.op == "add" and s.resolve(x.a[1]).op == "const":
            x = s.resolve(x.a[0])
        return x is p
    return any(reads(s, x, p, depth + 1) for x in v.a)


def null_second(s) -> bool:
    """The null test put behind the other one, wherever both are one test of the original."""
    done = False

    def turned(c):
        nonlocal done
        if c.op in ("land", "lor") and len(c.a) == 2:
            p = null_tested(s, c.a[0], "ne" if c.op == "land" else "eq")
            if p is not None and reads(s, c.a[1], p):
                c.a.reverse()
                done = True
        if c.op in ("land", "lor", "lnot"):
            for x in c.a:
                turned(x)

    for b in s.f.blocks:
        if b.term and b.term[0] == "cond":
            turned(b.term[1])
    return done
