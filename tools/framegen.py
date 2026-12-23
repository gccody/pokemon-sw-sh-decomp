#!/usr/bin/env python3
"""Instances of gflnet3's framework object: one class template, ten instances.

    python tools/framegen.py census              # the instances, and how many of their functions match
    python tools/framegen.py names --out n.csv   # every instance's names (Name,Sword,Shield)
    python tools/framegen.py write               # src/gflnet3/src/p2p/framework/gen, and drop the old copies

gflnet3's framework object is a class template on gflib3's object
(src/gflnet3/src/p2p/framework/Unk_23b8128.h): ten of the game's network
sequences instantiate it (battle_logic, comp_organize, net_contents,
pokecamp). Their code is the same but for their vtables, their type
getters, the functions of the tasks' callables and the message type kept at
+0x88 (its deleter). The first instance (vtable 0x71023b8138) is written by
hand, src/battle/battle_logic/source/net/Unk_8990d0.cpp: an explicit
instantiation of the constructor (the vtable, every slot, the thunks and
the callables' functions come with it). This tool finds the others by their
vtable groups, the seed's layout (six vtables at the seed's offsets with its
slot counts, gflib3's object's slots 2-5 and the +0x70 base's empty slot
0), and reads from each:

- the constructor: the referrer of its primary vtable that isn't its D2;
- the message type's deleter: the D2's call at +0x1a0 (`Unk_<it>_Data`);
- the callables' four functions (invoke, dispose, copy, move), what slots
  10-12 load through the GOT, in address order.

Three instances' constructors (net_contents/nbr's) inline Unk_239a418's
constructor, which src/gflib3/Unk_5e2700.cpp defines out of line: their
files define it inline. Every instance's RequestCancelAll task invoker stays
M (the header says why).

`names` gives every function its name, the instance's parameter a
placeholder struct named after its constructor (`Unk_23b8128<Unk_8990d0>`).
`write` writes one file per instance, `gen/Unk_<constructor>.cpp`: the
message type, the parameter and the explicit instantiation, with every
function's address comment (one a line). It also takes out what the other
generators wrote of these functions before (typegen's vf_type, vtables.py's
slots, leafgen's callables' functions: `claims.drop`, `leafgen.drop_entries`)
and renames the type getters' statics in data/data_symbols.csv to the
template's. typegen.py and vtables.py leave what `written_addresses` lists
(these files' and the seed's) alone.
"""
from __future__ import annotations

import argparse
import csv
import struct
import sys
from dataclasses import dataclass, field
from pathlib import Path

sys.path.insert(0, str(Path(__file__).resolve().parent))
from common import BASE, ROOT  # noqa: E402

OUT_DIR = ROOT / "src" / "gflnet3" / "src" / "p2p" / "framework" / "gen"
SEED_FILE = ROOT / "src" / "battle" / "battle_logic" / "source" / "net" / "Unk_8990d0.cpp"
HEADER = "gflnet3/src/p2p/framework/Unk_23b8128.h"
TEMPLATE = "Unk_23b8128"
SEED = 0x23B8138                      # the first instance's primary vtable (address point, relative)
OFFSETS = (0, -72, -80, -96, -104, -112)
SLOTS = (14, 6, 3, 2, 4, 2)
D2_DELETER_CALL = 0x1A0               # the D2's call of the message type's deleter
TASK_SLOTS = {10: "vf3", 11: "vf1", 12: "vf2"}  # the slots that make tasks, and their handler

FP = "N6gflnet3p2p9framework2pb"
HANDLERS = {
    "vf3": f"3vf3ERK{FP}20RequestForcedProceedEm",
    "vf1": f"3vf1ERK{FP}13RequestCancelEm",
    "vf2": f"3vf2ERK{FP}16RequestCancelAllEm",
    "vf0": f"3vf0ERK{FP}14CancelAcceptedEm",
}
MESSAGES = {"vf3": "RequestForcedProceed", "vf1": "RequestCancel", "vf2": "RequestCancelAll",
            "vf0": "CancelAccepted"}
