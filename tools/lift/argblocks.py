"""The battle engine's parameter blocks: objects on the stack that a call takes by reference.

A handler of game/unk_82e410 builds a block (its constructor sets the members
to defaults and clears its message lists), sets some members and gives it to
a helper of the battle state:

    Unk_840b50_Arg arg;                 // field_0 = 0x1f, field_1 = 0, Unk_803c60_set(&field_4)
    arg.field_0 = pokeId;
    Unk_81a030(self, arg);

Blocks whose scopes don't meet share their place on the stack, so the lifter
sees one object with everybody's members, and the constructor's stores (merged
where they're next to each other) as the function's own. The classes are in
unsorted/unk_82e410/Blocks.h: `apart` (part of shape.py's `prepare`) finds the
life of each block from the calls that take one, gives it a local of its own
and takes the constructor's stores and calls for one statement, ("built",
[local], class). `scoped` puts lives that share their place in scopes."""
from __future__ import annotations

import re
from dataclasses import dataclass
from functools import cache

from common import ROOT

from .ir import Val
from .temps import KNOWN, Known

HEADER = "unsorted/unk_82e410/Blocks.h"
CLEAR = "Unk_803c60_set"
COMPUTED = {"add", "sub", "mul", "and", "or", "xor", "shl", "lshr", "ashr", "udiv", "sdiv", "select", "bool", "cond", "neg", "not"}
TAKES = {"Unk_819c80": "Unk_85cfe0_Arg"}         # what the helpers take whose parameter is a `const void*`
SIZES = {"u8": 1, "s8": 1, "bool": 1, "u16": 2, "s16": 2, "u32": 4, "s32": 4, "u64": 8, "s64": 8}


@dataclass
class Layout:
    """A block's class: its members, and what its constructor writes."""
    size: int
    fields: dict            # (offset, size) -> name
    first: dict             # offset -> (size, value) of the defaults before its lists are cleared
    then: dict              # and after
    lists: list             # the offsets of the lists it clears
    inner: dict             # offset -> (name, class) of the members that are objects
    ctor: bool


def number(text: str) -> int:
    """The value of an integer or bool literal."""
    return {"false": 0, "true": 1}[text] if text in ("false", "true") else int(text, 0)


