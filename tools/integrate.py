#!/usr/bin/env python3
"""Put a finished unit on top of the stack: replay its commits, apply its
sidecar, check, and commit the data/ changes.

    python tools/integrate.py swarm-unit/u7c3a40 --new-branch swarm/002-u7c3a40
    python tools/integrate.py swarm-unit/u7c3a40 --sidecar ../w1/.swarm/sidecar.json

Run it in the stack's worktree, with the stack tip checked out and no
uncommitted changes to tracked files. Steps:

1. `--new-branch`: start that branch at the current HEAD (the stack tip).
2. Replay the unit branch's own commits with `git cherry-pick`: those after
   the commit the worktree was created from (`--base`, else the sidecar's
   `base`, which `worktree_setup.py create` records), or else those not on
   HEAD, leaving out any whose patch HEAD already has (a stack rebased since
   the unit started has its commits under other hashes). A commit that touches data/functions.csv or a path that
   must never be committed (FORBIDDEN) stops everything: units don't edit
   functions.csv, the sidecar carries what belongs there.
3. Apply the sidecar (the unit worktree's `.swarm/sidecar.json` unless
   `--sidecar` names one): names through `tools/funcs.py name --from-file`
   (a name that only changes the parameter types of the name the unit's
   base had is a retype: split_names),
   retypes (`units.py record retype`) through `tools/retype.py --from-file
   --apply --no-check`, which also rewrites the declarations the stack has of
   them (committed with the data; with `--arity` when one changes the number
   of parameters: arity_changes. That stops, saying what to change, on a call
   it can't rewrite, such as a hand-written one outside the unit), then m/M statuses through `tools/funcs.py
   status`, for functions that are still U. A sidecar name that makes a
   function a member of a class the unit claims (its vf_type, the thunks of
   it, its type getter: claim_renames) is a rename, not a conflict, and the
   generators' definitions under the old names go (drop_stale). Classes the unit's files claim
   (`// claims Unk_<hex>`) are taken out of the generated files with
   `tools/claims.py apply` (also committed with the data). A sidecar name
   that moves a leaf copy into an anonymous namespace of the unit's file
   (a lambda's or callable's operations: local_renames) is a rename too,
   and `tools/leafgen.py adopt` drops the leaf copy (committed with the data).
   So is a sidecar name for a row whose current definition is a
   generator's (an address comment in a generated file, or an explicit
   template instantiation the unit's diff removes: generated_renames),
   unless a hand-written file outside the unit defines the address or one
   calls the old name: the generated definition goes (drop_generated), and
   after the build the unit's own objects must define the new name and no
   object may define or call the old one (rename_problems).
4. `tools/check.py --update --record-data` (it builds both games), so every
   status comes from check.py. A function that was O and isn't any more
   (REGRESSION or STALE) stops before anything is committed.
5. `tools/lint.py`, `python -m pytest -q`, `ruff check .` and
   `clang-format --dry-run --Werror` on the unit's C/C++ files under src/.
6. Commit data/functions.csv and data/data_symbols.csv with a message that
   says what matched.

It prints a summary (functions and bytes matched, m/M, skipped) and writes it
with the unit's check.py lines and the sidecar's report to
`.swarm/integrate-<unit>.md` for the PR. On a failure after step 2, the
replayed commits stay so they can be fixed; `git reset --hard ORIG` (printed)
goes back.
"""
from __future__ import annotations

import argparse
import json
import re
import shutil
import subprocess
import sys
import tempfile
from dataclasses import dataclass, field
from pathlib import Path

sys.path.insert(0, str(Path(__file__).resolve().parent))
from common import BASE, ROOT, Function, read_functions_csv  # noqa: E402

FUNCTIONS_CSV = "data/functions.csv"
DATA_FILES = ("data/functions.csv", "data/data_symbols.csv")
FORBIDDEN = re.compile(r"(^|/)(data/original|assets/Pokemon [^/]*|build|\.cache|\.swarm|toolchain|\.venv)(/|$)"
                       r"|\.(xci|nsp|nca|nso|nro|elf|keys)$|\.pb\.(cc|h)$")
FORMATTED = (".c", ".cc", ".cpp", ".h", ".hpp", ".inl")


def git(*args: str, check: bool = True) -> str:
    r = subprocess.run(["git", *args], cwd=ROOT, capture_output=True, text=True)
    if check and r.returncode:
        raise SystemExit(f"git {' '.join(args)} failed:\n{r.stdout}{r.stderr}")
    return r.stdout.strip()


# --------------------------------------------------------------------------- pure parts (tested)
def bad_paths(paths: list[str]) -> list[str]:
    """Paths a unit's commits must not touch."""
    return [p for p in paths if p == FUNCTIONS_CSV or FORBIDDEN.search(p)]


