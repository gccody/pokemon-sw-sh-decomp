#!/usr/bin/env python3
"""The block store's classes on Unk_2431de8: one TU per class, from its code.

    python tools/blockgen.py census                      # the classes, and what's writable
    python tools/blockgen.py write --names n.csv         # src/unsorted/blocks, and the names to give
    python tools/blockgen.py write --names n.csv --all   # a trial: every candidate

The classes of game/unk_133d350 whose data is one block of the scrambled
block store (src/unsorted/families/Unk_13471e0.h) derive from Unk_2431de8
(src/unsorted/Unk_2431de8.h, vtable 0x7102431858): vf7 resets the block
(and writes it), vf8 reads it from the store, vf9 writes it. A class is a
vtable group of three (the object's interfaces at +0x48 and +0x50) whose
slot 6 is the base's vf_type. Many are the same code but for the block's
size, its key and the store's template instances (`Unk_13456e0<T>` to
write, `Unk_1346030<T>` to read, one per block type T):

- the destructor, its key function: D2, D0 and the four thunks are the
  object's inline destructor, the same code in every class. A class
  without a destructor of its own in the original (its slot 0 is
  Unk_239a418's D2) still gets one here: its D0 and thunks come out the
  same, and its D2 has no row to compare.
- the constructor that value-initialises the block (`: field_60() {}`:
  the object's constructor, the vptrs, a memset of the block);
- vf7 that clears the block and writes it (a memset, then the write);
- vf8 and vf9 when they're the plain read and write of the block.

Each is read from the instructions (the calls, the block's offset and size,
how the key is reached), not matched against a reference: a function whose
calls aren't the expected ones isn't written, and check.py decides the
rest. The key is a global (a GOT load: `extern const u32 Unk_<addr>`, a data
symbol for --record-data), a constant of the TU (adrp+add: a file-scope
`static const u32`), or a constant on the stack (built with movz/movk).
When the store's `int` argument (0) and the block's pointer share a stack
slot, the `int` was a temporary (`Unk_137e480(Unk_24ba4e0, 0)`), else a
named local.

The same-key rule: a read instance whose type is a placeholder of its own
(`Unk_<its address>_T`, src/unsorted/families/Unk_13456e0.cpp) and whose
class's vf9 writes the same key through an instance of another type reads
that type: the instance is renamed to it (a name to give, and the families
file's explicit instantiation is rewritten). This runs over every class of
the family, hand-written ones included.

A class is skipped when another source declares or claims it
(tools/claims.py), or when its destructors aren't the common ones; a
function is skipped when a hand-written source defines it. A row is kept
(written again) when its name is the one written for it and check.py
matched it; `--all` writes every candidate. Names are placeholders: the
classes are named after their vtables (Unk_<vtable start>), their slots
vf7/vf8/vf9 as the base declares them.
"""
from __future__ import annotations

import argparse
import re
import struct
import sys
from collections import Counter
from dataclasses import dataclass, field
from pathlib import Path

sys.path.insert(0, str(Path(__file__).resolve().parent))
from common import BASE, ROOT  # noqa: E402

OUT_DIR = ROOT / "src" / "unsorted" / "blocks"
FAMILIES_FILE = ROOT / "src" / "unsorted" / "families" / "Unk_13456e0.cpp"
HEADER = "unsorted/Unk_2431de8.h"
BASE_CLASS = "Unk_2431de8"
BASE_VF_TYPE = "_ZN11Unk_2431de87vf_typeEv"
OBJECT_D2 = "_ZN11Unk_239a418D2Ev"
OBJECT_C2 = "_ZN11Unk_239a418C2Ev"
OWNER = "_Z11Unk_137e480P16Unk_24ba4e0_TypeRKi"
OWNER_GLOBAL = "Unk_24ba4e0"
BLOCK_OFFSET = 0x60
OFFSETS = (0, -0x48, -0x50)   # the group's vtables: the object's, its +0x48 and +0x50 interfaces
WRITE_RE = re.compile(r"_ZN17Unk_13471e0_Store11Unk_13456e0I(\d+)(\w+?)EEbRKjRKPT_RKm")
READ_RE = re.compile(r"_ZN17Unk_13471e0_Store11Unk_1346030I(\d+)(\w+?)EE18Unk_1346860_ResultRKjRKPT_RKm")
DECL_RE = re.compile(r"^\s*(?:class|struct)\s+(Unk_[0-9a-f]+)\b(?:\s+final)?\s*[:{]", re.M)


