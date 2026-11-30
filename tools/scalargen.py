#!/usr/bin/env python3
"""The block store's writes and reads of one fixed-size value: Unk_1345aa0's instances.

    python tools/scalargen.py census                      # the instances, and what isn't written
    python tools/scalargen.py write --names n.csv         # src/unsorted/scalars, and the names to give
    python tools/scalargen.py write --names n.csv --all   # a trial: every candidate

game/unk_133d350's classes write a value of 1, 2, 4 or 8 bytes to the
scrambled block store (src/unsorted/families/Unk_13471e0.h) as a block of
its own: a type byte, then the value's bytes. src/unsorted/Unk_1345aa0.h
says what each instance's five functions are:

- the write (300 bytes, the seed Unk_1345aa0: every instance has its shape),
  which calls the next three;
- the test of a block's type (328 bytes, `cmp w8, #<type>` after the header
  read), one per type;
- the write over an existing block (556 bytes; 564 when the value is copied
  first: its type isn't the writer's), one per instance;
- the write of a new block (508 or 516 bytes; M: the store's Unk_13475a0
  doesn't match either), one per instance;
- the writer's write of the type byte and the value (352 or 356 bytes,
  `mov w8, #<type>`), one per type.

Each is read from the instructions: the write's calls give the test, the
over and the add; the over's give the writer; the test's compare gives the
type and the over's `mov w1, #<1 + width>` the value's width. An instance
whose functions don't call what they should, or whose test's and writer's
types differ, isn't written (the bool writes, type 3, have the writer
inlined in the over and the add: only their write and test are). The C++
type of a value is the one in the write's name if it has one (the callers
use it), else the width's unsigned type; a writer's is the one of the
instances that pass their value straight to it. An instance that copies its
value first has the other signedness of the writer's type (the copy is the
temporary a reference to another type needs). Placeholder names (free
functions `Unk_<address>`): rename them once the classes are known.

The reads (the store's Unk_1346030 for one value, 508 bytes; 516 for 8
bytes) are found by their calls: the lock, the find and a reader's read of
the type byte and the value (324 or 320 bytes: `cmp w8, #<type>`, then
`mov w1, #<width>`), which returns `Unk_1345aa0_Value<T>` (whether it read
it, and the value). T is the type of the writes' writer of that type byte,
else the width's unsigned type. Each read and its reader are one file
(`Unk_<read>.cpp`). The reader of type 16 is other code (it keeps the value
only when it read it; with an f32 it matches but for two registers): left.

One file per type (`Unk_<test>.cpp`: the test and the writer) and one per
instance (`Unk_<write>.cpp`: the write, the over and the add), so that the
calls between them stay calls. A function is skipped when a hand-written
source defines it (src/unsorted/Unk_1365e80.cpp writes a u64's over, add
and writer; an address comment above a declaration, as the writes' callers
have, doesn't count) or when it's named otherwise; a row is written again
when its name is the one written for it and its status is O, m or M
(`--all` writes every candidate).
"""
from __future__ import annotations

import argparse
import re
import struct
import sys
from dataclasses import dataclass, field
from pathlib import Path

sys.path.insert(0, str(Path(__file__).resolve().parent))
from common import BASE, ROOT  # noqa: E402

OUT_DIR = ROOT / "src" / "unsorted" / "scalars"
HEADER = "unsorted/Unk_1345aa0.h"
SEED = 0x1345AA0                       # the write of a u16, generated like the others
KEPT = ("O", "m", "M")

LOCK, UNLOCK, MEMCPY = 0x17E9320, 0x17E9330, 0x17E9140
GENERATOR = 0x1346730                  # the xorshift generator's catch-up loop
HEADER_READ = 0x13477B0
ADD_ENTRY, SORT = 0x1347CD0, 0x1347FD0
CHECK_SIZE = 328
OVER_SIZES = {556: False, 564: True}   # size -> the value is copied first
ADD_SIZES = {508: False, 516: True}
WRITER_SIZES = (352, 356)
READ_SIZES = (508, 516)                # the read of a value of up to 4 bytes, of 8
READER_SIZES = (320, 324)

