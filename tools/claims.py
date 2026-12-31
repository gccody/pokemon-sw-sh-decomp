#!/usr/bin/env python3
"""Classes a hand-written file takes over from the generators.

    python tools/claims.py list                     # the claims, and what generated files still have of them
    python tools/claims.py show Unk_2399648         # what the generated files have of a class (to rewrite by hand)
    python tools/claims.py apply [--dry-run]        # take every claimed class out of the generated files

A generator declares each placeholder class it writes members of, in its
own files (tools/units.py GENERATED_DIRS), often without the class's real
bases: `vtables.py write` declares a class on nothing, `typegen.py` on
gflib3's object. That is enough for what they define, but not for a
class's destructor thunks, its multi-base constructor or anything else
that needs the real layout, and the class's vtable comes out where its key
function is, which may be one of those generated files. A worker can't
edit generated files, so such functions used to be skipped.

A hand-written source *claims* a class with a comment line of its own,

    // claims Unk_2399648
    class Unk_2399648 : public Unk_2399708 {

and declares the class there with its bases. A class the generators name
by its RTTI (leafgen.py members' lib/nx_middleware/class, piagen.py's
lib/pia/gen, a namespaced base in src/unsorted/ctor) is claimed by its
qualified name and declared in its namespaces:

    // claims nn::nex::IORequestContext
    namespace nn {
    namespace nex {
    class IORequestContext : public RootObject {

(`// claims ::Foo` for a global one). A placeholder claim takes the class
in whatever namespace a generated file declares it (placeholders are
unique); a qualified one only the class of that name in those namespaces.
Then:

- `apply` takes the class out of every generated file: the definitions of
  its members (their address comments with them), the declaration when
  nothing else in that file names the class (and the namespaces around it
  when that leaves them empty) (else the declaration stays: it
  defines nothing, so it emits nothing; a header's always stays), the
  structs named after it (`<class>_...`) that nothing else uses, and the
  placeholder callees and globals only those definitions used. A file left
  with no definition at all is removed. It prints what it took out: those
  members are the claiming file's to write now, under the same names (their
  generated text is a ready draft). It is idempotent.
- the generators that read claims leave the class to its file from then
  on: `vtables.py write` doesn't declare it or write its own slots,
  `typegen.py write` treats it as taken (as when a hand-written source
  defines its vf_type), `leafgen.py members` and `piagen.py write` don't
  write an RTTI-named class claimed by its qualified name, `stepgen.py
  write` doesn't write it, and `familygen.py write` doesn't write a class
  (its factory, object or creator) whose Create the claiming file
  instantiates. The others (viewgen, creategen, ...) don't read claims yet:
  `list` shows a claimed class any generated file still has, and lint fails
  on it.

`drop(addresses, out_dir)` is `apply` by address instead of by class: it
takes the definitions of given functions out of one generator's files (with
a class declaration, callee or global only they used), for another
generator that writes those functions itself now (typegen.py's forwarder
classes, whose `vf_type` and thunks vtables.py wrote as forwarders).

So a claim is an input to the generators, like a hand-written definition,
not an edit to their output that a re-run would undo. A worker runs
`apply` in its own worktree and commits only its own files;
tools/integrate.py runs `apply` again on the stack after replaying the
unit's commits and commits what it changed with the data (as it does for
retypes).
"""
from __future__ import annotations

import argparse
import re
import sys
from dataclasses import dataclass, field
from pathlib import Path

sys.path.insert(0, str(Path(__file__).resolve().parent))
from common import ROOT  # noqa: E402

