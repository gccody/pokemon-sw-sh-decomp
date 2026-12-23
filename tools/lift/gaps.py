"""The loop with which an array closes the gap of an item it erases.

    while (p3 < reinterpret_cast<S*>(reinterpret_cast<u8*>(static_cast<Unk_Stride<0x10>*>(p1) + v8) - 0x10)) {
        p3->field_0 = p3[1].field_0;            each item takes the one behind it, whole
        p3->field_8 = p3[1].field_8;
        p3 = p3 + 1;
    }                                           ->  Unk_CloseGap(p2, static_cast<S*>(p1) + v8);

An item is copied at once: member by member the loop counts as longer, and clang unrolls it by 4 or 2 instead of 8.
An iterator goes over the items, not a pointer: `cmp x11, x8 ; b.hs`, where a pointer's test is `cmp x8, x11 ; b.ls`.
Of an item of 12 bytes and 4 that are nothing's, clang copies 12 if it has a constructor, and 16 without one."""
from __future__ import annotations

import copy
import re

NAME = "Unk_CloseGap"
HEAD = """// The items from `item` to the last one before `end`, each one taking the next one's place: what's left of an
// array's Erase.
template <class T>
inline void Unk_CloseGap(T* item, T* end) {
"""
ITERATOR = HEAD + """    struct Iterator {
        T* item;

        Iterator& operator++() {
            ++item;
            return *this;
        }
    };
    T* last = end - 1;
    for (Iterator it = {item}; it.item < last; ++it)
        it.item[0] = it.item[1];
}"""
POINTER = HEAD + """    for (T* last = end - 1; item < last; ++item)
        item[0] = item[1];
}"""
SIZES = {"u64": 8, "s64": 8, "f64": 8, "u32": 4, "s32": 4, "f32": 4, "u16": 2, "u8": 1}
COPY = r"(?:{i}\*{p} = {p}\[1\];\n|(?:{i}{p}->\w+ = {p}\[1\]\.\w+;\n)+)"
LOOP = re.compile(r"^( *)(do|while \((.*)\)) \{\n(?:\1    \S+ (p\d+) = (p\d+) \+ 1;\n)?"
                  r"((?:\1    (?:\*(?:p\d+) = p\d+\[1\]|p\d+->\w+ = p\d+\[1\]\.\w+);\n)+)"
                  r"\1    (p\d+) = (p\d+(?: \+ 1)?);\n\1\}(?: while \((.*)\);)?\n", re.M)


def type_of(text, p):
    """What the pointer p points to."""
    m = re.search(rf"^ *(\S+)\* {p}(?: = |;)", text, re.M)
    return m[1] if m else None


def size_of(decls, ty):
    if ty.endswith("*"):
        return 8
    if ty in SIZES:
        return SIZES[ty]
    return decls.structs[ty].end() if ty in decls.structs else None


def end_of(cond, p, ty, size, text):
    """The end of the array, from the condition that p is before its last item."""
    m = re.fullmatch(rf"(?:reinterpret_cast<u64>\({p}\)|{p}) < (.*)", cond)
    if m is None:
        return None
    x, n = m[1], rf"(?:{size:#x}|{size})"
    if m := re.fullmatch(r"(p\d+(?: \+ [vl]\d+)?) - 1", x):
        return m[1]
    m = re.fullmatch(rf"reinterpret_cast<u64>\((.*)\) - {n}", x) or re.fullmatch(
        rf"reinterpret_cast<{re.escape(ty)}\*>\(reinterpret_cast<u8\*>\((.*)\) - {n}\)", x)
    if m is None:
        return None
    x = m[1]
    if m := re.fullmatch(rf"(static|reinterpret)_cast<Unk_Stride<{size:#x}>\*>(\(.*\) \+ .*)", x):
        return f"{m[1]}_cast<{ty}*>{m[2]}"
    m = re.fullmatch(r"(p\d+)(?: \+ \S+)?", x)
    return x if m and type_of(text, m[1]) == ty else f"reinterpret_cast<{ty}*>({x})"


def with_gaps(decls, text, how=True):
    """The declarations and text with each such loop as a call, None where there is none."""
    made, pos = False, 0
    decls = copy.copy(decls)
    while (m := LOOP.search(text, pos)) is not None:
        pos = m.start() + 1
        ind, cond, step, body, p, stepped = m[1], m[3] or m[9], m[4], m[6], m[7], m[8]
        if (m[2] == "do") != (m[9] is not None) or stepped not in (f"{p} + 1", step) or step and m[5] != p:
            continue
        ty = type_of(text, p)
        size = ty and size_of(decls, ty)
        if not size or not re.fullmatch(COPY.format(i=ind + "    ", p=p), body):
            continue
        end = end_of(cond, p, ty, size, text)
        if end is None:
            continue
        if "->" in body:
            fields = re.findall(rf"{p}->(\w+) = {p}\[1\]\.(\w+);", body)
            x = decls.structs.get(ty)
            if x is None or x.base or x.vt or x.slots or any(a != b for a, b in fields) or \
                    {a for a, _ in fields} != {f"field_{k:x}" for k in x.items} or len(fields) != len(x.items):
                continue
            used = sum(n for n, _ in x.items.values())
            if used < size and not x.methods:
                decls.structs = dict(decls.structs)
                x = decls.structs[ty] = copy.copy(x)
                x.methods = {f"{ty}()": f"{ty}() {{}}"}
                if x.size and x.size == -(-max(k + n for k, (n, _) in x.items.items()) // 8) * 8 and any(n == 8 for n, _ in x.items.values()):
                    x.size = 0      # the padding is nobody's member
        head, tail = text[:m.start()], text[m.end():]
        # `T* p3 = p2;` before it: what p3 started from, unless it's needed after
        d = re.search(rf"^{ind}(?:\S+ )?{p} = (.*);\n\Z", head, re.M)
        first = p
        if d and not re.search(rf"\b{p}\b", tail) and "\n" not in d[1]:
            first, head = d[1], head[:d.start()]
        call = f"{ind}{NAME}({first}, {end});\n"
        if m[2] == "do":
            # the test before the loop, which the loop has too
            g = re.search(r"^( *)if \(.*\) \{\n\Z", head, re.M)
            if g is None:
                continue
            if tail.startswith(f"{g[1]}}}\n") and not tail.startswith(f"{g[1]}}} else"):
                head, tail, call = head[:g.start()], tail[len(g[1]) + 2:], call[4:]
        text = head + call + tail
        made, pos = True, len(head)
        if d and first != p and (s := re.search(rf"^ *\S+ {p};\n", text, re.M)) and not re.search(rf"\b{p}\b", text[s.end():]):
            text = text[:s.start()] + text[s.end():]
            pos = 0
    if not made:
        return None
    decls.raw = {**decls.raw, NAME: POINTER if how == "pointer" else ITERATOR}
    return decls, text
