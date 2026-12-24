"""A search in a `std::vector` for the item with a key, `std::find_if`, which clang inlines.

    if (begin != end)                                   auto it = std::find_if(items.begin(), items.end(), pred);
        if (begin->key == key) p = begin;               if (it != items.end()) use(*it);
        else
            for (p = begin + 1; ; ++p) {
                if (p == end) goto missed;
                if (p->key == key) break;
            }

clang turns the loop twice, so the first item is looked at before it. It only does so for iterators: as the results of
inlined functions they are numbers, and what the loop leaves is no pointer until it's read. No loop over plain pointers
compiles to this. Written as the call, it's one value: the item, or the end."""
from __future__ import annotations

import re

from .ir import Val

KEY_IS = """template <typename T, u32 At, typename K>
struct Unk_KeyIs {
    const K& key;
    bool operator()(const T& item) const {
        return *reinterpret_cast<const K*>(reinterpret_cast<const u8*>(&item) + At) == key;
    }
};"""
INDEX_OF = """template <u32 Size, u32 At, typename K>
inline s32 Unk_KeyedIndex(const void* list, const K& key) {
    auto& items = *static_cast<const std::vector<Unk_Item<Size>>*>(list);
    auto it = std::find_if(items.begin(), items.end(), Unk_KeyIs<Unk_Item<Size>, At, K>{key});
    return it != items.end() ? it - items.begin() : -1;
}"""
INDEX_OF_ENDED = """template <u32 Size, u32 At, typename K>
inline s32 Unk_KeyedIndexTo(const void* list, const K& key) {
    auto& items = *static_cast<const std::vector<Unk_Item<Size>>*>(list);
    auto end = items.end();
    auto it = std::find_if(items.begin(), end, Unk_KeyIs<Unk_Item<Size>, At, K>{key});
    return it != end ? it - items.begin() : -1;
}"""
ITEM = "template <u32 Size> struct Unk_Item { u64 _0[Size / 8]; };"


