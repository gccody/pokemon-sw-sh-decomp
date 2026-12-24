"""What Pia's functions are told that write an object into a log: `location.vf4(Unk_1653bb0_flags(0x20000));`.

The functions are empty in the game (a `ret` alone), but a caller still builds the flags for them on the stack: a number of
64 bits and a zero of 32 (lib/pia/common/Unk_1653bb0_flags.h). It's a temporary of the call, so its place on the stack is
free again after the statement."""
from __future__ import annotations

from .ir import Val

PRINTED = "nn::pia::Unk_1653bb0_flags"


class Printouts:
    """The part of `Shaper` that finds them."""

    def printouts(self):
        found = False
        for b in self.f.blocks:
            for c in [v for v in b.ops if v.op == "call" and not v.snap and v.imm is not None and self.env.empty(v.imm)]:
                for i, x in enumerate(c.a):
                    x = self.resolve(x)
                    if x.op == "local" and (flags := self.printed_flags(b, c, x)) is not None:
                        e = Val("temp", [flags], 8, (PRINTED, "make"), blk=b)
                        e.n, e.pc = c.n - 0.25, c.pc
                        c.a = [*c.a[:i], e, *c.a[i + 1:]]
                        self.temp_classes.add(PRINTED)
                        found = True
                        break
        return found

    def printed_flags(self, b, c, x):
        """The number in the flags at x that b builds for its call c; their two stores go."""
        mine = {}
        for v in reversed(b.ops[:b.ops.index(c)]):
            if v.op == "store" and len(v.a) == 2 and self.resolve(v.a[0]) is x:
                mine.setdefault(tuple(v.imm[:2]), v)
            elif any(y is not None and self.resolve(y) is x for y in v.a):
                break
        if not {(0, 8), (8, 4)} <= mine.keys():
            return None
        flags, zero = (self.resolve(mine[k].a[1]) for k in ((0, 8), (8, 4)))
        if flags.op != "const" or zero.op != "const" or zero.imm:
            return None
        for k in ((0, 8), (8, 4)):
            b.ops.remove(mine[k])
        return flags

