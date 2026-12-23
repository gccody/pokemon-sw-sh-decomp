"""A statement written once for each test that leads to it.

    if (a1 != 3 && a1 != 2) {                   if (a1 == 2) {
        return;                                     f(a0, true, true);
    }                                           } else if (a1 == 3) {
    f(a0, true, true);                              f(a0, true, true);
                                                }

clang makes one operation of the tests of a condition where it can (`(a1 | 1) == 3`). It merges the copies of a statement much
later, when the tests are instructions already. A pass over a lifted function's text (`{"twice": n}`), like posts.py's: 1 has
the tests in their order, 2 the last one first."""
from __future__ import annotations

from .conditions import parts
from .edits import branch, negated, units


def body(lines):
    """(the first line of the function's body, the line that ends it)."""
    i = next((k for k, x in enumerate(lines) if x.endswith(") {") and x[:1] not in " /"), None)
    return None if i is None else (i + 1, next(k for k in range(i, len(lines)) if lines[k] == "}"))


def twice(func: str, how=1) -> str:
    """how: 1 in the order of the tests, 2 the last one first."""
    lines = func.split("\n")
    at = body(lines)
    if at is None:
        return func
    for a in range(at[0], at[1]):
        n = len(lines[a]) - len(lines[a].lstrip())
        if not lines[a].endswith("{") or not (us := units(lines, a, n)) or (arms := branch(lines, *us[0])) is None or arms[2] is not None:
            continue
        cond, yes, p, b = arms[0], arms[1], " " * n, us[0][1]
        if yes == [f"{p}    return;"] and lines[b + 1:b + 2] == ["}"] and n == 4 and lines[b].endswith(";") and " && " in cond:
            tests, yes, b = [negated(x) for x in parts(cond, " && ")], ["    " + lines[b]], b + 1
        elif " || " in cond and " && " not in cond and len(yes) == 1:
            tests = parts(cond, " || ")
        else:
            continue
        if len(tests) > 3 or any("||" in t or "&&" in t for t in tests):
            continue
        if how == 2:
            tests = tests[::-1]
        new = []
        for i, t in enumerate(tests):
            new += [f"{p}if ({t}) {{" if not i else f"{p}}} else if ({t}) {{", *yes]
        return "\n".join([*lines[:a], *new, f"{p}}}", *lines[b:]])
    return func
