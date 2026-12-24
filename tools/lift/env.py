"""What the lifter needs to know about the executable: callee signatures,
globals, constants. One `Env` per run (built once, shared by forked workers)."""
from __future__ import annotations

import pickle
import re
import struct
import sys
from dataclasses import dataclass, field, replace
from pathlib import Path

sys.path.insert(0, str(Path(__file__).resolve().parent.parent))
import leafgen as L  # noqa: E402
import vtables as V  # noqa: E402
from check import demangler  # noqa: E402
from common import BASE, CACHE, ROOT, load_module, nso_path, read_functions_csv  # noqa: E402
from nx import argregs as A  # noqa: E402
from nx.module import DynInfo  # noqa: E402
from nx.nso import Nso  # noqa: E402

from . import layouts, names, pairs, returned, sigs  # noqa: E402
from .classes import Classes  # noqa: E402
from .ir import LiftError  # noqa: E402
from .order import placed  # noqa: E402
from .boxslots import SLOT  # noqa: E402
from .corelocks import LOCK, UNLOCK  # noqa: E402
from .movednames import MOVE, NAME as MOVED  # noqa: E402
from .closures import CALLABLE  # noqa: E402
from .news import NAME, RETURNED  # noqa: E402
from .fixedstrings import FIXED  # noqa: E402
from .nexlists import CLEAR, LIST, POP, PUSH  # noqa: E402
from .seenas import SEEN  # noqa: E402
from .spawns import signature as spawned  # noqa: E402

IMPORTS = 0x9000000000       # addresses that stand for other modules' objects
# SDK types passed by value in a register: name -> (its register's type, its declaration)
RET = 0xD65F03C0
REGISTERED = "Unk_236d228"   # the class whose constructor adds the object to a table (src/unsorted/registry/Unk_236d228.h)
EMPTY_STRING = 0x1B015DE     # what every `""` in game code points at
BYVALUE = {"nn::os::TlsSlot": ("u32", "struct TlsSlot {\n    u32 _innerValue;\n};\n"),
           "nn::os::Tick": ("s64", "struct Tick {\n    s64 tick;\n};\n"),
           "nn::TimeSpan": ("s64", "struct TimeSpan {\n    s64 nanoseconds;\n};\n")}
# enums of the SDK, by their underlying type
ENUMS = {n: "s32" for n in (
    "nn::os::EventClearMode", "nn::diag::AssertionType", "nn::pl::SharedFontType", "nn::oe::CpuBoostMode",
    "nn::oe::FocusHandlingMode", "nn::oe::PerformanceMode", "nn::socket::MsgFlag", "nn::socket::Level",
    "nn::socket::Option", "nn::socket::Family", "nn::socket::Type", "nn::socket::Protocol", "nn::socket::AiErrno",
    "nn::audio::SampleFormat", "nn::settings::Language", "nn::ldn::AcceptPolicy", "nn::ldn::ConnectOption",
    "nn::swkbd::Preset", "nn::ssl::Context::SslVersion", "nn::ssl::Connection::VerifyOption", "nn::ssl::Connection::IoMode",
    "nn::ssl::Connection::OptionType", "nn::ssl::Connection::SessionCacheMode", "nn::fontll::ScalableFontEngine::Flags",
    "google::protobuf::LogLevel", "movie::DecoderType", "movie::ContainerType")}
# the layouts of classes passed by value (layouts.py), by name; `Env` adds those the tree defines
CLASSES = {n: layouts.Layout(8 * k if w == "u64" else 4 * k, words=(w,) * k) for n, w, k in (
    ("FileHandle", "u64", 1), ("DirectoryHandle", "u64", 1), ("Ipv4Address", "u32", 1), ("in_addr", "u32", 1), ("Result", "u32", 1))}
NONTRIVIAL = ("Unk_239a418_Ref<", "std::__1::unique_ptr<", "std::__1::function<", "std::__1::shared_ptr<",
              "nn::pia::Unk_165e060", "Unk_23d4470_Callable")
GP = {*ENUMS, "nn::os::TlsSlot", "u8", "s8", "u16", "s16", "u32", "s32", "bool", "char"}

# parameters in the floating-point registers, and the register's name at their width
FP = {"f32": "s", "f64": "d", "float32x4_t": "q", "float32x2_t": "d"}

# C library callees leafgen.py doesn't know: name -> (parameters, declaration)
LIBC = {n: ([{"int": "s32", "unsigned long": "u64", "float": "f32", "double": "f64"}.get(t, t)
             for t in ps.split(", ") if t != "..."] if ps else [], f'extern "C" {rt} {n}({ps});')
        for rt, n, ps in (
            ("int", "__cxa_guard_acquire", "void*"), ("void", "__cxa_guard_release", "void*"),
            ("int", "__cxa_atexit", "void (*)(void*), void*, void*"),
            ("void*", "malloc", "unsigned long"), ("void*", "calloc", "unsigned long, unsigned long"),
            ("void*", "realloc", "void*, unsigned long"), ("void", "free", "void*"),
            ("void*", "aligned_alloc", "unsigned long, unsigned long"),
            ("char*", "strcat", "char*, const char*"), ("char*", "strncat", "char*, const char*, unsigned long"),
            ("char*", "strchr", "const char*, int"), ("char*", "strrchr", "const char*, int"),
            ("char*", "strstr", "const char*, const char*"), ("char*", "strtok", "char*, const char*"),
            ("void*", "memchr", "const void*, int, unsigned long"), ("int", "atoi", "const char*"),
            ("double", "atof", "const char*"), ("long", "strtol", "const char*, char**, int"),
            ("unsigned long", "strtoul", "const char*, char**, int"), ("double", "strtod", "const char*, char**"),
            ("float", "strtof", "const char*, char**"), ("int", "rand", ""), ("void", "srand", "unsigned"),
            ("int", "tolower", "int"), ("int", "toupper", "int"), ("int", "isspace", "int"), ("int", "isdigit", "int"),
            ("int", "isalpha", "int"), ("int", "putchar", "int"), ("void", "exit", "int"),
            ("unsigned long", "strnlen", "const char*, unsigned long"), ("unsigned long", "strcspn", "const char*, const char*"),
            ("unsigned long", "strtoull", "const char*, char**, int"),
            ("long", "time", "long*"), ("tm*", "localtime", "const long*"), ("tm*", "localtime_r", "const long*, tm*"),
            ("long", "mktime", "tm*"),
            ("void", "qsort", "void*, unsigned long, unsigned long, int (*)(const void*, const void*)"),
            ("void*", "bsearch", "const void*, const void*, unsigned long, unsigned long, int (*)(const void*, const void*)"),
            ("int", "at_quick_exit", "void (*)()"), ("unsigned long", "wcslen", "const wchar_t*"),
            # lib/lua and libcurl's own declarations, whose handles stay opaque (a CURL is a void)
            ("void", "luaL_unref", "lua_State*, int, int"), ("int", "luaL_ref", "lua_State*, int"),
            ("void", "lua_settop", "lua_State*, int"), ("int", "lua_gettop", "lua_State*"), ("int", "lua_absindex", "lua_State*, int"),
            ("void", "lua_pushvalue", "lua_State*, int"), ("void", "lua_rotate", "lua_State*, int, int"),
            ("int", "lua_rawgeti", "lua_State*, int, long long"), ("void", "lua_pushnil", "lua_State*"),
            ("void", "lua_close", "lua_State*"), ("void", "lua_xmove", "lua_State*, lua_State*, int"),
            ("const char*", "lua_pushlstring", "lua_State*, const char*, unsigned long"),
            ("int", "lua_getglobal", "lua_State*, const char*"), ("void", "lua_setglobal", "lua_State*, const char*"),
            ("int", "luaL_loadbufferx", "lua_State*, const char*, unsigned long, const char*, const char*"),
            ("int", "lua_pcallk", "lua_State*, int, int, int, long, int (*)(lua_State*, int, long)"),
            ("void", "luaL_requiref", "lua_State*, const char*, int (*)(lua_State*), int"),
            ("void", "lua_pushlightuserdata", "lua_State*, void*"),
            ("void", "lua_pushcclosure", "lua_State*, int (*)(lua_State*), int"),
            ("int", "lua_type", "lua_State*, int"), ("const char*", "lua_tolstring", "lua_State*, int, unsigned long*"),
            ("void", "luaL_traceback", "lua_State*, lua_State*, const char*, int"),
            ("void*", "curl_easy_init", ""), ("int", "curl_easy_perform", "void*"), ("void", "curl_easy_cleanup", "void*"),
            ("int", "curl_easy_setopt", "void*, int, ..."), ("int", "curl_easy_getinfo", "void*, int, ..."),
            ("int", "curl_easy_recv", "void*, void*, unsigned long, unsigned long*"),
            ("int", "curl_easy_send", "void*, const void*, unsigned long, unsigned long*"),
            ("int", "curl_easy_pause", "void*, int"), ("void", "curl_global_cleanup", ""),
            ("curl_slist*", "curl_slist_append", "curl_slist*, const char*"), ("void", "curl_slist_free_all", "curl_slist*"),
            ("int", "strcasecmp", "const char*, const char*"),
            ("int", "strncasecmp", "const char*, const char*, unsigned long"),
            ("int", "snprintf", "char*, unsigned long, const char*, ..."),
            ("int", "sprintf", "char*, const char*, ..."), ("int", "printf", "const char*, ..."),
            ("int", "sscanf", "const char*, const char*, ..."),
            *((t, f + x, ", ".join([t] * k)) for t, x in (("float", "f"), ("double", "")) for f, k in (
                ("sin", 1), ("cos", 1), ("tan", 1), ("asin", 1), ("acos", 1), ("atan", 1), ("atan2", 2), ("sqrt", 1),
                ("pow", 2), ("exp", 1), ("log", 1), ("log10", 1), ("log2", 1), ("exp2", 1), ("fmod", 2), ("floor", 1),
                ("ceil", 1), ("round", 1), ("sinh", 1), ("cosh", 1), ("tanh", 1), ("cbrt", 1), ("hypot", 2))),
        )}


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
    variadic: bool = False
    targs: str = ""                             # a template's arguments, its header, result and declared types
    header: str = ""
    ret: str | None = None
    decl_params: list | None = None
    decl_ret: str | None = None
    functions: list = field(default_factory=list)       # (name, parameters) of the functions among the templates' arguments

    def text(self) -> str:
        """The parameter list, as it's declared."""
        ps = self.params if self.decl_params is None else self.decl_params
        return ", ".join([*ps, *(["..."] if self.variadic else [])])

    def flat(self) -> list[str]:
        """The parameters by register: a class passed in registers as the types of its parts."""
        out = []
        for p in self.params:
            out += words(p) or [p]
        return out

    def regs(self) -> list[str]:
        """Where each parameter comes: `x0`.., `d0`.., the others in the caller's frame: `p0`, `p8`.."""
        out, x, d, p = [], 0, 0, 0
        for t in ([None] if self.cls and not self.static else []) + self.flat():
            if t in FP and d < 8:
                out.append(f"d{d}")
                d += 1
            elif t not in FP and x < 8:
                out.append(f"x{x}")
                x += 1
            else:
                out.append(f"p{p}")
                p += 8
        return out

    def reads(self) -> list[str]:
        """The registers at the width a caller passes them."""
        out = []
        ps = ([None] if self.cls and not self.static else []) + self.flat()
        for r, p in zip(self.regs(), ps):
            if r[0] == "p":
                out.append("p" + (FP[p] if p in FP else "w" if p in GP else "x") + r[1:])
            elif r[0] == "d":
                out.append(FP[p] + r[1:])
            else:
                out.append(("t" if p == sigs.EMPTY else "w" if p in GP else "x") + r[1:])
        return out


