"""A member that is cleared twice: whole by its class's constructor, then a part of it by what comes after.

    str xzr, [x19, #0x60] ; ... ; str wzr, [x19, #0x60]

Clang (DeadStoreElimination) folds the second store of a number into the first one of a number, whatever is between
them. It leaves both where the first one stores a pointer: a union's `nullptr`, then its other member's 0."""
from __future__ import annotations

import re

WHOLE = re.compile(r"\*reinterpret_cast<u64\*>\((reinterpret_cast<u8\*>\([^;\n]*\) \+ (0x[0-9a-f]+))\) = 0;")


def twice_cleared(texts: list[str]) -> list[str] | None:
    """The constructors' texts, in the order that they run, with such first stores of pointers; None without one."""
    out, done = list(texts), False
    for i, x in enumerate(texts):
        for m in WHOLE.finditer(x):
            part = re.compile(rf"\bfield_{int(m[2], 16):x} = (?:0|false);")
            if part.search(x, m.end()) or any(part.search(y) for y in texts[i + 1:]):
                out[i] = out[i].replace(m[0], f"*reinterpret_cast<void**>({m[1]}) = nullptr;")
                done = True
    return out if done else None


def with_cleared(decls, func: str):
    """The declarations and the function with those of the function and of the constructors that it has inline."""
    names = [k for k, b in decls.bodies.items() if "reinterpret_cast<u64*>" in b]
    new = twice_cleared([*(decls.bodies[k] for k in names), func])
    if new is None:
        return None
    decls.bodies = {**decls.bodies, **dict(zip(names, new))}
    return decls, new[-1]
