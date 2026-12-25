"""Calls whose result is a small struct, read a member at a time.

    u64 r0 = Unk_13586b0(p0, key);                  struct Unk_13586b0_Pieces { u8 field_0; u32 field_4; };
    if (!static_cast<u8>(r0)) { ... }               Unk_13586b0_Pieces r0 = Unk_13586b0(p0, key);
    field_150 = r0 >> 0x20;                         if (!r0.field_0) { ... } field_150 = r0.field_4;

Eight bytes come back in x0 either way. But clang takes a struct apart right after the call (`tst w0, #0xff ; lsr x21, x0, #0x20`) and
keeps the members, where it keeps the whole number and shifts it at each use. `with_pieces` does it for the results of which nothing
but such parts are read. A function that only hands such a result on, or 0, returned nothing: what's in x0 is what the last call left."""
from __future__ import annotations

import copy
import re

from .lowresults import declared

CALL = re.compile(r"^ +(?:u64 )?(r\d+) = (?:[^\n;()]*(?:\([^\n;()]*\))*[^\n;()]*(?:->|\.))?(\w+)\([^\n]*;\n", re.M)
WIDTH = {"u8": 1, "s8": 1, "u16": 2, "s16": 2, "u32": 4, "s32": 4}


def pieces(func: str, r: str) -> list | None:
    """[(start, end, offset, size)] of the parts of the number r that the function reads, or None if it reads all of it."""
    out = []
    part = re.compile(rf"\({r} & 0xff(?P<z>0*)\) != 0|static_cast<u32>\({r}\) >> (?P<w>0x10|8|0x18)\b|(?:static_cast<(?P<c>[us]\d+)>\()?\b{r}(?: >> (?P<s>0x[0-9a-f]+|\d+))?"
                      rf"(?: & (?P<m>0x[0-9a-f]+|\d+))?(?P<e>\)?)")
    for m in re.finditer(rf"\b{r}\b", func):
        if re.match(r" = ", func[m.end():]):
            continue
        k = next((x for x in part.finditer(func, func.rfind("\n", 0, m.start())) if x.start() <= m.start() < x.end()), None)
        if k is None:
            return None
        if k["z"] is not None:
            off, size, end = len(k["z"]) // 2, 1, k.end()
            if len(k["z"]) % 2:
                return None
        elif k["w"]:
            off, end = int(k["w"], 0) // 8, k.end()
            size = 4 - off
        else:
            bit, mask = int(k["s"] or "0", 0), int(k["m"] or "0", 0)
            if bit % 8 or k["c"] and (not k["e"] or k["c"] not in WIDTH) or not k["c"] and not k["s"] or mask & mask + 1:
                return None
            sizes = [WIDTH[k["c"]]] if k["c"] else []
            sizes += [(mask.bit_length() + 7) // 8] if mask else []
            off, end = bit // 8, k.end() if k["c"] else k.end("m") if k["m"] else k.end("s")
            size = min([8 - off, *sizes])
            if mask and mask.bit_length() % 8 or not sizes and size not in (1, 2, 4):
                return None
        out.append((k.start(), end, off, size))
    return out


def unreturned(func: str) -> str:
    """The function without the result of a call that it only hands on."""
    head = re.search(r"^u64( [\w:]+\([^\n]*\{\n)", func, re.M)
    back = re.findall(r"^ +return (\w+);\n", func, re.M)
    if head is None or len(back) != 1 or len(re.findall(r"\breturn\b", func)) != 1 or not back[0].startswith("v"):
        return func
    sets = re.findall(rf"^ +(?:u64 )?{back[0]} = ([^\n]*);$", func, re.M)
    if not sets or any(not re.fullmatch(r"0|r\d+", x) for x in sets) or not {*sets} - {"0"}:
        return func
    if len(re.findall(rf"\b{back[0]}\b", func)) != len(sets) + 1 + len(re.findall(rf"^ +u64 {back[0]};$", func, re.M)):
        return func
    func = re.sub(rf"^ +(?:return {back[0]}|u64 {back[0]}|(?:u64 )?{back[0]} = \w+);\n", "", func, flags=re.M)
    func = func.replace(head[0], f"void{head[1]}")
    for r in {*sets} - {"0"}:
        if len(re.findall(rf"\b{r}\b", func)) == 1:
            func = re.sub(rf"^( +)u64 {r} = ", r"\1", func, flags=re.M)
    return re.sub(r" else \{\n +\}", "", func)


def with_pieces(decls, func: str):
    """(declarations, function) with structs for the results that are read in parts, or None."""
    calls, found = {}, {}
    new = unreturned(func)
    for m in CALL.finditer(new):
        calls.setdefault(m[2], set()).add(m[1])
    d = copy.copy(decls)
    d.ext, d.structs = dict(d.ext), {k: copy.copy(x) for k, x in d.structs.items()}
    for x in d.structs.values():
        x.methods = dict(x.methods)
    for name, rs in calls.items():
        parts = {r: pieces(new, r) for r in rs}
        if any(p is None for p in parts.values()) or (at := declared(d, name, "u64")) is None or at[0] is not d.ext:
            continue
        offs = sorted({(o, s) for p in parts.values() for _, _, o, s in p})
        starts = sorted({o for o, _ in offs})
        if len(starts) < 2 or len(starts) > 6:
            continue
        size = {o: min(max(s for x, s in offs if x == o), next((n - o for n in starts if n > o), 8 - o), o & -o or 8) for o in starts}
        if any(s not in (1, 2, 4) for s in size.values()):
            continue
        own = f"{name}_Pieces"
        members = "".join(f"    u{8 * s} field_{o:x};\n" for o, s in size.items())
        d.ext[at[1]] = f"struct {own} {{\n{members}}};\n" + re.sub(rf"\bu64 {name}\(", f"{own} {name}(", d.ext[at[1]])
        found |= {r: own for r in rs}
    if not found:
        return None
    for r, own in found.items():
        for start, end, off, _ in sorted(pieces(new, r), reverse=True):
            test = " != 0" if new[start:end].endswith(" != 0") else ""
            new = f"{new[:start]}{r}.field_{off:x}{test}{new[end:]}"
        new = re.sub(rf"^( +)u64 {r}(?= = |;)", rf"\1{own} {r}", new, flags=re.M)
    return d, new
