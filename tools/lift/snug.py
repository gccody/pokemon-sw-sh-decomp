"""Objects on the stack without the bytes behind their last member.

A local's class ends where the next local that the code uses begins, as nothing tells how much of that is its own. Where
the original's class is smaller, clang lays the frame out in another way: what's left is room for a register that's saved,
or for a local that the text doesn't show. `snug` makes the classes as small as their members let them be."""
from __future__ import annotations

import copy
import re

LOCAL = re.compile(r"\w+_Local[0-9a-f]+_*")


def end_of(x) -> int:
    """Where a class ends that has nothing behind its last member; 0 where that's an array of unknown length."""
    last = max(x.items)
    if not x.items[last][0]:
        return 0
    al = max(min(n or 1, 16) for n, _ in x.items.values())
    return -(-(last + x.items[last][0]) // al) * al


def snug(decls, func: str):
    """The declarations with the locals' classes cut off behind their last members; None if none has bytes there. A class
    whose object is set or copied as a whole, by its size, stays."""
    cut = {}
    for name, x in decls.structs.items():
        if not LOCAL.fullmatch(name) or not x.items or not x.size or not (end := end_of(x)) or end >= x.size:
            continue
        own = re.findall(rf"^ +{name} (l\d+)\b", func, re.M)
        whole = [int(n, 0) for v in own for n in re.findall(rf"\(&{v}, [^;]*?, (0x[0-9a-f]+|\d+)\);|Unk_Block<(0x[0-9a-f]+)>\*>\(&{v}\)", func) for n in n if n]
        if own and all(n <= end for n in whole):
            cut[name] = copy.copy(x)
            cut[name].size = end
    if not cut:
        return None
    d = copy.copy(decls)
    d.structs = {k: cut.get(k, x) for k, x in decls.structs.items()}
    return d