def write_name(t: str) -> str:
    return f"_ZN17Unk_13471e0_Store11Unk_13456e0I{len(t)}{t}EEbRKjRKPT_RKm"


def read_name(t: str) -> str:
    return f"_ZN17Unk_13471e0_Store11Unk_1346030I{len(t)}{t}EE18Unk_1346860_ResultRKjRKPT_RKm"


def instance_type(name: str | None, pattern: re.Pattern) -> str | None:
    m = pattern.fullmatch(name or "")
    return m[2] if m is not None and len(m[2]) == int(m[1]) else None


def member_name(cls: str, member: str) -> str:
    """`_ZN<cls><member>Ev`, a member without parameters; C2/D2/D0 as they are."""
    tail = member if member in ("C2", "D2", "D0") else f"{len(member)}{member}"
    return f"_ZN{len(cls)}{cls}{tail}Ev"


def thunk_name(cls: str, adjust: int, dtor: str) -> str:
    return f"_ZThn{adjust}_N{len(cls)}{cls}{dtor}Ev"


# --------------------------------------------------------------------------- the code (tested)
def _sext(v: int, bits: int) -> int:
    return v - (1 << bits) if v & (1 << (bits - 1)) else v


def bitmask_imm(n: int, immr: int, imms: int, width: int) -> int | None:
    """An AArch64 logical immediate (DecodeBitMasks), or None if it's reserved."""
    combined = (n << 6) | (~imms & 0x3F)
    if combined == 0:
        return None
    length = combined.bit_length() - 1
    esize = 1 << length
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


@dataclass
class Access:
    """What a block function does, as far as this tool models it."""
    calls: list[int] = field(default_factory=list)   # bl targets, in order
    tail: int | None = None                          # a final `b`'s target
    key: tuple | None = None                         # ("got", addr) | ("ro", addr) | ("stack", value)
    sizes: set[int] = field(default_factory=set)     # the constants stored as 64-bit values (the block's size)
    block: set[int] = field(default_factory=set)     # the offsets added to the object for the block's address
    arg2: dict[int, int] = field(default_factory=dict)  # call (or tail) target -> the constant in x2 there
    which_slot: tuple | None = None                  # where the store's `int` 0 is stored
    data_slot: tuple | None = None                   # where the block's address is stored


