"""What the lifter needs to know about the executable: callee signatures,
globals, constants. One `Env` per run (built once, shared by forked workers)."""
from __future__ import annotations

import pickle
import re
import struct
import sys
from dataclasses import dataclass, field
from pathlib import Path

sys.path.insert(0, str(Path(__file__).resolve().parent.parent))
import leafgen as L  # noqa: E402
import vtables as V  # noqa: E402
from check import demangler  # noqa: E402
from common import BASE, CACHE, ROOT, load_module, nso_path, read_functions_csv  # noqa: E402
from nx import argregs as A  # noqa: E402
from nx.module import DynInfo  # noqa: E402
from nx.nso import Nso  # noqa: E402

from .ir import LiftError  # noqa: E402

BUILTIN = {"unsigned char": "u8", "signed char": "s8", "char": "char", "bool": "bool", "unsigned short": "u16",
           "short": "s16", "unsigned int": "u32", "int": "s32", "unsigned long": "u64", "long": "s64",
           "float": "f32", "double": "f64", "unsigned long long": "unsigned long long", "long long": "long long"}
# SDK types passed by value in a register: name -> (its register's type, its declaration)
EMPTY_STRING = 0x1B015DE     # what every `""` in game code points at
BYVALUE = {"nn::os::TlsSlot": ("u32", "struct TlsSlot {\n    u32 _innerValue;\n};\n"),
           "nn::os::Tick": ("s64", "struct Tick {\n    s64 tick;\n};\n"),
           "nn::TimeSpan": ("s64", "struct TimeSpan {\n    s64 nanoseconds;\n};\n")}
# enums of the SDK, by their underlying type
ENUMS = {"nn::os::EventClearMode": "s32"}
NONTRIVIAL = ("Unk_239a418_Ref<", "std::__1::unique_ptr<", "std::__1::function<", "std::__1::shared_ptr<")
GP = {"nn::os::EventClearMode", "nn::os::TlsSlot", "u8", "s8", "u16", "s16", "u32", "s32", "bool", "char"}


@dataclass
class Sig:
    name: str
    params: list
    cls: str | None = None
    const: bool = False
    static: bool = False
    types: list = field(default_factory=list)   # classes to declare
    decl: str | None = None
    kind: str | None = None                     # ctor, dtor

    def regs(self) -> list[str]:
        out, x, d = [], 0, 0
        if self.cls and not self.static:
            out.append("x0")
            x = 1
        for p in self.params:
            if p in ("f32", "f64"):
                out.append(f"d{d}")
                d += 1
            else:
                out.append(f"x{x}")
                x += 1
        return out

    def reads(self) -> list[str]:
        """The registers at the width a caller passes them."""
        out = []
        ps = ([None] if self.cls and not self.static else []) + self.params
        for r, p in zip(self.regs(), ps):
            if r[0] == "d":
                out.append(("s" if p == "f32" else "d") + r[1:])
            else:
                out.append(("w" if p in GP else "x") + r[1:])
        return out


def split_params(text: str) -> list[str]:
    out, depth, cur = [], 0, ""
    for ch in text:
        if ch in "<([":
            depth += 1
        elif ch in ">)]":
            depth -= 1
        if ch == "," and not depth:
            out.append(cur.strip())
            cur = ""
        else:
            cur += ch
    if cur.strip():
        out.append(cur.strip())
    return out


def components(name: str) -> list[str]:
    """`a::B<c::D>::E` -> ["a", "B<c::D>", "E"]."""
    out, depth, cur, i = [], 0, "", 0
    while i < len(name):
        ch = name[i]
        if ch in "<(":
            depth += 1
        elif ch in ">)":
            depth -= 1
        if not depth and name.startswith("::", i):
            out.append(cur)
            cur = ""
            i += 2
            continue
        cur += ch
        i += 1
    return [*out, cur]