class VectorFinds:
    """A part of shape.py's `Shaper`."""

    def vector_finds(self):
        """Each such search as one effect: `vectorfind`, of the vector's address and the key."""
        done = False
        for b in list(self.f.blocks):
            if b in self.f.blocks and self.vector_find(b):
                self.unreachable()
                done = True
        if done:
            self.order()
        return done

    def equal_ways(self, b):
        """(x, y, the successor where they are equal, the other) of a block that ends with `x == y`."""
        t = self.resolve(b.term[1]) if b.term[0] == "cond" else None
        if t is None or t.op != "cond" or t.imm not in (("eq", "sub"), ("ne", "sub")) or b.succ[0] is b.succ[1]:
            return None
        return *(self.resolve(x) for x in t.a), *(b.succ if t.imm[0] == "eq" else b.succ[::-1])

    @staticmethod
    def past_empty(b, s):
        """(the last block of the edge from b to s that does nothing, or b; where it ends)."""
        while s.term[0] == "goto" and not s.ops and not s.phis and len(s.pred) == 1:
            b, s = s, s.succ[0]
        return b, s

    def key_of(self, b, at):
        """(the load, the other side, the successor where they are equal and the other), if b compares the item `at`'s key."""
        w = self.equal_ways(b)
        for x, y in ((w[0], w[1]), (w[1], w[0])) if w else ():
            if x.op == "load" and x.blk is b and len(x.a) == 1 and not x.fp and self.based(x.a[0])[0] is at[0]:
                off = self.based(x.a[0], x.imm[0])[1] - at[1]
                return x, y, off, w[2], w[3]
        return None

    def vector_find(self, top) -> bool:
        r = self.resolve
        w = self.equal_ways(top)
        if w is None or len(top.pred) != 2 or any(v.op != "load" for v in top.ops):
            return False
        p = next((x for x in w[:2] if x.op == "phi" and x.blk is top), None)
        if p is None or p.w != 8 or top.ops:
            return False
        end = w[1] if w[0] is p else w[0]
        steps = [self.based(x) for x in p.a]
        back = next((k for k, (x, d) in enumerate(steps) if x is p and d > 0), None)
        if back is None or end.op != "load" or end.imm[1] != 8 or len(end.a) != 1:
            return False
        size, (begin, d) = steps[back][1], steps[1 - back]
        if d != size or size % 8 or begin.op != "load" or begin.imm[1] != 8 or len(begin.a) != 1:
            return False
        base, at = self.based(begin.a[0], begin.imm[0])
        if self.based(end.a[0], end.imm[0]) != (base, at + 8):
            return False
        body = w[3]
        k = self.key_of(body, (p, 0))
        if k is None or len(body.pred) != 1 or len(body.ops) != 1 or body.phis:
            return False
        key, off = k[1], k[2]
        found, again = self.past_empty(body, k[3]), self.past_empty(body, k[4])
        if again[1] is not top:
            return False
        first = top.pred[1 - back]
        while first.term[0] == "goto" and not first.ops and not first.phis and len(first.pred) == 1:
            first = first.pred[0]
        j = self.key_of(first, (begin, 0))
        if j is None or j[1] is not key or j[2] != off or not 0 <= off < size or j[0].imm[1:] != k[0].imm[1:]:
            return False
        if any(r(y) in (j[0], k[0]) for v in self.f.vals() if v.op != "cond" for y in v.a):
            return False
        ends = [self.past_empty(first, j[3]), found, self.past_empty(top, w[2])]       # (the last block, where it goes)
        head, before = first, self.equal_ways(first.pred[0]) if len(first.pred) == 1 and not first.phis else None
        if before is not None and {before[0], before[1]} == {begin, end} and before[3] is first and all(v.op == "load" for v in first.ops):
            head = first.pred[0]
            ends.append(self.past_empty(head, before[2]))
        hit = ends[0][1]
        if ends[1][1] is not hit:
            return False
        # `auto end = items.end();` comes first where the two aren't loaded together
        node = Val("vectorfind", [], 8, (size, off, k[0].imm[1], bool(k[0].imm[2]), begin.pc != end.pc), blk=head)
        node.n = p.n                # before all that was computed from it
        node.pc = head.ops[-1].pc if head.ops else head.addr
        missed = {id(x): x for _, x in ends[2:] if x is not hit}
        if len(missed) > 1:
            return False
        left = [q for q, x in ends if x is hit]
        vals = []
        for phi in hit.phis:
            got = {node if (v := r(phi.a[hit.pred.index(q)])) in (p, begin, end) else v for q in left}
            if len(got) != 1:
                return False
            vals.append(got.pop())
        miss = next(iter(missed.values()), None)
        test = self.equal_ways(hit)
        if miss is not None and test is not None and end in test[:2]:
            x = test[0] if test[1] is end else test[1]
            if x in (p, begin) or x in hit.phis and vals[hit.phis.index(x)] is node:
                miss = None         # the block after it tests what was found, whatever way led there
        lost = []
        if miss is not None:
            q = next(q for q, x in ends if x is miss)
            lost = [node if (v := r(phi.a[miss.pred.index(q)])) in (p, begin, end) else v for phi in miss.phis]
        c = Val("const", [], 8, at)
        node.a = [Val("add", [base, c], 8) if at else base, key]
        kept = [v for v in first.ops if v is not j[0]] if head is not first else []
        for v in kept:
            v.blk = head
        head.ops = [*(v for v in head.ops if v is not j[0]), *kept, node]
        for b, args in ((hit, vals), *([(miss, lost)] if miss is not None else [])):
            b.pred.append(head)
            for phi, v in zip(b.phis, args):
                phi.a.append(v)
        stop = Val("vectorend", [node.a[0]], 8, size)
        if miss is None:
            head.term, head.succ = ("goto",), [hit]
        else:
            head.term, head.succ = ("cond", Val("cond", [node, stop], 4, ("eq", "sub"), blk=head)), [miss, hit]
        gone = {first, top, body} - {head}
        for v in [x for x in self.f.vals() if x is not node]:
            v.a = [node if r(x) is p else x for x in v.a]
        for q, x in ends:           # the edges from the search are gone
            if q is head or q in gone or q.pred and q.pred[0] in (head, *gone):
                at_ = [i for i, z in enumerate(x.pred) if z is q and not (q is head and i == len(x.pred) - 1)]
                for i in reversed(at_):
                    del x.pred[i]
                    for phi in x.phis:
                        del phi.a[i]
        for x in {x for _, x in ends}:
            if len(x.pred) == 1:
                for phi in x.phis:
                    phi.op = "copy"
                x.phis = []
        self.f.blocks = [b for b in self.f.blocks if b not in gone]
        later = {}
        for i, v in enumerate((begin, end)):        # read after the search
            if v.blk is head:
                later[v] = c = Val("load", v.a, 8, v.imm, blk=head)
                c.n, c.pc = p.n + 1e-7 * (i + 1), node.pc
        for v in self.f.vals():
            if v.op == "cond" and v.imm[0] in ("eq", "ne") and node in (y := [r(x) for x in v.a]) and end in y:
                v.a = [stop if x is end else x for x in y]
            elif v is not node:
                v.a = [later.get(r(x), x) for x in v.a]
        head.ops = [v for v in head.ops if v not in later] + [*later.values()]
        if self.o["vectorfinds"] != "items":
            Index(self, node, stop, later.get(begin, begin), size).replace()
        return True