# attribute specifiers between a class key and its name: `class alignas(16) Unk_x`,
# `struct [[nodiscard]] Foo`, `class __attribute__((visibility("hidden"))) Foo`
CLASS_ATTRS = r"(?:(?:alignas\s*\([^()]*\)|\[\[[^\]]*\]\]|__attribute__\s*\(\((?:[^()]|\([^()]*\))*\)\))\s*)*"
# `Unk_<hex>` (a placeholder, in whatever namespace a generated file puts it),
# a qualified RTTI name (`nn::nex::IORequestContext`), or a global one (`::Foo`).
CLAIM_RE = re.compile(r"^// claims ((?:\w+::)*Unk_[0-9a-f]+|(?:\w+::)+\w+|::\w+)\s*$", re.M)
ADDR_LINE = re.compile(r"^// (?:sword:? ?)?0x71[0-9a-f]{8}\b", re.I)
SECTION_HEADERS = ("// Called by forwarders.", "// Tail-called by lifted functions.",
                   "// Globals other TUs define", "// Lifted through their own placeholder structs")


def _sources(root: Path):
    import units

    for top in ("src", "lib"):
        base = root / top
        for p in sorted(base.rglob("*")) if base.exists() else ():
            rel = p.relative_to(root).as_posix()
            if p.suffix in units.SOURCE_SUFFIXES and p.is_file() \
                    and not any(rel.startswith(d + "/") for d in units.UNSCANNED_DIRS):
                yield rel, p, units.is_generated(rel)


def claims(root: Path = ROOT) -> dict[str, list[str]]:
    """Claimed class -> the hand-written sources that claim it (one, unless
    that's a mistake: lint reports it)."""
    out: dict[str, list[str]] = {}
    for rel, p, generated in _sources(root):
        if generated:
            continue
        text = p.read_text(encoding="utf-8", errors="replace")
        if "// claims " in text:
            for c in CLAIM_RE.findall(text):
                out.setdefault(c.removeprefix("::"), []).append(rel)
    return out


def claimed_classes(root: Path = ROOT) -> set[str]:
    return set(claims(root))


def last(name: str) -> str:
    """`nn::nex::Foo` -> `Foo`."""
    return name.rsplit("::", 1)[-1]


def is_claimed(cls: str, classes: set[str]) -> bool:
    """Whether the class a generated file names `cls` (qualified by the
    namespaces it's in there) is one of the claimed `classes`: the same
    qualified name, or a claimed placeholder `Unk_<hex>` (unique wherever it
    is) as its last part."""
    if cls in classes:
        return True
    tail = last(cls)
    return tail != cls and tail.startswith("Unk_") and tail in classes


def declared_classes(text: str) -> set[str]:
    """The classes text declares with a body (`class Foo : B {`), qualified by
    the namespaces and classes they're in: `nn::nex::Foo`."""
    code = re.sub(r"//[^\n]*|/\*.*?\*/", " ", text, flags=re.S)
    code = re.sub(r'"(?:\\.|[^"\\\n])*"', '""', code)
    out: set[str] = set()
    stack: list[str | None] = []
    tok = re.compile(r"\bnamespace\s+((?:\w+::)*\w+)\s*\{|\b(?:class|struct)\s+" + CLASS_ATTRS
                     + r"(\w+)\b(?:\s+final\b)?"
                     r"(?:\s*:[^;{}()]*)?\s*\{|[{}]")
    for m in tok.finditer(code):
        name = m[1] or m[2]
        if name:
            scope = [x for x in stack if x]
            if m[2]:
                out.add("::".join([*scope, name]))
            stack.append(name)
        elif m[0] == "{":
            stack.append(None)
        elif stack:
            stack.pop()
    return out


# --------------------------------------------------------------------------- the text (tested)
@dataclass
class Block:
    """A top-level construct of a generated file: lines [start, end)."""
    start: int
    end: int
    kind: str           # "class" (with its asserts), "def" (an out-of-line definition), "free" (a
                        # function's), "decl" (one line), "other"
    name: str = ""      # the class, the defined function's qualified name, or the declared name (a class's
                        # and a definition's qualified by the namespaces the file has them in: `nn::nex::Foo`)
    lead: int = 0       # where its comment lines start (<= start)


