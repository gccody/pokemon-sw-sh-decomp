#!/usr/bin/env python3
"""Type getters of gflib3's object: `vf_type` and the getters it calls.

    python tools/typegen.py census                      # what's there, and how much isn't matched
    python tools/typegen.py write --names n.csv         # src/unsorted/types, and the names to give
    python tools/typegen.py write --names n.csv --only keep.txt
    python tools/typegen.py write --names n.csv --keep  # a re-run: what's written stays as it is
    python tools/typegen.py keep --names trial.csv --log trial.log --base before.log --out keep.txt
    python tools/typegen.py write --no-renames ...      # vtables.py's functions keep their names
    python tools/typegen.py weak                        # forwarder classes' getters not matched yet

A class on gflib3's reference-counted object (src/gflib3/Unk_239a418.h)
overrides the object's `vf_type`, which returns the class's type descriptor:
a function-local static holding its parent's descriptor,

    static const Unk_239a418_Type* Unk_GetType() {
        static Unk_239a418_Type type(Parent::Unk_GetType());
        return &type;
    }

inline in a header, so the static is a weak symbol every TU reaches through
the GOT. clang inlines the parent's getter into the child's (a guarded
static each), as deep as its inliner goes; where it stops, it calls the
parent's getter out of line, a weak copy the linker keeps once. So every
getter of the executable is that code: guards (__cxa_guard_acquire/release),
GOT loads of the statics, stores of each parent into its child, and at most
one call. From those stores this tool rebuilds the tree of types (1,737 in
Sword, no type with two parents).

Where the inliner stopped depends on more than the getters: LLVM 7's
inliner defers inlining a parent into a linkonce getter when the getter's
own callers could inline it (shouldBeDeferred), so the result depends on how
many callers each getter had in its TU. Defining every getter inline and
letting clang decide reproduces about half of the originals. So each
function is written the way its own code shows: the levels it inlines are
defined inline, the getter it calls out of line is only declared (named as
its type's, in functions.csv). A type inlined by one function and only
called by another can't be both in one TU: `partition` splits a segment's
classes into files where it never is. What it writes, in src/unsorted/types:

- each class whose vtable group holds its `vf_type` in the object's three
  places (slot 6 of the primary vtable, slot 5 of the +0x48 one, slot 0 of
  the +0x50 one), when all three are getter-shaped (the body inlined into
  the thunks): declared on the object with a destructor that isn't defined
  here (its key function, so no vtable is emitted here), its `vf_type`
  defined, which also emits the thunks. A class whose thunks are
  `sub x0, x0, #N ; b vf_type` isn't written: the original's vf_type is
  inline, emitted with the vtable in its class's own TU, and a strong
  vf_type defined here makes clang drop the thunk's adjustment and call it
  (dead argument elimination needs an exact definition);
- each class whose `vf_type` and thunks tail-call (`b G`) the class's own
  getter G, too big to be inlined: the getter is defined in the class
  (inlining what G inlines), so its out-of-line copy is emitted here and
  named. vtables.py wrote these vf_types as forwarders to a placeholder
  `Unk_<G>(void*)`: a getter so named is renamed as its type's only when
  every matched function that calls it is written here, and vtables.py
  stops writing the forwarders (it skips the functions of
  src/unsorted/types, read from their address comments);
- the kind test (`Unk_61a530<T>`): whether an object's type, from its +0x50
  interface, is T or derives from it, one explicit instantiation per T;
- the getters these call out of line (their cut) that nothing else emits,
  when they initialise three statics or more (`define_cut`): defined inline
  in their callers' files with their own chain, too big for clang to inline
  into them, so it emits their copy there as the original's TU did.

Getters in vtable slots that return one type are in files of their own (in
one file, the type's getter would have two callers and not be inlined into
either), unless they're in one file now. What a hand-written source
defines out of line is never written here (`handwritten_addresses`), nor a
class a hand-written file claims (tools/claims.py).

A class whose vtable group is the object's with only vf_type added (slot 6,
and its thunks), and whose D0 and destructor thunks are copies of the
object's D2, has an implicit destructor and nothing else of its own: it's
declared on the object with no destructor, so vf_type is its key function
and its vtable is emitted here, with the D0 and the four thunks
(`emitted_dtors`). The original emitted them with the vtable where the class
is constructed (its vf_type inline); their code is the same. For a class
whose vf_type thunks are `sub x0, x0, #N ; b vf_type` (`bare`, above) the
thunks come out too, as calls (vf_type is defined strongly here), and don't
match: they're named, and stay U.

A type is named by what already names it: its static in data_symbols.csv
(`_ZZN<n><Class>11Unk_GetTypeEvE4type`), else a getter of it named in
functions.csv, else the class whose `vf_type` returns it (one class), else
its type object (`Unk_<address>`). Each file declares its own structs for
the types it needs, inline or declared only, rather than including the
hand-written headers that define some of them.

A trial writes every candidate; then keep only what matched: `write --only`
with the trial's names minus check.py's BAD addresses. A forwarder class is
kept only if all of its functions, getter included, are listed (or match
already). `write --keep` adds what the files here hold now to `--only`: on
its own it rewrites nothing. A class another file defines a getter or an
inline vf_type for is left to that file, unless it's written here already:
its inline copy is emitted only with its vtable, maybe nowhere
(`taken_classes`).

The list `keep` makes is the trial's names minus check.py's BAD
addresses and minus the cut getters whose definitions didn't work out
(keep_list): run `keep` again on the rewrite's check until nothing more is
dropped. Renaming vtables.py's functions (a forwarder class's slots to
vf_type and its thunks, a forwarder's callee `Unk_<G>(void*)` to its type's
getter) used to need `vtables.py write` run afterwards; `write` now takes
the forwarders it writes out of vtables.py's files itself (`claims.drop`:
what a re-run of vtables.py, which skips them, would leave), so the
renames are safe on a tree vtables.py doesn't reproduce. `--no-renames`
leaves vtables.py's functions alone.

`weak` lists the forwarder classes whose getter isn't matched yet: the
out-of-line weak copy of the class's inline getter (`Unk_<G>(void*)`, named
by vtables.py's forwarders) and what it's renamed to, with why it isn't
written (or that a trial with renames would write it). The renames are what
matched for them: the getter defined inline in the class, vf_type and its
thunks returning it, in one file here (docs/game_code.md, "Type getters'
weak copies").
"""
from __future__ import annotations

import argparse
import bisect
import re
import struct
import sys
from collections import defaultdict
from dataclasses import dataclass, field
from pathlib import Path

sys.path.insert(0, str(Path(__file__).resolve().parent))
from common import BASE, ROOT  # noqa: E402

OUT_DIR = ROOT / "src" / "unsorted" / "types"
VIRTUAL_DIR = ROOT / "src" / "unsorted" / "virtual"  # vtables.py write's
TYPE = "const Unk_239a418_Type*"
OBJECT_HEADER = "gflib3/Unk_239a418.h"
# The object's own getter and the root type, in the object's header.
GLOBAL_GETTERS = {"Unk_239a418_GetType": "Unk_239a418_GetType()",
                  "Unk_239a418_RootType": "&Unk_239a418_RootType()"}
# Where a class on the object keeps vf_type: (offset-to-top, slot) of its vtable group.
OBJECT_SLOTS = ((0, 6), (0x48, 5), (0x50, 0))
# A cut getter is defined in its callers' files (define_cut) when it initialises
# at least this many statics, the object's own included: smaller, clang would
# inline it into them.
CUT_DEF_STATICS = 3
STATIC_RE = re.compile(r"_ZZ(?:N(\d+)(\w+?)11Unk_GetTypeEv|(\d+)(\w+?)v)E4type")
PLAIN_MEMBER = re.compile(r"_ZN(\d+)(Unk_[0-9a-f]+)(\d+)(vf\d+)Ev")  # vtables.py's Unk_<vtable>::vf<k>()
FORWARD_NAME = re.compile(r"_Z\d+Unk_[0-9a-f]+Pv")  # vtables.py's forwarders' callees
# An object's kind test (Unk_<addr> below, a template on the type it tests
# for): the type of the object's +0x50 interface (slot 0, vf_type), and that
# type's ancestors, compared with the type's getter, inlined.
KIND_OF_PROLOGUE = (0xD10083FF, 0xA9017BFD, 0x910043FD,   # sub sp, sp, #0x20 ; stp x29, x30 ; add x29
                    0xF9400008, 0xF9400108, 0xD63F0100)   # ldr x8, [x0] ; ldr x8, [x8] ; blr x8
KIND_OF_EXTRA = {0xEB08001F: None, 0xF9400000: 0, 0x320003E0: 0, 0x2A1F03E0: 0,   # cmp ; ldr x0, [x0] ; mov w0
                 0xA9417BFD: None, 0x910083FF: None, 0xF90007E0: None,             # ldp ; add sp ; str x0, [sp]
                 0xAA0803E0: 0, 0x2A0003E8: 8, 0xF94007E0: 0}                      # mov x0, x8 ; mov w8, w0 ; ldr
