"""A variable declared in a block and read after it: `do { u32 r1 = f(); } while (r1 == 0); return r1;`.

The declaration goes in front of the statement that the block is of, and what's left sets it. A pass over a lifted
function's text."""
from __future__ import annotations

import re

DECLARED = re.compile(r"(\s+)((?:const )?[A-Za-z_][\w:<>, *]*?[ *])([prvbf]\d+)(?: = (.*)|);$")
CONTROL = ("return", "goto", "delete", "else", "using", "typedef", "case", "throw")


def closing(lines: list[str], i: int) -> int:
    """The line that closes the block that line i is in."""
    depth = 0
    for k in range(i + 1, len(lines)):
        s = lines[k].strip()
        if s.startswith("}"):
            if not depth:
                return k
            depth -= 1
        if s.endswith("{"):
            depth += 1
    return len(lines) - 1


def opening(lines: list[str], i: int) -> int:
    """The line that opens the statement that line i is in: an `else` goes with its `if`."""
    depth = 0
    for k in range(i - 1, -1, -1):
        s = lines[k].strip()
        if s.endswith("{"):
            if not depth and not s.startswith("}"):
                return k
            depth -= bool(depth)
        if s.startswith("}"):
            depth += 1
    return 0


def outscoped(func: str) -> str | None:
    """The function with such variables declared where they can be read, None without one."""
    lines, done = func.split("\n"), False
    i = 0
    while i < len(lines):
        m = DECLARED.fullmatch(lines[i])
        if m is None or m[2].split()[0] in CONTROL or m[2].rstrip().endswith(("=", ",")):
            i += 1
            continue
        name = re.compile(rf"(?<![\w.>]){m[3]}\b")
        end = closing(lines, i)
        if end >= len(lines) - 2 or not any(name.search(x) for x in lines[end:]) \
                or any((d := DECLARED.fullmatch(x)) is not None and d[3] == m[3] and d[2].split()[0] not in CONTROL for x in lines[end:]):
            i += 1
            continue
        at = opening(lines, i)
        if at <= 0:
            return None
        if m[4] is None:
            del lines[i]
        else:
            lines[i] = f"{m[1]}{m[3]} = {m[4]};"
        pad = re.match(r"\s*", lines[at])[0]
        lines.insert(at, f"{pad}{m[2]}{m[3]};")
        done = True
        i = at          # maybe that isn't far enough out
    return "\n".join(lines) if done else None