def class_type(t: str, types: list[str]) -> str:
    """A (possibly nested or template) class's name as this project spells it, `types` extended by
    what must be declared for it."""
    out = []
    for c in components(t):
        m = re.fullmatch(r"([A-Za-z_]\w*)(?:<(.*)>)?", c)
        if m is None or m.group(1) in ("unsigned", "signed"):
            raise LiftError("odd type " + c.split("<")[0][:30])
        if m.group(2) is None:
            out.append(m.group(1))
            continue
        args = []
        for a in split_params(m.group(2)):
            if re.fullmatch(r"-?\d+(u|l|ul)?|true|false", a):
                args.append(a)
            elif "(" in a or "&" in a:
                raise LiftError("template argument " + ("function" if "(" in a else "reference"))
            else:
                args.append(param_type(a, types, True))
        out.append(f"{m.group(1)}<{', '.join(args)}>")
    name = "::".join(out)
    if name not in types:
        types.append(name)
    return name


def nontrivial(t: str) -> bool:
    """A class passed by value through a pointer to a copy: its copy constructor or destructor does something."""
    return t.startswith(NONTRIVIAL)


def param_type(t: str, types: list[str], inside=False) -> str:
    """A demangled parameter type as this project spells it (`inside`: a template's argument)."""
    if t in BUILTIN:
        return BUILTIN[t]
    if t in BYVALUE or t in ENUMS:
        if t not in types:
            types.append(t)
        return t
    m = re.fullmatch(r"(.*?)( const)?\s*([*&])", t)
    if m is None:
        if inside and re.fullmatch(r"\w.*[\w>]", t) or nontrivial(t):
            return class_type(t, types)
        raise LiftError("by-value or odd parameter " + t.split("<")[0][:40])
    inner, const, p = m.group(1).strip(), "const " if m.group(2) else "", m.group(3)
    if inner == "void":
        return const + "void" + p
    if inner in BUILTIN:
        return const + BUILTIN[inner] + p
    if inner.endswith("*"):
        return param_type(inner, types) + (" const" if const else "") + p
    if re.search(r"[(&\[]", re.sub(r"<.*>", "", inner)):
        raise LiftError("parameter odd")
    return const + class_type(inner, types) + p


def forward(names) -> str:
    """Forward declarations of classes by their full names: namespaces, templates and specializations."""
    out, done = [], set()
    for n in sorted(names):
        comps = components(n)
        last = comps[-1]
        if any("<" in c for c in comps[:-1]):
            raise LiftError("class in a template")
        head = "".join(f"{'inline ' if c == '__1' else ''}namespace {c} {{ " for c in comps[:-1])
        tail = " }" * (len(comps) - 1)
        m = re.fullmatch(r"(\w+)<(.*)>", last)
        if m:
            ps = ", ".join("typename" if not re.fullmatch(r"-?\d+(u|l|ul)?|true|false", a) else
                           "bool" if a in ("true", "false") else {"u": "unsigned", "l": "long", "ul": "unsigned long"}.get(
                               re.sub(r"-?\d+", "", a), "int") for a in split_params(m.group(2)))
            d = f"template <{ps}> struct {m.group(1)};"
        elif n in ENUMS:
            d = f"enum {last} : {ENUMS[n]};"
        else:
            d = BYVALUE[n][1].strip() if n in BYVALUE else f"struct {last};"
        d = head + d + tail
        if d not in done:
            done.add(d)
            out.append(d)
    return "\n".join(out)


CODES = {"u8": "h", "s8": "a", "bool": "b", "u16": "t", "s16": "s", "u32": "j", "s32": "i", "u64": "m", "s64": "l",
         "f32": "f", "f64": "d", "char": "c", "void": "v"}


def mangle(s: Sig) -> str:
    """The Itanium name of a placeholder: a free function or a constructor (C2) of scalars and `void*`."""
    subs = [s.cls] if s.kind == "ctor" else []

    def code(p):
        if p in CODES:
            return CODES[p]
        if p in subs:
            k = subs.index(p)
            return "S_" if not k else f"S{'0123456789ABCDEFGHIJKLMNOPQRSTUVWXYZ'[k - 1]}_"
        c = "P" + code(p[:-1]) if p.endswith("*") else "K" + code(p.removeprefix("const "))
        subs.append(p)
        return c
    codes = "".join(code(p) for p in s.params) or "v"
    if s.kind == "ctor":
        return f"_ZN{len(s.cls)}{s.cls}C2E{codes}"
    return f"_Z{len(s.name)}{s.name}{codes}"


