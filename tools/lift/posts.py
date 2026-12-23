"""A loop's variable that steps where its old value is used.

    u32 v1 = v0 + 1;                                    if (!f(p, v0++)) {
    if (!f(p, v0)) {                                        return false;
        return false;                                   }
    }
    v0 = v1;

As a value of its own the sum has one use, at the end of the loop, and clang moves it there, behind the call. Where
the original adds before the call, the variable itself had its new value by then. With more than one use of the old
value that is what gets a name, `u32 v1 = v0++;`. A pass over a lifted function's text (`{"posts": True}`), like
assigned.py's.
"""
from __future__ import annotations

import re

NEXT = re.compile(r"^( *)(\S.*?)([ *])([pv]\d+) = ([pv]\d+) \+ 1;$")
LOOP = re.compile(r"^ *(?:do|for \(;;\)|while \(.*\)) \{$")


def word(name: str) -> re.Pattern:
    return re.compile(rf"\b{name}\b")


def one(lines: list[str], i: int) -> list[str] | None:
    """The lines with the step that the line i computes made there."""
    m = NEXT.match(lines[i])
    if not m:
        return None
    pad, ty, _, new, old = m.groups()
    head = next((k for k in range(i - 1, -1, -1) if len(lines[k]) - len(lines[k].lstrip()) < len(pad)), None)
    if head is None or not LOOP.match(lines[head]):
        return None
    out = lines[head][:len(pad) - 4] + "}"
    end = next((k for k in range(i, len(lines)) if lines[k].startswith(out)), None)
    step = next((k for k in range(i + 1, end or 0) if lines[k] == f"{pad}{old} = {new};"), None)
    if step is None or any(word(old).search(x) for x in lines[end + 1:]) or any(word(new).search(x) for x in lines[end + 1:]) \
            or any(re.search(rf"\b{old} = ", x) for x in (*lines[i + 1:step], *lines[step + 1:end])):
        return None
    mid, rest = lines[i + 1:step], [word(new).sub(old, x) for x in lines[step + 1:end + 1]]
    if any(word(new).search(x) for x in mid):
        return None
    uses = [(k, u) for k, x in enumerate(mid) for u in word(old).finditer(x)]
    if len(uses) == 1 and mid[uses[0][0]].startswith(pad) and mid[uses[0][0]][len(pad)] not in " }":
        k, u = uses[0]
        mid[k] = f"{mid[k][:u.start()]}{old}++{mid[k][u.end():]}"
        return [*lines[:i], *mid, *rest, *lines[end + 1:]]
    if not uses:
        return None
    star = "" if ty.endswith("*") or m[3] != "*" else "*"
    return [*lines[:i], f"{pad}{ty}{star} {new} = {old}++;", *(word(old).sub(new, x) for x in mid), *rest, *lines[end + 1:]]


def posts(text: str) -> str:
    lines = text.split("\n")
    for i in reversed(range(len(lines))):
        if (r := one(lines, i)) is not None:
            lines = r
    return "\n".join(lines)