# C++ type -> (mangling, width, signed)
TYPES = {
    "bool": ("b", 1, False),
    "u8": ("h", 1, False), "u16": ("t", 2, False), "u32": ("j", 4, False), "u64": ("m", 8, False),
    "s8": ("a", 1, True), "s16": ("s", 2, True), "s32": ("i", 4, True), "s64": ("l", 8, True),
}
BY_CODE = {code: t for t, (code, _, _) in TYPES.items()}
UNSIGNED = {1: "u8", 2: "u16", 4: "u32", 8: "u64"}
SIGNED = {1: "s8", 2: "s16", 4: "s32", 8: "s64"}
BOOL_TYPE = 3


def _len(s: str) -> str:
    return f"{len(s)}{s}"


def fn(addr: int) -> str:
    return f"Unk_{addr:x}"


def value_ref(t: str) -> str:
    """`const T&` after `(Unk_13471e0_Store*, const u32&`: a u32 is the key's substitution."""
    return "S2_" if t == "u32" else f"RK{TYPES[t][0]}"


def write_name(addr: int, t: str) -> str:
    return f"_Z{_len(fn(addr))}P17Unk_13471e0_StoreRKj{value_ref(t)}"


add_name = write_name


def over_name(addr: int, t: str) -> str:
    return f"_Z{_len(fn(addr))}P17Unk_13471e0_StoreP17Unk_13471e0_EntryRK{TYPES[t][0]}"


def check_name(addr: int) -> str:
    return f"_Z{_len(fn(addr))}P17Unk_13471e0_StorePK17Unk_13471e0_Entry"


def writer_name(addr: int, t: str) -> str:
    return f"_Z{_len(fn(addr))}P11Unk_24319f0RK{TYPES[t][0]}"


def read_name(addr: int) -> str:
    return f"_Z{_len(fn(addr))}P17Unk_13471e0_StoreRKj"


def reader_name(addr: int) -> str:
    return f"_Z{_len(fn(addr))}P11Unk_2431910"


WRITE_RE = re.compile(r"_Z\d+Unk_[0-9a-f]+P17Unk_13471e0_StoreRKj(?:S2_|RK(\w))")


def named_type(name: str | None) -> str | None:
    """The value's type in a write's name (`..._StoreRKjRKt` is a u16)."""
    m = WRITE_RE.fullmatch(name or "")
    if m is None:
        return None
    return "u32" if m[1] is None else BY_CODE.get(m[1])


# --------------------------------------------------------------------------- reading the code (tested)
def words(code: bytes) -> list[int]:
    return list(struct.unpack_from(f"<{len(code) // 4}I", code))


def calls(code: bytes, addr: int) -> list[int]:
    """The B/BL targets outside the function, in order (addresses like `addr`'s)."""
    out = []
    for i, w in enumerate(words(code)):
        if (w & 0x7C000000) == 0x14000000:
            off = w & 0x3FFFFFF
            off -= (off & 0x2000000) << 1
            t = addr + 4 * i + 4 * off
            if not addr <= t < addr + len(code):
                out.append(t)
    return out


def check_type(code: bytes) -> int | None:
    """The type a test compares the header's first byte with: `and w8, w0, #0xff`,
    then (an epilogue's loads between them) `cmp w8, #<type>`."""
    ws = words(code)
    for i, w in enumerate(ws):
        if w == 0x12001C08:
            for b in ws[i + 1:i + 4]:
                if (b & 0xFFC003FF) == 0x7100011F:
                    return (b >> 10) & 0xFFF
    return None


