"""pead's strings that a function makes for a call.

`f(n, "pia lan heap")` makes a `pead::SafeStringBase<char>` of the text on the stack: its vtable's address and the
text's are stored by the constructor, inline, and read back by nobody. The lifter sees two stores to a slot (or to two:
the vtable's comes first, before other arguments) and an object of the class passed on. `strung` writes the temporary.
"""
from __future__ import annotations

import copy
import re

VTABLE, CLASS, HEADER = "_ZTVN4pead14SafeStringBaseIcEE", "pead::SafeStringBase<char>", "<pia/common/SafeStringBase.h>"
FAR = 16        # lines between the two stores


def pad(x: str) -> int:
    return len(x) - len(x.lstrip(" "))


def end(lines: list[str], i: int) -> int:
    """The line that ends the block of the line i."""
    n = pad(lines[i])
    return next((k for k in range(i + 1, len(lines)) if lines[k].strip() and pad(lines[k]) < n), len(lines))


def strung(func: str, vt: str) -> str:
    """The function with the class `vt`'s (`Unk_<vtable>`) objects made by the string's constructor."""
    lines, k = func.split("\n"), 0
    while (i := next((i for i in range(k, len(lines)) if re.fullmatch(rf" *new \(&\w+\) {vt}(\(\))?;", lines[i])), None)) is not None:
        k = i + 1
        new = made(lines, i)
        if new is not None:
            lines, k = new, i
    return "\n".join(lines)


def made(lines: list[str], i: int):
    """The lines with the string whose vtable the line i stores made whole, or None."""
    x = re.search(r"&(\w+)", lines[i])[1]
    types = {m[2]: m[1] for v in lines if (m := re.fullmatch(r" +([\w:]+) (l\d+);", v))}
    j, y, text = None, None, None
    for q in range(i + 1, min(i + FAR, len(lines))):
        m = re.fullmatch(r" *(\w+)\.field_8 = (.+);", lines[q])
        if m and (m[1] == x or types.get(m[1], "?").rstrip("_") == types.get(x, "").rstrip("_")):
            j, y, text = q, m[1], m[2]
            break
        if re.search(rf"\b{x}\b", lines[q]):
            return None
    if j is None or re.search(r"\w\(", re.sub(r"\b\w+_cast<[^<>]*>\(", "", text)):
        return None
    stop = next((q for q in range(j + 1, end(lines, j)) if re.fullmatch(rf" *(new \(&{y}\) .*|{y}\.field_8 = .*);", lines[q])), end(lines, j))
    uses = [q for q in range(j + 1, stop) if re.search(rf"\b{y}\b", lines[q])]
    if not uses or any(re.search(rf"\b{y}\.", lines[q]) for q in uses) or pad(lines[uses[0]]) != pad(lines[j]) and len(uses) > 1:
        return None
    ref = f"*reinterpret_cast<{CLASS}*>(&{y})"
    s = " " * pad(lines[j])
    out = [*lines]
    if len(uses) == 1 and out[uses[0]].count(ref) == 1 and len(re.findall(rf"\b{y}\b", out[uses[0]])) == 1:
        out[uses[0]] = out[uses[0]].replace(ref, f"{CLASS}({text})")
        out[j] = None
    else:
        nm = f"{y}_s"
        for q in uses:
            out[q] = re.sub(rf"\b{y}\b", nm, out[q].replace(ref, nm))
        out[j] = f"{s}{CLASS} {nm}({text});"
        if stop != end(lines, j):           # it's made again: each in its own block
            out[j:uses[-1] + 1] = [f"{s}{{", *("    " + v for v in out[j:uses[-1] + 1]), f"{s}}}"]
    out[i] = None
    return tidy([v for v in out if v is not None], {x, y})


def tidy(lines: list[str], names: set[str]) -> list[str]:
    """Without the variables that nothing names any more and empty blocks."""
    for nm in names:
        at = [q for q, v in enumerate(lines) if re.search(rf"\b{nm}\b", v)]
        if len(at) == 1 and re.fullmatch(rf" +[\w:]+ {nm};", lines[at[0]]):
            del lines[at[0]]
    q = 0
    while q < len(lines) - 1:
        if lines[q].strip() == "{" and lines[q + 1].strip() == "}":
            del lines[q:q + 2]
            q = max(q - 1, 0)
        else:
            q += 1
    return lines


def with_strings(decls, func: str, data_names: dict):
    """(declarations, function) with these temporaries, by the vtable's name in data/data_symbols.csv."""
    a = next((a for a, names in data_names.items() if VTABLE in names), None)
    vt = a and f"Unk_{a:x}"
    if not vt or f") {vt}" not in func:
        return decls, func
    new = strung(func, vt)
    if new == func:
        return decls, func
    d = copy.copy(decls)
    d.includes = {*d.includes, HEADER}
    for table in ("structs", "raw", "types"):
        have = getattr(d, table)
        gone = [k for k in have if re.fullmatch(rf"{vt}|\w+_Local[0-9a-f]+_*", k) and not re.search(rf"\b{k}\b", new)]
        if gone:
            setattr(d, table, have - {*gone} if isinstance(have, set) else {k: v for k, v in have.items() if k not in gone})
    return d, new
