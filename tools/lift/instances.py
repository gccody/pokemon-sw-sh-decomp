"""NEX's instance table, whose lookup is inlined wherever the library reads something of its core.

lib/nex/include/nn/nex/InstanceTable.h has what was written: the first instance's slot, or with more than
one instance that of the calling thread, whose index is thread-local; an index that isn't in the table is an
error, and there's no instance then:

    T** slot = &table.m_first; if (several) { u32 i = *tls(key); if (i != 0) { if (i >= size()) { error();
    return nullptr; } slot = &threads[i]->m_instance; } } return *slot;

The error's path goes straight to what a null instance leads to, past the caller's test of it, so without the
lookup taken out the graph has no structure."""
from __future__ import annotations

from .ir import Val

TABLE, SEVERAL, KEY, INDEX, REPORT, THREADS = 0x27F3770, 0x27F3838, 0x27F3830, 0x6A5230, 0x15B8DC0, 0xA0
INSTANCE = f"""template <class T, u32 N>
inline T* Unk_GetInstance() {{
    u8* slot = reinterpret_cast<u8*>(&Unk_{TABLE:x}) + N;
    if (Unk_{SEVERAL:x} != 0) {{
        u32 index = *Unk_{INDEX:x}(reinterpret_cast<void*>(Unk_{KEY:x}));
        if (index != 0) {{
            struct Threads {{
                u8** begin;
                u8** end;
            }};
            Threads* threads = *reinterpret_cast<Threads**>(reinterpret_cast<u8*>(&Unk_{TABLE:x}) + {THREADS:#x});
            if (index >= static_cast<size_t>(threads->end - threads->begin)) {{
                Unk_{REPORT:x}("..\\\\..\\\\..\\\\..\\\\.\\\\OnlineCore/src/Core/InstanceTable.h", 71, 0xe0000003, 0);
                return nullptr;
            }}
            slot = threads->begin[index] + (N - 8);
        }}
    }}
    return *reinterpret_cast<T**>(slot);
}}"""


