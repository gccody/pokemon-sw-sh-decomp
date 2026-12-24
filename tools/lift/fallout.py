"""Arms that run on to one `return` after them, where the lifted text returns the same constant in each.

`if (a) { ...; return 5; } ...; return 5;` and `if (a) { ... } else { ... } return 5;` give the same blocks, but the constant is
then set in a block of its own, not among what the arm ends with: clang puts `mov w0, #5` in another place of the arm
(0x7101703f90, `str ; stp ; mov w0, #5` for a step that is set just before)."""
from __future__ import annotations

import re
from collections import Counter

from .edits import branch, negated, units
from .oneexit import closed, deeper, told

RETURN = re.compile(r"( *)return (-?\w+|\{-?\w+\});$")


def has(lines, value) -> bool:
    return any((m := RETURN.match(x)) and m[2] == value for x in lines)


def runs_on(lines: list[str], n: int, value: str, turn=False) -> list[str]:
    """The statements (at the indentation n), which always leave, with nothing where they return `value` at the end of arms.
    `turn`: with what follows an arm that left before that arm."""
    out = []
    for a, b in units(lines, 0, n):
        if b == a + 1:
            if b == len(lines) and (m := RETURN.match(lines[a])) and m[2] == value:
                return out
            out.append(lines[a])
            continue
        arms = branch(lines, a, b) if has(lines[a:b], value) else None
        if arms is None:
            out += lines[a:b]
            continue
        cond, yes, no, rest = arms[0], arms[1], arms[2] or [], deeper(lines[b:])
        if closed(yes, 0, n + 4):
            no = no + rest if not closed(no, 0, n + 4) else no
        elif closed(no, 0, n + 4):
            yes = yes + rest
        else:
            out += lines[a:b]
            continue
        yes, no = runs_on(yes, n + 4, value, turn), runs_on(no, n + 4, value, turn)
        if turn and rest and yes and no:
            cond, yes, no = negated(cond), no, yes
        return out + (told(cond, yes, no, n) if yes or no else [])
    return out


def lists(lines):
    """(first line, end, indentation) of the lists of statements that are a function's, a case's or a loop's, the last ones first."""
    for e in range(len(lines) - 1, 0, -1):
        if lines[e].strip() != "}" or not lines[e - 1].strip():
            continue
        n = len(lines[e]) - 1 + 4
        s = next((i for i in range(e - 1, -1, -1) if lines[i].strip() and len(lines[i]) - len(lines[i].lstrip()) < n), None)
        if s is not None and lines[s].endswith("{") and not re.match(r" *(?:\} else|if \()", lines[s]):
            yield s + 1, e, n


def run_on(text: str) -> list[str]:
    """The text with each list of statements that returns one constant in several places returning it at its end: all of them,
    then one of them each; each of these with the arms in both orders."""
    lines, found = text.rstrip("\n").split("\n"), []
    for s, e, n in lists(lines):
        body = lines[s:e]
        if found and e > found[-1][0] or not closed(body, 0, n):
            continue
        values = Counter(m[2] for x in body if (m := RETURN.match(x)))
        for value, count in values.most_common(2):
            ways = [[*runs_on(body, n, value, turn), " " * n + f"return {value};"] for turn in (False, True)]
            if count > 1 and ways[0] != body and sum(has([x], value) for x in ways[0]) < count:
                found.append((s, e, ways))
                break
    out = []
    for some in ([found] if found else []) + ([[x] for x in found] if len(found) > 1 else []):
        for k in (0, 1):
            new = list(lines)
            for s, e, ways in some:
                new[s:e] = ways[k]
            out.append("\n".join(new) + "\n")
    return list(dict.fromkeys(out))
