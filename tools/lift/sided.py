"""A member that a secondary base initialises: the count of gflib3's reference-counted objects.

    Unk_242f860::Unk_242f860(...) {        struct Unk_242f860_48 { ...; Unk_242f860_48() : field_50(0) {} u32 field_50; };
        field_50 = 0;                      struct Unk_242f860 : Unk_236d378, Unk_242f860_48 { ... };
        ...

A constructor stores its vptrs after its bases' constructors ran, so a member that's cleared before those stores is one of a
base's. Which one shows in the instructions' order alone: `{"sided": True}`. Works on the text and the class's declaration."""
from __future__ import annotations

import copy
import re

CTOR = re.compile(r"^(?P<c>[\w:]+)::(?P<m>\w+)\(.*\{$", re.M)


def with_sided(decls, func: str):
    """(declarations, function), None where the class has no such member."""
    m = CTOR.search(func)
    if m is None or m["c"].rsplit("::", 1)[-1] != m["m"] or m["c"] not in decls.structs:
        return None
    x = decls.structs[m["c"]]
    if not (x.vt and x.base and x.extra) or x.family:
        return None
    o = x.extra[-1][0]
    line = f"    field_{o + 8:x} = 0;\n"
    if o in x.sides or x.items.get(o + 8, (0,))[0] not in (4, 8) or func.count(line) != 1:
        return None
    x, decls = copy.copy(x), copy.copy(decls)
    x.sided, decls.structs = o, {**decls.structs, m["c"]: x}
    return decls, func.replace(line, "")
