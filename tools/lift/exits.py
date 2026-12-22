"""Exits written first: `if (a && b) { ...; if (c) { ...; return x; } } return y;` as
`if (!a || !b) { return y; } ...; if (!c) { return y; } ...; return x;`.

A function that checks its arguments with a macro has a `return` of its own for each
check. clang merges the copies, so the graph has one; which one came first in the source
shows in the order of the blocks, and in the frame: the object a `return` builds lies above
the locals that are declared after it."""
from __future__ import annotations


class Exits:
    """The part of `Shaper` that writes them."""

    @staticmethod
    def brief(s) -> bool:
        """Whether a statement is a `return` that can be written twice: of nothing, a constant, or an object made of one."""
        if s[0] in ("break", "continue"):
            return True
        if s[0] != "ret":
            return False
        v = s[1]
        while v is not None and v.op == "temp" and len(v.a) == 1:
            v = v.a[0]
        return v is None or v.op in ("const", "phi", "fconst")

    def exits_first(self, stmts, tail=None):
        """The statements with the exits as guards. `tail`: the brief statement that comes after them, written
        where control gets there."""
        if stmts and self.brief(stmts[-1]):
            tail, stmts = stmts[-1], stmts[:-1]
        out = []
        for i, s in enumerate(stmts):
            last = i == len(stmts) - 1
            if s[0] == "if" and not s[3] and last and tail is not None:
                if len(s[2]) == 1 and s[2][0][0] == tail[0]:
                    return [*out, ("if", s[1], self.exits_first(s[2]), []), tail]
                return [*out, ("if", self.negate(s[1]), [tail], []), *self.exits_first(s[2], tail)]
            if s[0] == "if" and s[3] and last and tail is not None:
                return [*out, ("if", s[1], self.exits_first(s[2], tail), []), *self.exits_first(s[3], tail)]
            if s[0] == "if":
                s = ("if", s[1], self.exits_first(s[2]), self.exits_first(s[3]))
            elif s[0] == "loop":
                s = ("loop", self.exits_first(s[1]))
            elif s[0] == "switch":
                s = (*s[:2], [(k, self.exits_first(x)) for k, x in s[2]])
            out.append(s)
        if tail is not None and not self.leaves(out):
            out.append(tail)
        return out

    def refused_apart(self, stmts):
        """`if (a || b) { return X(); }` as `if (a) { return X(); } if (b) { return X(); }`, where X() is an object and what
        makes it comes right after the tests. clang makes one block of the copies, in the place of the last;
        a block that had been one all along has two ways in, and goes after what follows the `if`."""
        out = []
        for s in stmts:
            if s[0] == "if" and not s[3] and s[1].op == "lor" and len(s[2]) == 1 and self.refusal(s[2][0]):
                work = [s[1]]
                while work:
                    c = work.pop(0)
                    if c.op == "lor":
                        work = [*c.a, *work]
                    else:
                        out.append(("if", c, s[2], []))
                continue
            if s[0] == "if":
                s = ("if", s[1], self.refused_apart(s[2]), self.refused_apart(s[3]))
            elif s[0] == "loop":
                s = ("loop", self.refused_apart(s[1]))
            elif s[0] == "switch":
                s = (*s[:2], [(k, self.refused_apart(x)) for k, x in s[2]])
            out.append(s)
        return out

    def refusal(self, s) -> bool:
        """Whether s returns an object made of a constant in a block laid out before the other way of its test."""
        if s[0] != "ret" or s[1] is None or s[1].op != "temp" or not self.brief(s) or s[1].blk not in self.f.blocks:
            return False
        e = s[1].blk
        return any(p.term[0] == "cond" and all(x is e or x.addr > e.addr for x in p.succ) for p in e.pred)
