"""Statements that an inline function of the source holds, with the objects they make.

    {                                                   template <class T0, class T1>
        Unk_239a418_Ref<void> l1(*p1_);                 inline void Unk_1000_Part(T0& self, T1& p1_) {
        Unk_2000(self->field_8, &l1);                       Unk_239a418_Ref<void> l1(*p1_);
    }                                                       Unk_2000(self->field_8, &l1);
    Unk_239a418_Ref<void> l0 = Unk_3000();              }
                                                        Unk_1000_Part(self, p1_);
                                                        Unk_239a418_Ref<void> l0 = Unk_3000();

Both do the same, but clang optimises an inline function by itself first, and puts its objects into the frame in
front of those of the function that calls it (an object that is made later has the higher place then). `spots` lists
what may have been such a function: a block, a statement that makes temporaries, a reference's declaration up to
its last use, an `if` with objects in it; each as changes of edits.py."""
from __future__ import annotations

import re

from .conditions import parts

MOST = 24           # spots of one function
OBJECT = r"(?:const )?[A-Z]\w*(?:::\w+)*(?:<[^\n=(]*>)?"
LOCAL = re.compile(rf"^( +)({OBJECT}) (l_?\w*\d\w*)(?:;|(?: = |\().*;)$")
TEMPORARY = re.compile(r"\bUnk_239a418_Ref2?<[^()\n]*>\(|\bUnk_TakeAddress\(|_Temporary\(|\bUnk_\w*Name\(\"|\bUnk_Value<")
DECLARED = re.compile(r"^ *((?:const )?[A-Za-z_][\w:]*(?:<[^;=(]*>)?(?:::\w+)*(?: |\*+ |& ))(\w+)(?: = .*;|;|\(.*\);)$")
NAMES = re.compile(r"(?<![\w.>])(?:self|result|a\d+|[prvlbcxe]\d+_?|l_\w+|v\d+_\d+|p\d+_)\b")
JUMPS = re.compile(r"\b(?:return|goto|break|continue)\b|^ *(?:case\b|default:|label)", re.M)


def pad(x: str) -> int:
    return len(x) - len(x.lstrip(" "))


def closing(lines: list[str], i: int) -> int:
    """The line that closes the block (all arms of an `if`) that line i opens."""
    s = " " * pad(lines[i])
    return next((k for k in range(i + 1, len(lines)) if lines[k].startswith(s + "}") and not lines[k].endswith("{")), i)


def known(lines: list[str]) -> dict[str, str]:
    """The names that the function declares, its parameters too, with their types."""
    out = {}
    head = next((x for x in lines if x.endswith("{")), "")
    inner = head[head.find("(") + 1:head.rfind(")")]
    for x in parts(inner, ", ") if inner.count("<") == inner.count(">") else ():
        if m := re.match(r"(.*[ *&])(\w+)$", x):
            out[m[2]] = m[1]
    for x in lines:
        if (m := DECLARED.match(x)) and m[1].split()[0] not in ("return", "goto", "delete", "new", "else", "throw"):
            out[m[2]] = m[1]
    return out


def places(lines: list[str], start: int) -> list[tuple[int, int]]:
    """(first line, the line after the last) of what may have been an inline function's."""
    out = []
    last = len(lines) - 1
    while last > 0 and lines[last] != "}":
        last -= 1
    for i in range(start, last):
        x = lines[i]
        s = x.strip()
        if s == "{" or s.startswith("if (") and s.endswith("{"):
            k = closing(lines, i)
            if s == "{" or any(LOCAL.match(y) or TEMPORARY.search(y) for y in lines[i:k]):
                out.append((i, k + 1))
        elif s.endswith(";") and TEMPORARY.search(x) and not LOCAL.match(x):
            out.append((i, i + 1))
        if m := LOCAL.match(x):
            w, end = re.compile(rf"\b{m[3]}\b"), i
            for k in range(i + 1, last):
                if lines[k].strip() and pad(lines[k]) < len(m[1]):
                    break
                if w.search(lines[k]):
                    end = k
            while end + 1 < last and pad(lines[end]) > len(m[1]):
                end += 1
            if end > i:
                out.append((i, end + 1))
    return [*dict.fromkeys(out)][:MOST]