def scan(words: list[int], start: int, got: dict[int, int]) -> Access:
    """A function's calls, key, block offset and size. `start` is its address
    (relative to BASE); `got` maps a GOT slot to the address it holds. An
    instruction it doesn't model forgets the register it writes."""
    acc = Access()
    consts: dict[int, int] = {}     # register -> a constant it holds
    pages: dict[int, int] = {}      # register -> an adrp page
    data: set[int] = set()          # registers holding the block's address

    def forget(r: int) -> None:
        consts.pop(r, None)
        pages.pop(r, None)
        data.discard(r)

    def stored(rt: int, rn: int, off: int, wide: bool) -> None:
        slot = (rn, off)
        if rt == 31 and not wide:
            acc.which_slot = acc.which_slot or slot
        elif rt in data and wide:
            acc.data_slot = acc.data_slot or slot
        elif rt in consts:
            if wide:
                acc.sizes.add(consts[rt])
            elif acc.key is None:
                acc.key = ("stack", consts[rt])

    for i, w in enumerate(words):
        a = start + 4 * i
        rd, rn = w & 31, (w >> 5) & 31
        if (w & 0x9F000000) == 0x90000000:                       # adrp
            imm = _sext(((w >> 29) & 3) | (((w >> 5) & 0x7FFFF) << 2), 21)
            forget(rd)
            pages[rd] = (a & ~0xFFF) + (imm << 12)
        elif (w & 0xFF800000) == 0x91000000:                     # add x, x, #imm (64-bit)
            imm = ((w >> 10) & 0xFFF) << (12 if w & (1 << 22) else 0)
            page = pages.get(rn)
            is_block = rn in (0, 19, 20, 21) and imm == BLOCK_OFFSET and rd != 29
            forget(rd)
            if page is not None:
                if rd == 1:
                    acc.key = ("ro", page + imm)
            elif is_block:
                acc.block.add(imm)
                data.add(rd)
        elif (w & 0xFFC00000) == 0xF9400000:                     # ldr x, [x, #imm]
            page = pages.get(rn)
            forget(rd)
            if page is not None and rd == 1:
                t = got.get(page + ((w >> 10) & 0xFFF) * 8)
                if t is not None:
                    acc.key = ("got", t)
        elif (w & 0x7F800000) == 0x52800000:                     # movz
            forget(rd)
            consts[rd] = ((w >> 5) & 0xFFFF) << (16 * ((w >> 21) & 3))
        elif (w & 0x7F800000) == 0x72800000:                     # movk
            shift = 16 * ((w >> 21) & 3)
            if rd in consts:
                consts[rd] = (consts[rd] & ~(0xFFFF << shift)) | (((w >> 5) & 0xFFFF) << shift)
        elif (w & 0x7F8003E0) == 0x320003E0:                     # orr w|x, wzr|xzr, #imm (mov)
            v = bitmask_imm((w >> 22) & 1, (w >> 16) & 0x3F, (w >> 10) & 0x3F, 64 if w >> 31 else 32)
            forget(rd)
            if v is not None:
                consts[rd] = v
        elif (w & 0x7FE0FFE0) == 0x2A0003E0:                     # mov w|x, w|x (orr, shifted register)
            rm = (w >> 16) & 31
            src_const, src_data = consts.get(rm), rm in data
            forget(rd)
            if rm == 31:
                consts[rd] = 0
            elif src_const is not None:
                consts[rd] = src_const
            elif src_data:
                data.add(rd)
        elif (w & 0xFC000000) == 0x94000000:                     # bl
            t = start + 4 * i + _sext(w & 0x3FFFFFF, 26) * 4
            acc.calls.append(t)
            if 2 in consts:
                acc.arg2[t] = consts[2]
            for r in range(19):
                forget(r)
            forget(30)
        elif (w & 0xFC000000) == 0x14000000:                     # b
            t = start + 4 * i + _sext(w & 0x3FFFFFF, 26) * 4
            acc.tail = t
            if 2 in consts:
                acc.arg2[t] = consts[2]
        elif (w & 0xBFC00000) == 0xB9000000:                     # str w|x, [x, #imm]
            wide = bool(w & (1 << 30))
            stored(rd, rn, ((w >> 10) & 0xFFF) * (8 if wide else 4), wide)
        elif (w & 0xBFE00C00) == 0xB8000000:                     # stur w|x, [x, #simm]
            stored(rd, rn, _sext((w >> 12) & 0x1FF, 9), bool(w & (1 << 30)))
        elif (w & 0xFFC00000) == 0xA9000000:                     # stp x, x, [x, #imm]
            off = _sext((w >> 15) & 0x7F, 7) * 8
            stored(rd, rn, off, True)
            stored((w >> 10) & 31, rn, off + 8, True)
        elif (w & 0xBFC00000) in (0xA9400000, 0x29400000) or (w & 0xFFC00000) in (0xA8C00000, 0xF8400000):
            forget(rd)                                           # ldp, ldr (post-index): rt (and rt2)
            forget((w >> 10) & 31)
        elif (w & 0x7F000000) in (0x34000000, 0x35000000, 0x36000000, 0x37000000) \
                or (w & 0xFF000010) == 0x54000000 or (w & 0xFFFFFC1F) in (0xD65F0000, 0xD63F0000) \
                or (w & 0xFFC00000) in (0xA9800000, 0xF8000C00) or (w & 0xFFE00C00) == 0xF8000C00 \
                or (w & 0xFF800000) == 0xD1000000 and rd == 31 or (w & 0x7F00001F) == 0x6B00001F \
                or (w & 0x7F00001F) == 0x7100001F or (w & 0x7F20001F) == 0x6A00001F \
                or (w & 0x7F80001F) == 0x7200001F:
            pass                                                 # branches, stores, compares: no register written
        else:
            forget(rd)
    return acc


