"""A word on the stack whose bytes the source sets one by one.

    l0.field_0[0] = 0xb0;
    l0.field_0[1] = 2;
    l0.field_0[2] = 0x40;
    l0.field_0[3] = 0;

clang makes one store of the four, `mov w8, #0x2b0 ; movk w8, #0x40, lsl #16 ; str w8, [sp, #8]`, but only when it
selects instructions: the constants that it has shared before that are the bytes. A function that stores several such
words, `0x4000b0` and `0x4001b0`, makes each on its own then. Written as words, each is an `add` to the first. A MIDI
event of Wwise's, which a loop over the 16 channels passes on, is one."""
from __future__ import annotations

import copy
import re

SIZES = {"u32": 4, "s32": 4, "u64": 8}
SET = re.compile(r"^( *)(?:(l\d+)\.(field_\w+)|\*reinterpret_cast<(u32|u64)\*>\(&(l\d+)\)) = (0x[0-9a-f]+|\d+);$", re.M)


def long_words(values):
    """Whether two or more of these constants need two instructions each and are near another."""
    big = sorted({v for v in values if v & 0xFFFF and v >> 16})
    return any(b - a < 0x1000 for a, b in zip(big, big[1:]))


def set_bytes(decls, func: str, unit: int = 1):
    """(the declarations, the function) with such words set by their bytes, or by `unit` of them; None where there aren't any."""
    found = {}
    for m in SET.finditer(func):
        found.setdefault((m[2] or m[5], m[3], m[4]), []).append(int(m[6], 0))
    decls, done = copy.copy(decls), False
    decls.structs = dict(decls.structs)
    for (local, field, cast), values in found.items():
        cls = re.search(rf"^ *([\w:]+) {local};$", func, re.M)
        if not long_words(values) or cls is None:
            continue
        if field is not None:
            x = decls.structs.get(cls[1])
            off = int(field[6:], 16) if re.fullmatch(r"field_[0-9a-f]+", field) else None
            if x is None or off not in x.items or len(re.findall(rf"\b{cls[1]}\\b", func)) > 1:
                continue
            size, ty = x.items[off]
            ty = ty.split()[0]
            if SIZES.get(ty) != size or len(re.findall(rf"\b{local}\.{field}\b", func)) != len(values):
                continue
            x = decls.structs[cls[1]] = copy.copy(x)
            x.items = {**x.items, off: (size, f"u{8 * unit} {field}[{size // unit}]")}
            left, to = f"{local}.{field}", f"{local}.{field}"
        else:
            size = SIZES[cast]
            left, to = f"*reinterpret_cast<{cast}*>(&{local})", f"reinterpret_cast<u{8 * unit}*>(&{local})"

        def parts(m, size=size, to=to):
            v = int(m[2], 0)
            return "\n".join(f"{m[1]}{to}[{i}] = {v >> 8 * unit * i & (1 << 8 * unit) - 1:#x};" for i in range(size // unit))
        func = re.sub(rf"^( *){re.escape(left)} = (0x[0-9a-f]+|\d+);$", parts, func, flags=re.M)
        done = True
    return (decls, func) if done else None
