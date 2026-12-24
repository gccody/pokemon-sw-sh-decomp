"""Results of calls in two registers.

A struct of up to 16 bytes comes back in x0 and x1. A function reads x1 after a call for nothing else, so
where the callee writes x1 last before its `ret` too, what's in both are the members of one struct:
`auto r = f(); r.field_0 ... r.field_8`."""
from __future__ import annotations

from .ir import LiftError, Val

SIZES = {"bool": 1, "u8": 1, "s8": 1, "u16": 2, "s16": 2, "u32": 4, "s32": 4}


def second(insns, of) -> bool:
    """Whether the function's code leaves a result in x1: on the way to some `ret` it writes x1 and doesn't
    read it. `of(target)`: the same of another function, whose result a tail call hands on."""
    from nx import argregs as A
    at = {pc: i for i, (pc, _, _) in enumerate(insns)}
    pred: dict[int, list[int]] = {}
    ends = []
    for i, (_, mn, ops) in enumerate(insns):
        t = None
        if mn == "b" or mn.startswith("b.") or mn in ("cbz", "cbnz", "tbz", "tbnz"):
            t = int(ops[-1].lstrip("#"), 0)
            if t in at:
                pred.setdefault(at[t], []).append(i)
            elif mn == "b" and of(t):
                return True
        elif mn == "ret":
            ends.append(i)
        if mn not in ("b", "br", "ret") and i + 1 < len(insns):
            pred.setdefault(i + 1, []).append(i)
    work, seen = [p for i in ends for p in pred.get(i, ())], set()
    while work:
        i = work.pop()
        if i in seen:
            continue
        seen.add(i)
        _, mn, ops = insns[i]
        if mn == "bl":
            if of(int(ops[0].lstrip("#"), 0)):
                return True
            continue
        if mn in ("blr", "br"):
            continue
        reads, writes = A.access(mn, ops)
        if any(n == 1 for n, *_ in reads):
            continue
        if any(n == 1 for n, *_ in writes):
            return True
        work += pred.get(i, ())
    return False


def named(shape, c) -> str:
    """The class that the function called by c returns in registers, going by its name."""
    from .env import words          # which imports this module
    if c.snap or c.sret is not None or c.n in shape.taken:
        return ""
    try:
        t = shape.env.callee(c.imm).ret or ""
    except LiftError:
        return ""
    ws = words(t)
    return t if t.isidentifier() and ws and not set(ws) & {"f32", "f64"} else ""


def has_second(shape, c) -> bool:
    """Whether the result of the call c is known to have a second part, in x1."""
    return c.op == "call" and c.sret is None and not c.snap and bool(named(shape, c) or shape.env.second(c.imm))


def halves_of(shape):
    """The results of calls that are read in x0 and x1, as members of one struct."""
    found = False
    returned = [b.term[1] for b in shape.f.blocks if b.term[0] == "ret" and len(b.term) > 1]

    def read(v):
        return v.op == "undef" and v.imm == "x1" and v.snap is not None and (v.uses or any(v is r for r in returned))
    for c in [v for v in shape.all if v.op == "call"]:
        first = [r for r in shape.callres(c) if not r.fp]
        both = [*first, *[u for u in shape.all if read(u) and u.snap is c]]
        if both and (t := named(shape, c)):
            whole = members(c, both, first)
            whole.vt = t
            found = True
    for v in filter(read, list(shape.all)):
        c = v.snap
        if c.op != "call" or c.sret is not None or (
                not shape.env.second(c.imm) if not c.snap else any(u.op == "call" and u.imm and u.a.index(v) == 1 for u in v.uses)):
            continue
        first = [r for r in shape.callres(c) if not r.fp]
        members(c, [*first, v], first)
        found = True
    if found:
        shape.clean()


def members(c, both, first):
    """Turns the values that c leaves in x0 (`first`) and x1 into members of one result."""
    whole = Val("callres", [c], 8, ("x0", 8, 2), False, c.blk)
    whole.vt, whole.pc, whole.n = "words", c.pc, c.n + 0.25
    for x in both:
        k = int(x not in first)
        x.op, x.a, x.imm, x.snap = "part", [whole], (k, 8, 2), None
        x.blk, x.n, x.pc = c.blk, c.n + 0.5 + k / 16, c.pc
    return whole


class Pairs:
    """The part of `Emitter` that types them."""

    def pair_part(self, v):
        """Notes how the part v of a call's result is used."""
        c, k = v.a[0].a[0], v.imm[0]
        if v.a[0].vt == "words":
            v.a[0].vt = f"{self.base_name(c)}_Return"
        mine = self.words.setdefault(v.a[0].vt, {}).setdefault(k, [])
        if mine:
            self.union(self.node(mine[0]), self.node(v))
        mine.append(v)

    def base_name(self, c):
        return f"Unk_{self.f.addr - self.env.base:x}_Call" if c.snap else f"Unk_{c.imm - self.env.base:x}"

    def part_type(self, v) -> str:
        """The type of a member of a call's result."""
        t = self.node(v)
        if t.ptr:
            return "void*"
        vs = self.words[v.a[0].vt][v.imm[0]]
        if all(self.bool_uses(x) for x in vs):
            return "bool"
        ms = {self.low_uses(x) for x in vs}
        if len(ms) == 1 and (m := ms.pop()):
            return m
        if all(u.op == "trunc" for x in vs for u in x.uses):
            return "s32" if t.signed or any(self.node(u).signed for x in vs for u in x.uses) else "u32"
        return "s64" if t.signed else "u64"

    def pair_structs(self):
        """The structs' definitions."""
        for nm, parts in self.words.items():
            ts = [self.part_type(parts[k][0]) if k in parts else "u64" for k in (0, 1)]
            apart = "alignas(8) " if SIZES.get(ts[0], 8) < 8 and SIZES.get(ts[1], 8) < 8 else ""
            self.results[nm] = f"struct {nm} {{\n    {ts[0]} field_0;\n    {apart}{ts[1]} field_8;\n}};"