def body(lines: list[str], i: int, k: int, name: str, types: dict[str, str]):
    """(the inline function, the statement that calls it) for the lines i to k; None where they aren't one's."""
    s = pad(lines[i])
    some = lines[i:k]
    call = "{}"
    if some[0].strip() == "{":
        some = [x[4:] for x in some[1:-1]]
    some = [x[s - 4:] for x in some]
    text = "\n".join(some)
    result = "void"
    if len(some) == 1 and (m := re.fullmatch(r" *return (.+);", some[0])):
        return None if not m else value(some, name, types, "return {};", lines)
    if JUMPS.search(text) or not some:
        return None
    if len(some) == 1 and (m := re.fullmatch(r"( *)(\S.*[ *&])?(\w+) = (.+);", some[0])) and re.fullmatch(r"[prvx]\d+", m[3]):
        some = [f"    return {m[4]};"]
        return value(some, name, types, f"{m[2] or ''}{m[3]} = {{}};", lines, types.get(m[3]))
    own = {m[2] for x in some if (m := DECLARED.match(x))}
    rest = "\n".join(lines[k:])
    later = [v for v in own if re.search(rf"\b{v}\b", rest)]
    if len(later) > 1:
        return None
    if later:
        ty = types[later[0]]
        if re.fullmatch(OBJECT, ty.strip()) and not re.search(r"^ *" + re.escape(ty), some[0]):
            return None
        result = ty.strip()
        some = [*some, f"    return {later[0]};"]
        call = f"{ty}{later[0]} = {{}}"
    return written(some, name, types, own, result, call + ";", lines)


def value(some, name, types, call, lines, result=None):
    head = next((x for x in lines if x.endswith("{")), "")
    if result is None:
        result = re.sub(r"\s*[\w:~]+\(.*$", "", head)
    return written(some, name, types, set(), result.strip(), call, lines)


def written(some, name, types, own, result, call, lines):
    text = "\n".join(some)
    free = [v for v in dict.fromkeys(NAMES.findall(text)) if v not in own]
    if any(v not in types for v in free) or re.search(r"\bthis\b", text):
        return None
    params = ", ".join(f"T{n}& {v}" for n, v in enumerate(free))
    head = f"template <{', '.join(f'class T{n}' for n in range(len(free)))}>\n" if free else ""
    return f"{head}inline {result} {name}({params}) {{\n{text}\n}}\n", call.replace("{}", f"{name}({', '.join(free)})")


def spots(lines: list[str], start: int) -> list[tuple]:
    """The changes, each a list of what edits.apply takes."""
    head = next((x for x in lines if x.endswith("{") and "(" in x), "")
    m = re.search(r"([\w:~]+)\(", head)
    if not m:
        return []
    base = re.sub(r"\W+", "_", m[1]) + "_Part"
    used = {int(x or 0) for x in re.findall(rf"\b{base}(\d*)\(", "\n".join(lines))}
    first = max(used, default=-1) + 1
    types = known(lines)
    out, single = [], []

    def change(i, k, n):
        name = f"{base}{n or ''}"
        made = body(lines, i, k, name, types)
        return made and (("body", name, made[0]), ("lines", i, tuple(lines[i:k]), (" " * pad(lines[i]) + made[1],)))
    for i, k in places(lines, start):
        if (e := change(i, k, first)) is None:
            continue
        out.append(e)
        if k == i + 1:
            single.append((i, k))
    if len(single) > 1:         # every statement with temporaries of its own
        out.append(tuple(x for n, (i, k) in enumerate(single) for x in change(i, k, first + n)))
    # every short use of a reference, from the last on: a change of lines moves those after it
    apart, low = [], len(lines)
    for i, k in sorted(places(lines, start), key=lambda x: (-x[0], x[1])):
        if k <= low and k - i <= 5 and "Unk_239a418_Ref<" in lines[i] and (e := change(i, k, first + len(apart))) is not None:
            apart.append(e)
            low = i
    if len(apart) > 1:
        out.append(tuple(x for e in apart for x in e))
    return out
