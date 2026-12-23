"""A key looked up in a `std::unordered_map`, whose `find` libc++ inlines.

    bc = map->buckets; if (bc == 0) return end;
    i = bc & (bc - 1) ? (key < bc ? key : key % bc) : key & (bc - 1);
    for (node = map->list[i]; node && (node = node->next);)
        if (node->hash == key) { if (node->key == key) return node; }
        else if (constrain(node->hash) != i) return end;

clang makes two loops of that one, and the exits go wherever the caller goes with either result. Where the caller reads
the element without a look at what was found (`map.find(key)->second`), `end` is a null pointer that nothing may read,
and the tests that lead to it are gone. Written as the call, it's one value: the node, null for `end`.
The `find` of a const map has `key == node->hash`, the other way round."""
from __future__ import annotations

from .ir import Block, Val

BUCKETS, COUNT, NEXT, HASHED, HELD = 0, 8, 0, 8, 0x10
HELPER = """template <typename T, typename K>
inline T* Unk_FindNode(void* map, const K& key) {
    auto it = static_cast<std::unordered_map<K, u64>*>(map)->find(key);
    return *reinterpret_cast<T**>(&it);
}"""
CONST_HELPER = HELPER.replace("Unk_FindNode(void*", "Unk_FindConstNode(const void*").replace("<std::unordered", "<const std::unordered").replace(
    "<T**>", "<T* const*>")


class HashFinds:
    """A part of shape.py's `Shaper`."""

    def hash_finds(self):
        """Each such search as one effect: `hashfind`, of the map's address and the key."""
        done = False
        for b in list(self.f.blocks):
            if b in self.f.blocks and b.term[0] == "cond" and self.hash_find(b):
                done = True
        if done:
            self.unreachable()
            self.order()
        return done

    def power_test(self, b):
        """The number of buckets, where b tests whether it's a power of 2."""
        t = self.resolve(b.term[1]) if b.term[0] == "cond" else None
        if t is None or t.op != "cond" or t.imm[0] not in ("eq", "ne"):
            return None
        x, y = (self.resolve(v) for v in t.a)
        if t.imm[1] == "sub" and self.zero(y) and x.op == "and":
            x, y = (self.resolve(v) for v in x.a)
        elif t.imm[1] != "and":
            return None
        for n, m in ((x, y), (y, x)):
            if n.op == "load" and n.imm[1] == 8 and len(n.a) == 1 and self.less_one(m, n):
                return n
        return None

    def less_one(self, v, n):
        """Whether v is n - 1."""
        x, k = self.based(v)
        return x is n and k in (-1, 0xffffffffffffffff)

    def hash_find(self, p) -> bool:
        n = self.power_test(p)
        if n is None:
            return False
        base, at = self.based(n.a[0], n.imm[0])
        first = p
        if len(p.pred) == 1 and p.pred[0] is not p and (t := self.zero_test(p.pred[0])) is not None and t[0] is n and t[2] is p:
            first = p.pred[0]
        s = Search(self, n, base, at - COUNT)
        if not s.walk(first) or s.key is None or not s.found:
            return False
        return s.replace(first)


