"""Where the Pokémon Boxes' cursor is (`Unk_14e6d50_split`, src/unsorted): a function of three outcomes, inlined.

    u32 l0;
    u32 l1;
    u32 v0 = Unk_BoxSlot(Unk_14e6d50_split(...), &l0, &l1);
    if (v0 == 0) { ... l0 - 1 ... l1 ... } else if (v0 == 1) { ... l1 ... } else { ... }

The low half of what the split gives is 0 for the party's column and the box's column + 1 otherwise, the high half
the row + 2. Inlined, clang threads the outcome through the tests of it, so that three ways lead to the last case.
That the tests are a function of their own shows in how clang writes them: `cmp row, #6; b.ge` for a `row < 6` whose
way is laid out elsewhere, where a test next to what it guards is `cmp row, #5; b.gt`. `BoxSlots` (a part of
shape.py's `Shaper`) makes one call of it."""
from __future__ import annotations

from .ir import COND_INV, Block, Val

SPLIT = 0x14E6D50               # the function whose result the tests take apart
SLOT = "Unk_BoxSlot"
TEXT = f"""inline u32 {SLOT}(u64 at, u32* column, u32* row) {{
    u32 x = static_cast<u32>(at);
    u32 y = static_cast<u32>(at >> 0x20);
    if (y < 2) {{
        return 2;
    }}
    if (x == 0) {{
        if (static_cast<s32>(y - 2) < 6) {{
            *column = 0;
            *row = y - 2;
            return 1;
        }}
        return 2;
    }}
    if (y - 2 < 5) {{
        *column = x;
        *row = y - 2;
        return 0;
    }}
    return 2;
}}"""


