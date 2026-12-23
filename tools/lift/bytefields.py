"""A message's `bytes` member set from a structure in memory.

protobuf's generated setter is inline, with the string that it's given made for it:

    void set_data(const void* value, size_t size) {
        data_.SetNoArena(&GetEmptyStringAlreadyInited(), std::string(reinterpret_cast<const char*>(value), size));
    }

What's left of it in a function is a string written by hand (a heap block of `size + 1` bytes with a copy of the structure, or up to
22 bytes copied to the string itself), `*ptr = string` or `CreateInstanceNoArena(&string)`, and the block's `operator delete`.
`with_bytes` writes it as `Unk_SetBytes(message->field_18, value, size)`. The string is then a temporary of that function: it has its
place in the frame after the function's own objects, and shares it with those whose life begins later."""
from __future__ import annotations

import re

STRING = "std::__1::basic_string<char, std::__1::char_traits<char>, std::__1::allocator<char>>"
GIVEN = ("std::__1::basic_string", "std::__1::char_traits", "std::__1::allocator")
POINTER = "google::protobuf::internal::ArenaStringPtr"
SETTER = """namespace google { namespace protobuf { namespace internal {
extern std::string* empty_string_;
struct ArenaStringPtr {
    void CreateInstanceNoArena(const std::string*);
};
} } }
inline void Unk_SetBytes(std::string*& field, const void* data, u64 size) {
    const std::string* none = google::protobuf::internal::empty_string_;
    const std::string value(static_cast<const char*>(data), size);
    if (field != none)
        *field = value;
    else
        reinterpret_cast<google::protobuf::internal::ArenaStringPtr*>(&field)->CreateInstanceNoArena(&value);
}"""
S = re.escape(STRING)
SET = re.compile(rf"""^( *)if \((\w+) != (\w+)\) \{{
\1    \*\2 = \*reinterpret_cast<{S}\*>\(&(\w+)\);
\1\}} else \{{
\1    (\w+)->CreateInstanceNoArena\(reinterpret_cast<const {S}\*>\(&\4\)\);
\1\}}
\1if \(\4\.field_0 & 1\) \{{
\1    operator delete\(\4\.field_10\);
\1\}}
""", re.M)
DEF = r"^ *[\w:<>, ]+?[*&]? ?\b%s = (.*);\n"
MEMBER = re.compile(r"(?:\w+->|\w+\.)+field_[0-9a-f]+|field_[0-9a-f]+")


def defined(text: str, name: str):
    return re.search(DEF % re.escape(name), text, re.M)


def number(text):
    return int(text, 0) if text and re.fullmatch(r"0x[0-9a-f]+|\d+", text) else None


def place(text: str, value: str):
    """The address of the member that the value (or the variable that holds it) was read from."""
    if value.isidentifier() and (d := defined(text, value)) is not None:
        value = d[1]
    return f"&{value}" if MEMBER.fullmatch(value) else None


def copied(region: str, string: str, heap):
    """(the address, the size) of what the string is made from, None where it isn't clear."""
    if heap:
        size = re.search(rf"^ *{string}\.field_8 = (\w+);$", region, re.M)
        size = number(size[1]) if size else None
        if m := re.search(rf"memcpy\({heap}, (?:static|reinterpret)_cast<const void\*>\((.*)\), (\w+)\);", region):
            return (m[1], size) if number(m[2]) == size else None
        if m := re.search(rf"^ *\*(?:static|reinterpret)_cast<Unk_Block<(\w+)>\*>\({heap}\) = \*(?:static|reinterpret)_cast<Unk_Block<\1>\*>\((.*)\);$", region, re.M):
            return (m[2], size) if number(m[1]) == size else None
        first = re.search(rf"^ *static_cast<\w+\*>\({heap}\)->field_0 = (.*);$", region, re.M)
        at = place(region, first[1]) if first and size else None
        return (at, size) if at else None
    size = re.search(rf"^ *{string}\.field_0 = (\w+);$", region, re.M)
    size = number(size[1]) if size else None
    if not size or size & 1:
        return None
    size >>= 1
    if m := re.search(rf"^ *\*reinterpret_cast<Unk_Block<(\w+)>\*>\({string}\.field_1\) = \*reinterpret_cast<Unk_Block<\1>\*>\((.*)\);$", region, re.M):
        return (m[2], size) if number(m[1]) == size else None
    if m := re.search(rf"^ *(?:\*reinterpret_cast<\w+\*>\(reinterpret_cast<u8\*>\(&{string}\) \+ 0x1\)|{string}\.field_1) = (.*);$", region, re.M):
        at = place(region, m[1])
        return (at, size) if at else None
    return None


def with_bytes(func: str):
    """(the function with the setters called, whether it has any)."""
    found = False
    for m in reversed(list(SET.finditer(func))):
        ind, ptr, none, string, to = m.groups()
        before = func[:m.start()]
        dn = defined(before, none)
        if dn is None or dn[1] != "google::protobuf::internal::empty_string_":
            continue
        dp = defined(before, ptr)
        first = re.search(rf"^(?! *\w+ {string};\n).*\b{string}\b", before, re.M)
        if dp is None or first is None or not MEMBER.fullmatch(dp[1]) or re.search(rf"\b{string}\b", func[m.end():]):
            continue
        # the region begins with what makes the string
        heap = re.search(rf"^ *{string}\.field_10 = static_cast<\w+\*>\((\w+)\);$|^ *{string}\.field_10 = (r\d+);$", before, re.M)
        heap = heap and (heap[1] or heap[2])
        at = min(x.start() for x in (first, dn, dp) if x)
        if heap:
            made = defined(before, heap)
            if made is None or not made[1].startswith("operator new("):
                continue
            at = min(at, made.start())
        region = before[at:]
        what = copied(before, string, heap)
        if what is None or what[1] is None:
            continue
        names = {string, ptr, none, to} | ({heap} if heap else set())
        kept, gone = [], []
        for x in region.splitlines(True):
            (gone if any(re.search(rf"\b{n}\b", x) for n in names) else kept).append(x)
        body = before[:at] + "".join(kept) + f"{ind}Unk_SetBytes({dp[1]}, {what[0]}, {what[1]:#x});\n"
        new = re.sub(rf"^ *[\w:]+ {string};\n", "", body, flags=re.M) + func[m.end():]
        while True:                 # the values that only the string's parts were
            dead = next((d for x in set(re.findall(r"\b[vp]\d+\b", "".join(gone))) if (d := defined(new, x)) and len(
                re.findall(rf"\b{x}\b", new)) == 1), None)
            if dead is None:
                break
            new = new.replace(dead[0], "", 1)
        func, found = new, True
    return func, found


def with_setters(decls, func: str):
    """(declarations, function) with the setters called, None where there's nothing to call."""
    func, found = with_bytes(func)
    if not found:
        return None
    decls.includes = decls.includes | {"<string>"}
    decls.structs = {k: x for k, x in decls.structs.items() if not k.startswith((*GIVEN, POINTER))}
    decls.types = {x for x in decls.types if not x.startswith((*GIVEN, POINTER))}
    decls.raw = {**decls.raw, POINTER: SETTER}
    return decls, func
