"""A frame's view of a name, looked up in place.

    V** p6 = p5->field_80;                                      V* p9 = Unk_FindNamed<Unk_d0c0_String>(
    V** p8 = p5->field_78;                                          reinterpret_cast<const std::vector<V*>&>(p5->field_78),
    while (p6 != p8) {                                              Unk_HashedName(0x2651d5ef7b32db44));
        u64 v1 = reinterpret_cast<Unk_d0c0_String*>(
            (*p8)->field_5c0)->Unk_5cfaf0().field_0;
        if (v1 == 0x2651d5ef7b32db44) {
            break;
        }
        p8 = p8 + 1;
    }
    if (p5->field_80 != p8) {
        V* p9 = *p8;

`std::find_if` over a vector of pointers, whose lambda has the name by value. All that's left of the name is its hash. It
still tells: without its other members and its destructor clang knows sooner that an empty vector has no such view, and
jumps past the second look at the vector's end. A pass over a lifted function's text (off with `{"views": False}`),
like posts.py's."""
from __future__ import annotations

import re

from .edits import branch, units

FIND = """struct Unk_HashedName {
    explicit Unk_HashedName(u64 hash) : field_0(hash), field_8(nullptr), field_10(0), field_18(nullptr) {}
    Unk_HashedName(const Unk_HashedName& other)
        : field_0(other.field_0), field_8(other.field_8), field_10(other.field_10), field_18(other.field_18) {
        if (field_18 != nullptr)
            Unk_CountOf(field_18)->vf2();
    }
    ~Unk_HashedName() {
        if (field_18 != nullptr) {
            Unk_CountOf(field_18)->vf3();
            field_18 = nullptr;
        }
    }
    u64 field_0;
    const char* field_8;
    u64 field_10;
    void* field_18;
};
template <typename S, typename T>
inline T* Unk_FindNamed(const std::vector<T*>& list, const Unk_HashedName& name) {
    auto it = std::find_if(list.begin(), list.end(), [name](T* view) {
        return reinterpret_cast<S*>(view->field_5c0)->Unk_5cfaf0().field_0 == name.field_0;
    });
    return it != list.end() ? *it : nullptr;
}"""
START = re.compile(r"( *)(\w+)\*\* (p\d+) = (.+->|.+\.)field_([0-9a-f]+);")
READ = re.compile(r" *u64 (v\d+) = reinterpret_cast<(\w+)\*>\(\(\*(p\d+)\)->field_5c0\)->Unk_5cfaf0\(\)\.field_0;")


def look(lines, i):
    """The lines with the lookup whose loop is at the line i, None when it's another loop."""
    p = lines[i][:len(lines[i]) - len(lines[i].lstrip())]
    m = re.fullmatch(r"while \((p\d+) != (p\d+)\) \{", lines[i].strip())
    r = READ.fullmatch(lines[i + 1])
    if not m or not r or r[3] != m[2]:
        return None
    end, it = m[1], m[2]
    h = re.fullmatch(rf" *if \({r[1]} == (0x[0-9a-f]+)\) \{{", lines[i + 2])
    if not h or [x.strip() for x in lines[i + 3:i + 7]] != ["break;", "}", f"{it} = {it} + 1;", "}"]:
        return None
    heads = {m[3]: (k, m) for k in range(max(0, i - 8), i) if (m := START.fullmatch(lines[k])) and m[1] == p}
    copy = next((k for k in range(max(0, i - 8), i) if re.fullmatch(rf"{p}\w+\*\* {it} = p\d+;", lines[k])), None)
    first = it if copy is None else lines[copy].rsplit(" ", 1)[1][:-1]
    if end not in heads or first not in heads:
        return None
    (a, begin), (b, last) = heads[first], heads[end]
    if begin[4] != last[4] or int(last[5], 16) != int(begin[5], 16) + 8:
        return None
    k = i + 7
    made = [lines[k]] if re.fullmatch(rf"{p}\w+\*? p\d+;", lines[k]) else []
    k += len(made)
    us = units(lines, k, len(p))
    arms = branch(lines, *us[0]) if us and us[0][1] > k + 1 else None
    if arms is None or arms[0] != f"{last[4]}field_{last[5]} != {it}":
        return None
    got = re.fullmatch(rf" *{begin[2]}\* (p\d+) = \*{it};", arms[1][0])
    if not got:
        return None
    body = [x[4:] for x in arms[1][1:]]
    tests = [u for u in units(body, 0, len(p)) if u[1] > u[0] + 1]
    if len(tests) != 1 or tests[0][1] != len(body) or not re.match(rf" *if \({got[1]} != nullptr\b", body[tests[0][0]]):
        return None         # it doesn't do the same for a view that's null
    other = branch(body, *tests[0])
    if other is None or [x.strip() for x in other[2] or []] != [x.strip() for x in arms[2] or []]:
        return None
    gone = {a, b, copy}
    rest = [*lines[:min(gone - {None})], *(x for n, x in enumerate(lines[:i]) if n > min(gone - {None}) and n not in gone)]
    after = lines[us[0][1]:]
    if any(re.search(rf"\b(?:{it}|{end}|{first})\b", x) for x in (*rest, *body, *after)):
        return None
    call = f"{p}{begin[2]}* {got[1]} = Unk_FindNamed<{r[2]}>(reinterpret_cast<const std::vector<{begin[2]}*>&>" \
           f"({begin[4]}field_{begin[5]}), Unk_HashedName({h[1]}));"
    return [*rest, *made, call, *body, *after]


def views(func: str):
    """(the function's text with its lookups as calls, how many)"""
    lines, n, i = func.split("\n"), 0, 0
    while i < len(lines) - 8:
        if lines[i].lstrip().startswith("while (") and (new := look(lines, i)) is not None:
            lines, n, i = new, n + 1, 0
        i += 1
    return "\n".join(lines), n
