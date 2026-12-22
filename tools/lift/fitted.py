"""Members of containers whose elements templates.py has no instance for.

templates.py compiles the members for elements of up to three parts and looks the function up. A larger element
has too many layouts for a table. `fit` searches: it starts from the elements of plain numbers with the size that the
code shows (it divides by it), takes the member that comes closest, and replaces words of the element with what else
it can hold, a reference, an owned object, a container, while that helps. Dozens of elements are compiled in one run,
so a function takes some seconds."""
from __future__ import annotations

import re
import subprocess
from pathlib import Path

import elfobj
from common import BASE

from .current import TLS
from .search import Target
from .templates import VECTOR

LEAST, MOST = 200, 1200         # bytes of the functions it looks at
WIDTH = 16                      # elements per compiler run
INCLUDES = ["<types.h>", "<arm_neon.h>", "<deque>", "<list>", "<map>", "<string>", "<unordered_map>", "<vector>",
            '"unsorted/Unk_2771620.h"', '"unsorted/Unk_5e7640.h"']
CALLABLE = """template <u32 N>
struct Unk_Callable {
    struct Header {
        void (*field_0)(void*);
        void (*field_8)(void*);
        void (*field_10)(const void*, void*);
        void (*field_18)(void*, void*);
    };
    Unk_Callable() : header() {}
    Unk_Callable(Unk_Callable&& other) : header() {
        if (other.header.field_18 != nullptr) {
            other.header.field_18(other.storage, storage);
            header = other.header;
            other.Clear();
        }
    }
    Unk_Callable(const Unk_Callable& other) : header() {
        if (other.header.field_10 != nullptr) {
            other.header.field_10(other.storage, storage);
            header = other.header;
        }
    }
    ~Unk_Callable() { Clear(); }
    void Clear() {
        if (void (*manager)(void*) = header.field_8) {
            header = {};
            manager(storage);
        }
    }
    Header header;
    alignas(16) u8 storage[N];
};"""
MOVED = """template <class T>
struct Unk_Moved : Unk_239a418_Ref<T> {
    Unk_Moved() {}
    Unk_Moved(const Unk_Moved& other) : Unk_239a418_Ref<T>(other) {}
    Unk_Moved(Unk_Moved&& other) noexcept {
        this->m_ptr = other.m_ptr;
        other.m_ptr = nullptr;
    }
};"""
OWN = "Unk_2771620_Allocator<{}>"
# a letter -> (type, size, alignment). {n}: the element's name, {f}: the function that frees what it owns
PARTS = {
    "w": ("u64", 8, 8), "h": ("u32", 4, 4), "H": ("u16", 2, 2), "b": ("u8", 1, 1), "q": ("float32x4_t", 16, 16),
    "m": ("Unk_Moved<{n}_Object>", 8, 8), "r": ("Unk_239a418_Ref<{n}_Object>", 8, 8), "R": ("Unk_239a418_Ref2<{n}_Object>", 8, 8),
    "o": ("std::unique_ptr<{n}_Owned, Unk_23f4660_Deleter>", 32, 8), "O": ("std::unique_ptr<{n}_Plain, {n}_Deleter>", 32, 8),
    "p": ("std::unique_ptr<{n}_Plain, Unk_23f4660_Deleter>", 32, 8), "a": ("std::unique_ptr<u8[], Unk_23f4660_Deleter>", 32, 8),
    "s": ("Unk_5e7640_String", 8, 8), "S": ("std::string", 24, 8),
    **{k: (f"std::vector<{t}, {OWN.format(t)}>", 0x30, 8) for k, t in (
        ("v", "u64"), ("1", "u8"), ("4", "u32"), ("6", "float32x4_t"), ("V", "Unk_239a418_Ref<{n}_Object>"), ("z", "Unk_5e7640_String"))},
    "c": ("Unk_Callable<0x10>", 0x30, 16), "d": ("Unk_Callable<0x20>", 0x40, 16), "e": ("Unk_Callable<0x60>", 0x80, 16),
}
NUMBERS = "whHbq"
# what a member can be instead, once one of its size is found
KIN = {x: g.replace(x, "") for g in ("mrR", "poOa", "vV146z", "cde") for x in g}
MAPS = ["{t}& {v}::operator[]({k}&&)", "{t}& {v}::operator[](const {k}&)", "{v}::{c}(const {v}&)",
        "std::pair<{v}::iterator, bool> {v}::emplace<{k}&, {t}>({k}&, {t}&&)"]
