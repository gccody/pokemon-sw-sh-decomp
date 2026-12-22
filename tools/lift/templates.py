"""Members of libc++'s containers that the code instantiates out of line.

`v.push_back(x)` calls `vector<T, A>::__push_back_slow_path<const T&>`, a function of its own for each T, and
its code depends on nothing of T but the size, the alignment and how it's copied. Rather than lift the inlined
loops of such a function, compile the members for the elements there can be (`Instances.build`, once), and look a
function up by its shape (tools/shapes.py): what has the shape of an instance is written as one, for an element
that is a placeholder (`Unk_<address>_T`)."""
from __future__ import annotations

import hashlib
import pickle
import re
import subprocess
import tempfile
from itertools import product
from multiprocessing import Pool
from pathlib import Path

import shapes
from common import BASE, ROOT

from .ir import LiftError

NEX = """void* Unk_15b9340(size_t);
void Unk_15b9390(u64);

namespace nn { namespace nex {
template <class T>
class MemAllocator {
public:
    typedef T value_type;
    MemAllocator() {}
    template <class U>
    MemAllocator(const MemAllocator<U>&) {}
    T* allocate(size_t n) { return static_cast<T*>(Unk_15b9340(n * sizeof(T))); }
    void deallocate(T* p, size_t) { Unk_15b9390(reinterpret_cast<u64>(p)); }
    template <class U, class... Args>
    void construct(U* p, Args&&... args) {
        ::new (static_cast<void*>(p)) U(std::forward<Args>(args)...);
    }
    template <class U>
    bool operator==(const MemAllocator<U>&) const { return true; }
    template <class U>
    bool operator!=(const MemAllocator<U>&) const { return false; }
};
} }"""

# what the containers of the vectors around 0x710078d3d0 allocate with: an object found through a global
HEAP = """class Unk_27af078_Heap {
public:
    virtual void vf0();
    virtual void vf1();
    virtual void* vf2(u64 size);
    virtual void vf3(void* p);
};
extern Unk_27af078_Heap* Unk_27af078;
template <class T>
class Unk_27af078_Allocator {
public:
    typedef T value_type;
    Unk_27af078_Allocator() {}
    template <class U>
    Unk_27af078_Allocator(const Unk_27af078_Allocator<U>&) {}
    T* allocate(size_t n) { return static_cast<T*>(Unk_27af078->vf2(n * sizeof(T))); }
    void deallocate(T* p, size_t) { Unk_27af078->vf3(p); }
    template <class U, class... Args>
    void construct(U* p, Args&&... args) {
        if (p)
            ::new (static_cast<void*>(p)) U(std::forward<Args>(args)...);
    }
    template <class U>
    bool operator==(const Unk_27af078_Allocator<U>&) const { return true; }
    template <class U>
    bool operator!=(const Unk_27af078_Allocator<U>&) const { return false; }
};"""

