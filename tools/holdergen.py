#!/usr/bin/env python3
"""game/unk_b2b110's resource holders: pairs of an outer and an inner class, one TU each.

    python tools/holdergen.py census                      # the pairs, and why the others aren't written
    python tools/holdergen.py write --names n.csv         # src/unsorted/holders, and the names to give
    python tools/holdergen.py write --names n.csv --all   # a trial: every candidate

A family of class pairs that differ only in a record count N, their two
vtables and a global (the hand-written src/battle/battle_engine/Unk_b50940.h
explains them; Unk_b4c910.h, Unk_b55e90.h have more):

- the inner class, a registered object (src/unsorted/registry/Unk_236d228.h)
  with N records (`Unk_7be720_Entry`, src/unsorted/registry/Unk_7be640.h)
  that a global points to while it lives. Its four slots (vf0 returns N,
  vf1-vf3 read a record) are src/unsorted/virtual's, matched already; its
  vtable is emitted there. Its destructor (clear the global, release each
  record) is inline in the class, and its constructor (zero the records,
  set the global), when the pair's TU has it, out of line.
- the outer class (5 slots: D2, D0, vf2, vf3, vf4): a flag at +8, the inner
  object at +0x10, then a handle (`Unk_7c2da0`) per record. Its D2 is vf3,
  the key function. vf2 runs a callback and takes a handle to each record's
  resource, vf3 destroys the resources and resets the handles, vf4 polls
  them. The handle loop is a member defined in the class, `Unk_<its
  address>` when the original has it out of line, `Unk_<vf2>_Handles` when
  it's inlined into vf2 (written in vf2 itself, its stack slots come out in
  another order).

Each pair's classes are written to a header (`holders/Unk_<x>.h`, next to
its TU `Unk_<x>.cpp`) that hand-written files include to hold or build the
outer objects (Unk_23cfe40, battle/battle_engine/Unk_137c470_Unk_23cfdd8.h).
The outer D2 and vf3 are inline there, as what holds the outer objects
inlines them, except a D2 that inlines Unk_236d228's (below): that one is
called, and inline, its D0 would inline it too. vf2 stays the key function.
The inline D2 calls `Outer::vf3()` qualified: where it's inlined the outer
vtable isn't visible, and a plain `vf3()` stays a virtual call there (the
original calls or inlines vf3).
The outer constructor (the flag, the inner constructor called out of line,
each handle reset) is the outer vtable's other referrer that calls only
those two; they're all in `holders/Constructors.cpp`, since the pair's TU
would inline the inner constructor. A pair without them out of line has
both inline in the header (Unk_23cfe40's constructor inlines them).

Everything else (which loops are unrolled, what is inlined into the D2) is
clang's: one source text for every N. The inner D2's loop is by index: a
range-for over the records is fully unrolled for 28 of them, where the
original keeps a loop (its D2 is then inlined into the outer D2, which the
D0 no longer inlines), and by index it's unrolled up to 20 as the original's. A pair is found from the outer
vtable (five slots, alone in its group): its vf3 loads one global, the
inner vtable is the one whose referrers all load that global and whose
vf1-vf3 have the shape of the hand-written pair's (Unk_23d02a8's,
0x7100b50d20-0x7100b50d40); N is its vf0's. The inner constructor is the
inner vtable's referrer that zeroes N records (a `mov w2, #N*0x20`
memset), the inner D2 the one the outer D2 calls.

An outer D2 that calls gflib3's lock (Unk_65f110) inlines Unk_236d228's
D2, whose search for `this` is NON_MATCHING (see there): it's written with
that comment, and recorded M (`write` lists them; check.py --update leaves
an M row alone). Its D0 calls it and matches.

A pair isn't written when a hand-written source claims (tools/claims.py) or
declares either class, or defines one of its functions, or a function is
named otherwise. A pair is kept (written again) when every function it
names is O, or M for those D2s; `--all` writes every candidate, `--only`
adds the pairs of the listed addresses. A trial: `write --all`, name
(`tools/funcs.py name --from-file`), check.py, then `write --only` the
pairs that matched. Names are placeholders: classes after their vtables
(Unk_<vtable start>), slots vfN as the hand-written pairs name them, the
global after its address.
"""
from __future__ import annotations