KIND_OF_BODY = """template <class T>
bool {name}(Unk_239a498* object) {{
    const Unk_239a418_Type* type = object->vf_type();
    const Unk_239a418_Type* kind = T::Unk_GetType();
    for (; type != nullptr; type = type->field_0)
        if (type == kind)
            return true;
    return false;
}}"""
ADDR_RE = re.compile(r"^// (0x71[0-9a-f]+)", re.M)
# The destructor slots of a class on the object, (offset-to-top, slot, name):
# the D0, then the D1 and D0 thunks of each interface.
DTOR_SLOTS = ((0, 1, "_ZN{n}{c}D0Ev"), (0x48, 0, "_ZThn72_N{n}{c}D1Ev"), (0x48, 1, "_ZThn72_N{n}{c}D0Ev"),
              (0x50, 1, "_ZThn80_N{n}{c}D1Ev"), (0x50, 2, "_ZThn80_N{n}{c}D0Ev"))


def new_slots(layout: dict[int, list], obj: dict[int, list]) -> list[int]:
    """The slots of a class's primary vtable after its vf_type (emitted_dtors)."""
    return list(range(len(obj[0]) + 1, len(layout[0])))


SCALARS = {"u8", "u16", "u32", "u64", "s8", "s16", "s32", "s64", "f32", "bool"}
# The interfaces' destructor slots: (offset in the object, slot).
THUNK_SLOTS = ((0x48, 0), (0x48, 1), (0x50, 1), (0x50, 2))


def pointee(param: str) -> str | None:
    """The class a parameter points to (`Unk_Ctx*` -> `Unk_Ctx`), else None."""
    t = param.strip()
    return t[:-1] if t.endswith("*") and t[:-1].isidentifier() and t[:-1] not in SCALARS else None


def declarable(params: str) -> bool:
    """Whether a slot's parameters can be declared with forward declarations
    only: scalars, pointers to them, and pointers to a class (`param_classes`)."""
    return all(p.strip().removesuffix("*") in SCALARS or pointee(p) for p in params.split(",")) if params else True


def param_classes(e) -> list[str]:
    """The classes base e's own slots take pointers to, to forward-declare
    before a stub of it or a class on it."""
    out: list[str] = []
    for i, *_ in e.slots:
        for p in e.params(i).split(",") if i >= 6 and e.params(i) else ():
            c = pointee(p)
            if c and c not in out:
                out.append(c)
    return out


def stub_base(e) -> list[str] | None:
    """What a file needs of hand-written base e (vtables.EXTERNAL_BASES) to
    declare a class on it: its destructor (out of line, not defined here),
    vf_type and its own virtual functions, declared. None if one takes a
    parameter that isn't a scalar or a pointer to a class (`param_classes`,
    forward-declared before it: another type would be needed whole)."""
    out = [f"    ~{e.name}() override;"]
    for i, ret, name, *_ in e.slots:
        if i < 6:
            continue
        params = e.params(i)
        if not declarable(params):
            return None
        out.append(f"    {TYPE} vf_type() override;" if i == 6 else f"    virtual {ret} {name}({params});")
    return out


def based_dtors(m, cls: str, layout: dict[int, list], e, base: dict[int, list], own) -> tuple | None:
    """The D0 and destructor thunks (address, name) of class `cls` on
    hand-written base e (`base`: its vtable group's layout), whose D2 is out
    of line, and the lines that declare the class's other virtual functions.
    Its destructor is implicit when its slot 0 is the base's D2, its D0 is
    `b <that D2>` (the family's operator delete is empty) and its thunks are
    `sub x0, x0, #N ; b <that D2>`: clang emits them that way with its vtable
    wherever the base's destructor is only declared. Its other slots must be
    the base's, or its own (`own(f)`, not a class in between's): an override
    is declared as the base declares it, a new function as `void vf<k>()`.
    None otherwise."""
    if sorted(layout) != sorted(base) or len(layout[0]) < len(base[0]) \
            or any(len(layout[o]) != len(base[o]) for o in base if o):
        return None
    d2 = base[0][0]
    if layout[0][0] != d2 or layout[0][1] == base[0][1] or branch_only(m, layout[0][1]) != d2 \
            or any(thunk_target(m, layout[o][i], o) != d2 for o, i in THUNK_SLOTS):
        return None
    for o in base:
        if o and any(layout[o][i] != g for i, g in enumerate(base[o])
                     if (o, i) not in THUNK_SLOTS and (o, i) not in OBJECT_SLOTS):
            return None
    decls = []
    for i in range(2, len(layout[0])):
        f = layout[0][i]
        if i == 6 or i < len(base[0]) and f == base[0][i]:
            continue
        if not isinstance(f, int) or not own(f):
            return None
        if i < len(base[0]):
            ret, name = e.slot(i)
            params = e.params(i)
            if not declarable(params):
                return None
            decls.append(f"    {ret} {name}({params}) override;")
        else:
            decls.append(f"    virtual void vf{i}();")
    names = [(layout[o][i], n.format(n=len(cls), c=cls)) for o, i, n in DTOR_SLOTS]
    return names, decls


def kept(rows: dict, only: set[int], names: list[tuple[int, str]]) -> bool:
    """Whether every function (address, name) of a class matched in the trial
    (`only`) or matches already under that name: a name alone isn't a match
    (a trial names what it writes, matched or not)."""
    return all(f in only or rows[f].status == "O" and rows[f].name == n for f, n in names)


def emitted_dtors(cls: str, layout: dict[int, list], obj: dict[int, list], same,
                  own=None) -> list[tuple[int, str]] | None:
    """The D0 and destructor thunks (address, name) of class `cls`, if its
    vtable group (`layout`: offset in the object -> slots) is the object's
    (`obj`) with only the type slots overridden and slot 6 added for vf_type,
    its slot 0 the object's D2 (its destructor is implicit) and each of its
    destructor slots a copy of the object's (`same(f, g)`: the same code
    reaching the same kind of data). None otherwise. With `own` (f -> whether
    f is the class's own, not inherited from a class in between), the primary
    vtable may have new slots after vf_type too (`new_slots`): declared, they
    don't change what's emitted."""
    n = len(obj[0]) + 1
    if sorted(layout) != sorted(obj) or len(layout[0]) < n or len(layout[0]) > n and own is None \
            or any(len(layout[o]) != len(obj[o]) for o in obj if o) \
            or not all(isinstance(f, int) and own(f) for f in layout[0][n:]):
        return None
    types = set(OBJECT_SLOTS)
    dtors = {(o, i) for o, i, _ in DTOR_SLOTS}
    for o, slots in obj.items():
        for i, g in enumerate(slots):
            f = layout[o][i]
            if (o, i) in types or (o, i) in dtors:
                continue
            if f != g:
                return None
    out = []
    for o, i, name in DTOR_SLOTS:
        f, g = layout[o][i], obj[o][i]
        if not isinstance(f, int) or f == g or not same(f, g):
            return None
        out.append((f, name.format(n=len(cls), c=cls)))
    return out



@dataclass
class Getter:
    """A getter-shaped function: the types it initialises (child -> parent) and its call."""
    addr: int
    stores: dict[int, tuple]                 # type object -> ("obj", parent) | ("ret", callee) | ("zero",)
    top: int                                 # the type it returns
    calls: list[int] = field(default_factory=list)


def _bl_target(a: int, w: int) -> int:
    return a + (((w & 0x3FFFFFF) ^ 0x2000000) - 0x2000000) * 4


def parse_getter(img: bytes, f: int, size: int, got: dict[int, int], guards: tuple[int, int],
                 extra: dict[int, int | None] | None = None) -> Getter | None:
    """f as a getter, or None: only frame set-up, GOT loads, guard tests and
    calls, stores of a type (or of a call's result, or zero) into a type, and
    branches inside f. Registers are reloaded from the GOT before each use in
    these functions, so a linear scan tracks them. `extra`: other words
    allowed, each with the register it writes (None: none)."""
    regs: dict[int, tuple] = {}
    pages: dict[int, int] = {}
    stores: dict[int, tuple] = {}
    calls: list[int] = []
    for off in range(0, size, 4):
        a = f + off
        w = struct.unpack_from("<I", img, a)[0]
        if extra is not None and w in extra:
            regs.pop(extra[w], None)
        elif extra is not None and (w & 0xFF000010) == 0x54000000:  # b.cond, inside f only
            if not f <= a + (((w >> 5) & 0x7FFFF) ^ 0x40000) * 4 - 0x100000 < f + size:
                return None
        elif (w & 0x9F000000) == 0x90000000:  # adrp
            imm = ((w >> 29) & 3) | (((w >> 5) & 0x7FFFF) << 2)
            if imm & (1 << 20):
                imm -= 1 << 21
            pages[w & 31] = (a & ~0xFFF) + (imm << 12)
            regs.pop(w & 31, None)
        elif (w & 0xFFC00000) == 0xF9400000:  # ldr x, [x, #imm]: a GOT slot
            rn, rt = (w >> 5) & 31, w & 31
            if rn not in pages:
                return None
            t = got.get(pages.pop(rn) + ((w >> 10) & 0xFFF) * 8)
            if t is None:
                return None
            regs[rt] = ("obj", t)
        elif (w & 0xFFFFFC00) == 0x08DFFC00:  # ldarb w, [x]: a guard's test
            if regs.get((w >> 5) & 31, (None,))[0] != "obj":
                return None
            regs[w & 31] = None
        elif (w & 0xFC000000) == 0x94000000:  # bl
            t = _bl_target(a, w)
            if t not in guards:
                calls.append(t)
            regs = {0: ("ret", t)} if t not in guards else {}
            pages = {}
        elif (w & 0xFFC00000) == 0xF9000000 and ((w >> 10) & 0xFFF) == 0:  # str x, [x]
            d = regs.get((w >> 5) & 31)
            s = ("zero",) if (w & 31) == 31 else regs.get(w & 31)
            if not d or d[0] != "obj" or s is None:
                return None
            stores[d[1]] = s
        elif w in (0xA9BF7BFD, 0x910003FD, 0xA8C17BFD, 0xD65F03C0):  # frame, ret
            pass
        elif (w & 0x7E000000) in (0x34000000, 0x36000000):  # cbz/cbnz/tbz/tbnz
            pass
        elif (w & 0xFC000000) == 0x14000000:  # b, inside f only
            if not f <= _bl_target(a, w) < f + size:
                return None
        else:
            return None
    parents = {s[1] for s in stores.values() if s[0] == "obj"}
    tops = [d for d in stores if d not in parents]
    if len(tops) != 1:
        return None
    return Getter(f, stores, tops[0], calls)


