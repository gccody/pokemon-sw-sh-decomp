"""A virtual destructor called through a secondary base, with the whole destructor inlined.

    adrp x8, vtable ; add x9, x8, #0x10 ; mov x19, x0 ; str x9, [x19, #-0x18]! ; ... ; ldr x1, [x19, #0x40]

is the thunk that adjusts `this`. clang gives its parameter the type of the whole class, wrong as that is, and writes
`this - 0x18` as a member of the object before it: `this[-1].field_30`, for a class of 0x48 bytes. All the members are
addressed from that pointer then (docs/game_code.md, the thunks of `Unk_23f43c8`). As a function of its own it comes out
the same when its parameter is a pointer to a class of that size, with a member of its own at that offset, and when the
destructor is one: it stores its own class's vptrs, where a constructor's base classes store theirs before."""
from __future__ import annotations

import copy
import re

HEAD = re.compile(r"void (Unk_[0-9a-f]+)\((\w+)\* a0\) \{\n    (\w+)\* self = reinterpret_cast<\3\*>\((?:static|reinterpret)_cast<u8\*>\(a0\)"
                  r" - (0x[0-9a-f]+)\);\n    new \(self\) (\w+);\n")
MOST = 0x80         # how much bigger than its known members the class may be


def landing(x, off: int):
    """The bytes to add to the class x for the offset `off` before its end to be a member's, not one in an array."""
    size = -(-x.end() // 8) * 8
    for more in range(max(0, off + 8 - size), MOST, 8):
        at = size + more - off
        inside = [o for o in x.items if o <= at < o + (x.items[o][0] or next((k for k in sorted(x.items) if k > o), size) - o)]
        if not inside or inside == [at] and x.items[at][0] in (1, 2, 4, 8) and "[" not in x.items[at][1]:
            return size, more, at, not inside
    return None


def thunked(decls, func: str):
    """(the declarations, the function) of such a thunk as a call of an inline destructor; None where it isn't one."""
    m = HEAD.search(func)
    if m is None or m.start() and not func[:m.start()].isspace():
        return None
    name, param, cls, off, made = m.groups()
    x, c = decls.structs.get(cls), decls.structs.get(made)
    rest = func[m.end():]
    if x is None or c is None or not c.vt or c.base or c.family or re.search(r"\ba0\b", rest) or param not in ("void", f"{name}_Self"):
        return None
    if (land := landing(x, int(off, 16))) is None:
        return None
    size, more, at, unknown = land
    decls = copy.copy(decls)
    decls.structs, decls.bodies = dict(decls.structs), dict(decls.bodies)
    x, c = copy.copy(x), copy.copy(c)
    if unknown and at < size:
        x.items = {**x.items, at: (8, f"u64 field_{at:x}")}
    if more:
        x.tail = (*x.tail, *(f"u64 _{o:x};" for o in range(size, size + more, 8)))
    c.inline = c.dtor = False
    c.pairs = {}                # its bases have no destructors to call
    c.methods = {k: t for k, t in c.methods.items() if k != f"{made}()"} | {f"~{made}()": f"inline ~{made}();"}
    decls.structs[cls], decls.structs[made] = x, c
    whole = f"{name}_Self"
    decls.bodies[whole] = f"struct {whole} : {cls} {{}};\n"
    decls.bodies[made] = f"inline {made}::~{made}() {{\n    {cls}* self = reinterpret_cast<{cls}*>(this);\n{rest}"
    return decls, func[:m.start()] + (
        f"void {name}({whole}* a0) {{\n    reinterpret_cast<{made}*>(reinterpret_cast<u8*>(a0) - {off})->~{made}();\n}}\n")
