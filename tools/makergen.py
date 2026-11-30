#!/usr/bin/env python3
"""Objects made on an allocator and added to a manager: Unk_1253b10_Make<T>'s instances.

    python tools/makergen.py census                      # the instances, and why the others aren't written
    python tools/makergen.py write --names n.csv         # src/unsorted/makers, and the names to give
    python tools/makergen.py write --names n.csv --all   # a trial: every candidate

`Unk_1253b10_Make<T>(Unk_1253b10_Manager*, Unk_239a418_Allocator*, args...)`
(src/unsorted/Unk_1253b10.h) makes a T with `Unk_New::Create<T>` on the
allocator it's given, gives the manager the object's two references
(`Unk_c386f0`), hands back its handle (slot 2) and passes the object on
(`Unk_672c10`). Its instances have the shape of the hand-written
Unk_1253b10 (0x7101253b10, src/unsorted/Unk_12538b0.cpp) and differ only in
the `Create<T>` they call, the first call. As in tools/spawngen.py, T is the
class whose primary vtable that `Create<T>` stores (or its constructor
does), named after the vtable (`Unk_<its start>`) and declared in the
instance's TU with nothing of its own; `Create<T>` is declared as a
specialization (so the TU doesn't instantiate it: the original calls it)
and named with the instance.

The instance passes its third argument register through to `Create<T>`
untouched, so only `Create<T>` shows whether there is one: when it reads x2
before its first call, the instance takes one more argument, a reference
to the allocator pointer `Create<T>` reads (as the seed's), else none.

The same rules as spawngen.py decide what's written: one member per
`Create<T>`, one per T (the first by address: another `Create<T>` of the
same T takes arguments of other types, which aren't known), T known, not hand-written, common to both games, unnamed or
named as written, and only O ones again unless `--all` or `--only`.
"""
from __future__ import annotations

import argparse
import sys
from collections import Counter
from dataclasses import dataclass
from pathlib import Path

sys.path.insert(0, str(Path(__file__).resolve().parent))
from common import BASE, ROOT  # noqa: E402
from spawngen import Exe, _hand, calls_and_data, load, step_class  # noqa: E402

OUT_DIR = ROOT / "src" / "unsorted" / "makers"
HEADER = "unsorted/Unk_1253b10.h"
SEED = 0x1253B10                          # Unk_1253b10, hand-written
KEPT = ("O",)
ARG = "Unk_239a418_Allocator*&"


def _len(s: str) -> str:
    return f"{len(s)}{s}"


def instance_name(cls: str, arg: bool) -> str:
    if arg:  # the allocator pointer is a substitution (S2_) after the argument's type
        return (f"_Z16Unk_1253b10_MakeI{_len(cls)}JRP21Unk_239a418_AllocatorEE15Unk_239a418_RefI"
                "18Unk_239a418_HandleEP19Unk_1253b10_ManagerS2_DpOT0_")
    return (f"_Z16Unk_1253b10_MakeI{_len(cls)}JEE15Unk_239a418_RefI18Unk_239a418_HandleE"
            "P19Unk_1253b10_ManagerP21Unk_239a418_AllocatorDpOT0_")


def create_name(cls: str, arg: bool) -> str:
    if arg:
        return f"_ZN7Unk_New6CreateI{_len(cls)}JRP21Unk_239a418_AllocatorEEEPT_S3_DpOT0_"
    return f"_ZN7Unk_New6CreateI{_len(cls)}JEEEPT_P21Unk_239a418_AllocatorDpOT0_"


def reads_x2(code: bytes, addr: int = 0) -> bool:
    """Whether the code reads x2 (or w2) before it writes it or makes its
    first call: an argument in x2."""
    import capstone
    from capstone import arm64

    md = capstone.Cs(capstone.CS_ARCH_ARM64, capstone.CS_MODE_ARM)
    md.detail = True
    x2 = {arm64.ARM64_REG_X2, arm64.ARM64_REG_W2}
    for insn in md.disasm(code, addr):
        if insn.mnemonic in ("bl", "blr", "b", "br", "ret"):
            return False
        read, written = insn.regs_access()
        if x2 & set(read):
            return True
        if x2 & set(written):
            return False
    return False


@dataclass
class Member:
    addr: int                             # relative to BASE
    create: int
    vtable: int                           # T's vtable's start
    arg: bool                             # Create<T> takes the allocator reference

    @property
    def cls(self) -> str:
        return f"Unk_{self.vtable:x}"


def candidates(x: Exe) -> tuple[list[Member], list[tuple[int, str]]]:
    from shapes import shape

    want, n = shape(x.code(SEED)), x.sizes[SEED]
    seed_calls, seed_data = calls_and_data(x, SEED)
    found = []
    skipped = []
    for f in sorted(a for a, s in x.sizes.items() if s == n and shape(x.code(a)) == want):
        calls, data = calls_and_data(x, f)
        if calls[1:] != seed_calls[1:] or data != seed_data:
            skipped.append((f, "reaches other functions or data than the seed"))
            continue
        found.append((f, calls[0]))
    twice = Counter(c for _, c in found)
    members = []
    classes: dict[int, int] = {}
    for f, c in found:
        v = step_class(x, c)
        if twice[c] > 1:
            skipped.append((f, f"calls 0x{c + BASE:x} as another member does"))
        elif v is None:
            skipped.append((f, f"its class isn't known (0x{c + BASE:x} stores no vtable alone)"))
        elif v in classes:
            # Two Create<T>s of one T: their arguments' types differ, and
            # only one of them can be the placeholder's.
            skipped.append((f, f"makes the class 0x{classes[v] + BASE:x} makes too"))
        else:
            classes[v] = f
            members.append(Member(f, c, v, reads_x2(x.code(c), c + BASE)))
    return members, skipped