import argparse
import re
import struct
import sys
from collections import defaultdict
from dataclasses import dataclass, field
from pathlib import Path

sys.path.insert(0, str(Path(__file__).resolve().parent))
from common import BASE, ROOT  # noqa: E402

OUT_DIR = ROOT / "src" / "unsorted" / "holders"
HEADER = "battle/battle_engine/Unk_b50940.h"   # the callback, the records (shared with the hand-written pairs)
CALLBACK = "Unk_b509c0_Callback"
AREA = "game/unk_b2b110"
SEED_INNER = (0xB50D20, 0xB50D30, 0xB50D40)    # Unk_23d02a8::vf1, vf2, vf3
LOCK = 0x65F110                                 # Unk_65f110(): what Unk_236d228's D2 inlined calls first
HANDLE_SET = 0x7C2D90                           # Unk_7c2d90_set: what the handle loop calls, inlined into vf2
HANDLE_RESET = 0x7C2DA0                         # Unk_7c2da0_set(handle): what the outer constructor calls per handle
CTORS_FILE = "Constructors.cpp"                 # the outer constructors, out of the pairs' TUs
RECORD = 0x20                                   # sizeof(Unk_7be720_Entry)
HANDLE = 0x10                                   # sizeof(Unk_7c2da0)
INNER_AT = 0x10                                 # the inner object in the outer one
KEPT = ("O",)
KEPT_D2 = ("O", "M", "m")                       # a D2 written NON_MATCHING is kept as M

DTOR_NOTE = ("// NON_MATCHING: the D2, which inlines vf3, the inner object's D2 and then\n"
             "// Unk_236d228's, whose search for `this` doesn't match (see there). The D0\n"
             "// calls it and matches.")


def mangled(cls: str) -> str:
    return f"{len(cls)}{cls}"


def member_name(cls: str, member: str) -> str:
    """`cls::member` as the hand-written pairs name it: D0/D2/C2, vf2 with its
    callback, the others without parameters."""
    if member in ("D0", "D2", "C2"):
        return f"_ZN{mangled(cls)}{member}Ev"
    params = f"P{mangled(CALLBACK)}mm" if member == "vf2" else "v"
    return f"_ZN{mangled(cls)}{len(member)}{member}E{params}"


def symbol(addr: int) -> str:
    """A placeholder for a function or global: `Unk_<address - BASE>`."""
    return f"Unk_{addr:x}"


# --------------------------------------------------------------------------- reading the code
def bitmask_imm(n: int, immr: int, imms: int, width: int) -> int | None:
    """An AArch64 logical immediate (DecodeBitMasks), or None if it's reserved."""
    combined = (n << 6) | (~imms & 0x3F)
    if combined == 0:
        return None
    esize = 1 << (combined.bit_length() - 1)
    levels = esize - 1
    s, r = imms & levels, immr & levels
    if s == levels:
        return None
    elem = (1 << (s + 1)) - 1
    elem = ((elem >> r) | (elem << (esize - r))) & ((1 << esize) - 1)
    out = 0
    for i in range(0, width, esize):
        out |= elem << i
    return out


def mov_w(w: int, rd: int) -> int | None:
    """The value of `mov w<rd>, #imm` (a movz, or an orr from wzr), else None."""
    if w & 0xFF80001F == 0x52800000 | rd:                 # movz w, #imm16{, lsl #16}
        return ((w >> 5) & 0xFFFF) << (16 * ((w >> 21) & 3))
    if w & 0xFF8003FF == 0x320003E0 | rd:                 # orr w, wzr, #bitmask
        return bitmask_imm((w >> 22) & 1, (w >> 16) & 0x3F, (w >> 10) & 0x3F, 32)
    return None


def words(m, f: int) -> list[int]:
    n = m.sizes.get(f, 4)
    return list(struct.unpack_from(f"<{n // 4}I", m.img, f))


def record_count(m, vf0: int) -> int | None:
    """N, from the inner class's vf0 (`mov w0, #N ; ret`)."""
    w = words(m, vf0)
    if len(w) != 2 or w[1] != 0xD65F03C0:
        return None
    return mov_w(w[0], 0)


def zeroes(m, f: int, size: int) -> bool:
    """Whether f passes `size` to a memset (`mov w2, #size`)."""
    return any(mov_w(w, 2) == size for w in words(m, f))