class Types:
    """The getters of one game and the type tree they spell."""

    def __init__(self, m, rows: dict, data_names: dict[int, str]):
        self.m = m
        self.rows = rows
        acq, rel = self._imports(m.game, ("__cxa_guard_acquire", "__cxa_guard_release"))
        self.getters: dict[int, Getter] = {}
        for f, size in m.funcs:
            if size <= 4096:
                g = parse_getter(m.img, f, size, m.got, (acq, rel))
                if g is not None:
                    self.getters[f] = g
        self.kind_of: dict[int, Getter] = {}
        for f, size in m.funcs:
            if size > len(KIND_OF_PROLOGUE) * 4 and struct.unpack_from(f"<{len(KIND_OF_PROLOGUE)}I", m.img, f) \
                    == KIND_OF_PROLOGUE:
                n = len(KIND_OF_PROLOGUE) * 4
                g = parse_getter(m.img, f + n, size - n, m.got, (acq, rel), KIND_OF_EXTRA)
                if g is not None:
                    g.addr = f
                    self.kind_of[f] = g
        self.parent: dict[int, tuple] = {}
        self.conflicts: set[int] = set()
        for g in self.getters.values():
            for d, s in g.stores.items():
                if s[0] == "ret":
                    c = self.getters.get(s[1])
                    s = ("obj", c.top) if c is not None else ("?", s[1])
                if self.parent.setdefault(d, s) != s:
                    self.conflicts.add(d)
        self.slot_of: dict[int, list[tuple[int, int, int]]] = defaultdict(list)  # f -> (group, -offset, slot)
        for v in m.vtables:
            for i, f in enumerate(v.slots):
                if isinstance(f, int):
                    self.slot_of[f].append((v.group, -v.offset_to_top, i))
        self.data_names = data_names
        self.hand: set[int] = set()  # what hand-written sources define: never written here (load() fills it)
        # Whether functions vtables.py writes may be renamed (its forwarders and
        # their callees): only when vtables.py write runs after this tool.
        self.renames = True

    @staticmethod
    def _imports(game: str, names: tuple[str, ...]) -> list[int]:
        """The PLT stubs of SDK imports."""
        from common import load_module, nso_path
        from nx.module import DynInfo
        from nx.nso import Nso

        mod = load_module(game)
        dyn = DynInfo(Nso(nso_path(game).read_bytes()), mod["image"], mod["text_end"])
        return [dyn.plt_by_name[n] for n in names]


def static_getter(name: str) -> str | None:
    """The getter expression a type's static's name spells: `Cls::Unk_GetType()`, or a free getter's."""
    s = STATIC_RE.fullmatch(name)
    if s is None:
        return None
    if s[1] is not None:
        return f"{s[2]}::Unk_GetType()" if len(s[2]) == int(s[1]) else None
    if len(s[4]) != int(s[3]):
        return None
    return GLOBAL_GETTERS.get(s[4], f"{s[4]}()")


def member_getter(name: str) -> str | None:
    """The class of `_ZN<n><Class>11Unk_GetTypeEv`."""
    s = re.fullmatch(r"_ZN(\d+)(\w+)11Unk_GetTypeEv", name)
    return s[2] if s is not None and len(s[2]) == int(s[1]) else None


def getter_symbol(expr: str) -> str:
    """The mangled name of the function a getter expression calls."""
    expr = expr.lstrip("&").removesuffix("()")
    if "::" in expr:
        cls, fn = expr.split("::")
        return f"_ZN{len(cls)}{cls}{len(fn)}{fn}Ev"
    return f"_Z{len(expr)}{expr}v"


def read_data_names() -> dict[int, str]:
    import csv

    out = {}
    with open(ROOT / "data" / "data_symbols.csv", encoding="utf-8", newline="") as fh:
        for r in csv.DictReader(fh):
            if r["Name"].startswith("_ZZ") and r["Name"].endswith("E4type") and r["Sword"]:
                out[int(r["Sword"], 16) - BASE] = r["Name"]
    return out


def header_getters(root: Path) -> dict[str, str]:
    """Classes whose getter a header in src/ defines inline -> that header (relative to src/)."""
    out = {}
    for h in sorted(root.rglob("*.h")):
        text = h.read_text(encoding="utf-8", errors="replace")
        if "Unk_GetType() {" not in text:
            continue
        for c in re.finditer(r"^(?:class|struct) (\w+)\b[^;{]*\{", text, re.M):
            end = text.find("\n};", c.end())
            if "Unk_GetType() {" in text[c.end():end if end >= 0 else len(text)]:
                out.setdefault(c[1], h.relative_to(root).as_posix())
    return out


def vf_type_classes(root: Path, skip: Path = OUT_DIR, inline: bool = True) -> set[str]:
    """Classes src/ (but `skip`) defines a vf_type of their own for: in the class
    body (only if `inline`), or out of line. A class that only declares one (its
    vf_type is defined here, or nowhere yet) isn't taken."""
    out = set()
    for p in sorted([*root.rglob("*.h"), *root.rglob("*.cpp")]):
        if skip in p.parents:
            continue
        text = p.read_text(encoding="utf-8", errors="replace")
        if "vf_type(" not in text:
            continue
        for c in re.finditer(r"^(?:class|struct) (\w+)\b[^;{]*\{", text, re.M) if inline else ():
            end = text.find("\n};", c.end())
            if re.search(r"vf_type\(\)[^;{}]*\{", text[c.end():end if end >= 0 else len(text)]):
                out.add(c[1])
        out |= set(re.findall(r"(\w+)::vf_type\(", text))
    return out


def written_classes(out_dir: Path = OUT_DIR) -> set[str]:
    """The classes whose members (vf_type, a slot's vf<k>) src/unsorted/types defines."""
    out = set()
    for p in out_dir.glob("*.cpp") if out_dir.exists() else ():
        out |= set(re.findall(r"^(?=\S).*?\b(\w+)::vf(?:_type|\d+)\(\) \{", p.read_text(encoding="utf-8"), re.M))
    return out


def taken_classes(root: Path, out_dir: Path = OUT_DIR,
                  claimed: set[str] | None = None) -> tuple[set[str], set[str]]:
    """The classes left to src/'s other files, and those it declares.

    Taken (not written here): those another file defines vf_type out of line
    for (a strong definition: two would clash), and those whose getter or
    vf_type it defines inline that no file here writes yet. An inline copy is
    emitted only where the class's vtable is, which may be nowhere: a class
    written here stays written (its strong vf_type wins over any inline copy),
    so a re-run doesn't drop functions only this tool compiles.

    Declared (all of those, written here or not): their vtable, D0 and
    thunks belong to the other file's class, so `emitted_dtors` doesn't
    apply to them here.

    A class a hand-written file claims (tools/claims.py) is both."""
    if claimed is None:  # (the repository's, when root is its src/)
        import claims
        claimed = claims.claimed_classes() if root.resolve() == (ROOT / "src").resolve() else set()
    # its classes are placeholders, whatever namespace a claim puts one in
    claimed = {c.rsplit("::", 1)[-1] for c in claimed}
    inline = set(header_getters(root)) | vf_type_classes(root, out_dir)
    return vf_type_classes(root, out_dir, inline=False) | (inline - written_classes(out_dir)) | claimed, \
        inline | claimed


HAND_ADDR_RE = re.compile(r"^// (?:sword:? ?)?0x(71[0-9a-f]{8})\b", re.M | re.I)
INLINE_ADDR_RE = re.compile(r"^[ \t]+// (?:sword:? ?)?0x(71[0-9a-f]{8})\b", re.M | re.I)
LINE_ADDR_RE = re.compile(r"\b0x(71[0-9a-f]{8})\b", re.I)


