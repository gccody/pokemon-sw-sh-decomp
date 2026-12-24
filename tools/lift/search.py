"""Many spellings of one function at once, and a climb through small changes.

The lifter's options change a whole function. What a near miss needs is
usually one place: two statements the other way round, a value with or
without a local, the operands of an addition. `sites` lists those places of
one lift as (kind, where...) changes (`Shaper` and `Emitter` apply the ones
in the option `mut`), and `climb` keeps the changes that bring the code
closer to the original, trying the ones near what differs first.

Scoring doesn't need an object per spelling: `batch` compiles a dozen in one
run of the compiler, each in a namespace of its own, and compares the
instructions with what relocations fill in masked. Only a full score is worth
check.py's own comparison, which decides (`liftgen.compare`)."""
from __future__ import annotations

import random
import re
import shlex
import struct
import subprocess
from difflib import SequenceMatcher
from pathlib import Path

import check
from .beside import is_one_of
from .getters import flag

WIDTH = 12          # spellings per compiler run
CC1: dict[str, list[str]] = {}


def front(cmd: list[str], area: str, tmp: Path) -> list[str]:
    """The compiler proper's command line (what the driver would run), without debug info."""
    if area not in CC1:
        src = tmp / "t.cpp"
        src.touch()
        r = subprocess.run([*cmd, "-###", "-o", "OUT.o", "-c", str(src)], capture_output=True, text=True, cwd=tmp)
        args = shlex.split(r.stderr.strip().splitlines()[-1])
        out, skip = [], False
        for i, x in enumerate(args):
            if skip:
                skip = False
            elif x in ("-o", "-main-file-name", "-coverage-notes-file", "-fdebug-compilation-dir", "-ferror-limit", "-x"):
                skip = True
            elif i and x != str(src) and not x.startswith(("-debug-info-kind", "-dwarf", "-debugger")):
                out.append(x)
            elif not i:
                out.append(x)
        CC1[area] = out
    return CC1[area]


# ---- instructions compared without what the linker fills in
def norm(code: bytes) -> list[int]:
    """The words, with the targets of calls and jumps and the offsets of addresses masked."""
    out, pages = [], set()
    for w in struct.unpack(f"<{len(code) // 4}I", code):
        rd, rn = w & 31, w >> 5 & 31
        if w & 0x9F000000 == 0x90000000:        # adrp
            pages.add(rd)
            out.append(0x90000000 | rd)
            continue
        if w & 0x7C000000 == 0x14000000:        # b, bl
            out.append(w & 0xFC000000)
            continue
        if w & 0xFF000010 == 0x54000000:        # b.cond
            out.append(w & 0xFF00001F)
            continue
        if w & 0x7E000000 == 0x34000000:        # cbz, cbnz
            out.append(w & 0xFF00001F)
            continue
        if w & 0x7E000000 == 0x36000000:        # tbz, tbnz
            out.append(w & 0xFFF8001F)
            continue
        store = w & 0x0A000000 == 0x08000000 and not w >> 22 & 1
        if rn in pages and (w & 0xFFC00000 == 0x91000000 or w & 0x3B000000 == 0x39000000):
            w &= ~0x003FFC00
        if not store and rd in pages:
            pages.discard(rd)
        out.append(w)
    return out


def shape_of(words: list[int]) -> list[int]:
    """The words without their registers."""
    return [w & ~(0x001F03FF if w >> 25 & 7 == 5 else 0x3FF) for w in words]


class Target:
    """The original's instructions, to score others against."""

    def __init__(self, code: bytes):
        self.words = norm(code)
        self.shape = shape_of(self.words)
        self.exact = SequenceMatcher(None, autojunk=False)
        self.exact.set_seq2(self.words)
        self.loose = SequenceMatcher(None, autojunk=False)
        self.loose.set_seq2(self.shape)

    def score(self, code: bytes) -> float:
        w = norm(code)
        if w == self.words:
            return 1.0
        self.exact.set_seq1(w)
        self.loose.set_seq1(shape_of(w))
        return min(0.999, 0.4 * self.exact.ratio() + 0.6 * self.loose.ratio())

    def near(self, code: bytes) -> set[int]:
        """The original's instructions that differ, by index, and their neighbours."""
        self.exact.set_seq1(norm(code))
        out = set()
        for tag, _, _, j1, j2 in self.exact.get_opcodes():
            if tag != "equal":
                out |= set(range(j1 - 2, j2 + 2))
        return out


SMALL = 32          # instructions: every single change is tried first
INCLUDE = re.compile(r'^#include .*\n', re.M)
GLOBAL = re.compile(r"^(?:inline )?void\*? operator (?:new|delete).*\n", re.M)     # can't be declared in a namespace
CHAIN = re.compile(r"^(?:inline )?((?:namespace \w+ \{ ?)+)", re.M)


