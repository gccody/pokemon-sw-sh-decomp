#!/usr/bin/env python3
"""Write gflib3's factories of the classes whose constructor isn't inlined.

    python tools/newgen.py scan                                     # what it can write, and why not
    python tools/newgen.py write --names n.csv [--only keep.txt]    # src/gflib3/new

`Unk_New::Create<T>` (src/gflib3/Unk_New.h) makes a T on gflib3's root
class (Unk_236d378): it allocates sizeof(T) from an allocator made the
thread's current one, constructs T and records the allocation in it. When
T's constructor is defined in another TU, the factory keeps the call, and
LLVM's call site splitting gives it two of everything after the test of
the allocation: the constructor's call and the record with the allocation,
and both again with a null pointer, the record's stores at constant
addresses. tools/familygen.py writes the factories whose constructor is
inlined; this tool writes these, about 290.

A factory is a U function (or one an earlier write wrote) whose code is

- first a call of nn::os::GetTlsValue (the allocator stack's push),
- the allocation, a virtual call with `mov w1, #<size>` and `mov w2,
  #<alignment>` (8 or 16),
- two calls of one function C, T's constructor: one with the allocation in
  x0, one after `mov x0, xzr`, with no other register set up, or both with
  one constant in w1 (`mov w1, wzr` or `#<n>`): a default argument, evaluated
  in the factory. It is a u8 when C is named `C2Eh`, or (unnamed) when C
  passes w1 untouched to a first call named `C2Eh`, its base's constructor
  (the camp's classes on Unk_241b640). Other arguments are left out,
- or one call of C, when C takes Unk_239a418_Ref<Unk_239a418>s by value: a
  constructor with such parameters isn't split (its arguments are the
  temporaries moved out of the factory's references, made before the
  call). The factory saves x2.. (the references), moves each one's
  pointer to a stack slot it clears, passes the slots in x1.. and drops
  them after the call; the ref count is in the name (Create<T, Ref, ...>),
- after the first call, only the record: `stp x20, x21, [x21, #<o>]` and the
  size and alignment stored after it (o - 8 is where T's Unk_236d378 is: 0,
  or 16 after another base of T's). A store of a vptr there means the
  constructor was inlined after its base's: familygen's.

T is named after its vtable, `Unk_<_ZTV's address>` as tools/vtables.py
names classes: the vptr C stores at the object's start last (the ones
before it are its bases'). A factory or constructor named already must name
that class. T is declared with what the factory needs: on Unk_236d378 (after
a placeholder base of that many bytes when it isn't first), alignas(16) for
a 16-aligned allocation, bytes to its size, and its default constructor,
which stays undeclared here (another TU defines it), the one taking
the u8 with its default, or the one taking the references. Each factory
is an explicit instantiation:

    template Unk_23aa4b8* Unk_New::Create<Unk_23aa4b8>(Unk_239a418_Allocator*);

`write` puts the factories of one static-initialiser segment
(tools/segments.py) in one file, src/gflib3/new/Unk_<first>.cpp, and writes
the factories' names and their constructors' (Name,Sword,Shield) for
`funcs.py name --from-file`. A trial: `write` (every candidate), name,
check.py, then `write --only` with the addresses that matched.
"""
from __future__ import annotations

import argparse
import re
import struct
import sys
from collections import Counter
from dataclasses import dataclass
from pathlib import Path

sys.path.insert(0, str(Path(__file__).resolve().parent))
from common import BASE, ROOT  # noqa: E402

OUT_DIR = ROOT / "src" / "gflib3" / "new"
GET_TLS = 0x17E9010   # nn::os::GetTlsValue (PLT): the allocator stack's slot
ABORT = 0x17E8FE0     # abort (PLT): the allocator stack's overflow
ROOT_DSIZE = 0x44     # Unk_236d378's data size: a derived class's members start there
FACTORY_NAME = "_ZN7Unk_New6CreateI{cls}J{pack}EEEPT_P21Unk_239a418_AllocatorDpOT0_"
REF = "Unk_239a418_Ref<Unk_239a418>"
REF_CODE = "15Unk_239a418_RefI11Unk_239a418E"   # its mangling; later ones are substitutions
XZR = 31