# --------------------------------------------------------------------------- what to write
@dataclass
class Slots:
    """A class's group: its functions, relative to BASE."""
    vtable: int                     # the group's start (what the class is named after)
    slots: list                     # the primary vtable's slots
    thunks: list[int]               # +0x48's D1 and D0 thunks, then +0x50's
    ctors: list[int]                # referrers that aren't slots: its constructors


@dataclass
class Fn:
    addr: int
    name: str
    kind: str                       # "ctor", "dtor", "vf7", "vf8", "vf9"


@dataclass
class Spec:
    """One class's file."""
    cls: str
    vtable: int
    extra: list[int] = field(default_factory=list)   # slots 10.. (declared vfN)
    block: str | None = None                         # the block's type (None: no member declared)
    size: int | None = None
    key: tuple | None = None
    key_value: int | None = None
    shared: dict[str, bool] = field(default_factory=dict)  # vf8/vf9 -> the store's int is a temporary
    fns: list[Fn] = field(default_factory=list)
    dtor: list[tuple[int, str]] = field(default_factory=list)  # (address, name) of D2 (own), D0 and the thunks

    def has(self, kind: str) -> bool:
        return any(f.kind == kind for f in self.fns)


def class_name(vtable: int) -> str:
    return f"Unk_{(vtable + BASE) & 0xFFFFFFF:x}"


def key_symbol(key: tuple) -> str:
    return f"Unk_{(key[1] + BASE) & 0xFFFFFFF:x}"


class Model:
    """The executable (Sword) and what the sources have."""

    def __init__(self) -> None:
        import claims
        import typegen
        import vtables
        from common import read_functions_csv

        self.m = vtables.load("sword")
        self.rows = {f.sword: f for f in read_functions_csv() if f.sword is not None}
        self.by_name = {r.name: a for a, r in self.rows.items() if r.name}
        self.memset = typegen.Types._imports("sword", ("memset",))[0]
        self.declared = declared_classes(ROOT)
        self.claimed = claims.claimed_classes()
        self.hand = typegen.handwritten_addresses(every=True)

    def words(self, f: int) -> list[int]:
        size = self.m.sizes.get(f, 4)
        return list(struct.unpack_from(f"<{size // 4}I", self.m.img, f))

    def scan(self, f: int) -> Access:
        return scan(self.words(f), f, self.m.got)

    def name(self, f: int) -> str:
        r = self.rows.get(f)
        return r.name if r is not None else ""

    def u32(self, a: int) -> int:
        return struct.unpack_from("<I", self.m.img, a)[0]

    def groups(self) -> list[Slots]:
        """The family's classes: groups of three whose slot 6 is the base's vf_type."""
        vf_type = self.by_name.get(BASE_VF_TYPE)
        by_group: dict[int, list] = {}
        for v in self.m.vtables:
            by_group.setdefault(v.group, []).append(v)
        out = []
        for _, vs in sorted(by_group.items()):
            p = vs[0]
            if len(p.slots) < 10 or p.slots[6] != vf_type or [v.offset_to_top for v in vs] != list(OFFSETS):
                continue
            if len(vs[1].slots) < 2 or len(vs[2].slots) < 3:
                continue
            thunks = [vs[1].slots[0], vs[1].slots[1], vs[2].slots[1], vs[2].slots[2]]
            out.append(Slots(p.start, list(p.slots), thunks, sorted(r for r in p.referrers if r not in p.slots)))
        return out


