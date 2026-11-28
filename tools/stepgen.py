#!/usr/bin/env python3
"""net_request's request steps and the objects they wait on: their destructors and plain slots.

    python tools/stepgen.py census                      # the candidates, and why the others aren't
    python tools/stepgen.py write --names n.csv         # src/unsorted/steps, and the names to give
    python tools/stepgen.py write --names n.csv --all   # a trial: every candidate
    python tools/stepgen.py write --names n.csv --only add.txt

game/net_request runs its requests as *steps*: a step base (12 slots: its
D2, a trapping D0 since slots 2 and 3 are pure, vf4 that drops the weak
reference at +0x18 and forgets the callable at +0x20, the six accessors of
src/unsorted/virtual, and vf11 that returns that callable while the
reference's object is alive) and a step derived from it (its vf2 runs the
request, vf3 returns a constant, vf11 falls back to a callable member at
+0x30). Each request has a base and a derived step of its own, with the same
code: the hand-written src/unsorted/net_request/Unk_109fbe0.cpp declares
one pair (and its vf2) the way this tool writes them. Most steps make an
object on gflib3's reference-counted object (src/gflib3/Unk_239a418.h) with
an interface at +0x60 that's told the request's result, and wait on it.

What's mechanical is written here, read from the vtables (tools/vtables.py):

- a step base (`steps`): its D2, D0, vf4 and vf11, when vf4 and vf11 are
  the seed's code (0x71010a0760, 0x71010a0860) and the D2 drops the
  reference at +0x18, and one at +0x28 if it has one (a `u64` otherwise);
- the steps derived from it whose vtable is theirs alone (no other base):
  their D2 and D0 (their own references dropped, then the base's D2
  inlined, or no D2 of their own when they have nothing to drop: clang
  aliases it to the base's) and vf11 when it's the seed's (0x71010a0160,
  a callable member, at +0x30 or later). Their vf2 and other slots are only declared:
  vf2 is the request (system calls and arguments differ), for hand units;
- an object (`objects`): a class on the object with one more base at +0x60
  (an interface, four vtables) whose D2 drops references and nothing else
  (`vtables.ref_members`): its D2, D0, the four destructor thunks and the
  two vf_type thunks. vf_type is defined in the class, as the original's
  is inline (emitted with the vtable: `sub x0, x0, #N ; b vf_type`), with
  the getter tools/typegen.py writes for the class (src/unsorted/types,
  which keeps the strong copy). Its other slots are only declared, as many
  as its vtables have: the vptrs the D2 stores are placeholder vtables'
  addresses, which check.py compares (an override of an interface slot has
  an entry of its own in the primary vtable, as a new function does, so
  which of them is which doesn't change the layout).

Each class (a base with its derived steps, or an object) is a file of its
own, `src/unsorted/steps/Unk_<its first function>.cpp`, its out-of-line
destructor the key function (the vtables are emitted there, with the thunks
and D0s). Names are placeholders: `Unk_<vtable start>` as tools/vtables.py
names classes, `field_<offset>`.

A class isn't written when a hand-written source defines one of its
functions out of line (an address comment, tools/typegen.py's
`handwritten_addresses`) or claims it (tools/claims.py), or when any of its
functions isn't U or written here under the name given. A class is kept
(written again) when every function it names is O under that name; `--only`
adds the classes of the listed addresses, `--all` writes every candidate.
A trial: `write --all`, name (`tools/funcs.py name --from-file`), check.py,
then `write --only` the classes whose functions all matched.
"""
from __future__ import annotations

import argparse
import re
import sys
from collections import defaultdict
from dataclasses import dataclass, field
from pathlib import Path

sys.path.insert(0, str(Path(__file__).resolve().parent))
from common import BASE, ROOT  # noqa: E402

OUT_DIR = ROOT / "src" / "unsorted" / "steps"
TYPES_DIR = ROOT / "src" / "unsorted" / "types"
HEADER = "unsorted/net_request/Unk_109fbe0.h"   # the steps' callable (shared with the hand-written pair)
CALLABLE = "Unk_109fbe0_Callable"
AREA = "game/net_request"

