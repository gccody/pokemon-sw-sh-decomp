#!/usr/bin/env python3
"""Guarded initialisers of template statics: a destructor registered, or a type's name stored.

    python tools/guardgen.py census                     # the instances, and why the others aren't written
    python tools/guardgen.py write --names n.csv        # src/unsorted/guards, and the names to give
    python tools/guardgen.py write --names n.csv --all  # a trial: every candidate

A static data member of a class template (or an inline variable) gets an init
function of its own, run from `.init_array`, behind a guard: clang tests the
guard's low bit, initialises, and sets the guard to 1. Both statics are reached
through the GOT. Two kinds are common in `main`, each with hand-written seeds
(src/unsorted/Unk_21f0.cpp and src/unsorted/Unk_1ef0.cpp):

- *atexit*: the static's storage is constant-initialised, so the init only
  registers its destructor (`__cxa_atexit(dtor, &object, &__dso_handle)`). The
  destructor is a placeholder free function over the object,
  `Unk_<d>_call(Unk_<d>*)` (src/unsorted/leaf), reached by `adrp` + `add`
  (hidden), and it has to be named so already: the init is written only then.
- *typeid*: boost's `core_typeid_<T>::ti_` (src/unsorted/Unk_1ec0.h), a
  `boost::core::typeinfo` holding `BOOST_CURRENT_FUNCTION` of
  `core_typeid_<T>::name()`, read from `.rodata` and written with that
  header's macros (the lambdas of boost.signals2 get `UNK_1EC0_LAMBDA`).

A candidate has the shape of a seed (tools/shapes.py). Its two GOT loads are
the guard, then the object. The statics are the names data/data_symbols.csv
gives them, else `Unk_<address>` (`check.py --record-data` records them). The
function is `void Unk_<addr>_init()`, as the seeds and tools/initgen.py name
inits. A function isn't written when a hand-written source defines it, it isn't
a common function of both games, or it's named otherwise. One is written again
when it's O. `--all` writes every candidate, `--only` adds the listed addresses.
"""
from __future__ import annotations

import argparse
import re
import sys
from collections import Counter
from dataclasses import dataclass, field
from pathlib import Path

sys.path.insert(0, str(Path(__file__).resolve().parent))
from common import BASE, ROOT  # noqa: E402

OUT_DIR = ROOT / "src" / "unsorted" / "guards"
TYPEID_HEADER = "unsorted/Unk_1ec0.h"
SEEDS = {"atexit": 0x21F0, "typeid": 0x1EC0}
KEPT = ("O",)

TYPEID_NAME = re.compile(r"^static const char \*boost::detail::core_typeid_<(.+)>::name\(\) \[T = \1\]$", re.S)
LAMBDA = re.compile(r"^\(lambda at C:/jenkins\\workspace\\orion\\RomBuild\\program\\lib\\gflib3\\external"
                    r"\\boost\\include\\boost\\signals2\\(.+):(\d+:\d+)\)$", re.S)
CALL_NAME = re.compile(r"^_Z(\d+)(\w+)$")


def function_name(a: int) -> str:
    stem = f"Unk_{a:x}_init"
    return f"_Z{len(stem)}{stem}v"


# --------------------------------------------------------------------------- reading the code
@dataclass
class Exe:
    img: bytes
    sizes: dict[int, int]
    slots: dict = field(default_factory=dict)     # GOT slot -> target (int) or import name (str)

    def code(self, f: int) -> bytes:
        return self.img[f:f + self.sizes[f]]

    def c_string(self, a: int) -> str | None:
        end = self.img.find(b"\0", a)
        if end < 0:
            return None
        try:
            return self.img[a:end].decode("utf-8")
        except UnicodeDecodeError:
            return None


@dataclass(frozen=True)
class Member:
    addr: int                             # relative to BASE
    kind: str                             # "atexit" or "typeid"
    guard: int
    object: int
    target: int                           # the destructor, or the type's name


def refs(x: Exe, f: int) -> tuple[list[int], list[int]] | None:
    """(what f's GOT loads hold, the addresses it makes with adrp + add), or None
    when a GOT slot holds something else than an address."""
    from nx.refs import decode, is_b_bl

    got, made = [], []
    for _, w, _, t in decode(x.img, f, x.sizes[f]):
        if t is None or is_b_bl(w):
            continue
        if (w & 0x3B000000) == 0x39000000:            # a load: from a GOT slot
            v = x.slots.get(t)
            if not isinstance(v, int):
                return None
            got.append(v)
        else:
            made.append(t)
    return got, made