def first_mov(code: bytes, reg: int) -> int | None:
    """The immediate of the first `mov w<reg>, #imm`: a MOVZ (no shift) or an
    ORR of wzr with a logical immediate (what clang uses for 3, 15, ...)."""
    from blockgen import bitmask_imm

    for w in words(code):
        if (w & 0xFFE0001F) == (0x52800000 | reg):
            return (w >> 5) & 0xFFFF
        if (w & 0xFF8003FF) == (0x320003E0 | reg):
            return bitmask_imm((w >> 22) & 1, (w >> 16) & 0x3F, (w >> 10) & 0x3F, 32)
    return None


@dataclass
class Instance:
    write: int                          # relative to BASE
    check: int
    over: int
    add: int
    writer: int | None                  # None: inlined (bool)
    type: int                           # the type byte
    width: int
    copy: bool                          # the over and the add copy the value first
    value: str = ""                     # its C++ type
    writer_value: str = ""


@dataclass
class Exe:
    img: bytes
    sizes: dict[int, int]

    def code(self, f: int) -> bytes:
        return self.img[f:f + self.sizes.get(f, 0)]


def read_instance(x: Exe, w: int) -> Instance | str:
    """An instance from its write, or why it isn't one."""
    c = calls(x.code(w), w)
    if len(c) != 7 or c[:3] != [LOCK, LOCK, UNLOCK] or c[6] != UNLOCK:
        return "its write doesn't call what the seed's does"
    check, over, add = c[3:6]
    if x.sizes.get(check) != CHECK_SIZE or calls(x.code(check), check) != [HEADER_READ, GENERATOR]:
        return f"its test 0x{check + BASE:x} isn't one"
    t = check_type(x.code(check))
    if t is None:
        return f"its test 0x{check + BASE:x} compares no type"
    if t == BOOL_TYPE:
        return Instance(w, check, over, add, None, t, 1, False)
    copy = OVER_SIZES.get(x.sizes.get(over, 0))
    oc = calls(x.code(over), over)
    if copy is None or len(oc) != 5 or [oc[0], oc[1], oc[3], oc[4]] != [LOCK, MEMCPY, UNLOCK, GENERATOR]:
        return f"its over 0x{over + BASE:x} isn't one"
    writer = oc[2]
    ac = calls(x.code(add), add)
    if ADD_SIZES.get(x.sizes.get(add, 0)) != copy or \
            ac != [LOCK, ADD_ENTRY, writer, LOCK, SORT, UNLOCK, UNLOCK, GENERATOR]:
        return f"its add 0x{add + BASE:x} isn't one"
    if x.sizes.get(writer) not in WRITER_SIZES or calls(x.code(writer), writer):
        return f"its writer 0x{writer + BASE:x} isn't one"
    if first_mov(x.code(writer), 8) != t:
        return f"its writer 0x{writer + BASE:x} writes another type than its test's {t}"
    size = first_mov(x.code(over), 1)
    if size is None or size - 1 not in UNSIGNED:
        return f"its over 0x{over + BASE:x} writes no known width"
    return Instance(w, check, over, add, writer, t, size - 1, copy)


@dataclass
class Read:
    read: int                           # relative to BASE
    reader: int
    type: int
    width: int
    value: str = ""


def first_cmp(code: bytes) -> int | None:
    """The immediate of the first `cmp w<n>, #imm`."""
    for w in words(code):
        if (w & 0xFFC0001F) == 0x7100001F:
            return (w >> 10) & 0xFFF
    return None


def movs(code: bytes, reg: int) -> list[int]:
    """The immediates of every `mov w<reg>, #imm` (MOVZ or ORR with wzr)."""
    from blockgen import bitmask_imm

    out = []
    for w in words(code):
        if (w & 0xFFE0001F) == (0x52800000 | reg):
            out.append((w >> 5) & 0xFFFF)
        elif (w & 0xFF8003FF) == (0x320003E0 | reg):
            out.append(bitmask_imm((w >> 22) & 1, (w >> 16) & 0x3F, (w >> 10) & 0x3F, 32))
    return out


