"""A switch whose cases all return but one: `switch (x) { case 1: return 5; case 2: break; ... } rest; return 0;`.

What the case does after the switch is the same graph as in it, and clang may still lay it out first. The source shows in the
order of the objects on the stack: what the rest builds is below what the cases build (0x7101684dc0: the results that the cases
pass by value, then the flags of the rest)."""
from __future__ import annotations

import re

LABEL = re.compile(r"    (?:case [^:]+(?:::[^:]+)*|default):(?: \{)?$")


def cases_of(lines: list[str]):
    """(start, end, [(first line, end)] of the cases) of the switch that ends the function, None without one."""
    if len(lines) < 4 or lines[-1] != "}" or lines[-2] != "    }":
        return None
    end = len(lines) - 2
    start = next((i for i in range(end - 1, 0, -1) if re.match(r"    \S", lines[i]) and not LABEL.match(lines[i]) and lines[i] != "    }"), None)
    if start is None or not lines[start].startswith("    switch ("):
        return None
    groups, i = [], start + 1
    while i < end:
        first = i
        while i < end and LABEL.match(lines[i]):
            i += 1
        if i == first:
            return None
        while i < end and not LABEL.match(lines[i]):
            i += 1
        groups.append((first, i))
    return start, end, groups


def body(lines: list[str], group) -> tuple[list[str], list[str]]:
    """The labels of a case and its statements."""
    first, end = group
    k = first
    while LABEL.match(lines[k]):
        k += 1
        if lines[k - 1].endswith("{"):
            break
    inside = lines[k:end]
    if lines[k - 1].endswith("{"):
        if inside[-1:] != ["    }"]:
            return lines[first:k], []
        inside = inside[:-1]
    return [x.removesuffix(" {") for x in lines[first:k]], inside


def after_cases(text: str) -> list[str]:
    """The text with each of the switch's cases in turn after it."""
    lines = text.rstrip("\n").split("\n")
    found = cases_of(lines)
    if found is None or any(re.match(r"\s*(?:\w+:$|goto |break;)", x) for x in lines[found[0]:]):
        return []
    start, end, groups = found
    parts = [body(lines, g) for g in groups]
    if len(parts) < 2 or any(not b or not re.match(r"        return\b", b[-1]) for _, b in parts):
        return []
    out = []
    for i, (labels, inside) in enumerate(parts):
        if len(inside) < 2:
            continue            # a `return` alone builds nothing
        rest = lines[:groups[i][0]] + labels + ["        break;"] + lines[groups[i][1]:end + 1]
        out.append("\n".join([*rest, *(x[4:] if x.startswith("    ") else x for x in inside), "}"]) + "\n")
    return out