def layouts(text: str) -> dict:
    """class -> Layout of the definitions in a header."""
    out, sizes = {}, dict(SIZES)
    for m in re.finditer(r"^struct (\w+) \{\n(.*?)^\};", text, re.M | re.S):
        name, body = m.groups()
        c = re.search(rf"^    {name}\(\)([^;]*\{{)\}}$|^    {name}\(\)(.*?)\}}$", body, re.M | re.S)
        members, inner, off, top, defaults = {}, {}, 0, 1, {}
        for ty, nm, n, value in re.findall(r"^    ([\w*]+) (\w+)(?:\[(\w+)\])?(?: = (\w+))?;$",
                                           body[:c.start()] if c else body, re.M):
            z, al = (8, 8) if ty.endswith("*") else (sizes[ty], sizes[ty]) if ty in SIZES else sizes[ty]
            off = -(-off // al) * al
            top = max(top, al)
            members[nm] = (off, z, ty in SIZES or ty.endswith("*"), n)
            if ty in sizes and ty not in SIZES and not n:
                inner[off] = nm, ty
            if value:
                defaults[nm] = number(value)
            off += z * (int(n, 0) if n else 1)
        size = -(-off // top) * top
        sizes[name] = (size, top)
        first, then, lists = {}, {}, []
        if c:
            code = c.group(1) if c.group(1) is not None else c.group(2)
            head, _, rest = code.partition("{")
            defaults |= {nm: number(v or "0") for nm, v in re.findall(r"(\w+)\((\w*)\)", head)}
            for clear, nm, value in re.findall(rf"{CLEAR}\([^&]*&(\w+)\)\)|(\w+) = (\w+);", rest):
                if clear:
                    lists.append(members[clear][0])
                else:
                    then[members[nm][0]] = members[nm][1], number(value)
            for nm, v in defaults.items():
                o, z, _, n = members[nm]
                for k in range(int(n, 0) if n else 1):
                    first[o + k * z] = z, v
        fields = {(o + k * z, z): f"{nm}[{k}]" if n else nm for nm, (o, z, plain, n) in members.items()
                  if plain and nm[0] != "_" for k in range(int(n, 0) if n else 1)}
        out[name] = Layout(size, fields, first, then, lists, inner, c is not None)
    return out


@cache
def defined() -> set:
    """The names of all the classes that Blocks.h defines."""
    p = ROOT / "src" / HEADER
    return set(layouts(p.read_text(encoding="utf-8"))) if p.exists() else set()


@cache
def known() -> dict:
    """The classes of Blocks.h that calls take, also as classes that emit.py finds defined."""
    p = ROOT / "src" / HEADER
    out = {k: v for k, v in layouts(p.read_text(encoding="utf-8")).items() if re.search(r"_(Arg|arg\d)$", k)} if p.exists() else {}
    for k, v in out.items():
        KNOWN[k] = Known(HEADER, v.size, v.fields, inner=v.inner)
    return out


def spread(defaults) -> dict:
    """offset -> byte of what the members' defaults write."""
    return {o + i: c for o, (z, v) in defaults.items() for i, c in enumerate(v.to_bytes(z, "little"))}


class Life:
    def __init__(self, cls, layout, at, blk):
        self.cls, self.layout, self.at, self.blk = cls, layout, at, blk
        self.start = None       # the effect it begins with
        self.gone = []          # the constructor's stores and calls
        self.ops = []           # the others that touch it


class Apart:
    def __init__(self, shape):
        self.s = shape
        self.at = {v.n: (b, i) for b in shape.f.blocks for i, v in enumerate(b.ops)}

    def touched(self, v):
        """The places in the frame that the effect v works on: (the first, the last + 1), None for unknown sizes."""
        out = []
        for x in (*v.a, *([v.sret] if v.sret is not None else [])):
            f = self.s.frame(x)
            if f is None:
                continue
            if v.op in ("load", "store") and x is v.a[0] and len(v.a) == (1 if v.op == "load" else 2):
                out.append((f + v.imm[0], f + v.imm[0] + v.imm[1]))
            else:
                out.append((f, f + 1))
        return out

    def meets(self, v, life):
        return any(a < life.at + life.layout.size and b > life.at for a, b in self.touched(v))

    def clears(self, v):
        """Where the list is that the call v clears."""
        if v.op != "call" or not v.a:
            return None
        cal = self.s.callee_of(v)
        return self.s.frame(v.a[0]) if cal is not None and cal.name == CLEAR else None

    def constant(self, v):
        x = self.s.resolve(v.a[1])
        while x.op in ("trunc", "zext") and x.a:        # one that several stores share
            x = self.s.resolve(x.a[0])
        return (x.imm & (1 << 8 * v.imm[1]) - 1).to_bytes(v.imm[1], "little") if x.op == "const" else None

    def plain(self, v, life):
        """The offset of the block a store writes, None for others."""
        if v.op != "store" or len(v.a) != 2 or (f := self.s.frame(v.a[0])) is None:
            return None
        o = f + v.imm[0] - life.at
        return o if 0 <= o and o + v.imm[1] <= life.layout.size else None

    def back(self, b, i):
        """The effects before the i-th of b, also those of the blocks that come before it alone."""
        seen = set()
        while b not in seen:
            seen.add(b)
            for v in reversed(b.ops[:i]):
                yield b, v
            if len(b.pred) != 1:
                return
            b = b.pred[0]
            i = len(b.ops)

    def begin(self, life, b, i) -> bool:
        """Finds the constructor (or the first store) of the block that the i-th effect of b takes."""
        lay = life.layout
        if not lay.lists:
            first = None
            for x, v in self.back(b, i):
                if not self.meets(v, life):
                    continue
                if self.plain(v, life) is None or first is not None and x is not first[0]:
                    break
                first = x, v
            if first is None:
                return False
            life.blk, life.start = first
            if lay.ctor:
                here = [v for v in life.blk.ops[life.blk.ops.index(life.start):] if self.meets(v, life)]
                return self.defaults(life, here, lay.first)
            return True
        want = life.at + lay.lists[0]
        found = next(((x, v) for x, v in self.back(b, i) if self.clears(v) == want), None)
        if found is None:
            x = b
            while found is None and self.s.idom[x] is not x:
                x = self.s.idom[x]
                found = next(((x, v) for v in reversed(x.ops) if self.clears(v) == want), None)
        if found is None:
            return False
        life.blk, call = found
        ops, k = life.blk.ops, life.blk.ops.index(call)
        before = []
        for v in reversed(ops[:k]):
            if self.meets(v, life):
                if self.plain(v, life) is None:
                    break
                before.insert(0, v)
        begun = before[0] if before else call
        if spread(lay.first) != self.bytes(life, before):
            return False
        life.gone = [*before, call]
        after = [v for v in ops[k + 1:] if self.meets(v, life)]
        for o in lay.lists[1:]:
            if not after or self.clears(after[0]) != life.at + o:
                return False
            life.gone.append(after.pop(0))
        life.start = begun
        return self.defaults(life, after, lay.then)

    def bytes(self, life, stores) -> dict:
        out = {}
        for v in stores:
            data = self.constant(v)
            if data is None:
                return {None: None}
            out |= {self.plain(v, life) + i: c for i, c in enumerate(data)}
        return out

    def defaults(self, life, ops, defaults) -> bool:
        """Takes those of the stores in ops that write a member's default; the others write over one (which
        clang then leaves out)."""
        want = spread(defaults)
        for v in ops:
            o = self.plain(v, life)
            if o is None:
                break
            here = {o + i for i in range(v.imm[1])}
            if not here & want.keys():
                continue
            data = self.constant(v)
            if data is not None and all(want.get(o + i) == c for i, c in enumerate(data)):
                life.gone.append(v)
            want = {k: c for k, c in want.items() if k not in here}
        return not want


def apart(shape):
    specs = known()
    if not specs:
        return
    shape.idom = getattr(shape, "idom", None) or {}
    w = Apart(shape)
    lives = {}
    sends = []
    for b in shape.f.blocks:
        for i, v in enumerate(b.ops):
            cal = shape.callee_of(v) if v.op == "call" else None
            for x, p in zip(v.a, cal.params if cal is not None else ()):
                m = re.fullmatch(r"const (\w+)[&*]", p)
                cls = TAKES.get(cal.name) if p == "const void*" else m.group(1) if m else None
                if (cls in specs or cls and cls.endswith("_Arg")) and (f := shape.frame(x)) is not None:
                    sends.append((b, i, v, cls, f))
    if not sends:
        return
    shape.order()
    for b, i, _, cls, f in sends:
        if cls not in specs:
            continue            # not known: what shares a life with it stays as it is
        life = Life(cls, specs[cls], f, b)
        if w.begin(life, b, i):
            old = lives.setdefault(life.start.n, life)
            if old.cls != cls or old.at != f:
                lives[life.start.n] = None
    lives = {k: x for k, x in lives.items() if x is not None}
    # who reaches what: from each beginning on, until another object's
    owner = {}
    for life in lives.values():
        gone = {v.n for v in life.gone}
        b = life.blk
        work, seen = [(b, b.ops.index(life.start))], set()
        while work:
            x, k = work.pop()
            for v in x.ops[k:]:
                if v.n in lives and lives[v.n] is not life and w.meets(v, life):
                    break
                if v.n in gone or not w.meets(v, life):
                    continue
                if w.clears(v) is not None and v.n not in gone and any(v in y.gone for y in lives.values()):
                    break
                owner.setdefault(v.n, set()).add(life.start.n)
                life.ops.append(v)
            else:
                for s in x.succ:
                    if s not in seen:
                        seen.add(s)
                        work.append((s, 0))
    bad = {n for o in owner.values() if len(o) > 1 for n in o}
    for _, _, v, cls, f in sends:       # one that begins in a way that isn't understood
        bad |= {n for n in owner.get(v.n, ()) if (lives[n].cls, lives[n].at) != (cls, f)}
    ops = {v.n for b in shape.f.blocks for v in b.ops}
    # addresses that a phi or a condition reads: a loop over an object, which isn't a block
    kept = {f for v in shape.f.vals() if v.n not in ops and v.op not in ("copy", "add", "callres")
            for x in v.a if (f := shape.frame(x)) is not None}
    for n, life in lives.items():
        if n not in bad and not any(life.at <= f < life.at + life.layout.size for f in kept):
            rebuild(shape, w, life)


def rebuild(shape, w, life):
    """Gives a life its own local."""
    lay = life.layout
    loc = Val("local", (), 8, (life.at, lay.size), blk=shape.f.entry)
    shape.renewed.add(loc.n)
    shape.argblocks[loc.n] = life.cls

    def moved(x):
        f = shape.frame(x)
        if f is None or not life.at <= f < life.at + lay.size:
            return x
        if f == life.at:
            return loc
        return Val("add", [loc, Val("const", (), 8, f - life.at)], 8, blk=life.blk)
    b = life.blk
    if lay.ctor:
        t = Val("built", [loc], lay.size, life.cls, blk=b)
        # what clang moved in front of the call was computed before the object was made
        at = next((v for v in life.gone if v.op == "call"), life.start)
        t.n, t.pc = at.n - 0.5, at.pc
        b.ops.insert(b.ops.index(at), t)
    gone = {v.n for v in life.gone}
    for x in shape.f.blocks:
        x.ops = [v for v in x.ops if v.n not in gone]
    written = set()
    for v in life.ops:
        o = w.plain(v, life)
        if o is not None or v.op == "load" and shape.frame(v.a[0]) is not None:
            o = shape.frame(v.a[0]) + v.imm[0] - life.at
            v.a[0], v.imm = loc, (o, *v.imm[1:])
            if v.op == "store":
                v.a[1] = moved(v.a[1])
                for s in split(shape, w, life, v):
                    o, z = s.imm[:2]
                    if lay.ctor and not lay.lists and o not in written and lay.first.get(o, (0, None))[0] == z \
                            and w.constant(s) == lay.first[o][1].to_bytes(z, "little"):
                        for x in shape.f.blocks:        # the constructor's, merged with another member's
                            x.ops = [y for y in x.ops if y is not s]
                    written.add(o)
            continue
        v.a = [moved(x) for x in v.a]
        if v.sret is not None:
            v.sret = moved(v.sret)
    if shape.o["blocks"] == "sorted":
        for x in shape.f.blocks:
            members_in_order(shape, x, loc)


def members_in_order(shape, b, loc):
    """Puts the stores to a block that follow each other in the order of its members: clang moves those of
    constants up."""
    run, reads = [], []

    def done():
        if len({v.imm[0] for v in run}) == len(run) > 1 and all(
                shape.resolve(v.a[1]).op == "const" or shape.resolve(v.a[1]).n < run[-1].n for v in run):
            at = [(v.n, v.pc) for v in run]
            for k, v in enumerate(reads):       # what's read of other objects in between: first
                b.ops.remove(v)
                b.ops.insert(b.ops.index(run[0]), v)
                v.n = run[0].n - 0.5 + k / 64
            i = b.ops.index(run[0])
            run.sort(key=lambda v: v.imm[0])
            for v, (n, pc) in zip(run, at):
                v.n, v.pc = n, pc
            b.ops[i:i + len(run)] = run
        run.clear()
        reads.clear()
    for v in list(b.ops):
        if v.op == "store" and len(v.a) == 2 and v.a[0] is loc:
            run.append(v)
        elif run and v.op == "load" and shape.frame(v.a[0]) is not None and shape.resolve(v.a[0]) is not loc:
            reads.append(v)
        else:
            done()
    done()


def split(shape, w, life, v):
    """The stores that v is: one for each of the members that a constant is written over."""
    o, z = v.imm[:2]
    data = w.constant(v)
    fs = life.layout.fields
    if data is None or (o, z) in fs:
        return [v]
    parts = [(k, n) for k, n in sorted(fs) if o <= k and k + n <= o + z]
    if sum(n for _, n in parts) != z:
        return [v]
    b = next((b for b in shape.f.blocks if v in b.ops), None)
    if b is None:       # taken out with the object's own
        return [v]
    i = b.ops.index(v)
    new = []
    for j, (k, n) in enumerate(parts):
        s = Val("store", [v.a[0], Val("const", (), 4 if n < 8 else 8, int.from_bytes(data[k - o:k - o + n], "little"))],
                8, (k, n, *v.imm[2:]), blk=b)
        s.n, s.pc = v.n + j / 16, v.pc
        new.append(s)
    b.ops[i:i + 1] = new
    return new


def before(shape) -> set:
    """The values that were computed before a block was constructed and are read only after: locals, whose
    definitions come first."""
    out = set()
    for t in [v for v in shape.all if v.op == "built"]:
        out |= {v.n for v in shape.all if v.blk is t.blk and v.n < t.n and v.op in COMPUTED and v.uses
                and all(u.blk is t.blk and u.n > t.n for u in v.uses)}
    return out


def scoped(shape, tree):
    """The tree with the blocks that share their place each in a scope."""
    places = {}
    for v in shape.all:
        if v.op == "local":
            places[v.n] = (v.imm[0], v.imm[0] + v.imm[1])
    shared = {n for n in shape.argblocks if n in places and any(
        m != n and a < places[n][1] and b > places[n][0] for m, (a, b) in places.items())}

    def mentions(x, n, depth=0):
        if isinstance(x, Val):
            return x.n == n or x.op != "phi" and depth < 40 and any(mentions(y, n, depth + 1) for y in x.a if y is not None)
        return isinstance(x, (list, tuple)) and any(mentions(y, n, depth) for y in x)

    def wrap(stmts, n):
        at = [i for i, s in enumerate(stmts) if mentions(s, n)]
        if not at:
            return stmts
        if len(at) == 1 and (inner := shape.lists(stmts[at[0]])):
            s = stmts[at[0]]
            hit = [y for y in inner if mentions(y, n)]
            if len(hit) == 1 and not mentions([y for y in s if not isinstance(y, list)], n) or s[0] == "switch":
                def sub(y):
                    return wrap(y, n) if any(y is h for h in hit) else y
                s = (*s[:2], [(k, sub(y)) for k, y in s[2]]) if s[0] == "switch" else tuple(
                    sub(y) if isinstance(y, list) else y for y in s)
                return [*stmts[:at[0]], s, *stmts[at[0] + 1:]]
        i, j = at[0], at[-1] + 1
        if i == 0 and j == len(stmts):
            return stmts
        return [*stmts[:i], ("block", stmts[i:j]), *stmts[j:]]
    for n in sorted(shared):
        tree = wrap(tree, n)
    return tree
