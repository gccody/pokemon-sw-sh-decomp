"""Whether two ways through a function are one, where clang has made copies of what follows a test.

`x ? table->field() : 0` in front of a call or of another test gives a copy of what follows for each way, with what the
way knows worked out: a table that's too short for one field is too short for the ones after it, so their tests are
gone from that copy. `SideBySide` runs both ways side by side, with what is known on them, and says whether they store, call
and return the same."""
from __future__ import annotations

from .ir import COND_INV, RETS

PURE = {"add", "sub", "shl", "lshr", "ashr", "mul", "and", "or", "xor", "not", "neg", "zext", "sext", "trunc", "bool", "cond", "select", "bit", "land",
        "lor", "lnot", "fadd", "fsub", "fmul", "fdiv", "fneg", "fcvt", "scvtf", "ucvtf", "fb"}
LEAVES = {"const", "fconst", "init", "addr", "got", "local", "sp"}
LENGTHS = {"hs", "lo", "hi", "ls"}
GARBAGE = {"undef", "init", "load", "fb", "callres"}


class Facts:
    """What is known on both ways: numbers of values, tables' greatest and least vtable sizes, fields that aren't there."""

    def __init__(self, num=(), most=(), least=(), absent=(), there=()):
        self.num, self.most, self.least, self.absent, self.there = dict(num), dict(most), dict(least), set(absent), set(there)

    def but(self, **k):
        f = Facts(self.num, self.most, self.least, self.absent, self.there)
        for name, x in k.items():
            getattr(f, name).update(x)
        return f


class Way:
    """One of the two: the block that it has come to and what it has passed."""

    def __init__(self, b, frm):
        self.b, self.frm, self.i = b, frm, -1
        self.env, self.epoch, self.been = {}, {}, set()

    def copy(self):
        w = Way(self.b, self.frm)
        w.i, w.env, w.epoch, w.been = self.i, dict(self.env), dict(self.epoch), set(self.been)
        return w