OPS = ("DoInvoke", "DoDispose", "DoCopy", "DoMove")
OP_TAIL = {"DoInvoke": "EEbPv", "DoDispose": "EEvPv", "DoCopy": "EEvPKvPv", "DoMove": "EEvPKvPv"}

# Functions every instance shares, emitted once (the seed's TU): named with the seed.
ARRAY = "16Unk_899e80_ArrayINSt3__110unique_ptrI16Unk_23b8128_Task19Unk_23f4660_DeleterEEE"
SHARED = {
    0x89A0F0: "_ZNK19Unk_23f4660_DeleterclI18Unk_6b8ad0_MessageI15Unk_89a0f0_DataEEEvPT_",
    0x899E80: f"_ZN{ARRAY}10Unk_899e80IPS4_EEvS7_mS7_mT_",
    0x89A460: f"_ZN{ARRAY}10Unk_89a460EPS4_mS6_mOS4_",
    0x89A310: f"_ZN{ARRAY}9push_backEOS4_",
}


def mangled(name: str) -> str:
    return f"{len(name)}{name}"


def instance_class(traits: str) -> str:
    """The instance's class as it appears in a nested name: `11Unk_23b8128I10Unk_8990d0E`."""
    return f"{mangled(TEMPLATE)}I{mangled(traits)}E"


def type_statics(cls: str) -> tuple[str, str]:
    """A class's type getter's static and its guard (as typegen.py names them)."""
    return f"_ZZN{cls}11Unk_GetTypeEvE4type", f"_ZGVZN{cls}11Unk_GetTypeEvE4type"


@dataclass
class Instance:
    vtables: list                       # vtables.Vtable, by OFFSETS
    ctor: int                           # relative to BASE, as every address here
    data_deleter: int
    inlines_base_ctor: bool = False     # its constructor is bigger than the seed's: Unk_239a418's inlined
    ops: dict[str, tuple[int, int, int, int]] = field(default_factory=dict)  # handler -> invoke, dispose, copy, move

    @property
    def group(self) -> int:
        return self.vtables[0].addr

    @property
    def traits(self) -> str:
        return f"Unk_{self.ctor:x}"

    @property
    def data(self) -> str:
        return f"Unk_{self.data_deleter:x}_Data"

    @property
    def placeholder(self) -> str:
        """The class tools/vtables.py names after its primary vtable."""
        return f"Unk_{self.vtables[0].start:x}"


def names(inst: Instance) -> list[tuple[str, int]]:
    """(mangled name, relative address) of an instance's functions."""
    cls = instance_class(inst.traits)
    p = [v.slots for v in inst.vtables]
    out = [
        (f"_ZN{cls}C2EP21Unk_239a418_Allocatorh", inst.ctor),
        (f"_ZN{cls}D2Ev", p[0][0]), (f"_ZN{cls}D0Ev", p[0][1]), (f"_ZN{cls}7vf_typeEv", p[0][6]),
        (f"_ZN{cls}3vf1Ev", p[0][7]), (f"_ZN{cls}3vf8Ev", p[0][8]), (f"_ZN{cls}3vf9ERKm", p[0][9]),
        (f"_ZN{cls}{HANDLERS['vf3']}", p[0][10]), (f"_ZN{cls}{HANDLERS['vf1']}", p[0][11]),
        (f"_ZN{cls}{HANDLERS['vf2']}", p[0][12]), (f"_ZN{cls}{HANDLERS['vf0']}", p[0][13]),
        (f"_ZThn72_N{cls}D1Ev", p[1][0]), (f"_ZThn72_N{cls}D0Ev", p[1][1]), (f"_ZThn72_N{cls}7vf_typeEv", p[1][5]),
        (f"_ZThn80_N{cls}7vf_typeEv", p[2][0]), (f"_ZThn80_N{cls}D1Ev", p[2][1]), (f"_ZThn80_N{cls}D0Ev", p[2][2]),
        (f"_ZThn96_N{cls}3vf8Ev", p[3][0]), (f"_ZThn96_N{cls}3vf9ERKm", p[3][1]),
        (f"_ZThn104_N{cls}{HANDLERS['vf0']}", p[4][0]), (f"_ZThn104_N{cls}{HANDLERS['vf1']}", p[4][1]),
        (f"_ZThn104_N{cls}{HANDLERS['vf2']}", p[4][2]), (f"_ZThn104_N{cls}{HANDLERS['vf3']}", p[4][3]),
        (f"_ZThn112_N{cls}3vf1Ev", p[5][1]),
        (f"_ZNK19Unk_23f4660_DeleterclI18Unk_6b8ad0_MessageI{mangled(inst.data)}EEEvPT_", inst.data_deleter),
    ]
    for handler, addrs in inst.ops.items():
        for op, a in zip(OPS, addrs):
            out.append((f"_ZN16Unk_23b8128_Task{mangled(op)}IZN{cls}{HANDLERS[handler]}EUlvE_{OP_TAIL[op]}", a))
    return out