class BoxSlots:
    """The part of `Shaper` that finds it."""
    SLOTS = 1 << 20             # where its results are, above every frame

    def split_half(self, v, up):
        """The 64-bit value that v is the low (`up`: the high) half of; None for anything else."""
        v = self.resolve(v)
        while v.op in ("trunc", "zext"):
            v = self.resolve(v.a[0])
        if up:
            if v.op != "lshr" or (k := self.resolve(v.a[1])).op != "const" or k.imm != 32:
                return None
            v = self.resolve(v.a[0])
        return v

    def same_half(self, q, v):
        """Whether q is v, or the same half of the same value cut once more."""
        q = self.resolve(q)
        return q is v or v.op == q.op == "trunc" and q.w == v.w and self.resolve(q.a[0]) is self.resolve(v.a[0])

    def slot_test(self, b, cc, k):
        """b's branch on `x cc k`, a comparison of words: (x, successor where it holds, the other)."""
        t = self.resolve(b.term[1]) if b.term[0] == "cond" else None
        if t is None or t.op != "cond" or t.imm[1] != "sub" or t.imm[0] not in (cc, COND_INV[cc]) \
                or (c := self.resolve(t.a[1])).op != "const" or c.imm != k:
            return None
        return (self.resolve(t.a[0]), *(b.succ if t.imm[0] == cc else b.succ[::-1]))

    def box_slots(self):
        found = False
        for b in list(self.f.blocks):
            if b in self.f.blocks and b.term[0] == "cond" and self.box_slot(b):
                found = True
        if found:
            self.unreachable()
            self.merge_chains(clean=False)
            self.order()

    def box_slot(self, b) -> bool:
        t = self.slot_test(b, "lo", 2)
        r = self.split_half(t[0], True) if t is not None else None
        if r is None or r.op != "callres" or self.resolve(r.a[0]).imm != self.env.base + SPLIT:
            return False
        y, none, m = t
        t = self.null_test(m)
        if t is None or self.split_half(t[0], False) is not r or m.ops or len(m.pred) != 1:
            return False
        x, box, party = t
        p, q = self.slot_test(box, "ls", 4) or self.slot_test(box, "lo", 5), self.slot_test(party, "lt", 6) or self.slot_test(party, "le", 5)
        if p is None or q is None or box.ops or party.ops or len(box.pred) != 1 or len(party.pred) != 1 or p[2] is not none \
                or q[2] is not none or none in (p[1], q[1]) or p[1] is q[1]:
            return False
        for v in (p[0], q[0]):
            if v.op != "add" or self.resolve(v.a[0]) is not y or (k := self.resolve(v.a[1])).op != "const" or k.imm & 0xFFFFFFFF != 0xFFFFFFFE:
                return False
        at = [none.pred.index(z) for z in (b, box, party)]
        if any(len({self.resolve(f.a[i]).n for i in at}) != 1 for f in none.phis):
            return False
        self.slot_call(b, r, (m, box, party), p[1], q[1], none, at)
        return True

    def slot_call(self, b, r, tests, box, party, none, at):
        """The call at b's end, and the two tests of what it gives, in place of the four tests."""
        m, second, third = tests
        y = self.slot_values(b, tests)
        out = [Val("local", (), 8, (self.SLOTS + 8 * (len(self.renewed) * 2 + i), 4), blk=self.f.entry) for i in (0, 1)]
        self.renewed |= {x.n for x in out}
        c = Val("call", [r, *out], 8, self.env.helper(SLOT, ""), blk=b)
        c.n, c.pc = max([v.n for v in b.ops] + [r.n]) + 0.5, r.pc
        kind = Val("trunc", [Val("callres", [c], 8, "x0", blk=b)], 4, blk=b)
        kind.a[0].pc = kind.pc = c.pc
        b.ops.append(c)
        self.name_texts[SLOT] = TEXT

        def test(k, z):
            t = Val("cond", [kind, Val("const", (), 4, k)], 4, ("eq", "sub"), blk=z)
            t.pc = c.pc
            return ("cond", t)
        b.term, b.succ, b.cases, b.default = test(0, b), [box, third], None, None
        third.term, third.succ, third.cases, third.default = test(1, third), [party, none], None, None
        box.pred[box.pred.index(second)] = b
        third.pred = [b]
        keep = [i for i in range(len(none.pred)) if i not in at[:2]]
        none.pred = [none.pred[i] for i in keep]
        for f in none.phis:
            f.a = [f.a[i] for i in keep]
        self.f.blocks = [z for z in self.f.blocks if z not in (m, second)]
        self.order()
        for p, z, vs in ((b, box, y), (third, party, y[1:])):
            if len(z.pred) != 1:
                e = Block(p.addr)           # nothing is done there but passing them on
                e.term, e.succ, e.pred = ("goto",), [z], [p]
                p.succ[p.succ.index(z)] = z.pred[z.pred.index(p)] = e
                self.f.blocks.insert(self.f.blocks.index(p) + 1, e)
                self.order()
                z = e
            self.slot_reads(z, vs, out[2 - len(vs):], c.n + 0.1 * len(vs))

    def slot_values(self, b, tests):
        """What the call's two results are the names of: the column and the row; both are b's from now on."""
        m, box, _ = tests
        x = self.null_test(m)[0]
        y = self.resolve(self.resolve(box.term[1]).a[0])
        for v in self.f.vals():
            if v.blk in tests:
                v.blk = b
        return [x, y]

    def slot_reads(self, z, vs, out, n):
        """The reads of what the call wrote, in the block z and those behind it, numbered from n on."""
        for k, (v, o) in enumerate(zip(vs, out)):
            w = Val("load", [o], 4, (0, 4, False), blk=z)
            w.n, w.pc = n + 0.05 * k, v.pc
            used = False
            for q in self.f.blocks:
                if q.term[0] == "switch" and self.same_half(q.term[1], v) and self.dominates(z, q):
                    q.term = (q.term[0], w, *q.term[2:])
                    used = True
            for u in {x.n: x for x in [*self.f.vals(), *(x for q in self.f.blocks for x in q.phis)]}.values():
                if u is w or u.blk is None or u.op != "phi" and not self.dominates(z, u.blk):
                    continue
                for i, q in enumerate(u.a):
                    if u.op == "phi" and not self.dominates(z, u.blk.pred[i]):
                        continue
                    if self.same_half(q, v):
                        u.a[i] = w
                        used = True
            if used:
                z.ops.insert(0, w)