class Search:
    def __init__(self, shaper, n, base, at):
        self.s, self.n, self.base, self.at = shaper, n, base, at
        self.region, self.found, self.missed = [], [], []       # blocks; the edges out: (block, index of the successor)
        self.key = self.hash = None
        self.const = False              # whether it's the `find` of a const map
        self.seen = {}

    # ---- what a value is
    def member(self, v, off):
        """Whether v is the map's member at `off`."""
        if v.op != "load" or v.imm[1] != 8 or len(v.a) != 1:
            return False
        return self.s.based(v.a[0], v.imm[0]) == (self.base, self.at + off)

    def kind(self, v):
        """"node", "hash" (a node's), "place" (a hash's bucket), "count", or None."""
        v = self.s.resolve(v)
        if v.n in self.seen:
            return self.seen[v.n]
        self.seen[v.n] = "same"         # on the way around a loop
        self.seen[v.n] = k = self.kind_of(v)
        return k

    def kind_of(self, v):
        r = self.s.resolve
        if self.member(v, COUNT):
            return "count"
        if v.op == "load" and v.imm[1] == 8:
            if len(v.a) == 2 and v.imm[0] == 0 or len(v.a) == 1 and v.imm[0] == 0 and r(v.a[0]).op == "add":
                a, i = (r(x) for x in (v.a if len(v.a) == 2 else r(v.a[0]).a))
                if self.member(a, BUCKETS) and i.op == "shl":
                    return "node"           # what comes before the bucket's first node
            if len(v.a) == 1 and v.imm[0] in (NEXT, HASHED) and self.kind(v.a[0]) in ("node", "same"):
                return "node" if v.imm[0] == NEXT else "hash"
            return None
        if v.op == "phi":
            ks = {self.kind(x) for x in v.a} - {"same"}
            if ks == {"node"}:
                return "node"
            return "place" if "place" in ks and "node" not in ks else None
        if v.op == "and":
            a, b = (r(x) for x in v.a)
            return "place" if self.s.less_one(a, self.n) or self.s.less_one(b, self.n) else None
        if v.op in ("sub", "urem"):
            return "place" if v.op == "urem" or r(v.a[1]).op == "mul" else None
        return None

    def within(self, v, off=0):
        """How far into a node v + off is, or None."""
        x, k = self.s.based(v, off)
        return k if self.kind(x) == "node" else None

    def test(self, t):
        """What a test says when it holds, and when it doesn't: "on", "found" or "missed" each, or None."""
        s = self.s
        t = s.resolve(t)
        if t.op in ("land", "lor"):
            a, b = (self.test(x) for x in t.a)
            if a is None or b is None:
                return None
            k = t.op == "lor"                       # the side that both must agree on
            both, other = (a[k], b[k]), a[not k]
            ends = {*both} - {"on"}
            if len(ends) != 1 or other != "on" or b[not k] != "on":
                return None
            return ("on", ends.pop()) if k else (ends.pop(), "on")
        if t.op == "lnot":
            a = self.test(t.a[0])
            return a and a[::-1]
        if t.op != "cond" or t.imm[1] not in ("sub", "and"):
            return None
        cc, (a, b) = t.imm[0], (s.resolve(x) for x in t.a)
        if cc not in ("eq", "ne"):
            return ("on", "on") if cc in ("lo", "hs", "hi", "ls") and self.n in (a, b) else None
        out = None
        if t.imm[1] == "and":
            out = "on", "on"
        elif s.zero(b) and (a is self.n or self.kind(a) == "node"):
            out = "missed", "on"
        elif s.zero(b) and a.op == "and" and any(s.less_one(x, self.n) for x in a.a) and self.n in map(s.resolve, a.a):
            out = "on", "on"
        else:
            for x, y in ((a, b), (b, a)):
                if x.op == "load" and len(x.a) == 1 and self.within(x.a[0], x.imm[0]) == HELD:
                    if self.key is not None and self.key[1] != x.imm[1]:
                        return None
                    self.key, out = (y, x.imm[1]), ("found", "on")
                    break
            else:
                ka, kb = self.kind(a), self.kind(b)
                if "place" in (ka, kb):
                    out = "on", "missed"
                elif "hash" in (ka, kb):
                    self.hash, out = b if ka == "hash" else a, ("on", "on")
                    self.const |= kb == "hash"
        return out if out is None or cc == "eq" else out[::-1]

    # ---- the blocks
    def walk(self, first):
        work = [first]
        while work:
            b = work.pop()
            if b in self.region:
                continue
            self.region.append(b)
            if len(self.region) > 40 or b is not first and any(v.op != "load" for v in b.ops):
                return False
            if b.term[0] == "goto":
                work += b.succ
                continue
            t = self.test(b.term[1]) if b.term[0] == "cond" else None
            if t is None:
                return False
            for i, k in enumerate(t):
                if k == "on":
                    work.append(b.succ[i])
                else:
                    (self.found if k == "found" else self.missed).append((b, i))
        return all(p in self.region for b in self.region[1:] for p in b.pred)

    def read_after(self, gone, inside):
        """The values of the search that the code behind it reads other than in phis at its ends."""
        out, seen, work = set(), set(), []
        for b in self.s.f.blocks:
            if b not in gone:
                work += [*b.ops, *(v for v in b.term[1:] if isinstance(v, Val)),
                         *(p.a[k] for p in b.phis for k, q in enumerate(b.pred) if q not in gone)]
        while work:
            v = self.s.resolve(work.pop())
            if v in inside:
                out.add(v)
            elif v not in seen:
                seen.add(v)
                work += [] if v.op == "phi" else [x for x in v.a if x is not None]
        return out

    def replace(self, first):
        s, f = self.s, self.s.f
        r = s.resolve
        inside = {v for b in self.region for v in (*b.phis, *(b.ops if b is not first else ()))}
        kept = []

        def outer(v, todo):
            """Whether v can be computed before the search; the loads to be moved there are put in todo."""
            v = r(v)
            if v.op == "phi" or self.kind(v) in ("node", "hash"):
                return v not in inside and self.kind(v) not in ("node", "hash")
            if not all(outer(x, todo) for x in v.a):
                return False
            if v in inside and v not in todo:
                todo.append(v)
            return True

        key, w = self.key
        if not outer(key, kept):
            return False
        ty = f"u{w * 8}"
        h = self.hash and r(self.hash)
        if h is not None and (h.op == "sext" or h.op == "load" and h.imm[2]):
            ty = f"s{w * 8}"
        elif h is not None and w == 8 and h is not key:
            ty = "const void*"
        node = Val("hashfind", [], 8, (ty, self.const), blk=first)
        node.pc = first.ops[-1].pc if first.ops else first.addr

        def ends(edges, null):
            """The one block where the edges go (or those that do the same), with its phis' values. `null`: the node is."""
            to = {}
            for b, i in edges:
                to.setdefault(b.succ[i], set()).add(b)
            if not to:
                return None
            if len(to) > 1 and len({same_as(x, b, null) for x, bs in to.items() for b in bs}) > 1:
                return False
            x = min(to, key=lambda x: (len(x.phis), x.addr))
            vals = []
            for phi in x.phis:
                got = {0 if v in inside and self.kind(v) != "node" or v.op == "const" and not v.imm else v if k is None else k
                       for v in (r(phi.a[k]) for k, q in enumerate(x.pred) if q in self.region) for k in [self.within(v)]}
                if len(got) > 1 and phi in s.readings():
                    return False
                k = got.pop()
                vals.append(k if isinstance(k, Val) else Val("add", [node, Val("const", [], 8, k)], 8, blk=first) if k else node)
            return x, vals

        def same_as(x, b, null):
            """What the block x does when it's reached from b."""
            nums = {v: i for i, v in enumerate(x.ops)}

            def text(v):
                v = r(v)
                if v in x.phis:
                    v = r(v.a[x.pred.index(b)])
                if v in nums:
                    return f"#{nums[v]}"
                if self.kind(v) == "node":
                    return "0" if null else "node"
                if v.op == "const":
                    return str(v.imm)
                if v.op == "add" and null and text(v.a[0]) == "0":
                    return text(v.a[1])
                if v.op in ("trunc", "zext") and text(v.a[0]) == "0":
                    return "0"
                return f"%{v.n}" if v.op in ("phi", "load", "call", "arg") else f"{v.op}{v.imm}({','.join(text(y) for y in v.a if y is not None)})"
            if x.succ:
                return x.addr
            return (*(f"{v.op}{v.imm}({','.join(text(y) for y in v.a if y is not None)})" for v in x.ops), x.term[0],
                    *(text(v) for v in x.term[1:] if isinstance(v, Val)), *(text(v) for v in (getattr(x, k, None) for k in ("ret_x0", "ret_d0")) if v is not None and not garbage(v, x, b)))

        def garbage(v, x, b):
            """Whether v is what the search left in x0."""
            v = r(v)
            v = r(v.a[x.pred.index(b)]) if v in x.phis else v
            return v in inside and self.kind(v) != "node"

        hit, miss = ends(self.found, False), ends(self.missed, True)
        if hit is False or miss is False or hit is None:
            return False
        if miss is not None and miss[0] is not hit[0] and not hit[0].succ and hit[0].ops == [] and hit[0].term[0] == "ret" and \
                same_as(hit[0], self.found[0][0], True) == same_as(miss[0], next(b for b, i in self.missed if b.succ[i] is miss[0]), True):
            miss = None         # it isn't tested: `&map.find(key)->second`
        # what else the code after it reads of the search: the map's members, computed before it
        gone = {*self.region}
        if any(self.kind(v) != "node" and not outer(v, kept) for v in self.read_after(gone, inside)):
            return False
        kept.sort(key=lambda v: v.n)
        for v in kept:
            v.blk = first
        f_ops = [v for v in first.ops]
        m = self.base
        if self.at:
            c = Val("const", [], 8, self.at)
            m = Val("add", [self.base, c], 8)
        node.a = [m, key]
        first.ops = [*f_ops, *kept, node]
        for v in f.vals():
            v.a = [node if (y := r(x)) in inside and y not in kept and v is not node else x for x in v.a]
        for b in f.blocks:
            if b.term[0] in ("cond", "switch", "ret") and b not in gone and b.term[1] is not None and r(b.term[1]) in inside and r(b.term[1]) not in kept:
                b.term = b.term[0], node, *b.term[2:]
        outs = []
        for e in (miss, hit):
            if e is None:
                continue
            x, vals = e
            b = Block(first.addr)
            b.term, b.succ, b.pred = ("goto",), [x], [first]
            outs.append((b, x, vals))
        for x in {x for _, x, _ in outs}:
            keep = [k for k, q in enumerate(x.pred) if q not in gone]
            for phi in x.phis:
                phi.a = [phi.a[k] for k in keep]
            x.pred = [x.pred[k] for k in keep]
        for b, x, vals in outs:
            x.pred.append(b)
            for phi, v in zip(x.phis, vals):
                phi.a.append(v)
        for x in {x for _, x, _ in outs}:
            if len(x.pred) == 1:
                for phi in x.phis:
                    phi.op = "copy"
                x.phis = []
        for v in f.vals():          # members read through `&node->second`
            if v.op in ("load", "store") and len(v.a) == (1 if v.op == "load" else 2) and s.based(v.a[0])[0] is node:
                v.a[0], v.imm = node, (s.based(v.a[0], v.imm[0])[1], *v.imm[1:])
        news = [b for b, *_ in outs]
        first.succ = news
        if miss is None:
            first.term = ("goto",)
        else:
            t = Val("cond", [node, Val("const", [], 8, 0)], 4, ("eq", "sub"), blk=first)
            first.term = "cond", t
        f.blocks = [b for b in f.blocks if b not in gone or b is first]
        k = f.blocks.index(first) + 1
        f.blocks[k:k] = news
        return True
