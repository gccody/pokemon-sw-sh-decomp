"""Calls whose result is a `u8` (or a `u16`), where the callee is declared with a wider one.

The code of a callee that isn't written yet doesn't tell: nothing but the uses of w0 does. The lifter declares a `u32` and writes
`static_cast<u8>(r0) > 7` where the code takes the low byte, but clang makes `tst w0, #0xf8` of that. With a `u8` result it's
`and w8, w0, #0xff ; cmp w8, #7`, and arithmetic with the byte whose result is a byte as well needs no `uxtb` (`add w9, w0, w0, lsl #2`).
`with_low_results` declares the callees so whose results are cast, and with `own` the function itself."""
from __future__ import annotations

import copy
import re

CALL = re.compile(r"^( +)(u16|u32|u64) (r\d+) = (?:[^\n;()]*(?:\([^\n;()]*\))*[^\n;()]*(?:->|\.))?(\w+)\([^\n]*;\n", re.M)


def declared(decls, name: str, of: str):
    """(the dictionary, its key) of the one declaration of a callee that returns an `of`, or None."""
    found = [(d, k) for d in (decls.ext, *(x.methods for x in decls.structs.values())) for k, v in d.items()
             if isinstance(v, str) and re.search(rf"\b{of} {re.escape(name)}\(", v)]
    return found[0] if len(found) == 1 else None


def with_low_results(decls, func: str, ty: str, own=False):
    """(declarations, function) with the results that are cast to a `ty` of that type, or None."""
    d = copy.copy(decls)
    d.ext, d.structs = dict(d.ext), {k: copy.copy(x) for k, x in d.structs.items()}
    for x in d.structs.values():
        x.methods = dict(x.methods)
    new = func
    for m in CALL.finditer(func):
        ind, of, var, name = m.groups()
        if f"static_cast<{ty}>({var})" not in func or int(of[1:]) <= int(ty[1:]) or (at := declared(d, name, of)) is None:
            continue
        at[0][at[1]] = re.sub(rf"\b{of} {re.escape(name)}\(", f"{ty} {name}(", at[0][at[1]])
        new = re.sub(rf"^( +){of} (r\d+ = [^\n;]*\b{re.escape(name)}\()", rf"\1{ty} \2", new, flags=re.M)
    if new == func:
        return None
    if own:
        head = re.search(r"^(u16|u32|u64)( [\w:]+\([^\n]*\{\n)", new, re.M)
        if head is None or int(head[1][1:]) <= int(ty[1:]):
            return None
        new = new[:head.start()] + ty + new[head.end(1):]
    return d, new