def handwritten_addresses(root: Path = ROOT, inline: bool = False, every: bool = False) -> set[int]:
    """The functions that sources outside the generators' directories define
    out of line (an address comment at the start of a line), relative to BASE.
    A member defined in its class (an indented comment) is inline: only its
    TU's vtable emits it, so a generator's copy is what matches; `inline` adds
    those too. `every`: every address the comment's first line names (a
    definition's thunks, `// 0x71010a9050, its thunk 0x71010a9070`), not just
    its first."""
    import units

    out = set()
    for top in ("src", "lib"):
        for p in sorted((root / top).rglob("*")) if (root / top).exists() else ():
            rel = p.relative_to(root).as_posix()
            if p.suffix not in units.SOURCE_SUFFIXES or units.is_generated(rel) \
                    or any(rel.startswith(d + "/") for d in units.UNSCANNED_DIRS) or not p.is_file():
                continue
            out |= defined_addresses(p.read_text(encoding="utf-8", errors="replace"), inline, every)
    return out


def defined_addresses(text: str, inline: bool = False, every: bool = False) -> set[int]:
    """The addresses of a source's out-of-line definitions: an address comment
    at the start of a line, followed by a function's body (a `{` before any
    `;`), not by a declaration or a class. The definition follows the comment
    directly (more comment lines between them, but no blank line):
    `// 0x... is in another file.` then a blank line names a function, it
    doesn't define one. `inline`: also those in a class (an
    indented address comment), `every`: every address on the comment's line."""
    out = set()
    pats = (HAND_ADDR_RE, INLINE_ADDR_RE) if inline else (HAND_ADDR_RE,)
    for pat in pats:
        for m in pat.finditer(text):
            rest = text[m.end():]
            code_lines = []
            for ln in rest.split("\n")[1:8]:
                s = ln.lstrip()
                if not s:
                    break
                if not s.startswith("//"):
                    code_lines.append(ln)
            code = "\n".join(code_lines)
            brace, semi = code.find("{"), code.find(";")
            if brace >= 0 and (semi < 0 or brace < semi) and not re.match(r"\s*(?:class|struct|union|namespace)\b", code):
                line = text[m.start():text.find("\n", m.start()) if "\n" in text[m.start():] else len(text)]
                # (not a Shield address: `// 0x7100ea5d80 (Shield 0x7100ea5db0)`)
                addrs = LINE_ADDR_RE.findall(re.sub(r"(?i)shield:? ?0x\w+", "", line)) if every else [m.group(1)]
                out |= {int(a, 16) - BASE for a in addrs}
    return out


def written_files(out_dir: Path = OUT_DIR) -> dict[int, str]:
    """The functions src/unsorted/types defines -> the file (its name) that does."""
    out = {}
    for p in sorted(out_dir.glob("*.cpp")) if out_dir.exists() else ():
        for a in ADDR_RE.findall(p.read_text(encoding="utf-8")):
            out[int(a, 16) - BASE] = p.name
    return out


def written_addresses(out_dir: Path = OUT_DIR) -> set[int]:
    """The functions src/unsorted/types defines (its address comments), relative to BASE."""
    out = set()
    for p in out_dir.glob("*.cpp") if out_dir.exists() else ():
        for a in ADDR_RE.findall(p.read_text(encoding="utf-8")):
            out.add(int(a, 16) - BASE)
    return out


@dataclass
class ClassPlan:
    name: str
    group: int
    vf_type: int
    thunks: list[tuple[int, int]]            # (this adjustment, address)
    top: int
    inlined: list[int] = field(default_factory=list)  # the types vf_type initialises, its own first
    end: tuple = ()                          # the last one's parent: ("cut", getter) | ("zero",) | ("global", type)
    forward: int | None = None               # the getter vf_type tail-calls, when it isn't inlined
    bare: bool = False                       # vf_type only, not virtual here: its thunks aren't written
    member: str = "vf_type"                  # its name: vtables.py's vf<slot> for the other slots
    fwd: bool = False                        # a forwarder: tail-calls its cut, declared (vtables.py's name)
    dtors: list = field(default_factory=list)  # its D0 and destructor thunks, emitted here: emitted_dtors
    slots: list[int] = field(default_factory=list)  # with them, its virtual functions after vf_type (declared)
    cut_def: tuple = ()                      # the cut getter defined here: (its inlined types, their end)
    base: object = None                      # with them, the hand-written base it's on, its D2 out of line
    decls: list[str] = field(default_factory=list)  # then its other virtual functions' declarations


@dataclass
class KindPlan:
    """An instance of the kind test, for the type `top`."""
    addr: int
    top: int
    inlined: list[int] = field(default_factory=list)
    end: tuple = ()
    cut_def: tuple = ()

    @property
    def name(self) -> str:  # not a C++ name: partition's key for it
        return f"<kind test 0x{self.addr + BASE:x}>"


def kind_of_name(t: Types) -> str:
    """The kind test's placeholder name, after its first instance."""
    return f"Unk_{min(t.kind_of):x}"


def kind_of_symbol(t: Types, cls: str) -> str:
    n = kind_of_name(t)
    return f"_Z{len(n)}{n}I{len(cls)}{cls}EbP11Unk_239a498"


def thunk_target(m, f: int, adj: int) -> int | None:
    """`sub x0, x0, #adj ; b T`'s T."""
    if m.sizes.get(f) != 8:
        return None
    w0, w1 = struct.unpack_from("<II", m.img, f)
    if w0 != (0xD1000000 | (adj << 10)) or (w1 & 0xFC000000) != 0x14000000:
        return None
    return _bl_target(f + 4, w1)


def is_global(e: str) -> bool:
    """A getter the object's header defines."""
    return e.removesuffix("()").lstrip("&") in GLOBAL_GETTERS


def branch_only(m, f: int) -> int | None:
    """A `b T` function's T."""
    if m.sizes.get(f) != 4:
        return None
    w = struct.unpack_from("<I", m.img, f)[0]
    return _bl_target(f, w) if (w & 0xFC000000) == 0x14000000 else None


def callers_of(m, targets: set[int]) -> dict[int, set[int]]:
    """target -> the functions that call it or branch to it."""
    out: dict[int, set[int]] = defaultdict(set)
    for f, size in m.funcs:
        for off in range(0, size, 4):
            w = struct.unpack_from("<I", m.img, f + off)[0]
            if (w & 0x7C000000) == 0x14000000:
                t = _bl_target(f + off, w)
                if t in targets and t != f:
                    out[t].add(f)
    return out


def plan(t: Types, taken: set[str], blocked: set[int]) -> tuple[list[ClassPlan], dict[int, str], list[str]]:
    """The classes on the object whose vf_type is getter-shaped or tail-calls
    a getter, every type's getter expression, and why classes were left out.
    A getter named as a forwarder's callee (`_Z<n>Unk_<addr>Pv`, vtables.py)
    is renamed as its type's, unless it's in `blocked`."""
    import vtables as vt

    m, rows = t.m, t.rows
    by_addr = {v.addr: v for v in m.vtables}
    groups: dict[int, dict[int, object]] = defaultdict(dict)  # group -> {-offset: vtable}
    for v in m.vtables:
        groups[v.group][-v.offset_to_top] = v
    skipped: list[str] = []
    classes: list[ClassPlan] = []
    own = vt.owners(m.vtables)
    for g, vs in sorted(groups.items()):
        try:
            fs = [vs[o].slots[i] for o, i in OBJECT_SLOTS]
        except (KeyError, IndexError):
            continue
        if not all(isinstance(f, int) for f in fs):
            continue
        fwd = branch_only(m, fs[0]) if fs[0] not in t.getters else None
        if fs[0] in t.getters:
            top = t.getters[fs[0]].top
        elif fwd in t.getters:
            top = t.getters[fwd].top
        else:
            continue
        thunks = []
        for (o, _), f in zip(OBJECT_SLOTS[1:], fs[1:]):
            if fwd is None and (f in t.getters and t.getters[f].top == top or thunk_target(m, f, o) == fs[0]) \
                    or fwd is not None and branch_only(m, f) == fwd:
                thunks.append((o, f))
        name = vt.class_name(by_addr[g])
        if len(thunks) != 2:
            skipped.append(f"{name}: its thunks aren't vf_type's")
            continue
        if own.get(fs[0], (None,))[0] != g:
            continue  # inherited: the class that owns it writes it
        classes.append(ClassPlan(name, g, fs[0], thunks, top, forward=fwd))

    # Each type's getter expression.
    owner: dict[int, list[str]] = defaultdict(list)
    for c in classes:
        owner[c.top].append(c.name)
    named_getter: dict[int, set[str]] = defaultdict(set)
    for f, g in t.getters.items():
        r = rows.get(f)
        if r is not None and r.name and f not in t.slot_of and (f in blocked or not FORWARD_NAME.fullmatch(r.name)):
            named_getter[g.top].add(r.name)
    expr: dict[int, str] = {}
    for ty in t.parent:
        if ty in t.data_names:
            e = static_getter(t.data_names[ty])
        elif len(named_getter[ty]) == 1 and member_getter(next(iter(named_getter[ty]))):
            e = f"{member_getter(next(iter(named_getter[ty])))}::Unk_GetType()"
        elif named_getter[ty]:
            continue  # named some other way: a wrapper, or a getter this tool can't spell
        elif len(owner[ty]) == 1 and owner[ty][0] not in taken:
            e = f"{owner[ty][0]}::Unk_GetType()"
        else:
            e = f"Unk_{ty:x}::Unk_GetType()"
        if e is not None:
            expr[ty] = e
    return classes, expr, skipped