def calls_and_statics(m, f: int) -> tuple[list[int], list[int]]:
    import vtables
    return vtables._calls_and_statics(m, f)


def _shape(m, f) -> str | None:
    from shapes import shape
    if not isinstance(f, int) or f not in m.sizes:
        return None
    return shape(m.img[f:f + m.sizes[f]])


# --------------------------------------------------------------------------- plans
@dataclass
class Pair:
    outer: str
    outer_vt: int                     # the outer vtable's start (its _ZTV), relative to BASE
    inner: str
    inner_vt: int
    n: int                            # the records
    glob: int                         # the global the inner object is reached through, relative to BASE
    slots: tuple[int, ...]            # the outer D2, D0, vf2, vf3, vf4
    helper: int | None = None         # the handle loop, when it's out of line
    inner_d2: int | None = None       # the inner D2, when it's out of line
    inner_ctor: int | None = None     # the inner constructor, when the TU has it
    outer_ctor: int | None = None     # the outer constructor (calls the inner one), in CTORS_FILE
    d2_inlines_base: bool = False     # the outer D2 inlines Unk_236d228's D2 (NON_MATCHING)
    funcs: dict[int, str] = field(default_factory=dict)

    @property
    def handles_at(self) -> int:
        return INNER_AT + 8 + self.n * RECORD

    @property
    def size(self) -> int:
        return self.handles_at + self.n * HANDLE


@dataclass
class Plan:
    pairs: list[Pair] = field(default_factory=list)
    skipped: list[tuple[str, str, set]] = field(default_factory=list)   # (class, why, its functions)


def inner_vtables(m, seeds: tuple[int, ...] = SEED_INNER) -> dict[int, list]:
    """The inner-shaped vtables (vf0 a `mov w0, #N`, vf1-vf3 the seeds'
    shapes), by the globals every one of their referrers loads."""
    want = [_shape(m, s) for s in seeds]
    out = defaultdict(list)
    for v in m.vtables:
        s = v.slots
        if len(s) != 4 or v.offset_to_top != 0 or not all(isinstance(f, int) for f in s) \
                or [_shape(m, f) for f in s[1:]] != want or record_count(m, s[0]) is None or not v.referrers:
            continue
        common = None
        for r in v.referrers:
            st = set(calls_and_statics(m, r)[1])
            common = st if common is None else common & st
        for g in common or ():
            out[g].append(v)
    return out


def candidates(m, seeds: tuple[int, ...] = SEED_INNER, area: str = AREA) -> Plan:
    """Every pair that could be written; `Plan.skipped`: the outer vtables
    of the family's shape that aren't, and why."""
    import vtables
    p = Plan()
    inners = inner_vtables(m, seeds)
    groups = defaultdict(list)
    for v in m.vtables:
        groups[v.group].append(v)
    for v in m.vtables:
        s = v.slots
        if len(s) != 5 or v.offset_to_top != 0 or len(groups[v.group]) != 1 \
                or not all(isinstance(f, int) for f in s) or m.area_of(s[0]) != area:
            continue
        d2, d0, vf2, vf3, vf4 = s
        statics = calls_and_statics(m, vf3)[1]
        if len(statics) != 1:
            continue
        glob = statics[0]
        found = [iv for iv in inners.get(glob, ()) if iv.start not in (v.start,)]
        if len(found) != 1:
            continue
        iv = found[0]
        cls, icls = vtables.class_name(v), vtables.class_name(iv)
        n = record_count(m, iv.slots[0])
        own = set(s)
        pair = Pair(cls, v.start, icls, iv.start, n, glob, tuple(s))
        d2_calls = calls_and_statics(m, d2)[0]
        pair.d2_inlines_base = LOCK in d2_calls
        for r in sorted(iv.referrers):
            if r == d2:
                continue
            if r in d2_calls:
                pair.inner_d2 = r
            elif zeroes(m, r, n * RECORD) and m.sizes.get(r, 0) < 0x200:
                pair.inner_ctor = r
        if pair.inner_ctor is not None:
            for r in sorted(v.referrers - own):
                if set(calls_and_statics(m, r)[0]) == {pair.inner_ctor, HANDLE_RESET} \
                        and m.sizes.get(r, 0) < 0x200:
                    pair.outer_ctor = r
        calls = sorted({c for c in calls_and_statics(m, vf2)[0] if c != HANDLE_SET})
        if len(calls) > 1:
            p.skipped.append((cls, "its vf2 calls more than the handle loop", own))
            continue
        if calls:
            pair.helper = calls[0]
        pair.funcs = {d2: member_name(cls, "D2"), d0: member_name(cls, "D0"), vf2: member_name(cls, "vf2"),
                      vf3: member_name(cls, "vf3"), vf4: member_name(cls, "vf4")}
        if pair.helper is not None:
            pair.funcs[pair.helper] = member_name(cls, symbol(pair.helper))
        if pair.inner_d2 is not None:
            pair.funcs[pair.inner_d2] = member_name(icls, "D2")
        if pair.inner_ctor is not None:
            pair.funcs[pair.inner_ctor] = member_name(icls, "C2")
        if pair.outer_ctor is not None:
            pair.funcs[pair.outer_ctor] = member_name(cls, "C2")
        p.pairs.append(pair)
    return p


