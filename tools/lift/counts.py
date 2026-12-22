"""Counts changed by a loop around a weak compare-exchange, where the exchange was a function's (std::atomic's).

    s32 v = count.load(); while (!count.compare_exchange_weak(v, v - 1)) {} return v - 1;

`compare_exchange_weak` returns whether it stored, and clang keeps that flag in a register: `mov w11, #1 ;
tbz w11, #0`. With `__atomic_compare_exchange_n` in the loop itself there is none. NEX's reference counts
(lib/nex/include/nn/nex/RefCountedObject.h) are such loops, of which clang writes the first pass in front."""
from __future__ import annotations

from .ir import Val

COUNT_BY = """template <class T>
inline T Unk_CountBy(std::atomic<T>& count, T n) {
    T value = count.load();
    while (!count.compare_exchange_weak(value, value + n)) {
    }
    return value + n;
}"""


class Counts:
    """A part of shape.py's `Shaper`."""

    def counted_loops(self):
        """Each such loop, with its first pass and the load before that, as one atomic: `counted`, by a constant."""
        if not self.f.flagged:
            return
        done = False
        for b in list(self.f.blocks):
            if b in self.f.blocks and len(b.ops) == 1 and b.ops[0].op == "atomic" and b.ops[0].imm[2] == "cas":
                done |= self.count_loop(b, b.ops[0])
        if done:
            self.unreachable()
            self.order()

    def stored(self, b, v):
        """(where b goes once the exchange v stored, where else), None when b doesn't end in that test."""
        t = self.resolve(b.term[1]) if b.term[0] == "cond" else None
        if t is None or t.op != "cond" or t.imm[0] not in ("eq", "ne") or self.resolve(t.a[1]).op != "const":
            return None
        c = self.resolve(t.a[0])
        if c.op != "casok" or self.resolve(c.a[0]) is not v:
            return None
        return b.succ if (t.imm[0] == "eq") == bool(self.resolve(t.a[1]).imm) else b.succ[::-1]

    def step_by(self, v, old):
        """n of the value `old + n`, None for another."""
        v = self.resolve(v)
        if v.op not in ("add", "sub") or (k := self.resolve(v.a[1])).op != "const":
            return None
        x = self.resolve(v.a[0])
        if x is not old and not (x.op == "trunc" and self.resolve(x.a[0]) is old):
            return None
        n = k.imm if v.op == "add" else -k.imm
        return (n + (1 << 8 * v.w - 1) & (1 << 8 * v.w) - 1) - (1 << 8 * v.w - 1)

    def beyond(self, b, s):
        """Where the edge from b to s ends, past the blocks that do nothing: (block, the one before it)."""
        seen = {s}
        while not s.ops and s.term[0] == "goto" and s.succ[0] not in seen and not any(self.used(p) for p in s.phis):
            b, s = s, s.succ[0]
            seen.add(s)
        return s, b

    def count_loop(self, b, cas) -> bool:
        ways = self.stored(b, cas)
        p = self.resolve(cas.a[1])
        p = self.resolve(p.a[0]) if p.op == "trunc" else p
        if ways is None or p.op != "phi" or p.blk is not b or len(b.pred) != 2 or self.beyond(b, ways[1])[0] is not b:
            return False
        i = next((i for i, x in enumerate(p.a) if self.resolve(x) is not cas), None)
        if i is None or self.resolve(p.a[1 - i]) is not cas:
            return False
        first = self.resolve(p.a[i])
        a = first.blk
        if first.op != "atomic" or first.imm[1:] != cas.imm[1:] or a not in self.f.blocks or a.ops[-1:] != [first] \
                or (start := self.stored(a, first)) is None or self.beyond(a, start[1])[0] is not b:
            return False
        load = self.resolve(first.a[1])
        at = self.based(first.a[0], first.imm[0])
        if load.op != "atomic" or load.imm[2] != "load" or load.imm[1] != cas.imm[1] or load not in a.ops \
                or self.based(load.a[0], load.imm[0]) != at or self.based(cas.a[0], cas.imm[0]) != at \
                or any(v.op != "load" for v in a.ops[a.ops.index(load) + 1:-1]):
            return False
        n = self.step_by(first.a[2], load)
        (j, j0), (k, k0) = self.beyond(a, start[0]), self.beyond(b, ways[0])
        if n is None or self.step_by(cas.a[2], p) != n or j is not k or j0 is k0:
            return False
        x, y = j.pred.index(j0), j.pred.index(k0)
        new = {self.resolve(first.a[2]), self.resolve(cas.a[2])}
        results = []
        for q in j.phis:
            u, v = self.resolve(q.a[x]), self.resolve(q.a[y])
            if self.step_by(u, load) == n and self.step_by(v, p) == n:
                results.append(q)
            elif u is not v and self.used(q):
                return False
        inside = {load, first, cas, p, *new}
        for v in self.f.vals():
            if v not in inside and v.op not in ("phi", "casok", "trunc") and any(self.resolve(o) in inside for o in v.a):
                return False
        c = Val("atomic", [load.a[0], Val("const", (), load.w, n & (1 << 8 * load.w) - 1)], load.w,
                (*load.imm[:2], "counted", "SEQ_CST"), blk=a)
        c.n, c.pc = first.n, first.pc
        for q in j.phis:
            if q in results:
                q.a[x] = c
            del q.a[y]
            if len(q.a) == 1:
                q.op = "copy"
        j.phis = [q for q in j.phis if q.op == "phi"]
        j.pred[x] = a
        del j.pred[y]
        a.ops = [v for v in a.ops[:-1] if v is not load] + [c]
        a.term, a.succ = ("goto",), [j]
        self.f.blocks = [z for z in self.f.blocks if z is not b]
        return True
