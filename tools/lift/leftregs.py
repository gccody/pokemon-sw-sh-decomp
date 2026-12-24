"""Arguments that a call doesn't set: the register holds whatever was left in it.

There are two reasons. The callee doesn't take it: its own code never reads the register, or only passes it on, and its
parameters are a guess, so the call says that there's an empty class there (`given`) or nothing. Or the callee does
read it, and the caller passes a variable that has no value yet."""
from __future__ import annotations

from .ir import LiftError, Val
from .sigs import EMPTY

COPIES = {"phi", "zext", "sext", "trunc"}


class LeftOver(LiftError):
    """`given`: {address of a callee: {index of a parameter that nothing is passed for: `EMPTY`}}."""

    def __init__(self, given):
        super().__init__("reads undef")
        self.given = given

    def options(self, given: tuple) -> tuple:
        """The option `given` with these besides."""
        out = {t: dict(types) for t, types in given}
        for t, types in self.given.items():
            out.setdefault(t, {}).update(types)
        return tuple((t, tuple(sorted(types.items()))) for t, types in sorted(out.items()))


def never_set(v, resolve) -> bool:
    """Whether no way gives v a value."""
    work, seen = [v], set()
    while work:
        v = resolve(work.pop())
        if v.n in seen:
            continue
        seen.add(v.n)
        if v.op in COPIES:
            work += v.a
        elif v.op not in ("undef", "init"):
            return False
    return True


def left_over(calls, env, resolve) -> bool:
    """Gives the arguments of `calls` that nobody sets a value of their own, `undef` with the register's name; LeftOver
    where the callee doesn't take them. Whether there are any."""
    given, found = {}, False
    for c in calls:
        if not isinstance(c.imm, int) or c.snap:
            continue
        some = [k for k, x in enumerate(c.a) if never_set(x, resolve)]
        regs = env.signature(c.imm) if some else ()
        for k in some:
            if k >= len(regs) or regs[k][0] not in "xwsd":
                continue
            r = regs[k]
            if (i := env.not_taken(c.imm, r)) is not None:
                given.setdefault(c.imm, {})[i] = EMPTY
                continue
            c.a[k] = Val("undef", (), 4 if r[0] in "ws" else 8, "left", r[0] in "sd", c.blk)
            found = True
    if given:
        raise LeftOver(given)
    return found