VF4_SEED = 0x10A0760          # Unk_2410308::vf4
BASE_VF11_SEED = 0x10A0860    # Unk_2410308::vf11
DERIVED_VF11_SEED = 0x10A0160  # Unk_2410278::vf11 (a callable member at +0x30)
STEP_SIZE = 0x30              # a step base's size: a derived step's members follow
OBJECT_VTABLE = 0x239A428     # gflib3's object, Unk_239a418 (its primary vtable's address point)
OBJECT_SIZE = 0x60
KEPT = "O"
PURE = ("__cxa_pure_virtual", "__cxa_deleted_virtual")

# The instructions of the destructors written here, as funcs.pattern_of prints them.
_FRAME = "str x19, [sp, #N]! ; stp x29, x30, [sp, #N] ; add x29, sp, #N"
_VPTR = " ; adrp x8, #N ; ldr x8, [x8, #N] ; add x8, x8, #N ; mov x19, x0 ; str x8, [x0]"
_RELEASE = " ; cbz x0, #N ; ldr x8, [x0, #N]! ; ldr x8, [x8, #N] ; blr x8 ; str xzr, [x19, #N]"
_FIRST = " ; ldr x0, [x0, #N]" + _RELEASE
_NEXT = " ; ldr x0, [x19, #N]" + _RELEASE
# the base's vptr, stored after the derived step's references are dropped, with its first reference's load
_BASE_VPTR = " ; adrp x8, #N ; ldr x8, [x8, #N] ; ldr x0, [x19, #N] ; add x8, x8, #N ; str x8, [x19]" + _RELEASE
_RET = " ; ldp x29, x30, [sp, #N] ; ldr x19, [sp], #N ; ret"


def base_d2_pattern(n: int) -> str:
    """A step base's D2 that drops n references: its vptr, then each (the last declared first)."""
    return _FRAME + _VPTR + _FIRST + _NEXT * (n - 1) + _RET


def derived_d2_pattern(own: int, base: int) -> str:
    """A derived step's D2 that drops `own` references, then its base's D2
    (dropping `base`) inlined: the base's vptr is stored with its first load."""
    return _FRAME + _VPTR + _FIRST + _NEXT * (own - 1) + _BASE_VPTR + _NEXT * (base - 1) + _RET


def mangled(cls: str) -> str:
    return f"{len(cls)}{cls}"


def member_name(cls: str, member: str) -> str:
    """`cls::member()` (no parameters): vfN, D0 or D2."""
    m = member if member in ("D0", "D2") else f"{len(member)}{member}"
    return f"_ZN{mangled(cls)}{m}Ev"


def thunk_name(cls: str, adjust: int, member: str) -> str:
    """A this-adjusting thunk of `cls::member()` from the base at +adjust (D1, D0 or vf_type)."""
    m = member if member in ("D0", "D1") else f"{len(member)}{member}"
    return f"_ZThn{adjust}_N{mangled(cls)}{m}Ev"


# --------------------------------------------------------------------------- plans
@dataclass
class Derived:
    cls: str
    vtable: int                       # its vtable's start (the _ZTV), relative to BASE
    slots: int                        # how many its vtable has
    refs: tuple[int, ...] = ()        # its own references (offsets, in declaration order)
    callable: int | None = None       # vf11 overridden: the offset of the callable it falls back to
    overrides: tuple[int, ...] = ()   # slots 4-10 it overrides (declared only)
    alias: bool = False               # no D2 of its own (its vtable has the base's)
    funcs: dict[int, str] = field(default_factory=dict)  # address -> name, of what's written


@dataclass
class Step:
    cls: str
    vtable: int
    refs: tuple[int, ...]             # (0x18,) or (0x18, 0x28)
    derived: list[Derived] = field(default_factory=list)
    funcs: dict[int, str] = field(default_factory=dict)  # the base's: D2, D0, vf4, vf11

    def all_funcs(self) -> dict[int, str]:
        out = dict(self.funcs)
        for d in self.derived:
            out.update(d.funcs)
        return out


@dataclass
class Object:
    cls: str
    vtable: int
    refs: tuple[int, ...]             # its references (offsets after the interface, declaration order)
    iface: int                        # the interface's slots
    getter: str                       # its Unk_GetType's body, typegen's
    slots: int = 0                    # its virtual functions after vf_type (declared only)
    funcs: dict[int, str] = field(default_factory=dict)

    def all_funcs(self) -> dict[int, str]:
        return dict(self.funcs)