def chain_of(t: Types, expr: dict[int, str], f: int, g: Getter | None = None) -> tuple[list[int], tuple] | None:
    """The types getter f initialises, from the one it returns up, and what
    the last one's parent is: the getter f calls out of line ("cut"), none
    ("zero"), or one of the object header's, inlined too ("global")."""
    g = g if g is not None else t.getters[f]
    out: list[int] = []
    ty = g.top
    while True:
        if ty not in g.stores or ty in out or ty not in expr or is_global(expr[ty]) or ty in t.conflicts:
            return None
        out.append(ty)
        s = g.stores[ty]
        if s[0] == "zero":
            return out, ("zero",)
        if s[0] == "ret":
            cg = t.getters.get(s[1])
            if cg is None or cg.top not in expr or is_global(expr[cg.top]) or s[1] in t.slot_of:
                return None
            return out, ("cut", s[1])
        p = s[1]
        if p not in expr or p not in g.stores:
            return None
        if is_global(expr[p]):
            return out, ("global", p)
        ty = p


def parent_expr(t: Types, expr: dict[int, str], c: ClassPlan, i: int) -> str:
    """The parent of c's i-th inlined type, spelled as this file calls it."""
    return chain_parent(t, expr, c.inlined, c.end, i)


def chain_parent(t: Types, expr: dict[int, str], inlined: list[int], end: tuple, i: int) -> str:
    """The parent of a chain's i-th inlined type, spelled as this file calls it."""
    if i + 1 < len(inlined):
        return expr[inlined[i + 1]]
    if end[0] == "zero":
        return "nullptr"
    if end[0] == "global":
        return expr[end[1]]
    return f"{cut_class(expr, t, end)}::Unk_GetType()"


def cut_class(expr: dict[int, str], t: Types, end: tuple) -> str:
    """The struct a cut getter is declared in: the class its name gives, when
    it's named already (another class than its type's other getters say),
    else its type's."""
    return end[2] if len(end) > 2 else cls_of(expr[t.getters[end[1]].top])


def cls_of(e: str) -> str:
    return e.split("::")[0]


def render(t: Types, expr: dict[int, str], classes: list[ClassPlan]) -> str:
    """One file: the getters its vf_types call (declared), the types they
    inline (parents first, with their getters), then the classes."""
    parent: dict[int, str] = {}
    for c in classes:
        for i, ty in enumerate(c.inlined):
            parent[ty] = parent_expr(t, expr, c, i)
    # the cut getters defined here (define_cut), with the types they inline
    defined = {c.end[1]: c.cut_def for c in classes if getattr(c, "cut_def", ())}
    for ins, end in defined.values():
        for i, ty in enumerate(ins):
            parent[ty] = chain_parent(t, expr, ins, end, i)
    def_top = {t.getters[g].top: g for g in defined}
    cut = sorted({(cut_class(expr, t, c.end), t.getters[c.end[1]].top) for c in classes
                  if c.end[0] == "cut" and not getattr(c, "cut_def", ())}
                 | {(cut_class(expr, t, end), t.getters[end[1]].top) for _, end in defined.values() if end[0] == "cut"})
    own = {c.top: c for c in classes if cls_of(expr[c.top]) == c.name and not getattr(c, "fwd", False)}
    # A forwarder's struct that is also its cut's declares the getter itself.
    fwd_cut = {c.name for c in classes if getattr(c, "fwd", False) and cut_class(expr, t, c.end) == c.name}
    kinds = [c for c in classes if isinstance(c, KindPlan)]
    classes = [c for c in classes if not isinstance(c, KindPlan)]
    out = ["// Scope: common",
           "// Type getters of classes on gflib3's object (tools/typegen.py, generated: rewrite,",
           "// don't edit). Placeholder classes, named after their vtables, and types, named",
           "// after their type objects where no class is known: rename them once they are.",
           "#include <types.h>", "", f'#include "{OBJECT_HEADER}"', ""]
    # The hand-written bases (D2 out of line) of classes whose D0 is emitted
    # here: declared as far as this file needs, where their type's struct is.
    stubs = {c.base.name: c.base for c in classes if getattr(c, "base", None) is not None}
    # the classes their slots take pointers to, forward-declared first
    forwards = list(dict.fromkeys(c for e in stubs.values() for c in param_classes(e)))
    out += [*(f"struct {c};" for c in forwards), *([""] if forwards else [])]

    def struct(name: str, body: list[str]) -> list[str]:
        if name not in stubs:
            return [f"struct {name} {{", *body, "};"]
        e = stubs[name]
        return [f"// {name} ({e.header}), as far as this file needs it: its destructor is out of",
                "// line (its D2, which the D0s and thunks of the classes on it tail-call).",
                f"class {name} : public Unk_239a418 {{", "public:", *body, *([""] if body else []),
                *stub_base(e), "};"]

    named = {cls for cls, _ in cut if cls not in fwd_cut} | \
        {cls_of(expr[ty]) for ty in parent if ty not in own}
    for cls, ty in cut:
        if cls in fwd_cut:
            continue
        out += [f"// The type 0x{ty + BASE:x}: its getter is out of line.",
                *struct(cls, [f"    static {TYPE} Unk_GetType();"]), ""]
    for name in sorted(set(stubs) - named):
        out += [*struct(name, []), ""]

    def getter(ty: int) -> list[str]:
        return [f"    static {TYPE} Unk_GetType() {{", f"        static Unk_239a418_Type type({parent[ty]});",
                "        return &type;", "    }"]

    def declare(c: ClassPlan) -> list[str]:
        th = ", ".join(f"0x{a + BASE:x} (+0x{o:x})" for o, a in c.thunks)
        how = [f"// Its getter is too big to be inlined: vf_type and the thunks tail-call it (0x{c.forward + BASE:x})."] \
            if c.forward is not None else []
        if getattr(c, "fwd", False):
            g = c.end[1]
            return [f"// A forwarder in slot {c.member[2:]} of vtable 0x{c.group + BASE:x}: it tail-calls its",
                    f"// type's getter (0x{g + BASE:x}, out of line). Declared without its bases or its vtable.",
                    f"struct {c.name} {{",
                    *((f"    static {TYPE} Unk_GetType();",) if c.name in fwd_cut else ()),
                    f"    {TYPE} {c.member}();", "};", ""]
        if c.bare and not c.thunks:
            return [f"// vtable 0x{c.group + BASE:x}: a type getter in its slot {c.member[2:]}, whose class",
                    "// isn't known: declared without its bases or its vtable, which it doesn't use.",
                    f"struct {c.name} {{", *((*getter(c.top), "") if c.top in own else ()),
                    f"    {TYPE} {c.member}();", "};", ""]
        dtors = [f"// 0x{a + BASE:x}" for a, _ in c.dtors]
        # Its functions after vf_type: declared after it (vf_type stays the key
        # function), defined in other files or not yet.
        slots = [f"    virtual void vf{i}();" for i in c.slots]
        later = ["// Its other virtual functions are declared only (written elsewhere, or not yet)."] \
            if c.slots else []
        base = c.base.name if getattr(c, "base", None) is not None else "Unk_239a418"
        what = "they tail-call its base's D2" if base != "Unk_239a418" else "they are copies of the object's D2"
        slots = [*c.decls, *slots] if getattr(c, "decls", None) else slots
        if c.decls and not later:
            later = ["// Its other virtual functions are declared only (written elsewhere, or not yet)."]
        if c.bare and c.dtors:
            return [f"// vtable 0x{c.group + BASE:x}: vf_type, its key function, so its vtable is emitted",
                    "// here, with the D0 and the destructor thunks below: its destructor is implicit,",
                    f"// and {what}. vf_type's thunks come out as calls:",
                    "// the original's vf_type is inline (emitted with the vtable where the class is",
                    "// constructed), and they tail-call it with the adjustment.",
                    *dtors, *later,
                    f"class {c.name} : public {base} {{", "public:",
                    *((*getter(c.top), "") if c.top in own else ()),
                    f"    {TYPE} vf_type() override;", *slots, "};", ""]
        if c.dtors:
            return [f"// vtable 0x{c.group + BASE:x}: vf_type and its thunks {th}.", *how,
                    "// vf_type is its key function, so its vtable is emitted here, with the D0 and the",
                    *(["// destructor thunks below: its destructor is implicit, and they are copies of the",
                       "// object's D2."] if base == "Unk_239a418" else
                      ["// destructor thunks below: its destructor is implicit, and they tail-call its",
                       "// base's D2 (out of line)."]),
                    *dtors, *later,
                    f"class {c.name} : public {base} {{", "public:",
                    *((*getter(c.top), "") if c.top in own else ()),
                    f"    {TYPE} vf_type() override;", *slots, "};", ""]
        if c.bare:
            return [f"// vtable 0x{c.group + BASE:x}: vf_type (its thunks {th} aren't written: they",
                    "// call it, and the original's is inline, emitted with the class's vtable).",
                    "// Declared without its bases or its vtable: vf_type doesn't use them.",
                    f"struct {c.name} {{", *((*getter(c.top), "") if c.top in own else ()),
                    f"    {TYPE} vf_type();", "};", ""]
        return [f"// vtable 0x{c.group + BASE:x}: vf_type and its thunks {th}.", *how,
                "// Its base and its other functions aren't written here.",
                f"class {c.name} : public Unk_239a418 {{", "public:",
                *((*getter(c.top), "") if c.top in own else ()),
                f"    ~{c.name}() override;", f"    {TYPE} vf_type() override;", "};", ""]

    done: set[int] = set()
    by_expr = {expr[ty]: ty for ty in parent}

    def ret(c) -> str:
        if getattr(c, "fwd", False):
            return f"{cut_class(expr, t, c.end)}::Unk_GetType()"
        return "Unk_GetType()" if c.top in own else expr[c.top]

    def emit(ty: int) -> None:
        nonlocal out
        if ty in done:
            return
        done.add(ty)
        p = by_expr.get(parent[ty])
        if p is not None:
            emit(p)
        if ty in def_top:
            out += [f"// 0x{def_top[ty] + BASE:x}: the copy of its getter that the getters below call (too big",
                    "// to be inlined into them: clang emits it here)."]
        if ty in own:
            out += declare(own[ty])
        else:
            out += [f"// The type 0x{ty + BASE:x}.", *struct(cls_of(expr[ty]), getter(ty)), ""]

    for ty in sorted(parent, key=lambda ty: expr[ty]):
        emit(ty)
    for c in classes:
        if c.top not in own:
            out += declare(c)
    for c in classes:
        out += [f"// 0x{c.vf_type + BASE:x}", *(f"// 0x{a + BASE:x}" for _, a in c.thunks if not c.bare or c.dtors),
                f"{TYPE} {c.name}::{c.member}() {{",
                f"    return {ret(c)};", "}", ""]
    if kinds:
        out += ["// Whether an object's type is the template argument or one derived from it,",
                "// through the object's +0x50 interface.", KIND_OF_BODY.format(name=kind_of_name(t)), ""]
        for k in kinds:
            out += [f"// 0x{k.addr + BASE:x}",
                    f"template bool {kind_of_name(t)}<{cls_of(expr[k.top])}>(Unk_239a498* object);", ""]
    return "\n".join(out).rstrip("\n") + "\n"