def kept(u: Pair, row, a: int, name: str) -> bool:
    """Whether a's row is what was written for it and matched (M for a D2
    written NON_MATCHING)."""
    ok = KEPT_D2 if a == u.slots[0] and u.d2_inlines_base else KEPT
    return row.status in ok and row.name == name


def select(p: Plan, rows: dict, hand: set[int], taken: set[str], only: set[int] | None = None,
           everything: bool = False) -> tuple[list[Pair], list[tuple[str, str, set]]]:
    """The pairs to write, and why the others aren't. `taken`: the classes a
    hand-written source claims or declares."""
    out: list[Pair] = []
    skipped: list[tuple[str, str, set]] = []
    for u in p.pairs:
        why = None
        for c in (u.outer, u.inner):
            if c in taken:
                why = f"{c} is declared by a hand-written file"
        for a, n in u.funcs.items():
            if why is not None:
                break
            r = rows.get(a)
            if r is None or r.shield is None or r.scope != "common":
                why = f"0x{a + BASE:x} isn't a common function of both games"
            elif a in hand:
                why = f"0x{a + BASE:x} is hand-written"
            elif not (r.status == "U" and not r.name or r.name == n):
                why = f"0x{a + BASE:x} is {r.status} {r.name or '(unnamed)'}"
        if why is not None:
            skipped.append((u.outer, why, set(u.funcs)))
            continue

        if everything or all((only is not None and a in only) or kept(u, rows[a], a, n) for a, n in u.funcs.items()):
            out.append(u)
    return out, skipped


# --------------------------------------------------------------------------- rendering
def _hex(a: int) -> str:
    return f"0x{a + BASE:x}"


VF3_BODY = ["if (!m_loaded)", "    return;", "for (u64 i = 0; i < {n}; i++) {{",
            "    Unk_7be720_Entry& record = {g}->m_entries[i];", "    if (record.field_0) {{",
            "        record.field_0->~Unk_239f910();", "        record.field_0 = nullptr;",
            "        record.field_8->vf3(record.field_10, record.field_18, 8);",
            "        record.field_10 = nullptr;", "        record.field_18 = 0;", "        record.field_8 = nullptr;",
            "    }}", "    Unk_7c2da0 handle;", "    Unk_7c2da0_set(&handle);", "    m_handles[i] = handle;", "}}",
            "m_loaded = false;"]


INLINE_CTOR = "    // Inline: Unk_23cfe40's constructor (0x7100b4a960) inlines it."


def inline_d2(u: Pair) -> bool:
    """Whether the outer D2 and vf3 are inline in the header: what holds the
    outer object (Unk_23cfe40's D2) inlines those D2s, and the vf3s of 16 and
    20 records. Not a D2 that inlines Unk_236d228's (NON_MATCHING): that
    one's called, and inline its D0 would inline it too."""
    return not u.d2_inlines_base