# allocator: (its template, the header that has it or its own definition)
ALLOCATORS = {
    "nex": ("nn::nex::MemAllocator", NEX),     # src/ doesn't have NEX's include path
    "own": ("Unk_2771620_Allocator", '"unsorted/Unk_2771620.h"'),
    "heap": ("Unk_27af078_Allocator", HEAP),
}
# {v}: the vector, {t}: the element, {a}: the allocator
VECTOR = [          # (the instantiation, what its symbol has after the template arguments, what it takes: c copies,
                    # a copy assignments, m move assignments, d a default constructor)
    ("void {v}::__push_back_slow_path<const {t}&>(const {t}&)", r"21__push_back_slow_pathIRK", "c"),
    ("void {v}::__push_back_slow_path<{t}>({t}&&)", r"21__push_back_slow_pathIS", ""),
    ("void {v}::__emplace_back_slow_path<>()", r"24__emplace_back_slow_pathIJEE", "d"),
    ("{v}::vector(const {v}&)", r"C[12]ERKS\w_$", "c"),
    ("{v}::vector(const {v}&, const {a}&)", r"C[12]ERKS\w_RKS\w_$", "c"),
    ("{v}::vector(size_t)", r"C[12]Em$", "d"),
    ("{v}::vector(size_t, const {t}&)", r"C[12]EmRKS\w_$", "c"),
    ("void {v}::reserve(size_t)", r"7reserveEm$", ""),
    ("void {v}::shrink_to_fit()", r"13shrink_to_fitEv", ""),
    ("void {v}::__append(size_t)", r"8__appendEm$", "d"),
    ("void {v}::__append(size_t, const {t}&)", r"8__appendEmRKS", "c"),
    ("void {v}::assign<{t}*>({t}*, {t}*)", r"6assignIPS\w_E", "ca"),
    ("void {v}::assign<const {t}*>(const {t}*, const {t}*)", r"6assignIPKS\w_E", "ca"),
    ("void {v}::assign(size_t, const {t}&)", r"6assignEmRKS", "ca"),
    ("{v}::iterator {v}::insert({v}::const_iterator, const {t}&)", r"6insertENS_11__wrap_iterIPKS\w_EERKS", "ca"),
    ("{v}::iterator {v}::insert({v}::const_iterator, {t}&&)", r"6insertENS_11__wrap_iterIPKS\w_EEOS", "m"),
    ("{v}::iterator {v}::insert<const {t}*>({v}::const_iterator, const {t}*, const {t}*)", r"6insertIPKS", "ca"),
]
MAP = [
    ("{t}& {v}::operator[](u64&&)", "ixEOm$", "d"),
    ("{t}& {v}::operator[](const u64&)", r"ixER(Km|S\w+_)$", "d"),
    ("{v}::unordered_map(const {v}&)", r"C[12]ERKS\w+_$", "dc"),
]
# container: (its spelling, what a symbol starts with before the element, its members)
CONTAINERS = {
    "vector": ("std::vector<{t}, {a}<{t}>>", "_ZNSt3__16vectorI", VECTOR),
    "map": ("std::unordered_map<u64, {t}, std::hash<u64>, std::equal_to<u64>, {a}<std::pair<const u64, {t}>>>",
            "_ZNSt3__113unordered_mapIm", MAP),
}
COUNTS = (1, 2, 3, 4, 5, 6, 7, 8, 9, 10, 12, 14, 16, 18, 20, 24, 28, 32, 40, 48)
WORDS = {1: "u8", 2: "u16", 4: "u32", 8: "u64", 16: "float32x4_t"}
# what elements hold besides numbers: a letter -> (the member's type, its size, what it can't do)
PARTS = {
    "R": ("Unk_239a418_Ref2<{n}_Object>", 8, "dam"),
    "r": ("Unk_239a418_Ref<{n}_Object>", 8, ""),
    "o": ("std::unique_ptr<{n}_Owned, Unk_23f4660_Deleter>", 0x20, "ca"),
    "s": ("Unk_5e7640_String", 8, "a"),
    "w": ("u64", 8, ""),
    "h": ("u32", 4, ""),
}
PLACEHOLDER = "Unk_T"
MIN = 100           # bytes: what's shorter has the shape of too much else


def elements(container: str, alloc: str):
    """(kind, size, alignment), the plainest first. A kind of `of <letters>` holds PARTS; one of
    `class <letters>` has a vtable, and numbers that it copies one by one, those before a `|` in a base."""
    for kind in ("plain", "set", "copied") if container == "vector" else ("plain",):
        for align in WORDS:
            for n in COUNTS:
                if n * align <= 0x200 and (kind == "plain" or n <= 12 and (kind, n) != ("set", 1)):
                    yield kind, n * align, align
    if alloc == "nex":          # its classes, with a vtable each
        for n in (1, 2, 3, 4):
            for x in product("bhw", repeat=n):
                yield "class " + "".join(x), 0, 8
                yield "class " + "".join(x) + "|", 0, 8
    if alloc == "own":
        for n in (1, 2, 3):
            for x in product(PARTS, repeat=n):
                if {*x} - {"w", "h"} and (container == "vector" or "R" not in x):
                    yield "of " + "".join(x), 0, 8


def copied(name: str, words: dict[str, str], base: str = "") -> list[str]:
    """Members with constructors that clear them and that copy them one by one."""
    init = [f"{f}()" for f in words]
    copy = [*([f"{base}(other)"] if base else []), *(f"{f}(other.{f})" for f in words)]
    return [f"    {name}(){' : ' if init else ''}{', '.join(init)} {{}}",
            f"    {name}(const {name}& other){' : ' if copy else ''}{', '.join(copy)} {{}}",
            *(f"    {w} {f};" for f, w in words.items())]