@dataclass
class Summary:
    matched: list[Function] = field(default_factory=list)
    nonmatching: list[Function] = field(default_factory=list)
    skipped: list[Function] = field(default_factory=list)
    regressions: list[Function] = field(default_factory=list)
    other: list[tuple[Function, str]] = field(default_factory=list)  # status changes outside the unit
    named: int = 0

    @property
    def matched_bytes(self) -> int:
        return sum(f.sword_size or f.shield_size or 0 for f in self.matched)

    def text(self) -> str:
        lines = [f"matched {len(self.matched)} ({self.matched_bytes} bytes), "
                 f"m/M {len(self.nonmatching)}, skipped {len(self.skipped)}, named {self.named}"]
        if self.regressions:
            lines.append(f"REGRESSIONS: {len(self.regressions)}")
        if self.other:
            lines.append(f"status changes outside the unit: {len(self.other)}")
        return "; ".join(lines)


def summarize(before: list[Function], after: list[Function], unit_keys: set[str]) -> Summary:
    """Compare functions.csv before and after integrating: what the unit's
    functions became, and every other status change."""
    old = {f.key: f for f in before}
    s = Summary()
    for f in after:
        o = old.get(f.key)
        if o is None:
            continue
        if f.name and f.name != o.name:
            s.named += 1
        if o.status == "O" and f.status != "O":
            s.regressions.append(f)
        if f.key in unit_keys:
            if f.status == "O" and o.status != "O":
                s.matched.append(f)
            elif f.status in ("m", "M") and o.status not in ("m", "M", "O"):
                s.nonmatching.append(f)
            elif f.status == "U":
                s.skipped.append(f)
        elif f.status != o.status and o.status != "O":
            s.other.append((f, f"{o.status}->{f.status}"))
    return s


def names_csv(names: list[dict], rows: list[Function]) -> str:
    """The sidecar's names as a `Name,Sword,Shield` file for funcs.py name --from-file."""
    by_sword = {f"0x{r.sword + BASE:x}": r for r in rows if r.sword is not None}
    out = ["Name,Sword,Shield"]
    for n in names:
        r = by_sword.get(n["addr"].lower())
        if r is None:
            raise SystemExit(f"sidecar names {n['addr']}, which isn't a Sword function start")
        sh = f"0x{r.shield + BASE:x}" if r.shield is not None else ""
        out.append(f"{n['name']},0x{r.sword + BASE:x},{sh}")
    return "\n".join(out) + "\n"


def name_conflicts(names: list[dict], rows: list[Function]) -> list[str]:
    """The sidecar's names whose row already has another name (another unit
    named a shared callee first): funcs.py would skip them, so they're
    reported before anything is replayed."""
    by_sword = {f"0x{r.sword + BASE:x}": r for r in rows if r.sword is not None}
    out = []
    for n in names:
        r = by_sword.get(n["addr"].lower())
        if r is not None and r.name and r.name != n["name"]:
            out.append(f"{n['addr']}: sidecar {n['name']}, functions.csv {r.name}")
    return out


def mangled_class(name: str) -> str | None:
    """The class a mangled member's name belongs to (its innermost scope), for
    members and their thunks: `_ZN11Unk_23f61187vf_typeEv` and
    `_ZThn72_N11Unk_23f61187vf_typeEv` -> `Unk_23f6118`; None for anything
    else (a free function)."""
    m = re.match(r"_ZTh[nv]\d+(?:_n?\d+)?_", name)
    rest = name[m.end():] if m else (name[2:] if name.startswith("_Z") else "")
    if not rest.startswith("N"):
        return None
    rest = rest[1:].lstrip("KVr")
    parts = []
    while (m := re.match(r"\d+", rest)):
        n = int(m.group(0))
        parts.append(rest[m.end():m.end() + n])
        rest = rest[m.end() + n:]
    if parts and (rest[:2] in ("C1", "C2", "D0", "D1", "D2") or rest[:1].islower()):
        return parts[-1]  # a constructor, destructor or operator: no name of its own
    return parts[-2] if len(parts) >= 2 else None


def claim_renames(names: list[dict], rows: list[Function], claimed: set[str],
                  hand_addrs: set[str]) -> list[dict]:
    """The sidecar names that rename what a generator wrote for a class the
    unit claims: the new name is a member (or a thunk of one) of a claimed
    class, and no hand-written source defines the address. When a unit
    claims a class, its `vf_type`, the thunks of it and its type getter
    stop being the generators' placeholders (`Unk_<vtable>::vf6`, a stand-in
    class's `vf5`, `Unk_<addr>(void*)`) and get the class's names; those
    renames are the claim's, not a conflict with another unit. Each gets
    the address's current name as `old`."""
    claimed = {c.rsplit("::", 1)[-1] for c in claimed}
    by_sword = {f"0x{r.sword + BASE:x}": r for r in rows if r.sword is not None}
    out = []
    for n in names:
        a = n["addr"].lower()
        r = by_sword.get(a)
        if r is None or not r.name or r.name == n["name"] or a in hand_addrs:
            continue
        if mangled_class(n["name"]) in claimed:
            out.append({"addr": n["addr"], "name": n["name"], "old": r.name})
    return out