def _brace_end(lines: list[str], i: int) -> int:
    """The line after the one that closes the first `{` at or after line i."""
    depth, seen = 0, False
    for j in range(i, len(lines)):
        code = re.sub(r"//.*", "", lines[j])
        code = re.sub(r'"(?:\\.|[^"\\])*"', '""', code)
        for ch in code:
            if ch == "{":
                depth, seen = depth + 1, True
            elif ch == "}":
                depth -= 1
        if seen and depth <= 0:
            return j + 1
        if not seen and code.rstrip().endswith(";"):
            return j + 1
    return len(lines)


CLASS_HEAD = re.compile(r"^(?:class|struct) " + CLASS_ATTRS + r"(\w+)\b")
# (a lookahead: a constructor or destructor starts with its class, at column 0)
DEF_HEAD = re.compile(r"^(?=[^\s/#]).*?\b((?:\w+::)*\w+)::(~?\w+)\s*\(")
NAMESPACE_OPEN = re.compile(r"^namespace (\w+(?:::\w+)*) \{\s*(?://.*)?$")
NAMESPACE_CLOSE = re.compile(r"^\}\s*(?://.*)?$")
FREE_HEAD = re.compile(r"^(?!namespace|template|struct |class |enum |union |typedef |using )[\w:<>*& ,]+?[ *&](\w+)\(.*\{$")
DECL_LINE = re.compile(r"^(?:extern )?[\w:<>*& ]+?[ *&](\w+)\s*(?:\(.*\))?;$")


def blocks(text: str) -> list[Block]:
    lines = text.split("\n")
    out: list[Block] = []
    ns: list[str] = []  # the namespaces line i is in (their contents aren't indented)
    i = 0
    while i < len(lines):
        ln = lines[i]
        n = NAMESPACE_OPEN.match(ln)
        if n:
            ns.append(n[1])
            i += 1
            continue
        if ns and NAMESPACE_CLOSE.match(ln):
            ns.pop()
            i += 1
            continue
        if not ln or ln[0] in " \t}" or ln.startswith(("//", "#")):
            i += 1
            continue
        lead = i
        while lead > 0 and lines[lead - 1].startswith("//"):
            lead -= 1
        m = CLASS_HEAD.match(ln)
        if m and ("{" in ln or (not ln.rstrip().endswith(";") and i + 1 < len(lines) and lines[i + 1].startswith("{"))):
            end = _brace_end(lines, i)
            while end < len(lines) and re.match(rf"PKMN_(?:SIZE|OFFSET)_ASSERT\((?:\w+::)*{m[1]}\b", lines[end]):
                end += 1
            out.append(Block(i, end, "class", "::".join([*ns, m[1]]), lead))
            i = end
            continue
        d = DEF_HEAD.match(ln)
        if d and not ln.rstrip().endswith(";"):
            end = _brace_end(lines, i)
            q = d[1] if not ns or d[1].startswith(ns[0] + "::") else "::".join([*ns, d[1]])
            out.append(Block(i, end, "def", f"{q}::{d[2]}", lead))
            i = end
            continue
        e = DECL_LINE.match(ln)
        if e:
            out.append(Block(i, i + 1, "decl", e[1], i))
            i += 1
            continue
        end = _brace_end(lines, i)
        head = " ".join(lines[i:next((j for j in range(i, end) if lines[j].endswith("{")), i) + 1])
        f = FREE_HEAD.match(head)
        out.append(Block(i, max(end, i + 1), "free" if f else "other", f[1] if f else "", lead))
        i = max(end, i + 1)
    return out


@dataclass
class Strip:
    text: str | None                     # the new text; None: remove the file
    removed: list[str] = field(default_factory=list)    # the definitions taken out (their text)
    addresses: list[str] = field(default_factory=list)  # their address comments' addresses
    kept_decl: list[str] = field(default_factory=list)  # classes still declared, and why
    renamed_to: str | None = None        # apply: the file's new path, after its new first address

    @property
    def changed(self) -> bool:
        return bool(self.removed) or self.text is None


def _named(text: str, name: str) -> bool:
    """Whether code (not a comment) in `text` names `name`."""
    code = re.sub(r"//[^\n]*", "", text)
    return re.search(rf"\b{re.escape(name)}\b", code) is not None