class Instances:
    """A part of shape.py's `Shaper`."""

    def instances(self):
        """Each lookup as one effect: `instance`, of the first slot's offset in the table."""
        done = False
        for b in list(self.f.blocks):
            if b in self.f.blocks and b.term[0] == "cond" and self.instance(b):
                done = True
        if done:
            self.unreachable()
            self.order()

    def zero_test(self, b):
        """(the value b tests, where it goes when that's 0, where otherwise)."""
        t = self.resolve(b.term[1]) if b.term[0] == "cond" else None
        if t is None or t.op != "cond" or t.imm[1] != "sub" or t.imm[0] not in ("eq", "ne") or not self.zero(t.a[1]):
            return None
        return self.resolve(t.a[0]), *(b.succ if t.imm[0] == "eq" else b.succ[::-1])

    def global_at(self, v, base, off=0):
        """Whether v is the load of what's `off` bytes into the global at `base`."""
        v = self.resolve(v)
        if v.op != "load" or len(v.a) != 1:
            return False
        x, k = self.based(v.a[0], v.imm[0])
        return x.op in ("got", "addr") and x.imm + k == self.env.base + base + off

    def instance(self, a) -> bool:
        t = self.zero_test(a)
        if t is None or not self.global_at(t[0], SEVERAL) or t[0].imm[1] != 1:
            return False
        flag, j, b = t
        t = self.zero_test(b)
        if t is not None and t[1] is not j and self.skips(a, j, t[1]):
            j = t[1]
        if t is not None and t[1] is j and not j.ops and j.term[0] == "goto" and set(j.pred) == {a, b}:
            j = self.spliced(j)
        if t is None or j not in b.succ or b.pred != [a] or [v.op for v in b.ops] != ["load", "call", "load"]:
            return False
        key, tls, index = b.ops
        got = self.resolve(index.a[0])
        if t[0] is not index or tls.imm != self.env.base + INDEX or not self.global_at(key, KEY) or got.op != "callres" \
                or self.resolve(got.a[0]) is not tls:
            return False
        d = t[2]
        if d.pred != [b] or d.term[0] != "cond" or [v.op for v in d.ops] != ["load"] * 3 or not self.global_at(d.ops[0], TABLE, THREADS):
            return False
        bad = next((s for s in d.succ if any(v.op == "call" and v.imm == self.env.base + REPORT for v in s.ops[:1])), None)
        if bad is not None and d.succ[d.succ[0] is bad] is j:
            return self.unused(a, b, d, bad, j, {key, tls, index, got, *d.ops})
        f = d.succ[d.succ[0] is bad]
        if bad is None or f.pred != [d] or [v.op for v in f.ops] != ["load"] or f.term[0] != "goto" or f.succ != [j] \
                or len(j.pred) != 3:
            return False
        x, y, z = (j.pred.index(p) for p in (a, b, f))
        for p in j.phis:
            if not self.used(p):
                continue
            first, own = self.based(p.a[x]), self.based(p.a[z])
            if first[0].op not in ("got", "addr") or self.based(p.a[y]) != first or own != (f.ops[0], first[1] + first[0].imm - self.env.base - TABLE - 8):
                return False
            slot, n = p, first[1] + first[0].imm - self.env.base - TABLE
            break
        else:
            return False
        inside = {key, tls, index, got, *d.ops, *f.ops}
        if any(self.used(p) for p in j.phis if p is not slot) or any(
                v.blk not in (b, d, f) and v.op != "phi" and any(self.resolve(o) in inside for o in v.a) for v in self.f.vals()):
            return False
        reads = [v for v in self.f.vals() if v is not slot and any(self.resolve(o) is slot for o in v.a)]
        load = next((v for v in j.ops if v in reads), None)
        if load is None or reads != [load] or load.imm != (0, 8, False) or any(v.op not in ("load",) for v in j.ops[:j.ops.index(load)]):
            return False
        # a path of its own for no instance: the caller's test sends it there
        if bad.term[0] != "noreturn" and not self.nothing_there(bad, j, load) and not self.read_at_once(j, load):
            return False
        c = Val("instance", [], 8, n, blk=j)
        c.n, c.pc = load.n, load.pc
        j.ops[j.ops.index(load)] = c
        load.op, load.a, load.imm = "copy", [c], None
        a.ops.remove(flag)
        a.term, a.succ = ("goto",), [j]
        j.phis = []
        j.pred = [a]
        self.f.blocks = [q for q in self.f.blocks if q not in (b, d, f)]
        self.no_edge(d, bad)
        return True

    def no_edge(self, b, s):
        """Takes the edge from b to s away, and s with it when that was the only way there."""
        k = s.pred.index(b)
        for p in s.phis:
            del p.a[k]
            if len(p.a) == 1:
                p.op = "copy"
        s.phis = [p for p in s.phis if p.op == "phi"]
        del s.pred[k]
        if not s.pred and s is not self.f.entry:
            self.f.blocks.remove(s)
            for t in s.succ:
                self.no_edge(s, t)

    def spliced(self, m):
        """Takes m, which does nothing, out between its predecessors and its successor: that's returned."""
        j = m.succ[0]
        k = j.pred.index(m)
        for p in j.phis:
            v = self.resolve(p.a[k])
            p.a[k:k + 1] = v.a if v.op == "phi" and v.blk is m else [v] * len(m.pred)
        j.pred[k:k + 1] = m.pred
        for b in m.pred:
            b.succ = [j if s is m else s for s in b.succ]
        self.f.blocks.remove(m)
        return j

    def skips(self, a, z, j) -> bool:
        """Whether z, where a goes with one instance only, is where j's own lookup goes then."""
        t = self.zero_test(j)
        return t is not None and self.global_at(t[0], SEVERAL) and self.beyond(a, z)[0] is self.beyond(j, t[1])[0]

    def unused(self, a, b, d, bad, j, inside) -> bool:
        """A lookup whose instance nothing reads: what's left of it is the test for the error."""
        ways = [p for p in j.pred if p not in (b, d, bad)]
        if bad.pred != [d] and bad.succ or bad.ops[1:] or ways not in ([], [a]) or bad.succ != [j] and bad.term[0] != "noreturn" \
                or any(self.used(p) for p in j.phis) or any(v.blk not in (b, d) and v.op != "phi" and any(
                    self.resolve(o) in inside for o in v.a) for v in self.f.vals()):
            return False
        flag = self.resolve(self.resolve(a.term[1]).a[0])
        # (the slot isn't known: any other lookup's here, or the first)
        n = next((v.imm for v in self.f.vals() if v.op == "instance"), 0x18)
        c = Val("instance", [], 8, n, blk=j)
        c.n, c.pc = b.ops[0].n, b.ops[0].pc
        j.ops.insert(0, c)
        a.ops.remove(flag)
        for s in {*a.succ} - {b, j}:
            self.no_edge(a, s)
        a.term, a.succ = ("goto",), [j]
        j.phis, j.pred = [], [a, *(bad for _ in bad.succ)]
        self.f.blocks = [q for q in self.f.blocks if q not in (b, d)]
        self.no_edge(d, bad)
        return True

    def read_at_once(self, j, load) -> bool:
        """Whether j reads or writes the instance before anything else can happen: then clang drops the null one's path."""
        for v in j.ops[j.ops.index(load) + 1:]:
            if v.op in ("load", "store") and self.based(v.a[0])[0] is load:
                return True
            if v.op not in ("load", "store"):
                return False
        return False

    def nothing_there(self, bad, j, load) -> bool:
        """Whether the error's block goes where j does with a null instance, with the same values."""
        t = self.zero_test(j)
        if bad.ops[1:] or t is None or t[0] is not load:
            return False
        if bad.term[0] == t[1].term[0] == "ret" and not t[1].ops:
            x, y = self.resolve(bad.ret_x0), self.resolve(t[1].ret_x0)
            return x is y or x.op == y.op == "const" and x.imm == y.imm or x.op == "callres" and self.resolve(x.a[0]) is bad.ops[0] \
                or self.zero(x) and y is load
        if bad.term[0] == "tail" and self.resolve(bad.term[1]) is bad.ops[0]:
            return t[1].term[0] == "ret" and not t[1].ops
        if bad.term[0] != "goto":
            return False
        s, q = bad.succ[0], bad
        r, o = t[1], j
        while s is not r and not s.ops and s.term[0] == "goto" and s.pred == [q]:
            q, s = s, s.succ[0]
        if s is not r:
            return False
        i, k = s.pred.index(q), s.pred.index(o)
        return all(self.resolve(p.a[i]) is self.resolve(p.a[k]) or self.zero(p.a[i]) and self.resolve(p.a[k]) in (load,)
                   or self.zero(p.a[i]) and self.zero(p.a[k]) or not self.used(p) for p in s.phis)
