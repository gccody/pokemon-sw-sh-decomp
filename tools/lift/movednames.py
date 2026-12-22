"""gflib3's names with two references (`Unk_23f4660_Name`, src/unsorted/Unk_23f4660.h), moved and dropped.

    Unk_27e15e0_MoveName(layout->field_30, Unk_c46830("bin/appli/mystery/bin/uikit_mystery_top_00.bin"));

makes a name of a path on the stack and moves it into another, whose old references go first
(src/unsorted/Unk_f67230.h). Inlined, that's five null checks around two names' members, and what is left of
the temporary's destructor. `MovedNames` (a part of shape.py's `Shaper`) makes one call of it."""
from __future__ import annotations

from .hashes import BASIS
from .ir import Val
from .walks import Walk

NAME, MOVE = "Unk_23f4660_Name", "Unk_27e15e0_MoveName"
MAKE = 0xC46830                 # makes a name of a path
TEXT_ARGUMENT = "const char* const&"
CLASS = """struct Unk_23f4660_Name {
    static void Release(void*& ref) {
        if (ref != nullptr) {
            Unk_CountOf(ref)->vf3();
            ref = nullptr;
        }
    }
    void Reset() {
        if (field_18 != 0)
            Release(field_0);
        field_0 = nullptr;
        field_8 = 0xcbf29ce484222645;
        field_10 = "";
        field_18 = 0;
        Release(field_20);
        field_20 = nullptr;
        field_28 = 0;
    }
    ~Unk_23f4660_Name() { Reset(); }
    void* field_0;
    u64 field_8;
    const char* field_10;
    u64 field_18;
    void* field_20;
    u32 field_28;
};"""
TYPES = {0: "void*", 8: "u64", 0x10: "const char*", 0x18: "u64", 0x20: "void*", 0x28: "u32"}
TEXT = f"""inline void {MOVE}({NAME}& dst, {NAME}&& src) {{
    dst.Reset();
    dst.field_8 = src.field_8;
    dst.field_10 = src.field_10;
    dst.field_18 = src.field_18;
    dst.field_20 = src.field_20;
    src.field_20 = nullptr;
    dst.field_28 = src.field_28;
    if (dst.field_18 != 0) {{
        if (dst.field_0 != nullptr)
            Unk_CountOf(dst.field_0)->vf3();
        void* object = src.field_0;
        src.field_0 = nullptr;
        dst.field_0 = object;
    }} else {{
        dst.field_0 = src.field_0;
    }}
}}"""


