"""Numbers that an indirect call doesn't take.

    self->field_88->vf48(&Unk_27d9cd0, v2, v1, 0.3f);       self->field_88->vf48(&Unk_27d9cd0, v2);

Which of the float registers a virtual function reads doesn't show: what was worked out just before the call is still in
them. `spots` lists the calls with one or more of the last ones left out, as changes for edits.py."""
from __future__ import annotations

import re

DECL = re.compile(r"(virtual .*?\bvf([0-9a-f]+)\()(.*)(\).*;)$")


def split(s: str) -> list[str]:
    """The arguments or parameters in a list."""
    out, depth, at = [], 0, 0
    for i, c in enumerate(s):
        depth += (c in "([{<" and s[i - 1:i + 2] != " < ") - (c in ")]}" or c == ">" and s[i - 1] not in "- ")
        if c == "," and not depth:
            out.append(s[at:i].strip())
            at = i + 1
    return [*out, s[at:].strip()] if s.strip() else []


def calls(lines: list[str], start: int, slot: str):
    """(line, start of its arguments, their end, the arguments) of each call of the slot."""
    for i in range(start, len(lines)):
        for m in re.finditer(rf"->vf{slot}\(", lines[i]):
            depth, x = 1, lines[i]
            for j in range(m.end(), len(x)):
                depth += (x[j] == "(") - (x[j] == ")")
                if not depth:
                    yield i, m.end(), j, split(x[m.end():j])
                    break


def spots(decls, func: str, start: int) -> list[tuple]:
    out, lines = [], func.split("\n")
    for nm, x in decls.structs.items():
        for k, v in getattr(x, "virt", {}).items():
            m = DECL.match(v) if isinstance(v, str) else None
            types = split(m[3]) if m is not None else []
            floats = next((i for i, t in enumerate(types[::-1]) if t not in ("f32", "f64")), len(types))
            if not floats:
                continue
            some = list(calls(lines, start, m[2]))
            if not some or any(len(c[3]) != len(types) for c in some) or len({c[0] for c in some}) != len(some):
                continue
            for n in range(1, min(floats, 4) + 1):
                out.append((("virt", nm, k, v, f"{m[1]}{', '.join(types[:-n])}{m[4]}"), *(
                    ("lines", i, (lines[i],), (f"{lines[i][:a]}{', '.join(args[:-n])}{lines[i][b:]}",)) for i, a, b, args in some)))
    return out