def def_addresses(lines: list[str], b: Block) -> set[int]:
    """The addresses of a definition's address comments (`// 0x71...` lines
    before it)."""
    return {int(m[1], 16) for ln in lines[b.lead:b.start]
            if (m := re.match(r"^// (?:sword:? ?)?0x(71[0-9a-f]{8})\b", ln, re.I))}


def strip(text: str, classes: set[str], header: bool = False, addresses: set[int] = frozenset()) -> Strip:
    """`text` without what it has of `classes` (see the module docstring),
    and without the definitions all of whose address comments are in
    `addresses` (another generator writes those functions now, `drop`): a
    class whose definitions all went that way goes as a claimed one does."""
    lines = text.split("\n")
    bs = blocks(text)
    drop: set[int] = set()  # block indices
    res = Strip(text)

    def body(b: Block) -> str:
        return "\n".join(lines[b.lead:b.end])

    emptied: set[str] = set()  # classes some of whose definitions went by address
    free = False
    for k, b in enumerate(bs):
        if b.kind == "free" and addresses and (own := def_addresses(lines, b)) and own <= addresses:
            drop.add(k)
            free = True
            res.removed.append(body(b))
            res.addresses += [f"{a:x}" for a in sorted(own)]
        if b.kind != "def":
            continue
        parts = b.name.split("::")
        if lines[b.start].startswith("inline ") and parts[-1].lstrip("~") in parts[-2:-1] and not def_addresses(lines, b):
            continue        # a base's constructor or destructor body, for the inliner: it defines nothing of the class's
        own = def_addresses(lines, b) if addresses else set()
        if is_claimed(b.name.rsplit("::", 1)[0], classes) or own and own <= addresses:
            drop.add(k)
            res.removed.append(body(b))
            res.addresses += re.findall(r"0x(71[0-9a-f]{8})", "\n".join(lines[b.lead:b.start]))
            if not is_claimed(b.name.rsplit("::", 1)[0], classes):
                emptied.add(b.name.rsplit("::", 1)[0])
    # ... and only those: a class with a definition left keeps its declaration
    emptied -= {b.name.rsplit("::", 1)[0] for k, b in enumerate(bs) if b.kind == "def" and k not in drop}
    if not drop and not any(b.kind == "class" and is_claimed(b.name, classes) for b in bs):
        return res

    def rest(skip: set[int]) -> str:
        return "\n".join(body(b) for k, b in enumerate(bs) if k not in skip)

    for k, b in enumerate(bs):
        if b.kind != "class" or not (is_claimed(b.name, classes) or b.name in emptied):
            continue
        if header:
            res.kept_decl.append(f"{b.name}: declared in a generated header (its includers may use it)")
            continue
        if _named(rest(drop | {k}), last(b.name)):
            res.kept_decl.append(f"{b.name}: still named by other code in the file")
            continue
        drop.add(k)
    # what only the dropped code used: its field structs, callees and globals
    while True:
        gone = "\n".join(body(bs[k]) for k in drop)
        more = {k for k, b in enumerate(bs) if k not in drop and (
            (b.kind == "class" and (free or any(last(b.name).startswith(last(c) + "_") for c in classes)) and not header)
            or b.kind == "decl") and _named(gone, last(b.name)) and not _named(rest(drop | {k}), last(b.name))}
        if not more:
            break
        drop |= more
    keep = [True] * len(lines)
    for k in drop:
        for j in range(bs[k].lead, bs[k].end):
            keep[j] = False
    new = [ln for ln, ok in zip(lines, keep) if ok]
    # a section header left without its items, and runs of blank lines
    out: list[str] = []
    j = 0
    while j < len(new):
        if new[j].startswith(SECTION_HEADERS):
            k = j
            while k < len(new) and new[k].startswith("//"):
                k += 1
            if k >= len(new) or not new[k].strip():
                j = k
                continue
        if not new[j].strip() and out and (not out[-1].strip() or NAMESPACE_OPEN.match(out[-1])):
            j += 1
            continue
        out.append(new[j])
        j += 1
    out = _drop_empty_namespaces(out)
    while out and not out[-1].strip():
        out.pop()
    result = "\n".join(out) + "\n"
    if not header and not any(ADDR_LINE.match(ln) for ln in out) and not any(ln.startswith("template ") for ln in out):
        res.text = None
    else:
        res.text = result
    return res