def load(game: str = "sword") -> Types:
    import vtables as vt
    from common import read_functions_csv

    m = vt.load(game)
    rows = {f.sword: f for f in read_functions_csv() if f.sword is not None}
    t = Types(m, rows, read_data_names())
    t.hand = handwritten_addresses()
    # The destructors and thunks tools/stepgen.py writes (src/unsorted/steps): its, as a hand-written file's.
    import stepgen
    t.hand |= stepgen.written_addresses()
    # gflnet3's framework object's instances (tools/framegen.py), its too.
    import framegen
    t.hand |= framegen.written_addresses()
    return t


def _select(t: Types, only: set[int] | None, taken: set[str], blocked: set[int],
            declared: set[str] = frozenset()):
    import vtables as vt

    classes, expr, skipped = plan(t, taken, blocked)
    rows = t.rows
    used = {r.name: a for a, r in rows.items() if r.name}
    layouts = layouts_of(t.m)
    owner = vt.owners(t.m.vtables)
    obj = layouts.get(object_group(t.m), {})

    def free(f: int, name: str) -> bool:
        r = rows.get(f)
        return r is not None and r.scope == "common" and r.shield is not None and f not in t.hand \
            and (only is None or f in only or r.status == "O") and (not r.name and r.status == "U" or r.name == name)

    def forwarder(f: int, name: str) -> bool:
        """A forwarder vtables.py wrote (matched, named as its placeholder's member), or a free one."""
        r = rows.get(f)
        return free(f, name) or t.renames and r is not None and r.status == "O" and r.scope == "common" \
            and r.shield is not None and vt.WRITTEN.fullmatch(r.name) is not None and f not in t.hand

    def getter_name(g: int) -> str | None:
        """The name to give getter g, its type's: None if g is named otherwise."""
        n = getter_symbol(expr[t.getters[g].top])
        r = rows.get(g)
        if r is None or r.shield is None or r.status == "O" and r.name != n:
            return None
        if r.name == n:
            return n
        if r.name and not (FORWARD_NAME.fullmatch(r.name) and g not in blocked):
            return None
        return n if used.get(n, g) == g and (only is None or g in only) else None

    def cut_named(c, names: list) -> bool:
        """c's cut getter, if any, named: as its type's (added to names), or
        already as some class's getter (spelled with that class)."""
        if c.end[0] != "cut":
            return True
        g = c.end[1]
        n = getter_name(g)
        if n is not None:
            names.append((g, n))  # even when it has it already: a trial's names list what it relies on
            return True
        other = member_getter(rows[g].name or "")
        if other is not None and rows[g].shield is not None:
            c.end = ("cut", g, other)
            return True
        skipped.append(f"{c.name}: the getter it calls is named otherwise")
        return False

    def define_cut(c, names: list) -> None:
        """Define c's cut getter here, inline with its own chain, when it isn't
        matched elsewhere: too big to be inlined into c (three statics or more),
        clang emits its copy in the file, as the original's TU did. In a trial
        (no `only`) every such getter, then those that matched."""
        if c.end[0] != "cut" or len(c.end) > 2 or getattr(c, "fwd", False):
            return
        g = c.end[1]
        r = rows[g]
        if r.status not in "OU" or g in t.hand or g in t.slot_of or r.status == "O" and g not in ours:
            return
        if only is not None and g not in only and not (r.status == "O" and g in ours):
            return
        ch = chain_of(t, expr, g)
        if ch is None or len(ch[0]) + (2 if ch[1][0] == "global" else 0) < CUT_DEF_STATICS:
            return
        if ch[1][0] == "cut":
            n = getter_name(ch[1][1])
            if n is None:
                return
            names.append((ch[1][1], n))
        if not any(f == g for f, _ in names):
            names.append((g, getter_symbol(expr[t.getters[g].top])))
        c.cut_def = ch

    ours = written_addresses()

    on_base = {layouts[e.vtable][0][0]: e for e in vt.EXTERNAL_BASES
               if e.vtable in layouts and e.name != "Unk_239a418" and e.type_slot == 6 and not e.inline_dtor
               and e.secondaries == ((0x48, (0, 1), 5), (0x50, (1, 2), 0)) and stub_base(e) is not None}

    def dtors_of(c: ClassPlan) -> bool:
        """Give c its D0 and destructor thunks to emit (and what it declares
        with them), if its destructor is implicit and they're all free: on the
        object (emitted_dtors), or on a hand-written base whose D2 is out of
        line (based_dtors). Not for a class another file declares."""
        if c.name in declared:
            return False
        # not when that would cost matched thunks: with the vtable here, a bare
        # class's thunks compile as calls
        if c.bare and any(rows[a].status == "O" for _, a in c.thunks):
            return False
        lay = layouts[c.group]
        mine = lambda f, g=c.group: owner.get(f, (None,))[0] == g  # noqa: E731
        dtors = emitted_dtors(c.name, lay, obj, lambda f, g: same_code(t.m, f, g), mine) if obj else None
        if dtors is not None and all(free(f, n) for f, n in dtors):
            c.dtors, c.slots = dtors, new_slots(lay, obj)
            return True
        e = on_base.get(lay.get(0, [None])[0])
        b = based_dtors(t.m, c.name, lay, e, layouts[e.vtable], mine) if e is not None else None
        if b is not None and all(free(f, n) for f, n in b[0]):
            c.dtors, c.decls, c.base = b[0], b[1], e
            return True
        return False

    keep = []
    for c in classes:
        if c.name in taken:
            skipped.append(f"{c.name}: declared with a vf_type elsewhere in src/")
            continue
        names = [(c.vf_type, vt.mangle(c.name, "vf_type"))]
        names += [(a, f"_ZThn{o}_N{len(c.name)}{c.name}7vf_typeEv") for o, a in c.thunks]
        if c.forward is None:
            if not all(a in t.getters for _, a in c.thunks):
                # `sub x0, x0, #N ; b vf_type`: the original's vf_type is inline,
                # emitted with its class's vtable in a TU not written here.
                # Defined strongly with a vtable around it, its thunks would lose
                # the adjustment, so it's written alone, as a plain member.
                c.bare = True
            thunk_names = set(names[1:])
            if dtors_of(c):
                names += c.dtors
            elif c.bare:
                names = names[:1]
            # a bare class's thunks, emitted with its vtable, don't match (they
            # call vf_type): named as written, they're written again, U
            if not all(free(f, n) or c.bare and (f, n) in thunk_names and rows[f].name == n for f, n in names):
                continue
            ch = chain_of(t, expr, c.vf_type)
            if ch is None or not c.bare and any(chain_of(t, expr, a) != ch for _, a in c.thunks):
                skipped.append(f"{c.name}: its type's chain")
                continue
        else:
            if not all(forwarder(f, n) for f, n in names):
                continue
            ch = chain_of(t, expr, c.forward)
            n = getter_name(c.forward) if ch is not None else None
            if ch is None or cls_of(expr[c.top]) != c.name or n is None:
                skipped.append(f"{c.name}: its getter's chain or name")
                continue
            names.append((c.forward, n))
            if only is not None and not kept(rows, only, names):
                continue  # all of it matched in the trial, or none of it is written
            if dtors_of(c):
                names += c.dtors
        c.inlined, c.end = ch
        if not cut_named(c, names):
            continue
        define_cut(c, names)
        keep.append((c, names))
    for f, g in sorted(t.kind_of.items()):
        if g.top not in expr or is_global(expr[g.top]):
            continue
        k = KindPlan(f, g.top)
        names = [(f, kind_of_symbol(t, cls_of(expr[g.top])))]
        ch = chain_of(t, expr, f, g)
        if not free(f, names[0][1]) or ch is None:
            skipped.append(f"{k.name}: its type's chain")
            continue
        k.inlined, k.end = ch
        if not cut_named(k, names):
            continue
        define_cut(k, names)
        keep.append((k, names))
    # Getters in other vtable slots (other layouts, secondary vtables' copies,
    # classes left out above): each a plain member of its owner vtable's class.
    covered = {f for _, names in keep for f, _ in names}
    by_addr = {v.addr: v for v in t.m.vtables}
    for f, g in sorted(t.getters.items()):
        if f not in t.slot_of or f in covered or f not in owner:
            continue
        v, slot = by_addr[owner[f][0]], owner[f][1]
        c = ClassPlan(vt.class_name(v), v.addr, f, [], g.top, bare=True, member=f"vf{slot}")
        names = [(f, vt.mangle(c.name, c.member))]
        if c.name in taken or not free(f, names[0][1]):
            continue
        ch = chain_of(t, expr, f)
        if ch is None:
            skipped.append(f"{c.name}: its type's chain")
            continue
        c.inlined, c.end = ch
        if not cut_named(c, names):
            continue
        define_cut(c, names)
        keep.append((c, names))
    # The forwarders vtables.py wrote to a getter renamed here: each a plain
    # member that tail-calls it (its name kept), so that no matched function
    # calls the getter's old name.
    # Those getters: renamed by this run, or already renamed (a getter a kept
    # class calls whose forwarders this tool wrote before).
    renamed = {f for _, names in keep for f, n in names
               if f in t.getters and FORWARD_NAME.fullmatch(rows[f].name or "") and n != rows[f].name}
    cuts = {c.end[1] for c, _ in keep if getattr(c, "end", ()) and c.end[0] == "cut"}
    written = {f for _, names in keep for f, _ in names}
    if renamed or cuts:
        callers = callers_of(t.m, renamed | cuts)
        for g in sorted(renamed | cuts):
            for f in sorted(callers.get(g, ())):
                r = rows[f]
                pm = PLAIN_MEMBER.fullmatch(r.name or "")
                if f in written or f in t.hand or r.status != "O" or pm is None or branch_only(t.m, f) != g:
                    continue
                if g not in renamed and f not in ours:
                    continue  # a forwarder vtables.py writes, to a getter named as its type's already
                vt_addr = t.slot_of[f][0][0] if t.slot_of.get(f) else 0
                c = ClassPlan(pm[2], vt_addr, f, [], t.getters[g].top, [], ("cut", g), bare=True, member=pm[4],
                              fwd=True)
                keep.append((c, [(f, r.name)]))
    return keep, expr, skipped