@dataclass
class Plan:
    steps: list[Step] = field(default_factory=list)
    objects: list[Object] = field(default_factory=list)
    skipped: list[tuple[str, str, set]] = field(default_factory=list)   # (class, why, its own functions)

    def units(self) -> list:
        return [*self.steps, *self.objects]


def _shape(m, f) -> str | None:
    from shapes import shape
    if not isinstance(f, int) or f not in m.sizes:
        return None
    return shape(m.img[f:f + m.sizes[f]])


def ref_loads(m, f: int) -> list[int]:
    """The offsets of f's `ldr x0, [x0|x19, #off]`: the references it drops, in order."""
    from nx.refs import decode
    return [((w >> 10) & 0xFFF) * 8 for _, w, _, _ in decode(m.img, f, m.sizes.get(f, 4))
            if w & 0xFFC0001F == 0xF9400000 and (w >> 5) & 31 in (0, 19)]


def calls_and_statics(m, f: int) -> tuple[list[int], list[int]]:
    import vtables
    return vtables._calls_and_statics(m, f)


def base_refs(m, v) -> tuple[int, ...] | None:
    """The references a step base's D2 drops (declaration order), or None if it isn't one."""
    d2 = v.slots[0]
    if not isinstance(d2, int):
        return None
    refs = ref_loads(m, d2)
    if refs not in ([0x18], [0x28, 0x18]) or m.pattern(d2) != base_d2_pattern(len(refs)):
        return None
    if calls_and_statics(m, d2) != ([], [v.start]):
        return None
    return tuple(reversed(refs))


def is_step_base(m, v, seeds: tuple) -> bool:
    s = v.slots
    return len(s) == 12 and s[2] in PURE and s[3] in PURE and isinstance(s[1], int) \
        and m.pattern(s[1]) == "trap" and _shape(m, s[4]) == seeds[0] and _shape(m, s[11]) == seeds[1]


# The `add x9, x0, #imm` of a derived step's vf11 (twice): the callable member's address.
_VF11_ADDS = (0x18, 0x2C)


