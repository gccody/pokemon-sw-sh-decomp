"""Two names compared, as the inline function that does it.

    u64 v0 = 0;                                         if (Unk_Equal<0x1c>(p1, a1)) {
    for (;;) {                                              return p0;
        u8 v1 = static_cast<u8*>(p1)[v0];               }
        if (v1 != static_cast<u8*>(a1)[v0]) {
            break;
        }
        if (v1 == 0 || v0 + 1 >= 0x1c) {
            return p0;
        }
        v0 = v0 + 1;
    }

Written out, the loop's last test leaves it from its end, so clang knows how often it runs and unrolls it. The
names of a fixed size that nw's layouts and Pia's heaps compare have a loop with three ways out instead. A pass over a
lifted function's text, like assigned.py's.
"""
from __future__ import annotations

import re

EQUAL = """template <u64 N>
inline bool Unk_Equal(const char* a, const char* b) {
    for (u64 i = 0; i < N; ++i) {
        if (a[i] != b[i]) {
            return false;
        }
        if (a[i] == 0) {
            return true;
        }
    }
    return true;
}"""
NUM = r"(?:static_cast<\w+>\()?(0x[0-9a-f]+|\d+)\)?"
ENDS = re.compile(r"^ *(return\b.*|break;|continue;|goto \w+;)$")


def at_zero(expr: str, i: str) -> str | None:
    """The address that `expr` reads where the index i is 0."""
    if expr.endswith(f"[{i}]") and not re.search(rf"\b{i}\b", expr[:-len(i) - 2]):
        expr = expr[:-len(i) - 2]
        m = re.fullmatch(r"static_cast<u8\*>\((\w+)\)", expr)
        return f"reinterpret_cast<const char*>({m[1] if m else expr})"
    new, n = re.subn(rf"reinterpret_cast<u8\*>\((\w+)\) \+ {i}\b", r"\1", expr)
    return f"reinterpret_cast<const char*>(&{new})" if n == 1 and not re.search(rf"\b{i}\b", new) else None


def block(lines: list[str], i: int, pad: str) -> tuple[list[str], int] | None:
    """The body of the `{` that the line i opens at the indentation `pad`, and the line after it."""
    end = next((k for k in range(i + 1, len(lines)) if lines[k].startswith(pad + "}")), None)
    return (lines[i + 1:end], end + 1) if end is not None and lines[end] == pad + "}" else None


def one(lines: list[str], i: int) -> list[str] | None:
    """The lines with the comparison whose index is set at the line i."""
    m = re.match(r"^( *)(?:\w+ )?(v\d+) = 0;$", lines[i])
    if not m or lines[i + 1:i + 2] not in ([m[1] + "for (;;) {"], [m[1] + "do {"]):
        return None
    pad, n = m.groups()
    ins = pad + "    "
    c = re.match(rf"^{ins}(?:\w+ )?(v\d+) = (.+);$", lines[i + 2])
    d = c and re.match(rf"^{ins}if \({c[1]} != (.+)\) \{{$", lines[i + 3])
    if not d or (a := at_zero(c[2], n)) is None or (b := at_zero(d[1], n)) is None or (r := block(lines, i + 3, ins)) is None:
        return None
    other, k = r
    v, same = c[1], None
    step = f"{ins}{n} = {n} + 1;"
    if lines[i + 1].endswith("do {"):
        w = re.fullmatch(rf"{pad}\}} while \({v} != 0 && {n} < {NUM}\);", lines[k + 1]) if lines[k] == step else None
        k += 2
        if w is None or f"{ins}    break;" in other:
            return None
        same, size = [], w[1]
    else:
        last = None
        while (w := re.fullmatch(rf"{ins}if \((?:({v}) == 0(?: \|\| )?)?(?:{n} \+ 1 >= {NUM})?\) \{{", lines[k])) and (r := block(lines, k, ins)):
            if same is not None and same != r[0]:
                return None
            (same, k), last = r, w[2] or last
        if same is None or last is None or lines[k:k + 2] != [step, pad + "}"] or not ENDS.match(same[-1] if same else ""):
            return None
        k, size = k + 2, last
    rest = lines[k:]
    end = next((j for j, x in enumerate(rest) if re.match(r"^ *(?:\w+ )?" + n + " = ", x)), len(rest))
    if any(re.search(rf"\b(?:{n}|{v})\b", x) for x in [*other, *(same or ())]) or any(re.search(rf"\b{n}\b", x) for x in rest[:end]):
        return None
    call = f"Unk_Equal<{size}>({a}, {b})"
    leaves = [f"{ins}    break;"]
    if other == leaves and same and same != leaves:
        return [*lines[:i], f"{pad}if ({call}) {{", *(x[4:] for x in same), pad + "}", *rest]
    if other != leaves and ENDS.match(other[-1] if other else ""):
        then = [] if same in ([], leaves) else [x[8:] for x in same]
        return [*lines[:i], f"{pad}if (!{call}) {{", *(x[4:] for x in other), pad + "}", *then, *rest]
    return None


def equals(text: str) -> tuple[str, bool]:
    """(the text with such comparisons, whether there are any)."""
    lines, found = text.split("\n"), False
    for i in reversed(range(len(lines) - 6)):
        if (r := one(lines, i)) is not None:
            lines, found = r, True
    return "\n".join(lines), found
