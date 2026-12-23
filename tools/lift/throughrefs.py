"""Calls through a copy of a reference that may be null.

    T* p3 = self->field_100;                                        Unk_239a418_Ref<T>(reinterpret_cast<const Unk_239a418_Ref<T>&>(
    if (p3 != nullptr) {                                                self->field_100)).m_ptr->vf14(0);
        reinterpret_cast<T_48*>(&p3->field_48)->vf2();
        p3->vf14(0);
        reinterpret_cast<T_48*>(&p3->field_48)->vf3();
    } else {
        p3->vf14(0);        // or __builtin_trap()
    }

The same where the class of the reference is there already, and only the use of it is written twice. The copy counts the reference up if there is one, and clang makes two ways through all of it from that test: on one of them the pointer is
null. `through` is a pass over a lifted function's text (`{"through": True}`)."""
from __future__ import annotations

import re

MAKES = re.compile(r"( *)([\w:]+)\* (p\d+) = (.*);")
REF = "Unk_239a418_Ref"


def counts(line: str, p: str, slot: int) -> bool:
    return re.fullmatch(rf" *reinterpret_cast<\w+\*>\(&{p}->field_48\)->vf{slot}\(\);", line) is not None


def through(func: str) -> str:
    """The function with such a call for each of these variables."""
    lines, k = func.split("\n"), 0
    while k < len(lines):
        if (m := MAKES.fullmatch(lines[k])) and (r := held(lines, k, m[1], m[3])) is not None:
            end, inside = r
            ref = f"{REF}<{m[2]}>(reinterpret_cast<const {REF}<{m[2]}>&>({m[4]})).m_ptr"
            uses = sum(len(re.findall(rf"\b{m[3]}\b", x)) for x in inside)
            if uses == 1 and len(inside) == 1:
                new = [m[1] + ref.join(re.split(rf"\b{m[3]}\b", inside[0].strip()))]
            else:
                new = [f"{m[1]}{{", f"{m[1]}    {REF}<{m[2]}> {m[3]}{ref[len(REF) + len(m[2]) + 2:-6]};",
                       *(re.sub(rf"\b{m[3]}\b", f"{m[3]}.m_ptr", x) for x in inside), m[1] + "}"]
            lines[k:end] = new
        elif (m := re.fullmatch(rf"( *){REF}<\w+> (p\d+)\(.*\);", lines[k])) and (r := alike(lines, k + 1, m[1], m[2] + ".m_ptr")) is not None:
            lines[k + 1:r[0]] = r[1]
        k += 1
    return "\n".join(lines)


def alike(lines: list[str], k: int, pad: str, p: str) -> tuple[int, list[str]] | None:
    """(the line behind, the statements of one arm) of an `if` at k that tests p and does the same either way."""
    if k >= len(lines) or not re.fullmatch(rf"{pad}if \({re.escape(p)} [!=]= nullptr\) \{{", lines[k]):
        return None
    ends = [j for j in range(k + 1, len(lines)) if lines[j].startswith(pad + "}")][:2]
    if len(ends) < 2 or lines[ends[0]] != pad + "} else {" or lines[ends[1]] != pad + "}":
        return None
    a, b = "\n".join(lines[k + 1:ends[0]]), "\n".join(lines[ends[0] + 1:ends[1]])
    mine, other = (list(dict.fromkeys(re.findall(r"\b\w+ ([vr]\d+) = ", x))) for x in (a, b))
    if len(mine) != len(other):
        return None
    names = dict(zip(other, mine))
    if re.sub(r"\b[vr]\d+\b", lambda m: names.get(m[0], m[0]), b) != a or not a:
        return None
    return ends[1] + 1, [x[4:] for x in a.split("\n")]


def held(lines: list[str], k: int, pad: str, p: str) -> tuple[int, list[str]] | None:
    """(the line behind, the statements between) where the lines behind k count the pointer up, use it, and count it down."""
    if k + 4 >= len(lines):
        return None
    if lines[k + 1] == f"{pad}if ({p} == nullptr) {{" and lines[k + 2].strip() == "__builtin_trap();" and lines[k + 3] == pad + "}":
        end = next((j for j in range(k + 4, len(lines)) if counts(lines[j], p, 3) or lines[j] == "}"), len(lines))
        if end == len(lines) or not counts(lines[k + 4], p, 2) or not lines[end].startswith(f"{pad}rein") or end == k + 5:
            return None
        inside, end = ["    " + x for x in lines[k + 5:end]], end + 1
    else:
        if (test := re.fullmatch(rf"{pad}if \({p} (==|!=) nullptr\) \{{", lines[k + 1])) is None:
            return None
        ends = [j for j in range(k + 2, len(lines)) if lines[j].startswith(pad + "}")][:2]
        if len(ends) < 2 or lines[ends[0]] != pad + "} else {" or lines[ends[1]] != pad + "}":
            return None
        a, b = lines[k + 2:ends[0]], lines[ends[0] + 1:ends[1]]
        with_, without = (a, b) if test[1] == "!=" else (b, a)
        if len(with_) < 3 or not counts(with_[0], p, 2) or not counts(with_[-1], p, 3) or with_[1:-1] != without and without != [f"{pad}    __builtin_trap();"]:
            return None
        inside, end = with_[1:-1], ends[1] + 1
    if any(re.search(rf"\b{p}\b", x) for x in lines[end:]) or any("return" in x for x in inside):
        return None
    return end, inside
