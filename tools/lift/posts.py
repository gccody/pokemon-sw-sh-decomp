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

`appended` does the same for a count that only one arm of an `if` steps (`{"appended": True}`):

    u8 v3;                                              if (f(p)) {
    if (f(p)) {                                             l0[v2++] = g(p);
        l0[v2] = g(p);                                  }
        v3 = v2 + 1;
    } else {
        v3 = v2;
    }
    v2 = v3;
"""
from __future__ import annotations

import re

from .conditions import opposite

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


def stepped(lines: list[str], i: int) -> list[str] | None:
    """The lines with the count that the `if` at the line i steps in its first arm, or its second one, stepped there."""
    m = re.fullmatch(r"( *)if \(.*\) \{", lines[i])
    if not m:
        return None
    pad, ins = m[1], m[1] + "    "
    ends = [k for k in range(i + 1, len(lines)) if re.match(rf"{pad}\S", lines[k])][:2]
    if len(ends) < 2 or lines[ends[0]] != pad + "} else {" or lines[ends[1]] != pad + "}":
        return None
    arms = [lines[i + 1:ends[0]], lines[ends[0] + 1:ends[1]]]
    for a, b in ((0, 1), (1, 0)):
        k = next((k for k, x in enumerate(arms[a]) if re.fullmatch(rf"{ins}(v\d+) = (v\d+) \+ 1;", x)), None)
        if k is None:
            continue
        new, old = re.findall(r"v\d+", arms[a][k])
        if arms[b].count(f"{ins}{new} = {old};") != 1:
            continue
        own = next((n for n in range(i - 1, -1, -1) if re.fullmatch(rf"{pad}\w+ {new};", lines[n])), None)
        back = next((n for n in range(ends[1] + 1, len(lines)) if lines[n] == f"{pad}{old} = {new};"), None)
        if own is None or back is None or any(word(old).search(x) for x in lines[ends[1] + 1:back]) or len(word(new).findall("\n".join(lines))) != 4:
            continue
        arms[b].remove(f"{ins}{new} = {old};")
        arm = arms[a]
        del arm[k]
        at = next((n for n in range(k - 1, -1, -1) if word(old).search(arm[n])), None)
        sub = re.compile(rf"\[(?:static_cast<\w+>\()?{old}\)?\](?= = )")
        if at is not None and arm[at].startswith(ins) and arm[at][len(ins)] != " " and len(word(old).findall(arm[at])) == 1 and sub.search(arm[at]):
            arm[at] = sub.sub(f"[{old}++]", arm[at])
        else:
            arm.insert(k, f"{ins}++{old};")
        head = lines[i]
        if not arms[0]:
            c = opposite(head[len(pad) + 4:-3])
            if c is None:
                return None
            head, arms = f"{pad}if ({c}) {{", [arms[1], []]
        return [*lines[:own], *lines[own + 1:i], head, *arms[0], *([pad + "} else {", *arms[1]] if arms[1] else []), pad + "}",
                *lines[ends[1] + 1:back], *lines[back + 1:]]
    return None


def appended(text: str) -> str:
    lines = text.split("\n")
    for i in reversed(range(len(lines))):
        if i < len(lines) and (r := stepped(lines, i)) is not None:
            lines = r
    return "\n".join(lines)
