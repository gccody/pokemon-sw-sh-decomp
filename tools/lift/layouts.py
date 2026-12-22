"""How the classes that functions take and return by value travel (AAPCS64), from the
definitions in the tree.

A class that is trivially copied and destroyed and has at most 16 bytes is passed in
registers: its words in x0-x7, or up to four floats or doubles in s/d registers. Any
other is passed through a pointer to a copy that the caller makes. A mangled name says
neither, so `scan` reads the classes' definitions in src/ and lib/: `Layout`s by the
class's name without namespaces and template arguments."""
from __future__ import annotations

import re
from dataclasses import dataclass
from pathlib import Path

SCALAR = {"u8": 1, "s8": 1, "bool": 1, "char": 1, "u16": 2, "s16": 2, "u32": 4, "s32": 4, "int": 4, "f32": 4, "float": 4,
          "u64": 8, "s64": 8, "f64": 8, "double": 8, "size_t": 8, "uintptr_t": 8, "unsigned long": 8, "long": 8, "unsigned": 4,
          "unsigned int": 4}
FLOATS = {"f32": "f32", "float": "f32", "f64": "f64", "double": "f64"}
# templates whose instances have a copy constructor or a destructor
OWNERS = re.compile(r"\b(Unk_\w*Ref2?|unique_ptr|shared_ptr|function|vector|basic_string|string|map|list|deque|String)\b\s*(<|$)")


@dataclass
class Layout:
    """`memory`: passed through a pointer. Else `words`: the type of each register's part."""
    size: int = 0
    memory: bool = False
    words: tuple = ()
    enum: str = ""

    def offsets(self) -> list[int]:
        step = 4 if self.words[0] == "f32" else 8
        return [k * step for k in range(len(self.words))]


def plain(name: str) -> str:
    """The class's own name: no namespaces, no template arguments."""
    return re.sub(r"<.*", "", name).split("::")[-1]


def bodies(text: str, wanted: set[str]):
    """(name, bases, body) of each wanted class that text defines, (name, None, type) of an enum."""
    for m in re.finditer(r"^[ \t]*(?:template <> )?(struct|class|union)(?: alignas\(\d+\))? (\w+)(?:<[^;{]*>)?(?: final)?\s*(:[^;{]*)?\{",
                         text, re.M):
        if m[2] not in wanted:
            continue
        depth, i = 1, m.end()
        while depth and i < len(text):
            depth += {"{": 1, "}": -1}.get(text[i], 0)
            i += 1
        yield m[2], m[3] or "", text[m.end():i - 1]
    for m in re.finditer(r"^[ \t]*enum(?: class)? (\w+)(?:\s*:\s*(\w+))?\s*\{", text, re.M):
        if m[1] in wanted:
            yield m[1], None, m[2] or "s32"


def layout(name: str, bases: str, body: str, known) -> Layout | None:
    """The layout of a class from its definition, None when that takes more than this reads."""
    body = re.sub(r"//[^\n]*|/\*.*?\*/", "", body, flags=re.S)
    if re.search(rf"\b{name}\((?:const {name}(?:<[^>]*>)?&|{name}(?:<[^>]*>)?&&)|~{name}\(", body) or re.search(r"\bvirtual\b", body):
        return Layout(memory=True)
    if bases:
        return None
    # members: what's left at the class's level without the functions
    flat, depth = "", 0
    for ch in body:
        if ch == "{":
            depth += 1
        if not depth:
            flat += ch
        if ch == "}":
            depth -= 1
            flat += ";" if not depth else ""
    pos, align, parts = 0, 1, []
    for d in re.sub(r"^\s*(public|private|protected):", "", flat, flags=re.M).split(";"):
        d = " ".join(d.split())
        if not d or re.match(r"(using|typedef|static|friend|struct|class|enum|template)\b", d):
            if re.match(r"(struct|class|union|enum)( \w+)?$", d) and "union" in d:
                return None
            continue
        f = re.fullmatch(r"(.*?)(\(\*)?\s*\b(\w+)\)?(\([^()]*\))?((?:\[[\w ]+\])*)(?: = .*)?", d)
        if f is None:
            return None
        if f[4] and not f[2]:
            continue                    # a function
        ty = f[1].strip().removeprefix("const ").removeprefix("struct ")
        n = 1
        for x in re.findall(r"\[([\w ]+)\]", f[5]):
            if not re.fullmatch(r"\d+|0x[0-9a-fA-F]+", x):
                return None
            n *= int(x, 0)
        if "(" in d and not f[2]:
            continue
        if f[2] or ty.endswith(("*", "&")):
            size, ty = 8, "u64"
        elif ty in SCALAR:
            size = SCALAR[ty]
        elif OWNERS.search(ty):
            return Layout(memory=True)
        elif (k := known.get(plain(ty))) is not None and (k.memory or k.size):
            if k.memory:
                return k
            size = k.size
            if set(k.words) <= {"f32", "f64"} and k.words:
                parts += [k.words[0]] * (len(k.words) * n)
                a = SCALAR[k.words[0]]
                pos, align = (pos + a - 1) // a * a + size * n, max(align, a)
                continue
            ty = "u64" if size >= 8 else {4: "u32", 2: "u16"}.get(size, "u8")
            pos, align = (pos + SCALAR[ty] - 1) // SCALAR[ty] * SCALAR[ty] + size * n, max(align, SCALAR[ty])
            parts.append("u64")
            continue
        else:
            return None
        pos = (pos + size - 1) // size * size + size * n
        align = max(align, size)
        parts += [FLOATS.get(ty, "u64")] * n
    size = max(1, (pos + align - 1) // align * align)
    if len(set(parts)) == 1 and parts[0] != "u64" and len(parts) <= 4:
        return Layout(size, words=tuple(parts))
    if size > 16:
        return Layout(size, memory=True)
    words = ["u64"] * (size // 8)
    if size % 8:
        words.append({1: "u8", 2: "u16", 4: "u32"}.get(size % 8, "u64"))
    return Layout(size, words=tuple(words))


def scan(root: Path, wanted: set[str]) -> dict[str, Layout]:
    """The layouts of the classes named, of the definitions that agree."""
    found: dict[str, list] = {}
    for top in ("include", "lib/pia", "lib/nex", "lib/nx_middleware", "src"):
        for p in (root / top).rglob("*"):
            if p.suffix not in (".h", ".cpp") or "lifted" in p.parts:
                continue
            text = p.read_text(encoding="utf-8", errors="replace")
            if any(w in text for w in wanted):
                for n, b, body in bodies(text, wanted):
                    found.setdefault(n, []).append((b, body))
    out: dict[str, Layout] = {}
    for _ in range(3):          # members that are classes of the set
        for n, ds in found.items():
            if n not in out:
                ls = [Layout(SCALAR.get(body, 4), enum=body) if b is None else layout(n, b, body, out) for b, body in ds]
                ls = [x for x in ls if x is not None]
                if ls:
                    out[n] = max(ls, key=lambda x: x.memory)        # a placeholder may leave the copy constructor out
    return out