def local_renames(names: list[dict], rows: list[Function], leaf_addrs: set[str]) -> list[dict]:
    """The sidecar names that take a leaf copy into the unit's file: the
    leaf sources (tools/leafgen.py) define the address, under the name the
    row has, and the new name is in an anonymous namespace
    (`_ZN12_GLOBAL__N_1...@<stem>`). That's a TU's own function (a lambda's
    or a callable's operations) that leafgen wrote as a global placeholder
    before it knew to leave them out; the unit's file defines it file-local,
    as the original has it, so the rename is the unit's, not a conflict,
    and `leafgen.py adopt` drops the leaf copy. Each gets the address's
    current name as `old`."""
    by_sword = {f"0x{r.sword + BASE:x}": r for r in rows if r.sword is not None}
    out = []
    for n in names:
        a = n["addr"].lower()
        r = by_sword.get(a)
        if r is None or not r.name or r.name == n["name"] or a not in leaf_addrs:
            continue
        if "_GLOBAL__N_" in n["name"] and "_GLOBAL__N_" not in r.name:
            out.append({"addr": n["addr"], "name": n["name"], "old": r.name})
    return out


def free_identifier(name: str) -> str | None:
    """The identifier of a free function's mangled name (`_Z15Unk_1121220_callPv`
    -> `Unk_1121220_call`), None for anything else (a member, a template)."""
    m = re.match(r"_Z(\d+)", name)
    if not m:
        return None
    ident = name[m.end():m.end() + int(m.group(1))]
    return ident if len(ident) == int(m.group(1)) and re.fullmatch(r"\w+", ident) else None


EXPLICIT_INSTANTIATION = re.compile(r"^-\s*template\s+(?!<)", re.M)


def removes_instantiation(diff: str) -> bool:
    """Whether a unit's diff (of hand-written files) removes an explicit
    template instantiation (`template void X<T>::f();`, `template class X<T>;`)."""
    return EXPLICIT_INSTANTIATION.search(diff) is not None


def generated_renames(names: list[dict], rows: list[Function], generated: set[str], hand: set[str],
                      mentioned: set[str], instantiation_removed: bool) -> list[dict]:
    """The sidecar names that rename a row whose current definition is a
    generator's: the address has an address comment in a generated file
    (`generated`: a leafgen `Unk_<addr>_call` that is really a template
    member's destructor), or the unit's diff removes an explicit template
    instantiation (`instantiation_removed`: a `rehash` instance written with
    the wrong key type). Not when a hand-written file outside the unit
    defines the address (`hand`) or one calls the old name (`mentioned`:
    the free identifiers hand-written files name, the unit's among them).
    Each gets the address's current name as `old`; after the build,
    rename_problems checks that the unit's own files define the new name
    and that nothing defines or calls the old one any more."""
    by_sword = {f"0x{r.sword + BASE:x}": r for r in rows if r.sword is not None}
    out = []
    for n in names:
        a = n["addr"].lower()
        r = by_sword.get(a)
        if r is None or not r.name or r.name == n["name"] or a in hand:
            continue
        if a not in generated and not instantiation_removed:
            continue
        if free_identifier(r.name) in mentioned:
            continue
        out.append({"addr": n["addr"], "name": n["name"], "old": r.name})
    return out


def rename_problems(renames: list[dict], defined: dict[str, set[str]], referenced: dict[str, set[str]],
                    unit_files: set[str]) -> list[str]:
    """What's wrong with generated_renames' renames after the build: a new
    name no object of the unit's files defines, an old name an object still
    defines or refers to. `defined`/`referenced` map symbol names to the
    (repository-relative) sources of the objects that define or refer to
    them."""
    def sources(table: dict[str, set[str]], name: str) -> set[str]:
        # A local symbol is named `<symbol>@<file stem>` (CONTRIBUTING.md): the objects
        # define the bare symbol, in the file of that stem.
        sym, at, stem = name.partition("@")
        found = table.get(sym, set())
        return {f for f in found if Path(f).stem == stem} if at else found

    out = []
    for rn in renames:
        if not sources(defined, rn["name"]) & unit_files:
            out.append(f"{rn['addr']}: the unit's files don't define {rn['name']}")
        users = sorted(sources(defined, rn["old"]) | sources(referenced, rn["old"]))
        if users:
            out.append(f"{rn['addr']}: {rn['old']} is still defined or called in {', '.join(users)}")
    return out


def has_definitions(text: str) -> bool:
    """Whether a generated file still defines a function (its `// 0x71...` address comments)."""
    return re.search(r"^// 0x71[0-9a-f]+", text, re.M | re.I) is not None