class SideBySide:
    def __init__(self, tables, folds):
        self.t, self.resolve, self.steps, self.folds, self.phis = tables, tables.resolve, 0, folds, {}

    def same(self, b, x, a, table, field, length) -> bool:
        """Whether a's successors b and x are one where the table is too short for the field (`length`), or has 0 for its offset."""
        n = self.resolve(table).n
        return self.run(Way(b, a), Way(x, a), Facts(most={n: field}) if length else Facts(absent={(n, field)}), {}, 0)

    # ---- values
    def value(self, v, way):
        v = self.resolve(v)
        while v.n in way.env and v.op == "phi":
            v = self.resolve(way.env[v.n])
        return v

    def missing(self, v, facts) -> bool:
        """Whether the `fb` value v reads a field that its table hasn't."""
        if v.imm[0] not in ("field", "ptr", "struct", "has", "offset"):
            return False
        n, f = self.resolve(v.a[0]).n, v.imm[1]
        return (n, f) in facts.absent or facts.most.get(n, 1 << 16) <= f

    def word(self, v):
        """(the table, the field or 0) where v is one of a vtable's words."""
        v = self.t.under(v)
        if v.n not in self.t.offsets:
            return None
        s, f = self.t.offsets[v.n]
        return self.resolve(self.t.table_at(s, v.blk)).n, f

    def number(self, v, way, facts, depth=0):
        """The number that v is on its way, None if that isn't known."""
        v = self.value(v, way)
        if v.n in facts.num:
            return facts.num[v.n]
        if v.op in ("const", "fconst"):
            return v.imm
        if v.op == "fb" and self.missing(v, facts):
            return v.imm[5] if v.imm[0] == "field" else 0
        if v.op == "load" and (w := self.word(v)) is not None and w[1] and w in facts.absent:
            return 0
        if depth > 12 or v.op not in self.folds:
            return None
        if (q := self.asked(v, way)) is not None:
            kind, n, f, yes = q
            if kind == "length":
                return int(yes) if facts.least.get(n, 0) > f else int(not yes) if facts.most.get(n, 1 << 16) <= f else None
            return int(yes) if (n, f) in facts.there else int(not yes) if (n, f) in facts.absent or facts.most.get(n, 1 << 16) <= f else None
        a = [self.number(x, way, facts, depth + 1) for x in v.a]
        return None if None in a else self.folds[v.op](v, a)

    def asked(self, c, way):
        """What the condition c asks of a table: ("length", table, field, whether it's true with the field) or ("field", ...)."""
        if c.op != "cond" or c.imm[1] != "sub" or (k := self.value(c.a[1], way)).op != "const":
            return None
        x, cc = self.value(c.a[0], way), c.imm[0]
        if x.op == "fb" and x.imm[0] in ("has", "offset") and cc in ("eq", "ne") and not k.imm:
            return "field", self.resolve(x.a[0]).n, x.imm[1], cc == "ne"
        w = self.word(x)
        if w is None:
            return None
        if not w[1] and cc in LENGTHS:
            return "length", w[0], k.imm - (cc in ("hs", "lo")), cc in ("hs", "hi")
        return ("field", *w, cc == "ne") if w[1] and cc in ("eq", "ne") and not k.imm else None

    def alike(self, v, w, x, y, facts, seen, depth=0) -> bool:
        """Whether v on the way x is w on the way y. `seen`: x's calls -> y's."""
        v, w = self.value(v, x), self.value(w, y)
        s, t = self.number(v, x, facts), self.number(w, y, facts)
        if s is not None or t is not None:
            return s == t
        if v is w and (v.op in LEAVES or v.op == "phi" or v.n not in x.epoch and v.n not in y.epoch and v.op not in PURE):
            return True
        if depth > 12 or v.op != w.op or v.imm != w.imm or v.w != w.w or len(v.a) != len(w.a):
            return False
        if v.op == "call":
            return seen.get(v.n) is w
        if v.op == "callres":
            c, d = self.resolve(v.a[0]), self.resolve(w.a[0])
            return seen.get(c.n) is d or c is d and c.n not in x.epoch and d.n not in y.epoch
        if v.op == "load":
            if x.epoch.get(v.n, -1) != y.epoch.get(w.n, -1) or v.n not in x.epoch:
                return False
        elif v.op not in PURE and v.op not in ("addr", "got", "local"):
            return False
        return all(self.alike(p, q, x, y, facts, seen, depth + 1) for p, q in zip(v.a, w.a))

    # ---- the ways
    def enter(self, way) -> bool:
        """The phis of the block that a way has come to; False if it was there before."""
        b, frm = way.b, way.frm
        if b in way.been:
            return False
        way.been.add(b)
        if b.phis:
            j = b.pred.index(frm)
            way.env.update({p.n: self.value(p.a[j], way) for p in b.phis})
            self.phis.update({p.n: p for p in b.phis})
        way.i = 0
        return True

    def advance(self, way, facts, epoch):
        """The next thing that a way does: ("op", v), ("cond", c), ("end", block); None where that isn't told."""
        while self.steps < 600:
            self.steps += 1
            if way.i < 0 and not self.enter(way):
                return None
            while way.i < len(way.b.ops):
                v = way.b.ops[way.i]
                if v.op == "load":
                    way.epoch[v.n] = epoch
                elif v.op in ("store", "call"):
                    return "op", v
                elif v.op != "fb":
                    return None
                way.i += 1
            k = way.b.term[0]
            if k == "cond":
                n = self.number(way.b.term[1], way, facts)
                if n is None:
                    return "cond", self.value(way.b.term[1], way)
                self.turn(way, not n)
            elif k == "goto":
                self.turn(way, 0)
            elif k in ("ret", "tail"):
                return "end", way.b
            else:
                return None
        return None

    @staticmethod
    def turn(way, i):
        way.frm, way.b, way.i = way.b, way.b.succ[i], -1

    def met(self, x, y, facts, seen) -> bool:
        """Whether both have come to one block with the same values."""
        b = x.b
        if b is not y.b or x.i >= 0 or y.i >= 0 or b in x.been or b in y.been:
            return False
        # what both have passed, each its own way, is used after it too
        if not all(self.alike(v, y.env[n], x, y, facts, seen) or not self.t.used(self.phis[n]) for n, v in x.env.items() if n in y.env):
            return False
        if x.frm is y.frm:
            return not b.phis
        i, j = b.pred.index(x.frm), b.pred.index(y.frm)
        return all(self.alike(p.a[i], p.a[j], x, y, facts, seen) or not self.t.used(p) for p in b.phis)

    def stops(self, way, facts):
        """The way at each block where the two may meet, up to its next event."""
        out, w = [], way.copy()
        epochs = max(way.epoch.values(), default=0)
        while len(out) < 12:
            out.append(w.copy())
            if w.i < 0 and not self.enter(w):
                break
            for v in w.b.ops[w.i:]:
                if v.op == "load":
                    w.epoch[v.n] = epochs
                elif v.op != "fb":
                    return out
            k = w.b.term[0]
            n = 1 if k == "goto" else self.number(w.b.term[1], w, facts) if k == "cond" else None
            if n is None:
                break
            self.turn(w, not n)
        return out

    def run(self, x, y, facts, seen, epoch, depth=0) -> bool:
        while depth < 12 and self.steps < 600:
            ends = {id(q.b): q for q in self.stops(y, facts) if q.i < 0}
            if any(p.i < 0 and id(p.b) in ends and self.met(p, ends[id(p.b)], facts, seen) for p in self.stops(x, facts)):
                return True
            e, g = self.advance(x, facts, epoch), self.advance(y, facts, epoch)
            if e is None or g is None:
                return False
            for way, (k, c) in ((x, e), (y, g)):
                if k == "cond" and (q := self.asked(c, way)) is not None:
                    kind, n, f, _ = q
                    with_it = facts.but(least={n: f + 1}) if kind == "length" else facts.but(there={(n, f)})
                    without = facts.but(most={n: f}) if kind == "length" else facts.but(absent={(n, f)})
                    return all(self.run(x.copy(), y.copy(), z, dict(seen), epoch, depth + 1) for z in (without, with_it))
            if e[0] != g[0]:
                return False
            v, w = e[1], g[1]
            if e[0] == "cond":
                other = v.op == w.op == "cond" and v.imm[1] == w.imm[1] and COND_INV.get(v.imm[0]) == w.imm[0]     # one's test is turned
                if not (other and all(self.alike(p, q, x, y, facts, seen) for p, q in zip(v.a, w.a)) or self.alike(v, w, x, y, facts, seen)):
                    return False
                for i in (0, 1):
                    p, q = x.copy(), y.copy()
                    self.turn(p, i)
                    self.turn(q, i ^ other)
                    if not self.run(p, q, facts, dict(seen), epoch, depth + 1):
                        return False
                return True
            if e[0] == "end":
                return self.ended(v, w, x, y, facts, seen, epoch)
            if v.op != w.op or v.imm != w.imm or v.w != w.w or len(v.a) != len(w.a) or (v.sret is None) != (w.sret is None) \
                    or not all(self.alike(p, q, x, y, facts, seen) for p, q in zip(v.a, w.a)) \
                    or v.sret is not None and not self.alike(v.sret, w.sret, x, y, facts, seen):
                return False
            seen[v.n] = w
            epoch += 1
            x.epoch[v.n] = y.epoch[w.n] = epoch
            x.i, y.i = x.i + 1, y.i + 1
        return False

    def ended(self, b, c, x, y, facts, seen, epoch) -> bool:
        if b.term[0] != c.term[0]:
            return False
        if b.term[0] == "tail":
            return epoch > 0
        for r in RETS[:1] + RETS[2:3]:
            if hasattr(b, r) and hasattr(c, r):
                s, t = getattr(b, r), getattr(c, r)
                if not self.alike(s, t, x, y, facts, seen) and not (self.value(s, x).op in GARBAGE and self.value(t, y).op in GARBAGE):
                    return False
        return True
