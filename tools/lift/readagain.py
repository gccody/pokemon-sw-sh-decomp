"""A FlatBuffers table's pointer read at each use, not kept in a variable.

    const flatbuffers::Vector<u32>* p0 = t->field_4();        if (t->field_4()->size() <= i) {
    if (p0->size() <= i) {                                        return;
        return;                                          ->   }
    }                                                         Use(t->field_4()->Get(i));
    Use(p0->Get(i));

Both read the field once in the end. But SimplifyCFG leaves out the way on which a pointer is null and read only if the
read is the first of the pointer's uses, and that's the last one made: the length of a kept vector, which `Get` uses after
it, stays behind the tests of the field, while that of a vector with no other use loses them (`GetField`'s `ldrh; cmp; b.lo;
ldrh; cbz` becomes one `ldrh`)."""
from __future__ import annotations

import re

KEPT = re.compile(r"^( *)const (flatbuffers::Vector<[^;=\n]*>|flatbuffers::String|\w+_Table\w*)\* (\w+) = ([^;\n]+)(->field_\w+\(\));\n", re.M)
PLAIN = re.compile(r"\w+|static_cast<const \w+\*>\(\w+\)")
ROOT = re.compile(r"flatbuffers::GetRoot<(\w+)>\([^()]*(?:\([^()]*\))?[^()]*\)")


def tables_reread(func: str, tables: bool = False) -> str | None:
    """The function with its vectors and strings, and with `tables` its tables too, read at each use; None if it keeps
    none of them for more than one."""
    at, found = 0, False
    while (m := KEPT.search(func, at)) is not None:
        at = m.end()
        name, of, field = m[3], m[4], m[5]
        rest = func[m.end():]
        if len(re.findall(rf"\b{name}\b", rest)) < 2 or not tables and not m[2].startswith("flatbuffers::"):
            continue
        inner = re.findall(r"\w+", of)[-1] if of.endswith(")") else of
        if re.search(rf"\b{name} = |&{name}\b", rest) or re.fullmatch(r"\w+", inner) and re.search(rf"\b{inner} = ", rest):
            continue
        if PLAIN.fullmatch(of):
            line, table = "", of
        elif (r := ROOT.fullmatch(of)) is not None:
            line, table = f"{m[1]}const {r[1]}* {name} = {of};\n", name
        else:
            line, table = f"{m[1]}const auto* {name} = {of};\n", name
        func = func[:m.start()] + line + re.sub(rf"\b{name}\b", lambda _, t=table + field: t, rest)
        at, found = m.start() + len(line), True
    return func if found else None