def drop_stale(text: str, renames: list[dict]) -> str:
    """A generated file's text without the definitions it has, under their
    old names, of the functions `renames` renames (the `// 0x71...` block
    each starts with, an empty body `{}` on its line too), the free functions only those called (`void
    Unk_<addr>(void* self);`), and the placeholder classes left with no
    definition and no other mention."""
    classes = set()
    for rn in renames:
        blk = re.compile(r"// " + re.escape(rn["addr"].lower())
                         + r"\n(?:[^\n]*\{\}\n|[^\n]*\{\n(?:    [^\n]*\n)*\}\n)(?:\n|$)")
        text, k = blk.subn("", text, count=1)
        if k and (c := mangled_class(rn["old"])):
            classes.add(c)
    for decl in re.findall(r"^\w[\w:<>*& ]* (\w+)\(void\* self\);\n", text, re.M):
        if text.count(f"{decl}(") == 1:
            text = re.sub(r"^\w[\w:<>*& ]* " + decl + r"\(void\* self\);\n", "", text, count=1, flags=re.M)
    for c in sorted(classes):
        body = re.compile(r"(?:^// [^\n]*\n)*^(?:class|struct) " + c + r"\b[^\n]*\{\n(?:[^\n]*\n)*?\};\n\n?", re.M)
        m = body.search(text)
        if m and not re.search(r"\b" + c + r"\b", text[:m.start()] + text[m.end():]):
            text = text[:m.start()] + text[m.end():]
    return text


def split_names(names: list[dict], retypes: list[dict], rows: list[Function],
                base_names: dict[str, str] | None = None) -> tuple[list[dict], list[dict], list[str]]:
    """The sidecar's (names, retypes), with the names that are retypes moved
    to the retypes, and what was moved, as notes.

    A name for a function the unit's base had already named, that spells the
    same function with other parameter types (tools/retype.py's
    same_identity), is a retype recorded as a name (`units.py record name`
    after changing the types by hand): it becomes a retype from the base's
    name, so the stack's declarations follow it. A name that repeats the
    unit's retype of the function is dropped. A name for a function the base
    hadn't named, or of another identity, stays a name, and name_conflicts
    stops it if the stack names the function otherwise. `base_names` maps
    `0x71...` Sword addresses to the base's names (None: the base isn't
    known, so the stack's name is taken as the base's)."""
    import retype

    retypes = list(retypes)
    by_sword = {f"0x{r.sword + BASE:x}": r for r in rows if r.sword is not None}
    retyped = {t["addr"].lower(): t for t in retypes}
    kept, notes = [], []
    for n in names:
        a = n["addr"].lower()
        t = retyped.get(a)
        if t is not None and t["name"] == n["name"]:
            notes.append(f"{n['addr']}: the name {n['name']} repeats its retype: dropped")
            continue
        r = by_sword.get(a)
        old = base_names.get(a, "") if base_names is not None else (r.name if r is not None else "")
        if t is None and r is not None and r.name and r.name != n["name"] and old \
                and retype.same_identity(old, n["name"]):
            retypes.append({"addr": n["addr"], "name": n["name"], "old": old})
            notes.append(f"{n['addr']}: the name {n['name']} retypes {old}: applied as a retype")
            continue
        kept.append(n)
    return kept, retypes, notes


def names_at(commit: str) -> dict[str, str] | None:
    """data/functions.csv's names at a commit, by `0x71...` Sword address
    (None if git can't show it)."""
    import csv
    import io

    from common import _addr

    r = subprocess.run(["git", "show", f"{commit}:{FUNCTIONS_CSV}"], cwd=ROOT, capture_output=True, text=True)
    if r.returncode:
        return None
    text = r.stdout
    out = {}
    for r in csv.DictReader(io.StringIO(text)):
        a = _addr(r["Sword"])
        if a is not None and r["Name"]:
            out[f"0x{a + BASE:x}"] = r["Name"]
    return out


def U_generated(path: str) -> bool:
    import units

    return units.is_generated(path)


ADDR_COMMENT_GREP = r"^[[:space:]]*// (sword:? ?)?0x71[0-9a-f]{8}"


def address_comments(generated: bool = False, skip: set[str] = frozenset()) -> set[str]:
    """`0x71...` Sword addresses a hand-written source (not a generator's;
    with `generated`, a generator's) has an address comment for, outside
    the paths `skip` names."""
    out = set()
    for line in git("grep", "-n", "-i", "-E", ADDR_COMMENT_GREP, "--", "src", "lib", check=False).splitlines():
        path, _, rest = line.partition(":")
        if U_generated(path) == generated and path not in skip:
            out.add(rest.split(":", 1)[-1].strip()[3:].split()[-1].lower())
    return out


def hand_defined(skip: set[str] = frozenset()) -> set[str]:
    """`0x71...` Sword addresses a hand-written source (not a generator's)
    has an address comment for."""
    return address_comments(False, skip)


def hand_mentions(idents: set[str], branch: str, touched: set[str]) -> set[str]:
    """The identifiers of `idents` that a hand-written file names as a word:
    the stack's files the unit doesn't touch, and the unit branch's
    version of those it does."""
    out = set()
    for ident in sorted(idents):
        here = git("grep", "-l", "-w", ident, "--", "src", "lib", check=False).splitlines()
        theirs = git("grep", "-l", "-w", ident, branch, "--", *sorted(touched), check=False).splitlines() \
            if touched else []
        paths = [p for p in here if p not in touched] + [p.split(":", 1)[1] for p in theirs]
        if any(not U_generated(p) for p in paths):
            out.add(ident)
    return out