def spaces(texts: list[str]) -> tuple[str, str]:
    """The namespaces the texts open, declared empty, and a text's own ones that go on with those: what
    a header declares in them is found in a text that declares something there, too."""
    chains = {tuple(re.findall(r"namespace (\w+)", m[1])) for t in texts for m in CHAIN.finditer(t)} | {("nn",)}
    chains = sorted({c[:k + 1] for c in chains for k in range(len(c))})
    return tuple("".join("".join(f"namespace {n} {{ " for n in c) + (f"using namespace ::{'::'.join(c)}; " if own else "")
                         + "}" * len(c) + "\n" for c in chains) for own in (False, True))


def batch(texts: list[str], cmd: list[str], area: str, tmp: Path, beside=frozenset()) -> list[bytes | None]:
    """The code of each text's function, None where it doesn't compile. `beside`: the other functions that
    the texts define (beside.path)."""
    out = together(texts, cmd, area, tmp, beside)
    if texts and not any(out):          # what can't be in a namespace: one at a time
        out = [alone(x, cmd, area, tmp, beside) for x in texts]
    return out


def alone(text: str, cmd: list[str], area: str, tmp: Path, beside=frozenset()) -> bytes | None:
    """The code of one text's function."""
    src, obj = tmp / "b.cpp", tmp / "b.o"
    src.write_text(text)
    if subprocess.run([*front(cmd, area, tmp), "-o", str(obj), "-x", "c++", str(src)], capture_output=True, cwd=tmp).returncode:
        return None
    kept = "__attribute__((used))" in text      # the function is one of its class's, and mergeable as they are
    return max((cf.code for cf in check.read_object(obj, "b.cpp") if (kept or not cf.mergeable) and not is_one_of(cf.name, beside)),
               key=len, default=None)


def together(texts: list[str], cmd: list[str], area: str, tmp: Path, beside=frozenset()) -> list[bytes | None]:
    """The code of each text's function out of one run of the compiler, each text in a namespace."""
    out: list[bytes | None] = [None] * len(texts)
    todo = list(range(len(texts)))
    for _ in range(3):
        if not todo:
            return out
        incs, parts, line, where = [], [], 0, []
        for i in todo:
            for x in INCLUDE.findall(texts[i]):
                if x not in incs:
                    incs.append(x)
        # what can only be declared outside a namespace, after the classes it takes
        news = list(dict.fromkeys(m[0] for i in todo for m in GLOBAL.finditer(texts[i])))
        first = ["".join(f"namespace {n} {{ " for n in c.split("::")[:-1]) + f"struct {c.split('::')[-1]}; " + "} " * (c.count("::") - 1) + "}\n"
                 for y in news for c in re.findall(r"((?:\w+::)*\w+)\*[,)]", y) if "::" in c]
        empty, nn = spaces([texts[i] for i in todo])
        head = "".join([*incs, *dict.fromkeys(first), *news, empty])
        line = head.count("\n") + 1
        for i in todo:
            body = GLOBAL.sub("", INCLUDE.sub("", texts[i]))
            body = f"namespace q{i:02d} {{\n{nn}{body}\n}}\n"
            where.append((line, i))
            line += body.count("\n")
            parts.append(body)
        src, obj = tmp / "b.cpp", tmp / "b.o"
        src.write_text(head + "".join(parts))
        r = subprocess.run([*front(cmd, area, tmp), "-ferror-limit", "0", "-o", str(obj), "-x", "c++", str(src)],
                           capture_output=True, text=True, cwd=tmp)
        if r.returncode == 0:
            for cf in check.read_object(obj, "b.cpp"):
                m = re.match(r"_ZNK?3q(\d\d)(?!.*D0Ev$)", cf.name)
                if m and not cf.mergeable and int(m.group(1)) in todo and not is_one_of(cf.name, beside):
                    i = int(m.group(1))
                    if out[i] is None or len(out[i]) < len(cf.code):
                        out[i] = cf.code
            return out
        bad = set()
        for m in re.finditer(r"b\.cpp:(\d+):\d+: (?:fatal )?error", r.stderr):
            n = int(m.group(1))
            bad |= {[i for at, i in where if at <= n][-1:][0]} if n >= where[0][0] else set(todo)
        if not bad:
            return out
        todo = [i for i in todo if i not in bad]
    return out