def read_read(x: Exe, f: int) -> Read | str | None:
    """A read of a value (the store's Unk_1346030 for one value) from its
    calls, why it isn't one when its reader isn't, or None for another function."""
    c = calls(x.code(f), f)
    if len(c) != 6 or c[:3] != [LOCK, LOCK, UNLOCK] or c[4:] != [UNLOCK, GENERATOR]:
        return None
    r = c[3]
    if x.sizes.get(r) not in READER_SIZES or calls(x.code(r), r):
        return f"its reader 0x{r + BASE:x} isn't one (the type-16 one isn't: hand work)"
    t = first_cmp(x.code(r))
    sizes = movs(x.code(r), 1)
    if t is None or not 8 <= t < 18 or len(sizes) != 2 or sizes[0] != 1 or sizes[1] not in UNSIGNED:
        return f"its reader 0x{r + BASE:x} reads no known type"
    if (x.sizes[f] == READ_SIZES[1]) != (sizes[1] == 8):
        return f"its size doesn't fit its reader's width {sizes[1]}"
    return Read(f, r, t, sizes[1])


def assign_types(insts: list[Instance], names: dict[int, str]) -> list[tuple[int, str]]:
    """The C++ types of the values and the writers' (see the docstring);
    what can't be typed is dropped from `insts` and returned."""
    dropped = []
    for i in insts:
        t = named_type(names.get(i.write))
        if t is None:
            t = "bool" if i.type == BOOL_TYPE else (SIGNED if i.copy else UNSIGNED)[i.width]
        if TYPES[t][1] != i.width:
            dropped.append((i.write, f"its name's type {t} isn't {i.width} bytes"))
            continue
        i.value = t
    insts[:] = [i for i in insts if i.value]
    by_writer: dict[int, set[str]] = {}
    for i in insts:
        if i.writer is not None and not i.copy:
            by_writer.setdefault(i.writer, set()).add(i.value)
    for i in insts:
        if i.writer is None:
            continue
        direct = by_writer.get(i.writer, set())
        if len(direct) > 1:
            dropped.append((i.write, f"its writer 0x{i.writer + BASE:x} is passed {sorted(direct)}"))
            i.value = ""
            continue
        i.writer_value = next(iter(direct)) if direct else UNSIGNED[i.width]
        if i.copy == (i.writer_value == i.value):
            dropped.append((i.write, "copies its value to another type, but not to its writer's" if i.copy
                            else "passes its value to a writer of another type"))
            i.value = ""
    insts[:] = [i for i in insts if i.value]
    return dropped


# --------------------------------------------------------------------------- what's written
@dataclass
class Plan:
    instances: list[Instance]
    reads: list[Read] = field(default_factory=list)
    write: set[int] = field(default_factory=set)  # the functions to define
    name: set[int] = field(default_factory=set)   # callees only named (a bool's over and add)

    def names(self) -> dict[int, str]:
        out = {}
        for i in self.instances:
            out[i.write] = write_name(i.write, i.value)
            out[i.check] = check_name(i.check)
            out[i.over] = over_name(i.over, i.value)
            out[i.add] = add_name(i.add, i.value)
            if i.writer is not None:
                out[i.writer] = writer_name(i.writer, i.writer_value)
        for r in self.reads:
            out[r.read] = read_name(r.read)
            out[r.reader] = reader_name(r.reader)
        return out

    def callees_only(self) -> set[int]:
        return {f for i in self.instances if i.writer is None for f in (i.over, i.add)}


