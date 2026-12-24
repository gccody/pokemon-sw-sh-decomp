"""The program's own callables (`Unk_23d4470_Callable`, src/unsorted/Unk_23d4470.h) made of a lambda on the stack.

A callable is four functions (what calls the lambda, destroys, copies and moves it) and 0x60 bytes for the lambda itself:

    f(x, [this, i] { ... });

builds the closure, moves it into the callable's storage, writes the four and passes the callable's address; after the
call, a callable that isn't empty clears the four and has its second one destroy the storage. `Closures` (a part
of shape.py's `Shaper`) puts a call of the constructor (the functions and what's captured are its operands) and a
`release` in their place, which strings.py's machinery makes a temporary of the call or an object with a scope."""
from __future__ import annotations

from .ir import Block, Val
from .refs import REF

CALLABLE = "Unk_23d4470_Callable"
STORAGE, END = 0x20, 0x80
WORDS = (0, 8, 0x10, 0x18)
MOST = 4
CLASS = f"""struct {CALLABLE} {{
    struct alignas(16) Functions {{
        u64 words[4];
    }};
    {CALLABLE}(const {CALLABLE}&);
    template <typename Call, typename Destroy, typename Copy, typename Move, typename T>
    {CALLABLE}(Call call, Destroy destroy, Copy copy, Move move, T&& captures)
        : field_0(0), field_8(nullptr), field_10(0), field_18(0) {{
        new (storage) T(static_cast<T&&>(captures));
        u64* words = reinterpret_cast<Functions*>(this)->words;
        words[0] = reinterpret_cast<u64>(call);
        words[1] = reinterpret_cast<u64>(destroy);
        words[2] = reinterpret_cast<u64>(copy);
        words[3] = reinterpret_cast<u64>(move);
    }}
    {CALLABLE}& operator=(const {CALLABLE}& other) {{
        if (void (*destroy)(void*) = field_8) {{
            field_18 = 0;
            field_10 = 0;
            field_8 = nullptr;
            field_0 = 0;
            destroy(storage);
        }}
        if (void (*copy)(const void*, void*) = reinterpret_cast<void (*)(const void*, void*)>(other.field_10)) {{
            copy(other.storage, storage);
            *reinterpret_cast<Functions*>(this) = *reinterpret_cast<const Functions*>(&other);
        }}
        return *this;
    }}
    ~{CALLABLE}() {{
        if (void (*destroy)(void*) = field_8) {{
            field_18 = 0;
            field_10 = 0;
            field_8 = nullptr;
            field_0 = 0;
            destroy(storage);
        }}
    }}
    u64 field_0;
    void (*field_8)(void*);
    u64 field_10;
    u64 field_18;
    alignas(16) u8 storage[{END - STORAGE:#x}];
}};"""


