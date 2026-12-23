"""Members copied as bytes between an object and another whose member is a bool: a bool in both (a u8 is tested first)."""
from __future__ import annotations

import copy
import re

COPY = re.compile(r"(?m)^ *(\w+)(->|\.)field_(\w+) = (?:static_cast<([\w:]+)\*>\((\w+)\)|(\w+))(->|\.)field_(\w+);")


def with_bools(decls, func: str):
    """(declarations, function) with the members that are copied from a bool or to one as bools."""
    def holder(nm):
        m = re.search(rf"(?m)([\w:]+)\*? {nm}(?: = |;|[,)])", func)
        return m and decls.structs.get(m[1])
    seen, done = {}, set()
    pairs = [((m[1], m[3]), (m[5] or m[6], m[8]), m[4]) for m in COPY.finditer(func)]
    for _ in range(3):
        for a, b, cls in pairs:
            found = []
            for (_, off), s in ((a, holder(a[0])), (b, decls.structs.get(cls) if cls else holder(b[0]))):
                item = s and s.items.get(int(off, 16))
                found.append((id(s), int(off, 16), seen.get((id(s), int(off, 16)), item[1].split()[0])) if item else None)
            if None in found or {t for _, _, t in found} != {"bool", "u8"}:
                continue
            s, off, _ = found[0] if found[0][2] == "u8" else found[1]
            seen[s, off] = "bool"
            done.add((s, off))
    if not done:
        return decls, func
    d = copy.copy(decls)
    d.structs = dict(d.structs)
    for nm, s in decls.structs.items():
        if offs := [o for i, o in done if i == id(s)]:
            d.structs[nm] = new = copy.copy(s)
            new.items = {o: (n, re.sub("^u8 ", "bool ", x) if o in offs else x) for o, (n, x) in s.items.items()}
    return d, func