def candidates(x: Exe) -> tuple[list[Member], list[tuple[int, str]]]:
    from shapes import shape

    seeds = {kind: (shape(x.code(a)), x.sizes[a]) for kind, a in SEEDS.items() if a in x.sizes}
    members, skipped = [], []
    for f in sorted(x.sizes):
        kind = next((k for k, (sh, n) in seeds.items() if x.sizes[f] == n and shape(x.code(f)) == sh), None)
        if kind is None:
            continue
        r = refs(x, f)
        if r is None or len(r[0]) != 2 or len(r[1]) != (2 if kind == "atexit" else 1):
            skipped.append((f, "reaches something else than a guard, an object and its initialiser"))
            continue
        (guard, obj), made = r
        members.append(Member(f, kind, guard, obj, made[0]))
    return members, skipped


# --------------------------------------------------------------------------- rendering
def c_literal(s: str) -> str:
    return '"' + s.replace("\\", "\\\\").replace('"', '\\"').replace("\n", "\\n") + '"'


def type_name(s: str) -> str | None:
    """`core_typeid_<T>::name()`'s string as the header's macros, or None."""
    m = TYPEID_NAME.match(s)
    if m is None:
        return None
    t = m.group(1)
    lam = LAMBDA.match(t)
    inner = f"UNK_1EC0_LAMBDA({c_literal(lam.group(1))}, {c_literal(lam.group(2))})" if lam else c_literal(t)
    return f"UNK_1EC0_TYPEID_NAME({inner})"


def destructor(name: str) -> tuple[str, str] | None:
    """(function, struct) of a destructor named `<function>(<struct>*)`, or None."""
    m = CALL_NAME.match(name)
    if m is None:
        return None
    n, rest = int(m.group(1)), m.group(2)
    tail = re.match(r"^P(\d+)(\w+)$", rest[n:])
    if tail is None or len(tail.group(2)) != int(tail.group(1)):
        return None
    return rest[:n], tail.group(2)


class Refuse(Exception):
    pass


def render(m: Member, x: Exe, rows: dict, data_names: dict[int, str]) -> str:
    def sym(a: int) -> str:
        return data_names.get(a, f"Unk_{a:x}")

    out = ["// Scope: common", "//"]
    if m.kind == "atexit":
        r = rows.get(m.target)
        d = destructor(r.name) if r is not None and r.name else None
        if d is None:
            raise Refuse("its destructor isn't named `Unk_<d>_call(Unk_<d>*)`")
        fn, st = d
        out += ["// A guarded static with a destructor: its storage is constant-initialised, so the",
                "// init only registers the destructor (src/unsorted/Unk_21f0.cpp). Written by",
                "// tools/guardgen.py: regenerate, don't edit. Placeholder names: rename them once",
                "// the statics are known.",
                "#include <types.h>", "",
                f"struct {st};",
                f'void {fn}({st}* self) __attribute__((visibility("hidden")));', "",
                'extern "C" int __cxa_atexit(void (*function)(void*), void* object, void* dso);',
                'extern "C" void* __dso_handle __attribute__((visibility("hidden")));', "",
                f"extern {st} {sym(m.object)};", f"extern u64 {sym(m.guard)};", "",
                f"// 0x{m.addr + BASE:x}", f"void Unk_{m.addr:x}_init() {{",
                f"    if (({sym(m.guard)} & 1) == 0) {{",
                f"        __cxa_atexit(reinterpret_cast<void (*)(void*)>({fn}), &{sym(m.object)}, &__dso_handle);",
                f"        {sym(m.guard)} = 1;", "    }", "}"]
    else:
        s = x.c_string(m.target)
        name = type_name(s) if s is not None else None
        if name is None:
            raise Refuse("its string isn't a `core_typeid_<T>::name()`")
        out += ["// boost's `core_typeid_<T>::ti_` initialised (src/unsorted/Unk_1ec0.h). Written by",
                "// tools/guardgen.py: regenerate, don't edit.",
                f'#include "{TYPEID_HEADER}"', "",
                f"extern boost::core::typeinfo {sym(m.object)};", f"extern u64 {sym(m.guard)};", "",
                f"// 0x{m.addr + BASE:x}", f"void Unk_{m.addr:x}_init() {{",
                f"    if (({sym(m.guard)} & 1) == 0) {{",
                f"        {sym(m.object)} = boost::core::typeinfo({name});",
                f"        {sym(m.guard)} = 1;", "    }", "}"]
    return "\n".join(out) + "\n"