def object_symbols(build_dir: Path, wanted: set[str]) -> tuple[dict[str, set[str]], dict[str, set[str]]]:
    """(name -> sources whose objects define it, name -> sources whose objects
    refer to it, undefined) for the symbol names `wanted`, from the objects
    compile_commands.json lists. Sources are repository-relative."""
    import elfobj

    defined: dict[str, set[str]] = {}
    referenced: dict[str, set[str]] = {}
    keys = [w.encode() for w in wanted]
    cc = json.loads((build_dir / "compile_commands.json").read_text())
    for e in cc:
        if "output" not in e:
            continue
        obj = (Path(e["directory"]) / e["output"]).resolve()
        if not obj.exists():
            continue
        buf = obj.read_bytes()
        if not any(k in buf for k in keys):
            continue
        try:
            src = Path(e["file"]).resolve().relative_to(ROOT.resolve()).as_posix()
        except ValueError:
            src = e["file"]
        elf = elfobj.parse(buf, keep_contents=lambda s: False, keep_relocations=lambda s: False)
        for s in elf.symbols:
            if s.name in wanted:
                (referenced if s.shndx == "SHN_UNDEF" else defined).setdefault(s.name, set()).add(src)
    return defined, referenced


def sanctioned_renames(names: list[dict], rows: list[Function], branch: str, commits: list[str],
                       touched: set[str]) -> list[dict]:
    """generated_renames, with what it needs read from git: the generators'
    and the hand-written address comments (outside the unit's files), the
    free identifiers of the old names that hand-written files name, and
    whether the unit's diff removes an explicit instantiation."""
    by_sword = {f"0x{r.sword + BASE:x}": r for r in rows if r.sword is not None}
    olds = {by_sword[n["addr"].lower()].name for n in names if n["addr"].lower() in by_sword}
    idents = {i for i in map(free_identifier, filter(None, olds)) if i}
    hand_paths = sorted(p for p in touched if not U_generated(p))
    diff = git("diff", f"{commits[0]}^", commits[-1], "--", *hand_paths, check=False) \
        if commits and hand_paths else ""
    return generated_renames(names, rows, address_comments(True), hand_defined(touched),
                             hand_mentions(idents, branch, touched), removes_instantiation(diff))


def drop_generated(renames: list[dict]) -> list[str]:
    """Take the generators' definitions of renamed functions out of their files
    (a leaf file's with its structs, leafgen.drop_entries; others' with
    drop_stale). A file left with no definition goes. The paths changed."""
    import leafgen

    out = []
    if not renames:
        return out
    pattern = "|".join(f"^[[:space:]]*// (sword:? ?)?{rn['addr'].lower()}" for rn in renames)
    for p in git("grep", "-l", "-i", "-E", pattern, "--", "src", "lib", check=False).splitlines():
        if not U_generated(p) or not (ROOT / p).exists():
            continue
        text = (ROOT / p).read_text(encoding="utf-8")
        if "/leaf/" in f"/{p}":
            new_text = leafgen.drop_entries(text, {int(rn["addr"], 16) for rn in renames})
        else:
            new_text = drop_stale(text, renames)
            new_text = new_text if has_definitions(new_text) else None
        if new_text == text:
            continue
        if new_text is None:
            (ROOT / p).unlink()
        else:
            (ROOT / p).write_text(new_text, encoding="utf-8", newline="\n")
        out.append(p)
    return out


def unit_claims(branch: str, base: str | None) -> set[str]:
    """The classes the unit's files claim (`// claims <class>`), read from the
    unit branch's version of the files its commits touch."""
    import claims

    rng = f"{base}..{branch}" if base else branch
    paths = set(git("log", "--format=", "--name-only", rng, check=False).splitlines()) if base else set()
    out = set()
    for p in sorted(x for x in paths if x):
        r = subprocess.run(["git", "show", f"{branch}:{p}"], cwd=ROOT, capture_output=True, text=True)
        if r.returncode == 0:
            out |= set(claims.CLAIM_RE.findall(r.stdout))
    return out


def retype_conflicts(retypes: list[dict], rows: list[Function]) -> list[str]:
    """The sidecar's retypes whose row has neither the name the worker
    retyped nor the new one (someone renamed it since)."""
    by_sword = {f"0x{r.sword + BASE:x}": r for r in rows if r.sword is not None}
    out = []
    for t in retypes:
        r = by_sword.get(t["addr"].lower())
        if r is None:
            out.append(f"{t['addr']}: retyped, but it isn't a Sword function start")
        elif r.name not in (t.get("old"), t["name"]):
            out.append(f"{t['addr']}: sidecar retypes {t.get('old')} -> {t['name']}, functions.csv {r.name}")
    return out