def element(name: str, kind: str, size: int, align: int) -> str:
    """The definition of an element: plain bytes, members with initialisers, copied one by one, or PARTS."""
    if kind == "plain":
        return f"struct alignas({align}) {name} {{\n    u8 _0[{size:#x}];\n}};"
    if kind.startswith("of "):
        out, at = [f"struct {name} {{"], 0
        for x in kind[3:]:
            t, n, _ = PARTS[x]
            at += -at % min(n, 8)
            out.append(f"    {t.format(n=name)} field_{at:x};")
            at += n
        if {*kind[3:]} & {*"rR"}:
            out.insert(0, f"class {name}_Object : public Unk_239a418 {{}};")
        if "o" in kind[3:]:
            out.insert(0, f"class {name}_Owned {{\npublic:\n    virtual ~{name}_Owned();\n}};")
        return "\n".join([*out, "};"])
    if kind.startswith("class "):
        words, at, base = {}, 8, []
        for x in kind[6:]:
            if x == "|":
                base = [*words]
                continue
            t, n = {"b": ("u8", 1), "h": ("u32", 4), "w": ("u64", 8)}[x]
            at += -at % n
            words[f"field_{at:x}"] = t
            at += n
        if base:
            out = [f"struct {name}_Fields {{", *copied(f"{name}_Fields", {f: words.pop(f) for f in base}), "};"]
            return "\n".join([*out, f"struct {name} : {name}_Fields {{", f"    virtual ~{name}();",
                              *copied(name, words, f"{name}_Fields"), "};"])
        return "\n".join([f"struct {name} {{", f"    virtual ~{name}();", *copied(name, words), "};"])
    words = {f"field_{k:x}": WORDS[align] for k in range(0, size, align)}
    if kind == "set":
        return "\n".join([f"struct {name} {{", *(f"    {w} {f}{{}};" for f, w in words.items()), "};"])
    return "\n".join([f"struct {name} {{", *copied(name, words), "};"])


def member(name: str, container: str, alloc: str, k: int) -> str:
    a, (v, _, members) = ALLOCATORS[alloc][0], CONTAINERS[container]
    return "template " + members[k][0].format(v=v.format(t=name, a=a), t=name, a=f"{a}<{name}>") + ";"


def members_of(container: str, kind: str) -> list[int]:
    """The members that an element of this kind has all for."""
    cant = {c for x in kind[3:] for c in PARTS[x][2]} if kind.startswith("of ") else set()
    return [k for k, (_, _, needs) in enumerate(CONTAINERS[container][2]) if not cant & {*needs}]


def includes(container: str, alloc: str, kind: str, align: int) -> set[str]:
    out = {"<vector>" if container == "vector" else "<unordered_map>"}
    if align == 16:
        out.add("<arm_neon.h>")
    if alloc == "own":
        out |= {ALLOCATORS[alloc][1], *(['"unsorted/Unk_5e7640.h"'] if "s" in kind[3:] and kind[:3] == "of " else [])}
    return out


def hashed(symbol: str) -> str | None:
    """The placeholder that a hash table of u64 keys holds, from the name of a member."""
    m = re.match(r"_ZNSt3__112__hash_tableINS_17__hash_value_typeIm(\d+)(?=Unk_)", symbol)
    return symbol[m.end():m.end() + int(m[1])] if m else None


def _compile(x):
    command, text = x
    with tempfile.TemporaryDirectory(prefix="lift") as d:
        src, obj = Path(d) / "t.cpp", Path(d) / "t.o"
        src.write_text(text)
        r = subprocess.run([*command, "-o", str(obj), "-c", str(src)], capture_output=True, text=True, cwd=d)
        if r.returncode:
            raise LiftError("container's instances: " + r.stderr[:500])
        return shapes.object_shapes(obj.read_bytes())