class Index:
    """What's only read as the index of the item, or -1: `it != items.end() ? it - items.begin() : -1`, by an inlined
    function. clang tests that number too, and may leave the first test and the second one apart."""

    def __init__(self, shaper, node, stop, begin, size):
        self.s, self.node, self.stop, self.begin, self.size = shaper, node, stop, begin, size
        self.shift = (size & -size).bit_length() - 1
        self.odd = size >> self.shift
        self.seen = {}

    def const(self, v):
        v = self.s.resolve(v)
        return v.imm if v.op == "const" else None

    def kind(self, v):
        """"bytes" from the first item, a number whose "low" half is the index, the "index", the "wide" one, or None."""
        v = self.s.resolve(v)
        if v.n not in self.seen:
            self.seen[v.n] = None
            self.seen[v.n] = self.kind_of(v)
        return self.seen[v.n]

    def kind_of(self, v):
        r = self.s.resolve
        if v.op == "sub" and v.w == 8 and r(v.a[0]) is self.node and r(v.a[1]) is self.begin:
            return "bytes"
        if v.op in ("lshr", "ashr") and self.const(v.a[1]) == self.shift and self.kind(v.a[0]) == "bytes":
            return "low" if self.odd == 1 else "part"
        if v.op == "shl" and self.const(v.a[1]) == 32 - self.shift and self.kind(v.a[0]) == "bytes" and self.odd == 1:
            return "high"
        if v.op == "ashr" and self.const(v.a[1]) == 32 and self.kind(v.a[0]) == "high":
            return "wide"
        if v.op == "trunc":
            return {"low": "index", "part": "part32"}.get(self.kind(v.a[0]))
        if v.op == "mul" and (c := self.const(v.a[1])) is not None and self.kind(v.a[0]) in ("part", "part32"):
            if (c * self.odd - 1) & 0xffffffff == 0:
                return "index" if v.w == 4 or self.kind(v.a[0]) == "part32" else "low"
        if v.op == "sext" and v.imm == 32 and self.kind(v.a[0]) in ("index", "low"):
            return "wide"
        if v.op == "select" and self.const(v.a[2]) in (0xffffffff, 0xffffffffffffffff, -1) and self.ends(v.a[0], "ne"):
            return self.kind(v.a[1]) if self.kind(v.a[1]) in ("index", "wide") else None
        return None

    def ends(self, t, cc):
        t = self.s.resolve(t)
        return t.op == "cond" and t.imm == (cc, "sub") and {self.s.resolve(x) for x in t.a} == {self.node, self.stop}

    def none(self, t):
        """Whether t compares the bytes, as many as an index has bits, with those of -1."""
        if t.op != "cond" or t.imm not in (("eq", "sub"), ("ne", "sub")) or self.odd != 1:
            return False
        x, c = self.s.resolve(t.a[0]), self.const(t.a[1])
        return x.op == "and" and c == self.const(x.a[1]) == 0xffffffff << self.shift and self.kind(x.a[0]) == "bytes"

    def replace(self):
        s = self.s
        r = s.resolve
        steps = ("bytes", "high", "low", "part", "part32", "index", "wide")
        read, tests = [], []
        for v in s.f.vals():
            if v is self.node or self.kind(v) in steps or self.ends(v, "eq") or self.ends(v, "ne"):
                continue
            for i, x in enumerate(v.a):
                if r(x) in (self.node, self.stop):
                    return False
                k = self.kind(x)
                if k in ("index", "wide"):
                    read.append((v, i, k))
                elif k is not None:
                    x = r(x)
                    if v.op == "and" and k == "bytes":
                        tests.append(v)
                    else:
                        return False
        conds = [t for t in s.f.vals() if self.none(t)]
        if any(sum(r(t.a[0]) is v for t in conds) == 0 for v in tests) or not read and not conds:
            return False
        if any(r(x) in tests and v not in conds for v in s.f.vals() for x in v.a):
            return False
        node = self.node
        node.op, node.w = "vectorindex", 4
        wide = Val("sext", [node], 8, 32)
        for v, i, k in read:
            v.a[i] = node if k == "index" else wide
        for t in conds:
            t.a = [node, Val("const", [], 4, 0xffffffff)]
        for b in s.f.blocks:
            t = b.term[1] if b.term[0] == "cond" else None
            if t is None or not (self.ends(t, "eq") or self.ends(t, "ne")):
                continue
            on = b.succ[1] if r(t).imm[0] == "eq" else b.succ[0]
            w = s.equal_ways(on) if len(on.pred) == 1 and not on.phis else None
            if w is not None and node in w[:2] and any(self.const(x) in (0xffffffff, -1) for x in w[:2]):
                gone = b.succ[0] if on is b.succ[1] else b.succ[1]
                i = gone.pred.index(b)
                del gone.pred[i]
                for phi in gone.phis:
                    del phi.a[i]
                    if len(phi.a) == 1:
                        phi.op = "copy"
                gone.phis = [phi for phi in gone.phis if phi.op == "phi"]
                b.term, b.succ = ("goto",), [on]
            else:
                r(t).a = [node, Val("const", [], 4, 0xffffffff)]
        for t in s.f.vals():
            if self.ends(t, "eq") or self.ends(t, "ne"):
                t.a = [node, Val("const", [], 4, 0xffffffff)]
        return True