def layouts_of(m) -> dict[int, dict[int, list]]:
    """Each vtable group's vtables: group -> {offset in the object: slots}."""
    out: dict[int, dict[int, list]] = defaultdict(dict)
    for v in m.vtables:
        out[v.group][-v.offset_to_top] = v.slots
    return out


def object_group(m) -> int:
    """The object's vtable group (Unk_239a418, vtables.py's hand-written base)."""
    import vtables as vt

    return next(e.vtable for e in vt.EXTERNAL_BASES if e.header == OBJECT_HEADER and e.name == "Unk_239a418")


def same_code(m, f: int, g: int) -> bool:
    """Whether functions f and g are the same code reaching the same kind of
    data: one shape (tools/shapes.py), the same size."""
    from shapes import shape

    n = m.sizes.get(f)
    return n is not None and n == m.sizes.get(g) and shape(m.img[f:f + n]) == shape(m.img[g:g + n])


def selection(t: Types, only: set[int] | None):
    """The classes to write, with the names to give (their functions and the
    getters they call), the getter expressions, and why the others weren't.
    A forwarder's callee is renamed only if every matched function that calls
    it is one of these: blocked otherwise, until nothing changes."""
    taken, declared = taken_classes(ROOT / "src")
    fwd = {f for f in t.getters if f in t.rows and FORWARD_NAME.fullmatch(t.rows[f].name or "")}
    callers = callers_of(t.m, fwd)
    blocked: set[int] = set() if t.renames else set(fwd)
    while True:
        keep, expr, skipped = _select(t, only, taken, blocked, declared)
        written = {f for _, names in keep for f, _ in names}
        now = {g for g in fwd if any(t.rows[c].status == "O" and c not in written for c in callers.get(g, ()))
               or g not in written}
        if now <= blocked:
            return keep, expr, skipped
        blocked |= now


def weak(c) -> bool:
    """A forwarder class: its vf_type and thunks tail-call its getter, the
    class's inline getter emitted out of line (a weak copy)."""
    return getattr(c, "forward", None) is not None and not getattr(c, "fwd", False)


def partition(t: Types, expr: dict[int, str], classes: list[ClassPlan],
              one_caller: dict[int, str] | None = None,
              apart: dict[int, str] | None = None) -> list[list[ClassPlan]]:
    """Classes in files where no type is both inlined and only declared, and
    no struct is declared twice. `one_caller` (address -> the file that has it
    now): nor two of them return the same type (its getter would have two
    callers there, and clang would call it rather than inline it into either),
    unless they're in one file now (and matched that way). `apart` (the
    same): nor a forwarder class (`weak`) with a class that inlines a type of
    its getter's chain, unless they're in one file now and its getter matched
    there (`settled`). The original emitted
    a forwarder class's getter in the class's own TU, its chain inlined;
    next to another getter of that chain, the chain's getters have two
    callers and clang calls them, and the getter, smaller, is inlined into
    vf_type."""
    def together(x, c, now=one_caller) -> bool:
        return now.get(key(x)) is not None and now.get(key(x)) == now.get(key(c))

    def settled(x) -> bool:
        """Not a forwarder class, or one whose getter matched (where it is now):
        a forwarder class whose file now has only its forwarders (typegen's
        plain members, `fwd`) isn't kept there."""
        r = t.rows.get(x.forward) if weak(x) else None
        return not weak(x) or r is not None and r.status == "O"

    chain: dict[int, set[int]] = {}  # id(class) -> the types it inlines

    files: list[tuple[list[ClassPlan], set[int], set[int], dict[str, int]]] = []
    for c in classes:
        inl = set(c.inlined)
        end = c.end
        if getattr(c, "cut_def", ()):
            inl |= set(c.cut_def[0])
            end = c.cut_def[1]
        cut = {t.getters[end[1]].top} if end[0] == "cut" else set()
        names = {cls_of(expr[ty]): ty for ty in inl}
        if end[0] == "cut":
            names[cut_class(expr, t, end)] = t.getters[end[1]].top
        if c.name in names and names[c.name] != c.top:
            continue
        chain[id(c)] = inl
        for cs, i, d, n in files:
            tops = {x.name: x.top for x in cs}
            if apart is not None and any((weak(x) or weak(c)) and chain[id(x)] & inl
                                         and not (together(x, c, apart) and settled(x) and settled(c)) for x in cs):
                continue
            # a forwarder's struct is its own: no other plan of its name in the file
            if any(x.name == c.name and (getattr(x, "fwd", False) or getattr(c, "fwd", False)) for x in cs):
                continue
            if one_caller is not None and any(x.top == c.top and not together(x, c) for x in cs):
                continue
            if inl & d or cut & i or n.get(c.name, c.top) != c.top \
                    or any(tops.get(k, ty) != ty or n.get(k, ty) != ty for k, ty in names.items()):
                continue
            cs.append(c)
            i |= inl
            d |= cut
            n.update(names)
            break
        else:
            files.append(([c], inl, cut, dict(names)))
    return [cs for cs, *_ in files]


def cmd_census(t: Types, args) -> None:
    from collections import Counter

    st = Counter()
    for f in t.getters:
        k = "slot" if f in t.slot_of else "called"
        r = t.rows.get(f)
        st[(k, r.status if r else "?")] += t.m.sizes[f]
    print(f"{len(t.getters)} getters, {len(t.parent)} types, {len(t.conflicts)} with two parents")
    for k, n in sorted(st.items()):
        print(f"  {k[0]:6} {k[1]}  {n:8} bytes")
    keep, expr, skipped = selection(t, None)
    n = sum(t.m.sizes[f] for _, names in keep for f, _ in names[:3])
    print(f"writable: {len(keep)} classes, {n} bytes not matched yet")
    for why, k in Counter(s.split(": ", 1)[1] for s in skipped).most_common():
        print(f"  left out: {k:5} {why}")


