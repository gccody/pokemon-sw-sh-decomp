"""The first virtual function of gflib3's objects returns the object's type (`Unk_239a418_Type*`), and not a `void*`.

The lifter types a slot by its first use, and a cast of that result is an instruction to LLVM, which puts it second in a
comparison: `type == kind` is `cmp x0, x22` with the cast and `cmp x22, x0` without, x0 the kind that was just asked for."""
from __future__ import annotations

import copy
import re

TYPE = "Unk_239a418_Type"
SLOT = "virtual void* vf0();"


def typed(decls, func: str):
    """The declarations with these slots' results of that type, or None where another use of one stands against it."""
    mine = [s for s, x in decls.structs.items() if getattr(x, "virt", {}).get(0) == SLOT]
    if not mine or f"{TYPE}*" not in func:
        return None
    pointers = set(re.findall(rf"^ *(?:void|{TYPE})\* (\w+)(?: = .*)?;$", func, re.M))
    seen = False
    for line in func.split("\n"):
        if "vf0()" not in line:
            continue
        rest = re.sub(rf"static_cast<{TYPE}\*>\([^,=;]*?vf0\(\)\)", "", line)
        seen |= rest != line
        if "vf0()" not in rest or re.fullmatch(r" *[\w>\-]+->vf0\(\);", rest):
            continue
        m = re.fullmatch(rf" *(?:(?:void|{TYPE})\* )?(\w+) = [^,=;]*vf0\(\);", rest)
        if m is None or m[1] not in pointers:
            return None
        seen = True
    if not seen:
        return None
    d = copy.copy(decls)
    d.structs, d.types = dict(decls.structs), {*decls.types, TYPE}
    for s in mine:
        x = d.structs[s] = copy.copy(decls.structs[s])
        x.virt = {**x.virt, 0: f"virtual {TYPE}* vf0();"}
    return d
