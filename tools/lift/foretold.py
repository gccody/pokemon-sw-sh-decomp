"""Addresses of members that the source took before the calls ahead of their use.

    add x21, x19, #0xa0 ; ... ; bl f ; ... ; mov x0, x21 ; bl memset

An address that costs one `add` is made again where it's needed, unless the source named it (`this` of a member whose inline
constructor or destructor calls something first, a reference bound before the call that uses it): then it stays in a
callee-saved register over the calls. The lifted text writes the address at its use. `offsets` reads from the code which
members have theirs in such a register, `ways` lists where in the text it could have been taken, and `foretold` takes it there
(`{"foretold": (offset, which use, calls back)}`)."""
from __future__ import annotations

import re

MEMBER = re.compile(r"(?<=[(, ])(&?(?:((?:self|this|[par]\d+_?))->)?field_([0-9a-f]+))(?=[,)])")
ARRAY = re.compile(r"^ +[\w:<>*]+ (field_[0-9a-f]+)\[", re.M)
NAMED = re.compile(r"auto\* q\d+ = ")
NEAREST = 4         # calls before a use that are each tried


def offsets(words: list[int]) -> set[int]:
    """The immediates of `add x19..x28, xN, #imm` with a call further on."""
    calls = [i for i, w in enumerate(words) if w >> 26 == 0x25 or w & 0xFFFFFC1F == 0xD63F0000]
    return {(w >> 10 & 0xFFF) << (12 if w >> 22 & 1 else 0) for i, w in enumerate(words)
            if w >> 23 == 0x122 and 19 <= w & 31 <= 28 and w >> 5 & 31 != 31 and calls and i < calls[-1]}


def depth(line: str) -> int:
    return len(line) - len(line.lstrip())


def places(classes: str, text: str, at: set[int]) -> dict[tuple[int, int, int], tuple[int, int, int]]:
    """(offset, which of its uses, calls back) -> (line of the use, column, line that the address can be taken before)."""
    arrays, lines, out, uses = set(ARRAY.findall(classes)), text.split("\n"), {}, {}
    for i, line in enumerate(lines):
        for m in MEMBER.finditer(line) if line.endswith(";") else ():
            off = int(m[3], 16)
            if off not in at or not m[1].startswith("&") and f"field_{m[3]}" not in arrays:
                continue
            n = uses[off] = uses.get(off, 0) + 1
            back = 0
            for j in range(i - 1, 0, -1):
                before = lines[j]
                if depth(before) < depth(line) or m[2] and re.search(rf"\b{m[2]}(?: = |;$)", before):
                    break
                if depth(before) == depth(line) and "(" in before and before.endswith(";"):
                    back += 1
                    out[off, n, back] = i, m.start(1), j
    return out


def ways(classes: str, text: str, words: list[int]) -> list[tuple[int, int, int]]:
    """The addresses that can be taken earlier, for the option: before each of the nearest calls, and before the farthest."""
    found = list(places(classes, text, offsets(words)))
    return [w for w in found if w[2] <= NEAREST or (*w[:2], w[2] + 1) not in found]


def foretold(classes: str, text: str, way: tuple[int, int, int]) -> str:
    """The text with the address of a way in a local, or as it is where that way isn't there."""
    if (place := places(classes, text, {way[0]}).get(way)) is None:
        return text
    i, column, j = place
    lines = text.split("\n")
    m = MEMBER.match(lines[i], column)
    name = f"q{len(NAMED.findall(text))}"
    lines[i] = lines[i][:column] + name + lines[i][m.end(1):]
    lines.insert(j, f"{' ' * depth(lines[j])}auto* {name} = {m[1]};")
    return "\n".join(lines)