# --------------------------------------------------------------------------- reading the executable
def same_layout(group: list, seed: list) -> bool:
    """A vtable group laid out as the seed's: the offsets, the slot counts,
    gflib3's object's slots 2-5 and the +0x70 base's slot 0."""
    if [v.offset_to_top for v in group] != list(OFFSETS) or [len(v.slots) for v in group] != list(SLOTS):
        return False
    return group[0].slots[2:6] == seed[0].slots[2:6] and group[5].slots[0] == seed[5].slots[0]


def bl_target(img: bytes, at: int) -> int | None:
    w = struct.unpack_from("<I", img, at)[0]
    if w >> 26 not in (0x25, 0x05):
        return None
    return at + ((((w & 0x3FFFFFF) ^ 0x2000000) - 0x2000000) * 4)


def got_functions(m, f: int) -> list[int]:
    """The functions a function loads through the GOT (adrp + ldr), in address order."""
    from nx.refs import decode

    out = set()
    for _, w, _, t in decode(m.img, f, m.sizes[f]):
        if t is not None and (w & 0x3B000000) == 0x39000000 and m.got.get(t) in m.sizes:
            out.add(m.got[t])
    return sorted(out)


def find_instances(m) -> list[Instance]:
    groups: dict[int, list] = {}
    for v in m.vtables:
        groups.setdefault(v.group, []).append(v)
    seed = sorted(groups[SEED], key=lambda v: -v.offset_to_top)
    out = []
    for g in sorted(groups):
        vs = sorted(groups[g], key=lambda v: -v.offset_to_top)
        if not same_layout(vs, seed):
            continue
        d2 = vs[0].slots[0]
        ctors = sorted(r for r in vs[0].referrers if r != d2)
        deleter = bl_target(m.img, d2 + D2_DELETER_CALL)
        if len(ctors) != 1 or deleter is None:
            continue
        inst = Instance(vs, ctors[0], deleter)
        seed_ctor = next(iter(sorted(r for r in seed[0].referrers if r != seed[0].slots[0])), None)
        inst.inlines_base_ctor = seed_ctor is not None and m.sizes.get(ctors[0]) != m.sizes.get(seed_ctor)
        for slot, handler in TASK_SLOTS.items():
            ops = got_functions(m, vs[0].slots[slot])
            if len(ops) != 4:
                break
            inst.ops[handler] = tuple(ops)
        else:
            out.append(inst)
    return out


def shield_of(rows: dict[int, object], a: int) -> int | None:
    r = rows.get(a)
    return r.shield if r is not None else None


# --------------------------------------------------------------------------- files
def written_addresses(out_dir: Path = OUT_DIR, seed_file: Path = SEED_FILE) -> set[int]:
    """The functions the instances' files (and the seed's) define, relative to
    BASE: every address of the lines that start with an address comment."""
    import re

    line_re = re.compile(r"^// (?:sword:? ?)?0x71[0-9a-f]{8}\b", re.I)
    addr_re = re.compile(r"(?<!shield )0x(71[0-9a-f]{8})\b", re.I)
    files = [*sorted(out_dir.glob("*.cpp"))] if out_dir.exists() else []
    if seed_file.exists():
        files.append(seed_file)
    out = set()
    for p in files:
        for ln in p.read_text(encoding="utf-8").splitlines():
            if line_re.match(ln):
                out |= {int(a, 16) - BASE for a in addr_re.findall(ln)}
    return out