class Closures:
    """The part of `Shaper` that finds them."""

    def closures(self):
        """The stores of a callable's constructor, and what its destructor does, as one effect each."""
        def where():
            out = {}
            for b in self.f.blocks:
                for at in self.callables_in(b):
                    out.setdefault(at, []).append(b)
            return out
        if not (found := where()):
            return
        self.merge_chains(clean=False)
        self.own_calls()
        self.threaded_reads()
        self.copied_references(found)
        found = where()
        done = False
        if any([self.callable_assigned(b, at) for b in list(self.f.blocks) for at in found]):
            self.merge_chains(clean=False)
            self.order()
        if any([self.known_function(b, at) for b in list(self.f.blocks) for at in found]):
            self.order()
        for at, bs in found.items():
            ends = [b for b in self.f.blocks if self.callable_end(b, at) is not None]
            if ends:
                x = [self.callable_built(b, at) for b in bs]
                if None in x or len({y.n for y in x}) != 1:
                    continue
                for b in ends:
                    self.callable_dropped(b, at, x[0])
                self.own_references(x[0])
                if len(bs) == 1:
                    self.own_slot(x[0])
                done = True
        if done:
            self.merge_chains(clean=False)
            self.order()

    def own_calls(self):
        """`blr x8`, which clang shares among several objects' ends, once for each."""
        for k in list(self.f.blocks):
            if len(k.pred) < 2 or len(k.ops) != 1 or k.term[0] != "goto" or (c := k.ops[0]).op != "call" or c.imm is not None \
                    or len(c.a) != 2 or any(p.term[0] != "goto" for p in k.pred) or k.succ[0] is k \
                    or any(self.resolve(v.a[0]) is c and v.uses for v in self.f.vals() if v.op == "callres"):
                continue
            j = k.succ[0]
            at = j.pred.index(k)
            for i, p in enumerate(k.pred):
                def own(y, i=i, k=k):
                    y = self.resolve(y)
                    return self.resolve(y.a[i]) if y.op == "phi" and y.blk is k else y
                v = Val("call", [own(y) for y in c.a], c.w, c.imm, blk=p)
                v.n, v.pc, v.snap = c.n + (i - len(k.pred)) / 64, c.pc, c.snap
                p.ops.append(v)
                p.succ = [j]
                for y in j.phis:
                    y.a.append(own(y.a[at]))
                j.pred.append(p)
            for y in j.phis:
                del y.a[at]
            del j.pred[at]
            self.f.blocks.remove(k)

    def copied_references(self, found):
        """The references that callables' storages get copies of, which count: marked, their counting left out."""
        done = False
        for h in list(self.f.blocks):
            r = self.null_test(h) if h in self.f.blocks else None
            s = None if r is None or r[1].succ != [r[2]] or r[1].pred != [h] or self.counted(r[1], r[0]) != (2, None) else next(
                (v for v in h.ops if v.op == "store" and len(v.a) == 2 and v.imm[1] == 8 and self.resolve(v.a[1]) is r[0]
                 and (f := self.frame(v.a[0])) is not None and any(STORAGE <= f + v.imm[0] - at < END for at in found)), None)
            if s is not None:
                self.lambda_refs.add(s.n)
                self.without(h, *r[1:])
                done = True
        if done:
            self.merge_chains(clean=False)

    def threaded_reads(self):
        """`T a(ref); T b(ref);`: where the reference is null for a, clang knows that it's null for b too and goes past
        both. The second is read and tested on both ways again."""
        done = False
        for h in list(self.f.blocks):
            r = self.null_test(h) if h in self.f.blocks else None
            if r is None or r[0].op != "load" or r[0].blk is not h or r[1].pred != [h] or r[1].term[0] != "cond":
                continue
            p, a, none = r
            if (t := self.null_test(a)) is None:
                continue
            q = t[0]
            if q.op != "load" or q not in a.ops[-1:] or q.imm != p.imm or self.place(q.a[0]) != self.place(p.a[0]) or t[1].pred != [a]:
                continue
            count = next((v for v in a.ops if v.op == "call"), None)
            of = self.counting(count, p) if count is not None else None
            last = h.ops[h.ops.index(p) + 1:] if p in h.ops else [p]
            if of is None or set(a.ops) != {count, *of, q} or any(v.op in ("store", "call", "copy16", "atomic") for v in last):
                continue
            # both null ways lead to the end of the second one's, through nothing
            join, gone, ways = t[1].succ[0] if t[1].term[0] == "goto" else None, [], []
            for b, k in ((h, none), (a, t[2])):
                while k is not join and not k.ops and k.term[0] == "goto" and k.succ[0] is not k:
                    gone.append(k)
                    b, k = k, k.succ[0]
                ways.append((b, k))
            if join is None or any(k is not join for _, k in ways) or any(x not in (h, a, *gone) for k in gone for x in k.pred) \
                    or set(map(id, join.pred)) != {id(t[1]), *(id(b) for b, _ in ways)} or not self.says_null(join, t[1], q):
                continue
            m = Block(a.addr + 1)
            i = join.pred.index(t[1])
            for phi in join.phis:
                x = self.resolve(phi.a[i])
                phi.op, phi.a = ("copy", [x]) if x is q else ("undef", [])
            join.phis = []
            m.ops, m.term, m.succ, m.pred = [q], a.term, [t[1] if k is t[1] else join for k in a.succ], [h, a]
            q.blk = m
            h.succ = [a if k is a else m for k in h.succ]
            a.ops, a.term, a.succ = a.ops[:-1], ("goto",), [m]
            t[1].pred, join.pred = [m], [t[1], m]
            self.f.blocks = [b for b in self.f.blocks if b not in gone]
            self.f.blocks.insert(self.f.blocks.index(a) + 1, m)
            done = True
        if done:
            self.order()

    def says_null(self, join, some, q) -> bool:
        """Whether join's phis only say what q, which isn't null on the way from `some`, is; tests of a flag that says so
        become tests of q."""
        def values(x, seen):
            x = self.resolve(x)
            if x.op != "phi" or x.n in seen or x.blk is join:
                return [x]
            return [z for y in x.a for z in values(y, seen | {x.n})]
        i, tests = join.pred.index(some), []
        for phi in join.phis:
            x, others = self.resolve(phi.a[i]), [z for k, y in enumerate(phi.a) if k != i for z in values(y, set())]
            if x is q and all(self.zero(y) or y is q for y in others):
                continue
            mine, work = [], [phi]
            while work:
                y = work.pop()
                for u in self.f.vals():
                    if u is not y and u not in mine and not (u.op == "call" and u.snap) and any(self.resolve(z) is y for z in u.a):
                        mine.append(u)
                        work.append(u)
            if not mine:
                continue
            terms = [b for b in self.f.blocks if b.term[0] == "cond" and any(self.resolve(b.term[1]) is u for u in mine)]
            if x.op != "const" or len({y.imm for y in others}) != 1 or others[0].op != "const" or (x.imm ^ others[0].imm) & 1 == 0 or any(
                    u.op not in ("trunc", "zext", "bit") or u.op == "bit" and u.imm[0] for u in mine):
                if any(u.op != "phi" for u in mine):
                    return False
                continue
            tests += [(b, self.resolve(b.term[1]), others[0].imm & 1) for b in terms]
        for b, u, null in tests:
            c = Val("cond", [q, Val("const", (), 8, 0)], u.w, ("eq" if bool(null) == bool(u.imm[1]) else "ne", "sub"), blk=b)
            c.n, c.pc = u.n, u.pc
            b.term = ("cond", c)
        return True

    def counts_apart(self, p):
        """`if (p != nullptr) { p->vf2(); p->vf2(); }`, of two references made after another, as a test for each."""
        done = False
        for h in list(self.f.blocks):
            r = self.null_test(h)
            if r is None or r[0] is not p or r[1].pred != [h] or r[1].term[0] != "goto" or r[1] is r[2]:
                continue
            a, other = r[1:]
            j = a.succ[0]
            if other is not j:
                if other.ops or other.phis or other.pred != [h] or other.succ != [j]:
                    continue
                i, k = j.pred.index(other), j.pred.index(a)
                if any(self.resolve(y.a[i]) is not self.resolve(y.a[k]) and self.used(y) for y in j.phis):
                    continue
                j.pred[i] = h               # an empty block
                h.succ = [j if z is other else z for z in h.succ]
                self.f.blocks.remove(other)
                done = True
            calls = [i for i, v in enumerate(a.ops) if v.op == "call"]
            if len(calls) < 2:
                continue
            parts = [a.ops[i:e + 1] for i, e in zip([0, *(e + 1 for e in calls)], calls)]
            each = [self.counting(v[-1], p) for v in parts]
            if len(a.ops) != calls[-1] + 1 or None in each or any(set(v) != {v[-1], *of} for v, of in zip(parts, each)):
                continue
            last, arms = h, [z is a for z in h.succ]
            for n, ops in enumerate(parts[:-1]):
                k, m = Block(a.addr + 2 * n + 1), Block(a.addr + 2 * n + 2)
                k.ops, k.term, k.succ, k.pred = ops, ("goto",), [m], [last]
                m.term, m.pred = h.term, [last, k]
                for v in ops:
                    v.blk = k
                last.succ = [k if arm else m for arm in arms]
                self.f.blocks[self.f.blocks.index(a):self.f.blocks.index(a)] = [k, m]
                last = m
            last.succ = [a if arm else j for arm in arms]
            a.ops, a.pred = parts[-1], [last]
            j.pred = [last if z is h else z for z in j.pred]
            done = True
        if done:
            self.order()

    def own_references(self, x):
        """The references that the lambda x is made of holds itself: made for it and, if x got a copy, dropped after x."""
        found = True
        c = next((v for b in self.f.blocks for v in b.ops if v.op == "call" and v.n in self.captured and self.resolve(v.a[0]) is x), None)
        for i in self.captured[c.n][1] if c is not None else ():
            if c.a[i + 5].op != "temp":
                self.counts_apart(self.resolve(c.a[i + 5]))
        while found:
            found = False
            self.merge_chains(clean=False)
            ends = [b for b in self.f.blocks if any(v.op == "release" and self.resolve(v.a[0]) is x for v in b.ops)]
            b, c = next(((b, v) for b in self.f.blocks for v in b.ops if v.op == "call" and v.n in self.captured
                         and self.resolve(v.a[0]) is x), (None, None))
            if c is None or len(b.pred) != 2 or any(v.op not in ("load", "store") for v in b.ops[:b.ops.index(c)]):
                return
            for i in range(5, len(c.a)):
                p = self.resolve(c.a[i])
                h = next((h for h in b.pred if (r := self.null_test(h)) is not None and r[0] is p and r[2] is b and b.pred == [h, r[1]]
                          or r is not None and r[0] is p and r[2] is b and b.pred == [r[1], h]), None) if p.op != "temp" else None
                if h is None:
                    continue
                a = self.null_test(h)[1]
                if a.pred != [h] or a.succ != [b] or self.counted(a, p) != (2, None):
                    continue
                if i - 5 in self.captured[c.n][1]:
                    drops = [r for e in ends if (r := self.null_test(e)) is not None and r[0] is p and r[1].pred == [e] and r[1].succ == [r[2]]
                             and self.counted(r[1], p) == (3, None) and [v.op for v in e.ops if v.op != "load"][-1:] == ["release"]]
                    if len(drops) != len(ends):
                        continue
                    for e in ends:
                        self.without(e, *self.null_test(e)[1:])
                self.without(h, a, b)
                t = Val("temp", [p], 8, (REF, "make"), blk=b)
                t.n, t.pc = c.n - 0.125, c.pc
                c.a[i] = t
                self.counts = found = True
                break

    def own_slot(self, x):
        """A slot that other objects have too: from the block that builds it to its ends, it's this one's."""
        b, first = next(((b, i) for b in self.f.blocks for i, v in enumerate(b.ops) if v.op == "call" and v.n in self.captured
                         and self.resolve(v.a[0]) is x), (None, 0))
        if b is None:
            return
        mine, work, seen = [], [(b, b.ops[first:])], {id(b)}
        while work:
            y, ops = work.pop()
            end = next((i for i, v in enumerate(ops) if v.op == "release" and self.resolve(v.a[0]) is x), None)
            mine += ops if end is None else ops[:end + 1]
            if end is None:
                if not y.succ:
                    return
                work += [(s, s.ops) for s in y.succ if id(s) not in seen]
                seen |= {id(s) for s in y.succ}
        y, at, new = Val("local", (), 8, x.imm, blk=x.blk), self.frame(x), {}
        self.renewed.add(y.n)

        def mine_of(z):
            r, f = self.resolve(z), self.frame(z)
            if f is None or not 0 <= f - at < END or f == at:
                return y if f == at else z
            if f not in new:
                new[f] = Val("add", [y, Val("const", (), 8, f - at)], 8, blk=r.blk)
                new[f].n, new[f].pc = r.n, r.pc
            return new[f]
        for v in mine:
            v.a = [mine_of(z) for z in v.a]

    def functions_at(self, b) -> dict:
        """offset in the frame -> the stores of a function's address there in the block b."""
        out = {}
        for v in b.ops:
            if v.op == "store" and len(v.a) == 2 and v.imm[1] == 8 and (f := self.frame(v.a[0])) is not None \
                    and (to := self.address_of(v.a[1])) is not None and to - self.env.base in self.env.by_addr:
                out.setdefault(f + v.imm[0], []).append(v)
        return out

    def callables_in(self, b) -> list:
        at = self.functions_at(b)
        return [f for f in at if all(len(at.get(f + k, ())) == 1 for k in WORDS)]

    def callable_built(self, b, at):
        """Makes the call of the constructor for the callable at the frame offset at; its slot."""
        words = [self.functions_at(b)[at + k][0] for k in WORDS]
        x = self.resolve(words[0].a[0])
        if x.op != "local" or self.frame(x) != at:
            return None
        last = b.ops.index(max(words, key=b.ops.index))
        calls = [i for i, v in enumerate(b.ops) if v.op not in ("load", "store", "copy16")]
        lo = max((i for i in calls if i < last), default=-1)
        hi = min((i for i in calls if i > last), default=len(b.ops))
        if any(b.ops.index(w) < lo for w in words):
            return None
        # each is null before, which shows if what copying the lambda calls could read them
        null = [v for v in b.ops[lo + 1:hi] if v.op == "store" and len(v.a) == 2 and v not in words and self.zero(v.a[1]) and v.imm[1] == 8
                and self.frame(v.a[0]) is not None and self.frame(v.a[0]) + v.imm[0] - at in WORDS]
        held, off = [], STORAGE
        for v in sorted((v for v in b.ops[lo + 1:hi] if v.op != "load" and v not in words and v not in null and (f := self.frame(v.a[0])) is not None
                         and at <= f + (v.imm[0] if v.op == "store" else 0) < at + END),
                        key=lambda v: self.frame(v.a[0]) + (v.imm[0] if v.op == "store" else 0)):
            if v.op != "store" or len(v.a) != 2:
                return None
            off += -off % v.imm[1]
            if self.frame(v.a[0]) + v.imm[0] != at + off:
                return None
            held.append(v)
            off += v.imm[1]
        if len(held) > MOST:
            return None
        c = Val("call", [x, *(v.a[1] for v in (*words, *held))], 8, self.env.helper("ctor", CALLABLE), blk=b)
        # as early as what it takes is known: loads that clang put among its stores come after it
        mine = [*words, *held, *null]
        own = {self.frame(y) for v in held if (y := self.resolve(v.a[1])).op == "local"}
        first = min(map(b.ops.index, mine))
        for v in b.ops[first:hi]:
            if v in [self.resolve(w.a[1]) for w in held] or v.op == "store" and v not in mine and self.frame(v.a[0]) in own:
                first = b.ops.index(v) + 1
        near = [v.n for v in b.ops[max(first - 1, 0):first + 1]]
        c.n, c.pc = sum(near) / len(near), b.ops[min(first, len(b.ops) - 1)].pc
        self.captured[c.n] = [v.imm[1] for v in held], {i for i, v in enumerate(held) if v.n in self.lambda_refs}
        b.ops = [v for v in (*b.ops[:first], c, *b.ops[first:]) if v not in mine]
        return x

    def callable_assigned(self, b, at) -> bool:
        """`x->field_c0 = callable;`: what x's holds is destroyed, the lambda is copied, then the four functions are."""
        r = self.null_test(b) if b in self.f.blocks else None
        if r is None or r[0].op != "load" or len(r[0].a) != 1 or r[0].imm[1] != 8 or r[0] not in b.ops or r[1].phis or r[1].pred != [b]:
            return False
        q, d, n = r
        to = self.place(q.a[0], q.imm[0] - 8)

        def at_place(v, k):
            p = self.place(v)
            return p == to + k if isinstance(to, int) else isinstance(p, tuple) and p == (to[0], to[1] + k)
        *vs, c = [v for v in d.ops if v.op != "load"] or [None]
        if c is None or c.op != "call" or c.imm is not None or len(c.a) < 2 or self.resolve(c.a[0]) is not q or not at_place(c.a[1], STORAGE) \
                or len(vs) != 4 or not all(any(v.op == "store" and len(v.a) == 2 and v.imm[1] == 8 and self.zero(v.a[1])
                                               and at_place(v.a[0], k - v.imm[0]) for v in vs) for k in WORDS):
            return False
        t = d if d.term[0] == "cond" else d.succ[0] if d.term[0] == "goto" else None
        s = self.null_test(t) if t is not None else None
        if s is None or s[0].op != "load" or len(s[0].a) != 1 or s[0].imm[1] != 8 or (f := self.frame(s[0].a[0])) is None \
                or f + s[0].imm[0] != at + 0x10 or t is not d and (t.ops != [s[0]] or set(t.pred) != {b, d}):
            return False
        p, m, after = s
        if n is not (m if t is d else t) or len(m.pred) != (2 if t is d else 1) or m.succ != [after] or [v.op for v in m.ops] != ["call", "copy16"]:
            return False
        e, w = m.ops
        g = self.resolve(e.a[0])
        if t is d and (g.op != "phi" or g.blk is not m or self.resolve(g.a[m.pred.index(d)]) is not p
                       or self.address_of(g.a[m.pred.index(b)]) is None) or t is not d and g is not p:
            return False
        if self.frame(e.a[1]) != at + STORAGE or not at_place(e.a[2], STORAGE) or w.imm != STORAGE or not at_place(w.a[0], 0) or self.frame(w.a[1]) != at:
            return False
        x = next((self.resolve(v.a[0]) for y in self.f.blocks for v in y.ops if v.op == "store" and self.frame(v.a[0]) == at and v.imm[0] == 0), None)
        if x is None:
            return False
        k = q.imm[0] - 8
        mine = self.resolve(q.a[0])
        if k:
            mine = Val("add", [mine, Val("const", (), 8, k)], 8, blk=b)
            mine.n, mine.pc = q.n - 0.25, q.pc
        v = Val("call", [mine, x], 8, self.env.helper("operator=", CALLABLE), blk=b)
        v.n, v.pc = max(y.n for y in b.ops) + 0.5, q.pc
        b.ops = [y for y in b.ops if y is not q] + [v]
        gone = [d, m] + ([t] if t is not d else [])
        i = after.pred.index(m)
        for y in after.phis:
            z = self.resolve(y.a[i])
            same = all(self.resolve(o) is z for o, u in zip(y.a, after.pred) if u in gone) and (z.blk is None or z.blk not in gone)
            y.a = [o for o, u in zip(y.a, after.pred) if u not in gone] + [z if same else Val("undef", (), z.w, None, z.fp, self.f.entry)]
        after.pred = [u for u in after.pred if u not in gone] + [b]
        if len(after.pred) == 1:
            for y in after.phis:
                y.op = "copy"
            after.phis = []
        b.term, b.succ = ("goto",), [after]
        self.f.blocks = [u for u in self.f.blocks if u not in gone]
        return True

    def known_function(self, b, at) -> bool:
        """The path that nothing on it could have cleared the callable goes to its end without a test: it's put back."""
        r = self.null_test(b)
        if r is None or r[0].op != "load" or len(r[0].a) != 1 or r[0].imm[1] != 8 or (f := self.frame(r[0].a[0])) is None \
                or f + r[0].imm[0] != at + 8 or len(r[1].pred) != 2 or r[1].pred[0] is r[1].pred[1] or b not in r[1].pred or r[0] not in b.ops \
                or any(v.op != "load" for v in b.ops[b.ops.index(r[0]):]) or not r[1].ops:
            return False
        p, d, after = r
        i = d.pred.index(b)
        e, c = d.pred[1 - i], d.ops[-1]
        m = self.resolve(c.a[0]) if c.op == "call" and c.imm is None else None
        if m is None or m.op != "phi" or m.blk is not d or self.resolve(m.a[i]) is not p or self.address_of(m.a[1 - i]) is None \
                or e.succ.count(d) != 1 or after not in d.succ:
            return False
        t = Block(b.addr)
        t.ops, t.pred, t.term, t.succ = [p], [b, e], b.term, b.succ
        b.ops.remove(p)
        b.term, b.succ = ("goto",), [t]
        e.succ = [t if s is d else s for s in e.succ]
        p.blk = t
        k, j = after.pred.index(b), after.pred.index(d)
        d.pred, after.pred[k] = [t], t
        c.a = [p, *c.a[1:]]
        for q in d.phis:
            x = Val("phi", [q.a[i], q.a[1 - i]], q.w, q.imm, q.fp, blk=t)
            t.phis.append(x)
            for y in after.phis:
                if self.resolve(y.a[j]) is q and self.resolve(y.a[k]) is self.resolve(q.a[i]):
                    y.a[k] = x
            q.op, q.a = "copy", [x]
        d.phis = []
        self.f.blocks.insert(self.f.blocks.index(d), t)
        return True

    def callable_end(self, b, at):
        """(the load of the second function, the block that destroys the callable at `at`, the one after it), where b ends
        in the test for one."""
        r = self.null_test(b)
        if r is None:
            return None
        p, d, after = r
        if p.op != "load" or p.imm[:2] != (8, 8) and p.imm[1] != 8 or len(p.a) != 1 or p not in b.ops or self.frame(p.a[0]) is None or \
                self.frame(p.a[0]) + p.imm[0] != at + 8 or d.pred != [b] or d.phis or d.succ != [after] or not d.ops:
            return None
        *vs, c = d.ops
        if c.op != "call" or c.imm is not None or len(c.a) < 2 or self.resolve(c.a[0]) is not p or self.frame(c.a[1]) != at + STORAGE:
            return None
        cleared = {self.frame(v.a[0]) + v.imm[0] - at for v in vs if v.op == "store" and len(v.a) == 2 and self.frame(v.a[0]) is not None
                   and self.zero(v.a[1]) and v.imm[1] == 8}
        return (p, d, after) if cleared == set(WORDS) and len(vs) == 4 else None

    def callable_dropped(self, b, at, x):
        p, d, after = self.callable_end(b, at)
        end = Val("release", [x], 8, blk=b)
        end.n, end.pc = p.n, p.pc
        b.ops = [end if v is p else v for v in b.ops]
        self.without(b, d, after)