# ---- small changes
def sites(e, start: int) -> list[tuple[int, tuple]]:
    """(instruction index, change) of every small change the lifted function `e` (an Emitter
    that has run) can take."""
    sh = e.shape
    out = []
    for v in sh.all:
        r = sh.rank.get(v.n)
        if r is None or v.blk is None:
            continue
        at = (v.pc - start) // 4 if v.pc else 0
        if v.op in ("load", "add", "sub", "mul", "and", "or", "xor", "shl", "lshr", "ashr", "zext", "sext", "select", "cond",
                    "fadd", "fsub", "fmul", "fdiv", "got", "addr", "callres", "trunc", "madd") and v.uses:
            out.append((at, ("mat", r)))
        if v.op in ("add", "mul", "and", "or", "xor", "fadd", "fmul") and v.a[1].op != "const":
            out.append((at, ("comm", r)))
            if v.op == "add" and v.w == 8:
                out.append((at, ("gep", r)))
        if v.op in ("cond", "select"):
            out.append((at, ("comm", r)))
        if v.op == "phi" and len(v.blk.phis) > 1 and v is not v.blk.phis[-1]:
            out.append(((v.blk.addr - start) // 4, ("later", r)))
        if not v.fp and v.op in ("load", "callres", "phi") and v.w <= 8 and not e.node(v).ptr:
            out.append((at, ("sign", r)))
            if v.op == "load" and v.imm[1] == 1:
                out.append((at, ("bool", r)))
        if v.op == "load" and v.uses and v.vt is None:
            out.append((at, ("get", r)))        # a member that a getter reads
        if flag(v) is not None and any(u.op in ("cond", "select", "xor") for u in v.uses):
            out.append((at, ("byte", r)))       # a flag that a function returns as one
            out += [(at, ("byte", r, sh.rank[u.n])) for u in sh.all if u.op == "cond" and v in u.a and u.n in sh.rank]
    for r, at in sh.placed:
        for d in (-3, -2, -1, 1, 2, 3):
            out.append(((at - start) // 4, ("move", r, d)))
    out += [(-1, ("param", r)) for r in e.free]
    for k in range(min(sh.flips, 40)):
        out.append((-1, ("flip", k)))
        out.append((-1, ("each", k)))
    return out


def climb(lift, opts, first, target, compile_, budget: int, seed: int = 0):
    """From the spelling `opts` (its score, code and emitter in `first`) by small changes.
    `lift(opts)` gives (text, emitter, the options it took) or None, `compile_(texts)` their codes. Returns
    (score, opts, text) of the best, as soon as one is complete."""
    rnd = random.Random(seed)
    score, code, e, start, text = first
    best = (score, opts, text)
    seen = {text}
    idle = 0
    # of a small function every single change first
    singles = [*dict.fromkeys(x for _, x in sites(e, start))] if len(target.words) <= 3 * SMALL else []
    base = tuple(opts.get("mut", ()))
    for k in range(0, len(singles), WIDTH):
        cands = []
        for x in singles[k:k + WIDTH]:
            r = lift({**opts, "mut": (*base, x)})
            if r is not None and r[0] not in seen:
                seen.add(r[0])
                cands.append((r[2], *r[:2]))
        for (new, t, em), cd in zip(cands, compile_([c[1] for c in cands]) if cands else ()):
            if cd is not None and (s := target.score(cd)) > score:
                score, code, e, best = s, cd, em, (s, new, t)
                if s == 1.0:
                    return best
    while budget > 0 and idle < 8:
        near = target.near(code)
        ss = sites(e, start)
        if not ss:
            break
        close = [s for s in ss if s[0] in near]
        mut = tuple(best[1].get("mut", ()))
        cands = []
        for _ in range(WIDTH * 4):
            pick = [rnd.choice(close if close and rnd.random() < 0.8 else ss)[1]]
            if rnd.random() < 0.25:
                pick.append(rnd.choice(close if close and rnd.random() < 0.8 else ss)[1])
            if mut and rnd.random() < 0.1:
                k = rnd.randrange(len(mut))
                new = {**best[1], "mut": (*mut[:k], *mut[k + 1:])}
            else:
                new = {**best[1], "mut": (*mut, *pick)}
            r = lift(new)
            budget -= 0.2
            if r is None or r[0] in seen:
                continue
            seen.add(r[0])
            cands.append((r[2], *r[:2]))
            if len(cands) == WIDTH:
                break
        if not cands:
            idle += 1
            continue
        budget -= len(cands)
        codes = compile_([c[1] for c in cands])
        better = False
        for (new, t, em), cd in zip(cands, codes):
            if cd is None:
                continue
            s = target.score(cd)
            if s > score or s == score and rnd.random() < 0.3 and not better:
                better |= s > score
                score, code, e, best = s, cd, em, (s, new, t)
                if s == 1.0:
                    return best
        idle = 0 if better else idle + 1
    return best