def select(insts: list[Instance], rows: dict, hand: set[int], everything: bool = False,
           only: set[int] | None = None, reads: list[Read] | None = None) -> tuple[Plan, list[tuple[int, str]]]:
    plan = Plan(insts, list(reads or []))
    skipped = []
    callees = plan.callees_only()
    for f, n in plan.names().items():
        r = rows.get(f)
        if r is None or r.shield is None or r.scope != "common":
            skipped.append((f, "isn't a common function of both games"))
        elif f in hand:
            continue
        elif not (r.status == "U" and not r.name or r.name == n):
            skipped.append((f, f"is {r.status} {r.name or '(unnamed)'}"))
        elif f in callees:
            plan.name.add(f)
        elif everything or (only is not None and f in only) or r.status in KEPT:
            plan.write.add(f)
    return plan, skipped


# --------------------------------------------------------------------------- rendering
def _a(f: int) -> str:
    return f"0x{f + BASE:x}"


def _check(i: Instance) -> str:
    return f"bool {fn(i.check)}(Unk_13471e0_Store* self, const Unk_13471e0_Entry* entry)"


def _writer(i: Instance) -> str:
    return f"bool {fn(i.writer)}(Unk_24319f0* self, const {i.writer_value}& value)"


def _write(i: Instance) -> str:
    return f"bool {fn(i.write)}(Unk_13471e0_Store* self, const u32& key, const {i.value}& value)"


def _over(i: Instance) -> str:
    return f"bool {fn(i.over)}(Unk_13471e0_Store* self, Unk_13471e0_Entry* entry, const {i.value}& value)"


def _add(i: Instance) -> str:
    return f"bool {fn(i.add)}(Unk_13471e0_Store* self, const u32& key, const {i.value}& value)"


def _an(t: str) -> str:
    return f"an {t}" if t.startswith("s") else f"a {t}"


def _head(what: str, i: Instance, ktype: bool = True) -> list[str]:
    return [
        "// Scope: common",
        "//",
        f"// {what} (src/unsorted/Unk_1345aa0.h).",
        "// Written by tools/scalargen.py: regenerate, don't edit. Placeholder names:",
        "// rename them once the classes are known.",
        f'#include "{HEADER}"',
        "",
    ] + ([f"static const u8 kType = {i.type};", ""] if ktype else [])


def render_type(i: Instance, write: set[int]) -> str | None:
    """The test and the writer of a type, or None if neither is written."""
    writer = i.writer is not None and i.writer in write
    if i.check not in write and not writer:
        return None
    what = f"The test and the writer of a type-{i.type} value, {_an(i.writer_value)}" if i.writer is not None \
        else f"The test of a type-{i.type} value, {_an(i.value)}"
    out = _head(what, i)
    if i.check in write:
        out += [
            f"// {_a(i.check)}: whether a block is of the type.",
            f"{_check(i)} {{",
            "    return Unk_1345aa0_TypeOf(entry) == kType;",
            "}",
            "",
        ]
    if writer:
        out += [
            f"// {_a(i.writer)}: writes the type byte and the value.",
            f"{_writer(i)} {{",
            "    if (!Unk_1345aa0_CanWrite(self, sizeof(kType) + sizeof(value)))",
            "        return false;",
            "    Unk_1345aa0_WriteValue<u8>(self, kType);",
            f"    {i.writer_value} data = value;",
            "    Unk_1345aa0_Write(self, &data, sizeof(data));",
            "    return true;",
            "}",
            "",
        ]
    return "\n".join(out).rstrip("\n") + "\n"


