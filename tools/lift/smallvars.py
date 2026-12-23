"""Variables that are a `u8` or `u16`, of which the lifted text says at every use which bits it takes.

    u32 v0 = r0 * 5;                                    u8 v0 = r0 * 5;
    if (static_cast<u8>(v0) != 0) {                     if (v0 != 0) {
        ... static_cast<u8>(v0) ...                         ... v0 ...

clang computes in 32 bits what it keeps in a register, and masks it where it's read, so the instructions don't tell the two
apart by themselves. But of the first form LLVM makes one masked value, which gets a register of its own, and of the second one
an `add w20, ...` with `tst w20, #0xff` and `cmp w8, w20, uxtb`. Variables that are copies of each other, or steps
(`v1 = v0 + 1`), go together. A pass over a lifted function's text (`{"small": n}`: only the group n; False: none)."""
from __future__ import annotations

import re

LOCAL = re.compile(r"^ +(u32|s32|u64) (v\d+)(?: = (.*))?;$", re.M)
SET = r"^ +(?:\w+ )?(v\d+) = (.*);$"
WIDER = re.compile(r"static_cast<(u8|u16)>\(static_cast<(?:u32|u64|s32)>\((\w+)\)\)")
STEP = re.compile(r"(v\d+)(?: [+-] (?:0x[0-9a-f]+|\d+))?")


def groups(text: str) -> list[tuple[str, list[str]]]:
    """(type, names) of the variables of which only the low bits are read."""
    text = WIDER.sub(r"static_cast<\1>(\2)", text)
    names = {m[2] for m in LOCAL.finditer(text)}
    up = {v: v for v in names}
    takes: dict[str, set[str]] = {v: set() for v in names}

    def find(v):
        while up[v] != v:
            v = up[v]
        return v
    for line in text.split("\n"):
        m = re.match(SET, line)
        rest = line
        if m and m[1] in names:
            rest = m[2]
            if (s := STEP.fullmatch(m[2])) and s[1] in names:
                a, b = find(s[1]), find(m[1])
                if a != b:
                    up[a] = b
                    takes[b] |= takes[a]
                continue
            takes[find(m[1])]       # what it's set to is cut off
        elif re.match(r"^ +(?:u32|s32|u64) v\d+;$", line):
            continue
        for x in re.finditer(r"static_cast<(\w+)>\((v\d+)\)|\b(v\d+)\b", rest):
            nm = x[2] or x[3]
            if nm in names:
                takes[find(nm)].add(x[1] if x[1] in ("u8", "u16") else "all")
    out: dict[str, list[str]] = {}
    for v in sorted(names, key=lambda v: int(v[1:])):
        out.setdefault(find(v), []).append(v)
    return [(t, vs) for r, vs in out.items() if len(takes[r]) == 1 and (t := next(iter(takes[r]))) != "all"]


def small(text: str, which) -> str | None:
    """The text with the variables of one group, or of "all", as what they are; None without one."""
    gs = groups(text)
    some = gs if which == "all" else [] if which is False else gs[which:which + 1]
    if not some:
        return None
    text = WIDER.sub(r"static_cast<\1>(\2)", text)
    for t, vs in some:
        for v in vs:
            text = re.sub(rf"^( +)\w+ {v}(?=;| = )", rf"\1{t} {v}", text, flags=re.M)
            text = re.sub(rf"static_cast<{t}>\({v}\)", v, text)
    return text