class Instances:
    def __init__(self):
        self.names = {}         # symbol -> the address of an instance written so far
        self.table = {}         # (allocator, shape) -> (container, allocator, kind, size, alignment, member, symbol)

    def build(self, commands: dict[str, list[str]], jobs: int | None = None, make=True):
        """The table for these compile commands (allocator -> command), from the cache where it's there."""
        todo = []
        for alloc, command in commands.items():
            for c in CONTAINERS if alloc == "own" else ("vector",):
                for kind, size, align in elements(c, alloc):
                    d = [element(PLACEHOLDER, kind, size, align),
                         *(member(PLACEHOLDER, c, alloc, k) for k in members_of(c, kind))]
                    if alloc != "own":
                        d.insert(0, ALLOCATORS[alloc][1])
                    inc = ["<types.h>", *sorted(includes(c, alloc, kind, align))]
                    text = "".join(f"#include {x}\n" for x in inc) + "\n".join(d)
                    todo.append(((c, alloc, kind, size, align), command, text))
        headers = b"".join((ROOT / "src" / h).read_bytes() for h in ("unsorted/Unk_2771620.h", "unsorted/Unk_5e7640.h",
                                                                     "gflib3/Unk_239a418.h"))
        key = hashlib.sha1(repr([x[1:] for x in todo]).encode() + headers).hexdigest()[:12]
        cache = ROOT / "build" / "cache" / f"lift-instances-{key}.pickle"
        if cache.exists():
            self.table = pickle.loads(cache.read_bytes())
        elif make:
            print(f"compiling containers' members for {len(todo)} elements", flush=True)
            with Pool(jobs) as pool:
                for (e, _, _), found in zip(todo, pool.imap(_compile, [x[1:] for x in todo])):
                    for symbol, shape in found.items():
                        k = self.member_of(symbol, e[0])
                        if k is not None:
                            self.table.setdefault((e[1], shape), (*e, k, symbol.replace("C1E", "C2E")))
            cache.parent.mkdir(parents=True, exist_ok=True)
            cache.write_bytes(pickle.dumps(self.table))

    @staticmethod
    def member_of(symbol: str, container: str) -> int | None:
        _, head, members = CONTAINERS[container]
        if not symbol.startswith(f"{head}{len(PLACEHOLDER)}{PLACEHOLDER}"):
            return None
        return next((k for k, (_, p, _) in enumerate(members) if re.search("E" + p, symbol)), None)

    def find(self, code: bytes, groups=(), callees=()) -> list[tuple]:
        """The instances that the function with this code can be. `groups`: the classes whose vtables it stores;
        `callees`: the names of what it calls (a map's `rehash` has the element's name)."""
        if len(code) < MIN or not self.table:
            return []
        shape = shapes.shape(code)
        out = []
        for i in (self.table[a, shape] for a in ALLOCATORS if (a, shape) in self.table):
            if i[2].startswith("class "):
                out += [(*i, groups[0])] if len(groups) == 1 else []
            elif i[0] == "map" and (t := {n for x in callees if (n := hashed(x))}):
                out += [(*i, min(t))] if len(t) == 1 else []
            else:
                out.append(i)
        return out

    @staticmethod
    def element_of(addr: int, instance: tuple) -> str:
        """The name of the element: its class's, or a placeholder."""
        return instance[7] if instance[7:8] not in ((), (None,)) else f"Unk_{addr - BASE:x}_T"

    def symbol(self, addr: int, instance: tuple) -> str:
        """The mangled name of the instance at addr."""
        t = self.element_of(addr, instance)
        if instance[0].startswith("fit "):
            from . import fitted
            s = fitted.named(instance[6], t)
        else:
            s = instance[6].replace(f"{len(PLACEHOLDER)}{PLACEHOLDER}", f"{len(t)}{t}", 1)
        self.names[s] = self.names[s.replace("C2E", "C1E")] = addr
        return s

    def source(self, addr: int, instance: tuple, decls) -> str:
        """The instantiation at addr; what it needs goes into decls."""
        container, alloc, kind, size, align, k = instance[:6]
        name = self.element_of(addr, instance)
        self.symbol(addr, instance)
        if container.startswith("fit "):
            from . import fitted
            return fitted.source(name, instance, decls)
        decls.includes |= includes(container, alloc, kind, align)
        if alloc != "own":
            decls.raw[ALLOCATORS[alloc][0]] = ALLOCATORS[alloc][1]
        decls.raw[name] = element(name, kind, size, align)
        return member(name, container, alloc, k) + "\n"