def found(v, vector, key, ty, kind):
    """The expression of a `vectorfind`."""
    size, off = v.imm[:2]
    at = items(vector, size)
    return f"reinterpret_cast<{ty}>(&*std::find_if({at}->begin(), {at}->end(), Unk_KeyIs<Unk_Item<{size:#x}>, {off:#x}, {kind}>{{{key}}}))"


def items(vector, size):
    return f"reinterpret_cast<std::vector<Unk_Item<{size:#x}>>*>({vector})"



THROWS = "std::__1::__vector_base_common<true>"
ERRORS = f"""struct Unk_VectorErrors : {THROWS} {{
    using {THROWS}::__throw_length_error;
    using {THROWS}::__throw_out_of_range;
}};"""


def with_real_vector(decls, func):
    """What throws a vector's errors is a class of <vector>, if that's included, whose members only a class of it can call."""
    if "<vector>" not in decls.includes or THROWS not in decls.structs:
        return None
    decls.structs = {k: v for k, v in decls.structs.items() if k != THROWS}
    decls.raw = {**decls.raw, "Unk_VectorErrors": ERRORS}
    return decls, re.sub(rf"(\b\w+|reinterpret_cast<{re.escape(THROWS)}\*>\((?:[^()]|\((?:[^()]|\([^()]*\))*\))*\))->__throw_",
                         r"static_cast<Unk_VectorErrors*>(\1)->__throw_", func)