def select(members: list[Member], rows: dict, hand: set[int], only: set[int] | None = None,
           everything: bool = False) -> tuple[list[Member], list[tuple[int, str]]]:
    out, skipped = [], []
    for m in members:
        r, rc = rows.get(m.addr), rows.get(m.create)
        if r is None or r.shield is None or r.scope != "common" or rc is None or rc.shield is None:
            skipped.append((m.addr, "isn't a common function of both games"))
        elif m.addr in hand:
            skipped.append((m.addr, "is hand-written"))
        elif not (r.status == "U" and not r.name or r.name == instance_name(m.cls, m.arg)):
            skipped.append((m.addr, f"is {r.status} {r.name or '(unnamed)'}"))
        elif rc.name not in ("", create_name(m.cls, m.arg)):
            skipped.append((m.addr, f"calls 0x{m.create + BASE:x}, named {rc.name}"))
        elif everything or (only is not None and m.addr in only) or r.status in KEPT:
            out.append(m)
    return out, skipped


# --------------------------------------------------------------------------- rendering
def render(m: Member) -> str:
    c = m.cls
    targs = f"{c}, {ARG}" if m.arg else c
    params = f"Unk_239a418_Allocator* allocator, {ARG} arg" if m.arg else "Unk_239a418_Allocator* allocator"
    inst = (f"template Unk_239a418_Ref<Unk_239a418_Handle> Unk_1253b10_Make<{targs}>("
            f"Unk_1253b10_Manager* self, Unk_239a418_Allocator* allocator"
            + (f", {ARG} arg);" if m.arg else ");"))
    return "\n".join([
        "// Scope: common",
        "//",
        "// An object made and added to its manager (src/unsorted/Unk_1253b10.h).",
        "// Written by tools/makergen.py: regenerate, don't edit. Placeholder names:",
        "// rename them once the classes are known.",
        f'#include "{HEADER}"',
        "",
        f"// The object (vtable 0x{m.vtable + 0x10 + BASE:x}): only its name matters here.",
        f"class {c} : public Unk_672c10_Step {{}};",
        "",
        f"// 0x{m.create + BASE:x}, not written here: declared as a specialization so",
        "// that it isn't instantiated here (the original calls it).",
        "template <>",
        f"{c}* Unk_New::Create<{targs}>({params});",
        "",
        f"// 0x{m.addr + BASE:x}",
        inst,
    ]) + "\n"


def file_name(m: Member) -> str:
    return f"Unk_{m.addr:x}.cpp"


# --------------------------------------------------------------------------- commands
def cmd_write(args) -> None:
    from common import clang_format
    x, rows = load()
    only = {int(a, 16) - BASE for a in args.only.read_text(encoding="utf-8").split()} if args.only else None
    members, _ = candidates(x)
    chosen, _ = select(members, rows, _hand(), only, args.all)
    OUT_DIR.mkdir(parents=True, exist_ok=True)
    for p in OUT_DIR.glob("*.cpp"):
        p.unlink()
    paths = []
    for m in chosen:
        path = OUT_DIR / file_name(m)
        path.write_text(render(m), encoding="utf-8", newline="\n")
        paths.append(path)
    if paths and not clang_format(paths):
        print("clang-format isn't on PATH: format the written files before committing them", file=sys.stderr)
    names = {}
    for m in chosen:
        names[m.addr] = instance_name(m.cls, m.arg)
        names[m.create] = create_name(m.cls, m.arg)
    with open(args.names, "w", encoding="utf-8", newline="\n") as fh:
        fh.write("Name,Sword,Shield\n")
        for a, n in sorted(names.items()):
            r = rows[a]
            fh.write(f"{n},{r.sword_str},{r.shield_str}\n")
    print(f"{len(paths)} instances; names in {args.names}", file=sys.stderr)


def cmd_census(args) -> None:
    x, rows = load()
    members, skipped = candidates(x)
    chosen, why = select(members, rows, _hand(), everything=True)
    st = Counter(rows[m.addr].status for m in chosen)
    args_n = Counter(m.arg for m in members)
    print(f"{len(members)} members with a known class ({args_n[True]} with an argument); "
          f"writable: {len(chosen)} ({dict(st)})")
    for a, reason in skipped + why:
        r = rows.get(a)
        if args.verbose or (r is not None and r.status == "U"):
            print(f"  not written: 0x{a + BASE:x} {reason}")


def main(argv: list[str] | None = None) -> int:
    ap = argparse.ArgumentParser(description=__doc__, formatter_class=argparse.RawDescriptionHelpFormatter)
    sub = ap.add_subparsers(dest="cmd", required=True)
    c = sub.add_parser("census")
    c.add_argument("-v", "--verbose", action="store_true")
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