def c_result(name: str, decl: str) -> str | None:
    """The result a C declaration gives the function, in this project's types."""
    m = re.match(rf'extern "C" (?:\[\[noreturn\]\] )?(.*?)\s*\b{re.escape(name)}\(', decl)
    t = m and m.group(1).replace(" *", "*")
    return {"int": "s32", "unsigned": "u32", "unsigned int": "u32", "long": "s64", "unsigned long": "u64", "float": "f32",
            "double": "f64"}.get(t, t) or None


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


def nontrivial(t: str) -> bool:
    """A class passed by value through a pointer to a copy: its copy constructor or destructor does something."""
    if t[-1:] in "*&":
        return False
    k = CLASSES.get(layouts.plain(t)) if t not in BYVALUE else None
    return t.startswith(NONTRIVIAL) or k is not None and k.memory


def member(t: str) -> str:
    """The name of the one member of a class of BYVALUE."""
    return re.findall(r"(\w+);", BYVALUE[t][1])[0]


def words(t: str) -> list[str]:
    """The registers' parts of a class passed by value in registers, none for other types."""
    if t[-1:] in "*&" or t in BYVALUE or t in ENUMS or t == sigs.EMPTY or "(" in layouts.plain(t):
        return []
    k = CLASSES.get(layouts.plain(t))
    return [] if k is None or k.memory or k.enum else list(k.words)


def forward(classes) -> str:
    """Forward declarations of classes by their full names: namespaces, templates and specializations."""
    out, done = [], set()
    for n in sorted(classes):
        comps = components(n)
        last = comps[-1]
        if any("<" in c for c in comps[:-1]):
            raise LiftError("class in a template")
        head = "".join(f"{'inline ' if c == '__1' else ''}namespace {c} {{ " for c in comps[:-1])
        tail = " }" * (len(comps) - 1)
        m = re.fullmatch(r"(\w+)<(.*)>", last)
        if m:
            ps = ", ".join("auto" if a[0] == "&" else "typename" if not re.fullmatch(r"-?\d+(u|l|ul)?|true|false", a) else
                           names.literal(a) for a in split_params(m.group(2)))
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
HELD = "Unk_239a418_Ref<Unk_239a418>"         # gflib3's reference
VECTORS = {"float32x4_t": "13__Float32x4_t", "float32x2_t": "13__Float32x2_t"}


def mangle(s: Sig) -> str:
    """The Itanium name of a placeholder: a free function or a constructor (C2) of scalars and `void*`."""
    subs = [s.cls] if s.cls and s.kind != "dtor" else []

    def code(p):
        if p in CODES:
            return CODES[p]
        if p in subs:
            k = subs.index(p)
            return "S_" if not k else f"S{'0123456789ABCDEFGHIJKLMNOPQRSTUVWXYZ'[k - 1]}_"
        if p in VECTORS:
            c = VECTORS[p]
        elif p == HELD:
            subs.append("Unk_239a418_Ref<")
            c = f"15Unk_239a418_RefI{code('Unk_239a418')}E"
        elif p[-1] in "*&":
            c = ("P" if p[-1] == "*" else "R") + code(p[:-1])
        elif p.startswith("const "):
            c = "K" + code(p.removeprefix("const "))
        elif re.fullmatch(r"[A-Za-z_]\w*", p):
            c = f"{len(p)}{p}"
        else:
            raise LiftError("mangling " + p[:40])
        subs.append(p)
        return c
    codes = "".join(code(p) for p in s.params) or "v"
    if s.kind == "ctor":
        return f"_ZN{len(s.cls)}{s.cls}C2E{codes}"
    if s.kind == "dtor":
        return f"_ZN{len(s.cls)}{s.cls}D2Ev"
    if s.cls:
        return f"_ZN{len(s.cls)}{s.cls}{len(s.name)}{s.name}E{codes}"
    return f"_Z{len(s.name)}{s.name}{codes}"


NODE = "Unk_239a418*"            # what a function that walks a tree of references takes


def backward(words):
    """The targets, as indices, of the branches back in a function's code."""
    for i, w in enumerate(words):
        if w & 0xFC000000 == 0x14000000:                                        # b
            d, bits = w & 0x3FFFFFF, 26
        elif w & 0x7E000000 == 0x34000000 or w & 0xFF000010 == 0x54000000:      # cbz, b.cond
            d, bits = w >> 5 & 0x7FFFF, 19
        elif w & 0x7E000000 == 0x36000000:                                      # tbz
            d, bits = w >> 5 & 0x3FFF, 14
        else:
            continue
        if d >> bits - 1:
            yield i + d - (1 << bits)


