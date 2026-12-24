"""FlatBuffers tables, read with the library's accessors (lib/flatbuffers) inlined.

`t->GetField<u32>(8, 0)` is, in the code, the table's vtable (`t - *(s32*)t`), the length of that compared with 8,
the field's offset read from it and compared with 0, and the value read from the table at the offset. A pointer adds the u32 that
it finds there, and a vector's elements come after its length. clang shares the parts of these chains, leaves out the tests of a
field that would be read through a null pointer otherwise, adds up a loop's addresses in another order, and jumps past the
tests that follow where it knows what an absent field gives.

`Tables` (used by shape.py's `Shaper`) takes each address for the sum that it is, tells from that which table, field, vector and
element it means, and makes the values `fb` of them, whose `imm` begins with what it is:

    ("root",)                 GetRoot<T>(a)
    ("ptr", field)            a->GetPointer<const T*>(field)
    ("struct", field)         a->GetStruct<const T*>(field)
    ("field", field, size, signed, fp, default)       a->GetField<T>(field, default)
    ("has", field)            a->CheckField(field)
    ("offset", field)         a->GetOptionalFieldOffset(field)
    ("size",)                 a->size()
    ("get",)                  a->Get(b), of a vector of tables, vectors or strings
    ("item", size, signed, fp)                        a->Get(b), of a vector of numbers
    ("at", stride)            a->Get(b), of a vector of structs
    ("data",)                 a->data(), or a string's c_str()
    ("begin",), ("end",)      a->begin(), a->end()
    ("next",)                 a + 1, of an iterator
    ("each",), ("each_at", stride), ("item_of", size, signed, fp)          *a, of an iterator of pointers, structs, numbers

Then the tests go. `Accessors` (a part of emit.py's `Emitter`) writes the tables' classes, as flatc does."""
from __future__ import annotations

import re
import struct

from .ir import RETS, LiftError, Val
from .sideways import SideBySide

SIGN32 = 1 << 31
WIDE = (1 << 64) - 1
UT, ST, FT = {1: "u8", 2: "u16", 4: "u32", 8: "u64"}, {1: "s8", 2: "s16", 4: "s32", 8: "s64"}, {4: "f32", 8: "f64"}
POINTERS = ("root", "ptr", "struct", "get", "at", "each", "each_at", "data")
ITERATORS = ("begin", "end", "next")
OF_ITERATOR = ("next", "each", "each_at", "item_of")
OF_TABLE, OF_VECTOR = ("ptr", "struct", "field", "has", "offset"), ("size", "get", "item", "at", "begin", "end")
HEADER = "<flatbuffers/flatbuffers.h>"


class Sum:
    """An address as a sum: what's added -> how often, and a number."""
    __slots__ = ("t", "c")

    def __init__(self, t=None, c=0):
        self.t, self.c = t or {}, c

    def plus(self, o, k=1):
        t = dict(self.t)
        for a, n in o.t.items():
            n = t.get(a, 0) + k * n
            if n:
                t[a] = n
            else:
                t.pop(a, None)
        c = self.c + k * o.c & WIDE
        return Sum(t, c - (1 << 64) if c >> 63 else c)

    def minus(self, o):
        return self.plus(o, -1)

    @property
    def key(self):
        return frozenset(self.t.items()), self.c

    def __repr__(self):
        return " + ".join([f"{k}*{n}" for k, n in self.t.items()] + [str(self.c)])