def render_instance(i: Instance, write: set[int]) -> str | None:
    """The write, the over and the add of an instance, or None if none is written."""
    mine = [f for f in (i.write, i.over, i.add) if f in write and (i.writer is not None or f == i.write)]
    if not mine:
        return None
    out = _head(f"A write of a type-{i.type} value, {_an(i.value)}", i, i.over in mine or i.add in mine)
    out += [_check(i) + ";"]
    if i.writer is not None:
        out += [_writer(i) + ";"]
    out += [_over(i) + ";", _add(i) + ";", ""]
    if i.write in mine:
        out += [
            f"// {_a(i.write)}: writes the value, adding its block if it's not there.",
            f"{_write(i)} {{",
            "    nn::os::LockMutex(&self->field_78);",
            "    bool ok;",
            "    if (self->field_98.load()) {",
            "        if (self->field_58 != nullptr)",
            "            self->field_58->vf12();",
            "        ok = false;",
            "    } else if (Unk_13471e0_Entry* entry = self->Unk_Find(key)) {",
            f"        if (!{fn(i.check)}(self, entry) && self->field_58 != nullptr)",
            "            self->field_58->vf11(&key);",
            f"        ok = {fn(i.over)}(self, entry, value);",
            "    } else {",
            f"        ok = {fn(i.add)}(self, key, value);",
            "    }",
            "    nn::os::UnlockMutex(&self->field_78);",
            "    return ok;",
            "}",
            "",
        ]
    if i.over in mine:
        out += [
            f"// {_a(i.over)}: writes over the value's block.",
            f"{_over(i)} {{",
            "    nn::os::LockMutex(&self->field_78);",
            "    if (self->field_58 != nullptr)",
            "        self->field_58->vf6(entry);",
            "    bool ok = false;",
            "    if (self->Unk_Resize(entry, sizeof(kType) + sizeof(value))) {",
            "        Unk_24319f0 writer = Unk_13471e0_Store::Unk_Writer(entry);",
            f"        ok = {fn(i.writer)}(&writer, value);",
            "    }",
            "    nn::os::UnlockMutex(&self->field_78);",
            "    return ok;",
            "}",
            "",
        ]
    if i.add in mine:
        out += [
            f"// {_a(i.add)}: adds the value's block.",
            "// NON_MATCHING: as the store's Unk_13475a0 (src/unsorted/families/",
            "// Unk_13471e0.h): the original takes the address of field_78 again for",
            "// Unk_Sort's lock instead of reusing the outer lock's, and keeps the result in",
            "// w20, which lets the failure paths share their `mov w20, wzr`.",
            f"{_add(i)} {{",
            "    nn::os::LockMutex(&self->field_78);",
            "    if (self->field_58 != nullptr)",
            "        self->field_58->vf7(&key);",
            "    bool ok = false;",
            "    Unk_1347cd0_Result added = self->Unk_1347cd0(key, sizeof(kType) + sizeof(value));",
            "    if (Unk_13471e0_Entry* entry = added.field_0) {",
            "        Unk_24319f0 writer = Unk_13471e0_Store::Unk_Writer(entry);",
            f"        if ({fn(i.writer)}(&writer, value)) {{",
            "            self->Unk_Sort();",
            "            ok = true;",
            "        } else {",
            "            self->field_38->vf3(added.field_0->field_8, added.field_0->field_10);",
            "            self->field_8.pop_back();",
            "        }",
            "    }",
            "    nn::os::UnlockMutex(&self->field_78);",
            "    return ok;",
            "}",
            "",
        ]
    return "\n".join(out).rstrip("\n") + "\n"