class Refused(Exception):
    """What the generator doesn't write, with the reason scan counts."""


@dataclass(frozen=True)
class Factory:
    addr: int       # Sword offset
    size: int       # sizeof(T)
    align: int      # alignof(T)
    ctor: int       # Sword offset of T's constructor
    base: int       # where T's Unk_236d378 is
    arg: int | None = None  # the constant both calls pass in w1, if any
    refs: int = 0   # references the constructor takes by value, moved in from the factory's arguments


@dataclass(frozen=True)
class Entry:
    factory: Factory
    cls: str
    row: object      # the factory's functions.csv row
    ctor_row: object  # the constructor's


def _len_name(cls: str) -> str:
    return f"{len(cls)}{cls}"


def factory_name(cls: str, refs: int = 0) -> str:
    """Create<T>'s name; `refs`: references passed on to T's constructor (S4_ is the first one's type)."""
    return FACTORY_NAME.format(cls=_len_name(cls), pack=(REF_CODE + "S4_" * (refs - 1)) if refs else "")


def ctor_name(cls: str, params: str = "v") -> str:
    """T's constructor (the C2: check.py takes a C1 call for its row),
    `params` its parameters as the name spells them: v, or h for the u8."""
    return f"_ZN{_len_name(cls)}C2E{params}"


# --------------------------------------------------------------------------- reading the code

def _imm(s: str) -> int:
    return int(s.lstrip("#"), 0)


def _writes_argument(mn: str, op: str) -> bool:
    """Whether an instruction sets an argument register other than x0."""
    if mn.startswith(("st", "b", "cb", "tb", "ret")):
        return False
    return bool(re.match(r"[wx][1-7],", op))


def _params(f: Factory) -> str:
    """How T's constructor's name spells its parameters (S2_: the first reference's type)."""
    if f.refs:
        return REF_CODE + "S2_" * (f.refs - 1)
    return "v" if f.arg is None else "h"


def passes_u8(ins: list[tuple[int, str, str]], name_of) -> bool:
    """Whether a constructor (`ins` as parse_factory's) passes w1 untouched
    to its first call, and that is a constructor taking a u8 (`name_of`:
    Sword offset -> name, "" for none)."""
    for _, mn, op in ins:
        if mn == "bl":
            return re.fullmatch(r"_ZN\d+\w+C[12]Eh", name_of(_imm(op) - BASE) or "") is not None
        if mn.startswith(("st", "b", "cb", "tb", "ret")):
            continue
        dests = op.split("[")[0].split(", ")[:2 if mn == "ldp" else 1]
        if any(d in ("w1", "x1") for d in dests):
            return False
    return False


def _setup(ins: list[tuple[int, str, str]], k: int) -> list[tuple[str, str]]:
    """The instructions before the call at k, back to the previous call or branch."""
    out = []
    j = k - 1
    while j > 0 and not ins[j][1].startswith(("b", "cb", "ret")):
        out.append(ins[j][1:])
        j -= 1
    return out


