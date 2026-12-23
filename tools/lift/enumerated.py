"""A `switch` over a byte as one over an `enum class` of a byte.

    switch (a1) {  case 3: ...            switch (static_cast<Unk_7f9ac0_Kind>(a1)) {  case Unk_7f9ac0_Kind::Value_3: ...

A number of 8 or 16 bits is promoted to `int` for its `switch`, a value of an `enum class` is not. Mostly LLVM comes to the
same code, but not where the number is used in the cases, too: the extension is then one value for all of them, made before
the `switch`, where an `enum class` leaves each its own."""
from __future__ import annotations

import re

from common import BASE

SWITCH = re.compile(r"( *)switch \((.*)\) \{")
CASE = re.compile(r"( *)case (\w+):(.*)")


def type_of(x: str, decls: str, func: str) -> str | None:
    """The type of the expression x where it's a cast, a call, or a parameter, variable or member."""
    if m := re.match(r"static_cast<(\w+)>\(", x):
        return m[1]
    if m := re.match(r"(\w+)\(", x):
        own = re.search(rf"^(?:extern )?(\w+) {m[1]}\(", decls, re.M)
    elif re.fullmatch(r"\w+", x):
        own = re.search(rf"(?:^ *|[(,] ?)(?:const )?(\w+) {x}(?:[,);]| =)", func, re.M)
    elif m := re.fullmatch(r"\w+(?:(?:->|\.)\w+)*(?:->|\.)(\w+)", x):
        own = re.search(rf"^ +(?:const )?(\w+) {m[1]};", decls, re.M)
    else:
        return None
    return own and own[1]


WIDTHS = {"u8": "u8", "s8": "u8", "u16": "u16", "s16": "u16"}


def enumerated(decls: str, func: str, addr: int) -> tuple[str, str] | None:
    """(the enumerations, the function with its switches over them), None without a switch over a small number."""
    kinds: dict[str, dict[int, None]] = {}
    lines = func.split("\n")
    for i, x in enumerate(lines):
        m = SWITCH.fullmatch(x)
        t = WIDTHS.get(type_of(m[2], decls, func)) if m else None
        if t is None:
            continue
        end, inner = i + 1, False
        while inner or lines[end] != m[1] + "}":            # a case's own braces stand at the same depth
            if re.match(rf"{m[1]}\S", lines[end]):
                inner = lines[end].endswith("{")
            end += 1
        cases = {k: c for k in range(i + 1, end) if (c := CASE.fullmatch(lines[k])) and c[1] == m[1]}
        values = [int(c[2], 0) for c in cases.values()]
        if not values or max(values) >= 1 << int(t[1:]):
            continue
        nm = f"Unk_{addr - BASE:x}_Kind" + ("" if t == "u8" else "16")
        kinds.setdefault(nm, {}).update(dict.fromkeys(values))
        lines[i] = f"{m[1]}switch (static_cast<{nm}>({m[2]})) {{"
        for (k, c), v in zip(cases.items(), values):
            lines[k] = f"{c[1]}case {nm}::Value_{v}:{c[3]}"
    if not kinds:
        return None
    return "".join(f"enum class {nm} : {'u16' if nm.endswith('16') else 'u8'} {{\n" + "".join(f"    Value_{i} = {i},\n" for i in sorted(v)) + "};\n"
                   for nm, v in sorted(kinds.items())), "\n".join(lines)