# Unk_239a418's constructor, for the instances that inline it.
INLINE_BASE_CTOR = [
    "// The object's constructor, inline in this TU. 0x710102a330 makes an object's",
    "// handle and holds it in `handle`, the owner being its interface at +0x50.",
    "void Unk_102a330(Unk_239a418_Ref<Unk_239a418_Handle>* handle, Unk_239a498* owner);",
    "",
    "inline Unk_239a418::Unk_239a418() {",
    "    Unk_102a330(&m_handle, this);",
    "}",
    "",
]


def address_line(a: int, shield: int | None, name: str) -> str:
    s = f"// 0x{a + BASE:x}"
    if shield is not None and shield != a:
        s += f" (shield 0x{shield + BASE:x})"
    return f"{s} {name}"


def render(inst: Instance, area: str, rows: dict, declared_data: set[str]) -> str:
    """An instance's file. `declared_data`: message types another instance's
    file declares too (instances may share one): each file declares its own."""
    lines = [
        "// Scope: common",
        "//",
        f"// gflnet3's framework object's instance in {area} (vtable 0x{inst.group + BASE:x}), written by",
        "// tools/framegen.py from its vtables (generated: rewrite, don't edit). Placeholder",
        "// names: rename once the classes are known.",
        "#include <types.h>",
        "",
        f'#include "{HEADER}"',
        "",
        *(INLINE_BASE_CTOR if inst.inlines_base_ctor else []),
        f"// The message it keeps at +0x88 (its deleter is 0x{inst.data_deleter + BASE:x}).",
        f"class {inst.data} {{",
        "public:",
        f"    virtual ~{inst.data}();",
        "};",
        "",
        f"struct {inst.traits} {{",
        f"    using Data = {inst.data};",
        "};",
        "",
    ]
    cls = f"{TEMPLATE}<{inst.traits}>"
    for name, a in sorted(names(inst), key=lambda x: x[1]):
        lines.append(address_line(a, shield_of(rows, a), demangled_hint(name, cls)))
    lines.append(f"template {cls}::{TEMPLATE}(Unk_239a418_Allocator* allocator, u8 arg);")
    return "\n".join(lines) + "\n"


def demangled_hint(name: str, cls: str) -> str:
    """A short description of a function for its address comment."""
    thunk = ""
    if name.startswith("_ZThn"):
        thunk = f"(+0x{int(name[5:name.index('_', 5)]):x}) "
    for key, text in (("C2E", "constructor"), ("D2Ev", "D2"), ("D1Ev", "D1"), ("D0Ev", "D0"),
                      ("7vf_type", "vf_type"), ("DeleterclI", "the message's deleter")):
        if key in name and "Unk_23b8128_Task" not in name:
            return f"{thunk}{text}"
    for op in OPS:
        if f"{mangled(op)}I" in name:
            handler = next(h for h, m in HANDLERS.items() if m in name)
            return f"{handler}'s task: {op}"
    for h, m in HANDLERS.items():
        if m in name:
            return f"{thunk}{h} ({MESSAGES[h]})"
    for key, text in (("10Unk_899e80I", "Unk_899e80_Array::Unk_899e80 (reserve's)"),
                      ("10Unk_89a460E", "Unk_899e80_Array::Unk_89a460 (push_back's)"),
                      ("9push_back", "Unk_899e80_Array::push_back")):
        if key in name:
            return text
    for slot in ("3vf1Ev", "3vf8Ev", "3vf9ERKm"):
        if slot in name:
            return f"{thunk}{slot[1:4]}"
    return name


def rename_type_statics(path: Path, renames: dict[str, str]) -> int:
    """Rename data symbols in data/data_symbols.csv (the type getters'
    statics, typegen's names to the template's). The rows keep their place."""
    if not path.exists():
        return 0
    text = path.read_text(encoding="utf-8")
    rows = list(csv.reader(text.splitlines()))
    n = 0
    for r in rows[1:]:
        if len(r) >= 4 and r[3] in renames:
            r[3] = renames[r[3]]
            n += 1
    if n:
        out = "\n".join(",".join(r) for r in rows) + "\n"
        path.write_text(out, encoding="utf-8", newline="\n")
    return n


