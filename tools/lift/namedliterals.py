"""gflib3's literals with their hashes (`Unk_5cfad0_Literal`, src/unsorted/Unk_d0c0.h), made for one call.

    Play(sound, "PM_G"_name);       // the literal's object, of which 0x71005cfad0 makes a name

    stp <hash>, <literal>, [sp, #8] ; str <length>, [sp, #0x18] ; add x8, sp, #0x20 ; add x0, sp, #8 ; bl 0x71005cfad0

The lifter writes a local whose members are stored one by one. As a temporary that its constructor makes, it lies below the name in
the frame, and clang makes the hash and the literal's address before the other arguments: `Unk_5cfad0_Literal("PM_G").Unk_5cfad0()`."""
from __future__ import annotations

import ast
import copy
import re

from .labels import NAME, fnv

LITERAL = "Unk_5cfad0_Literal"
CLASS = """struct Unk_5cfaf0_Name;
struct Unk_5cfad0_Literal {
    static constexpr u64 Hash(const char* str) {
        u64 hash = 0xcbf29ce484222645;
        for (; *str != '\\0'; ++str)
            hash = (hash ^ static_cast<u8>(*str)) * 0x100000001b3;
        return hash;
    }
    template <u64 N>
    constexpr Unk_5cfad0_Literal(const char (&str)[N]) : field_0(Hash(str)), field_8(str), field_10(N - 1) {}
    Unk_5cfaf0_Name Unk_5cfad0() const;
    u64 field_0;
    const char* field_8;
    u64 field_10;
};"""
LOCAL = re.compile(r"^ +\w+ (l\d+);\n", re.M)
PASSED = rf"\*reinterpret_cast<{LITERAL}\*>\(&%s\)"


def text_of(quoted: str):
    """The bytes of a C++ string literal, or None."""
    try:
        return ast.literal_eval("b" + quoted)
    except (SyntaxError, ValueError):
        return None


def temporaries(func: str, var: str):
    """The function with a temporary for each time that `var` is filled and used, or None."""
    parts, got, out, at = {}, 0, [], 0
    for m in re.finditer(rf'^ +{var}\.field_(0|8|10) = ("(?:[^"\\\n]|\\.)*"|\w+);\n|\(&{var}\)->Unk_5cfad0\(\)|{PASSED % var}|\b{var}\b',
                         func, re.M):
        if m[1]:
            if m[1] in parts:
                return None
            parts[m[1]] = m[2]
            out.append(func[at:m.start()])
        elif m[0] != var:
            text = text_of(parts.get("8", ""))
            if len(parts) != 3 or text is None or not all(parts[k][0].isdigit() for k in ("0", "10")) \
                    or (fnv(text), len(text)) != (int(parts["0"], 0), int(parts["10"], 0)):
                return None
            out.append(func[at:m.start()] + f"{LITERAL}({parts['8']})" + ".Unk_5cfad0()" * (m[0][0] == "("))
            parts, got = {}, got + 1
        else:
            return None
        at = m.end()
    return "".join(out) + func[at:] if got and not parts else None


def with_named_literals(decls, func: str, passed=False):
    """(declarations, function) with the literals' objects made where they're used, or None: those that names are made of, or with
    `passed` those that are passed by reference, too."""
    x = decls.structs.get(LITERAL)
    if x is not None and (NAME not in decls.raw or set(x.methods.values()) != {f"{NAME} Unk_5cfad0() const;"} or not set(x.items) <= {0, 8, 0x10}):
        return None
    new = func
    for m in LOCAL.finditer(func):
        if f"(&{m[1]})->Unk_5cfad0()" not in func and not re.search(PASSED % m[1], func) \
                or not passed and re.search(PASSED % m[1], func):
            continue
        made = temporaries(new.replace(m[0], "", 1), m[1])
        new = new if made is None else made
    if new == func:
        return None
    d = copy.copy(decls)
    d.structs = {k: v for k, v in decls.structs.items() if k != LITERAL}
    d.raw = {**decls.raw, LITERAL: CLASS}
    return d, new