def _drop_empty_namespaces(lines: list[str]) -> list[str]:
    """lines without the `namespace X {` ... `}` wrappers left with nothing in
    them but blank lines (a class taken out of `namespace nn { namespace nex {`)."""
    while True:
        for j, ln in enumerate(lines):
            if not NAMESPACE_OPEN.match(ln):
                continue
            k = j + 1
            while k < len(lines) and not lines[k].strip():
                k += 1
            if k < len(lines) and NAMESPACE_CLOSE.match(lines[k]):
                lines = lines[:j] + lines[k + 1:]
                if j < len(lines) and not lines[j].strip() and (j == 0 or not lines[j - 1].strip()):
                    del lines[j]
                break
        else:
            return lines


# --------------------------------------------------------------------------- the tree
def pending(root: Path = ROOT, classes: set[str] | None = None) -> dict[str, Strip]:
    """Generated file -> what `apply` would change in it."""
    classes = claimed_classes(root) if classes is None else classes
    out = {}
    if not classes:
        return out
    pat = re.compile(r"\b(?:" + "|".join(sorted({last(c) for c in classes})) + r")\b")
    for rel, p, generated in _sources(root):
        if not generated:
            continue
        text = p.read_text(encoding="utf-8")
        if not pat.search(text):
            continue
        s = strip(text, classes, header=p.suffix != ".cpp")
        if s.changed:
            out[rel] = s
    return out


def unstripped(classes: set[str], root: Path = ROOT) -> dict[str, list[str]]:
    """Claimed class -> the generated files that `apply` would still take it
    out of. One pass over the tree, then each class only in the files that
    change at all."""
    out: dict[str, list[str]] = {}
    for rel in sorted(pending(root, classes)):
        text = (root / rel).read_text(encoding="utf-8")
        for c in classes:
            if last(c) in text and strip(text, {c}, header=not rel.endswith(".cpp")).changed:
                out.setdefault(c, []).append(rel)
    return out


def first_address(text: str) -> int | None:
    """The smallest address of a file's address comments (what the generators
    name their files after: `Unk_<hex>.cpp`)."""
    addrs = [int(m[1], 16) for m in re.finditer(r"^// (?:sword:? ?)?0x(71[0-9a-f]{8})\b", text, re.M | re.I)]
    return min(addrs) if addrs else None


def new_name(rel: str, old: str, new: str) -> str:
    """Where a generated file goes once `new` replaces `old`: a file named
    after its first address (`Unk_<hex>.cpp`) is renamed after its new first
    one, as a re-run of its generator would name it."""
    path = Path(rel)
    a, b = first_address(old), first_address(new)
    if a is None or b is None or a == b or path.name != f"Unk_{a - 0x7100000000:x}{path.suffix}":
        return rel
    return (path.parent / f"Unk_{b - 0x7100000000:x}{path.suffix}").as_posix()


def apply(root: Path = ROOT, dry_run: bool = False, classes: set[str] | None = None) -> dict[str, Strip]:
    """Strip the claimed classes from the generated files. The result maps each
    file changed to its Strip, and a renamed file's new path to a Strip with
    `renamed_from` set."""
    return _write(root, pending(root, classes), dry_run)