def render_header(u: Pair) -> str:
    """The pair's classes, for its .cpp and for hand-written files that hold
    or build the outer class (vf2 stays the key function)."""
    o, i, g, n = u.outer, u.inner, symbol(u.glob), u.n
    d2, d0, vf2, vf3, vf4 = u.slots
    out = ["#pragma once",
           f"// A resource holder (vtable {_hex(u.outer_vt)}) and its {n} record{'s' if n > 1 else ''} "
           f"(vtable {_hex(u.inner_vt)}),",
           "// like the hand-written pairs of battle/battle_engine/Unk_b50940.h.",
           "// Written by tools/holdergen.py: regenerate, don't edit. Placeholder names",
           "// (classes after their vtables): rename them once the classes are known.",
           f'#include "{HEADER}"', "",
           f"class {i};", f"// {_hex(u.glob)}: the inner object, while it lives.", f"extern {i}* {g};", "",
           "// The records: a registered object. Its slots are src/unsorted/virtual's.",
           f"class {i} : public Unk_236d228 {{", "public:"]
    if u.inner_ctor is not None:
        out.append(f"    // {_hex(u.inner_ctor)} ({file_name(u)})")
        out.append(f"    {i}();")
    else:
        out += [INLINE_CTOR, f"    {i}() : m_entries() {{", f"        {g} = this;", "    }"]
    if u.inner_d2 is not None:
        out.append(f"    // {_hex(u.inner_d2)}")
    out += [f"    ~{i}() {{", f"        {g} = nullptr;", f"        for (u64 i = 0; i < {n}; i++)",
            "            Unk_7be720_Release(m_entries[i]);", "    }",
            "    u32 vf0() override;", "    void* vf1(u64 index) override;", "    void* vf2(u64 index) override;",
            "    void vf3(u64 index) override;", "", f"    Unk_7be720_Entry m_entries[{n}];", "};",
            f"PKMN_OFFSET_ASSERT({i}, m_entries, 0x8);", f"PKMN_SIZE_ASSERT({i}, 0x{8 + n * RECORD:x});", "",
            "// The holder: a flag, the records and a handle to each record's resource.",
            f"class {o} {{", "public:"]
    if u.outer_ctor is not None:
        out += [f"    // {_hex(u.outer_ctor)} ({CTORS_FILE})", f"    {o}();"]
    else:
        out += [INLINE_CTOR, f"    {o}() : m_loaded(false) {{", "        for (Unk_7c2da0& handle : m_handles)",
                "            Unk_7c2da0_set(&handle);", "    }"]
    where = "" if inline_d2(u) else f" ({file_name(u)})"
    out += [f"    // {_hex(d2)}, {_hex(d0)} (D0){where}"]
    if inline_d2(u):
        out += [f"    virtual ~{o}() {{", f"        {o}::vf3();", "    }"]
    else:
        out += [f"    virtual ~{o}();"]
    out += [f"    // {_hex(vf2)} ({file_name(u)})", f"    virtual void vf2({CALLBACK}* callback, u64 arg0, u64 arg1);",
            f"    // {_hex(vf3)}{where}"]
    if inline_d2(u):
        out += ["    virtual void vf3() {"] + ["        " + x.format(n=n, g=g) for x in VF3_BODY] + ["    }"]
    else:
        out += ["    virtual void vf3();"]
    out += [f"    // {_hex(vf4)} ({file_name(u)})", "    virtual bool vf4();", ""]
    take = [f"for (u64 i = 0; i < {n}; i++) {{",
            f"    if (Unk_239f910* resource = {g}->m_entries[i].field_0) {{",
            "        Unk_7c2d90 handle;",
            "        Unk_7c2d90_set(&handle, reinterpret_cast<u64>(resource));",
            "        m_handles[i] = reinterpret_cast<Unk_7c2da0&>(handle);", "    }", "}"]
    helper = helper_name(u)
    out += [f"    // {_hex(u.helper)}: takes a handle to each record's resource." if u.helper is not None
            else "    // Takes a handle to each record's resource (inlined into vf2).",
            f"    void {helper}() {{"] + [f"        {x}" for x in take] + ["    }", ""]
    out += ["    bool m_loaded;", f"    {i} m_inner;", f"    Unk_7c2da0 m_handles[{n}];", "};",
            f"PKMN_OFFSET_ASSERT({o}, m_loaded, 0x8);", f"PKMN_OFFSET_ASSERT({o}, m_inner, 0x{INNER_AT:x});",
            f"PKMN_OFFSET_ASSERT({o}, m_handles, 0x{u.handles_at:x});", f"PKMN_SIZE_ASSERT({o}, 0x{u.size:x});"]
    return "\n".join(out) + "\n"