class Env:
    base = BASE

    def __init__(self):
        mod = load_module("sword")
        self.img = img = mod["image"]
        self.functions = mod["functions"]
        self.sizes = dict(mod["functions"])
        nso = Nso(nso_path("sword").read_bytes())
        self.imports, self.import_at, self.formats = {}, {}, set()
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
        self.tables = {}                # address -> see table()
        self.group_shapes()
        self.by_value()
        self.lower_classes = set()      # those named like a namespace
        for m in [*(f.name for f in self.rows), *self.dyn.plt.values()]:
            if re.search(r"\d[a-z]\w*(?:[CD][012]|aS)E", m) and m.startswith("_ZN"):
                try:
                    n = names.parse(m)
                except LiftError:
                    continue
                if n.kind or n.name == "operator=":
                    self.lower_classes.add(tuple(n.scope))
        self.type_getters()
        self.static_names = self.find_statics()
        self.data_range = (nso.data.mem_off, nso.data.end + nso.bss_size)
        self.memo = {}
        self.returns = None
        self.declares = None
        self.helpers = {}           # (helper, class) -> its "address"
        self._creates = {}
        self.plain = set()          # constructors written as plain functions
        self._x8 = {}
        self._copied = {}
        self.lacks = {}             # placeholders -> the types of the parameters that their names lack
        self.wider = {}             # named functions -> the parameters their code reads, where the name says fewer
        self.result_widths = None   # {function: "u8" or "u16"} (`result_width`)
        self.passed = None          # what calls pass (`told`)
        self.widths = {}            # functions whose integer parameters are tried with other types: {index: type}
        self.typed = set()          # those whose first parameter is a pointer to a class of their own, not `void*`
        self._second = {}
        self.uses = {}              # address -> the argument registers that its own code reads (`not_taken`)
        self.given = set()          # those of them that a caller's options give other types (`give`)
        self.reader, self.narrow = None, {}
        self.retyped = {}           # placeholders with a name -> the parameters their code and calls show
        self.static_imports = set()     # the SDK's member functions that take no object
        self.noreturns = self.find_noreturns()
        self.inferred = self.signatures()
        self.half_floats()
        self.stacked()
        self.calls = self.sites()
        for a in self.inferred:
            if a in self.calls:
                self.inferred[a] = self.shown(self.inferred[a], 0, a)
        for a in self.walkers():
            if not self.by_addr[a].name:
                self.inferred[a][0] = NODE
        self.unpassed()
        self.structors()
        self.destructors()
        self.classes = Classes(self)

    def walkers(self):
        """The functions that go through a tree of references by calling themselves, with a jump back to the
        beginning for the last call (recursion.py). Their first parameter is a node, not a `void*`: with
        that, clang sees that the path whose node is null reads from it, and has none."""
        own = set()
        for m in re.finditer(rb"\xff\x97", self.img[:self.text_end]):      # the upper half of a short bl back
            at = m.start() - 2
            if at & 3 == 0:
                a = at + 4 * (struct.unpack_from("<I", self.img, at)[0] - 0x98000000)
                if (f := self.by_addr.get(a)) is not None and at < a + f.sword_size:
                    own.add(a)
        for a in sorted(own):
            f = self.by_addr[a]
            if f.status == "O":
                continue
            words = struct.unpack_from(f"<{f.sword_size // 4}I", self.img, a)
            # ldr x8, [x, #0x48]!: it counts references
            if any(w & 0xFFFFFC00 == 0xF8448C00 for w in words) and any(0 <= t < 24 for t in backward(words)):
                try:
                    ps = self.parse(f.name).params if f.name else self.inferred[a]
                except LiftError:
                    continue
                if ps[:1] == ["void*"]:
                    yield a

    def by_value(self):
        """The layouts of the classes that functions' names pass or return by value."""
        seen = set()
        for m in {*(f.name for f in self.rows), *self.dyn.plt.values()}:
            if not m.startswith("_Z"):
                continue
            try:
                n = names.parse(m)
            except LiftError:
                continue
            for p in (*n.params, *([n.ret] if n.ret else ())):
                if p not in names.BUILTINS.values() and p[-1:] not in "*&" and not isinstance(p, (names.FnPtr, names.Fn)):
                    seen.add(p)
        for k, v in layouts.scan(ROOT, {layouts.plain(p) for p in seen}).items():
            CLASSES.setdefault(k, v)
        for p in seen:
            if (k := CLASSES.get(layouts.plain(p))) is not None and k.enum:
                ENUMS.setdefault(p, {"int": "s32", "unsigned": "u32"}.get(k.enum, k.enum))
                GP.add(p)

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

    @staticmethod
    def find_statics() -> set[str]:
        """The placeholder member functions the sources declare static (a mangled name doesn't say)."""
        out = set()
        for p in (ROOT / "src").rglob("*.h"):
            for m in re.finditer(r"^\s+static\b[^;={}()]*?[\s*&](Unk_\w+)\(", p.read_text(encoding="utf-8"), re.M):
                out.add(m.group(1))
        return out

    def type_getters(self):
        """`getters`: the address of a function-local static `type` -> the getter around it
        (`Unk_239a360::Unk_GetType`); `guards`: a guard's address -> its static's."""
        self.getters, self.guards = {}, {}
        found = [(a, n) for a, known in self.data_names.items() for n in known
                 if n.startswith("_ZGVZ") and n.endswith("E4type")]
        self.dem.prime([n for _, n in found])       # one process for all of them
        for a, n in found:
            if (d := self.dem(n)).startswith("guard variable for "):
                self.getters[a - 8] = d[len("guard variable for "):].removesuffix("()::type")
                self.guards[a] = a - 8

    def getter(self, at: int) -> str:
        """The getter of the static at `at`: its recorded name, or one of the class named by it."""
        return self.getters.get(at - BASE) or f"Unk_{at - BASE:x}::Unk_GetType"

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

    def loads(self, a: int) -> list[str]:
        """The classes whose vtables' addresses the function at a (absolute) loads."""
        pages, out = {}, {}
        for _, mn, ops in A.decode(self.img, a - BASE, self.sizes[a - BASE], BASE):
            if mn == "adrp":
                pages[ops[0]] = int(ops[1].lstrip("#"), 0)
            elif mn == "ldr" and len(ops) == 2 and (m := re.fullmatch(r"\[(x\d+), #(0x[0-9a-f]+|\d+)\]", ops[1])) \
                    and m.group(1) in pages:
                v = self.dyn.slots.get(pages[m.group(1)] + int(m.group(2), 0) - BASE)
                if v in self.groups:
                    out[self.class_name(v)] = True
        return [*out]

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
        self.stored_ctors = have["ctors"]
        taken = {f.name for f in self.rows if f.name}
        for a, g in sorted(have["ctors"].items()):
            if a not in unnamed or self.inferred[a][:1] != ["void*"]:
                continue
            s = Sig(self.class_name(g), self.ctor_params(a), self.class_name(g), kind="ctor")
            m = mangle(s)
            if m in taken:
                continue
            taken.add(m)
            self.ctors[a] = g
            self.structor_names[m] = a

    def destructors(self):
        """`destroys`: a D2 that isn't matched yet -> its class's group; `families`: the group ->
        (table offset -> the destructor pair's first slot, {symbol: address} of what the one definition
        compiles to: the D2, the D0 and the thunks to both)."""
        p = CACHE / "lift-referrers.pickle"
        if p.exists():
            refs = pickle.loads(p.read_bytes())
        else:
            V.find_referrers(self.img, self.functions, self.vtables, self.dyn.slots)
            refs = {}
            for v in self.vtables:
                refs.setdefault(v.group - 16, set()).update(v.referrers)
            CACHE.mkdir(parents=True, exist_ok=True)
            p.write_bytes(pickle.dumps(refs))
        tables, self.pure = {}, {}
        for v in self.vtables:
            tables.setdefault(v.group - 16, []).append(v)
            self.pure[v.group - 16, -v.offset_to_top] = {i for i, f in enumerate(v.slots) if not isinstance(f, int)}
        name = {f.sword: f for f in self.rows if f.sword is not None}
        taken = {f.name: f.sword for f in self.rows if f.name}

        def trap(a):
            return struct.unpack_from("<I", self.img, a)[0] in (0xE7FFDEFE, 0xD4200020)

        self.destroys, self.families, self.pairs, self.structors, self.possible = {}, {}, {}, {}, {}
        def lone(a):
            """The target of a function that is one branch."""
            return next((t for _, t in self.branches(a)), None) if isinstance(a, int) and self.sizes.get(a) == 4 else None

        known = {f.sword for f in self.rows if f.sword is not None and f.name.endswith("D2Ev")}
        for g, vs in [*tables.items(), *tables.items()]:
            vs.sort(key=lambda v: -v.offset_to_top)
            if vs[0].offset_to_top or g in self.structors:
                continue
            mine = refs.get(g, set())
            sl = vs[0].slots
            k = next((k for k in range(len(sl) - 1) if sl[k] in mine and isinstance(sl[k + 1], int) and (
                sl[k + 1] in mine or trap(sl[k + 1]) or sl[k] in {t for _, t in self.branches(sl[k + 1])})), None)
            if k is None and g in self.dtors:
                k = 0
            # one with nothing of its own: a branch to its base's
            alone = k is None and len(sl) > 1 and lone(sl[0]) in known and lone(sl[1]) in (lone(sl[0]), sl[0])
            if alone:
                k = 0
            if k is None:
                continue
            d2, d0 = sl[k:k + 2]
            c = self.class_name(g)
            c = f"{len(c)}{c}"
            pairs, syms = {0: k}, {f"_ZN{c}D2Ev": d2, f"_ZN{c}D0Ev": d0}
            for v in vs[1:]:
                off, sl = -v.offset_to_top, v.slots
                for j in range(len(sl) - 1):
                    x, y = sl[j:j + 2]
                    if isinstance(x, int) and isinstance(y, int) and (x in mine or {d2, lone(d2)} & {t for _, t in self.branches(x)}) and (
                            y in mine or trap(y) or {d0, d2, lone(d2)} & {t for _, t in self.branches(y)}):
                        pairs[off] = j
                        syms[f"_ZThn{off}_N{c}D1Ev"] = x
                        syms[f"_ZThn{off}_N{c}D0Ev"] = y
                        break
            self.pairs[g], self.structors[g] = pairs, (d2, d0)
            known.add(d2)
            # a derived class with nothing of its own to destroy has the same D2
            if d2 not in mine and not alone or self.stored(d2)[:1] not in ([], [g]):
                continue
            if any(taken.get(s, a) != a or name[a].name[:3] == "_ZN" and name[a].name != s for s, a in syms.items()):
                continue
            self.possible[g] = d2, pairs, syms
            if name[d2].status != "O" and d2 not in self.destroys and all(name[a].name in ("", s) for s, a in syms.items()):
                self.family(g)

    def family(self, g) -> bool:
        """Write the class g's destructor as a family, whatever its D2's state."""
        if g not in self.possible:
            return False
        d2, pairs, syms = self.possible[g]
        self.destroys[d2] = g
        self.families[g] = pairs, syms
        for s, a in syms.items():
            self.structor_names[s] = a
        return True

    def adjusted(self, g, syms=None):
        """(this-adjustment t, member offset) -> whether the class g's destructor's (or member's) thunk of t addresses the
        member from the adjusted `this` rather than from its argument."""
        out = {}
        for s, a in (syms or self.families[g][1]).items():
            m = re.match(r"_ZThn(\d+)_", s)
            if not m or s.endswith("D0Ev") or a not in self.sizes:
                continue
            t, regs, first = int(m[1]), {"x0": 0}, True          # register -> its distance from `this`, or None: the argument's
            regs["x0"] = None
            for _, mn, ops in A.decode(self.img, a, self.sizes[a], BASE):
                if mn in ("bl", "blr"):
                    regs = {r: o for r, o in regs.items() if int(r[1:]) >= 19}
                    continue
                if mn[:2] in ("cb", "tb", "b."):
                    first = False
                    continue
                if mn in ("mov", "add", "sub") and len(ops) > 1 and ops[1] in regs and (len(ops) == 2 or re.match(r"#(0x)?[0-9a-f]+$", ops[2])):
                    k = int(ops[2][1:], 0) if len(ops) > 2 else 0
                    k = -k if mn == "sub" else k
                    old = regs[ops[1]]
                    if old is None and k == -t:
                        regs[ops[0]] = 0
                        continue
                    if k and (old is not None or not first):
                        out.setdefault((t, k + (t if old is None else old)), old is not None)
                    if k:
                        regs.pop(ops[0], None)
                    else:
                        regs[ops[0]] = old
                    continue
                m = next((m for o in ops if (m := re.match(r"\[(x\d+)(?:, #(-?(?:0x)?[0-9a-f]+))?\](!?)", o))), None)
                dest = ops[:0 if mn.startswith("st") else 2 if mn.startswith("ldp") else 1]
                if m and m[1] in regs:
                    old, k = regs[m[1]], int(m[2] or "0", 0)
                    if m[3] and old is None and k == -t:
                        regs[m[1]] = 0
                    elif old is not None or not first:
                        for j in range(2 if mn[2:3] == "p" else 1):
                            out.setdefault((t, k + 8 * j + (t if old is None else old)), old is not None)
                for r in dest:
                    regs.pop(r, None)
        return out

    def deletes(self, g):
        """What the D0 of the class g calls when the object is destroyed: "" for nothing (an empty
        operator delete), None for the global one (or an abstract class), else a function's address."""
        if g not in self.structors:
            return None
        d2, d0 = self.structors[g]
        if struct.unpack_from("<I", self.img, d0)[0] in (0xE7FFDEFE, 0xD4200020):
            return None
        a, b = [t for _, t in self.branches(d2)], [t for _, t in self.branches(d0)]
        if b and (b[-1] in self.by_addr and self.by_addr[b[-1]].name == "_ZdlPv" or self.dyn.plt.get(b[-1]) == "_ZdlPv"):
            return None
        if not b or b == a or b[-1] == d2:
            return ""
        return b[-1] + BASE

    DEFINED = re.compile(r'^// 0x(71[0-9a-f]{8})[^\n]*\n(?:(?://|template)[^\n]*\n)*'
                         r'(?:static |extern "C" |inline |\[\[noreturn\]\] )*((?:const )?[\w:<>, ]+?[*&]*) [\w:~<>, ]+\(', re.M)

    def returned(self, addr: int) -> str | None:
        """What the function's definition in this tree returns."""
        if self.returns is None:
            self.returns = {int(m[1], 16): m[2] for top in ("src", "lib") for p in (ROOT / top).rglob("*.cpp")
                            for m in self.DEFINED.finditer(p.read_text("utf-8", "replace"))}
        return self.returns.get(addr)

    WIDTHS = CACHE / "lift-results.pickle"

    def result_width(self, addr: int) -> str | None:
        """"u8" or "u16" where the callers of the function show that it returns one (lift/returned.py)."""
        if self.result_widths is None:
            if self.WIDTHS.exists():
                seen = pickle.loads(self.WIDTHS.read_bytes())
            else:
                seen = returned.widths(self.img, self.functions, self.text_end)
                self.WIDTHS.parent.mkdir(parents=True, exist_ok=True)
                self.WIDTHS.write_bytes(pickle.dumps(seen))
            self.result_widths = {a: w for a, s in seen.items() if (w := returned.width(s))}
        return self.result_widths.get(addr - BASE)

    PASSED = CACHE / "lift-passed.pickle"

    def told(self, addr: int) -> dict[int, str]:
        """{index: type} of the integer parameters of a placeholder that its callers show to be others (lift/returned.py), or to
        come behind those of its name."""
        if self.passed is None:
            if self.PASSED.exists():
                self.passed = pickle.loads(self.PASSED.read_bytes())
            else:
                def known(a):
                    f = self.by_addr[a]
                    if f.status != "O" or not f.name:
                        return {}
                    try:
                        s = self.parse(f.name)
                        return {int(r[1:]): t for r, t in zip(s.regs(), s.flat()) if r[0] == "x"}
                    except LiftError:
                        return {}
                self.passed = returned.passed(self.img, self.functions, self.text_end, known, lambda a: self.result_width(a + BASE))
                self.PASSED.parent.mkdir(parents=True, exist_ok=True)
                self.PASSED.write_bytes(pickle.dumps(self.passed))
        seen = self.passed.get(addr - BASE, {})
        try:
            if addr - BASE not in self.by_addr or not self.resizable(addr, callee=True):
                return {}
            s = self.untyped(addr)
        except LiftError:
            return {}
        if addr - BASE not in self.lacks:
            self.lacks[addr - BASE] = [returned.told(seen.get(r, {}), t) or t for r, t in enumerate(self.lacking(addr, s), len(s.params))]
        return {**dict(enumerate(self.lacks[addr - BASE], len(s.params))), **self.others(s, seen)}

    def lacking(self, addr: int, s) -> list[str]:
        """The types of further parameters that every caller of the placeholder at addr passes, or that its code reads."""
        n = len(s.params)
        if not self.by_addr[addr - BASE].name or {*s.params} & {"f32", "f64"}:
            return []
        more = self.shown(s.params, 0, addr - BASE)[n:] if addr - BASE in self.calls else []
        if self.by_addr[addr - BASE].status == "O" and not more or not 0 < self.sizes.get(addr - BASE, 0) <= 0x2000:
            return more
        if self.reader is None:
            self.reader = self.resolver()
        code = A.decode(self.img, addr - BASE, self.sizes[addr - BASE], BASE)
        read = A.analyze(code, addr, addr + self.sizes[addr - BASE], self.reader.params)
        out = []
        for r in range(n, max(n + len(more), min(read.count, 8))):
            t = more[r - n] if r - n < len(more) else {"ptr": "void*", "w": "u32"}.get(read.kind(r), "u64")
            out.append(read.int_type(r) or t if t in ("u32", "u64") else t)
        return out

    @staticmethod
    def others(s, seen) -> dict[int, str]:
        """The integer parameters of the signature s that aren't what its callers pass."""
        return {i: x for i, (r, t) in enumerate(zip(s.regs(), s.params) if len(s.flat()) == len(s.params) else ())
                if r[0] == "x" and (x := returned.told(seen.get(int(r[1:]), {}), t))}

    DECLARED = re.compile(r'^ +// 0x(71[0-9a-f]{8})[^\n]*\n(?: +//[^\n]*\n)*'
                          r' +(?:static |virtual )*(\w+) [\w~]+\([^;{]*\)[^;{]*;', re.M)

    def declared_result(self, addr: int) -> str | None:
        """What a member function returns by its declaration in one of this tree's headers."""
        if self.declares is None:
            self.declares = {int(m[1], 16): m[2] for p in (ROOT / "src").rglob("*.h") for m in self.DECLARED.finditer(p.read_text("utf-8", "replace"))}
        return self.declares.get(addr)

    # ---- signatures of functions without a name
    SIGNATURES = CACHE / "lift-signatures2.pickle"
    def sites(self):
        """What sigs.py reads from every call."""
        p = CACHE / "lift-calls2.pickle"
        if p.exists():
            return pickle.loads(p.read_bytes())
        out = sigs.sites(self.img, self.functions, self.text_end)
        CACHE.mkdir(parents=True, exist_ok=True)
        p.write_bytes(pickle.dumps(out))
        return out

    def shown(self, types, first, a):
        """The parameter types of the function at a as its calls show them (sigs.py)."""
        return sigs.extended(sigs.widths(types, first, self.calls[a]), first, self.calls[a])

    def unpassed(self):
        """Takes out of the inferred signatures what the code doesn't read and a caller doesn't pass."""
        self.static_imports = {a for a, m in self.dyn.plt.items() if self.static_import(m, self.calls.get(a, ()))}
        p = CACHE / "lift-reads.pickle"
        reads = pickle.loads(p.read_bytes()) if p.exists() else {}
        some = [a for a, ts in self.inferred.items() if sigs.lacking(ts, self.calls.get(a, ()))]
        if any(a not in reads for a in some):
            res = self.resolver()
            for a in some:
                if a not in reads:
                    own = res.params(a + BASE)
                    reads[a] = None if own.variadic else frozenset(own.uses)
            CACHE.mkdir(parents=True, exist_ok=True)
            p.write_bytes(pickle.dumps(reads))
        for a in some:
            if reads[a] is not None:
                ws = struct.unpack_from(f"<{self.sizes[a] // 4}I", self.img, a)
                self.inferred[a] = sigs.passed(self.inferred[a], self.calls[a], reads[a], sigs.consumed(ws))

    def static_import(self, mangled, calls) -> bool:
        """Whether an SDK's member function is static: no call passes as many arguments as it would take with `this`."""
        if not mangled.startswith("_ZN") or mangled.startswith("_ZNK"):
            return False
        try:
            s = self.parse(mangled)
        except LiftError:
            return False
        n = sum(t not in FP for t in s.flat())
        return bool(s.cls and not s.static and not s.kind and not s.variadic and 0 < n < 8 and any(c[2] <= n for c in calls)
                    and not any(n in c[1] for c in calls))

    def matched_callers(self, a):
        """The arguments of the calls of a in functions that match."""
        return [c for c in self.calls.get(a, ()) if self.by_addr[c[0]].status == "O"]

    def retype(self, a, types) -> bool:
        """Another parameter list for the named placeholder at a, unless a caller that matches passes something
        that it would change."""
        f = self.by_addr[a]
        s = self.own(a + BASE)
        m = re.match(r"_Z(?:N(?:\d+\w*?)?)?\d+Unk_[0-9a-f]+", f.name)
        if not m or s.variadic or s.targs or s.kind == "dtor" or types == s.params:
            return False
        good = self.matched_callers(a)
        if len(types) != len(s.params) and good:
            return False
        first = 1 if s.cls and not s.static else 0
        regs = Sig("", types, "x" if first else None).regs()[first:]
        for r, x, y in zip(regs, s.params, types):
            if y == "bool" and x != y and any(c[1].get(int(r[1:])) not in (sigs.CONST, sigs.ZERO_W) for c in good):
                return False
        if f.status == "O" and not any(self.by_addr[c[0]].status != "O" for c in self.calls.get(a, ())):
            return False
        self.retyped[a] = types
        return True

    def renamed(self, a) -> str | None:
        """The name of the function at a with its new parameters."""
        s = self.parse(self.by_addr[a].name)
        subs = [s.cls] if s.cls else []
        old, new = (L.encode_params(t, subs, refs=True) for t in (s.params, self.retyped[a]))
        name = self.by_addr[a].name
        return name[:len(name) - len(old)] + new if old and new and name.endswith(old) else None

    def resolver(self):
        """What functions read of their argument registers, with what the names of those they call say."""
        L.IMPORTS.update({pc + BASE: name for pc, name in self.dyn.plt.items()})
        known = L._import_params()
        for f in self.rows:
            if f.name and f.sword is not None:
                try:
                    s = self.parse(f.name)
                except LiftError:
                    continue
                known[f.sword + BASE] = A.Params.from_types(
                    ([] if not s.cls else ["void*"]) + ["void*" if x[-1] in "*&" else x for x in s.flat()])
        return A.Resolver(self.img, self.functions, BASE, known=known)

    def signatures(self):
        """address (relative) -> parameter types, for every unnamed function: what its
        code reads and its callers write (tools/nx/argregs.py), then the
        floating-point registers it reads."""
        unnamed = {f.sword for f in self.rows if f.sword is not None and not f.name}
        have = {}
        if self.SIGNATURES.exists():
            have = pickle.loads(self.SIGNATURES.read_bytes())       # what refine added to it stays
        missing = unnamed - have.keys()
        if not missing:
            return self.vector_params(have, unnamed)
        res = self.resolver()
        targets = {a + BASE for a in missing}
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
        for a in missing:
            own = res.params(a + BASE)
            here = sites.get(a + BASE, [])
            have[a] = L.inferred_types([], own, here, False) + self.fp_params(a)
        CACHE.mkdir(parents=True, exist_ok=True)
        self.SIGNATURES.write_bytes(pickle.dumps(have))
        return self.vector_params(have, unnamed)

    def vector_params(self, have, unnamed):
        """The signatures `have`, with the vectors the functions take (vectors.parameters) and the
        floating-point arguments they only hand on."""
        from . import vectors
        p = CACHE / "lift-vectors-2.pickle"
        found = pickle.loads(p.read_bytes()) if p.exists() else {}
        if not unnamed <= found.keys():
            active = set()

            def of(a):
                r = a - BASE
                if r in found:
                    return found[r]
                if r in self.dyn.plt or r not in self.sizes or r in active or len(active) > 40:
                    return []
                if r not in unnamed:
                    try:
                        return [t for t in self.callee(a).params if t in FP]
                    except LiftError:
                        return []
                active.add(r)
                size = self.sizes[r]
                out = vectors.parameters(A.decode(self.img, r, size, BASE), a, a + size, of) if size < 0x8000 else []
                active.discard(r)
                found[r] = out
                return out
            for r in sorted(unnamed):
                of(r + BASE)
            p.write_bytes(pickle.dumps(found))
        for r in unnamed:
            mine, old = found[r], [t for t in have[r] if t in FP]
            if mine:
                have[r] = [t for t in have[r] if t not in FP] + mine + old[len(mine):]
        return have

    def stacked(self):
        """Adds the parameters on the stack to the inferred signatures."""
        from .stackargs import stack_params
        p = CACHE / "lift-stackargs.pickle"
        if p.exists():
            have = pickle.loads(p.read_bytes())
        else:
            have = {a: ps for a, s in self.functions
                    if s >= 4 and a + s <= self.text_end and (ps := stack_params(self.img, a, s))}
            p.write_bytes(pickle.dumps(have))
        for a, ps in have.items():
            sig = self.inferred.get(a)
            if sig is None:
                continue
            ints, fps = [t for t in sig if t not in ("f32", "f64")][:8], [t for t in sig if t in ("f32", "f64")][:8]
            if any(t in ("f32", "f64") for t in ps):
                if len(fps) < 8:
                    continue
            if any(t not in ("f32", "f64") for t in ps):
                ints += ["u64"] * (8 - len(ints))
            self.inferred[a] = ints + fps + ps

    def half_floats(self):
        """Makes `f32` what was inferred as `f64` for a register that is only copied or passed on whole, unless the
        code reads it as a double."""
        for a, sig in self.inferred.items():
            if "f64" in sig and a in self.sizes and all(t in ("f32", "f64") for t in sig if t in FP):
                self.inferred[a] = sigs.halved(sig, self.fp_params(a))

    def fp_params(self, a):
        """The s/d registers read before they're written, along the straight code."""
        live, written = {}, set()
        insns = A.decode(self.img, a, min(self.sizes[a], 0x2000), BASE)
        for k, (_, mn, ops) in enumerate(insns):
            if mn in ("bl", "blr"):
                break
            if mn == "mov" and (m := re.fullmatch(r"v(\d+)\.16b v([0-7])\.16b", " ".join(ops[:2]))):
                # kept for later, all of the register: the first use of the copy tells its width
                if m.group(2) not in written and m.group(2) not in live:
                    # (`ldp d9, d8, [sp]` at the end is no use)
                    use = next((o[0] for _, m2, os in insns[k + 1:] if not m2.startswith("ld") for o in os
                                if re.fullmatch(rf"[sd]{m.group(1)}", o)), "s")
                    live[m.group(2)] = "f32" if use == "s" else "f64"
                written.add(m.group(1))
                continue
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
            if mangled in LIBC:
                return Sig(mangled, list(LIBC[mangled][0]), decl=LIBC[mangled][1], ret=c_result(mangled, LIBC[mangled][1]),
                           types=sorted(set(re.findall(r"\b(?:lua_State|tm|curl_slist)\b", LIBC[mangled][1]))))
            if mangled in L.LIBC:
                return Sig(mangled, list(L.LIBC[mangled]), decl=L.LIBC_DECL[mangled],
                           ret=c_result(mangled, L.LIBC_DECL[mangled]))
            raise LiftError("C callee " + mangled)
        if mangled in ("_ZdlPv", "_Znwm"):
            return Sig(*(("operator delete", ["void*"]) if mangled == "_ZdlPv" else ("operator new", ["u64"])), decl="",
                       ret="void" if mangled == "_ZdlPv" else "void*")
        n = names.parse(mangled)
        if n.kind == "D0":
            raise LiftError("deleting destructor called")
        for p in n.params:
            if not (p in names.BUILTINS.values() or p[-1] in "*&" or isinstance(p, names.FnPtr) or p in BYVALUE
                    or p in ENUMS or p in VECTORS or p == sigs.EMPTY or nontrivial(p) or words(p)):
                raise LiftError("by-value or odd parameter " + p.split("<")[0][:40])
        s = Sig(n.name, n.params, types=n.classes, const=n.const, kind=n.kind, variadic=n.variadic, functions=n.functions)
        if n.name in ("operator new", "operator new[]"):
            s.ret = "void*"
        if n.targs is not None:
            s.targs, s.header, s.ret = f"<{', '.join(n.targs)}>", n.header + " ", n.ret
            s.decl_params, s.decl_ret = n.decl_params, n.decl_ret
        if not n.scope:
            if n.targs is not None or n.name.startswith("operator"):
                s.decl = f"{s.header}$R {n.name}({s.text()});"
            return s
        if (re.fullmatch(r"[a-z]\w*", n.scope[-1]) and all(re.fullmatch(r"\w+", c) for c in n.scope)
                or n.scope == ["std", "__1"]) and not (n.kind or n.const or n.name == "operator="
                                                       or tuple(n.scope) in self.lower_classes):
            # a namespace: a free function
            s.name = "::".join([*n.scope, n.name])
            s.decl = " ".join(f"{'inline ' if c == '__1' else ''}namespace {c} {{" for c in n.scope) \
                + f" {s.header}$R {n.name}({s.text()}); " + "}" * len(n.scope)
            return s
        s.cls = "::".join(n.scope)
        s.static = n.name == "Unk_GetType" and not n.params or n.name in self.static_names or \
            n.name.startswith(("operator new", "operator delete"))
        if n.name == "Unk_GetType" and not n.params:
            s.ret = "Unk_239a418_Type*"
            s.types.append(s.ret[:-1])
        if s.cls not in s.types:
            s.types.append(s.cls)
        return s

    def typable(self, addr: int, plain=False) -> bool:
        """Whether the undecompiled function at addr is a free one that takes `void*` first."""
        f = self.by_addr[addr - BASE]
        if f.status == "O" or f.name and not re.fullmatch(rf"_Z\d+Unk_{addr - BASE:x}Pv\w*", f.name):
            return False
        s = self.untyped(addr, plain)
        return not s.cls and not s.kind and not s.targs and s.params[:1] == ["void*"]

    def widenable(self, addr: int) -> bool:
        """Whether the undecompiled function at addr has a placeholder's name, whose parameters are a guess."""
        f = self.by_addr[addr - BASE]
        return f.status != "O" and (not f.name or re.match(rf"_Z(?:N\d+Unk_[0-9a-f]+)?(?:\d+Unk_{addr - BASE:x}|\d+vf\d+E|C2E)", f.name) is not None)

    def give(self, some):
        """Other types for integer parameters of the callees `some`, ((address, ((index, type), ...)), ...), and no
        longer for those of the call before."""
        for a in self.given:
            self.widths.pop(a, None)
        self.given = {t - BASE for t, _ in some}
        self.widths.update({t - BASE: dict(types) for t, types in some})

    def longer(self) -> tuple:
        """The `given` parameters of callees that come behind those of their names: a call passes them besides. And those that
        it doesn't pass, or does after all."""
        return tuple(sorted((a, i, t) for a in self.given for i, t in self.widths.get(a, {}).items()
                            if sigs.EMPTY in (t, *self.untyped(a + BASE).params[i:i + 1]) or i >= len(self.untyped(a + BASE).params)))

    def narrower(self, addr: int) -> dict[int, tuple[str, ...]]:
        """{index: other types} of the integer parameters of a placeholder that its code allows: it says `u32` of one that
        is a `bool` as long as nobody knows better, where the code reads only the low 8 or 16 bits."""
        if addr not in self.narrow:
            out = self.narrow[addr] = {}
            if addr - BASE in self.by_addr and addr - BASE in self.sizes and self.resizable(addr, callee=True):
                s = self.untyped(addr)
                if self.reader is None:
                    self.reader = self.resolver()
                code = A.decode(self.img, addr - BASE, self.sizes[addr - BASE], BASE)
                read = A.analyze(code, addr, addr + self.sizes[addr - BASE], self.reader.params).widths
                for i, (r, t) in enumerate(zip(s.regs(), s.params) if len(s.flat()) == len(s.params) else ()):
                    if t in ("bool", "u8", "u16", "u32") and r[0] == "x" and (w := read.get(int(r[1:]))):
                        out[i] = tuple(x for x in sigs.narrowed(w) if x != t)
                    elif t == "u8" and r[0] == "p":
                        out[i] = ("bool",)
                    elif t == sigs.EMPTY and r[0] == "x":
                        out[i] = ("u32", "u8")      # a word that this one passes on, or doesn't read, which its callers do set
                    elif t == "u64" and r[0] == "x" and (cs := self.calls.get(addr - BASE)) and not {c[1].get(int(r[1:])) for c in cs} & {
                            sigs.WIDE, sigs.ZERO_X, sigs.EXTEND, sigs.MOVE_X}:
                        out[i] = ("u32",)       # nobody shows more than a word
                out.update({i: ("u8", "bool", "u16") for i, t in self.told(addr).items() if i >= len(s.params) and t == "u32"})
        return self.narrow[addr]

    def resizable(self, addr: int, plain=False, callee=False) -> bool:
        """Whether the integers that the undecompiled function at addr takes may have other types: it has no name
        but a placeholder of a free function. `callee`: whether a caller may say so, of one that matches, too
        (tools/retype.py checks it)."""
        f = self.by_addr[addr - BASE]
        if f.status == "O" and not callee or f.name and (not re.fullmatch(rf"_Z\d+Unk_{addr - BASE:x}[A-Z]?\w*", f.name)):
            return False
        s = self.untyped(addr, plain)
        return not s.cls and not s.kind and not s.targs and not s.variadic

    def not_taken(self, addr: int, r: str) -> int | None:
        """The index of the parameter in the register r (`w2`) of a placeholder whose own code doesn't read it, but passes
        it on at most: a caller says that it isn't one."""
        if r[0] not in "wx" or addr - BASE not in self.by_addr or addr - BASE not in self.sizes or not self.resizable(addr, callee=True):
            return None
        if addr not in self.uses:
            code = A.decode(self.img, addr - BASE, self.sizes[addr - BASE], BASE)
            self.uses[addr] = frozenset(A.analyze(code, addr, addr + self.sizes[addr - BASE]).uses)
        s = self.untyped(addr)
        if int(r[1:]) in self.uses[addr] or len(s.flat()) != len(s.params):
            return None
        return s.regs().index(f"x{r[1:]}")

    def own(self, addr: int, plain=False) -> Sig:
        s = self.untyped(addr, plain)
        if addr - BASE in self.wider and self.widenable(addr):
            s = replace(s, params=[*self.wider[addr - BASE]])
        if (w := self.widths.get(addr - BASE)) and self.resizable(addr, plain, addr - BASE in self.given):
            ps = [w.get(i, t) for i, t in enumerate([*s.params, *[None] * (max(w) + 1 - len(s.params))])]
            while ps and ps[-1] == sigs.EMPTY:      # not there at all
                ps.pop()
            s = replace(s, params=ps)
        if addr - BASE in self.typed and self.typable(addr, plain):
            c = f"Unk_{addr - BASE:x}_Self"
            return replace(s, params=[c + "*", *s.params[1:]], types=[c, *s.types])
        return s

    def untyped(self, addr: int, plain=False) -> Sig:
        f = self.by_addr[addr - BASE]
        a = addr - BASE
        if f.name:
            s = self.parse(f.name)
            if (ps := self.retyped.get(a)) is None:
                return s
            return replace(s, params=ps, types=[*s.types, NODE[:-1]] if NODE in ps and NODE not in s.params else s.types)
        if a in self.ctors and a not in self.plain and not plain:
            c = self.class_name(self.ctors[a])
            return Sig(c, self.ctor_params(a), c, kind="ctor")
        if a in self.destroys and not plain:
            c = self.class_name(self.destroys[a])
            return Sig(f"~{c}", [], c, kind="dtor")
        if a in self.classes.members and not plain:
            return self.classes.sig(a)
        if self.creates(a):
            return Sig(f"Unk_{a:x}", self.placed(a)[1:], "Unk_New")
        ps = self.placed(a)
        return Sig(f"Unk_{a:x}", ps, types=[NODE[:-1]] if NODE in ps else [])

    def placed(self, a) -> list[str]:
        """The inferred parameters, the float ones where the code has them."""
        f = self.by_addr[a]
        return list(placed(struct.unpack_from(f"<{min(f.sword_size // 4, 64)}I", self.img, a), list(self.inferred[a]), FP))

    def ctor_params(self, a) -> list[str]:
        """The parameters of the unnamed constructor at a: references by value where it copies them for a base's
        constructor that takes them so."""
        ps = self.placed(a)[1:]
        if ps and set(ps) == {"void*"} and self.by_references(a, len(ps)):
            return [HELD] * len(ps)
        return ps

    def by_references(self, a, n, depth=0) -> bool:
        """Whether the constructor at a reads a reference from each of its n parameters before it calls a constructor
        that takes n references by value."""
        regs, read = {f"x{i + 1}": i for i in range(n)}, set()
        for _, mn, ops in A.decode(self.img, a, min(self.sizes[a], 0x100), BASE):
            if mn == "bl":
                t = A.target(ops) - BASE
                f = self.by_addr.get(t)
                if len(read) < n or f is None or depth > 3:
                    return False
                if not f.name:
                    return t in self.stored_ctors and self.by_references(t, n, depth + 1)
                m = re.fullmatch(r"_ZN\d+\w+?C2E15Unk_239a418_RefI11Unk_239a418E(S\d?_)*", f.name)
                return m is not None and f.name.count("S", f.name.index("C2E")) == n - 1
            if mn == "ldr" and (m := re.fullmatch(r"\[(x\d+)\]", ops[1])) and m[1] in regs:
                read.add(regs[m[1]])
            if mn == "mov" and ops[1] in regs:
                regs[ops[0]] = regs[ops[1]]
            elif ops and mn[:2] not in ("st", "cb", "b.", "tb"):
                regs.pop(ops[0], None)
            elif mn == "blr":
                regs = {r: i for r, i in regs.items() if int(r[1:]) >= 19}
        return False

    @staticmethod
    def member_sig(cls, name, params) -> Sig:
        return Sig(name, params, cls, types=[cls])

    @staticmethod
    def mangle(s: Sig) -> str:
        return mangle(s)

    def creates(self, a: int) -> bool:
        """Whether the unnamed function at a is a member of the empty class Unk_New (gflib3's
        Create<T>, src/gflib3/Unk_New.h): it never reads `this`, and first makes its allocator the
        thread's current one: Unk_2771620, a TLS slot's array of 16 with its count at +0x80."""
        if a not in self._creates:
            kept, found = False, False
            insns = A.decode(self.img, a, min(self.sizes.get(a, 0), 0x80), BASE)
            for k, (_, mn, ops) in enumerate(insns):
                if mn == "bl":
                    found = kept and len(self.inferred[a]) > 1 and self.dyn.plt.get(
                        int(ops[0].lstrip("#"), 0) - BASE) == "_ZN2nn2os11GetTlsValueENS0_7TlsSlotE" and any(
                        n == "ldr" and o[1:] == ["[x0, #0x80]"] for _, n, o in insns[k + 1:k + 4])
                    break
                if mn[:1] == "b" or mn in ("cbz", "cbnz", "tbz", "tbnz", "ret") or any(re.search(r"\b[xw]0\b", o) for o in ops[1:]) \
                        or mn.startswith("st") and re.search(r"\b[xw]0\b", ops[0]):
                    break
                kept |= mn == "mov" and ops[1] == "x1"
            self._creates[a] = found
        return self._creates[a]

    def named(self, addr: int) -> bool:
        """Whether the function at addr has a name already."""
        return bool(self.by_addr[addr - BASE].name)

    def symbol(self, addr: int, plain=False) -> str:
        """The mangled name the function at addr has or gets."""
        f = self.by_addr[addr - BASE]
        return f.name if f.name and not {addr - BASE} & (self.typed | {*self.wider, *self.widths}) else mangle(self.own(addr, plain))

    HELPERS = 1 << 60           # the "addresses" of the inline templates that a lifted file defines itself

    def helper(self, name: str, cls: str) -> int:
        """What a call of the helper `name<cls>` (a pointer -> a reference to a cls) names as its target."""
        if (name, cls) not in self.helpers:
            self.helpers[name, cls] = len(self.helpers) + self.HELPERS
        return self.helpers[name, cls]

    def callee(self, t: int) -> Sig:
        if t >= self.HELPERS:
            name, cls = next(k for k, v in self.helpers.items() if v == t)
            if name == REGISTERED:
                return Sig(name, [], name, kind="ctor", decl="")
            if name == MOVE:
                return Sig(name, [f"{MOVED}&", f"{MOVED}&&"], types=[MOVED], ret="void", decl="")
            if name in (LOCK, UNLOCK):
                return Sig(name, [], ret="void", decl="")
            if name == "Unk_Reserve":
                return Sig(name, ["void*", "u32"], ret="u32", decl="")
            if name == "Unk_AddLast":       # grown.py's
                return Sig(name, ["void*"], decl="")
            if name == SLOT:
                return Sig(name, ["u64", "u32*", "u32*"], ret="u32", decl="")
            if name == "operator=":     # closures.py's
                return Sig(name, [f"const {cls}&"], cls, ret=cls + "&", decl="")
            if name in ("pop_front", "clear"):
                return Sig(name, [], cls, ret="void", decl="")
            if name in (POP, CLEAR):
                return Sig(f"{name}<{cls}>", ["void*"], ret="void", decl="")
            if name == PUSH:
                return Sig(f"{PUSH}<{cls}>", ["void*", e if "::" not in (e := cls[len(LIST):-1]) else f"const {e}&"], ret="void", decl="")
            if name == "push_back":    # nexlists.py's
                return Sig(name, [e if "::" not in (e := cls[len(LIST):-1]) else f"const {e}&"], cls, ret="void", decl="")
            if name == "ctor":          # an inline one of a class that a header has (nexstrings.py)
                if cls == CALLABLE:
                    return Sig(cls, [], cls, kind="ctor", decl="")
                if cls.startswith(FIXED):
                    return Sig("FixedString", [], cls, kind="ctor", decl="")
                if cls.startswith(LIST):
                    return Sig("qList", [], cls, kind="ctor", decl="")
                own = cls.rstrip("=&")
                if cls.endswith("&"):
                    return Sig(own.rpartition("::")[2], [f"const {own}&"], own, kind="ctor", decl="")
                return Sig(own.rpartition("::")[2], ["const char*"] if own != cls else [], own, kind="ctor", decl="")
            if (s := spawned(name)) is not None:
                return Sig(name, s[0], types=s[1], ret=s[2], decl="")
            if name == SEEN:
                return Sig(name, ["const Unk_239a418_Ref<Unk_239a418>&"], targs=f"<{cls}>", ret=cls + "*", decl="")
            to = "Unk_239a418" if name.endswith("_Next") else cls
            targs = f"<{cls}>" if name in (NAME, RETURNED, "Unk_LockAs") else ""
            return Sig(name, ["void*"], types=[cls] if cls != "void" else [], targs=targs, ret=f"Unk_239a418_Ref<{to}>", decl="")
        r = t - BASE
        if r in self.dyn.plt:
            s = self.parse(self.dyn.plt[r])
            return replace(s, static=True) if r in self.static_imports else s
        if r not in self.by_addr:
            raise LiftError("call into nowhere")
        return self.own(t)

    def signature(self, t: int):
        sig = self.callee(t)
        if isinstance(sig, LiftError):
            raise sig
        return sig.reads()

    def table(self, a: int):
        """The registers that most functions of the table of function pointers at a read, None
        when there is no such table there."""
        if a not in self.tables:
            sigs = []
            while isinstance(t := self.dyn.slots.get(a - BASE + 8 * len(sigs)), int) and t in self.by_addr:
                try:
                    sigs.append(tuple(self.signature(t + BASE)))
                except LiftError:
                    break
            best = max(sigs, key=sigs.count, default=None)
            self.tables[a] = best if len(sigs) > 2 and 2 * sigs.count(best) > len(sigs) else None
        return self.tables[a]

    # ---- variable arguments
    VARIADIC = {"snprintf": 2, "sprintf": 1, "printf": 0, "sscanf": 1, "_ZN2nn4util8SNPrintfEPcmPKcz": 2,
                "_ZN2nn4util9TSNPrintfEPcmPKcz": 2}

    def variadic(self, t: int):
        """The index of the format among t's parameters, None when t takes no variable arguments."""
        r = t - BASE
        name = self.dyn.plt.get(r) or (self.by_addr[r].name if r in self.by_addr else "") or ""
        if name not in self.VARIADIC and name.endswith("PKcz") and isinstance(s := self.callee(t), Sig):
            return len(s.regs()) - 1            # the program's own
        return self.VARIADIC.get(name)

    def ellipsis(self, t: int) -> bool:
        """Whether t is a function of the program's with variable arguments."""
        s = self.callee(t)
        r = t - BASE
        return isinstance(s, Sig) and s.variadic and r not in self.dyn.plt and self.by_addr[r].name not in self.VARIADIC

    def format_types(self, a: int) -> list[str]:
        """The argument types the format string at a asks for."""
        end = self.img.find(b"\0", a - BASE)
        if not self.is_rodata(a) or not re.fullmatch(rb"[\t\n\r -~\x80-\xff]*", self.img[a - BASE:end]):
            raise LiftError("format that isn't a literal")
        text = self.img[a - BASE:end].decode("latin-1")
        self.formats.add(a)
        out = []
        for flags, long, conv in re.findall(r"%([-+ #0]*(?:\*|\d*)(?:\.(?:\*|\d*))?)(hh|h|ll|l|z|j|t|L)?(.)", text):
            if conv == "%":
                continue
            out += ["s32"] * flags.count("*")
            wide = long in ("l", "ll", "z", "j", "t")
            if conv in "di":
                out.append("s64" if wide else "s32")
            elif conv in "uxXoc":
                out.append("u64" if wide else "u32")
            elif conv in "sp":
                out.append("const void*" if conv == "p" else "const char*")
            elif conv in "fFeEgGaA":
                out.append("f64")
            else:
                raise LiftError("format %" + conv)
        return out

    def second(self, t: int) -> bool:
        """Whether t's result is a struct in x0 and x1 (pairs.py)."""
        r = t - BASE
        if r not in self._second:
            self._second[r] = False         # while it's looked at: a recursive call says nothing
            if self.sizes.get(r, 0) in range(8, 0x8000):
                self._second[r] = pairs.second(A.decode(self.img, r, self.sizes[r], BASE), self.second)
        return self._second[r]

    def noreturn(self, t: int) -> bool:
        return t - BASE in self.noreturns or self.dyn.plt.get(t - BASE) in ("abort", "__cxa_pure_virtual", "exit")

    def takes_x8(self, t: int) -> bool:
        """Whether t's code reads x8 (the address of a result in memory) before writing it."""
        r = t - BASE
        try:
            if r in self.by_addr and self.by_addr[r].name and nontrivial(self.callee(t).ret or ""):
                return True
        except LiftError:
            pass                        # a C or file-local function without a declaration here: its code says it
        if r not in self._x8:
            self._x8[r] = False         # recursion
            self._x8[r] = self.reads_x8(r)
        return self._x8[r]

    def copied_result(self, t: int) -> str | None:
        """The class of the result that the function at t puts in memory, told by its code: the class whose copy
        constructor it runs there (`return Unk_165e060Value<0>();`), or the function it hands the memory on to does."""
        r = t - BASE
        if r not in self._copied:
            self._copied[r] = None      # recursion
            try:
                if r in self.by_addr and self.reads_x8(r):
                    self._copied[r] = self.copies(r)
            except LiftError:           # a callee whose name it can't read
                pass
        return self._copied[r]

    def copies(self, r: int) -> str | None:
        kept = {"x8"}           # the registers that have the address, going down the code
        for _, mn, ops in A.decode(self.img, r, min(self.sizes[r], 0x2000), BASE):
            if mn in ("bl", "b") and (to := A.target(ops)) - BASE in self.by_addr:
                if "x0" in kept and re.match(r"_ZN\w+C[12]ERKS\d?_$", self.by_addr[to - BASE].name):
                    return "::".join(names.parse(self.by_addr[to - BASE].name).scope)
                if "x8" in kept and self.takes_x8(to) and (c := self.copied_result(to)):
                    return c
            if mn in ("bl", "blr"):
                kept -= {f"x{i}" for i in range(19)}
            elif mn == "mov" and ops[1] in kept:
                kept.add(ops[0])
            else:
                kept -= {f"x{n}" for n, *_x in A.access(mn, ops)[1]}
            if not kept:
                break
        return None

    def reads_x8(self, r: int) -> bool:
        """Whether x8 is live where the function at r starts: read on some path before it's written."""
        size = self.sizes.get(r, 0)
        code = {a: (mn, ops) for a, mn, ops in A.decode(self.img, r, min(size, 0x2000), BASE)}
        work, seen = [r + BASE], set()
        nine = False
        while work:
            a = work.pop()
            while a in code and a not in seen:
                seen.add(a)
                mn, ops = code[a]
                reads, writes = A.access(mn, ops)
                if any(n == 8 for n, *_x in reads) or mn == "br" and nine and ops[0] != "x8":
                    return True             # x9 taken and x8 not: a tail call through a pointer hands it on
                nine |= any(n == 9 for n, *_x in writes)
                if mn in ("ret", "br") or any(n == 8 for n, *_x in writes):     # a call writes it too
                    break
                if mn == "b":
                    a = int(ops[-1].lstrip("#"), 0)
                    if a not in code and not r <= a - BASE < r + size and self.takes_x8(a):     # a tail call hands it on
                        return True
                    continue
                if mn.startswith(("b.", "cb", "tb")):
                    work.append(int(ops[-1].lstrip("#"), 0))
                a += 4
        return False

    def find_noreturns(self):
        """The callees some function ends in a `bl` to. One with a `ret` comes back: where such a call is
        the last instruction, what the caller does after it is undefined (Pia's reported errors)."""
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
        return {t for t in out if RET not in struct.unpack_from(f"<{self.sizes.get(t, 0) // 4}I", self.img, t)}

    def returns_value(self, addr: int) -> bool:
        """Whether a caller reads x0 after calling the function."""
        return any(c[3] for c in self.calls.get(addr - BASE, ()))

    def returns_nothing(self, addr: int) -> bool:
        return sigs.nothing(self.calls.get(addr - BASE, ()))

    @staticmethod
    def byvalue(t):
        return BYVALUE[t][0]

    # ---- data
    def got(self, a: int):
        v = self.dyn.slots.get(a - BASE)
        if v is None:
            return None
        if isinstance(v, str):
            return self.imported(v)
        return v + BASE

    def imported(self, name: str) -> int:
        """An address that stands for an object of another module (the SDK's constants)."""
        text = self.dem(name)
        if not name.startswith("_ZN") or not re.fullmatch(r"\w+(::\w+)+", text):
            raise LiftError("imported object")
        a = self.import_at.setdefault(text, IMPORTS + (len(self.import_at) << 24))
        self.imports[a] = text
        return a

    def is_function(self, a: int) -> bool:
        return a - BASE in self.by_addr

    def empty(self, a: int) -> bool:
        """Whether the function at a is a `ret` alone."""
        return self.is_function(a) and struct.unpack_from("<I", self.img, a - BASE)[0] == RET

    def is_rodata(self, a: int) -> bool:
        return a in self.imports or self.ro[0] <= a - BASE < self.ro[1]

    def float_at(self, a: int, w: int) -> float:
        return struct.unpack_from("<f" if w == 4 else "<d", self.img, a - BASE)[0]

    def is_text(self, a: int) -> bool:
        """Whether a is the address of a string literal."""
        try:
            return self.data(a)[0] == "str"
        except LiftError:
            return False

    def member(self, mangled: str) -> str:
        """The spelling of a variable in a namespace, or of a class template's static member."""
        spelt = [names.parse(mangled)] if re.match(r"_ZN(?!12_GLOBAL)[^@]*E$", mangled) else []
        if not spelt or not spelt[0].scope or not all(
                re.fullmatch(r"[a-z]\w*" if len(spelt[0].scope) > 1 else r"[a-z]\w*|\w+<[\w, ]+>", c) for c in spelt[0].scope):
            raise LiftError("symbol " + mangled[:12])
        return "::".join([*spelt[0].scope, spelt[0].name])

    def data(self, a: int):
        """("str", literal) or ("sym", name) for the address of data."""
        if a >= IMPORTS:
            if a not in self.imports:
                raise LiftError("imported object")
            return "sym", self.imports[a]
        r = a - BASE
        if r < self.text_end:
            if r in self.by_addr:
                return "func", a
            raise LiftError("code address")
        if r in self.points:        # elsewhere in what looks like a group is a table of functions next to it
            raise LiftError("vtable")
        names = self.data_names.get(r, [])
        for n in names:
            if re.fullmatch(r"[A-Za-z_]\w*", n) and not n.startswith("_Z"):
                return "sym", n
        if names:
            return "sym", self.member(names[0])
        if r == EMPTY_STRING:
            return "str", ""
        if self.is_rodata(a):
            import segments
            text = segments.c_string(self.img, r, *self.ro)
            if text is None and a in self.formats:
                raw = self.img[r:self.img.find(b"\0", r)]
                text = "".join(chr(c) if 32 <= c < 127 or c == 10 else f"\0{c:03o}" for c in raw)
            if text is not None:
                return "str", text.replace("\\", "\\\\").replace('"', '\\"').replace("\n", "\\n").replace("\0", "\\")
        elif not self.data_range[0] <= r < self.data_range[1]:
            raise LiftError("odd address")
        return "sym", f"Unk_{r:x}"
