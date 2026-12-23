"""Pia's arrays: memory from its heap where a loop makes each element, written as the inline function that does both."""
from __future__ import annotations

import copy
import re

NEW = """namespace pead { struct Heap; }
void* operator new(decltype(sizeof(0)), pead::Heap* heap);
// n of T, whose size is Size, in memory from the heap (null: there wasn't any)
template <typename T, u32 Size, typename N>
inline T* Unk_NewArray(pead::Heap* heap, N n) {
    Unk_Stride<Size>* p = static_cast<Unk_Stride<Size>*>(operator new(sizeof(Unk_Stride<Size>) * n, heap));
    if (p == nullptr) {
        return nullptr;
    }
    for (u32 i = 0; i < n; ++i) {
        new (&p[i]) T();
    }
    return reinterpret_cast<T*>(p);
}"""
MADE = re.compile(r"""(?m)^( *)void\* (\w+) = operator new\(.+, (static_cast<pead::Heap\*>\(\w+\(\)\))\);
\1if \(\2 != nullptr(?: && ([^\n]+) != 0)?\) \{
\1    u32 (\w+) = 0;
\1    do \{
\1        new \(static_cast<Unk_Stride<(0x[0-9a-f]+)>\*>\(\2\) \+ \5\) ([\w:]+)\(\);
\1        u32 (\w+) = \5 \+ 1;
\1        \5 = \8;
\1    \} while \(\5 != ([^\n]+)\);
""")


def arrays(func: str) -> str:
    at = 0
    while m := MADE.search(func, at):
        ind, nm, heap, some, _, size, cls, _, count = m.groups()
        end = func.find(f"\n{ind}}}", m.end() - 1)
        rest = func[m.end():end + 1]
        at = m.end()
        if end < 0 or some not in (None, count) or some and rest:
            continue
        if (v := re.fullmatch(r"static_cast<u32>\((\w+)\)", count)) and f" {v[1]} = static_cast<u16>(" in func[:m.start()]:
            count = f"static_cast<u16>({v[1]})"
        made = f"{ind}{cls}* {nm} = Unk_NewArray<{cls}, {size}>({heap}, {count});\n"
        if rest or func[end + 1 + len(ind) + 1:].startswith(" else"):
            made += f"{ind}if ({nm} != nullptr) {{\n{rest}{ind}}}"
        else:
            made = made[:-1]
        after = func[end + 1 + len(ind) + 1:]
        func = func[:m.start()] + re.sub(rf"static_cast<([^<>]+\*)>\({nm}\)", rf"reinterpret_cast<\1>({nm})", made + after)
        at = m.start() + len(made)
    return func


def with_arrays(decls, func: str):
    """(declarations, function) with its arrays made by the inline function."""
    new = arrays(func)
    if new == func:
        return decls, func
    d = copy.copy(decls)
    d.raw = {**d.raw, "Unk_Stride": "template <u32 N> struct Unk_Stride { u8 _0[N]; };"}
    d.raw["Unk_Stride_array"] = NEW       # after the other (they are sorted)
    return d, new