BUFFER = ["void {v}::push_back({t}*&&)", "void {v}::push_front({t}*&&)", "void {v}::push_back({t}* const&)", "void {v}::push_front({t}* const&)"]
# container -> (its type, its members). {E}, {F}: the element's parts, and how they are passed; {C}: as constants
FAMILIES = {
    "vector": ("std::vector<{t}, {a}>", [x[0] for x in VECTOR] + [
        "void {v}::__swap_out_circular_buffer(std::__split_buffer<{t}, {a}&>&)", "void {v}::__emplace_back_slow_path<{t}&>({t}&)",
        "void {v}::resize(size_t)", "{v}::iterator {v}::erase({v}::const_iterator)", "void {v}::__move_assign({v}&, std::true_type)",
        "void {v}::push_back(const {t}&)", "void {v}::push_back({t}&&)", "{v}::reference {v}::emplace_back<>()",
        "void {v}::__emplace_back_slow_path<{E}>({F})", "void {v}::__emplace_back_slow_path<{C}>({C})", "{v}::reference {v}::emplace_back<{E}>({F})"]),
    "deque": ("std::deque<{t}, {a}>", ["void {v}::__add_back_capacity()", "void {v}::push_back(const {t}&)", "void {v}::push_back({t}&&)",
                                       "void {v}::pop_front()", "void {v}::clear()", "{v}::~deque()", "{v}::deque(const {v}&)"]),
    "buffer": ("std::__split_buffer<{t}*, Unk_2771620_Allocator<{t}*>>", BUFFER),
    "bufref": ("std::__split_buffer<{t}*, Unk_2771620_Allocator<{t}*>&>", BUFFER),
    "list": ("std::list<{t}, {a}>", ["void {v}::push_back(const {t}&)", "void {v}::push_back({t}&&)", "{v}::list(const {v}&)"]),
    **{f"{n}{w}": (t, [m.replace("{k}", k).replace("{c}", c) for m in MAPS]) for w, k in (("w", "u64"), ("h", "u32")) for n, c, t in (
        ("hash", "unordered_map", f"std::unordered_map<{k}, {{t}}, std::hash<{k}>, std::equal_to<{k}>, Unk_2771620_Allocator<std::pair<const {k}, {{t}}>>>"),
        ("tree", "map", f"std::map<{k}, {{t}}, std::less<{k}>, Unk_2771620_Allocator<std::pair<const {k}, {{t}}>>>"))},
}
NODES = (("hashw", 0x18), ("hashh", 0x18), ("hashh", 0x14), ("treew", 0x28), ("treeh", 0x28), ("treeh", 0x24), ("list", 0x10))
PLACEHOLDER = "Unk_T"
CONSTRUCTED = [k for k, m in enumerate(FAMILIES["vector"][1]) if "{E}" in m or "{C}" in m]


def size_of(parts: str) -> int:
    at, most = 0, 1
    for c in parts:
        _, n, a = PARTS[c]
        at, most = at + -at % a + n, max(most, a)
    return at + -at % most


def element(name: str, parts: str, how: int = 0, free: str = "Unk_Free") -> str:
    """The element's definition. `how`: with a constructor from its parts, 1: that moves them, 2: that copies them."""
    types = [PARTS[c][0].format(n=name) for c in parts]
    out = []
    if set(parts) & {*"mrRV"}:
        out.append(f"struct {name}_Object : public Unk_239a418 {{}};")
    if "o" in parts:
        out.append(f"struct {name}_Owned {{\n    virtual ~{name}_Owned();\n}};")
    if set(parts) & {*"pO"}:
        out.append(f"struct {name}_Plain {{\n    u64 _0[4];\n}};")
    if "O" in parts:
        out.append(f"struct {name}_Deleter {{\n    void operator()({name}_Plain* p) const {{ {free}((void*)this, p); }}\n    u64 field_0;\n"
                   "    u64 field_8;\n    u64 field_10;\n};")
    out.append(f"struct {name} {{")
    if how:
        take = ", ".join(f"{t}&& a{i}" if how == 1 and c not in NUMBERS else f"const {t}& a{i}" for i, (c, t) in enumerate(zip(parts, types)))
        give = ", ".join(f"f{i}(std::move(a{i}))" if how == 1 and c not in NUMBERS else f"f{i}(a{i})" for i, c in enumerate(parts))
        out += [f"    {name}() = default;", f"    {name}(const {name}&) = default;", f"    {name}({name}&&) = default;",
                f"    {name}({take}) : {give} {{}}"]
    return "\n".join([*out, *(f"    {t} f{i};" for i, t in enumerate(types)), "};"]) + "\n"