def render_read(r: Read, write: set[int], reader_here: bool) -> str | None:
    """A read and (unless another read's file has it) its reader, or None if neither is written."""
    reader = reader_here and r.reader in write
    if r.read not in write and not reader:
        return None
    v = f"Unk_1345aa0_Value<{r.value}>"
    out = _head(f"A read of a type-{r.type} value, {_an(r.value)}", r, reader)
    out += [f"{v} {fn(r.reader)}(Unk_2431910* self);", ""]
    if r.read in write:
        out += [
            f"// {_a(r.read)}: reads the value, if its block is there.",
            f"{v} {fn(r.read)}(Unk_13471e0_Store* self, const u32& key) {{",
            "    nn::os::LockMutex(&self->field_78);",
            "    if (self->field_58 != nullptr)",
            "        self->field_58->vf5(&key);",
            f"    {v} result;",
            "    result.field_0 = false;",
            "    if (Unk_13471e0_Entry* entry = self->Unk_Find(key)) {",
            "        Unk_2431910 reader = Unk_13471e0_Store::Unk_Reader(entry);",
            f"        result = {fn(r.reader)}(&reader);",
            "    }",
            "    nn::os::UnlockMutex(&self->field_78);",
            "    return result;",
            "}",
            "",
        ]
    if reader:
        out += [
            f"// {_a(r.reader)}: reads the type byte and, if it's the type, the value.",
            f"{v} {fn(r.reader)}(Unk_2431910* self) {{",
            f"    {v} result;",
            "    result.field_0 = false;",
            f"    {r.value} value;",
            "    u8 type;",
            "    if (Unk_1345aa0_Read(self, &type, sizeof(type)) && type == kType) {",
            "        result.field_0 = Unk_1345aa0_Read(self, &value, sizeof(value));",
            "        result.field_value = value;",
            "    }",
            "    return result;",
            "}",
            "",
        ]
    return "\n".join(out).rstrip("\n") + "\n"


def files(plan: Plan) -> dict[str, str]:
    out = {}
    readers: set[int] = set()
    for r in plan.reads:
        text = render_read(r, plan.write, r.reader not in readers)
        readers.add(r.reader)
        if text is not None:
            out[f"Unk_{r.read:x}.cpp"] = text
    for i in plan.instances:
        if f"Unk_{i.check:x}.cpp" not in out:
            text = render_type(i, plan.write)
            if text is not None:
                out[f"Unk_{i.check:x}.cpp"] = text
        text = render_instance(i, plan.write)
        if text is not None:
            out[f"Unk_{i.write:x}.cpp"] = text
    return out


def declared_only(text: str) -> set[int]:
    """Addresses (relative to BASE) whose address comments in `text` are all
    above a declaration (the first line after the comment ends with `;`),
    none above a definition: hand-written files declare instances they call
    that way, and spawngen's `_hand` counts every address comment."""
    from units import ADDR_COMMENT

    lines = text.splitlines()
    decl: set[int] = set()
    defn: set[int] = set()
    for n, line in enumerate(lines):
        m = ADDR_COMMENT.match(line)
        if m is None:
            continue
        rest = next((s.strip() for s in lines[n + 1:] if s.strip() and not s.strip().startswith("//")), "")
        (decl if rest.endswith(";") and "{" not in rest else defn).add(int(m[1], 16) - BASE)
    return decl - defn


def hand_written() -> set[int]:
    """What hand-written sources define: spawngen's `_hand` without what they only declare."""
    import units
    from spawngen import _hand

    decl: set[int] = set()
    defn: set[int] = set()
    for top in ("src", "lib"):
        for p in sorted((ROOT / top).rglob("*")):
            rel = p.relative_to(ROOT).as_posix()
            if p.suffix not in units.SOURCE_SUFFIXES or units.is_generated(rel) \
                    or any(rel.startswith(d + "/") for d in units.UNSCANNED_DIRS) or not p.is_file():
                continue
            text = p.read_text(encoding="utf-8", errors="replace")
            only = declared_only(text)
            decl |= only
            defn |= {int(a, 16) - BASE for a in units.ADDR_COMMENT.findall(text)} - only
    return _hand() - (decl - defn)


# --------------------------------------------------------------------------- commands
def load():
    from common import load_module, read_functions_csv
    from shapes import shape

    rows = {r.sword: r for r in read_functions_csv() if r.sword is not None}
    x = Exe(load_module("sword")["image"], {a: r.sword_size for a, r in rows.items() if r.sword_size})
    want, n = shape(x.code(SEED)), x.sizes[SEED]
    insts, skipped = [], []
    for w in sorted(a for a, s in x.sizes.items() if s == n and shape(x.code(a)) == want):
        got = read_instance(x, w)
        (skipped.append((w, got)) if isinstance(got, str) else insts.append(got))
    skipped += assign_types(insts, {a: r.name for a, r in rows.items()})
    reads = []
    for f in sorted(a for a, s in x.sizes.items() if s in READ_SIZES):
        got = read_read(x, f)
        if isinstance(got, Read):
            reads.append(got)
        elif got is not None:
            skipped.append((f, got))
    type_reads(reads, insts)
    return insts, reads, skipped, rows


