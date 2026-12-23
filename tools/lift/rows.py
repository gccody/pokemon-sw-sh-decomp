"""Arrays that are members: `{"rows": True}`.

    reinterpret_cast<T*>(reinterpret_cast<u8*>(p) + 0x30)[i].field_8

is `p->field_30[i].field_8` where p's class can have an array there. clang adds the element's place to p itself then,
and leaves the array's offset for the load (`add x9, x21, x8, lsl #4 ; ldr w8, [x9, #0x38]`)."""
from __future__ import annotations

import copy
import re

from .emit import StructDecl

ROW = re.compile(r"\breinterpret_cast<([\w:]+)\*>\(reinterpret_cast<u8\*>\((\w+)\) \+ (0x[0-9a-f]+)\)\[")
SCALARS = {"u8": 1, "s8": 1, "u16": 2, "s16": 2, "u32": 4, "s32": 4, "f32": 4, "u64": 8, "s64": 8, "f64": 8, "void*": 8}
MOST = 8        # elements of an array that nothing ends


def with_rows(decls, text):
    """(the declarations, the text) with such arrays, or None when there is none."""
    decls = copy.copy(decls)
    decls.structs = dict(decls.structs)
    done = {}

    def row(m):
        elem, p, off = m[1], m[2], int(m[3], 16)
        owner = re.search(rf"(?:^|\(|, )\s*(?:const )?(\w+)\* {p}(?: =|;|,|\))", text, re.M)
        cls, at = owner and owner[1], p
        if cls == "void" and (own := re.search(r"\b(Unk_[0-9a-f]+)\((?:.*)\) (?:const )?\{", text)) and re.fullmatch(r"a\d", p):
            cls = f"{own[1]}_{'Self' if p == 'a0' else 'Arg' + p[1:]}"      # nothing else of it is read
            decls.structs.setdefault(cls, StructDecl())
            at = f"static_cast<{cls}*>({p})"
        if cls not in decls.structs or cls == elem:
            return m[0]
        size = SCALARS.get(elem) or (decls.structs[elem].size if elem in decls.structs else 0)
        if (cls, off) not in done:
            done[cls, off] = put(decls, cls, off, elem, size)
        return f"{at}->field_{off:x}[" if done[cls, off] == elem else m[0]
    text = ROW.sub(row, text)
    return (decls, text) if any(done.values()) else None


def put(decls, cls, off, elem, size):
    """Declares the array in cls, as long as the next member lets it be."""
    x = decls.structs[cls]
    if not size or off % min(size, 8) or x.vt or x.base:
        return None
    if any(o <= off < o + max(n, 1) for o, (n, _) in x.items.items()):
        return None
    end = min((o for o in x.items if o > off), default=x.size)
    n = (end - off) // size if end else MOST
    if n < 1:
        return None
    x = decls.structs[cls] = copy.copy(x)
    x.items = {**x.items, off: (n * size, f"{elem} field_{off:x}[{n}]")}
    if elem in decls.structs:
        x.needs = x.needs | {elem}
    return elem