def arity_changes(retypes: list[dict], rows: list[Function]) -> list[dict]:
    """The sidecar's retypes that change the number of parameters of the name
    the stack has (`retype.py --arity`'s, which a worker may have run: a
    getter named `Unk_<T>(void*)` that never reads x0, a member that reads one
    its name doesn't have), each with that name as "old"."""
    import retype

    by_addr = {r.sword: r for r in rows if r.sword is not None}
    out = []
    for t in retypes:
        r = by_addr.get(int(t["addr"], 16) - BASE)
        if r is None or not r.name or r.name == t["name"]:
            continue
        try:
            o, n = retype.parse_name(r.name), retype.parse_name(t["name"])
        except retype.RetypeError:
            continue   # retype.py says what it can't read
        if len(o.params) != len(n.params):
            out.append({**t, "old": r.name})
    return out


def retype_failure(out: str, arity: list[dict], orig: str) -> str:
    """integrate's message when the sidecar's retypes don't apply."""
    msg = f"retype.py failed:\n{out}"
    if arity:
        msg += ("\nThe number of parameters changes (--arity) for: "
                + ", ".join(f"{t['addr']} {t['old']} -> {t['name']}" for t in arity)
                + ".\nIt rewrites the declarations and the generated forwarding calls itself; what it lists "
                  "above it can't: make the hand-written calls (outside the unit, whose files already call it "
                  "the new way) and the overrides follow on the batch, commit, and integrate again (or "
                  "`retype.py <addr> <name> --arity --apply` on the batch, then take it out of the sidecar).")
    return msg + f"\n(back: git reset --hard {orig})"


def check_lines(log: str, funcs: list[Function]) -> list[str]:
    """check.py's result lines, with their detail lines, for the given functions
    (found by the `[sword:0x..., shield:0x...]` addresses it prints)."""
    tags = {f"sword:0x{f.sword + BASE:x}" for f in funcs if f.sword is not None}
    out, keep = [], False
    for line in log.splitlines():
        if line.startswith(("OK ", "BAD")):
            m = re.search(r"\[([^\]]*)\]\s*$", line)
            keep = m is not None and any(t.strip() in tags for t in m.group(1).split(","))
            if keep:
                out.append(line)
        elif keep and line.startswith("      "):
            out.append(line)
        else:
            keep = False
    return out


# --------------------------------------------------------------------------- steps
def run(argv: list[str], log: Path | None = None) -> tuple[int, str]:
    print(f"$ {' '.join(argv)}", flush=True)
    r = subprocess.run(argv, cwd=ROOT, capture_output=True, text=True)
    out = r.stdout + r.stderr
    if log:
        log.write_text(out, encoding="utf-8")
    return r.returncode, out


def worktree_of(branch: str) -> Path | None:
    cur = None
    for line in git("worktree", "list", "--porcelain").splitlines():
        if line.startswith("worktree "):
            cur = Path(line[9:])
        elif line == f"branch refs/heads/{branch}" and cur is not None:
            return cur
    return None


def formatted_sources(paths: list[str]) -> list[str]:
    """The paths clang-format applies to (C/C++ under src/; lib/ keeps upstream formatting) that exist."""
    return [p for p in paths if p.startswith("src/") and p.endswith(FORMATTED) and (ROOT / p).exists()]


def clang_format_exe() -> str | None:
    return shutil.which("clang-format") or next(
        (str(p) for p in (ROOT / ".venv" / "bin" / "clang-format", ROOT / ".venv" / "Scripts" / "clang-format.exe")
         if p.exists()), None)