class MovedNames:
    """The part of `Shaper` that finds them."""

    def text_arguments(self, b, c):
        """`f("path")` of a function that takes a `const char* const&`: a temporary holds the pointer."""
        cal = self.callee_of(c)
        for i, t in enumerate(cal.params) if cal is not None and (not cal.cls or cal.static) else ():
            if t != TEXT_ARGUMENT or i >= len(c.a) or (x := self.resolve(c.a[i])).op != "local":
                continue
            k = b.ops.index(c)
            m = next((v for v in reversed(b.ops[:k]) if v.op == "store" and self.resolve(v.a[0]) is x), None)
            if m is None or len(m.a) != 2 or m.imm[:2] != (0, 8) or any(v.op not in ("load", "store") for v in b.ops[b.ops.index(m) + 1:k]) \
                    or any(v is not m and v.op != "call" for _, v in self.users().get(x.imm[0], ()) if not (
                        v.op == "store" and v.imm[:2] == (0, 8) and self.resolve(v.a[0]) is x)):
                continue
            c.a = list(c.a)
            c.a[i] = y = Val("rvalue", [m.a[1]], 8, "const char*", blk=b)
            y.n, y.pc = c.n - 0.25, c.pc
            b.ops.remove(m)

    def moved_names(self):
        for b in self.f.blocks:
            for c in list(b.ops):
                if c.op == "call" and not c.snap:
                    self.text_arguments(b, c)
        again = True
        while again:
            again = False
            for b in self.f.blocks:
                for c in b.ops:
                    if c.op == "call" and not c.snap and c.imm == self.env.base + MAKE and c.sret is not None and len(c.a) == 1 \
                            and self.moved_name(b, c):
                        again = True
                        break
                if again:
                    break
        for b in list(self.f.blocks) if self.o["names"] else ():
            if b in self.f.blocks and (t := self.null_test(b)) is not None and t[0] in b.ops:
                self.dropped_name(b, t[0])

    def dropped_name(self, b, n):
        """The destructor of a name on the stack, inlined from its test n of the length on, as one `release`."""
        x = self.resolve(n.a[0]) if n.op == "load" and n.imm[:2] == (0x18, 8) else None
        if x is None or x.op != "local" or (j := self.counted_member(b, n, s := x.imm[0], True)) is None:
            return
        w = Walk(self, j, 0)
        got = self.name_moves(w, s)
        if not got or [*got[0]] != [(s, 0x20)] or len(got[1]) != 4 or not self.cleared_name(got[1], s) \
                or not self.dropped_member(w, got[0][s, 0x20], s, 0x20):
            return
        v = Val("release", [x], 8, NAME, blk=b)
        v.n, v.pc = max(u.n for u in b.ops) + 0.5, n.pc
        b.ops = [u for u in b.ops if u is not n] + [v]
        self.dropped_names[s] = x
        self.name_texts[NAME] = CLASS
        self.goes_on(b, w.b, self.null_test(w.b)[2], n.n)

    def name_moves(self, w, x, y=None):
        """The loads and stores up to the end of w's block, by where they are in the names x and y: {(name, member):
        value} of each; None if there is anything else."""
        loads, stores = {}, {}
        while (v := w.next()) is not None:
            if v.op not in ("load", "store") or len(v.a) != (1 if v.op == "load" else 2):
                return None
            p = self.place(v.a[0], v.imm[0])
            k = next((((n, at)) for n in (x, y) if n is not None for at, t in TYPES.items() if p == self.name_member(n, at)
                      and v.imm[1] == (4 if t == "u32" else 8)), None)
            if k is None or k in (stores if v.op == "store" else loads):
                return None
            (stores if v.op == "store" else loads)[k] = v if v.op == "load" else self.resolve(v.a[1])
        return loads, stores

    @staticmethod
    def name_member(n, at):
        return n + at if isinstance(n, int) else (n[0], n[1] + at)

    def cleared_name(self, stores, x) -> bool:
        """Whether the stores make the name x empty."""
        v = [stores.get((x, k)) for k in (0, 8, 0x10, 0x18)]
        return None not in v and self.zero(v[0]) and v[1].op == "const" and v[1].imm == BASIS and self.zero(v[3]) \
            and v[2].op == "addr" and self.env.is_rodata(v[2].imm) and self.env.img[v[2].imm - self.env.base] == 0

    def dropped_member(self, w, p, x, k, none=None, clear=True) -> bool:
        """`if (p) { p->release(); x.k = 0; }`, p being that member; both ways go on to `none`."""
        if (t := self.null_test(w.b)) is None or t[0] is not p:
            return False
        w = Walk(self, t[1], 0)
        vt, fn, c = w.next(), w.next(), w.call()
        if c is None or vt.op != "load" or self.place(vt.a[0], vt.imm[0]) != (p.n, 0x48) or not self.member(fn, vt, 0x18, 8) \
                or self.resolve(c.a[0]) is not fn or self.place(c.a[1]) != (p.n, 0x48):
            return False
        if clear and ((s := w.next()) is None or s.op != "store" or len(s.a) != 2 or not self.zero(s.a[1]) or s.imm[1] != 8
                      or self.place(s.a[0], s.imm[0]) != self.name_member(x, k)):
            return False
        return w.i == len(w.b.ops) and w.b.term[0] == "goto" and w.b.succ[0] is t[2] and none in (None, t[2])

    def counted_member(self, b, n, x, clear):
        """`if (n) { if (x.0) x.0->release(); }`: the block after it, given that b tests n; None for anything else.
        `clear`: the member is cleared with the release, and both tests' other ways meet."""
        if (t := self.null_test(b)) is None or t[0] is not n:
            return None
        w = Walk(self, t[1], 0)
        got = self.name_moves(w, x)
        if got is None or [*got[0]] != [(x, 0)] or got[1] or not self.dropped_member(w, got[0][x, 0], x, 0, t[2] if clear else None, clear):
            return None
        return t[2] if clear else (self.null_test(w.b)[2], t[2])

    def moved_name(self, b, c) -> bool:
        s = self.frame(c.sret)
        w = Walk(self, b, b.ops.index(c) + 1)
        n = w.next()
        if s is None or n is None or n.op != "load" or n.imm[1] != 8 or w.next() is not None:
            return False
        d = self.place(n.a[0], n.imm[0])
        d = d - 0x18 if isinstance(d, int) else (d[0], d[1] - 0x18)
        # what the other name had
        j = self.counted_member(w.b, n, d, True)
        w = j and Walk(self, j, 0)
        got = w and self.name_moves(w, d)
        if not got or [*got[0]] != [(d, 0x20)] or len(got[1]) != 4 or not self.cleared_name(got[1], d) \
                or not self.dropped_member(w, p := got[0][d, 0x20], d, 0x20):
            return False
        # what it gets
        w = Walk(self, self.null_test(w.b)[2], 0)
        got = self.name_moves(w, d, s)
        if not got or {*got[0]} != {(s, k) for k in (8, 0x10, 0x18, 0x20, 0x28)} or {*got[1]} != {
                (s, 0x20), *((d, k) for k in (8, 0x10, 0x18, 0x20, 0x28))} or not self.zero(got[1][s, 0x20]) or any(
                got[1][d, k] is not got[0][s, k] for k in (8, 0x10, 0x18, 0x20, 0x28)):
            return False
        t = self.counted_member(w.b, got[0][s, 0x18], d, False)
        if t is None:
            return False
        some, none = Walk(self, t[0], 0), Walk(self, t[1], 0)
        x, y = some.next(), none.next()
        if any(v is None or v.op != "load" or v.imm[1] != 8 or self.place(v.a[0], v.imm[0]) != s for v in (x, y)) or (z := some.next()) is None or z.op != "store" or len(z.a) != 2 or not self.zero(z.a[1]) \
                or self.place(z.a[0], z.imm[0]) != s or some.i != len(some.b.ops) or none.i != len(none.b.ops) \
                or some.b.term[0] != "goto" or none.b.term[0] != "goto" or some.b.succ != none.b.succ:
            return False
        j = some.b.succ[0]
        w = Walk(self, j, 0)
        got = self.name_moves(w, d, s)
        if not got or [*got[0]] != [(s, 0x20)] or len(got[1]) != 5 or not self.cleared_name(got[1], s) or (p := got[1].get((d, 0))) is None \
                or p.op != "phi" or p.blk is not j or {self.resolve(v) for v in p.a} != {x, y} \
                or not self.dropped_member(w, got[0][s, 0x20], s, 0x20):
            return False
        end = self.null_test(w.b)[2]
        self.move_call(b, c, n, w.b, end)
        return True

    def move_call(self, b, c, n, last, end):
        """The call in place of all from c on to the block `end`."""
        x = Val("made", c.a, 8, c.imm, blk=b)
        x.sret, x.n, x.pc = c.sret, c.n, c.pc
        d = Val("add", [n.a[0], Val("const", (), 8, n.imm[0] - 0x18)], 8, blk=b) if n.imm[0] != 0x18 else n.a[0]
        if n.imm[0] != 0x18:
            d.n, d.pc = c.n - 0.25, c.pc
        m = Val("call", [d, x], 8, self.env.helper(MOVE, NAME), blk=b)
        m.n, m.pc = c.n, c.pc
        b.ops = [*b.ops[:b.ops.index(c)], m]
        self.name_texts |= {NAME: CLASS, MOVE: TEXT}
        self.goes_on(b, last, end, c.n)

    def goes_on(self, b, last, end, n):
        """b goes to the block `end` at once, as `last` did. What was computed on the way, from n on, isn't."""
        k = end.pred.index(last)
        for q in b.succ:
            at = q.pred.index(b)
            del q.pred[at]
            for p in q.phis:
                del p.a[at]
        b.term, b.succ, b.cases, b.default = ("goto",), [end], None, None
        end.pred.append(b)
        for p in end.phis:
            x = self.resolve(p.a[k])        # what the last call left in the registers is nothing
            p.a.append(x if x.n < n or x.op == "const" else Val("undef", (), x.w, x.imm if x.op == "phi" else None, blk=b))
        self.unreachable()
        self.merge_chains(clean=False)
        self.order()