def drop(addresses: set[int], out_dir: Path, root: Path = ROOT, dry_run: bool = False) -> dict[str, Strip]:
    """Take the definitions of `addresses` (0x71... as their address comments
    spell them) out of the generated files in `out_dir` (those whose address
    comments are all among them), with what
    only they used, as `apply` takes a claimed class's: for a generator that
    writes those functions itself now (typegen.py, a forwarder class's
    vf_type and thunks, which vtables.py wrote as forwarders). A re-run of
    the generator of `out_dir` that skips them writes the same. Renames and
    removals as `apply`'s."""
    changes: dict[str, Strip] = {}
    if not addresses or not out_dir.exists():
        return {}
    for p in sorted(out_dir.glob("*.cpp")):
        text = p.read_text(encoding="utf-8")
        s = strip(text, set(), addresses=addresses)
        if s.changed:
            changes[p.relative_to(root).as_posix()] = s
    return _write(root, changes, dry_run)


def _write(root: Path, changes: dict[str, Strip], dry_run: bool) -> dict[str, Strip]:
    out: dict[str, Strip] = {}
    for rel, s in changes.items():
        p = root / rel
        to = rel if s.text is None else new_name(rel, p.read_text(encoding="utf-8"), s.text)
        if to != rel and (root / to).exists():
            to = rel
        out[rel] = s
        s.renamed_to = None if to == rel else to
        if dry_run:
            continue
        if s.text is None or to != rel:
            p.unlink()
        if s.text is not None:
            (root / to).write_text(s.text, encoding="utf-8", newline="\n")
    return out


def lint(root: Path = ROOT) -> list[str]:
    """A claim whose file doesn't declare the class, a class claimed twice, and
    generated files that still define a claimed class's members (`apply`)."""
    errors = []
    cs = claims(root)
    for c, files in sorted(cs.items()):
        if len(files) > 1:
            errors.append(f"{c} is claimed by {', '.join(files)}: one file declares it")
        for f in files:
            if not any(d == c or last(d) == c and c.startswith("Unk_")
                       for d in declared_classes((root / f).read_text(encoding="utf-8"))):
                where = f" in namespace {c.rsplit('::', 1)[0]}" if "::" in c else ""
                errors.append(f"{f}: claims {c} but doesn't declare it (`class {last(c)} : ... {{`{where})")
    for rel, s in pending(root, set(cs)).items():
        what = "has no definition left" if s.text is None else f"defines {len(s.removed)} members of claimed classes"
        errors.append(f"{rel}: {what}: run tools/claims.py apply")
    return errors


def main(argv: list[str] | None = None) -> int:
    ap = argparse.ArgumentParser(description=__doc__, formatter_class=argparse.RawDescriptionHelpFormatter)
    sub = ap.add_subparsers(dest="cmd", required=True)
    sub.add_parser("list")
    p = sub.add_parser("show")
    p.add_argument("cls", nargs="+")
    p = sub.add_parser("apply")
    p.add_argument("--dry-run", action="store_true")
    args = ap.parse_args(argv)

    if args.cmd == "list":
        cs = claims()
        left_in = unstripped(set(cs))
        for c, files in sorted(cs.items()):
            left = left_in.get(c, ())
            print(f"{c}  {', '.join(files)}" + (f"  (still in {', '.join(left)})" if left else ""))
        print(f"{len(cs)} claimed classes")
        return 0
    if args.cmd == "show":
        for rel, s in pending(classes=set(args.cls)).items():
            print(f"=== {rel}")
            for r in s.removed:
                print(r + "\n")
            for k in s.kept_decl:
                print(f"(declaration kept: {k})")
        return 0
    changes = apply(dry_run=args.dry_run)
    verb = "would change" if args.dry_run else "changed"
    for rel, s in sorted(changes.items()):
        what = "removed (nothing left)" if s.text is None else f"{len(s.removed)} definitions taken out" + (
            f", renamed {s.renamed_to}" if s.renamed_to else "")
        print(f"{rel}: {what}" + (f"; {', '.join('0x' + a for a in s.addresses)}" if s.addresses else ""))
        for k in s.kept_decl:
            print(f"  declaration kept: {k}")
    print(f"{verb} {len(changes)} generated files")
    return 0


if __name__ == "__main__":
    raise SystemExit(main())