def file_name(m: Member) -> str:
    return f"Unk_{m.addr:x}.cpp"


def select(members: list[Member], rows: dict, hand: set[int], only: set[int] | None = None,
           everything: bool = False) -> tuple[list[Member], list[tuple[int, str]]]:
    out, skipped = [], []
    for m in members:
        r = rows.get(m.addr)
        if r is None or r.shield is None or r.scope != "common":
            skipped.append((m.addr, "isn't a common function of both games"))
        elif m.addr in hand:
            skipped.append((m.addr, "is hand-written"))
        elif r.name not in ("", function_name(m.addr)):
            skipped.append((m.addr, f"is {r.status} {r.name}"))
        elif everything or (only is not None and m.addr in only) or r.status in KEPT:
            out.append(m)
    return out, skipped


# --------------------------------------------------------------------------- commands
def load():
    import csv

    from common import load_module, nso_path, read_functions_csv
    from nx.module import DynInfo
    from nx.nso import Nso

    mod = load_module("sword")
    dyn = DynInfo(Nso(nso_path("sword").read_bytes()), mod["image"], mod["text_end"])
    x = Exe(mod["image"], dict(mod["functions"]), dyn.slots)
    rows = {f.sword: f for f in read_functions_csv() if f.sword is not None}
    names = {}
    with open(ROOT / "data" / "data_symbols.csv", newline="", encoding="utf-8") as fh:
        for r in csv.DictReader(fh):
            if r["Sword"]:
                names[int(r["Sword"], 16) - BASE] = r["Name"]
    return x, rows, names


def _hand() -> set[int]:
    """What sources outside the generators' directories define, or name in an
    address comment (a definition whose comment is apart from it, as
    0x71007f8620's in src/battle/battle_engine/Unk_7f7fe0.cpp)."""
    import typegen
    import units

    out = typegen.handwritten_addresses(every=True)
    for top in ("src", "lib"):
        for p in sorted((ROOT / top).rglob("*")):
            rel = p.relative_to(ROOT).as_posix()
            if p.suffix in units.SOURCE_SUFFIXES and p.is_file() and not units.is_generated(rel) \
                    and not any(rel.startswith(d + "/") for d in units.UNSCANNED_DIRS):
                out |= set(units.address_comments(p.read_text(encoding="utf-8", errors="replace")))
    return out


def written(chosen: list[Member], x: Exe, rows: dict, names: dict) -> tuple[dict, list[tuple[int, str]]]:
    files, refused = {}, []
    for m in chosen:
        try:
            files[m] = render(m, x, rows, names)
        except Refuse as e:
            refused.append((m.addr, str(e)))
    return files, refused


def cmd_write(args) -> None:
    from common import clang_format
    x, rows, names = load()
    only = {int(a, 16) - BASE for a in args.only.read_text(encoding="utf-8").split()} if args.only else None
    members, _ = candidates(x)
    chosen, _ = select(members, rows, _hand(), only, args.all)
    files, refused = written(chosen, x, rows, names)
    OUT_DIR.mkdir(parents=True, exist_ok=True)
    for p in OUT_DIR.glob("*.cpp"):
        p.unlink()
    paths = []
    for m, text in files.items():
        path = OUT_DIR / file_name(m)
        path.write_text(text, encoding="utf-8", newline="\n")
        paths.append(path)
    if paths and not clang_format(paths):
        print("clang-format isn't on PATH: format the written files before committing them", file=sys.stderr)
    with open(args.names, "w", encoding="utf-8", newline="\n") as fh:
        fh.write("Name,Sword,Shield\n")
        for m in sorted(files, key=lambda m: m.addr):
            r = rows[m.addr]
            fh.write(f"{function_name(m.addr)},{r.sword_str},{r.shield_str}\n")
    for a, why in refused:
        print(f"not written: 0x{a + BASE:x} {why}", file=sys.stderr)
    print(f"{len(paths)} initialisers; names in {args.names}", file=sys.stderr)


def cmd_census(args) -> None:
    x, rows, names = load()
    members, skipped = candidates(x)
    chosen, why = select(members, rows, _hand(), everything=True)
    files, refused = written(chosen, x, rows, names)
    st = Counter((m.kind, rows[m.addr].status) for m in files)
    print(f"{len(members)} members; writable: {len(files)} ({dict(st)})")
    if args.verbose:
        for m in files:
            print(f"  0x{m.addr + BASE:x}: {m.kind}, guard 0x{m.guard + BASE:x}, object 0x{m.object + BASE:x}")
    for a, reason in skipped + why + refused:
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