class Env:
    base = BASE

    def __init__(self):
        mod = load_module("sword")
        self.img = img = mod["image"]
        self.functions = mod["functions"]
        self.sizes = dict(mod["functions"])
        nso = Nso(nso_path("sword").read_bytes())
        self.dyn = DynInfo(nso, img, mod["text_end"])
        self.text_end = mod["text_end"]
        self.ro = mod["rodata"]
        self.rows = read_functions_csv()
        self.by_addr = {f.sword: f for f in self.rows if f.sword is not None}
        self.dem = demangler()
        self.dem.prime([f.name for f in self.rows if f.name])
        self.dem.prime(list(self.dyn.plt.values()))
        self.data_names = {}
        import csv
        with open(ROOT / "data" / "data_symbols.csv", newline="", encoding="utf-8") as fh:
            for r in csv.DictReader(fh):
                if r["Sword"]:
                    self.data_names.setdefault(int(r["Sword"], 16) - BASE, []).append(r["Name"])
        vts, _ = V.find_vtables(img, self.dyn.slots, {s for s, _ in mod["functions"]}, nso.data.mem_off, nso.data.end)
        self.vtables = vts
        self.vt_ranges = sorted((v.start, v.addr + 8 * len(v.slots)) for v in vts)
        self.vt_starts = [a for a, _ in self.vt_ranges]
        self.group_shapes()
        self.data_range = (nso.data.mem_off, nso.data.end + nso.bss_size)
        self.memo = {}
        self.plain = set()          # constructors written as plain functions
        self._x8 = {}
        self.noreturns = self.find_noreturns()
        self.inferred = self.signatures()
        self.structors()

    # ---- classes, by their vtable groups
    def group_shapes(self):
        """`groups`: a group's `_ZTV` (relative) -> [(offset in the object, slots)];
        `points`: an address point -> (its group, its offset in the object)."""
        self.groups, self.points, self.slot_of = {}, {}, {}
        for v in self.vtables:
            g = v.group - 16
            self.groups.setdefault(g, []).append((-v.offset_to_top, len(v.slots)))
            self.points[v.addr] = (g, -v.offset_to_top)
            for i, f in enumerate(v.slots):
                if isinstance(f, int):
                    self.slot_of.setdefault(f, []).append((g, -v.offset_to_top, i))
        self.dtors = {}
        delete = next((f.sword for f in self.rows if f.name == "_ZdlPv"), None)
        for v in self.vtables:
            if v.offset_to_top or len(v.slots) < 2 or not all(isinstance(f, int) for f in v.slots[:2]):
                continue
            d2, d0 = v.slots[:2]
            word = struct.unpack_from("<I", self.img, d0)[0]
            calls = {t for _, t in self.branches(d0)}
            if word in (0xE7FFDEFE, 0xD4200020) or d2 in calls or delete in calls:
                self.dtors[v.start] = (d2, d0)

    def branches(self, a):
        """(at, target) of the bl and b that leave the function at a."""
        size = self.sizes.get(a, 0)
        for i, w in enumerate(struct.unpack_from(f"<{size // 4}I", self.img, a)):
            if w >> 26 & 0x1F == 5:
                d = w & 0x3FFFFFF
                t = a + 4 * i + 4 * (d - (1 << 26) if d & (1 << 25) else d)
                if not a <= t < a + size:
                    yield a + 4 * i, t

    def point(self, a: int):
        """(group, offset) when a is a vtable's address point."""
        return self.points.get(a - BASE)

    @staticmethod
    def class_name(group: int) -> str:
        return f"Unk_{group:x}"

    def stored(self, a):
        """The groups whose vptr the function at a stores at [x0], in order (straight-line reading)."""
        regs, out, this = {}, [], {"x0": 0}
        for _, mn, ops in A.decode(self.img, a, min(self.sizes[a], 0x1000), BASE):
            if mn in ("bl", "blr"):
                this.pop("x0", None)
                continue
            if mn == "adrp":
                regs[ops[0]] = ("page", int(ops[1].lstrip("#"), 0))
            elif mn == "ldr" and len(ops) == 2 and (m := re.fullmatch(r"\[(x\d+), #(0x[0-9a-f]+|\d+)\]", ops[1])) \
                    and regs.get(m.group(1), ("",))[0] == "page":
                v = self.dyn.slots.get(regs[m.group(1)][1] + int(m.group(2), 0) - BASE)
                regs[ops[0]] = ("at", v) if isinstance(v, int) else ("", 0)
                this.pop(ops[0], None)
            elif mn == "add" and len(ops) == 3 and ops[2].startswith("#") and regs.get(ops[1], ("",))[0] == "at":
                regs[ops[0]] = ("at", regs[ops[1]][1] + int(ops[2].lstrip("#"), 0))
            elif mn == "mov" and len(ops) == 2 and ops[1] in this:
                this[ops[0]] = this[ops[1]]
            elif mn in ("str", "stp"):
                m = re.match(r"\[(x\d+)(?:, #(-?0x[0-9a-f]+|-?\d+))?\]", ops[1 if mn == "str" else 2])
                if m and m.group(1) in this:
                    off = int(m.group(2) or "0", 0)
                    for k, r in enumerate(ops[:1 if mn == "str" else 2]):
                        if off + 8 * k == 0 and regs.get(r, ("",))[0] == "at" and regs[r][1] in self.points:
                            out.append(self.points[regs[r][1]][0])
            elif ops and re.fullmatch(r"x\d+", ops[0]):
                this.pop(ops[0], None)
                regs.pop(ops[0], None)
        return out

    def structors(self):
        """`ctors`: unnamed functions that look like a constructor -> its class's group."""
        p = CACHE / "lift-structors.pickle"
        unnamed = {f.sword for f in self.rows if f.sword is not None and not f.name}
        have = pickle.loads(p.read_bytes()) if p.exists() else {}
        if not have or not unnamed <= have["seen"]:
            stores = {a: g for a in unnamed if self.sizes[a] >= 16 and (g := self.stored(a))}
            # destructors: in a slot, or called by one
            known = {f for fs in self.dtors.values() for f in fs if self.sizes.get(f, 0) > 4}
            known |= {f.sword for f in self.rows if f.name and re.search(r"D[012]Ev$", f.name) and f.sword is not None}
            work = list(known)
            seen = set(known)
            while work:
                for _, t in self.branches(work.pop()):
                    if t in stores and t not in seen:
                        seen.add(t)
                        work.append(t)
            have = {"seen": unnamed, "ctors": {a: g[-1] for a, g in stores.items()
                                               if a not in seen and a not in self.slot_of}}
            CACHE.mkdir(parents=True, exist_ok=True)
            p.write_bytes(pickle.dumps(have))
        self.ctors, self.structor_names = {}, {}
        taken = {f.name for f in self.rows if f.name}
        for a, g in sorted(have["ctors"].items()):
            if a not in unnamed or self.inferred[a][:1] != ["void*"]:
                continue
            s = Sig(self.class_name(g), self.inferred[a][1:], self.class_name(g), kind="ctor")
            m = mangle(s)
            if m in taken:
                continue
            taken.add(m)
            self.ctors[a] = g
            self.structor_names[m] = a

    # ---- signatures of functions without a name
    def signatures(self):
        """address (relative) -> parameter types, for every unnamed function: what its
        code reads and its callers write (tools/nx/argregs.py), then the
        floating-point registers it reads."""
        p = CACHE / ("lift-signatures.pickle" if (CACHE / "lift-signatures.pickle").exists()
                     else "lift-signatures0.pickle")
        unnamed = {f.sword for f in self.rows if f.sword is not None and not f.name}
        have = {}
        if p.exists():
            have = pickle.loads(p.read_bytes())
        if unnamed <= have.keys():
            return have
        L.IMPORTS.update({pc + BASE: name for pc, name in self.dyn.plt.items()})
        known = L._import_params()
        for f in self.rows:
            if f.name and f.sword is not None:
                try:
                    s = self.parse(f.name)
                except LiftError:
                    continue
                known[f.sword + BASE] = A.Params.from_types(
                    ([] if not s.cls else ["void*"]) + ["void*" if x[-1] in "*&" else x for x in s.params])
        res = A.Resolver(self.img, self.functions, BASE, known=known)
        targets = {a + BASE for a in unnamed}
        callers_of = {}
        for t, cs in A.callers(self.img, self.functions, targets, self.text_end, BASE).items():
            for c in cs:
                callers_of.setdefault(c, set()).add(t)
        sites = {}
        for c, ts in callers_of.items():
            size = self.sizes[c - BASE]
            if size > 0x8000:
                continue
            for t, lst in A.call_sites(A.decode(self.img, c - BASE, size, BASE), c, c + size, ts).items():
                sites.setdefault(t, []).extend(lst)
        for a in unnamed:
            own = res.params(a + BASE)
            here = sites.get(a + BASE, [])
            have[a] = L.inferred_types([], own, here, False) + self.fp_params(a)
        CACHE.mkdir(parents=True, exist_ok=True)
        p.write_bytes(pickle.dumps(have))
        return have

    def fp_params(self, a):
        """The s/d registers read before they're written, along the straight code."""
        live, written = {}, set()
        for _, mn, ops in A.decode(self.img, a, min(self.sizes[a], 0x2000), BASE):
            if mn in ("bl", "blr"):
                break
            store = mn.startswith("st") or mn.startswith("fcmp")
            for i, o in enumerate(ops):
                m = re.fullmatch(r"([sd])([0-7])", o)
                if not m:
                    continue
                if i > 0 or store:
                    if m.group(2) not in written and m.group(2) not in live:
                        live[m.group(2)] = "f32" if m.group(1) == "s" else "f64"
            if ops and not store:
                for o in ops[:2 if mn.startswith("ldp") else 1]:
                    m = re.fullmatch(r"[sdqbhv]([0-7])(\..*)?", o)
                    if m:
                        written.add(m.group(1))
        n = 0
        out = []
        while str(n) in live:
            out.append(live[str(n)])
            n += 1
        return out

    # ---- names
    def parse(self, mangled: str) -> Sig:
        """The signature a mangled name spells."""
        if mangled in self.memo:
            r = self.memo[mangled]
            if isinstance(r, LiftError):
                raise r
            return r
        try:
            r = self._parse(mangled)
        except LiftError as e:
            self.memo[mangled] = e
            raise
        self.memo[mangled] = r
        return r

    def _parse(self, mangled):
        if "@" in mangled:
            raise LiftError("file-local callee")
        if not mangled.startswith("_Z"):
            if mangled in L.LIBC:
                return Sig(mangled, list(L.LIBC[mangled]), decl=L.LIBC_DECL[mangled])
            raise LiftError("C callee " + mangled)
        d = self.dem(mangled)
        if d in ("operator delete(void*)", "operator new(unsigned long)"):
            return Sig(d.split("(")[0], ["void*" if "del" in d else "u64"], decl="")
        const = d.endswith(" const")
        d = d.removesuffix(" const")
        if not d.endswith(")") or "operator" in d or "{" in d or "(anonymous" in d:
            raise LiftError("template or operator name")
        depth, i = 0, len(d) - 1
        while i >= 0:
            depth += (d[i] == ")") - (d[i] == "(")
            if not depth:
                break
            i -= 1
        comps = components(d[:i])
        name, scope = comps[-1], comps[:-1]
        if " " in re.sub(r"<.*>", "", d[:i]) or not re.fullmatch(r"~?\w+", name):
            raise LiftError("template or operator name")
        types: list[str] = []
        params = [param_type(t, types) for t in split_params(d[i + 1:-1])]
        if scope and re.fullmatch(r"[a-z]\w*", scope[-1]) and all(re.fullmatch(r"\w+", c) for c in scope):
            # a namespace: a free function
            if const:
                raise LiftError("const in a namespace")
            return Sig("::".join(comps), params, types=types, decl=" ".join(f"namespace {n} {{" for n in scope)
                       + f" $R {name}({', '.join(params)}); " + "}" * len(scope))
        if not scope:
            return Sig(name, params, types=types)
        cls = class_type("::".join(scope), types)
        base = re.sub(r"<.*>$", "", scope[-1])
        kind = None
        if name.lstrip("~") == base and re.search(r"[CD][012]E", mangled):
            kind = "dtor" if name[0] == "~" else "ctor"
            if kind == "dtor" and "D0E" in mangled:
                raise LiftError("deleting destructor called")
        return Sig(name, params, cls, const, types=types, kind=kind)

    def own(self, addr: int, plain=False) -> Sig:
        f = self.by_addr[addr - BASE]
        if f.name:
            return self.parse(f.name)
        a = addr - BASE
        if a in self.ctors and a not in self.plain and not plain:
            c = self.class_name(self.ctors[a])
            return Sig(c, list(self.inferred[a][1:]), c, kind="ctor")
        return Sig(f"Unk_{a:x}", list(self.inferred[a]))

    def symbol(self, addr: int, plain=False) -> str:
        """The mangled name the function at addr has or gets."""
        f = self.by_addr[addr - BASE]
        return f.name or mangle(self.own(addr, plain))

    def callee(self, t: int) -> Sig:
        r = t - BASE
        if r in self.dyn.plt:
            return self.parse(self.dyn.plt[r])
        if r not in self.by_addr:
            raise LiftError("call into nowhere")
        return self.own(t)

    def signature(self, t: int):
        return self.callee(t).reads()

    def noreturn(self, t: int) -> bool:
        return t - BASE in self.noreturns or self.dyn.plt.get(t - BASE) in ("abort", "__cxa_pure_virtual", "exit")

    def takes_x8(self, t: int) -> bool:
        """Whether t's code reads x8 (the address of a result in memory) before writing it."""
        r = t - BASE
        if r not in self._x8:
            v = False
            for _, mn, ops in A.decode(self.img, r, min(self.sizes.get(r, 0), 0x400), BASE):
                if mn in ("bl", "blr", "b", "br", "ret"):
                    if mn == "b" and _ == t and len(ops) == 1:
                        v = self.takes_x8(int(ops[0].lstrip("#"), 0))
                    break
                reads, writes = A.access(mn, ops)
                if any(n == 8 for n, *_x in reads):
                    v = True
                    break
                if any(n == 8 for n, *_x in writes):
                    break
            self._x8[r] = v
        return self._x8[r]

    def find_noreturns(self):
        """The callees some function ends in a `bl` to."""
        out = {}
        for a, s in self.functions:
            if s < 4 or a + s > self.text_end:
                continue
            w = struct.unpack_from("<I", self.img, a + s - 4)[0]
            if w >> 26 == 0b100101:
                d = w & 0x3FFFFFF
                d = d - (1 << 26) if d & (1 << 25) else d
                t = a + s - 4 + 4 * d
                out[t] = out.get(t, 0) + 1
        return set(out)

    def returns_value(self, addr: int) -> bool:
        return False

    @staticmethod
    def byvalue(t):
        return BYVALUE[t][0]

    # ---- data
    def got(self, a: int):
        v = self.dyn.slots.get(a - BASE)
        if v is None:
            return None
        if isinstance(v, str):
            raise LiftError("imported object")
        return v + BASE

    def is_rodata(self, a: int) -> bool:
        return self.ro[0] <= a - BASE < self.ro[1]

    def float_at(self, a: int, w: int) -> float:
        return struct.unpack_from("<f" if w == 4 else "<d", self.img, a - BASE)[0]

    def data(self, a: int):
        """("str", literal) or ("sym", name) for the address of data."""
        import bisect
        r = a - BASE
        if r < self.text_end:
            if r in self.by_addr:
                return "func", a
            raise LiftError("code address")
        i = bisect.bisect_right(self.vt_starts, r) - 1
        if i >= 0 and r < self.vt_ranges[i][1]:
            raise LiftError("vtable")
        names = self.data_names.get(r, [])
        for n in names:
            if re.fullmatch(r"[A-Za-z_]\w*", n) and not n.startswith("_Z"):
                return "sym", n
        if names:
            raise LiftError("symbol " + names[0][:12])
        if r == EMPTY_STRING:
            return "str", ""
        if self.is_rodata(a):
            import segments
            text = segments.c_string(self.img, r, *self.ro)
            if text is not None:
                return "str", text.replace("\\", "\\\\").replace('"', '\\"').replace("\n", "\\n")
        elif not self.data_range[0] <= r < self.data_range[1]:
            raise LiftError("odd address")
        return "sym", f"Unk_{r:x}"