class Tables:
    """The reads of tables in shape.py's graph."""

    def __init__(self, shaper):
        self.shaper, self.f = shaper, shaper.f
        self.resolve, self.one_value, self.used = shaper.resolve, shaper.one_value, shaper.used
        self.sums, self.parts = {}, {}
        self.offsets = {}           # a load of a u16 from a vtable -> (the table's address, the field)
        self.follows = {}           # a load of a u32 -> its address
        self.made, self.pointers = {}, {}
        self.steps = {}             # an iterator -> its vector's stride
        self.multiples = {}
        self.brought = {}           # (a block, the one before it) -> what its phis are worth on that way

    def run(self) -> bool:
        """Makes `fb` values of what reads tables; whether there are any."""
        found = False
        self.reread()
        for _ in range(8):
            self.sums, self.parts, self.offsets, self.follows, self.made, self.pointers = {}, {}, {}, {}, {}, {}
            self.counters()
            loads = [v for b in self.f.blocks for v in b.ops if v.op == "load" and v.imm[1] <= 8
                     and self.resolve(v.a[0]).op not in ("addr", "got", "local")]
            if not found and not any(v.imm[1:] == (4, True) for v in loads):
                return False
            for v in loads:
                if v.imm[1:] == (2, False) and (x := self.in_vtable(v)) is not None:
                    self.offsets[v.n] = x
            if not found and not any(f for _, f in self.offsets.values()):
                return False
            for p in [p for b in self.f.blocks for p in b.phis]:        # a vtable's length, read again on one of the ways
                xs = [self.offsets.get(self.under(x).n) for x in p.a]
                if xs and None not in xs and not any(f or t.key != xs[0][0].key for t, f in xs):
                    self.offsets[p.n] = xs[0]
            self.follows = {v.n: self.address(v) for v in loads if v.imm[1:] == (4, False)}
            again = self.part_tests() or self.unsink() or self.together() or self.iterators() or self.unscale()
            if not again:
                again = self.passed_on()
                again |= self.read(loads)
                found |= again
                again |= self.untest()
            if not again:
                break
        if found:
            self.unify()
        return found

    def unify(self):
        """One value for what two rounds made of one load."""
        first, seen = {}, set()

        def one(v):
            v = self.resolve(v)
            if id(v) not in seen:
                seen.add(id(v))
                v.a = [one(x) for x in v.a]
            if v.op == "fb":
                return first.setdefault((v.n, v.imm, *(x.n for x in v.a)), v)
            return v
        for b in self.f.blocks:
            for v in (*b.phis, *b.ops, *([b.term[1]] if b.term[0] in ("cond", "switch") else ())):
                one(v)
            for r in RETS:
                if hasattr(b, r):
                    setattr(b, r, one(getattr(b, r)))
            b.ops = [v for v in b.ops if v.op != "fb" or one(v) is v]

    def reread(self):
        """`for (...) { ... t->vtable ... }`: where the loop stores something clang reads the distance to the vtable
        before it and at its end. One read again, where it's used."""
        self.sign()
        again = True
        while again:
            again = False
            for b in self.f.blocks:
                for p in [p for p in b.phis if p.w == 8 and len(p.a) > 1 and not p.fp]:
                    self.sums, self.parts = {}, {}
                    ways = [self.reads_distance(x) for x in p.a]
                    if None not in ways and (t := self.carried(p, ways, b)) is not None:
                        v = Val("load", [t], 8, (0, 4, True), blk=b)
                        v.n, v.pc = p.n + 0.001, p.pc
                        b.ops.insert(0, v)
                        p.op, p.a, p.imm = "sub" if ways[0][1].t else "neg" if ways[0][2] < 0 else "copy", [t, v] if ways[0][1].t else [v], None
                        b.phis.remove(p)
                        again = True
                        continue
                    if None in ways or len({(v.imm, self.address(v).key, r.key, k) for v, r, k in ways}) > 1 or len({v.n for v, _, _ in ways}) < 2:
                        continue
                    x, rest, k = ways[0]
                    if any(self.resolve(y) in b.phis for y in x.a) or not all(self.still(v, q) for (v, _, _), q in zip(ways, b.pred)):
                        continue
                    v = Val("load", list(x.a), 8, x.imm, blk=b)
                    v.n, v.pc = p.n + 0.001, x.pc
                    b.ops.insert(0, v)
                    base = [self.parts[next(iter(rest.t))]] if rest.t else []
                    p.op, p.a = ("sub" if k < 0 else "add") if base else "neg" if k < 0 else "copy", [*base, v]
                    p.imm = None
                    b.phis.remove(p)
                    again = True
        self.sums, self.parts = {}, {}

    def carried(self, p, ways, b):
        """The phi of b whose table's vtable (`ways`: each one's) the phi p is: a pointer to one of two tables, and with it
        the address of its vtable."""
        for q in b.phis:
            if q is not p and q.w == 8 and all(
                    v.imm[0] == 0 and self.address(v).key == (t := self.total(x)).key and k == ways[0][2] and bool(r.t) == bool(ways[0][1].t)
                    and (not r.t or k < 0 and r.key == t.key) and self.still(v, c) for (v, r, k), x, c in zip(ways, q.a, b.pred)):
                return q
        return None

    def sign(self):
        """Such a distance read as `ldrsw` on one way and `ldr w` on the other, then used as `w, sxtw`: a signed one on each."""
        users = {}
        for v in self.f.vals():
            for x in v.a:
                users.setdefault(self.resolve(x).n, []).append(v)
        for v in self.f.vals():
            if v.op == "sext" and v.imm == 32 and v.w == 8 and (x := self.resolve(v.a[0])).op == "load" and x.w == 4 and x.imm[1:] == (4, False) \
                    and users[x.n] == [v]:
                x.w, x.imm = 8, (*x.imm[:2], True)
                v.op, v.a, v.imm = "copy", [x], None
        for p in [p for b in self.f.blocks for p in b.phis if p.w == 8 and not p.fp]:
            ways = [self.resolve(x) for x in p.a]
            halves = users.get(p.n, [])
            if {(x.op, x.imm) for x in ways if x.op != "load"} or len({x.imm for x in ways}) != 2 or any(x.imm[1] != 4 for x in ways) \
                    or any(v.op != "trunc" for v in halves) or any(u is not p for x in ways if not x.imm[2] for u in users.get(x.n, ())):
                continue
            if all(u.op == "sext" and u.imm == 32 and u.w == 8 for v in halves for u in users.get(v.n, [])):
                for x in ways:
                    x.w, x.imm = 8, (*x.imm[:2], True)
                for u in [u for v in halves for u in users.get(v.n, [])]:
                    u.op, u.a, u.imm = "copy", [p], None

    def counters(self):
        """A loop's second counter, that goes up along with the first one: clang's own, of the elements' addresses. It is
        a multiple of the first one and what they started with."""
        self.multiples = {}
        for b in self.f.blocks:
            if len(b.pred) != 2:
                continue
            steps = []
            for p in b.phis:
                if p.w == 8 and not p.fp:
                    for k in (0, 1):
                        n, own = self.resolve(p.a[1 - k]), ("v", p.n)
                        step = self.total(n).minus(self.part_of_sum(p, own)) if n.op == "add" else None
                        first = self.total(p.a[k])
                        if step is not None and not step.t and 0 < step.c < 0x400 and own not in first.t:
                            steps.append((p, k, first, step.c))
            steps.sort(key=lambda x: (x[3] != 1 or bool(x[2].t), len(x[2].t), x[2].c))
            for p, k, first, c in steps[1:]:
                q, i, start, one = steps[0]
                if i == k and p is not q and c % one == 0 and (c != one or first.t == start.t or not start.t):
                    self.multiples[p.n] = q, c // one, first.minus(Sum().plus(start, c // one))
            for p in b.phis if steps else ():       # whose next value is made from the first counter again
                q, k, start, one = steps[0]
                if p.w == 8 and not p.fp and p.n not in self.multiples and p is not q:
                    after, own = self.total(p.a[1 - k]), ("v", q.n)
                    m = after.t.get(own, 0)
                    rest = self.total(p.a[k]).minus(Sum().plus(start, m))
                    if m > 0 and after.minus(Sum({own: m}, m * one)).key == rest.key:
                        self.multiples[p.n] = q, m, rest
        self.sums = {}

    def reads_distance(self, x):
        """(the load, the rest of the sum, 1 or -1) where x is a distance to a vtable, or a vtable's address."""
        s = self.total(x)
        ks = [k for k in s.t if k[0] == "v" and self.parts[k].op == "load" and self.parts[k].imm[1:] == (4, True) and self.parts[k].w == 8]
        if len(ks) != 1 or s.t[ks[0]] not in (1, -1):
            return None
        rest = s.minus(Sum({ks[0]: s.t[ks[0]]}))
        if rest.c or len(rest.t) > 1 or any(q != 1 for q in rest.t.values()):
            return None
        return self.parts[ks[0]], rest, s.t[ks[0]]

    def still(self, v, q) -> bool:
        """Whether what the load v gave is what's in memory at the end of the block q."""
        work, seen = [q], set()
        while work:
            b = work.pop()
            if b in seen:
                continue
            seen.add(b)
            ops = b.ops[b.ops.index(v):] if v in b.ops else b.ops
            if any(x.op in ("store", "call") for x in ops) or v not in b.ops and not b.pred:
                return False
            if v not in b.ops:
                work += b.pred
        return True

    def part_tests(self) -> bool:
        """`if (t->field_4() && t->field_6())`: clang has made one test (`ccmp`) of the first field and the length of the
        vtable, which the second accessor starts with. Two tests again."""
        for b in self.f.blocks:
            t = self.resolve(b.term[1]) if b.term[0] == "cond" else None
            if t is None or t.op not in ("lor", "land") or b.succ[0] is b.succ[1]:
                continue
            tests = [self.resolve(x) for x in t.a]
            lengths = [x.op == "cond" and x.imm[1] == "sub" and self.offsets.get(self.under(x.a[0]).n, (None, 1))[1] == 0 for x in tests]
            if lengths not in ([True, False], [False, True]):
                continue
            x, y = tests if lengths[1] else tests[::-1]
            on, off = b.succ
            c = type(b)(b.addr)
            self.f.blocks.insert(self.f.blocks.index(b) + 1, c)
            c.pred, c.succ, c.term = [b], [on, off], ("cond", y)
            y.blk = c
            both, one = (off, on) if t.op == "lor" else (on, off)       # reached from the second test alone, and from each
            b.term, b.succ = ("cond", x), [one, c] if t.op == "lor" else [c, one]
            both.pred[both.pred.index(b)] = c
            i = one.pred.index(b)
            one.pred.append(c)
            for p in one.phis:
                p.a.append(p.a[i])
            return True
        return False

    def unsink(self) -> bool:
        """`offset = phi(o1, o2); if (offset) x = *(t + offset);`: clang has joined the ends of two accessors. Each gets
        its own back."""
        for j in self.f.blocks:
            t = j.term
            ps = [p for p in j.phis if all(self.offset_of(x) for x in p.a)]
            c = self.resolve(t[1]) if t[0] == "cond" else None
            if not ps or j.ops or c is None or c.op != "cond" or c.imm[0] not in ("eq", "ne") or self.resolve(c.a[1]).op != "const" \
                    or not any(self.under(c.a[0]) is p for p in ps) or len(set(j.pred)) != len(j.pred):
                continue
            b, x = j.succ if c.imm[0] == "ne" else j.succ[::-1]
            if b.pred != [j] or b.phis or b is x or any(p.term[0] != "goto" for p in j.pred):
                continue
            self.split_up(j, b, x, c)
            return True
        return False

    def iterators(self) -> bool:
        """`for (x : *vector)`: a loop's address of an element, or its distance from the first one, up to the vector's end
        (`length * 4` from there)."""
        values = list(self.f.vals())
        conds = [v for v in values if v.op == "cond" and v.imm[1] == "sub" and (v.a[0].w == 8 or v.a[0].w == 4 and self.zero(v.a[1]))]
        rets = [(b, r) for b in self.f.blocks for r in RETS if hasattr(b, r)]
        for p in [p for b in self.f.blocks for p in b.phis if p.w == 8 and not p.fp and len(p.a) == 2]:
            for k in (0, 1):
                step = self.total(p.a[1 - k]).minus(self.part_of_sum(p, ("v", p.n)))
                first = self.total(p.a[k])
                if step.t or not 0 < step.c < 0x400 or first.t.get(("v", p.n)):
                    continue
                if first.t and (x := self.inside_of(first)) is not None and not x[1].t and x[1].c >= 0 \
                        and self.of_vector(x[0]):
                    ahead = x[1].c - 4      # clang starts it further on, for the sake of small offsets, or at the vector
                    if self.iterator(p, k, step.c, x[0], Sum({}, -ahead), values, conds, rets):
                        return True
                    continue
                starts = []
                for v in values:        # it counts from elsewhere: what is added to it to get an element's address
                    s = self.total(v) if v.op == "add" and v.w == 8 else self.address(v) if v.op == "load" else Sum()
                    if s.t.get(("v", p.n)) == 1:
                        rest = s.minus(Sum({("v", p.n): 1}))
                        if (x := self.inside_of(rest.plus(first))) is not None and self.of_vector(x[0]) and not x[1].t \
                                and (x[1].c == 4 or step.c != 4 and 4 < x[1].c < 4 + step.c):
                            starts.append((x[1].c, v.n, x[0], rest.minus(Sum({}, x[1].c - 4))))
                if starts:
                    _, _, vector, rest = min(starts, key=lambda x: x[:2])
                    if self.iterator(p, k, step.c, vector, rest, values, conds, rets):
                        return True
        return False

    def unscale(self) -> bool:
        """`for (u32 i = 0; i < n; ++i) ... v->Get(i) ...`, where clang counts by the size of an element: counted by 1 again."""
        values = list(self.f.vals())
        for b in self.f.blocks:
            for p in [p for p in b.phis if p.w == 8 and not p.fp and len(p.a) == 2 and p.n not in self.multiples]:
                k = next((k for k in (0, 1) if self.resolve(p.a[k]).op == "const" and self.resolve(p.a[1 - k]).op != "const"), None)
                one = {("v", p.n): 1}
                step = self.total(p.a[1 - k]).minus(Sum(one)) if k is not None else Sum()
                first = self.resolve(p.a[k]).imm if k is not None else 0
                if step.t or not 1 < step.c < 0x400 or first % step.c:
                    continue
                if not any(v.op == "load" and (s := self.address(v)).t.get(("v", p.n)) == 1 and (x := self.inside_of(s.minus(Sum(one)))) is not None
                           and self.of_vector(x[0]) and not x[1].t and x[1].c >= 4 for v in values):
                    continue
                c, tests = step.c, []
                for v in values:
                    if v.op == "cond" and any(("v", p.n) in self.total(x).t for x in v.a):
                        x, y = sorted((self.total(z) for z in v.a), key=lambda s: ("v", p.n) not in s.t)
                        d = y.minus(x.minus(Sum(one)))
                        if v.imm[0] not in ("eq", "ne") or v.imm[1] != "sub" or any(q % c for q in (d.c, *d.t.values())) or ("v", p.n) in d.t:
                            break
                        tests.append((v, Sum({key: q // c for key, q in d.t.items()}, d.c // c)))
                else:
                    if tests:
                        self.count(p, k, first // c, c, tests)
                        return True
        return False

    def count(self, p, k, first, c, tests):
        """The loop's counter p is c times one that goes up by 1."""
        w = 4 if all(len(d.t) <= 1 and all(key[0] == "z" and q == 1 for key, q in d.t.items()) for _, d in tests) else 8
        b, old = p.blk, self.resolve(p.a[1 - k])
        i = Val("phi", [None, None], w, None, blk=b)
        i.n = p.n + 0.001
        after = Val("add", [i, Val("const", (), w, 1)], w, blk=old.blk)
        after.n, after.pc = old.n + 0.0005, old.pc
        i.a[k], i.a[1 - k] = Val("const", (), w, first), after
        b.phis[b.phis.index(p)] = i
        big = i
        if w == 4:
            big = Val("zext", [i], 8, blk=b)
            big.n = p.n + 0.002
        p.op, p.a, p.imm = "mul", [big, Val("const", (), 8, c)], None
        for v, d in tests:
            x = i
            if d.c == -1:           # one more of it is what the loop's end is
                x = Val("add", [i, Val("const", (), w, 1)], w, blk=v.blk)
                x.n, x.pc = v.n - 0.02, v.pc
                d = Sum(d.t)
            y = self.parts[next(iter(d.t))] if w == 4 and d.t else Val("const", (), w, 0)
            if w == 4 and d.c:
                y = Val("add", [y, Val("const", (), 4, d.c & 0xFFFFFFFF)], 4, blk=v.blk)
                y.n, y.pc = v.n - 0.01, v.pc
            v.a = [x, y if w == 4 else self.added_up(d, y, v)]

    def together(self) -> bool:
        """What a loop's test has read of a table (`i < t->field_4()->size()`) and its body goes on from: the table, the
        field's offset and what's there are each chosen between the test before the loop and the one at its end. The
        pointer is chosen as one."""
        for v in [v for b in self.f.blocks for v in b.ops if v.op == "load" and v.imm[1] <= 8]:
            groups, s = {}, self.address(v)
            for key, k in s.t.items():
                x = self.under(self.parts[key])
                if x.op == "and" and self.resolve(x.a[1]).op == "const" and self.resolve(x.a[1]).imm in (0xFFFF, 0xFFFFFFFF):
                    x = self.under(x.a[0])
                if k == 1 and x.op == "phi" and x in x.blk.phis and len(x.a) > 1:
                    groups.setdefault(x.blk, []).append((key, x))
            for b, ps in groups.items():
                if len(ps) < 2:
                    continue
                for same in ((), *((key,) for key, k in s.t.items() if k == 1 and key[0] == "v" and key not in dict(ps))):
                    ways = []
                    for i in range(len(b.pred)):
                        y = Sum(dict.fromkeys(same, 1))
                        for _, x in ps:
                            y = y.plus(self.total(x.a[i]))
                        ways.append(self.inside_of(y))
                    if None not in ways and not any(d.t or d.c for _, d in ways):
                        break
                else:
                    continue
                p = Val("phi", [x for x, _ in ways], 8, None, blk=b)
                p.n = min(x.n for _, x in ps) + 0.002
                b.phis.append(p)
                own = {*same, *(key for key, _ in ps)}
                for u in list(self.f.vals()):
                    d = self.address(u) if u.op == "load" else self.total(u) if u.op in ("add", "sub") and u.w == 8 else None
                    if d is not None and all(d.t.get(x) == 1 for x in own):
                        x = self.added_up(Sum({x: q for x, q in d.t.items() if x not in own}, d.c), p, u)
                        u.op, u.a, u.imm = ("load", [x], (0, *u.imm[1:])) if u.op == "load" else ("copy", [x], None)
                return True
        return False

    def is_size(self, v, vector) -> bool:
        return v.op == "fb" and v.imm[0] == "size" and self.resolve(v.a[0]) is self.resolve(vector)

    def of_vector(self, v) -> bool:
        return v.op != "fb" or v.imm[0] in ("ptr", "get")

    def iterator(self, p, k, step, vector, rest: Sum, values, conds, rets) -> bool:
        """Makes p one if its loop goes on to the end of `vector`; p + rest is the address of the element."""
        first = self.total(p.a[k]).plus(rest)
        reads = [x for v in conds for x in v.a] + [q.a[k] for q in p.blk.phis if q.w == 8 and not q.fp]
        sizes = sorted(key for key in {q for x in reads for q in self.total(x).t} if key[0] == "z" and (
            self.follows[key[1]].key == first.minus(Sum({}, 4)).key if key[1] in self.follows else self.is_size(self.parts[key], vector)))
        if not sizes:
            return False
        return any(self.iterate(p, k, step, vector, rest, values, conds, rets, size, sizes) for size in sizes)

    def iterate(self, p, k, step, vector, rest: Sum, values, conds, rets, size, sizes) -> bool:
        """`iterator`, where `size` is the read of the vector's length that the loop's test uses."""
        start, here = self.total(p.a[k]), Sum({("v", p.n): 1})
        first, at = start.plus(rest), here.plus(rest)
        length = Sum({size: step})
        what = {start.plus(length).key: "end", start.key: "begin", here.key: "it", here.plus(Sum({}, step)).key: "next"}
        for x, name in ((first.plus(length), "end"), (first, "begin"), (at, "it"), (at.plus(Sum({}, step)), "next")):
            what.setdefault(x.key, name)
        tests = []
        left = set()            # how much is left, counted down to 0
        for q in p.blk.phis:
            if q is not p and q.w == 8 and not q.fp and self.total(q.a[k]).key == length.key \
                    and self.total(q.a[1 - k]).key == Sum({("v", q.n): 1}, -step).key:
                left.add(Sum({("v", q.n): 1}, -step).key)
        for c in conds:
            x, y = (self.total(z) for z in c.a)
            if x.key in left and not y.t and not y.c and c.imm[0] in ("eq", "ne"):
                tests.append((c, "next", "end"))
                continue
            a, b = what.get(x.key), what.get(y.key)
            if a and b and c.imm[0] in ("eq", "ne") and (a != b):
                tests.append((c, a, b))
            elif (x.key == length.key or self.resolve(c.a[0]) is self.parts[size]) and not y.t and not y.c and c.imm[0] in ("eq", "ne"):
                tests.append((c, "begin", "end"))
        if not any({"it", "next"} & {a, b} for _, a, b in tests):
            return False
        h, new = p.blk, {}
        for c in conds:         # the length read once more, before the loop
            x, y = (self.total(z) for z in c.a)
            if c not in {t[0] for t in tests} and not y.t and not y.c and c.imm[0] in ("eq", "ne") and x.key in {
                    Sum({q: step}).key for q in sizes if q != size}:
                q = next(q for q in sizes if Sum({q: step}).key == x.key)
                tests.append((c, "begin", ("end", self.parts[q])))
        load = self.parts[size]
        first_load = min((self.parts[q] for q in sizes), key=lambda v: v.n)

        def value(name):
            if name not in new:
                if isinstance(name, tuple):
                    o = name[1]
                    v = Val("fb", [vector], 8, ("end",), blk=o.blk)
                    v.n, v.pc = o.n + 0.4, o.pc
                    o.blk.ops.append(v)
                    o.blk.ops.sort(key=lambda x: x.n)
                elif name == "begin" and first_load is not load:
                    v = Val("fb", [vector], 8, (name,), blk=first_load.blk)
                    v.n, v.pc = first_load.n + 0.3, first_load.pc
                    first_load.blk.ops.append(v)
                    first_load.blk.ops.sort(key=lambda x: x.n)
                elif name in ("begin", "end"):
                    v = Val("fb", [vector], 8, (name,), blk=load.blk)
                    v.n, v.pc = load.n + (0.3 if name == "begin" else 0.4), load.pc
                    load.blk.ops.insert(load.blk.ops.index(load) + 1 + ("begin" in new and name == "end"), v)
                    if vector.blk is not None and vector.n > v.n:
                        v.n = vector.n + (0.3 if name == "begin" else 0.4)
                    load.blk.ops.sort(key=lambda x: x.n)
                elif name == "it":
                    v = Val("phi", [None, None], 8, None, blk=h)
                    v.n = p.n + 0.001
                    h.phis.append(v)
                    new[name] = v
                    v.a[k], v.a[1 - k] = value("begin"), value("next")
                else:
                    v = Val("fb", [value("it")], 8, ("next",), blk=self.resolve(p.a[1 - k]).blk)
                    v.n, v.pc = self.resolve(p.a[1 - k]).n + 0.0005, self.resolve(p.a[1 - k]).pc
                new[name] = v
            return new[name]
        value("it")
        self.steps[new["it"].n] = step
        for c, a, b in tests:
            c.a = [value(a), value(b)]
        done = {}

        def turned(x):
            """x, or the iterator that it is."""
            y = self.resolve(x)
            if y.w != 8 or y.fp or y.op == "const":
                return x
            if y.n not in done:
                s = self.total(y)
                d = s.minus(at)
                name = "it" if not d.t and not d.c else "next" if not d.t and d.c == step else None
                name = name or ("begin" if s.key == first.key else "end" if s.key == first.plus(length).key else None)
                done[y.n] = value(name) if name else x
            return done[y.n]
        def inside(d):              # d is what is added to the element's address, all of it
            return all(d.t.get(x, 0) >= 0 for x in rest.t)
        tested = {c.n for c, _, _ in tests}
        mine = {v.n for v in new.values()}
        for v in values:
            if v is p or v.n in tested or v.n in mine:
                continue
            if v.op == "load":
                d = self.address(v).minus(at)
                if not d.t and 0 <= d.c < step:         # what the element is read by
                    v.a, v.imm = [value("it")], (d.c, *v.imm[1:])
                elif d.t and inside(d) and self.address(v).t.get(("v", p.n)):
                    v.a, v.imm = [self.added_up(self.address(v).minus(at), value("it"), v)], (0, *v.imm[1:])
            elif v.op in ("add", "sub") and v.w == 8 and ("v", p.n) in self.total(v).t:
                d = self.total(v).minus(at)
                if inside(d) and (d.t or d.c not in (0, step)):
                    x = self.added_up(d, value("it"), v)
                    v.op, v.a, v.imm = "copy", [x], None
            elif v.op not in ("add", "sub", "shl", "zext", "mul", "and") or v.w != 8:
                if v.op == "fb" and v.imm[0] == "root" and self.total(v.a[0]).key == at.key:
                    v.imm = ("each",)       # found before the loop was
                v.a = [turned(x) for x in v.a]
        for b, r in rets:
            setattr(b, r, turned(getattr(b, r)))
        return True

    def added_up(self, d: Sum, base, at):
        """The sum base + d, as values."""
        out = base
        for i, (key, q) in enumerate(d.t.items()):
            x = self.parts[key]
            if x.w == 4:
                x = Val("zext", [x], 8, blk=at.blk)
                x.n, x.pc = at.n - 0.01 + i / 1000, at.pc
            if q not in (1, -1):
                x = Val("mul", [x, Val("const", (), 8, abs(q))], 8, blk=at.blk)
                x.n, x.pc = at.n - 0.0097 + i / 1000, at.pc
            out = Val("add" if q > 0 else "sub", [out, x], 8, blk=at.blk)
            out.n, out.pc = at.n - 0.0094 + i / 1000, at.pc
        if d.c:
            out = Val("add", [out, Val("const", (), 8, d.c & WIDE)], 8, blk=at.blk)
            out.n, out.pc = at.n - 0.001, at.pc
        return out

    def is_iterator(self, v, seen=()) -> bool:
        """Whether v is one, on each way."""
        v = self.resolve(v)
        if v.op == "phi":
            return v in seen or all(self.is_iterator(x, (*seen, v)) for x in v.a)
        return v.op == "fb" and v.imm[0] in ("begin", "end", "next")

    def under(self, v):
        v = self.resolve(v)
        while v.op in ("zext", "trunc"):
            v = self.resolve(v.a[0])
        return v

    def offset_of(self, x) -> bool:
        x = self.under(x)
        return x.n in self.offsets and self.offsets[x.n][1] > 0

    def split_up(self, j, b, x, c):
        """The test at the end of j, and what b reads by the phis of j, once for each way to j."""
        mine, order = {p.n for p in j.phis}, []

        def takes(v):
            v = self.resolve(v)
            if v.n in mine:
                return True
            if v.op not in ("zext", "trunc", "add", "load", "shl") or v.blk not in (j, b) or v.op == "load" and v not in b.ops:
                return False
            if any([takes(y) for y in v.a]):
                mine.add(v.n)
                order.append(v)
                return True
            return False
        for v in b.ops:
            if v.op != "load":
                break
            takes(v)
        everything = list(self.f.vals())
        rets = [(y, r) for y in self.f.blocks for r in RETS if hasattr(y, r)]
        for v in everything:
            for y in v.a:
                takes(y)
        for y, r in rets:
            takes(getattr(y, r))
        inner = {v.n for v in order}
        phis, k = {}, x.pred.index(j)
        given = [self.resolve(q.a[k]) for q in x.phis]

        def out(v):
            """v where only what comes after it reads it."""
            y = self.resolve(v)
            if y.n not in mine:
                return v
            if y.n not in phis:
                p = phis[y.n] = Val("phi", [], y.w, None, y.fp, b)
                p.n, p.of = y.n + 0.001, y
            return phis[y.n]
        for v in everything:
            if v.n not in inner and v is not c and v not in j.phis:
                v.a = [out(y) for y in v.a]
        for y, r in rets:
            setattr(y, r, out(getattr(y, r)))
        if b.term[0] in ("cond", "switch"):
            b.term = (b.term[0], out(b.term[1]))
        tests, ends = [], []
        for i, p in enumerate(j.pred):
            to = {q.n: self.resolve(q.a[i]) for q in j.phis}
            e = type(j)(j.addr)
            for v in order:
                w = Val(v.op, [to.get(self.resolve(y).n, y) for y in v.a], v.w, v.imm, v.fp, e)
                w.n, w.pc = v.n + (i + 1) / 64, v.pc
                to[v.n] = w
                if v.op == "load":
                    e.ops.append(w)
            q = self.under(c.a[0])
            w = Val("cond", [self.resolve(q.a[i]), Val("const", (), 4, 0)], 4, c.imm, blk=p)
            w.pc = c.pc
            p.term, p.succ = ("cond", w), [e, x] if c.imm[0] == "ne" else [x, e]
            e.term, e.succ, e.pred = ("goto",), [b], [p]
            ends.append(e)
            tests.append((p, to))
        for q, y in zip(x.phis, given):
            q.a = q.a[:k] + q.a[k + 1:] + [to.get(y.n, y) for _, to in tests]
        x.pred = x.pred[:k] + x.pred[k + 1:] + [p for p, _ in tests]
        b.pred, b.ops = ends, [v for v in b.ops if v.n not in inner]
        for n, p in phis.items():
            p.a, p.of = [to[n] for _, to in tests], None
            b.phis.append(p)
        self.f.blocks.remove(j)
        self.f.blocks += ends

    # ---- sums
    def part_of_sum(self, v, key):
        self.parts[key] = v
        return Sum({key: 1})

    def total(self, v) -> Sum:
        v = self.resolve(v)
        if v.n not in self.sums:
            self.sums[v.n] = self.added(v)
        return self.sums[v.n]

    def added(self, v) -> Sum:
        if v.op == "const":
            return Sum({}, v.imm - (1 << 64) if v.imm >> 63 else v.imm)
        if v.w == 8 and not v.fp:
            if v.op in ("add", "sub"):
                return self.total(v.a[0]).plus(self.total(v.a[1]), 1 if v.op == "add" else -1)
            if v.op == "neg":
                return Sum().minus(self.total(v.a[0]))
            k = self.resolve(v.a[1]) if len(v.a) == 2 else None
            if v.op in ("shl", "mul") and k.op == "const" and (v.op == "mul" or k.imm < 32):
                return Sum().plus(self.total(v.a[0]), k.imm if v.op == "mul" else 1 << k.imm)
            if v.op == "and" and k.op == "const" and (m := self.scaled_word(self.resolve(v.a[0]), k.imm)) is not None:
                return Sum().plus(self.part_of_sum(m[0], ("t", m[0].a[0].n, m[2])), 1 << m[1])
            if v.op == "zext":
                x = self.resolve(v.a[0])
                if x.op == "const":
                    return Sum({}, x.imm)
                if x.op == "trunc":
                    y = self.resolve(x.a[0])
                    if y.op == "zext":
                        return self.total(y)
                    if y.w == 4 and y.op != "phi":
                        return self.part_of_sum(y, ("z", y.n))
                    if y.op == "phi" and all(self.resolve(q).op in ("load", "const", "zext") and self.resolve(q).w == 4 for q in y.a):
                        return self.part_of_sum(x, ("z", y.n))
                    return self.part_of_sum(x, ("t", y.n, 0))
                return self.part_of_sum(x, ("z", x.n))
        if v.n in self.multiples:
            q, k, c = self.multiples[v.n]
            return Sum().plus(self.part_of_sum(q, ("v", q.n)), k).plus(c)
        if v.w == 4 and v.op == "load":     # the number that the register holds, all of it
            return self.part_of_sum(v, ("z", v.n))
        return self.part_of_sum(v, ("v", v.n))

    def scaled_word(self, x, m):
        """(the word, k, how far x is shifted) of `x & m` that is a zero-extended word shifted left by k."""
        k = (m & -m).bit_length() - 1 if m else 0
        if m >> k != 0xFFFFFFFF or k > 4:
            return None
        j = 0
        if x.op in ("shl", "lshr") and self.resolve(x.a[1]).op == "const":
            n = self.resolve(x.a[1]).imm
            j, x = (n if x.op == "lshr" else -n), self.resolve(x.a[0])
        if j + k < 0:
            return None
        y = x
        if j + k:
            y = Val("lshr", [x, Val("const", (), 8, j + k)], 8, blk=x.blk)
            y.n, y.pc = x.n + 0.25, x.pc
        t = Val("trunc", [y], 4, blk=x.blk)
        t.n, t.pc = x.n + 0.375, x.pc
        t.a[0] = y
        if x.op == "arg" and y is not x:    # a member of a struct in a register: the first thing read
            y.n = t.n = min(b.ops[0].n if (b := self.f.entry).ops else t.n, t.n) - 0.5
            self.shaper.members_first.add(t.n)
        return (t, k, 0) if y is x else (t, k, j + k)

    def address(self, v) -> Sum:
        """The address that a load reads."""
        s = self.total(v.a[0])
        for x in v.a[1:]:
            s = s.plus(self.total(x))
        return s.plus(Sum({}, v.imm[0]))

    def in_vtable(self, v):
        """(the table's address, the offset) if v reads a u16 of a vtable: `t - *(s32*)t + offset`."""
        s = self.address(v)
        for k, n in s.t.items():
            x = self.parts[k]
            if n == -1 and k[0] == "v" and x.op == "load" and x.w == 8 and x.imm[1:] == (4, True):
                t = self.address(x)
                d = s.plus(Sum({k: 1})).minus(t)
                if not d.t and 0 <= d.c < 0x400 and not d.c % 2 and d.c != 2:
                    return t, d.c
        return None

    # ---- what an address means
    def past(self, u) -> Sum:
        """Where the offset leads that the load u reads: its own address and what's there."""
        return self.follows[u].plus(Sum({("z", u): 1}))

    def inside_of(self, s: Sum):
        """(what s points into, the rest of s), None where that is no part of a buffer."""
        best = None
        for (kind, n, *_), k in s.t.items():
            if kind == "z" and k == 1 and n in self.follows and self.follows[n].t:
                p = self.past(n)
                d = s.minus(p)
                if all(q > 0 and s.t.get(a) for a, q in d.t.items()) and (best is None or len(p.t) > best[0]):
                    best = len(p.t), n, d
        got = (self.followed(best[1]), best[2]) if best is not None else None
        if got is not None and got[0] is None:
            got = None
        if best is None:
            for (kind, n, *_), k in s.t.items():        # made before, or a choice of those
                x = self.parts[kind, n] if kind == "v" and k == 1 else None
                if x is not None and self.is_pointer(x) and all(q > 0 for q in s.t.values()):
                    got = x, s.minus(Sum({(kind, n): 1}))
                    break
        for (kind, n, *_), k in (s if best is None else best[2]).t.items():     # a struct in a table
            if kind == "z" and k == 1 and n in self.offsets and self.offsets[n][1]:
                t, f = self.offsets[n]
                d = s.minus(t.plus(Sum({("z", n): 1})))
                if all(q > 0 for q in d.t.values()) and d.c >= 0:
                    return self.make("struct", self.parts[kind, n], [self.table_at(t, self.parts[kind, n])], f), d
        return got

    def is_pointer(self, v, seen=()) -> bool:
        """Whether v is what an accessor gave, or null, on each way."""
        v = self.resolve(v)
        if v.op in ("phi", "select"):
            return v in seen or all(self.is_pointer(x, (*seen, v)) for x in v.a[v.op == "select":] if not self.zero(x))
        return v.op == "fb" and v.imm[0] in POINTERS[:-1]

    def zero(self, v):
        return self.resolve(v).op == "const" and not self.resolve(v).imm

    def make(self, what, at, a, *imm):
        """The value `what` of a, computed where the load `at` was."""
        key = at.n, what, tuple(x.n if x.op != "const" else ("c", x.imm) for x in a), imm
        if key not in self.made or what in ("field", "item"):
            v = Val("fb", a, 8, (what, *imm), blk=at.blk)
            v.n, v.pc = at.n + (0.125 if what in ("struct", "data", "at") else 0.0156 if what in ("ptr", "get", "root") else 0), at.pc
            at.blk.ops.insert(at.blk.ops.index(at) + 1 if at in at.blk.ops else len(at.blk.ops), v)
            self.made[key] = v
        return self.made[key]

    def followed(self, n):
        """The pointer that the offset n gives."""
        if n in self.pointers:
            return self.pointers[n]
        u, s = self.parts["z", n], self.follows[n]
        self.pointers[n] = None
        r = None
        for (kind, o, *_), k in s.t.items():
            if kind == "z" and k == 1 and o in self.offsets and self.offsets[o][1]:
                t, f = self.offsets[o]
                if not (d := s.minus(t.plus(Sum({("z", o): 1})))).t and not d.c:
                    r = self.make("ptr", u, [self.table_at(t, u)], f)
        if r is None and (x := self.inside_of(s)) is not None and (i := self.index_of(x[1], 4, 4)) is not None and (x[0].op != "fb" or x[0].imm[0] in ("ptr", "get")):
            r = self.make("get", u, [x[0], i])
        if r is None and len(s.t) == 1 and not s.c and self.is_iterator(self.parts[next(iter(s.t))]):
            r = self.make("each", u, [self.parts[next(iter(s.t))]])
        if r is None:
            p = self.resolve(u.a[0])
            if len(u.a) > 1 or u.imm[0]:
                p = Val("add", [p, self.resolve(u.a[1]) if len(u.a) > 1 else Val("const", (), 8, u.imm[0])], 8, blk=u.blk)
                p.n, p.pc = u.n - 0.125, u.pc
                if len(u.a) > 1 and u.imm[0]:
                    p = Val("add", [p, Val("const", (), 8, u.imm[0])], 8, blk=u.blk)
                    p.n, p.pc = u.n - 0.0625, u.pc
            r = self.make("root", u, [p])
        self.pointers[n] = r
        return r

    def table_at(self, s: Sum, at):
        """The table whose address is s."""
        x = self.inside_of(s)
        if x is not None and not x[1].t and not x[1].c:
            return x[0]
        if len(s.t) == 1 and not s.c and next(iter(s.t.values())) == 1 and (k := next(iter(s.t)))[0] == "v":
            return self.parts[k]
        for v in self.sums_of.get(s.key, ()):
            return v
        raise LiftError("a table's address")

    def index_of(self, s: Sum, first, size):
        """The index of the element at s, past the vector's address, of a vector with elements of `size` bytes."""
        c = s.c - first
        if c % size or any(k % size or k < 0 for k in s.t.values()) or c < 0:
            return None
        out = None
        for key, k in s.t.items():
            x = self.parts[key]
            if key[0] == "v":
                y = x
                x = Val("trunc", [y], 4, blk=y.blk)
                x.n, x.pc = y.n + 0.25, y.pc
            if k != size:
                m = Val("mul", [x, Val("const", (), 4, k // size)], 4, blk=x.blk)
                m.n, m.pc = x.n + 0.03, x.pc
                x = m
            if out is not None:
                m = Val("add", [out, x], 4, blk=x.blk if x.n > out.n else out.blk)
                m.n, m.pc = max(x.n, out.n) + 0.03, x.pc
                x = m
            out = x
        if out is None:
            return Val("const", (), 4, c // size)
        if c:
            m = Val("add", [out, Val("const", (), 4, c // size)], 4, blk=out.blk)
            m.n, m.pc = out.n + 0.06, out.pc
            out = m
        return out

    # ---- the graph
    def passed_on(self) -> bool:
        """The addresses that something else than a load or a sum has: a pointer passed on, compared or kept."""
        self.sums_of = {}
        for v in list(self.f.vals()):
            if v.w == 8 and not v.fp and v.op not in ("load", "const", "store") and v.a:
                self.sums_of.setdefault(self.total(v).key, []).append(v)
        self.strides = {}           # a vector -> what the elements read of it step by
        done, changed = {}, False

        def pointer(x):
            nonlocal changed
            y = self.resolve(x)
            if y.op not in ("add", "sub") or y.w != 8 or y.fp:
                return x
            if y.n in done:
                return done[y.n]
            r, s = x, self.total(y)
            if s.t and all(k > 0 for k in s.t.values()) and (p := self.inside_of(s)) is not None:
                r = self.pointer_at(*p, y) or x
                changed |= r is not x
            done[y.n] = r
            return r
        for v in list(self.f.vals()):
            if v.op in ("add", "sub", "shl", "neg", "zext", "mul", "and") and v.w == 8 or v.op == "load":
                continue
            v.a = [x if v.op == "store" and i == 0 else pointer(x) for i, x in enumerate(v.a)]
        for b in self.f.blocks:
            for r in RETS:
                if hasattr(b, r):
                    setattr(b, r, pointer(getattr(b, r)))
        return changed

    def pointer_at(self, base, s: Sum, at):
        """The pointer s past base, None for one that the library has nothing for."""
        if not s.t and not s.c:
            return base
        if base.op == "fb" and base.imm[0] == "struct":
            return None
        if not s.t and s.c >= 4:
            v = Val("fb", [base], 8, ("data",), blk=at.blk)
            v.n, v.pc = at.n, at.pc
            at.blk.ops.append(v)
            at.blk.ops.sort(key=lambda x: x.n)
            if s.c > 4:         # further on, in a string
                v = Val("add", [v, Val("const", (), 8, s.c - 4)], 8, blk=at.blk)
                v.n, v.pc = at.n + 0.0005, at.pc
            return v
        return None

    def read(self, loads) -> bool:
        """The loads as the accessors' values."""
        new = []
        self.wide_steps = {k[1] for v in loads for s in [self.address(v)] if s.c and len(s.t) == 1 for k in s.t if k[0] == "v"}
        self.structs = set()        # the fields that are structs: something past their start is read
        for v in loads:
            s = self.address(v)
            for (kind, n, *_), k in s.t.items():
                if kind == "z" and k == 1 and n in self.offsets and self.offsets[n][1]:
                    d = s.minus(self.offsets[n][0].plus(Sum({(kind, n): 1})))
                    if not d.t and 0 < d.c < 0x100:
                        self.structs.add(n)
        for v in loads:
            if v.n in self.offsets or v.imm[1:] == (4, True) and v.w == 8 and any(
                    ("v", v.n) in self.address(self.parts["z", n]).t for n in self.offsets if ("z", n) in self.parts):
                continue
            s = self.address(v)
            x = self.field_at(v, s) or self.element_at(v, s)
            if x is None:
                continue
            x.w, x.fp = v.w, v.fp
            new.append((v, x))
        for v, x in new:
            v.op, v.a, v.imm = "copy", [x], None
            if v in v.blk.ops:
                v.blk.ops.remove(v)
        self.prune()
        return bool(new)

    def prune(self):
        """Without the loads that only the addresses had."""
        seen, work = set(), []
        for b in self.f.blocks:
            work += [v for v in b.ops if v.op not in ("load", "fb")]
            if b.term[0] in ("cond", "switch"):
                work.append(b.term[1])
            if b.term[0] == "ret":
                work += [getattr(b, r) for r in ("ret_x0", "ret_d0") if hasattr(b, r)] + self.f.computed(b)
        while work:
            v = self.resolve(work.pop())
            if v.n not in seen:
                seen.add(v.n)
                work += v.a + ([v.sret] if v.sret is not None else [])
        for b in self.f.blocks:
            b.ops = [v for v in b.ops if v.op not in ("load", "fb") or v.n in seen]

    def field_at(self, v, s: Sum):
        for (kind, n, *_), k in s.t.items():
            if kind == "z" and k == 1 and n in self.offsets and self.offsets[n][1]:
                t, f = self.offsets[n]
                d = s.minus(t.plus(Sum({(kind, n): 1})))
                if not d.t and not d.c and n not in self.structs:
                    return self.make("field", v, [self.table_at(t, v)], f, v.imm[1], v.imm[2], v.fp, 0)
        return None

    def element_at(self, v, s: Sum):
        x = self.inside_of(s)
        if x is None and len(s.t) == 1 and 0 <= s.c < 0x400 and next(iter(s.t.values())) == 1 and self.is_iterator(it := self.parts[next(iter(s.t))]):
            if v.n in self.pointers and self.pointers[v.n] is not None:
                return None
            if not s.c and it.n not in self.wide_steps:
                return self.make("item_of", v, [it], v.imm[1], v.imm[2], v.fp)
            p = self.make("each_at", v, [it], self.steps.get(it.n, 0))
            y = Val("load", [p], v.w, (s.c, *v.imm[1:]), v.fp, v.blk)
            y.n, y.pc = v.n + 0.2, v.pc
            v.blk.ops.insert(v.blk.ops.index(v) + 1, y)
            return y
        if x is None:
            return None
        base, d = x
        if base.op == "fb" and base.imm[0] in ("struct", "at", "each_at"):
            if d.t:
                return None
            y = Val("load", [base], v.w, (d.c, *v.imm[1:]), v.fp, v.blk)
            y.n, y.pc = v.n, v.pc
            v.blk.ops.insert(v.blk.ops.index(v), y)
            return y
        if not d.t and not d.c:
            return self.make("size", v, [base]) if v.imm[1:] == (4, False) else None
        size = v.imm[1]
        step = min(d.t.values(), default=0)
        if d.c < 4:
            return None
        if step > size or step == 0 and (d.c - 4) % size:
            i = self.index_of(Sum(d.t, 4 + (d.c - 4) // step * step), 4, step) if step else None
            if i is None:
                return None
            p = self.make("at", v, [base, i], step)
            y = Val("load", [p], v.w, ((d.c - 4) % step, *v.imm[1:]), v.fp, v.blk)
            y.n, y.pc = v.n + 0.2, v.pc
            v.blk.ops.insert(v.blk.ops.index(v) + 1, y)
            return y
        i = self.index_of(d, 4, size)
        return self.make("item", v, [base, i], size, v.imm[2], v.fp) if i is not None else None

    # ---- the tests
    def untest(self) -> bool:
        """The accessors' own tests, and those that clang has joined to them, go."""
        self.prune()                # of a load that only an address was read from
        again, changed = True, False
        while again:
            again = False
            for a in list(self.f.blocks):
                if a in self.f.blocks and a.term[0] == "cond" and (self.long_enough(a) or self.present(a)):
                    self.shaper.unreachable()
                    self.joined_chains()
                    self.prune()
                    again = changed = True
        return changed

    def joined_chains(self):
        """Blocks that only one other leads to, as a part of that."""
        for b in self.f.blocks:
            for p in list(b.phis):
                xs = {self.resolve(x) for x in p.a} - {p}
                if len(xs) == 2 and (z := next((x for x in xs if self.zero(x)), None)) is not None:
                    v = next(x for x in xs if x is not z) if any(x is not z for x in xs) else z
                    if all(self.resolve(x) is v or self.null_way(q, b) is v for x, q in zip(p.a, b.pred)):
                        xs = {v}            # p ? p : nullptr
                if len(xs) == 1 or xs and all(self.one_value(x, y) for x in xs for y in xs):
                    p.op, p.a = "copy", [next(iter(xs))]
                    b.phis.remove(p)
        self.shaper.merge_chains(clean=False)

    def null_way(self, a, b):
        """The value that is 0 on the way from a to b, past blocks that do nothing."""
        while not a.ops and not a.phis and a.term[0] == "goto" and len(a.pred) == 1:
            a, b = a.pred[0], a
        return self.shaper.is_null(a, b)

    def field_test(self, a):
        """(the u16 loaded, the way with the field, the way without) where a tests one of a vtable's words."""
        c = self.resolve(a.term[1])
        if c.op != "cond" or c.imm[1] != "sub" or self.resolve(c.a[1]).op != "const":
            return None
        x = self.resolve(c.a[0])
        while x.op in ("zext", "trunc"):
            x = self.resolve(x.a[0])
        return (x, c.imm[0], self.resolve(c.a[1]).imm) if x.n in self.offsets else None

    def long_enough(self, a) -> bool:
        """`field < vtsize`: with the test of the offset it's one, of the field."""
        t = self.field_test(a)
        if t is None or self.offsets[t[0].n][1]:
            return False
        table, cc, k = self.offsets[t[0].n][0], t[1], t[2]
        if cc in ("hs", "lo"):
            field, there = k - 1, cc == "hs"
        elif cc in ("hi", "ls"):
            field, there = k, cc == "hi"
        else:
            return False
        b, x = a.succ[not there], a.succ[there]
        o = next((v for v in b.ops if v.n in self.offsets and self.offsets[v.n][1] == field and self.offsets[v.n][0].key == table.key), None)
        if b.pred != [a] or b.phis:
            return False
        most = {("most", t[0].n): field}        # the length on that way
        if not (o is not None and all(v.op in ("load", "fb") for v in b.ops) and self.same_way(b, {o.n: 0, **most}, a, x, most)) \
                and not self.beside(b, x, a, table, field, True):
            return False
        self.take_over(a, b, x)
        return True

    def take_over(self, a, b, x):
        """What b does, done in a: the way from a to x is gone."""
        i = x.pred.index(a)
        del x.pred[i]
        for p in x.phis:
            del p.a[i]
            if len(p.a) == 1:
                p.op = "copy"
        x.phis = [p for p in x.phis if p.op == "phi"]
        b.pred = [a]
        a.term, a.succ = ("goto",), [b]
        for v in self.f.vals():
            if v.blk is b:
                v.blk = a
        for v in b.ops:
            v.blk = a
        a.ops, b.ops = a.ops + b.ops, []

    def present(self, a) -> bool:
        """`offset != 0`: gone where the value for an absent field takes the same way."""
        c = self.resolve(a.term[1])
        if c.op == "cond" and c.imm[1] == "sub" and c.imm[0] in ("eq", "ne") and self.zero(c.a[1]) and (h := self.resolve(c.a[0])).op == "fb" and h.imm[0] == "has":
            b, x = a.succ if c.imm[0] == "ne" else a.succ[::-1]         # left over before the tests around it went
            if b is x or b.pred != [a] or b.phis or not self.beside(b, x, a, h.a[0], h.imm[1], False):
                return False
            self.take_over(a, b, x)
            return True
        t = self.field_test(a)
        if t is None or not self.offsets[t[0].n][1] or t[1] not in ("eq", "ne") or t[2]:
            return False
        o = t[0]
        b, x = a.succ if t[1] == "ne" else a.succ[::-1]
        table, field = self.offsets[o.n]
        if b is x:
            return False
        reads = [v for v in b.ops if v.op == "fb" and v.imm[0] in ("field", "ptr", "struct") and v.imm[1] == field
                 and self.resolve(self.table_at(table, o)) is self.resolve(v.a[0])] if b.pred == [a] and not b.phis else []
        if len(reads) == 1:
            g = reads[0]
            for d in self.defaults(g, x):
                was, g.imm = g.imm, (*g.imm[:5], d) if g.imm[0] == "field" else g.imm
                same = self.same_way(b, {g.n: d, o.n: 0}, a, x, {o.n: 0}) or self.beside(b, x, a, table, field, False)
                g.imm = was
                if same:
                    if g.imm[0] == "field":
                        g.imm = (*g.imm[:5], d)
                    self.take_over(a, b, x)
                    return True
            if g.imm[0] in ("struct", "ptr"):
                self.instead(a, g, o)
                return True
        else:
            g = next((v for v in b.ops if v in reads), None)
            if g is not None and g.imm[0] in ("struct", "ptr") and b.ops[0] is g:
                self.instead(a, g, o)
                return True
        v = Val("fb", [self.table_at(table, o)], 4, ("has", field), blk=a)
        v.n, v.pc = o.n + 0.5, o.pc
        c = Val("cond", [v, Val("const", (), 4, 0)], 4, (t[1], "sub"), blk=a)
        a.ops.append(v)
        c.pc = self.resolve(a.term[1]).pc
        a.term = ("cond", c)
        self.zeroes_of(o, x, a)
        return True

    def instead(self, a, g, o):
        """The test of the pointer g and not of its offset."""
        c = self.resolve(a.term[1])
        g.blk.ops.remove(g)
        g.blk = a
        a.ops.append(g)
        n = Val("cond", [g, Val("const", (), 8, 0)], 4, c.imm, blk=a)
        n.pc = c.pc
        self.zeroes_of(o, a.succ[c.imm[0] == "ne"], a)
        a.term = ("cond", n)

    def zeroes_of(self, o, x, a):
        """On the way from a to x the offset o is 0."""
        for p in x.phis:
            for i, q in enumerate(x.pred):
                if q is a and self.is_offset(p.a[i], o):
                    p.a[i] = Val("const", (), p.w, 0)

    def is_offset(self, v, o):
        v = self.resolve(v)
        while v.op in ("zext", "trunc"):
            v = self.resolve(v.a[0])
        return v is o

    def defaults(self, g, x):
        """What an absent field may be: null, or a number that the way without it has."""
        if g.imm[0] != "field":
            return [0]
        out = [0.0] if g.fp else [0]
        seen = set()
        while x not in seen:
            seen.add(x)
            for s in (x, *x.succ):
                for p in s.phis:
                    for v in p.a:
                        v = self.resolve(v)
                        if v.op == "fconst" and g.fp and v.imm not in out or v.op == "const" and not g.fp and v.imm not in out:
                            out.append(v.imm)
            for r in RETS:
                v = self.resolve(getattr(x, r)) if hasattr(x, r) else None
                if v is not None and v.op == ("fconst" if g.fp else "const") and v.imm not in out:
                    out.append(v.imm)
            if len(x.succ) == 1:
                x = x.succ[0]
        return out + [x for x in ((1.0, -1.0) if g.fp else (1, (1 << 8 * g.imm[2]) - 1)) if x not in out]      # one that clang calculated with

    def same_way(self, b, known, a, x, there=()) -> bool:
        """Whether b, with the values `known`, goes on where a goes with x (`there`) and with the same values."""
        return self.arrives(self.travel(b, None, known, True), self.travel(x, a, dict(there), False))

    def beside(self, b, x, a, table, field, length) -> bool:
        """Whether a's successors b and x are one where the table (or the sum that is its address) is too short for the
        field (`length`), or has 0 for its offset."""
        try:
            return SideBySide(self, FOLDS).same(b, x, a, self.table_at(table, a) if isinstance(table, Sum) else table, field, length)
        except LiftError:           # a table whose address nothing is
            return False

    def travel(self, b, frm, known, first):
        """(the block, where it's reached from, what's known) that b leads to, past blocks that do nothing."""
        known, seen = dict(known), set()
        while b not in seen:
            seen.add(b)
            ops = [v for v in b.ops if v.n not in known] if first else b.ops
            if b.phis:
                i = b.pred.index(frm)
                vals = {p.n: self.worth(p.a[i], known) for p in b.phis}
                if ops:
                    self.brought = {**self.brought, (b, frm): {n: v for n, v in vals.items() if v is not None}}
                    return b, frm, known, ops
                known |= {n: v for n, v in vals.items() if v is not None}
            elif ops:
                return b, frm, known, ops
            first = False
            if b.term[0] == "goto":
                b, frm = b.succ[0], b
                continue
            if b.term[0] == "cond" and (v := self.worth(b.term[1], known)) is not None:
                b, frm = b.succ[not v], b
                continue
            break
        return b, frm, known, ()

    def arrives(self, x, y) -> bool:
        """Whether two ways that ended at blocks (travel) are one."""
        (b, p, k, ops), (c, q, m, others) = x, y

        def one(v, w):
            v, w = self.resolve(v), self.resolve(w)
            if v is w and v.n not in k and v.n not in m:
                return True
            s, t = self.worth(v, k), self.worth(w, m)
            return s is not None and s == t or self.alike_with(v, w, k, m)
        if b is c:
            if p is None or q is None or not b.phis:
                return True
            i, j = b.pred.index(p), b.pred.index(q)
            return all(one(v.a[i], v.a[j]) or not self.used(v) for v in b.phis)
        if b.phis or c.phis:        # what each way brings along
            k, m = {**k, **self.brought.get((b, p), {})}, {**m, **self.brought.get((c, q), {})}
            if any(self.used(v) and v.n not in x for x, y in ((k, b), (m, c)) for v in y.phis):
                return False
        if len(ops) != len(others) or b.term[0] != c.term[0]:
            return False
        seen = {}
        for v, w in zip(ops, others):
            if v.op != w.op or v.op == "load" and v.imm != w.imm or v.op not in ("load", "call", "store", "fb") or v.imm != w.imm or v.w != w.w or (v.sret is None) != (w.sret is None) or v.sret is not None \
                    or len(v.a) != len(w.a) or not all(one(s, t) or seen.get(self.resolve(s).n) is self.resolve(t) for s, t in zip(v.a, w.a)):
                return False
            seen[v.n] = w
        if b.term[0] == "ret":
            for r in RETS:
                if hasattr(b, r) and hasattr(c, r):
                    s, t = self.resolve(getattr(b, r)), self.resolve(getattr(c, r))
                    if not one(s, t) and seen.get(s.n) is not t and not (s.op == t.op == "callres" and seen.get(s.a[0].n) is t.a[0]) and not (
                            r != "ret_x0" and r != "ret_d0") and not (s.op in ("undef", "init", "load", "fb", "callres") and t.op in ("undef", "init", "load", "callres", "fb")):
                        return False
            return True
        if b.term[0] == "tail":
            return bool(ops)
        return b.term[0] == "goto" and b.succ[0] is c.succ[0] and all(
            one(v.a[b.succ[0].pred.index(b)], v.a[b.succ[0].pred.index(c)]) or not self.used(v) for v in b.succ[0].phis)

    def alike_with(self, v, w, k, m) -> bool:
        v, w = self.resolve(v), self.resolve(w)
        if v is w:
            return v.n not in k and v.n not in m
        s, t = self.worth(v, k), self.worth(w, m)
        if s is not None or t is not None:
            return s == t
        return v.op == w.op and v.op in ("add", "sub", "shl", "zext", "sext", "trunc", "and", "or", "xor", "addr", "got", "sp", "local") and v.imm == w.imm \
            and v.w == w.w and len(v.a) == len(w.a) and all(self.alike_with(x, y, k, m) for x, y in zip(v.a, w.a))

    def worth(self, v, known, depth=0):
        """The number that v is, None if that isn't known."""
        v = self.resolve(v)
        if v.n in known:
            return known[v.n]
        if v.op in ("const", "fconst"):
            return v.imm
        if depth > 12 or v.op not in FOLDS:
            return None
        if v.op == "cond" and v.imm[1] == "sub" and v.imm[0] in ("hs", "lo", "hi", "ls") and (c := self.resolve(v.a[1])).op == "const" \
                and (most := known.get(("most", self.under(v.a[0]).n))) is not None and most < c.imm + (v.imm[0] in ("hi", "ls")):
            return int(v.imm[0] in ("lo", "ls"))
        a = [self.worth(x, known, depth + 1) for x in v.a]
        if None in a:
            return None
        return FOLDS[v.op](v, a)


def _signed(x, w):
    return x - (1 << 8 * w) if x >> 8 * w - 1 & 1 else x


def _cond(v, a):
    cc, kind = v.imm
    if kind == "fcmp":
        x, y = a
        t = {"eq": x == y, "ne": x != y, "gt": x > y, "ge": x >= y, "mi": x < y, "ls": x <= y, "lt": x < y, "le": x <= y,
             "pl": x >= y, "hi": x > y}
        return int(t[cc]) if cc in t else None
    w = v.a[0].w
    m = (1 << 8 * w) - 1
    x, y = (int(z) & m for z in a)
    if kind == "and":
        x, y = x & y, 0
    elif kind != "sub":
        return None
    s, t = _signed(x, w), _signed(y, w)
    r = {"eq": x == y, "ne": x != y, "hs": x >= y, "lo": x < y, "hi": x > y, "ls": x <= y, "ge": s >= t, "lt": s < t, "gt": s > t,
         "le": s <= t, "mi": s < t, "pl": s >= t}
    return int(r[cc]) if cc in r else None


def _word(f):
    return lambda v, a: f(*a) & (1 << 8 * v.w) - 1


def _real(f):
    """Of numbers with a fraction, rounded to what v holds. clang does such a sum where a field is read, and by itself
    for the value that an absent one has."""
    def fold(v, a):
        x = f(*a) if v.w in (4, 8) and all(isinstance(y, float) for y in a) else None
        if x is None or v.w == 8:
            return x
        try:
            return struct.unpack("<f", struct.pack("<f", x))[0]
        except OverflowError:
            return None
    return fold


FOLDS = {
    "zext": lambda v, a: a[0], "trunc": lambda v, a: a[0] & 0xFFFFFFFF, "bool": lambda v, a: int(bool(a[0])),
    "sext": lambda v, a: (((a[0] & (1 << v.imm) - 1) ^ 1 << v.imm - 1) - (1 << v.imm - 1)) & (1 << 8 * v.w) - 1,
    "and": _word(lambda x, y: x & y), "or": _word(lambda x, y: x | y), "xor": _word(lambda x, y: x ^ y),
    "add": _word(lambda x, y: x + y), "sub": _word(lambda x, y: x - y), "mul": _word(lambda x, y: x * y),
    "shl": _word(lambda x, y: x << (y & 63)), "lshr": _word(lambda x, y: x >> (y & 63)), "not": _word(lambda x: ~x), "neg": _word(lambda x: -x),
    "cond": _cond, "bit": lambda v, a: int(bool(a[0] >> v.imm[0] & 1) == v.imm[1]),
    "land": lambda v, a: int(all(a)), "lor": lambda v, a: int(any(a)), "lnot": lambda v, a: int(not a[0]),
    "select": lambda v, a: a[1] if a[0] else a[2],
    "fmul": _real(lambda x, y: x * y), "fdiv": _real(lambda x, y: x / y if y else None), "fadd": _real(lambda x, y: x + y),
    "scvtf": lambda v, a: float(_signed(a[0], v.a[0].w)), "ucvtf": lambda v, a: float(a[0]),
    "fsub": _real(lambda x, y: x - y), "fneg": _real(lambda x: -x), "fcvt": _real(lambda x: x)}


class Accessors:
    """A part of emit.py's `Emitter`: the types of `fb` values, their classes and how they're written."""

    def fb_infer(self, v):
        """What v says of the types of what it reads and gives."""
        what = v.imm[0]
        if what == "next":
            self.union(self.node(v), self.node(v.a[0]))
        elif what not in OF_ITERATOR:
            self.struct(v.a[0])
        if what in ITERATORS:
            return
        if what in POINTERS:
            self.node(v).ptr = True
            if what != "data":
                self.struct(v)
        elif what in ("field", "item", "item_of"):
            size, signed, fp = v.imm[2:5] if what == "field" else v.imm[1:]
            t = self.node(v)
            if fp:
                t.fp = True
            elif size == v.w or size == 4:
                t.signed |= signed
            else:
                t.small = size

    def fb_types(self):
        """The classes: tables, vectors by what their elements are, strings."""
        fbs = [v for v in self.vals if v.op == "fb"]
        if not fbs:
            return
        self.fb_places = places = {}        # an iterator's type -> the vector
        for v in fbs:
            if v.imm[0] in ("begin", "end"):
                self.sunion(places.setdefault(self.find(self.node(v)), self.struct(v.a[0])), self.struct(v.a[0]))

        def owner(v):
            """The table or vector that v reads."""
            return self.sfind(places[self.find(self.node(v.a[0]))]) if v.imm[0] in OF_ITERATOR else self.struct(v.a[0])
        changed = True
        while changed:              # a field of one table is one thing
            changed, first = False, {}
            for v in fbs:
                if v.imm[0] not in POINTERS[1:-1]:
                    continue
                k = id(owner(v)), {"each": "get", "each_at": "at"}.get(v.imm[0], v.imm[0]), v.imm[1] if v.imm[0] in ("ptr", "struct") else None
                x = first.setdefault(k, v)
                if self.struct(x) is not self.struct(v):
                    self.union(self.node(x), self.node(v))
                    changed = True
        roles = self.fb_roles = {}
        for v in fbs:
            s, what = owner(v), v.imm[0]
            r = "table" if what in OF_TABLE else "vector" if what in (*OF_VECTOR, *OF_ITERATOR) else None
            if r and roles.setdefault(id(s), (r, s, []))[0] != r:
                raise LiftError("a table that's a vector")
            if r:
                roles[id(s)][2].append(v)
        for v in fbs:
            if v.imm[0] == "data" and roles.setdefault(id(s := self.struct(v.a[0])), ("string", s, []))[0] == "string":
                self.node(v).text = True
        base = f"Unk_{self.f.addr - self.env.base:x}_Table"
        used, self.fb_names, self.fb_order = set(), {}, []
        work = [(s, base) for r, s, _ in roles.values() if r == "table" and not any(
            v.imm[0] in ("ptr", "get", "each") and self.struct(v) is s for v in fbs)]
        work += [(s, base) for r, s, _ in roles.values() if r == "table"]
        while work:
            s, name = work.pop(0)
            if id(s) in self.fb_names:
                continue
            nm, k = name, 2
            while nm in used:
                nm, k = f"{name}_{k}" if "_Table_" not in name else f"{name}_{k}", k + 1
            used.add(nm)
            self.fb_names[id(s)] = nm
            self.fb_order.append(s)
            mine = []
            for v in sorted((v for v in roles[id(s)][2] if v.imm[0] == "ptr"), key=lambda v: v.imm[1]):
                t = self.struct(v)
                while (r := roles.get(id(t))) is not None and r[0] == "vector" and (g := next((g for g in r[2] if g.imm[0] in ("get", "each")), None)) is not None:
                    t = self.struct(g)
                if r is not None and r[0] == "table":
                    mine.append((t, f"{base}_{v.imm[1]:x}" if name == base else f"{name}_{v.imm[1]:x}"))
            work[:0] = mine
        for _, s, _ in roles.values():
            s.big = True

    def fb_named(self):
        """The classes' names, once the other structs have theirs."""
        for v in [v for v in self.vals if v.op == "fb"]:
            for s in (*([self.struct(v.a[0])] if v.imm[0] not in OF_ITERATOR else []), *([self.struct(v)] if v.imm[0] in POINTERS[:-1] else [])):
                if s.named is None and (id(s) in self.fb_roles or v.imm[0] in OF_ITERATOR or s is not self.struct(v.a[0])):
                    nm = self.fb_class(s)
                    s.named, s.scalar = f"const {nm}", False
        for t, s in self.fb_places.items():
            self.find(t).named = f"{self.fb_class(s)}::const_iterator"

    def fb_class(self, s, depth=0):
        """The class of what s is, without its const."""
        s = self.sfind(s)
        r = self.fb_roles.get(id(s))
        if r is None:
            if s.named:
                return s.named.removeprefix("const ")
            return self.sname(s) if s.fields or s.virt or s.sub else "void"
        if depth > 6:
            raise LiftError("a vector of itself")
        if r[0] == "table":
            return self.fb_names[id(s)]
        if r[0] == "string":
            return "flatbuffers::String"
        return f"flatbuffers::Vector<{self.fb_element(r[2], depth)}>"

    @staticmethod
    def unset(ty):
        """What a variable of the type `ty` needs where its first value comes later: iterators have no default constructor."""
        return "(nullptr, 0)" if ty.endswith("::const_iterator") else ""

    def fb_element(self, reads, depth=0):
        g = next((v for v in reads if v.imm[0] in ("get", "at", "item", "each", "each_at", "item_of")), None)
        if g is None:
            return "u8"
        if g.imm[0] in ("item", "item_of"):
            return self.fb_number(*g.imm[1:])
        t = self.fb_class(self.struct(g), depth + 1)
        return f"flatbuffers::Offset<{t}>" if g.imm[0] in ("get", "each") else f"const {t}*"

    @staticmethod
    def fb_number(size, signed, fp):
        return FT[size] if fp else (ST if signed else UT)[size]

    def fb_base(self, v):
        """The object that v reads, as its class."""
        want = f"const {self.fb_class(self.struct(v.a[0]))}*"
        e = self.ex(v.a[0])
        return self.cast(e, want) if e[2] != want else e

    def fb_result(self, v):
        return f"const {self.fb_class(self.struct(v))}*"

    def fb_text(self, v):
        """v as an expression: (text, precedence, type)."""
        what, *imm = v.imm
        if what == "root":
            t = self.fb_class(self.struct(v))
            e = self.ex(v.a[0])
            return f"flatbuffers::GetRoot<{t}>({(self.cast(e, 'void*') if not e[2].endswith('*') else e)[0]})", 16, f"const {t}*"
        if what in OF_ITERATOR:
            e = self.ex(v.a[0])
            if what == "next":
                return f"{self.p(e, 12)} + 1", 12, e[2]
            return f"*{self.p(e, 15)}", 15, self.fb_number(*imm) if what == "item_of" else self.fb_result(v)
        b = self.p(self.fb_base(v), 16)
        if what in ("begin", "end"):
            return f"{b}->{what}()", 16, self.tname(self.node(v))
        if what in ("ptr", "struct", "field"):
            r = self.fb_result(v) if what != "field" else self.fb_number(*imm[1:4])
            return f"{b}->{self.fb_accessor(v, r)}()", 16, r
        if what == "has":
            return f"{b}->CheckField({imm[0]:#x})", 16, "bool"
        if what == "offset":
            return f"{b}->GetOptionalFieldOffset({imm[0]:#x})", 16, "u16"
        if what == "size":
            return f"{b}->size()", 16, "u32"
        if what == "data":
            r = self.fb_roles[id(self.struct(v.a[0]))]
            if r[0] == "string":
                return f"{b}->c_str()", 16, "const char*"
            return f"const_cast<u8*>({b}->Data())", 16, "u8*"
        i = self.num(v.a[1], 4)
        return f"{b}->Get({i[0]})", 16, self.fb_number(*imm) if what == "item" else self.fb_result(v)

    def fb_accessor(self, v, r):
        """The function of its table's class that v calls. One that's read as two types (a table of either kind, told by
        another field or by the function's caller) has one for each: `field_6` and `field_6_u32`."""
        what, f, *more = v.imm
        if what == "field":
            size, signed, fp, d = more
            if fp:
                d = self.fconst(d, size)[0] if isinstance(self.fconst(d, size), tuple) else self.fconst(d, size)
            else:
                low = d & (1 << 8 * size) - 1
                d = str(_signed(low, size)) if signed else str(low)
            text = f"GetField<{r}>({f}, {d})"
        else:
            text = f"Get{'Pointer' if what == 'ptr' else 'Struct'}<{r}>({f})"
        x = self.fb_methods.setdefault(self.fb_names[id(self.struct(v.a[0]))], {})
        name = f"field_{f:x}"
        if x.setdefault(name, (f, r, text)) != (f, r, text):
            name = f"field_{f:x}_{re.sub(r'const |flatbuffers::|[^0-9A-Za-z_]+', '', r)}"
            if x.setdefault(name, (f, r, text)) != (f, r, text):
                raise LiftError(f"a table's field of two types {(x[name], (r, text))}")
        return name

    def fb_declare(self, d):
        """The tables' classes, before everything else."""
        names = [self.fb_names[id(s)] for s in self.fb_order]
        structs = set()
        for nm in [nm for nm in d.structs if nm.startswith("const ") or nm in names]:
            x, nm = d.structs.pop(nm), nm.removeprefix("const ")
            if nm not in names and nm.isidentifier() and nm != "void":
                structs.add(nm)
                if x.items or x.virt or nm.startswith(self.base):       # what a table or a vector of structs leads to
                    d.structs.setdefault(nm, x)
        d.types = {t for t in d.types if not t.startswith("const ") and "flatbuffers::" not in t and t not in names}
        d.includes.add(HEADER)
        out = [f"struct {n};" for n in sorted({*names, *structs})]
        for nm in names[::-1]:
            out.append(f"struct {nm} : flatbuffers::Table {{")
            out += [f"    {r} {name}() const {{ return {text}; }}"
                    for name, (_, r, text) in sorted(self.fb_methods.get(nm, {}).items(), key=lambda x: (x[1][0], x[0]))]
            out.append("};")
        d.raw[f"{names[0] if names else 'Unk_Tables'}s"] = "\n".join(out)


