"""A member that's read again on one way only.

    T* p3;                                              if (c) {
    if (c) {                                                f(p1);
        f(p1);                                          }
        T* p2 = self->field_30;                         T* p3 = self->field_30;
        p3 = p2;
    } else {
        p3 = p1;            // self->field_30, too
    }

clang keeps the value where nothing wrote to memory since it was read, and reads it anew behind the call in the other arm. The source
reads it once for both. `reloads` is a pass over a lifted function's text (`{"reloads": True}`)."""
from __future__ import annotations

import re

SETS = re.compile(r" +(\w+) = (\w+);")
MAKES = re.compile(r" +([\w:]+(?:<[^;=]*>)?(?: const)?[*&]* ?)\b([pv]\d+) = (.*);")


def reloads(text: str) -> str:
    """The text with each such variable read behind the `if`."""
    lines = text.split("\n")
    k = 0
    while k < len(lines):
        m = re.fullmatch(r"( *)([\w:]+(?:<[^;=]*>)?[*&]* ?)\b([pv]\d+);", lines[k])
        if m and (r := reload(lines, k + 1, *m.groups())) is not None:
            a, b, new = r
            lines[k:b] = [*lines[k + 1:a], *new]
            k = max(k - 1, 0)
        else:
            k += 1
    return "\n".join(lines)


def reload(lines: list[str], i: int, pad: str, kind: str, name: str):
    """(the line of the `if`, the line behind it, the lines in its place) for the variable declared in front of lines[i]."""
    while i < len(lines) and re.fullmatch(rf"{pad}[\w:<>*& ]+ [pvl]\d+;", lines[i]):       # the next variables' declarations
        i += 1
    if i >= len(lines) or not (re.match(rf"{pad}if \(.*\) {{$", lines[i])):
        return None
    ends = [j for j in range(i + 1, len(lines)) if lines[j] in (pad + "}", pad + "} else {")][:2]
    if len(ends) < 2 or not lines[ends[0]].endswith("else {") or lines[ends[1]] != pad + "}" or any(
            lines[j].startswith(pad + "}") for j in range(i, ends[0])):
        return None
    arms = lines[i + 1:ends[0]], lines[ends[0] + 1:ends[1]]
    for x, y, first in ((*arms, True), (*arms[::-1], False)):
        if len(y) != 1 or len(x) < 2 or not (old := SETS.fullmatch(y[0])) or old[1] != name:
            continue
        new, made = SETS.fullmatch(x[-1]), MAKES.fullmatch(x[-2])
        if not new or new[1] != name or not made or made[2] != new[2] or "(" in re.sub(r"\w+_cast<[^()]*>\(", "", made[3]) or not re.search(r"->|^\*", made[3]):
            continue
        if not any((d := MAKES.fullmatch(ln)) and d[2] == old[2] and d[3] == made[3] for ln in lines[:i]):
            continue
        head = lines[i] if first else turned(lines[i])
        if head is None:
            continue
        rest = [head, *x[:-2], pad + "}"] if len(x) > 2 else []
        return i, ends[1] + 1, [*rest, f"{pad}{kind}{name} = {made[3]};"]
    return None


def turned(line: str) -> str | None:
    """The `if` with the opposite condition, of one test."""
    m = re.fullmatch(r"( *if \()(.*)(\) \{)", line)
    if m and not re.search(r"&&|\|\|", m[2]):
        for a, b in ((" == ", " != "), (" != ", " == ")):
            if m[2].count(a) == 1 and b not in m[2]:
                return m[1] + m[2].replace(a, b) + m[3]
        if m[2][0] == "!":
            return m[1] + m[2][1:] + m[3]
        if re.fullmatch(r"\w+(?:\(.*\))?", m[2]):
            return m[1] + "!" + m[2] + m[3]
    return None