def type_reads(reads: list[Read], insts: list[Instance]) -> None:
    """A read's value has the type of its type byte's writer, else the width's unsigned type."""
    by_type = {i.type: i.writer_value for i in insts if i.writer is not None}
    for r in reads:
        t = by_type.get(r.type, UNSIGNED[r.width])
        r.value = t if TYPES[t][1] == r.width else UNSIGNED[r.width]


def cmd_write(args) -> None:
    from common import clang_format

    insts, reads, _, rows = load()
    only = {int(a, 16) - BASE for a in args.only.read_text(encoding="utf-8").split()} if args.only else None
    plan, _ = select(insts, rows, hand_written(), args.all, only, reads)
    OUT_DIR.mkdir(parents=True, exist_ok=True)
    for p in OUT_DIR.glob("*.cpp"):
        p.unlink()
    paths = []
    for name, text in sorted(files(plan).items()):
        path = OUT_DIR / name
        path.write_text(text, encoding="utf-8", newline="\n")
        paths.append(path)
    if paths and not clang_format(paths):
        print("clang-format isn't on PATH: format the written files before committing them", file=sys.stderr)
    names = plan.names()
    with open(args.names, "w", encoding="utf-8", newline="\n") as fh:
        fh.write("Name,Sword,Shield\n")
        for a in sorted(plan.write | plan.name):
            r = rows[a]
            fh.write(f"{names[a]},{r.sword_str},{r.shield_str}\n")
    adds = sorted(i.add for i in plan.instances if i.writer is not None and i.add in plan.write)
    print(f"{len(plan.write)} functions in {len(paths)} files ({len(plan.name)} callees only named);"
          f" names in {args.names}", file=sys.stderr)
    if adds:
        print("the adds are M (NON_MATCHING): " + " ".join(_a(a) for a in adds), file=sys.stderr)


def cmd_census(args) -> None:
    insts, reads, skipped, rows = load()
    plan, why = select(insts, rows, hand_written(), everything=True, reads=reads)
    print(f"{len(insts)} instances, {len({i.check for i in insts})} types, {len(reads)} reads; "
          f"writable: {len(plan.write)} functions")
    for i in insts:
        print(f"  {_a(i.write)} type {i.type:2} {i.value:4} -> {i.writer_value or '(inlined)':4}"
              f"{' copy' if i.copy else ''}  test {_a(i.check)} over {_a(i.over)} add {_a(i.add)}"
              + (f" writer {_a(i.writer)}" if i.writer is not None else ""))
    for r in reads:
        print(f"  {_a(r.read)} type {r.type:2} {r.value:4} read, reader {_a(r.reader)}")
    for a, reason in skipped + why:
        print(f"  not written: {_a(a)} {reason}")


def main(argv: list[str] | None = None) -> int:
    ap = argparse.ArgumentParser(description=__doc__, formatter_class=argparse.RawDescriptionHelpFormatter)
    sub = ap.add_subparsers(dest="cmd", required=True)
    sub.add_parser("census")
    w = sub.add_parser("write")
    w.add_argument("--names", type=Path, required=True, help="where to write the Name,Sword,Shield CSV")
    w.add_argument("--all", action="store_true", help="every candidate (a trial)")
    w.add_argument("--only", type=Path, help="addresses to write besides the kept ones")
    args = ap.parse_args(argv)
    if args.cmd == "write":
        cmd_write(args)
    else:
        cmd_census(args)
    return 0


if __name__ == "__main__":
    sys.exit(main())