def parse_factory(addr: int, ins: list[tuple[int, str, str]]) -> Factory:
    """A factory of this shape (`ins`: capstone's address, mnemonic, operands), else Refused."""
    calls = [(k, _imm(op) - BASE) for k, (_, mn, op) in enumerate(ins) if mn == "bl"]
    if not calls or calls[0][1] != GET_TLS:
        raise Refused("not a factory")
    blr = next((k for k, (_, mn, _) in enumerate(ins) if mn == "blr"), None)
    if blr is None:
        raise Refused("not a factory")
    size = align = None
    for _, mn, op in ins[max(0, blr - 4):blr]:
        m = re.fullmatch(r"w([12]), (#\S+)", op) if mn == "mov" else None
        if m and m.group(1) == "1":
            size = _imm(m.group(2))
        elif m:
            align = _imm(m.group(2))
    if size is None or align is None:
        raise Refused("not a factory")
    if align not in (8, 16):
        raise Refused(f"aligned to {align}")
    ctors = [(k, t) for k, t in calls[1:] if t != ABORT]
    if len(ctors) == 1:
        return _parse_ref_factory(addr, ins, ctors[0], size, align)
    if len(ctors) != 2 or ctors[0][1] != ctors[1][1]:
        raise Refused("not one function called twice")
    ctor = ctors[0][1]
    setups = {k: _setup(ins, k) for k, _ in ctors}
    null = [k for k, s in setups.items() if ("mov", "x0, xzr") in s]
    if len(null) != 1:
        raise Refused("no call on a null pointer")
    full = next(k for k in setups if k != null[0])
    # nothing but x0 set up for either call, or one constant in w1 for both
    writes = [sorted((mn, op) for mn, op in s if _writes_argument(mn, op)) for s in setups.values()]
    arg = None
    if any(writes):
        m = re.fullmatch(r"w1, (wzr|#\S+)", writes[0][0][1]) if len(writes[0]) == 1 else None
        if writes[0] != writes[1] or writes[0][0][0] != "mov" or m is None:
            raise Refused("its constructor takes arguments")
        arg = 0 if m.group(1) == "wzr" else _imm(m.group(1))
        if not 0 <= arg <= 0xFF:
            raise Refused("its constructor takes arguments")
    # after the call with the allocation: the record, and nothing else stored
    record = []
    for _, mn, op in ins[full + 1:]:
        if mn in ("b", "ret") or mn.startswith(("ldp", "ldr")):
            break
        if mn in ("mov", "orr"):
            continue
        m = re.fullmatch(r"(x\d+), (x\d+), \[x21, #(\S+)\]", op) if mn == "stp" else None
        if m is None:
            raise Refused("more than the record after its constructor")
        record.append((m.group(1), m.group(2), _imm(m.group(3))))
    if len(record) != 2 or record[0][:2] != ("x20", "x21") or record[1][2] != record[0][2] + 0x10:
        raise Refused("not the record after its constructor")
    base = record[0][2] - 8
    if base < 0 or base % 8:
        raise Refused(f"its root at {base:#x}")
    if size % align or size < base + ROOT_DSIZE:
        raise Refused(f"size {size:#x}")
    return Factory(addr, size, align, ctor, base, arg)


def _record_base(ins: list[tuple[int, str, str]], size: int, align: int) -> int:
    """Where T's Unk_236d378 is, from the record's two stp (`stp x20, x21,
    [x21, #o]` and the size and alignment 0x10 after it), else Refused."""
    stps = [re.fullmatch(r"(x\d+), (x\d+), \[x21, #(\S+)\]", op) for _, mn, op in ins if mn == "stp"]
    stps = [(m.group(1), m.group(2), _imm(m.group(3))) for m in stps if m]
    if len(stps) != 2 or stps[0][:2] != ("x20", "x21") or stps[1][2] != stps[0][2] + 0x10:
        raise Refused("not the record after its constructor")
    base = stps[0][2] - 8
    if base < 0 or base % 8:
        raise Refused(f"its root at {base:#x}")
    if size % align or size < base + ROOT_DSIZE:
        raise Refused(f"size {size:#x}")
    return base


def _parse_ref_factory(addr: int, ins: list[tuple[int, str, str]], call: tuple[int, int], size: int,
                       align: int) -> Factory:
    """A factory whose constructor takes references by value: one call, not
    split (the references, moved from the factory's arguments into temporaries
    right before it, make it too costly to copy), each temporary dropped
    after it, then the record."""
    k, ctor = call
    saved = {}                                    # callee-saved register -> the argument it keeps
    for _, mn, op in ins[:k]:
        m = re.fullmatch(r"x(\d+), x([2-7])", op) if mn == "mov" else None
        if m and int(m.group(1)) >= 19:
            saved[int(m.group(1))] = int(m.group(2))
    j = k - 1
    while j > 0 and not ins[j][1].startswith(("b", "cb", "ret")) and ins[j][1] != "blr":
        j -= 1
    loaded, slots, params, cleared = {}, {}, {}, set()
    for _, mn, op in ins[j + 1:k]:
        m = re.fullmatch(r"(x\d+|xzr), \[x(\d+)\]", op)
        if mn == "ldr" and m and int(m.group(2)) in saved:
            loaded[m.group(1)] = saved[int(m.group(2))]
        elif mn == "str" and m and m.group(1) == "xzr" and int(m.group(2)) in saved:
            cleared.add(saved[int(m.group(2))])
        elif mn == "str" and (m := re.fullmatch(r"(x\d+), \[sp, #(\S+)\]", op)) and m.group(1) in loaded:
            slots[_imm(m.group(2))] = loaded[m.group(1)]
        elif mn == "add" and (m := re.fullmatch(r"x([1-7]), sp, #(\S+)", op)):
            params[int(m.group(1))] = _imm(m.group(2))
        elif mn == "mov" and op.startswith(("x0, x", "w8,", "x8,")):
            continue
        elif _writes_argument(mn, op) or mn in ("bl", "blr"):
            raise Refused("not one function called twice")
    refs = len(params)
    if not refs or sorted(params) != list(range(1, refs + 1)) or cleared != set(range(2, refs + 2)) or any(
            slots.get(params[n]) != n + 1 for n in params):
        raise Refused("not one function called twice")
    after = [(a, mn, op) for a, mn, op in ins[k + 1:]]
    drops = sum(1 for _, mn, op in after if mn == "str" and re.fullmatch(r"xzr, \[sp, #\S+\]", op))
    if drops != refs:
        raise Refused("more than the references dropped after its constructor")
    return Factory(addr, size, align, ctor, _record_base(after, size, align), refs=refs)


