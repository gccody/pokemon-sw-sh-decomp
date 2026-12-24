"""A member that threads share: `std::atomic`, read and written relaxed.

    mov w8, #-1                                 self->field_18 = -1;
    str w8, [x19, #0x18]                        self->field_1c = -1;    // Unk_Shared<u32>
    str w8, [x19, #0x1c]

The instructions are a plain member's, but clang keeps each access: it doesn't join two stores of a constant (`str x8`), doesn't take a
store's value for the next load, doesn't move a load to the ways that need it. In Pia the positions of the queues between its threads
and the threads' states are such members. A pass over a lifted function's declarations and text (`{"shared": ((struct, member), ...)}`)."""
from __future__ import annotations

import copy
import re
from collections import Counter

NAME = "Unk_Shared"
CLASS = """// A member that threads share.
template <class T>
class Unk_Shared {
public:
    operator T() const { return __atomic_load_n(&m_value, __ATOMIC_RELAXED); }
    void operator=(T value) { __atomic_store_n(&m_value, value, __ATOMIC_RELAXED); }

private:
    T m_value;
};
"""
ITEM = re.compile(r"((?:u|s)(?:8|16|32|64)|bool) (field_[0-9a-f]+)")
MOST = 6        # members to try


def shareable(decls, func: str) -> list[tuple[str, str]]:
    """(struct, member) of the numbers that the function reads or writes more than once, or stores next to another."""
    uses = Counter(re.findall(r"\bfield_[0-9a-f]+\b(?!\()", func))
    out = []
    for name, d in decls.structs.items():
        for off, (size, item) in sorted(d.items.items()):
            m = ITEM.fullmatch(item)
            if m is None or re.search(rf"&[\w>()-]*\b{m[2]}\b(?! [=!<>&|])", func):
                continue
            stored = re.search(rf"\b{m[2]} = ", func) is not None
            beside = any(n and re.search(rf"\b{x.split()[-1]} = ", func) for o, (n, x) in d.items.items() if o + n == off or o == off + size)
            if uses[m[2]] > 1 or stored and beside:
                out.append((name, m[2]))
    return out[:MOST]


def with_shared(decls, func: str, which):
    """(declarations, function) with these members shared, or None."""
    new, done = copy.copy(decls), set()
    new.structs, new.raw = dict(decls.structs), {**decls.raw, NAME: CLASS}
    for name, field in which:
        if name not in new.structs:
            return None
        d = new.structs[name] = copy.copy(new.structs[name])
        d.items = dict(d.items)
        for off, (size, item) in d.items.items():
            if (m := ITEM.fullmatch(item)) and m[2] == field:
                d.items[off] = (size, f"{NAME}<{m[1]}> {field}")
                done.add((name, field))
        func = re.sub(rf"(\+\+|--)([\w>()-]*\b{field});", lambda m: f"{m[2]} = {m[2]} {m[1][0]} 1;", func)
    return (new, func) if done == set(which) else None