def declared_classes(root: Path) -> set[str]:
    """The placeholder classes sources outside OUT_DIR declare."""
    out_rel = OUT_DIR.relative_to(ROOT).as_posix()
    out = set()
    for top in ("src", "lib"):
        for p in sorted((root / top).rglob("*")) if (root / top).exists() else ():
            rel = p.relative_to(root).as_posix()
            if p.suffix in (".cpp", ".h", ".hpp", ".inl", ".c", ".cc") and p.is_file() \
                    and not rel.startswith(out_rel + "/"):
                out |= set(DECL_RE.findall(p.read_text(encoding="utf-8", errors="replace")))
    return out


def standard_dtors(md: Model, groups: list[Slots]) -> tuple | None:
    """The shapes of D0 and the four thunks most classes of the family have."""
    from shapes import shape

    def sh(f):
        return shape(md.m.img[f:f + md.m.sizes.get(f, 4)])
    counts = Counter((sh(g.slots[1]), *(sh(t) for t in g.thunks)) for g in groups)
    return counts.most_common(1)[0][0] if counts else None


def same_key(a: Access, b: Access) -> bool:
    return a.key is not None and a.key == b.key


def parse_io(md: Model, acc: Access, pattern: re.Pattern) -> str | None:
    """The block type of a plain read (READ_RE) or write (WRITE_RE): its calls
    are the store's owner, then the instance; one block at BLOCK_OFFSET."""
    if acc.tail is not None or len(acc.calls) != 2 or md.name(acc.calls[0]) != OWNER:
        return None
    if acc.key is None or acc.block != {BLOCK_OFFSET} or len(acc.sizes) != 1 or acc.data_slot is None:
        return None
    return instance_type(md.name(acc.calls[1]), pattern)


def renames(md: Model, groups: list[Slots]) -> list[tuple[int, str, str, str]]:
    """The same-key rule: (read instance, its type, the write's type, its new name)."""
    out = []
    for g in groups:
        r, w = md.scan(g.slots[8]), md.scan(g.slots[9])
        rt, wt = parse_io(md, r, READ_RE), parse_io(md, w, WRITE_RE)
        if rt is None or wt is None or rt == wt or not same_key(r, w) or r.sizes != w.sizes:
            continue
        f = r.calls[1]
        if rt != f"Unk_{(f + BASE) & 0xFFFFFFF:x}_T" or read_name(wt) in md.by_name:
            continue  # its type is shared with another instance, or the write's type has its read already
        out.append((f, rt, wt, read_name(wt)))
    return out