def _sext(v: int, bits: int) -> int:
    return v - (1 << bits) if v & (1 << (bits - 1)) else v


def own_vtable(addr: int, code: bytes, got: dict[int, int]) -> int | None:
    """The address point of the vptr a constructor stores at its object's
    start last (its own: its bases' come first), from `adrp ; ldr` (a GOT
    slot, `got`: slot -> address) or `adrp ; add`, then `add #0x10`.
    Addresses are Sword offsets; None if it stores none."""
    regs: dict[int, tuple] = {0: ("this",)}
    last = None
    for i in range(len(code) // 4):
        w = struct.unpack_from("<I", code, 4 * i)[0]
        pc = addr + 4 * i
        rd, rn = w & 31, (w >> 5) & 31
        if (w & 0x9F000000) == 0x90000000:                    # adrp
            imm = ((w >> 5) & 0x7FFFF) << 2 | (w >> 29) & 3
            regs[rd] = ("page", ((pc + BASE) & ~0xFFF) + (_sext(imm, 21) << 12) - BASE)
        elif (w & 0xFFC00000) == 0xF9400000:                  # ldr x, [x, #imm]
            src = regs.get(rn)
            slot = src[1] + ((w >> 10) & 0xFFF) * 8 if src and src[0] == "page" else None
            regs[rd] = ("addr", got[slot]) if slot in got else None
        elif (w & 0xFF800000) == 0x91000000:                  # add x, x, #imm
            imm = ((w >> 10) & 0xFFF) << (12 * ((w >> 22) & 1))
            src = regs.get(rn)
            if src and src[0] == "page":
                regs[rd] = ("addr", src[1] + imm)
            elif src and src[0] == "addr":
                regs[rd] = ("addr", src[1] + imm)
            else:
                regs[rd] = None
        elif (w & 0xFFE0FFE0) == 0xAA0003E0:                  # mov x, x
            regs[rd] = regs.get((w >> 16) & 31)
        elif (w & 0xFFC00000) == 0xF9000000:                  # str x, [x, #imm]
            v = regs.get(rd)
            if regs.get(rn) == ("this",) and not (w >> 10) & 0xFFF and v and v[0] == "addr":
                last = v[1]
        elif (w & 0xFFC00000) == 0xA9000000:                  # stp x, x, [x, #imm]
            v = regs.get(rd)
            if regs.get(rn) == ("this",) and not (w >> 15) & 0x7F and v and v[0] == "addr":
                last = v[1]
        elif (w & 0xFC000000) == 0x94000000:                  # bl: x0-x18 are the callee's
            for r in range(19):
                regs.pop(r, None)
        elif (w & 0x3A000000) == 0x38000000 or (w & 0x3A000000) == 0x28000000:
            if not (w >> 22) & 1:                             # a store (or pair): writes no register
                continue
            regs.pop(rd, None)                                # a load: its register(s)
            if (w & 0x3A000000) == 0x28000000:
                regs.pop((w >> 10) & 31, None)
        elif rd != XZR:
            regs.pop(rd, None)
    return last


def class_of(point: int | None, img: bytes) -> str:
    """The placeholder name of the class whose vtable's address point that
    is (Sword offset), else Refused: a vtable starts with a zero
    offset-to-top and (no RTTI in Game Freak's code) a zero typeinfo."""
    if point is None:
        raise Refused("its constructor stores no vptr at its start")
    start = point - 16
    if start < 0 or img[start:start + 16] != bytes(16):
        raise Refused("its vptr isn't a vtable's of no RTTI")
    return f"Unk_{start:x}"


def name_class(name: str, kind: str, params: str = "v") -> str | None:
    """The class a factory's or constructor's name has, None if it has none
    (a constructor's must spell `params`, as ctor_name), "?" if another."""
    if not name:
        return None
    pattern = r"_ZN7Unk_New6CreateI(\d+)(\w+?)JEEE.*" if kind == "factory" else rf"_ZN(\d+)(\w+?)C[12]E{params}"
    m = re.fullmatch(pattern, name)
    if m is None or len(m.group(2)) != int(m.group(1)):
        return "?"
    return m.group(2)


# --------------------------------------------------------------------------- the source

def declaration(e: Entry) -> str:
    f = e.factory
    bases = "public Unk_236d378"
    lines = []
    if f.base:
        # polymorphic, or Unk_236d378 would be the primary base, at 0
        fields = f"\n    u64 _8[{(f.base - 8) // 8}];" if f.base > 8 else ""
        lines.append(f"struct {e.cls}_Base {{\n    virtual void vf0();{fields}\n}};")
        bases = f"public {e.cls}_Base, public Unk_236d378"
    start = f.base + ROOT_DSIZE
    align = "alignas(16) " if f.align == 16 else ""
    if f.refs:
        ctor = f"{e.cls}(" + ", ".join(f"{REF} a{k}" for k in range(f.refs)) + ")"
    else:
        ctor = f"{e.cls}()" if f.arg is None else f"explicit {e.cls}(u8 arg = {f.arg})"
    lines.append(f"class {align}{e.cls} : {bases} {{\npublic:\n    {ctor};\n\n"
                 f"    u8 _{start:x}[{f.size - start:#x}];\n}};")
    lines.append(f"PKMN_SIZE_ASSERT({e.cls}, {f.size:#x});")
    return "\n".join(lines)


def render(entries: list[Entry]) -> str:
    out = ["// Scope: common",
           "// Unk_New::Create of classes whose constructor another TU defines",
           "// (tools/newgen.py, generated: rewrite, don't edit). Each class is",
           "// declared with what its factory needs: its size, alignment, where",
           "// its Unk_236d378 is, its constructor. Placeholder names.",
           "#include <types.h>", "",
           '#include "gflib3/Unk_New.h"', ""]
    for e in sorted(entries, key=lambda e: e.factory.addr):
        out += [declaration(e), "",
                f"// {e.factory.addr + BASE:#x}",
                f"template {e.cls}* Unk_New::Create<{e.cls}>(Unk_239a418_Allocator*"
                + f", {REF}&&" * e.factory.refs + ");", ""]
    return "\n".join(out).rstrip("\n") + "\n"


def written_here(out_dir: Path = OUT_DIR) -> set[int]:
    """Sword offsets of the factories the files of out_dir have."""
    out = set()
    for p in out_dir.glob("*.cpp"):
        out |= {int(a, 16) - BASE for a in re.findall(r"^// (0x[0-9a-f]+)$", p.read_text(encoding="utf-8"), re.M)}
    return out


# --------------------------------------------------------------------------- candidates

def generate(only: set[int] | None):
    import capstone

    from common import load_module, nso_path, read_functions_csv
    from nx.module import DynInfo
    from nx.nso import Nso

    mod = load_module("sword")
    img = mod["image"]
    dyn = DynInfo(Nso(nso_path("sword").read_bytes()), img, mod["text_end"])
    got = {slot: t for slot, t in dyn.slots.items() if isinstance(t, int)}
    rows = {f.sword: f for f in read_functions_csv() if f.sword is not None}
    mine = written_here()
    md = capstone.Cs(capstone.CS_ARCH_ARM64, capstone.CS_MODE_ARM)
    written, why, seen = [], Counter(), {}
    for a, r in sorted(rows.items()):
        size = r.size("sword") or 0
        if size < 0x40 or size > 400 or r.scope != "common" or r.shield is None:
            continue
        if not (r.status == "U" or a in mine) or (only is not None and a not in only and a not in mine):
            continue
        code = img[a:a + size]
        if not any(struct.unpack_from("<I", code, o)[0] >> 26 == 0x25 for o in (0x20, 0x30)):
            continue                      # GetTlsValue's bl at +0x20, or +0x30 after more saves
        try:
            f = parse_factory(a, [(i.address, i.mnemonic, i.op_str) for i in md.disasm(code, a + BASE)])
            cr = rows.get(f.ctor)
            if cr is None or not cr.size("sword"):
                raise Refused("its constructor has no row")
            ctor_code = img[f.ctor:f.ctor + cr.size("sword")]
            cls = class_of(own_vtable(f.ctor, ctor_code, got), img)
            if r.name and r.name != factory_name(cls, f.refs):
                raise Refused("the factory is named otherwise")
            if name_class(cr.name, "ctor", _params(f)) not in (None, cls):
                raise Refused("its constructor is named otherwise")
            if f.arg is not None and not cr.name and not passes_u8(
                    [(i.address, i.mnemonic, i.op_str) for i in md.disasm(ctor_code, f.ctor + BASE)],
                    lambda t: rows[t].name if t in rows else ""):
                raise Refused("its constructor's argument isn't known")
            if cls in seen:
                raise Refused("its class has another factory")
        except Refused as e:
            if str(e) != "not a factory":
                why[str(e)] += 1
            continue
        seen[cls] = a
        written.append(Entry(f, cls, r, cr))
    return written, why


def main(argv: list[str] | None = None) -> int:
    import bisect

    ap = argparse.ArgumentParser(description=__doc__, formatter_class=argparse.RawDescriptionHelpFormatter)
    sub = ap.add_subparsers(dest="cmd", required=True)
    sub.add_parser("scan")
    w = sub.add_parser("write")
    w.add_argument("--names", type=Path, required=True)
    w.add_argument("--only", type=Path, help="write these factories (Sword addresses) and the ones written already")
    args = ap.parse_args(argv)
    only = None
    if getattr(args, "only", None):
        only = {int(x, 16) - BASE for x in args.only.read_text(encoding="utf-8").split()}
    written, why = generate(only)
    if args.cmd == "scan":
        print(f"{len(written)} factories, refused: {dict(why.most_common())}")
        return 0

    import vtables as vt
    from common import clang_format

    starts = vt.segment_starts(vt.load("sword"))
    files: dict[int, list[Entry]] = {}
    for e in written:
        files.setdefault(starts[bisect.bisect_right(starts, e.factory.addr) - 1], []).append(e)
    OUT_DIR.mkdir(parents=True, exist_ok=True)
    for old in OUT_DIR.glob("Unk_*.cpp"):
        old.unlink()
    paths = []
    for es in files.values():
        es.sort(key=lambda e: e.factory.addr)
        path = OUT_DIR / f"Unk_{es[0].factory.addr:x}.cpp"
        path.write_text(render(es), encoding="utf-8", newline="\n")
        paths.append(path)
    if not clang_format(paths):
        print("clang-format isn't on PATH: format the written files before committing them", file=sys.stderr)
    with open(args.names, "w", encoding="utf-8", newline="\n") as fh:
        fh.write("Name,Sword,Shield\n")
        for e in sorted(written, key=lambda e: e.factory.addr):
            fh.write(f"{factory_name(e.cls, e.factory.refs)},{e.row.sword_str},{e.row.shield_str}\n")
            if not e.ctor_row.name and e.ctor_row.shield is not None:
                fh.write(f"{ctor_name(e.cls, _params(e.factory))},{e.ctor_row.sword_str},{e.ctor_row.shield_str}\n")
    print(f"{len(written)} factories in {len(files)} files", file=sys.stderr)
    return 0


if __name__ == "__main__":
    raise SystemExit(main())