def vf11_member(m, f: int, seed: tuple[list[int], int] | None) -> int | None:
    """The offset of the callable a derived step's vf11 f falls back to, when
    it's the seed's code but for that offset (`seed`: its words, and its offset)."""
    import struct
    if seed is None or m.sizes.get(f) != 4 * len(seed[0]):
        return None
    words = list(struct.unpack_from(f"<{len(seed[0])}I", m.img, f))
    adds = {words[o // 4] for o in _VF11_ADDS}
    if len(adds) != 1:
        return None
    w = adds.pop()
    if w & 0xFFC003FF != 0x91000009:   # add x9, x0, #imm
        return None
    off = (w >> 10) & 0xFFF
    if [x for i, x in enumerate(words) if 4 * i not in _VF11_ADDS] != \
            [x for i, x in enumerate(seed[0]) if 4 * i not in _VF11_ADDS] or off < STEP_SIZE or off % 8:
        return None
    return off


def vf11_seed(m, f: int = DERIVED_VF11_SEED) -> tuple[list[int], int] | None:
    import struct
    n = m.sizes.get(f)
    if n is None:
        return None
    words = list(struct.unpack_from(f"<{n // 4}I", m.img, f))
    return words, (words[_VF11_ADDS[0] // 4] >> 10) & 0xFFF


def derived_step(m, d, b, brefs: tuple[int, ...], vf11_seed) -> Derived | str:
    """How to write a step derived from base b, or why it can't be."""
    import vtables
    cls = vtables.class_name(d)
    s, bs = d.slots, b.slots
    if s[2] in PURE or s[3] in PURE or not all(isinstance(x, int) for x in s):
        return "a pure slot"
    out = Derived(cls, d.start, len(s))
    out.overrides = tuple(i for i in range(5, 11) if s[i] != bs[i])
    if s[11] != bs[11]:
        out.callable = vf11_member(m, s[11], vf11_seed)
        if out.callable is None:
            return "its vf11 isn't the seed's"
    if s[0] == bs[0]:
        out.alias = True
        calls, statics = calls_and_statics(m, s[1])
        if calls != [m.delete] or statics != [b.start] or ref_loads(m, s[1]) != list(reversed(brefs)):
            return "its D0 isn't the base's D2 and a delete"
        return out
    refs = ref_loads(m, s[0])
    k = len(refs) - len(brefs)
    if k < 1 or refs[k:] != list(reversed(brefs)) or any(a <= c for a, c in zip(refs, refs[1:])):
        return "its D2 drops something else"
    own = tuple(reversed(refs[:k]))
    if own[0] < STEP_SIZE or out.callable in own:
        return "a reference inside the base or on the callable"
    if m.pattern(s[0]) != derived_d2_pattern(k, len(brefs)) \
            or calls_and_statics(m, s[0]) != ([], [d.start, b.start]):
        return "its D2 isn't references only"
    calls, _ = calls_and_statics(m, s[1])
    if calls not in ([m.delete], [s[0], m.delete]):
        return "its D0 isn't its D2 and a delete"
    out.refs = own
    return out


GETTER_RE = re.compile(r"^struct (Unk_[0-9a-f]+) \{\n(    static const Unk_239a418_Type\* Unk_GetType\(\) \{\n"
                       r"        static Unk_239a418_Type type\(Unk_239a418_GetType\(\)\);\n"
                       r"        return &type;\n    \})\n", re.M)


def typegen_getters(root: Path = TYPES_DIR) -> dict[str, str]:
    """class -> its getter, of the classes tools/typegen.py declares with a
    getter whose parent is the object's (the ones written here can copy)."""
    out = {}
    for p in sorted(root.glob("*.cpp")) if root.exists() else ():
        for mt in GETTER_RE.finditer(p.read_text(encoding="utf-8")):
            out[mt.group(1)] = mt.group(2)
    return out


def object_class(m, vs: list, obj, getters: dict[str, str], area: str = AREA) -> Object | str | None:
    """How to write the class of a vtable group on the object with an
    interface at +0x60, or why it can't be (None: not one)."""
    import vtables
    by_off = {v.offset_to_top: v for v in vs}
    if sorted(by_off) != [-0x60, -0x50, -0x48, 0] or len(vs) != 4:
        return None
    p, i48, i50, i60 = by_off[0], by_off[-0x48], by_off[-0x50], by_off[-0x60]
    if len(p.slots) < 7 or p.slots[2:6] != obj.slots[2:6] or len(i48.slots) != 6 or len(i50.slots) != 3:
        return None
    cls = vtables.class_name(p)
    if not isinstance(p.slots[0], int) or m.area_of(p.slots[0]) != area:
        return None
    vf_type = p.slots[6]
    if m.names.get(vf_type) != member_name(cls, "vf_type") or m.statuses.get(vf_type) != "O":
        return "its vf_type isn't typegen's"
    if cls not in getters:
        return "its getter isn't the object's child"
    refs = vtables.ref_members(m, p.slots[0], obj.slots[0], p.start, iface=True)
    if not refs:
        return "its D2 isn't references only"
    if any(isinstance(f, str) for f in i60.slots):
        return "a pure interface slot"
    o = Object(cls, p.start, tuple(refs), len(i60.slots), getters[cls], len(p.slots) - 7)
    o.funcs = {p.slots[0]: member_name(cls, "D2"), p.slots[1]: member_name(cls, "D0"),
               i48.slots[0]: thunk_name(cls, 72, "D1"), i48.slots[1]: thunk_name(cls, 72, "D0"),
               i48.slots[5]: thunk_name(cls, 72, "vf_type"), i50.slots[0]: thunk_name(cls, 80, "vf_type"),
               i50.slots[1]: thunk_name(cls, 80, "D1"), i50.slots[2]: thunk_name(cls, 80, "D0")}
    return o


def candidates(m, getters: dict[str, str] | None = None, seeds: tuple[int, int, int] | None = None,
               object_vtable: int = OBJECT_VTABLE, area: str = AREA) -> Plan:
    """Every class that could be written (`Plan.skipped`: those that can't,
    why, and their own functions). `seeds`: the base's vf4 and vf11 and the
    derived step's vf11 the others are compared with (the hand-written pair's)."""
    import vtables
    p = Plan()
    vf4, vf11, derived11 = seeds or (VF4_SEED, BASE_VF11_SEED, DERIVED_VF11_SEED)
    shapes = (_shape(m, vf4), _shape(m, vf11))
    seed11 = vf11_seed(m, derived11)
    groups = defaultdict(list)
    for v in m.vtables:
        groups[v.group].append(v)
    in_groups = defaultdict(set)    # function -> the vtable groups it's in
    for v in m.vtables:
        for f in v.slots:
            if isinstance(f, int):
                in_groups[f].add(v.group)

    def own(v) -> set[int]:
        """The functions only v's group has: what writing its class would give."""
        return {f for x in groups[v.group] for f in x.slots if isinstance(f, int) and in_groups[f] == {v.group}}

    by_vf4 = defaultdict(list)
    for v in m.vtables:
        if len(v.slots) >= 12 and isinstance(v.slots[4], int):
            by_vf4[v.slots[4]].append(v)
    for b in m.vtables:
        if not is_step_base(m, b, shapes) or m.area_of(b.slots[4]) != area:
            continue
        cls = vtables.class_name(b)
        refs = base_refs(m, b)
        if refs is None:
            p.skipped.append((cls, "its D2 isn't a step base's", own(b) | {b.slots[0], b.slots[4], b.slots[11]}))
            continue
        st = Step(cls, b.start, refs)
        st.funcs = {b.slots[0]: member_name(cls, "D2"), b.slots[1]: member_name(cls, "D0"),
                    b.slots[4]: member_name(cls, "vf4"), b.slots[11]: member_name(cls, "vf11")}
        for d in by_vf4[b.slots[4]]:
            if d.addr == b.addr:
                continue
            dcls = vtables.class_name(d)
            if len(groups[d.group]) != 1:
                p.skipped.append((dcls, "another base", own(d)))
                continue
            r = derived_step(m, d, b, refs, seed11)
            if isinstance(r, str):
                p.skipped.append((dcls, r, own(d)))
                continue
            r.funcs = {d.slots[1]: member_name(dcls, "D0")}
            if not r.alias:
                r.funcs[d.slots[0]] = member_name(dcls, "D2")
            if r.callable is not None:
                r.funcs[d.slots[11]] = member_name(dcls, "vf11")
            st.derived.append(r)
        p.steps.append(st)
    if getters is None:
        getters = typegen_getters()
    obj = next((v for v in m.vtables if v.addr == object_vtable), None)
    for _, vs in sorted(groups.items()) if obj is not None else ():
        o = object_class(m, vs, obj, getters, area)
        if isinstance(o, str):
            prim = next(v for v in vs if v.offset_to_top == 0)
            p.skipped.append((vtables.class_name(prim), o, own(prim)))
        elif o is not None:
            p.objects.append(o)
    return p


def select(p: Plan, rows: dict, hand: set[int], claimed: set[str], only: set[int] | None = None,
           everything: bool = False) -> tuple[list, list[tuple[str, str]]]:
    """The units (steps, objects) to write, and why the others aren't. A
    step's base is written when all of its functions are kept (O under the
    names given), listed in `only`, or with `everything`; each of its
    derived steps the same way, and only with its base."""
    out: list = []
    skipped: list[tuple[str, str, set]] = []

    def blocked(cls: str, funcs: dict[int, str]) -> str | None:
        if cls in claimed:
            return "claimed by a hand-written file"
        for a, n in funcs.items():
            r = rows.get(a)
            if r is None or r.shield is None or r.scope != "common":
                return f"0x{a + BASE:x} isn't a common function of both games"
            if a in hand:
                return f"0x{a + BASE:x} is hand-written"
            if not (r.status == "U" and not r.name or r.name == n):
                return f"0x{a + BASE:x} is {r.status} {r.name or '(unnamed)'}"
        return None

    def ok(funcs: dict[int, str]) -> bool:
        return everything or all((only is not None and a in only) or (rows[a].status in KEPT and rows[a].name == n)
                                 for a, n in funcs.items())

    for u in p.units():
        why = blocked(u.cls, u.funcs)
        if why is not None:
            skipped.append((u.cls, why, set(u.all_funcs())))
            continue
        if not ok(u.funcs):
            continue
        if isinstance(u, Step):
            kept = []
            for d in u.derived:
                why = blocked(d.cls, d.funcs)
                if why is not None:
                    skipped.append((d.cls, why, set(d.funcs)))
                elif ok(d.funcs):
                    kept.append(d)
            u = Step(u.cls, u.vtable, u.refs, kept, u.funcs)
        out.append(u)
    return out, skipped


# --------------------------------------------------------------------------- rendering
def _fields(start: int, refs: tuple[int, ...], extra: dict[int, str] | None = None) -> list[str]:
    """Member declarations from `start`: references at `refs`, `extra` (offset -> declaration), padding."""
    want = {o: f"Unk_239a418_Ref<Unk_239a418> field_{o:x};" for o in refs}
    want.update(extra or {})
    out, at = [], start
    for o in sorted(want):
        if o > at:
            out.append(f"u8 _{at:x}[0x{o - at:x}];")
        out.append(want[o])
        at = o + 8
    return out


def _asserts(cls: str, offs) -> list[str]:
    return [f"PKMN_OFFSET_ASSERT({cls}, field_{o:x}, 0x{o:x});" for o in sorted(offs)]


BASE_SLOTS = ["virtual bool vf2() = 0;", "virtual u32 vf3() = 0;", "virtual void vf4();", "virtual void vf5();",
              "virtual void vf6(u64 value);", "virtual u64 vf7();", "virtual u8 vf8();",
              "virtual void vf9(u32 value);", "virtual u32 vf10();", f"virtual {CALLABLE}* vf11();"]


def render_step(st: Step) -> str:
    c = st.cls
    out = [f"// A request step base (vtable 0x{st.vtable + BASE:x})" + (", and the steps derived from it."
                                                                     if st.derived else ".")]
    out += [f"class {c} {{", "public:", f"    virtual ~{c}();"] + [f"    {s}" for s in BASE_SLOTS] + [""]
    out += ["    u64 field_8;", "    u8 field_10;", "    u8 _11[0x3];", "    u32 field_14;",
            "    // A weak reference: the handle and its object.",
            "    Unk_239a418_Ref<Unk_239a418_Handle> field_18;", f"    {CALLABLE}* field_20;"]
    out.append("    Unk_239a418_Ref<Unk_239a418_Handle> field_28;" if 0x28 in st.refs else "    u64 field_28;")
    out += ["};", f'static_assert(sizeof({c}) == 0x30, "{c}");']
    out += _asserts(c, (0x8, 0x10, 0x14, 0x18, 0x20, 0x28)) + [""]
    for d in st.derived:
        out += [f"// A step (vtable 0x{d.vtable + BASE:x}).",
                f"class {d.cls} : public {c} {{", "public:", f"    ~{d.cls}() override;",
                "    bool vf2() override;", "    u32 vf3() override;"]
        for i in d.overrides:
            out.append("    " + BASE_SLOTS[i - 2].replace("virtual ", "").rstrip(";") + " override;")
        if d.callable is not None:
            out.append(f"    {CALLABLE}* vf11() override;")
        out += [f"    virtual void vf{i}();" for i in range(12, d.slots)]
        extra = {d.callable: f"{CALLABLE} field_{d.callable:x};"} if d.callable is not None else {}
        fields = _fields(STEP_SIZE, d.refs, extra)
        if fields:
            out += [""] + [f"    {f}" for f in fields]
        out.append("};")
        out += _asserts(d.cls, (*d.refs, *extra)) + [""]
    at = {n: a for a, n in st.funcs.items()}
    b_d2, b_d0, b_vf4, b_vf11 = (at[member_name(c, x)] for x in ("D2", "D0", "vf4", "vf11"))
    out += [f"// 0x{b_d2 + BASE:x} (D2), 0x{b_d0 + BASE:x} (D0, a trap: the class is abstract)",
            f"{c}::~{c}() = default;", "",
            f"// 0x{b_vf4 + BASE:x}", f"void {c}::vf4() {{", "    if (field_18.m_ptr != nullptr) {",
            "        static_cast<Unk_239a458*>(field_18.m_ptr)->vf5();", "        field_18.m_ptr = nullptr;",
            "    }", "    field_18.m_ptr = nullptr;", "    field_20 = nullptr;", "}", "",
            f"// 0x{b_vf11 + BASE:x}", f"{CALLABLE}* {c}::vf11() {{",
            "    Unk_239a418_Handle* handle = field_18.m_ptr;",
            "    if (handle != nullptr && handle->field_54.load() != 0)", "        return field_20;",
            "    return nullptr;", "}"]
    for d in st.derived:
        by = {n: a for a, n in d.funcs.items()}
        d0 = by[member_name(d.cls, "D0")]
        if d.alias:
            out += ["", f"// 0x{d0 + BASE:x} (D0; the D2 is the base's)"]
        else:
            out += ["", f"// 0x{by[member_name(d.cls, 'D2')] + BASE:x} (D2), 0x{d0 + BASE:x} (D0)"]
        out.append(f"{d.cls}::~{d.cls}() = default;")
        if d.callable is not None:
            out += ["", f"// 0x{by[member_name(d.cls, 'vf11')] + BASE:x}", f"{CALLABLE}* {d.cls}::vf11() {{",
                    f"    {CALLABLE}* target = {c}::vf11();",
                    f"    return target != nullptr ? target : &field_{d.callable:x};", "}"]
    return "\n".join(out) + "\n"


def _param(k: int) -> str:
    """A slot's parameters: one (unknown) for the interface's vf2-vf5, which
    would otherwise be hidden by the object's vf2-vf5 (same names, no
    parameters) and make an override of either ambiguous."""
    return "const void* arg" if 2 <= k <= 5 else ""


def render_object(o: Object) -> str:
    c = o.cls
    by = {n: a for a, n in o.funcs.items()}
    iface = f"{c}_Interface"
    out = [f"// The interface at +0x60 of {c} (its slots: only declared).", f"class {iface} {{", "public:"]
    out += [f"    virtual void vf{k}({_param(k)});" for k in range(o.iface)] + ["};", ""]
    out += [f"// An object (vtable 0x{o.vtable + BASE:x}) on gflib3's, with an interface at +0x60.",
            f"class {c} : public Unk_239a418, public {iface} {{", "public:", f"    ~{c}() override;",
            "    // tools/typegen.py's getter (src/unsorted/types): the original's vf_type is inline.",
            o.getter, "    const Unk_239a418_Type* vf_type() override { return Unk_GetType(); }"]
    if o.slots:
        out.append("    // Its slots after vf_type, declared for the vtables' size.")
    out += [f"    virtual void vf{j}({_param(j)});" for j in range(7, 7 + o.slots)]
    out += [""] + [f"    {f}".replace("Unk_239a418_Ref<Unk_239a418>", "Unk_239a418_Ref<Unk_239a418_Handle>")
                   for f in _fields(OBJECT_SIZE + 8, o.refs)]
    out += ["};"] + _asserts(c, o.refs) + [""]
    t72 = ", ".join(f"0x{by[thunk_name(c, 72, x)] + BASE:x}" for x in ("D1", "D0"))
    t80 = ", ".join(f"0x{by[thunk_name(c, 80, x)] + BASE:x}" for x in ("D1", "D0"))
    tv = ", ".join(f"0x{by[thunk_name(c, a, 'vf_type')] + BASE:x}" for a in (72, 80))
    out += [f"// 0x{by[member_name(c, 'D2')] + BASE:x} (D2), 0x{by[member_name(c, 'D0')] + BASE:x} (D0: the "
            "object's operator delete is empty),",
            f"// {t72} (its thunks from +0x48), {t80} (+0x50),",
            f"// {tv} (vf_type's, from +0x48 and +0x50)",
            f"{c}::~{c}() {{}}"]
    return "\n".join(out) + "\n"


PREAMBLE = """\
// Scope: common
//
// {what}
// Written by tools/stepgen.py: regenerate, don't edit. Placeholder names
// (classes after their vtables): rename them once the classes are known.
#include <types.h>

#include "gflib3/Unk_239a418.h"
"""


def render(u) -> str:
    if isinstance(u, Step):
        return PREAMBLE.format(what="A net_request step base" + (", and steps derived from it (their vf2, the "
                               "request, isn't written here)." if u.derived else ".")) \
            + f'#include "{HEADER}"\n\n' + render_step(u)
    return PREAMBLE.format(what="An object a net_request step makes and waits on: its destructors.") + "\n" \
        + render_object(u)


def file_name(u) -> str:
    return f"Unk_{min(u.all_funcs()):x}.cpp"


ADDR_RE = re.compile(r"\b0x(71[0-9a-f]{8})\b")
ADDR_LINE = re.compile(r"^// 0x71[0-9a-f]{8}\b")


def written_addresses(out_dir: Path = OUT_DIR) -> set[int]:
    """The functions src/unsorted/steps defines, relative to BASE: every
    address of its address comments (lines that start with one; the vtables
    other comments name aren't functions)."""
    out = set()
    for p in out_dir.glob("*.cpp") if out_dir.exists() else ():
        for ln in p.read_text(encoding="utf-8").splitlines():
            if ADDR_LINE.match(ln):
                out |= {int(a, 16) - BASE for a in ADDR_RE.findall(ln)}
    return out


# --------------------------------------------------------------------------- commands
def load():
    import vtables
    from common import read_functions_csv
    m = vtables.load("sword")
    rows = {f.sword: f for f in read_functions_csv() if f.sword is not None}
    return m, rows


def _context():
    import claims
    import typegen
    return typegen.handwritten_addresses(every=True), claims.claimed_classes()


def cmd_write(args) -> None:
    from common import clang_format
    m, rows = load()
    hand, claimed = _context()
    only = {int(x, 16) - BASE for x in args.only.read_text(encoding="utf-8").split()} if args.only else None
    units, _ = select(candidates(m), rows, hand, claimed, only, args.all)
    OUT_DIR.mkdir(parents=True, exist_ok=True)
    for p in OUT_DIR.glob("*.cpp"):
        p.unlink()
    paths = []
    for u in units:
        path = OUT_DIR / file_name(u)
        path.write_text(render(u), encoding="utf-8", newline="\n")
        paths.append(path)
    if paths and not clang_format(paths):
        print("clang-format isn't on PATH: format the written files before committing them", file=sys.stderr)
    names = {a: n for u in units for a, n in u.all_funcs().items()}
    with open(args.names, "w", encoding="utf-8", newline="\n") as fh:
        fh.write("Name,Sword,Shield\n")
        for a, n in sorted(names.items()):
            r = rows[a]
            fh.write(f"{n},{r.sword_str},{r.shield_str}\n")
    print(f"{len(paths)} files, {len(names)} functions; names in {args.names}", file=sys.stderr)


def cmd_census(args) -> None:
    m, rows = load()
    hand, claimed = _context()
    p = candidates(m)
    units, skipped = select(p, rows, hand, claimed, everything=True)
    n_der = sum(len(s.derived) for s in p.steps)
    print(f"{len(p.steps)} step bases ({n_der} derived steps), {len(p.objects)} objects")
    fs = [f for u in units for f in u.all_funcs()]
    st = defaultdict(int)
    for f in fs:
        st[rows[f].status] += 1
    print(f"writable: {len(units)} classes, {len(fs)} functions ({dict(st)})")
    # the classes left with U functions of their own, by why they aren't written
    reasons: dict[str, list] = defaultdict(list)
    for cls, why, funcs in p.skipped + skipped:
        left = [f for f in funcs if f in rows and rows[f].status == "U"]
        if left:
            why = re.sub(r"^0x[0-9a-f]+ is (?!hand-written).*", "a function is named otherwise", why)
            reasons[re.sub(r"0x[0-9a-f]+", "a function", why)].append((cls, len(left)))
    for why, cs in sorted(reasons.items(), key=lambda kv: -sum(n for _, n in kv[1])):
        print(f"  not written: {len(cs):3d} classes, {sum(n for _, n in cs):4d} U functions: {why}"
              + (f"  ({', '.join(c for c, _ in cs[:6])})" if args.verbose else ""))


def main(argv: list[str] | None = None) -> int:
    ap = argparse.ArgumentParser(description=__doc__, formatter_class=argparse.RawDescriptionHelpFormatter)
    sub = ap.add_subparsers(dest="cmd", required=True)
    c = sub.add_parser("census")
    c.add_argument("-v", "--verbose", action="store_true")
    w = sub.add_parser("write")
    w.add_argument("--names", type=Path, required=True, help="where to write the Name,Sword,Shield CSV")
    w.add_argument("--all", action="store_true", help="every candidate (a trial)")
    w.add_argument("--only", type=Path, help="addresses whose classes to write besides the kept ones")
    args = ap.parse_args(argv)
    if args.cmd == "write":
        cmd_write(args)
    else:
        cmd_census(args)
    return 0


if __name__ == "__main__":
    sys.exit(main())