# --------------------------------------------------------------------------- commands
def load():
    import vtables as vt
    from common import read_functions_csv

    m = vt.load("sword")
    rows = {f.sword: f for f in read_functions_csv() if f.sword is not None}
    return m, rows


def cmd_census(args) -> int:
    m, rows = load()
    insts = find_instances(m)
    for inst in insts:
        ns = names(inst)
        status = "".join(rows[a].status if a in rows else "?" for _, a in ns)
        print(f"0x{inst.group + BASE:x}  {inst.traits:<12} {inst.data:<18} {m.area_of(inst.ctor) or '?':<28} "
              f"{status.count('O')}/{len(ns)} O")
    print(f"{len(insts)} instances")
    return 0


def all_names(m, rows) -> list[tuple[str, int, int | None]]:
    out = []
    insts = find_instances(m)
    for inst in insts:
        for n, a in names(inst):
            out.append((n, a, shield_of(rows, a)))
    if any(i.group == SEED for i in insts):
        for a, n in SHARED.items():
            out.append((n, a, shield_of(rows, a)))
    return out


def cmd_names(args) -> int:
    m, rows = load()
    out = all_names(m, rows)
    with open(args.out, "w", newline="", encoding="utf-8") as fh:
        fh.write("Name,Sword,Shield\n")
        for n, a, s in out:
            fh.write(f"{n},0x{a + BASE:x},{'' if s is None else f'0x{s + BASE:x}'}\n")
    print(f"{len(out)} names in {args.out}")
    return 0


def cmd_write(args) -> int:
    import claims
    import leafgen
    import typegen

    m, rows = load()
    insts = find_instances(m)
    OUT_DIR.mkdir(parents=True, exist_ok=True)
    keep = set()
    for inst in insts:
        if inst.group == SEED:
            continue
        p = OUT_DIR / f"{inst.traits}.cpp"
        p.write_text(render(inst, m.area_of(inst.ctor) or "the game", rows, set()), encoding="utf-8",
                     newline="\n")
        keep.add(p)
    for p in OUT_DIR.glob("*.cpp"):
        if p not in keep:
            p.unlink()
    print(f"wrote {len(keep)} files in {OUT_DIR.relative_to(ROOT).as_posix()}")

    # What the other generators wrote of these functions goes.
    addrs = {a + BASE for inst in insts for _, a in names(inst)} | {a + BASE for a in SHARED}
    for out_dir in (typegen.OUT_DIR, typegen.VIRTUAL_DIR):
        for rel in claims.drop(addrs, out_dir):
            print(f"{rel}: dropped the instances' functions")
    for p, dropped in sorted(leaf_copies(addrs).items()):
        new = leafgen.drop_entries(p.read_text(encoding="utf-8"), dropped)
        if new is None:
            p.unlink()
        else:
            p.write_text(new, encoding="utf-8", newline="\n")
        print(f"{p.relative_to(ROOT).as_posix()}: dropped " + " ".join(f"0x{a:x}" for a in sorted(dropped)))

    renames = {}
    for inst in insts:
        old = type_statics(mangled(inst.placeholder))
        new = type_statics(instance_class(inst.traits))
        renames.update(zip(old, new))
    n = rename_type_statics(ROOT / "data" / "data_symbols.csv", renames)
    print(f"renamed {n} data symbols")
    return 0


def leaf_copies(addrs: set[int]) -> dict[Path, set[int]]:
    import leafgen

    out: dict[Path, set[int]] = {}
    for a, p in leafgen.written().items():
        if a in addrs:
            out.setdefault(p, set()).add(a)
    return out


def main(argv: list[str] | None = None) -> int:
    ap = argparse.ArgumentParser(description=__doc__, formatter_class=argparse.RawDescriptionHelpFormatter)
    sub = ap.add_subparsers(dest="cmd", required=True)
    sub.add_parser("census")
    p = sub.add_parser("names")
    p.add_argument("--out", required=True)
    sub.add_parser("write")
    args = ap.parse_args(argv)
    return {"census": cmd_census, "names": cmd_names, "write": cmd_write}[args.cmd](args)


if __name__ == "__main__":
    sys.exit(main())
