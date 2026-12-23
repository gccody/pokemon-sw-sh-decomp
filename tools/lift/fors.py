"""A loop that tests at its top and ends in the function's `return`.

    if (p0 == end) {                                    T* p1 = p0;
        return nullptr;                                 while (p1 != end) {
    }                                                       ...
    T* p1 = p0;                                             p1 = p2;
    do {                                                }
        ...                                             return nullptr;
        p1 = p2;
    } while (p1 != end);
    return nullptr;

clang copies a short `return` for each branch to it, so the test before the loop seems to be another one. The
second form of it has the loop inside the `if` and a `return` after each. A pass over a lifted function's text
(`{"fors": True}`), like assigned.py's.
"""
from __future__ import annotations

import re

NEGATED = {"==": "!=", "!=": "==", "<": ">=", ">=": "<", ">": "<=", "<=": ">"}
SET = re.compile(r"^ *(?:\S.* )?([pv]\d+) = ([^;=]+);$")


def closing(lines: list[str], i: int, pad: str) -> int | None:
    return next((k for k in range(i, len(lines)) if lines[k].startswith(pad + "}")), None)


def tests(first: str, last: str, sets: list[tuple[str, str]]) -> bool:
    """Whether the loop's test `last`, before its first pass, is the condition `first`."""
    for name, value in sets:
        last = re.sub(rf"\b{name}\b", lambda _, v=value: v, last)
    return first == last


def negated(cond: str) -> str | None:
    if "&&" in cond or "||" in cond:
        return None
    m = re.fullmatch(r"(.+?) (==|!=|<|>=|>|<=) (.+)", cond)
    return f"{m[1]} {NEGATED[m[2]]} {m[3]}" if m else None


def loop(lines: list[str], i: int, pad: str):
    """(its variables' first values, the line of `do`, the line of its test, the test) of the loop at the line i, if
    nothing else comes before it."""
    k, sets = i, []
    while k < len(lines) and (m := SET.match(lines[k])) and lines[k].startswith(pad) and lines[k][len(pad)] != " " and "(" not in m[2]:
        sets.append((m[1], m[2]))
        k += 1
    if not sets or lines[k:k + 1] != [pad + "do {"]:
        return None
    end = closing(lines, k + 1, pad)
    m = end and re.fullmatch(rf"{pad}\}} while \((.+)\);", lines[end])
    return (sets, k, end, m[1]) if m else None


def one(lines: list[str], i: int) -> list[str] | None:
    m = re.match(r"^( *)if \((.+)\) \{$", lines[i])
    if not m:
        return None
    pad, cond = m.groups()
    ins, end = pad + "    ", closing(lines, i + 1, pad)
    if end is None or lines[end] != pad + "}":
        return None
    if end == i + 2 and re.match(rf"^{ins}return\b", lines[i + 1]) and (r := loop(lines, end + 1, pad)):
        sets, k, last, test = r
        if (c := negated(cond)) and tests(c, test, sets) and lines[last + 1:last + 2] == [lines[i + 1][4:]]:
            return [*lines[:i], *lines[end + 1:k], f"{pad}while ({test}) {{", *lines[k + 1:last], pad + "}", *lines[last + 1:]]
    elif r := loop(lines, i + 1, ins):
        sets, k, last, test = r
        if tests(cond, test, sets) and last + 2 == end and lines[end + 1:end + 2] == [lines[last + 1][4:]] and re.match(rf"^{ins}return\b", lines[last + 1]):
            return [*lines[:i], *(x[4:] for x in lines[i + 1:k]), f"{pad}while ({test}) {{", *(x[4:] for x in lines[k + 1:last]), pad + "}", *lines[end + 1:]]
    return None


def fors(text: str) -> str:
    lines = text.split("\n")
    for i in reversed(range(len(lines))):
        if (r := one(lines, i)) is not None:
            lines = r
    return "\n".join(lines)