def render(u: Pair) -> str:
    """The pair's TU: the inner constructor and the outer slots that aren't
    inline (the inline ones are emitted here too, with the vtable)."""
    o, i, g, n = u.outer, u.inner, symbol(u.glob), u.n
    d2, d0, vf2, vf3, vf4 = u.slots
    out = ["// Scope: common", "//", f"// The functions of {o} and {i} ({header_name(u)}).",
           "// Written by tools/holdergen.py: regenerate, don't edit.",
           f'#include "{include_path(u)}"']
    if u.inner_ctor is not None:
        out += ["", f"// {_hex(u.inner_ctor)}", f"{i}::{i}() : m_entries() {{", f"    {g} = this;", "}"]
    if not inline_d2(u):
        out += ["", f"// {_hex(d2)}, {_hex(d0)} (D0)", *DTOR_NOTE.split("\n"), f"{o}::~{o}() {{", "    vf3();", "}"]
    out += ["", f"// {_hex(vf2)}", f"void {o}::vf2({CALLBACK}* callback, u64 arg0, u64 arg1) {{",
            "    if (m_loaded)", "        return;", "    (*callback)(arg0, arg1);",
            f"    {helper_name(u)}();", "    m_loaded = true;", "}"]
    if not inline_d2(u):
        out += ["", f"// {_hex(vf3)}", f"void {o}::vf3() {{"] + ["    " + x.format(n=n, g=g) for x in VF3_BODY] + ["}"]
    out += ["",
            f"// {_hex(vf4)}", f"bool {o}::vf4() {{", "    bool ok = true;",
            "    for (Unk_7c2da0& handle : m_handles)", "        ok &= Unk_7c2db0(&handle, 0);", "    return ok;", "}"]
    return "\n".join(out) + "\n"


def render_ctors(units: list[Pair]) -> str | None:
    """The outer constructors, in a TU of their own: they call the inner
    constructor out of line (in the pair's TU it would be inlined)."""
    us = sorted((u for u in units if u.outer_ctor is not None), key=lambda u: u.outer_ctor)
    if not us:
        return None
    out = ["// Scope: common", "//", "// The outer resource holders' constructors (unsorted/holders/*.h): out of",
           "// the pairs' TUs, which inline the inner constructor they call.",
           "// Written by tools/holdergen.py: regenerate, don't edit."]
    out += [f'#include "{include_path(u)}"' for u in sorted(us, key=include_path)]
    for u in us:
        o = u.outer
        out += ["", f"// {_hex(u.outer_ctor)}", f"{o}::{o}() : m_loaded(false) {{",
                "    for (Unk_7c2da0& handle : m_handles)", "        Unk_7c2da0_set(&handle);", "}"]
    return "\n".join(out) + "\n"


def helper_name(u: Pair) -> str:
    """The handle loop's member: `Unk_<its address>` when the original has
    it out of line, else (inlined into vf2) `Unk_<vf2's address>_Handles`."""
    return symbol(u.helper) if u.helper is not None else f"{symbol(u.slots[2])}_Handles"


def file_name(u: Pair) -> str:
    """The pair's TU, after its lowest address (the outer constructor's
    file is CTORS_FILE)."""
    return f"Unk_{min(a for a in u.funcs if a != u.outer_ctor):x}.cpp"


def header_name(u: Pair) -> str:
    return file_name(u)[:-len(".cpp")] + ".h"


def include_path(u: Pair) -> str:
    return f"unsorted/holders/{header_name(u)}"


DECL_RE = re.compile(r"^\s*(?:class|struct)\s+(Unk_[0-9a-f]+)\b[^;{]*\{", re.M)


def hand_declared(root: Path = ROOT) -> set[str]:
    """The placeholder classes hand-written sources (outside every generator's
    directory) declare with a body."""
    import units
    out = set()
    for top in ("src", "lib"):
        for p in sorted((root / top).rglob("*")) if (root / top).exists() else ():
            rel = p.relative_to(root).as_posix()
            if p.suffix in units.SOURCE_SUFFIXES and p.is_file() and not units.is_generated(rel) \
                    and not any(rel.startswith(d + "/") for d in units.UNSCANNED_DIRS):
                out |= set(DECL_RE.findall(p.read_text(encoding="utf-8", errors="replace")))
    return out