def plan_class(md: Model, g: Slots, std: tuple | None, renamed: dict[int, str]) -> Spec | str:
    """What to write of one class (or why nothing)."""
    from shapes import shape

    cls = class_name(g.vtable)
    if cls in md.declared or cls in md.claimed:
        return "another file declares it"
    rows = md.rows

    def sh(f):
        return shape(md.m.img[f:f + md.m.sizes.get(f, 4)])

    def ours(f: int, name: str) -> bool:
        r = rows.get(f)
        return r is not None and r.shield is not None and r.scope == "common" and f not in md.hand \
            and r.name in ("", name)

    spec = Spec(cls, g.vtable)
    for i, f in enumerate(g.slots[10:], 10):
        want = member_name(cls, f"vf{i}")
        if not isinstance(f, int) or md.name(f) not in ("", want):
            return f"slot {i} is named otherwise"
        spec.extra.append(f)
    for i in (7, 8, 9):
        if md.name(g.slots[i]) not in ("", member_name(cls, f"vf{i}")):
            return f"vf{i} is named otherwise"

    # The destructors: the family's own code, D2 (unless it's the object's) and D0 then the thunks.
    d2, d0 = g.slots[0], g.slots[1]
    if std is None or (sh(d0), *(sh(t) for t in g.thunks)) != std:
        return "its destructors aren't the family's"
    dtor = []
    if md.name(d2) != OBJECT_D2:
        if sh(d2) != std[0]:
            return "its D2 isn't the family's"
        dtor.append((d2, member_name(cls, "D2")))
    dtor.append((d0, member_name(cls, "D0")))
    dtor += [(t, thunk_name(cls, adj, d)) for t, (adj, d) in zip(g.thunks, ((72, "D1"), (72, "D0"), (80, "D1"),
                                                                             (80, "D0")))]
    if all(ours(f, n) for f, n in dtor):
        spec.dtor = dtor
        spec.fns.append(Fn(d0, member_name(cls, "D0"), "dtor"))
    else:
        return "its destructors are another file's"

    # The block: what vf9 writes (or vf8 reads), else what the constructor clears.
    r, w = md.scan(g.slots[8]), md.scan(g.slots[9])
    rt, wt = parse_io(md, r, READ_RE), parse_io(md, w, WRITE_RE)
    if rt is not None and r.calls[1] in renamed:
        rt = instance_type(renamed[r.calls[1]], READ_RE)
    if wt is not None and rt is not None and (rt != wt or not same_key(r, w) or r.sizes != w.sizes):
        rt = None  # two blocks: the write's
    io = w if wt is not None else r if rt is not None else None
    if io is not None:
        spec.block, spec.size, spec.key = wt or rt, next(iter(io.sizes)), io.key
    if wt is not None and ours(g.slots[9], member_name(cls, "vf9")):
        spec.fns.append(Fn(g.slots[9], member_name(cls, "vf9"), "vf9"))
        spec.shared["vf9"] = w.which_slot == w.data_slot
    if rt is not None and ours(g.slots[8], member_name(cls, "vf8")):
        spec.fns.append(Fn(g.slots[8], member_name(cls, "vf8"), "vf8"))
        spec.shared["vf8"] = r.which_slot == r.data_slot

    if len(g.ctors) == 1 and ours(g.ctors[0], member_name(cls, "C2")):
        c = md.scan(g.ctors[0])
        size = c.arg2.get(md.memset)
        if [md.name(x) for x in c.calls] == [OBJECT_C2] and c.tail == md.memset and c.block == {BLOCK_OFFSET} \
                and size is not None and spec.size in (None, size):
            spec.size = size
            spec.block = spec.block or f"{cls}_T"
            spec.fns.append(Fn(g.ctors[0], member_name(cls, "C2"), "ctor"))

    v7 = md.scan(g.slots[7])
    if wt is not None and spec.has("vf9") and ours(g.slots[7], member_name(cls, "vf7")) \
            and v7.calls[:1] == [md.memset] and v7.calls[1:] == w.calls and v7.tail is None \
            and v7.arg2.get(md.memset) == spec.size and v7.key == w.key and v7.sizes == w.sizes:
        spec.fns.append(Fn(g.slots[7], member_name(cls, "vf7"), "vf7"))
        spec.shared["vf7"] = v7.which_slot == v7.data_slot
        if spec.shared["vf7"] != spec.shared["vf9"]:
            spec.fns.pop()  # one Unk_Write for both
    if spec.key is not None and spec.key[0] != "got":
        spec.key_value = spec.key[1] if spec.key[0] == "stack" else md.u32(spec.key[1])
    return spec


# --------------------------------------------------------------------------- the text (tested)
ADDR_LINE_RE = re.compile(r"^// (0x71[0-9a-f]{8}(?:, 0x71[0-9a-f]{8})*)$", re.M)


def written_addresses(out_dir: Path = OUT_DIR) -> set[int]:
    """Every function the files of out_dir define (all the addresses of their
    address comments: a destructor's line names its D0 and thunks), relative
    to BASE."""
    out = set()
    for p in sorted(out_dir.glob("*.cpp")) if out_dir.exists() else ():
        for line in ADDR_LINE_RE.findall(p.read_text(encoding="utf-8")):
            out |= {int(a, 16) - BASE for a in line.split(", ")}
    return out


def _addr(f: int) -> str:
    return f"0x{f + BASE:x}"


