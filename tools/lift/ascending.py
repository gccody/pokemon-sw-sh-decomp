"""Initial values in the order of the members' addresses.

A constructor's initializers run in the order the members are declared in, so its constants are stored from the lowest offset
to the highest. clang's store merging, pairing and scheduling leave them in another order in the code, which is the one that the
lifter writes them in: compiled again they are merged and paired differently. A run of statements that store nothing but
constants, parameters or other named values (a `memset` with zeroes too) means the same in any order as long as no two of them
overlap. The object is the function's own or one that it made (`r0->`)."""
from __future__ import annotations

import re

from .unrolled import SIZES

FIELD = r"(?:(?:self|this|r\d+)->)?field_"
STORE = re.compile(rf"^ +(?:(?P<f>{FIELD}[0-9a-f]+) = (?P<v>[^;]+);|memset\((?P<m>&?{FIELD}[0-9a-f]+|self|this|p\d+), 0, 0x(?P<n>[0-9a-f]+)\);"
                   r"|\*reinterpret_cast<(?P<t>[usf]\d+)\*>\(reinterpret_cast<u8\*>\((?:self|this)\) \+ 0x(?P<r>[0-9a-f]+)\) = (?P<w>[^;]+);)$")
ADDRESS = re.compile(rf"^ +void\* (p\d+) = &?{FIELD}([0-9a-f]+);$")
CONSTANT = re.compile(r"a\d+|p\d+_?|r\d+|-?0x[0-9a-f]+|-?\d+|-?\d+\.\d*f?|true|false|nullptr|static_cast<\w+>\(-?(?:0x)?[0-9a-f]+\)")
OFFSET = re.compile(r"field_([0-9a-f]+)$")
MADE = re.compile(r"\b(r\d+)->field_[0-9a-f]+(?: = |[,;])")


def span(line: str, pointers: dict[str, int]) -> tuple[int, int] | None:
    """(where the store of a constant or a parameter starts, its size or 1 where the text doesn't tell it)."""
    m = STORE.match(line)
    if m is None or not CONSTANT.fullmatch(m["v"] or m["w"] or "0"):
        return None
    if m["f"]:
        return int(OFFSET.search(m["f"])[1], 16), 1
    if m["r"]:
        return int(m["r"], 16), SIZES[m["t"]]
    if m["m"] in pointers:
        return pointers[m["m"]], int(m["n"], 16)
    at = OFFSET.search(m["m"])
    return (int(at[1], 16) if at else 0, int(m["n"], 16)) if at or m["m"] in ("self", "this") else None


def run(lines: list[str], i: int) -> list[tuple[int, int, str]]:
    """The stores that `span` takes from line i on, and the addresses taken between them for a memset: (start, size, line)."""
    found, pointers = [], {}
    made = MADE.findall(lines[i])[:1]
    indent = len(lines[i]) - len(lines[i].lstrip())
    for line in lines[i:]:
        if len(line) - len(line.lstrip()) != indent or MADE.findall(line)[:1] != made:
            break
        if m := ADDRESS.match(line):
            pointers[m[1]] = int(m[2], 16)
            found.append((pointers[m[1]], 0, line))
        elif (at := span(line, pointers)) is not None:
            found.append((*at, line))
        else:
            break
    return found


def ascending(text: str) -> str:
    """Every run of such stores in the object, sorted by offset."""
    lines, i = text.split("\n"), 0
    while i < len(lines):
        found = run(lines, i)
        order = sorted(found, key=lambda x: x[0])
        if all(a[0] + a[1] <= b[0] or not a[1] for a, b in zip(order, order[1:])):
            lines[i:i + len(found)] = [x[2] for x in order]
        i += len(found) or 1
    return "\n".join(lines)