# --------------------------------------------------------------------------- commands
def load():
    import vtables
    from common import read_functions_csv
    m = vtables.load("sword")
    rows = {f.sword: f for f in read_functions_csv() if f.sword is not None}
    return m, rows


def _context() -> tuple[set[int], set[str]]:
    import claims
    import typegen
    return typegen.handwritten_addresses(every=True), claims.claimed_classes() | hand_declared()


def cmd_write(args) -> None:
    from common import clang_format
    m, rows = load()
    hand, taken = _context()
    only = {int(x, 16) - BASE for x in args.only.read_text(encoding="utf-8").split()} if args.only else None
    units, _ = select(candidates(m), rows, hand, taken, only, args.all)
    OUT_DIR.mkdir(parents=True, exist_ok=True)
    for p in [*OUT_DIR.glob("*.cpp"), *OUT_DIR.glob("*.h")]:
        p.unlink()
    paths = []
    for u in units:
        for path, text in ((OUT_DIR / header_name(u), render_header(u)), (OUT_DIR / file_name(u), render(u))):
            path.write_text(text, encoding="utf-8", newline="\n")
            paths.append(path)
    ctors = render_ctors(units)
    if ctors is not None:
        path = OUT_DIR / CTORS_FILE
        path.write_text(ctors, encoding="utf-8", newline="\n")
        paths.append(path)
    if paths and not clang_format(paths):
        print("clang-format isn't on PATH: format the written files before committing them", file=sys.stderr)
    names = {a: n for u in units for a, n in u.funcs.items()}
    with open(args.names, "w", encoding="utf-8", newline="\n") as fh:
        fh.write("Name,Sword,Shield\n")
        for a, n in sorted(names.items()):
            r = rows[a]
            fh.write(f"{n},{r.sword_str},{r.shield_str}\n")
    m_rows = [u.slots[0] for u in units if u.d2_inlines_base and rows[u.slots[0]].status not in ("M", "m")]
    print(f"{len(paths)} files, {len(names)} functions; names in {args.names}", file=sys.stderr)
    if m_rows:
        print("D2s written NON_MATCHING (record them: tools/funcs.py status <addr> M): "
              + " ".join(f"0x{a + BASE:x}" for a in m_rows), file=sys.stderr)


def cmd_census(args) -> None:
    m, rows = load()
    hand, taken = _context()
    p = candidates(m)
    units, skipped = select(p, rows, hand, taken, everything=True)
    print(f"{len(p.pairs)} pairs")
    st = defaultdict(int)
    for u in units:
        for a in u.funcs:
            st[rows[a].status] += 1
    print(f"writable: {len(units)} pairs, {sum(st.values())} functions ({dict(st)})")
    if args.verbose:
        for u in units:
            print(f"  {u.outer} / {u.inner}: {u.n} records, {len(u.funcs)} functions"
                  + (", D2 NON_MATCHING" if u.d2_inlines_base else ""))
    for cls, why, funcs in p.skipped + skipped:
        left = [f for f in funcs if f in rows and rows[f].status == "U"]
        if left or args.verbose:
            print(f"  not written: {cls} ({len(left)} U): {why}")


def main(argv: list[str] | None = None) -> int:
    ap = argparse.ArgumentParser(description=__doc__, formatter_class=argparse.RawDescriptionHelpFormatter)
    sub = ap.add_subparsers(dest="cmd", required=True)
    c = sub.add_parser("census")
    c.add_argument("-v", "--verbose", action="store_true")
    w = sub.add_parser("write")
    w.add_argument("--names", type=Path, required=True, help="where to write the Name,Sword,Shield CSV")
    w.add_argument("--all", action="store_true", help="every candidate (a trial)")
    w.add_argument("--only", type=Path, help="addresses whose pairs to write besides the kept ones")
    args = ap.parse_args(argv)
    if args.cmd == "write":
        cmd_write(args)
    else:
        cmd_census(args)
    return 0


if __name__ == "__main__":
    sys.exit(main())