def source(spec: Spec) -> str:
    """The TU of one class."""
    cls, t = spec.cls, spec.block
    out = ["// Scope: common",
           f"// {cls} (vtable {_addr(spec.vtable + 16)}), a class of the block store on {BASE_CLASS}",
           f"// ({HEADER}). Generated by tools/blockgen.py: don't edit, re-run it.",
           f'#include "{HEADER}"', ""]
    if t is not None:
        out += ["// The block: what goes to the store.", f"struct {t} {{", f"    u8 _0[{spec.size:#x}];", "};",
                f"PKMN_SIZE_ASSERT({t}, {spec.size:#x});", ""]
    key = None
    if spec.key is not None and spec.key[0] == "got":
        key = key_symbol(spec.key)
        out += ["// The block's key in the store.", f"extern const u32 {key};", ""]
    elif spec.key is not None and spec.key[0] == "ro":
        key = key_symbol(spec.key)
        out += ["// The block's key in the store: a constant of this file.",
                f"static const u32 {key} = {spec.key_value:#x};", ""]
    elif spec.key is not None:
        key = "key"
    ctor = ["    " + f"{cls}();"] if spec.has("ctor") else []
    out += [f"class {cls} : public {BASE_CLASS} {{", "public:", *ctor, f"    ~{cls}() override;",
            "    void vf7() override;", "    void vf8() override;", "    void vf9() override;"]
    out += [f"    virtual void vf{i}();" for i in range(10, 10 + len(spec.extra))]
    if t is not None:
        out += ["", f"    {t} field_60;", "};", f"PKMN_OFFSET_ASSERT({cls}, field_60, {BLOCK_OFFSET:#x});"]
    else:
        out += ["};"]
    out.append("")

    def store(shared: bool, self: str) -> list[str]:
        lines = []
        if shared:
            lines.append(f"Unk_13471e0_Store* store = Unk_137e480({OWNER_GLOBAL}, 0);")
        else:
            lines += [f"Unk_24ba4e0_Type* owner = {OWNER_GLOBAL};", "int which = 0;",
                      "Unk_13471e0_Store* store = Unk_137e480(owner, which);"]
        if key == "key":
            lines.append(f"const u32 key = {spec.key_value:#x};")
        lines += [f"{t}* data = &{self}field_60;", f"u64 size = sizeof({self}field_60);"]
        return lines

    if spec.has("vf9"):
        out += [f"static void Unk_Write({cls}* self) {{",
                *("    " + s for s in store(spec.shared["vf9"], "self->")),
                f"    store->Unk_13456e0({key}, data, size);", "}", ""]
    by_kind = {f.kind: f for f in spec.fns}
    if "ctor" in by_kind:
        out += [f"// {_addr(by_kind['ctor'].addr)}", f"{cls}::{cls}() : field_60() {{}}", ""]
    out += [f"// {', '.join(_addr(a) for a, _ in spec.dtor)}", f"{cls}::~{cls}() {{}}", ""]
    if "vf7" in by_kind:
        out += [f"// {_addr(by_kind['vf7'].addr)}", f"void {cls}::vf7() {{", f"    field_60 = {t}();",
                "    Unk_Write(this);", "}", ""]
    if "vf8" in by_kind:
        out += [f"// {_addr(by_kind['vf8'].addr)}", f"void {cls}::vf8() {{",
                *("    " + s for s in store(spec.shared["vf8"], "")),
                f"    if (!store->Unk_1346030({key}, data, size).field_0 && store->field_58 != nullptr)",
                f"        store->field_58->vf10(&{key});", "}", ""]
    if "vf9" in by_kind:
        out += [f"// {_addr(by_kind['vf9'].addr)}", f"void {cls}::vf9() {{", "    Unk_Write(this);", "}", ""]
    return "\n".join(out).rstrip("\n") + "\n"


INSTANCE_DECL_RE = r"(template\s+Unk_1346860_Result\s+Unk_13471e0_Store::Unk_1346030<){t}(>\(const u32&,\s*){t}\*"


def rename_instance(text: str, old: str, new: str) -> str:
    """The families file with the read instance of `old` instantiated for `new`
    (and `old`'s forward declaration dropped when nothing else names it)."""
    text, n = re.subn(INSTANCE_DECL_RE.format(t=re.escape(old)), lambda m: f"{m[1]}{new}{m[2]}{new}*", text)
    if n and not re.search(rf"\b{re.escape(old)}\b(?!;)", text):
        text = re.sub(rf"^struct {re.escape(old)};\n", "", text, flags=re.M)
    return text