def instantiated(name: str, family: str, k: int, parts: str, free: str = "Unk_Free") -> tuple[str, str]:
    """(the element's definition, the explicit instantiation of a member)."""
    container, members = FAMILIES[family]
    types = [PARTS[c][0].format(n=name) for c in parts]
    a = OWN.format(name)
    v = container.format(t=name, a=a)
    const = ", ".join(f"const {t}&" for t in types)
    text = members[k].format(v=v, t=name, a=a, C=const, E=", ".join(f"const {t}&" if c in NUMBERS else t for c, t in zip(parts, types)),
                             F=", ".join(f"const {t}&" if c in NUMBERS else f"{t}&&" for c, t in zip(parts, types)))
    how = 1 if "{E}" in members[k] else 2 if "{C}" in members[k] else 0
    return element(name, parts, how, free), f"template {text};\n"


class Fitter:
    """The search for one function. `command`: the compiler's, `decode(code)`: its instructions as (mnemonic, operands)."""

    def __init__(self, addr, code, insns, command, tmp: Path):
        self.addr, self.code, self.insns, self.command, self.tmp = addr, code, insns, command, tmp
        self.target = Target(code)
        self.seen = {}          # ((family, member), parts) -> (score, symbol)
        self.header = None
        self.invalid = set()    # (member, whether the element can't be copied) that don't compile

    # ---- what the code shows
    def sizes(self):
        """The sizes that the elements can have: clang divides by one with a shift and the inverse of its odd part."""
        regs, odd, shifts, mask = {}, set(), set(), (1 << 64) - 1
        for mn, ops in self.insns:
            n = [int(x.lstrip("#"), 0) if re.fullmatch(r"#-?\w+", x) else 0 for x in ops]
            if mn in ("mov", "movz", "movn", "orr") and len(ops) > 1 and ops[-1].startswith("#"):
                regs[ops[0][1:]] = n[-1] & mask
            elif mn == "movk" and (m := re.fullmatch(r"#(\w+)(?:, lsl #(\d+))?", ", ".join(ops[1:]))):
                k = int(m[2] or 0)
                regs[ops[0][1:]] = regs.get(ops[0][1:], 0) & ~(0xFFFF << k) & mask | int(m[1], 0) << k
            elif mn == "asr" and ops[-1].startswith("#"):
                shifts.add(n[-1])
            elif mn in ("mul", "madd"):
                for r in ops[1:]:
                    v = regs.get(r[1:], 0)
                    if v & 1 and v >> 32 and pow(v, -1, 1 << 64) < 0x400:
                        odd.add(pow(v, -1, 1 << 64))
        out = [q << s for s in sorted(shifts) for q in odd or {1}] + [*odd] + ([] if shifts else [1])
        return [x for x in dict.fromkeys(out) if x <= 0x400]

    def allocated(self):
        """The constants in w1: the sizes of the nodes that are allocated."""
        return {int(ops[-1].lstrip("#"), 0) for mn, ops in self.insns if mn in ("mov", "orr") and ops[0] == "w1" and ops[-1].startswith("#")}

    def kinds(self) -> set[str]:
        """The parts that the elements can have besides numbers."""
        end = self.addr + len(self.code)
        calls = [int(ops[-1].lstrip("#"), 0) for mn, ops in self.insns if mn in ("bl", "b") and ops[-1].startswith("#")]
        out = {"w"}
        if any("#0x48]!" in ", ".join(ops) for _, ops in self.insns):
            out |= {*"rm"}
        self.free = sorted({x for x in calls if not self.addr <= x < end} - KNOWN)
        if BASE + 0xCE0 in calls:
            out.add("S")
        if self.free:
            out.add("O")
        if sum(mn == "blr" for mn, _ in self.insns) > 2:
            out |= {*"opavcde146"} | ({*"VR"} if "r" in out else set())
        return out

    def starts(self):
        wide = any(mn in ("mov", "orr") and ops[0] == "w2" and ops[-1] in ("#0x10", "#16") for mn, ops in self.insns)

        def plain(n):
            a = 16 if wide and n % 16 == 0 else next(a for a in (8, 4, 2, 1) if n % a == 0)
            return {16: "q", 8: "w", 4: "h", 2: "H", 1: "b"}[a] * (n // a)
        out = [(("vector", k), plain(n)) for n in self.sizes() if n <= 0x200 for k in range(len(FAMILIES["vector"][1]))]
        out += [(("deque", k), plain(n)) for n in (8, 16) for k in range(len(FAMILIES["deque"][1]))]
        out += [((f, k), "w") for f in ("buffer", "bufref") for k in range(len(BUFFER))]
        out += [((f, k), plain(n - h)) for n in sorted(self.allocated()) for f, h in NODES if 0 < n - h <= 0x200 for k in range(len(FAMILIES[f][1]))]
        return list(dict.fromkeys(out))

    # ---- compiling
    def compile(self, text):
        """{symbol: code} of a text, None where it isn't valid."""
        if self.header is None:
            self.header = self.tmp / "fitted.hpp"
            self.header.write_text("".join(f"#include {x}\n" for x in INCLUDES) + "void Unk_Free(void*, void*);\n" + CALLABLE + "\n" + MOVED + "\n")
            subprocess.run([*self.command, "-x", "c++-header", str(self.header), "-o", f"{self.header}.pch"], capture_output=True, check=True)
        src, obj = self.tmp / "f.cpp", self.tmp / "f.o"
        src.write_text(text)
        if subprocess.run([*self.command, "-include-pch", f"{self.header}.pch", "-o", str(obj), "-c", str(src)], capture_output=True).returncode:
            return None
        o = elfobj.parse(obj.read_bytes())
        return {y.name: o.get_section(y.shndx).contents[y.value:y.value + y.size] for y in o.symbols
                if y.type == "STT_FUNC" and isinstance(y.shndx, int) and y.size}

    def run(self, items):
        """Scores [((family, member), parts)] into `seen`. An instantiation compiles others of the container's
        members too, any of which can be the one."""
        items = [x for x in dict.fromkeys(items) if x not in self.seen]
        self.seen.update(dict.fromkeys(items, (0, "")))
        items = [x for x in items if (x[0], single(x[1])) not in self.invalid]
        for i in range(0, len(items), WIDTH):
            self.together(items[i:i + WIDTH])

    def together(self, part):
        found = self.compile("".join("".join(instantiated(f"{PLACEHOLDER}{j:02}_", f, k, s)) for j, ((f, k), s) in enumerate(part)))
        if found is None:
            if len(part) == 1:
                self.invalid.add((part[0][0], single(part[0][1])))
                return
            half = len(part) // 2
            self.together(part[:half])
            self.together(part[half:])
            return
        for symbol, code in found.items():
            m = re.search(rf"8{PLACEHOLDER}(\d\d)_", symbol)
            if m and len(self.code) < 3 * len(code) < 9 * len(self.code):
                x = part[int(m[1])]
                self.seen[x] = max(self.seen[x], (self.target.score(code), symbol))

    # ---- the search
    def moves(self, s, kinds, every):
        """The changes of an element: (from, to, the parts there instead)."""
        out = []
        for i in range(len(s)):
            for c, (_, need, _) in PARTS.items():
                k, got = i, 0
                while k < len(s) and got < need:
                    got += PARTS[s[k]][1]
                    k += 1
                if got == need and c != s[i] and c in kinds and (every or c in "mpvdwS"):
                    out.append((i, k, c))
            if every and s[i] == "w" and s[i + 1:i + 2] != "w":
                out += [(i, i + 1, x) for x in ("hh", "h", "b", "H", "hb", "bh")]
            if PARTS[s[i]][1] > 8:
                out.append((i, i + 1, "w" * (PARTS[s[i]][1] // 8)))
            out += [(i, i + 1, x) for x in KIN.get(s[i], "") if x in kinds]
            if s[i] == "w" and s[i + 1:i + 2] in ("c", "d", "e", "q"):
                out.append((i, i + 1, ""))          # padding
        return [x for x in dict.fromkeys(out) if size_of(changed(s, x)) == size_of(s)]

    def best(self, items):
        """The best of the items as (score, item), the member that comes first of equal ones."""
        return max(((self.seen.get(x, (0, ""))[0], x) for x in items), key=lambda x: (x[0], -x[1][0][1]), default=(0, None))

    def fit(self, rounds: int = 8):
        """(score, family, member, parts, symbol) of the best, None without a start."""
        kinds, first = self.kinds(), self.starts()
        self.run(first)
        cur = self.best(first)
        if cur[0] < 0.3:
            return None
        members = sorted({x[0] for x in first if self.seen[x][0] > cur[0] - 0.12}, key=lambda k: -max(self.seen[x][0] for x in first if x[0] == k))
        members = [k for k in members if k[0] == cur[1][0][0]]
        members += [("vector", k) for k in CONSTRUCTED if members[0][0] == "vector" and ("vector", k) not in members]
        every, fresh = False, True
        for _ in range(rounds):
            if cur[0] == 1.0:
                break
            m, s = cur[1]
            ms = self.moves(s, kinds, every)[:160]
            mine = [(m, changed(s, x)) for x in ms]
            # what one member can't have another may: an element that can't be copied
            others = [(k, changed(s, x)) for k in members[:8] if k != m for x in ms[:12]] if fresh else []
            self.run(mine + others)
            took, more = [], []         # what helps at different places, together
            for n, x in sorted(((self.seen[y][0], x) for x, y in zip(ms, mine)), reverse=True):
                if n > cur[0] and len(took) < 12 and all(x[1] <= y[0] or y[1] <= x[0] for y in took):
                    took.append(x)
                    more.append((m, changed(s, *took)))
            self.run(more)
            new = self.best([cur[1], *mine, *others, *more])
            self.run([(k, new[1][1]) for k in members[:16]])
            new = self.best([new[1], *((k, new[1][1]) for k in members[:16])])
            fresh = new[0] <= cur[0]
            if fresh:
                if every or cur[0] < 0.6:
                    break
                every = True
            cur = new
        return cur[0], *cur[1][0], cur[1][1], self.seen[cur[1]][1]


KNOWN = {BASE + x for x in (TLS, 0x17E8FE0, 0x17E9760, 0xCE0, 0xC70)}     # abort, memmove and libc++'s


def named(symbol: str, name: str) -> str:
    """The symbol with the element's own name, and those of its parts' classes."""
    out, at = "", 0
    for m in re.finditer(rf"\d+(?={PLACEHOLDER}\d\d_)", symbol):
        end = m.end() + int(m[0])
        x = name + symbol[m.end() + len(PLACEHOLDER) + 3:end]
        out += f"{symbol[at:m.start()]}{len(x)}{x}"
        at = end
    return (out + symbol[at:]).replace("C1E", "C2E")


def single(parts: str) -> bool:
    """Whether an element of these parts can't be copied."""
    return not {*parts}.isdisjoint("oOpaR")


def changed(s: str, *moves) -> str:
    for i, k, x in sorted(moves, reverse=True):
        s = s[:i] + x + s[k:]
    return s


def likely(env, addr: int) -> bool:
    """Whether the function at addr can be such a member: it makes an allocator the current one, and stores no vptr."""
    n = env.sizes[addr - BASE]
    return LEAST <= n <= MOST and any(t == TLS for _, t in env.branches(addr - BASE)) and not env.loads(addr)


def instance(addr: int, code: bytes, insns, command, tmp: Path, env) -> tuple | None:
    """The instance (templates.Instances) that the function at addr is, None where none fits."""
    f = Fitter(addr, code, insns, command, tmp)
    r = f.fit()
    if r is None or r[0] < 1.0:
        return None
    free = ""
    if "O" in r[3]:
        if len(f.free) != 1:
            return None
        cal = env.callee(f.free[0])
        if cal.cls or cal.kind or len(cal.params) != 2:
            return None
        free = f"{cal.name}|{cal.params[0]}|{cal.params[1]}"
    return f"fit {r[1]}", "own", r[3], 0, 0, r[2], r[4], *([] if not free else [None, free])


def source(name: str, instance: tuple, decls) -> str:
    """The instantiation; what it needs goes into decls."""
    family, parts, k = instance[0][4:], instance[2], instance[5]
    free = instance[8] if len(instance) > 8 else ""
    used = {"vector": "<vector>", "deque": "<deque>", "list": "<list>", "hashw": "<unordered_map>", "hashh": "<unordered_map>",
            "treew": "<map>", "treeh": "<map>"}
    decls.includes |= {"<types.h>", '"unsorted/Unk_2771620.h"', used.get(family, "<vector>")}
    for letters, inc in (("q6", "<arm_neon.h>"), ("sz", '"unsorted/Unk_5e7640.h"'), ("S", "<string>"), ("v146Vz", "<vector>"), ("oOpa", "<memory>")):
        if {*letters} & {*parts}:
            decls.includes.add(inc)
    if {*"cde"} & {*parts}:
        decls.raw["Unk_Callable"] = CALLABLE
    if "m" in parts:
        decls.raw["Unk_Moved"] = MOVED
    f, *types = free.split("|") if free else ["Unk_Free"]
    if types:
        decls.raw[f] = f"void {f}({', '.join(types)});"
    d, text = instantiated(name, family, k, parts, f)
    decls.raw[name] = d.rstrip("\n")
    return text
