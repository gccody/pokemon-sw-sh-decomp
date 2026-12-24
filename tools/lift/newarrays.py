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
        if end < 0 or some not in (None, count) and count != f"static_cast<u32>({some})" or some and rest:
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


ZEROS = """namespace pead { struct Heap; }
void* operator new(decltype(sizeof(0)), pead::Heap* heap);
// n zeroes in memory from the heap (null: there wasn't any)
template <typename T, typename N>
inline T* Unk_NewZeroes(pead::Heap* heap, N n) {
    T* p = static_cast<T*>(operator new(sizeof(T) * n, heap));
    if (p == nullptr) {
        return nullptr;
    }
    for (u32 i = 0; i < n; ++i) {
        p[i] = 0;
    }
    return p;
}"""
SIZES = {"bool": 1, "u8": 1, "s8": 1, "u16": 2, "s16": 2, "u32": 4, "s32": 4, "f32": 4, "u64": 8, "s64": 8, "f64": 8}
ZEROED = re.compile(r"""(?m)^( *)void\* (r\w+) = operator new\((.+), (static_cast<pead::Heap\*>\(\w+\(\)\))\);
\1if \((.+)\) \{
\1    u64 (v\w+) = 0;
\1    do \{
\1        (?:\*reinterpret_cast<(\w+)\*>\(static_cast<u8\*>\(\2\) \+ \6\)|static_cast<(\w+)\*>\(\2\)\[\6\]) = (?:0|false);
\1        \6 = \6 \+ 1;
\1    \} while \((?:static_cast<u64>\((\w+)\)|(\w+)) != \6\);
\1\}
""")


def zeroes(func: str) -> str:
    """The arrays that a loop clears, made by the inline function."""
    def made(m):
        ind, nm, size, heap, test, _, a, b, narrow, wide = m.groups()
        ty, count = a or b, narrow or wide
        whole = f"static_cast<u64>({narrow})" if narrow else wide
        shift = SIZES.get(ty, 0).bit_length() - 1
        if shift < 0 or size != whole + (f" << {shift}" if shift else "") or f"{nm} != nullptr" not in test or " || " in test:
            return m[0]
        return f"{ind}{ty}* {nm} = Unk_NewZeroes<{ty}>({heap}, {narrow or f'static_cast<u32>({count})'});\n"
    new = ZEROED.sub(made, func)
    for ty, nm in set(re.findall(r"^ *(\w+)\* (r\w+) = Unk_NewZeroes<", new, re.M)):
        new = re.sub(rf"static_cast<([^<>]+\*)>\({nm}\)", lambda m, ty=ty: m[0] if m[1] == ty + "*" else f"reinterpret_cast<{m[1]}>({m[0][m[0].index('(') + 1:-1]})", new)
    return new


EMPTY = re.compile(r"(?m)^( *)if \((\w+) != nullptr\) \{\n\1    if \((\w+) == 0\) \{\n((?:\1        [^\n]*\n)+)\1    \}\n")


def without_empty(func: str) -> str:
    """The way of an array of no elements, which clang takes straight to what follows the loops over it, written there only."""
    at = 0
    while m := EMPTY.search(func, at):
        at = m.start() + 1
        ind, nm, count, own = m.groups()
        end = func.find(f"\n{ind}}}\n", m.end() - 1)
        if end < 0:
            continue
        loop, rest = func[m.end():end + 1], func[end + len(ind) + 3:]
        rest = rest[:e.start()] if (e := re.search(rf"(?m)^(?!{ind}).", rest)) else rest
        skipped = re.sub(rf"(?m)^{ind}if \((?:static_cast<u32>\()?{count}\)? != 0\) \{{\n(?:{ind}    [^\n]*\n)*{ind}\}}\n", "", rest)
        if skipped.strip() and skipped == re.sub(r"(?m)^        ", "", own):
            func = f"{func[:m.start()]}{ind}if ({nm} != nullptr && {count} != 0) {{\n{loop}{func[end + 1:]}"
    return func


def with_arrays(decls, func: str):
    """(declarations, function) with its arrays made by the inline functions."""
    func = without_empty(func)
    if (new := zeroes(func)) != func:
        decls, func = copy.copy(decls), new
        decls.raw = {**decls.raw, "Unk_NewZeroes": ZEROS}
    new = arrays(func)
    if new == func:
        return decls, func
    d = copy.copy(decls)
    d.raw = {**d.raw, "Unk_Stride": "template <u32 N> struct Unk_Stride { u8 _0[N]; };"}
    d.raw["Unk_Stride_array"] = NEW       # after the other (they are sorted)
    return d, new


FROM = re.compile(r"^( *)(.*\boperator new\()(.+), static_cast<pead::Heap\*>\((\w+)\(\)\)(\)|, )")


def heap_first(func: str) -> str:
    """The heap asked for before the size of an array is worked out: as an inline function that gets both has it
    (`Unk_NewArray(Unk_1652bd0(), count)`), the size's own instructions come behind that call."""
    out, n = [], 0
    for x in func.split("\n"):
        m = FROM.match(x)
        if m and not re.fullmatch(r"0x[0-9a-f]+|\d+|sizeof\(.*\)", m[3]) and "(" not in re.sub(r"static_cast<\w+>\(", "", m[3]):
            out.append(f"{m[1]}pead::Heap* heap{n or ''} = static_cast<pead::Heap*>({m[4]}());")
            x = f"{m[1]}{m[2]}{m[3]}, heap{n or ''}{m[5]}{x[m.end():]}"
            n += 1
        out.append(x)
    return "\n".join(out)