@dataclass
class WeakCopy:
    """A forwarder class's getter not matched yet (cmd_weak)."""
    getter: int
    cls: str
    status: str
    name: str
    rename: str | None   # its type's getter, what write names it (None: no expression for its type)
    callers: list[int]   # vf_type and its two thunks (vtables.py's forwarders until write renames them)
    why: str             # "selected", or why write leaves it out


def weak_copies(t: Types, classes: list[ClassPlan], expr: dict[int, str], keep: list,
                skipped: list[str]) -> list[WeakCopy]:
    """The forwarder classes of plan() whose getter (c.forward) isn't O,
    with what selection() did with them (`keep`, `skipped`)."""
    kept = {c.name for c, _ in keep}
    why: dict[str, str] = {}
    for s in skipped:
        n, _, w = s.partition(": ")
        why.setdefault(n, w)
    out = []
    for c in classes:
        r = t.rows.get(c.forward) if c.forward is not None else None
        if r is None or r.status == "O":
            continue
        rename = getter_symbol(expr[c.top]) if c.top in expr else None
        w = "selected (write writes it)" if c.name in kept else why.get(c.name, "not selected (a function of it isn't free)")
        out.append(WeakCopy(c.forward, c.name, r.status, r.name, rename, [c.vf_type] + [a for _, a in c.thunks], w))
    return sorted(out, key=lambda x: x.getter)


def cmd_weak(t: Types, args) -> None:
    from collections import Counter

    taken, _ = taken_classes(ROOT / "src")
    classes, expr, _ = plan(t, taken, set())
    keep, _, skipped = selection(t, None)
    ws = weak_copies(t, classes, expr, keep, skipped)
    for w in ws:
        callers = ", ".join(f"0x{a + BASE:x} {t.rows[a].name or '-'}" for a in w.callers if a in t.rows)
        print(f"0x{w.getter + BASE:x} {t.m.sizes[w.getter]:4} {w.status} {w.name or '-'} -> {w.rename or '?'}  "
              f"[{w.cls}: {w.why}]  callers: {callers}")
    n = sum(t.m.sizes[w.getter] for w in ws)
    print(f"{len(ws)} forwarder classes' getters not matched ({n} bytes)")
    for why, k in Counter(w.why for w in ws).most_common():
        print(f"  {k:5} {why}")


def key(c) -> int:
    """Where a class's vf_type or a kind test is."""
    return c.addr if isinstance(c, KindPlan) else c.vf_type


def cmd_write(t: Types, args) -> None:
    import vtables as vt
    from common import clang_format

    only = {int(x, 16) - BASE for x in args.only.read_text(encoding="utf-8").split()} if args.only else None
    if args.keep:
        only = (only or set()) | written_addresses()
    keep, expr, _ = selection(t, only)
    seg_starts = vt.segment_starts(t.m)

    def seg(f: int) -> int:
        return seg_starts[bisect.bisect_right(seg_starts, f) - 1]

    by_seg: dict[int, list[ClassPlan]] = defaultdict(list)
    names: dict[int, str] = {}
    for c, _ in keep:
        by_seg[seg(key(c))].append(c)
    OUT_DIR.mkdir(parents=True, exist_ok=True)
    now = written_files()
    for old in OUT_DIR.glob("Unk_*.cpp"):
        old.unlink()
    n_files = 0
    written = set()
    for _, cs in sorted(by_seg.items()):
        # apart: the bare ones (their types inline differently next to forwarder
        # classes, whose getters then have more callers), and the slot getters
        named = [c for c in cs if len(c.end) > 2]  # calling a getter named another way
        cs = [c for c in cs if len(c.end) <= 2]
        bare = [c for c in cs if getattr(c, "bare", False) and c.thunks]
        loose = [c for c in cs if getattr(c, "bare", False) and not c.thunks]
        rest = [c for c in cs if not getattr(c, "bare", False)]
        for part in [*partition(t, expr, sorted(rest, key=key), apart=now), *partition(t, expr, sorted(bare, key=key)),
                     *partition(t, expr, sorted(loose, key=key), one_caller=now),
                     *partition(t, expr, sorted(named, key=key), apart=now)]:
            (OUT_DIR / f"Unk_{key(part[0]):x}.cpp").write_text(render(t, expr, part), encoding="utf-8",
                                                                newline="\n")
            written |= {c.name for c in part}
            n_files += 1
    for c, ns in keep:
        if c.name in written:
            names.update(ns)
    if not clang_format(sorted(OUT_DIR.glob("Unk_*.cpp"))):
        print("clang-format isn't on PATH: format the written files before committing them", file=sys.stderr)
    # vtables.py's forwarders written here now (a forwarder class's vf_type and
    # its thunks, renamed): out of its files, as its re-run would leave them
    # (it skips what this tool writes), without re-running it.
    import claims
    gone = claims.drop({a + BASE for a in written_addresses()}, VIRTUAL_DIR)
    if gone:
        n = sum(len(x.removed) for x in gone.values())
        print(f"{n} of vtables.py's definitions taken out of {len(gone)} of its files (written here now)",
              file=sys.stderr)
    with open(args.names, "w", encoding="utf-8", newline="\n") as fh:
        fh.write("Name,Sword,Shield\n")
        for f, n in sorted(names.items()):
            r = t.rows[f]
            fh.write(f"{n},{r.sword_str},{r.shield_str}\n")
    print(f"{len(written)} classes in {n_files} files, {len(names)} names in {args.names}", file=sys.stderr)


CHECK_LINE = re.compile(r"^(OK|BAD) .*\[sword:0x([0-9a-f]+)", re.M)
CUT_DEF_RE = re.compile(r"^// (0x71[0-9a-f]+): the copy of its getter", re.M)


def keep_list(names: set[int], log: str, files: list[str], base: str = "") -> set[int]:
    """What a trial (`write`, check.py's output `log`) keeps for `write --only`:
    its names' functions that weren't BAD, but not the cut getters it defined
    (define_cut) in a file where something didn't match (a cut definition
    changes how its file's other getters inline), or that clang didn't emit
    (inlined into their callers after all). What was BAD in such a file is
    tried again without them: run `keep` on each rewrite's check until it
    keeps all of its names. What was BAD before the trial too (`base`,
    check.py's output then) is neither: written U on purpose."""
    ok, bad = set(), set()
    for kind, a in CHECK_LINE.findall(log):
        (ok if kind == "OK" else bad).add(int(a, 16) - BASE)
    bad -= {int(a, 16) - BASE for kind, a in CHECK_LINE.findall(base) if kind == "BAD"}
    refused, retry = set(), set()
    for text in files:
        cut = {int(a, 16) - BASE for a in CUT_DEF_RE.findall(text)}
        addrs = {int(a, 16) - BASE for a in ADDR_RE.findall(text)}
        if cut and (addrs & bad or cut - ok):
            refused |= cut
            retry |= addrs - cut
    return names - (bad - retry) - refused


def cmd_keep(args) -> None:
    import csv

    with open(args.names, encoding="utf-8", newline="") as fh:
        names = {int(r["Sword"], 16) - BASE for r in csv.DictReader(fh)}
    files = [p.read_text(encoding="utf-8") for p in sorted(OUT_DIR.glob("*.cpp"))]
    base = args.base.read_text(encoding="utf-8", errors="replace") if args.base else ""
    keep = keep_list(names, args.log.read_text(encoding="utf-8", errors="replace"), files, base)
    args.out.write_text("".join(f"0x{a + BASE:x}\n" for a in sorted(keep)), encoding="utf-8", newline="\n")
    print(f"{len(keep)} of {len(names)} functions kept, in {args.out}", file=sys.stderr)


def main(argv: list[str] | None = None) -> int:
    ap = argparse.ArgumentParser(description=__doc__, formatter_class=argparse.RawDescriptionHelpFormatter)
    sub = ap.add_subparsers(dest="cmd", required=True)
    sub.add_parser("census")
    sub.add_parser("weak", help="forwarder classes whose getter (a weak copy) isn't matched, and its rename")
    w = sub.add_parser("write")
    w.add_argument("--names", type=Path, required=True)
    w.add_argument("--only", type=Path)
    w.add_argument("--keep", action="store_true",
                   help="also keep what src/unsorted/types writes now (its address comments): "
                        "on its own, a re-run that changes nothing")
    for p in (sub.choices["census"], sub.choices["weak"], w):
        p.add_argument("--no-renames", action="store_true",
                       help="leave vtables.py's functions alone: its forwarders and their callees keep their names "
                            "(when vtables.py write isn't run after this)")
    k = sub.add_parser("keep", help="the --only list of a trial, from its names and check.py's output")
    k.add_argument("--names", type=Path, required=True, help="the trial's names (write --names)")
    k.add_argument("--log", type=Path, required=True, help="check.py's output on the trial")
    k.add_argument("--out", type=Path, required=True)
    k.add_argument("--base", type=Path, help="check.py's output before the trial: what was BAD then doesn't count")
    args = ap.parse_args(argv)
    if args.cmd == "keep":  # run on the trial's files and data/functions.csv, before they're reset
        cmd_keep(args)
        return 0
    t = load()
    t.renames = not args.no_renames
    {"census": cmd_census, "weak": cmd_weak, "write": cmd_write}[args.cmd](t, args)
    return 0


if __name__ == "__main__":
    raise SystemExit(main())