# --------------------------------------------------------------------------- commands
def plan(md: Model, everything: bool = False):
    """(the specs to write, the renames, [(class, why not)])."""
    groups = md.groups()
    std = standard_dtors(md, groups)
    rn = renames(md, groups)
    renamed = {f: n for f, _, _, n in rn}
    specs, skipped = [], []
    for g in groups:
        s = plan_class(md, g, std, renamed)
        if isinstance(s, str):
            skipped.append((class_name(g.vtable), s))
            continue
        if not everything:  # keep what matched under its name
            s.fns = [f for f in s.fns if md.rows[f.addr].status == "O" and md.rows[f.addr].name == f.name]
            if not any(f.kind == "dtor" for f in s.fns):
                skipped.append((s.cls, "not matched"))
                continue
            if not s.has("vf9"):
                s.fns = [f for f in s.fns if f.kind != "vf7"]
        specs.append(s)
    return specs, rn, skipped


def names_of(md: Model, spec: Spec) -> list[tuple[int, str]]:
    out = [(a, n) for a, n in spec.dtor]
    out += [(f.addr, f.name) for f in spec.fns if f.kind != "dtor"]
    return [(a, n) for a, n in out if md.name(a) != n]


def cmd_census(md: Model, args) -> None:
    specs, rn, skipped = plan(md, everything=True)
    kinds = Counter(f.kind for s in specs for f in s.fns)
    dtors = sum(len(s.dtor) for s in specs)
    print(f"{len(specs) + len(skipped)} classes on {BASE_CLASS}, {len(specs)} writable: "
          f"{dtors} destructors and thunks, " + ", ".join(f"{n} {k}" for k, n in sorted(kinds.items()) if k != "dtor"))
    print(f"{len(rn)} read instances to rename (the same-key rule)")
    why = Counter(w for _, w in skipped)
    for w, n in why.most_common():
        print(f"  not written: {n:3d} {w}")


def cmd_write(md: Model, args) -> None:
    from common import clang_format

    specs, rn, _ = plan(md, args.all)
    OUT_DIR.mkdir(parents=True, exist_ok=True)
    for old in OUT_DIR.glob("Unk_*.cpp"):
        old.unlink()
    written = []
    for s in specs:
        path = OUT_DIR / f"{s.cls}.cpp"
        path.write_text(source(s), encoding="utf-8", newline="\n")
        written.append(path)
    if rn:
        text = FAMILIES_FILE.read_text(encoding="utf-8")
        for _, old, new, _ in rn:
            text = rename_instance(text, old, new)
        FAMILIES_FILE.write_text(text, encoding="utf-8", newline="\n")
        written.append(FAMILIES_FILE)
    if written and not clang_format(written):
        print("clang-format isn't on PATH: format the written files before committing them", file=sys.stderr)
    names = sorted({a: n for s in specs for a, n in names_of(md, s)}.items())
    names += [(f, n) for f, _, _, n in rn]
    with open(args.names, "w", encoding="utf-8", newline="\n") as fh:
        fh.write("Name,Sword,Shield\n")
        for f, n in sorted(names):
            r = md.rows[f]
            fh.write(f"{n},{r.sword_str},{r.shield_str}\n")
    print(f"{len(specs)} classes, {len(rn)} renames; {len(names)} names to give in {args.names}", file=sys.stderr)


def main(argv: list[str] | None = None) -> int:
    ap = argparse.ArgumentParser(description=__doc__, formatter_class=argparse.RawDescriptionHelpFormatter)
    sub = ap.add_subparsers(dest="cmd", required=True)
    sub.add_parser("census")
    w = sub.add_parser("write")
    w.add_argument("--names", type=Path, required=True)
    w.add_argument("--all", action="store_true", help="write every candidate (a trial)")
    args = ap.parse_args(argv)
    md = Model()
    {"census": cmd_census, "write": cmd_write}[args.cmd](md, args)
    return 0


if __name__ == "__main__":
    raise SystemExit(main())