def main(argv: list[str] | None = None) -> int:
    ap = argparse.ArgumentParser(description=__doc__, formatter_class=argparse.RawDescriptionHelpFormatter)
    ap.add_argument("branch", help="the unit's branch")
    ap.add_argument("--new-branch", help="create this stack branch at HEAD first")
    ap.add_argument("--sidecar", type=Path, help="the unit's sidecar (default: its worktree's .swarm/sidecar.json)")
    ap.add_argument("--base", help="the commit the unit branch started from (default: the sidecar's base)")
    ap.add_argument("--skip-tests", action="store_true", help="skip lint/pytest/ruff/clang-format (not for PRs)")
    args = ap.parse_args(argv)

    if git("status", "--porcelain", "--untracked-files=no"):
        raise SystemExit("the stack worktree has uncommitted changes to tracked files")
    py = sys.executable
    orig = git("rev-parse", "HEAD")
    sidecar_path = args.sidecar
    if sidecar_path is None:
        wt = worktree_of(args.branch)
        if wt is None:
            raise SystemExit(f"no worktree has {args.branch} checked out: pass --sidecar")
        sidecar_path = wt / ".swarm" / "sidecar.json"
    sidecar = json.loads(sidecar_path.read_text(encoding="utf-8")) if sidecar_path.exists() else {}
    unit = sidecar.get("unit") or args.branch.rsplit("/", 1)[-1]

    base = args.base or sidecar.get("base")
    # the unit's commits (replayed in step 2)
    if base:
        commits = git("rev-list", "--reverse", "--no-merges", f"{base}..{args.branch}").split()
    else:
        commits = git("rev-list", "--reverse", "--no-merges", "--cherry-pick", "--right-only",
                      f"HEAD...{args.branch}").split()
    touched = []
    for c in commits:
        touched += git("diff-tree", "--no-commit-id", "--name-only", "-r", c).splitlines()
    rows = read_functions_csv()
    names, retypes, notes = split_names(sidecar.get("names", []), sidecar.get("retypes", []), rows,
                                        names_at(base) if base else None)
    for note in notes:
        print(f"sidecar: {note}")
    claim_names = claim_renames(names, rows, unit_claims(args.branch, base), hand_defined())
    for rn in claim_names:
        print(f"sidecar: {rn['addr']}: {rn['old']} -> {rn['name']}: a class the unit claims")
    import leafgen
    leaf_names = local_renames(names, rows, {f"0x{a:x}" for a in leafgen.written()})
    for rn in leaf_names:
        print(f"sidecar: {rn['addr']}: {rn['old']} -> {rn['name']}: the unit's file defines leafgen's copy")
    names = [n for n in names if n["addr"].lower() not in {c["addr"].lower() for c in claim_names + leaf_names}]
    gen_names = sanctioned_renames(names, rows, args.branch, commits, set(touched))
    for rn in gen_names:
        print(f"sidecar: {rn['addr']}: {rn['old']} -> {rn['name']}: a generator's definition the unit replaces")
    names = [n for n in names if n["addr"].lower() not in {c["addr"].lower() for c in gen_names}]
    conflicts = name_conflicts(names, rows) + retype_conflicts(retypes, rows)
    if conflicts:
        raise SystemExit("names another unit gave first (make the unit's declarations follow them, or "
                         "rename together with their callers):\n  " + "\n  ".join(conflicts))

    # 2. the unit's commits
    bad = bad_paths(sorted(set(touched)))
    if bad:
        raise SystemExit(f"{args.branch} commits paths a unit mustn't: {', '.join(bad)}")
    if args.new_branch:
        git("switch", "-c", args.new_branch)
    if commits:
        r = subprocess.run(["git", "cherry-pick", "--allow-empty", *commits], cwd=ROOT, capture_output=True,
                           text=True)
        if r.returncode:
            subprocess.run(["git", "cherry-pick", "--abort"], cwd=ROOT)
            raise SystemExit(f"cherry-pick of {args.branch} failed (aborted):\n{r.stdout}{r.stderr}")
    print(f"replayed {len(commits)} commits of {args.branch}")

    # 3. the sidecar
    import units as U

    before = read_functions_csv()
    if names:
        with tempfile.NamedTemporaryFile("w", suffix=".csv", delete=False, encoding="utf-8") as tf:
            tf.write(names_csv(names, before))
        code, out = run([py, "tools/funcs.py", "name", "--from-file", tf.name])
        Path(tf.name).unlink()
        if code:
            raise SystemExit(f"funcs.py name failed:\n{out}\n(back: git reset --hard {orig})")
    for rn in claim_names + leaf_names + gen_names:
        code, out = run([py, "tools/funcs.py", "name", rn["addr"], rn["name"]])
        if code:
            raise SystemExit(f"funcs.py name failed:\n{out}\n(back: git reset --hard {orig})")
    retyped: list[str] = []
    if retypes:
        with tempfile.NamedTemporaryFile("w", suffix=".csv", delete=False, encoding="utf-8") as tf:
            tf.write("Address,Name\n" + "".join(f"{t['addr']},{t['name']}\n" for t in retypes))
        arity = arity_changes(retypes, before)
        for t in arity:
            print(f"sidecar: {t['addr']}: {t['old']} -> {t['name']} takes another number of parameters: --arity")
        code, out = run([py, "tools/retype.py", "--from-file", tf.name, "--apply", "--no-check", "--no-record",
                         *(["--arity"] if arity else [])])
        Path(tf.name).unlink()
        if code:
            raise SystemExit(retype_failure(out, arity, orig))
        retyped = [p for p in git("diff", "--name-only").splitlines() if p not in DATA_FILES]
    # Classes the unit claimed (tools/claims.py): out of the generated files.
    import claims
    stripped = claims.apply()
    claimed = sorted({*stripped, *(s.renamed_to for s in stripped.values() if s.renamed_to)})
    retyped += [p for p in claimed if p not in retyped]
    if claim_names:  # the generators' definitions under the old names go
        for p in git("grep", "-l", "-i", "-E", "|".join(f"^// {c['addr']}" for c in claim_names),
                     check=False).splitlines():
            if U_generated(p) and (ROOT / p).exists():
                text = (ROOT / p).read_text(encoding="utf-8")
                new_text = drop_stale(text, claim_names)
                if new_text != text:
                    if has_definitions(new_text):
                        (ROOT / p).write_text(new_text, encoding="utf-8", newline="\n")
                    else:  # nothing of its own left: a re-run of its generator wouldn't write it
                        (ROOT / p).unlink()
                    retyped += [p] if p not in retyped else []
    # The generators' definitions the unit's sanctioned renames replace.
    for rel in drop_generated(gen_names):
        retyped += [rel] if rel not in retyped else []
    # Leaf copies of what the unit's files now define file-local: out of src/unsorted/leaf.
    for p in leafgen.adopt():
        rel = p.relative_to(ROOT).as_posix()
        retyped += [rel] if rel not in retyped else []
    # The tools' rewrites (a claimed class or a stale definition cut out) can leave a blank
    # line clang-format wants gone: format them, as CI checks every tracked file.
    rewritten = formatted_sources(retyped)
    cf = clang_format_exe()
    if rewritten and cf:
        run([cf, "-i", *rewritten])
    rows_now = {f"0x{r.sword + BASE:x}": r for r in read_functions_csv() if r.sword is not None}
    for s in sidecar.get("statuses", []):
        r = rows_now.get(s["addr"].lower())
        if r is not None and r.status == "U":
            code, out = run([py, "tools/funcs.py", "status", s["addr"], s["status"]])
            if code:
                raise SystemExit(f"funcs.py status failed:\n{out}")

    # 4. check
    swarm = ROOT / ".swarm"
    swarm.mkdir(exist_ok=True)
    log = swarm / f"check-{unit}.log"
    _, out = run([py, "tools/check.py", "--update", "--record-data"], log)
    tail = [ln for ln in out.splitlines()[-12:] if ln.strip()]
    if "matching," not in out:
        raise SystemExit(f"check.py didn't finish (see {log}):\n" + "\n".join(tail)
                         + f"\n(back: git reset --hard {orig})")
    if gen_names:
        defined, referenced = object_symbols(ROOT / "build" / "sword",
                                             {s for rn in gen_names for s in (rn["name"], rn["old"])})
        problems = rename_problems(gen_names, defined, referenced, set(touched))
        if problems:
            raise SystemExit("the unit's renames of generated definitions don't hold:\n  " + "\n  ".join(problems)
                             + f"\nnothing committed (back: git reset --hard {orig})")
    after = read_functions_csv()
    try:
        units, _ = U.load_units("UmMO")
        the_unit = U.find_unit(units, unit)
        keys = {f.key for f in the_unit.funcs}
    except SystemExit:
        keys = set()
    summary = summarize(before, after, keys)
    if summary.regressions:
        raise SystemExit("regressions (O before, not now): "
                         + ", ".join(f.display_name for f in summary.regressions[:10])
                         + f"\nsee {log}; nothing committed (back: git reset --hard {orig})")

    # 5. tests
    if not args.skip_tests:
        changed = git("diff", "--name-only", f"{orig}..HEAD").splitlines()
        fmt = formatted_sources([*changed, *(p for p in retyped if p not in changed)])
        steps = [[py, "tools/lint.py"], [py, "-m", "pytest", "-q", "-x"], [py, "-m", "ruff", "check", "."]]
        cf = clang_format_exe()
        if fmt and cf:
            steps.append([cf, "--dry-run", "--Werror", *fmt])
        elif fmt:
            print("warning: clang-format not found; formatting not checked")
        for st in steps:
            code, o = run(st)
            if code:
                raise SystemExit(f"{' '.join(st[:3])} failed:\n{o[-3000:]}\n(back: git reset --hard {orig})")

    # 6. commit
    git("add", *DATA_FILES, *retyped)
    lines = check_lines(out, summary.matched + summary.nonmatching + summary.skipped)
    if git("diff", "--cached", "--name-only"):
        subject = (f"data: unit {unit}: {len(summary.matched)} functions match"
                   + (f", {len(summary.nonmatching)} m/M" if summary.nonmatching else ""))
        body = [summary.text(), "", "Statuses from tools/check.py --update; names from the unit's sidecar."]
        if retypes:
            body += ["", f"Retyped {len(retypes)} callees (tools/retype.py), rewriting "
                     + ", ".join(p for p in retyped if p not in claimed) + "."]
        if claimed:
            body += ["", "Took the classes the unit claims out of " + ", ".join(claimed) + " (tools/claims.py)."]
        msg = subject + "\n\n" + "\n".join(body) + "\n\nCo-Authored-By: Claude Opus 5.5 <noreply@anthropic.com>\n"
        subprocess.run(["git", "commit", "-q", "-F", "-"], cwd=ROOT, input=msg, text=True, check=True)
    totals = next((ln for ln in reversed(out.splitlines()) if re.match(r"\d+ matching, \d+ not matching", ln)), "")
    report = [f"## Unit {unit}", "", summary.text(), "", f"check.py (both games): {totals}", "", "```",
              *lines, "```", ""]
    for f in summary.nonmatching:
        reason = next((s["reason"] for s in sidecar.get("statuses", []) if int(s["addr"], 16) - BASE == f.sword), "")
        report.append(f"- {f.status} 0x{f.sword + BASE:x} {f.name}: {reason}")
    if sidecar.get("report"):
        report += ["", "Worker report:", "", sidecar["report"]]
    (swarm / f"integrate-{unit}.md").write_text("\n".join(report) + "\n", encoding="utf-8")
    print("\n" + summary.text())
    print(f"check.py: {totals}")
    print(f"summary for the PR: {(swarm / f'integrate-{unit}.md').relative_to(ROOT).as_posix()}")
    return 0


if __name__ == "__main__":
    raise SystemExit(main())
