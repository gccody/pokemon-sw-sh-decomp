"""An item added to an array that grows, inlined: `Unk_GrowArray<T, Pool, N>::AddLast()` (lib/wwise/src/Unk_KeyArray.h).

    if (length >= reserved) { items = Alloc(sizeof(T) * (reserved + N)); if (items) { move them; Free(old); } }
    if (length < reserved) { new (&items[length++]) T; return it; }
    return nullptr;

clang unrolls the loop that moves the items and merges what fails with what follows, where nothing is left of the
source's order. `Grown` (a part of shape.py's `Shaper`) makes one call of all of it. What the loop does tells T: its
size, its members (by the parts that are moved), and what its constructor sets them to."""
from __future__ import annotations

import re
import struct

from .ir import Block, LiftError, Val

HEADER = '"wwise/src/Unk_KeyArray.h"'
ALLOC, FREE = 0x3045E0, 0x3047C0
# the pools that the header has allocators for
POOLS = {0x237E820: "Unk_PoolDefault", 0x2385820: "Unk_Pool2385820", 0x2381488: "Unk_Pool2381488"}
MASK = (1 << 64) - 1
CASTS = r"(?:static|reinterpret|const)_cast<[^()]*>\("


class Added:
    """One such call: the array's allocator, how far it grows, and its items."""

    def __init__(self, pool, by, size):
        self.pool, self.by, self.size = pool, by, size
        self.moves = []         # (offset, size) of what the loop moves, in its order
        self.sets = {}          # offset -> (size, value) of what an item's constructor sets
        self.parts = []         # (offset, size) of what's left of these where the new item is set
        self.name = None        # the items' class (emit.py)

    def bytes(self):
        """{offset: byte} of what the constructor sets."""
        return {o + i: v >> 8 * i & 0xFF for o, (z, v) in self.sets.items() for i in range(z)}


    def cuts(self):
        """The parts of an item that nothing says more of: [(offset, size)]."""
        known = self.bytes()
        at = {0, self.size}
        for o, z in [*self.moves, *self.parts, *((o, z) for o, (z, _) in self.sets.items())]:
            at |= {o, o + z}
        for o, (z, v) in self.sets.items():
            if z == 8 and any(number(4, x)[0] == "f32" for x in (v & 0xFFFFFFFF, v >> 32)):
                at.add(o + 4)
        for o, o2 in list(zip(sorted(at), sorted(at)[1:])):     # no part is larger than 8 bytes, or not aligned
            while o < o2:
                z = next(z for z in (8, 4, 2, 1) if not o % z and o + z <= o2)
                o += z
                at.add(o)
        moved = {i for o, z in self.moves for i in range(o, o + z)} | known.keys()
        return [(o, o2 - o) for o, o2 in zip(sorted(at), sorted(at)[1:]) if o in moved]

    def type(self, item):
        return f"Unk_GrowArray<{item}, {POOLS[self.pool]}, {self.by}>"

    def whole(self):
        """Whether the items are copied as clang copies a struct, and not member by member."""
        return sorted(self.moves) == words(self.size)


def words(size):
    """The parts in which clang copies a struct of this size."""
    out, at = [], 0
    for z in (8, 4, 2, 1):
        while size - at >= z:
            out.append((at, z))
            at += z
    return out


class Grown:
    def reserved(self):
        """Room made for the items of an empty array, inlined: `if (array.Reserve(n) != 1) return ...;`, which leaves the
        array as it is where n is 0. The test of n is made again behind it: with no items the loop that adds them is over."""
        for b in list(self.f.blocks):
            if (way := self.reserved_at(b)) is None:
                continue
            a, g, none, fail, call, items, count, array, n, pool, size = way
            made = Added(pool, 1, size)
            c = Val("call", [self.grown_address(array, b), n], 8, self.env.helper("Unk_Reserve", str(len(self.reserves))), blk=b)
            c.n, c.pc, c.va, c.snap, c.sret = call.n, call.pc, (), None, None
            got = Val("callres", [c], 4, "x0", blk=b)
            got.n = self.next_to(call)
            self.reserves[c.n] = made
            k = Block(a.addr + 1)
            k.term, k.succ, k.pred = b.term, b.succ, [b]
            k.succ = [g if x is a else x for x in k.succ]
            none.pred[none.pred.index(b)] = k
            fail.pred[fail.pred.index(a)], g.pred = b, [k]
            b.ops += [*(v for v in a.ops if v is not call and v is not items), c]
            test = Val("cond", [got, Val("const", (), 4, 1)], 4, ("ne", "sub"), blk=b)
            test.n = self.next_to(got)
            b.term, b.succ = ("cond", test), [fail, k]
            g.ops.remove(count)
            self.f.blocks[self.f.blocks.index(a)] = k
            self.counted_again(k, g, none, n)
        if self.reserves:
            self.order()

    def counted_again(self, k, g, none, n):
        """The loop behind `k`, which goes past it where n is 0, with its test at the top only: clang makes the first one of
        it itself, and only once it has looked at what the calls in the loop load."""
        b, h, n = k, g, self.bare_of(n)
        while len(h.pred) == 1 and h.term[0] == "goto":
            b, h = h, h.succ[0]
        if len(h.pred) != 2 or b not in h.pred:
            return
        i = h.pred.index(b)
        m = h.pred[1 - i]
        t = self.resolve(m.term[1]) if m.term[0] == "cond" else None
        if t is None or t.op != "cond" or t.imm not in (("ne", "sub"), ("eq", "sub")) or m.succ[0] is m.succ[1] or m.succ[t.imm[0] == "eq"] is not h:
            return
        out = m.succ[t.imm[0] == "ne"]
        p = next((p for p in h.phis if self.resolve(p.a[1 - i]) in (x := [*map(self.bare_of, t.a)]) and n in x and self.zero(p.a[i])), None)
        if p is None or not self.one_way([(k, none), (m, out)]) or any(self.bare_of(y) is not n and y.op != "const" and self.used(v) for v in out.phis
                                                                       for y in [self.resolve(v.a[out.pred.index(m)])]):
            return
        top = Block(h.addr - 1)
        top.phis, h.phis = h.phis, []
        for v in top.phis:
            v.blk = top
        top.pred, h.pred = h.pred, [top]
        test = Val("cond", [p, t.a[[self.bare_of(x) is n for x in t.a].index(True)]], 4, ("ne", "sub"), blk=top)
        test.n = self.next_to(p)
        top.term, top.succ = ("cond", test), [h, out]
        out.pred[out.pred.index(m)] = top
        b.succ = [top if x is h else x for x in b.succ]
        m.term, m.succ = ("goto",), [top]
        i = none.pred.index(k)
        del none.pred[i]
        for v in none.phis:
            del v.a[i]
        k.term, k.succ = ("goto",), [x for x in k.succ if x is not none]
        self.f.blocks.append(top)

    def reserved_at(self, b):
        t = self.resolve(b.term[1]) if b.term[0] == "cond" else None
        if t is None or t.op != "cond" or t.imm not in (("eq", "sub"), ("ne", "sub")) or not self.zero(t.a[1]) or b.succ[0] is b.succ[1]:
            return None
        none, a = b.succ if t.imm[0] == "eq" else b.succ[::-1]
        way = self.search_null_test(a)
        if way is None or len(a.pred) != 1 or a.phis or way[0].op != "callres":
            return None
        r, g, fail = way
        c, n = self.resolve(r.a[0]), self.bare_of(t.a[0])
        if c not in a.ops or c.snap or c.imm != self.env.base + ALLOC or len(c.a) < 2 or len(g.pred) != 1 or g.phis:
            return None
        size, much = self.array_times(c.a[1])
        pool = self.resolve(c.a[0])
        if self.bare_of(much) is not n or pool.op != "load" or pool.imm[1] != 4 or len(pool.a) != 1:
            return None
        at = self.based(pool.a[0], pool.imm[0])
        stores = [v for v in a.ops if v.op in ("store", "call", "copy16") and v is not c]
        count = next((v for v in g.ops if v.op in ("store", "call", "copy16")), None)
        if at[0].op not in ("got", "addr") or at[0].imm + at[1] - self.env.base not in POOLS or len(stores) != 1 or (s := stores[0]).op != "store" \
                or s.imm[1] != 8 or len(s.a) != 2 or self.resolve(s.a[1]) is not r or count is None or count.op != "store" or count.imm[1] != 4 \
                or len(count.a) != 2 or self.bare_of(count.a[1]) is not n:
            return None
        array = self.based(s.a[0], s.imm[0])
        if not self.grown_member(count, array, 12) or any(
                y is not None and self.resolve(y) is r for v in self.f.vals() if v is not s and v is not self.resolve(a.term[1]) for y in v.a):
            return None
        return a, g, none, fail, c, s, count, array, t.a[0], at[0].imm + at[1] - self.env.base, size

    def grown(self):
        done = False
        for b in list(self.f.blocks):
            if b in self.f.blocks and self.grown_at(b):
                self.unreachable()
                done = True
        if done:
            self.order()

    def grown_test(self, b):
        """(the array's address, the length, what's reserved, where it grows, where it needn't) for a block that ends
        with the first test."""
        t = self.resolve(b.term[1]) if b.term[0] == "cond" else None
        if t is None or t.op != "cond" or t.imm not in (("lo", "sub"), ("hs", "sub")) or b.succ[0] is b.succ[1]:
            return None
        n, m = map(self.bare_of, t.a)
        if not all(v.op == "load" and v.imm[1] == 4 and len(v.a) == 1 for v in (n, m)):
            return None
        (x, i), (y, k) = self.based(n.a[0], n.imm[0]), self.based(m.a[0], m.imm[0])
        if x is not y or k != i + 4:
            return None
        return (x, i - 8), n, m, *(b.succ[::-1] if t.imm[0] == "lo" else b.succ)

    def grown_member(self, v, array, off):
        """Whether v is an access to the array's member at off."""
        return len(v.a) == 1 + (v.op == "store") and self.based(v.a[0], v.imm[0]) == (array[0], array[1] + off)

    def grown_at(self, b):
        if (way := self.grown_test(b)) is None:
            return False
        array, length, reserved, g, j = way
        c = next((v for v in g.ops if v.op == "call"), None)
        if c is None or c.snap or c.imm != self.env.base + ALLOC or len(g.pred) != 1 or len(c.a) < 2 or (t := self.search_null_test(g)) is None:
            return False
        r, go, fail = t
        size, much = self.array_times(c.a[1])
        much = self.bare_of(much)
        if r.op != "callres" or self.resolve(r.a[0]) is not c or much.op != "add" or self.bare_of(much.a[0]) is not reserved \
                or (by := self.resolve(much.a[1])).op != "const" or not 0 < by.imm < 0x1000:
            return False
        pool = self.resolve(c.a[0])
        if pool.op != "load" or len(pool.a) != 1 or pool.imm[1] != 4 or (at := self.based(pool.a[0], pool.imm[0]))[0].op not in ("got", "addr"):
            return False
        # the blocks up to where both ways meet
        region, work = [g], [go]
        while work:
            x = work.pop()
            if x is j or x in region:
                continue
            region.append(x)
            if len(region) > 24 or x.term[0] not in ("goto", "cond"):
                return False
            work += x.succ
        if any(p not in region and p is not b for x in region for p in x.pred) or {*j.pred} - {b, *region}:
            return False
        made = Added(at[0].imm + at[1] - self.env.base, by.imm, size)
        if made.pool not in POOLS or not self.grown_moves(region, array, c, r, much, made):
            return False
        # the second test, and the new item
        t = self.resolve(j.term[1]) if j.term[0] == "cond" else None
        if t is None or j.ops or t.op != "cond" or t.imm not in (("hs", "sub"), ("lo", "sub")) or self.bare_of(t.a[0]) is not length \
                or not self.grown_room(self.bare_of(t.a[1]), j, b, reserved, much):
            return False
        full, k = j.succ if t.imm[0] == "hs" else j.succ[::-1]
        if len(k.pred) != 1:
            return False
        test, item = self.search_null_test(k), None
        if test is not None:
            at, then, none = test
            item = self.grown_item(at, array, size)
        elif k.term[0] == "goto":           # what's added isn't tested for null: `*array.AddLast() = x;`
            s = then = none = k.succ[0]
            at = next((v for v in map(self.resolve, (p.a[s.pred.index(k)] for p in s.phis)) if self.grown_item(v, array, size)), None)
            item = at and self.grown_item(at, array, size)
        if item is None or test is not None and then is none:
            return False
        old, first = item
        effects = [v for v in k.ops if v is not old and v is not first]
        if len(effects) != 1 or (s := effects[0]).op != "store" or s.imm[1] != 4 or not self.grown_member(s, array, 8) \
                or (v := self.bare_of(s.a[1])).op != "add" or self.bare_of(v.a[0]) is not old or not self.is_one(v.a[1]):
            return False
        same = lambda v: self.grown_same(v, at, array, size)  # noqa: E731
        if test is not None and (s := self.grown_reload(k, none, v, array, j)) is not None:
            i = none.pred.index(k)
            del none.pred[i]
            for p in none.phis:
                del p.a[i]
            i = s.pred.index(j)
            s.pred.append(k)
            for p in s.phis:
                p.a.append(p.a[i])
            k.succ[k.succ.index(none)] = s
            none = s
        if not self.grown_fails((k, none), [(g, fail), (j, full)], r, same):
            return False
        # one call
        n = Val("call", [self.grown_address(array, b), ], 8, self.env.helper("Unk_AddLast", str(len(self.adds_last))), blk=b)
        n.n, n.pc, n.va, n.snap, n.sret = c.n, c.pc, (), None, None
        got = Val("callres", [n], 8, "x0", blk=b)
        got.n, got.pc = r.n, r.pc
        self.adds_last[n.n] = made
        if test is not None:
            self.grown_starts(then, k, at, got, array, size, made)
        for v in self.f.vals():
            v.a = [got if same(x) else x for x in v.a]
        for x in self.f.blocks:
            for v in x.phis:
                v.a = [got if same(y) else y for y in v.a]
            for name in ("ret_x0", "ret_x1", "ret_d0"):
                if (y := getattr(x, name, None)) is not None and same(y):
                    setattr(x, name, got)
        for x, s in ((g, fail), (j, full)):
            i = s.pred.index(x)
            del s.pred[i]
            for v in s.phis:
                del v.a[i]
            x.succ = [y for y in x.succ if y is not s]
        for s in {id(s): s for s in (then, none)}.values():
            s.pred[s.pred.index(k)] = b
        b.ops.append(n)
        if test is None:
            b.term, b.succ = ("goto",), [then]
        else:
            test = Val("cond", [got, Val("const", (), 8, 0)], 4, ("eq", "sub"), blk=b)
            test.n = self.next_to(got)
            b.term, b.succ = ("cond", test), [none, then]
        gone = {j, k, *region}
        self.f.blocks = [x for x in self.f.blocks if x not in gone]
        for s in self.f.blocks:
            if any(p in gone for p in s.pred):
                return False
        return True

    def exists(self, found):
        """Where a new item is added after a search found none, and there is no room: what the search gave back is null, and
        that's what goes on as the item. `found`: the tests of what was found, with their pointers."""
        for j, p in found:
            for m in j.succ:
                c = next((v for v in m.ops if v.op == "call" and v.n in self.adds_last), None)
                t = self.search_null_test(m)
                if c is None or t is None or t[0].op != "callres" or self.resolve(t[0].a[0]) is not c or p.blk is not j:
                    continue
                x, s = m, t[2]
                while s.pred.count(x) == 1:
                    i = s.pred.index(x)
                    for v in s.phis:
                        at = [self.based(y) for y in v.a]
                        offs = {off for y, off in at if y is t[0] or y is p}
                        if len(offs) == 1 and self.zero(v.a[i]) and v.w == 8:
                            v.a[i] = next(y for y, (z, off) in zip(v.a, at) if z is p) if any(z is p for z, _ in at) else self.grown_address((p, *offs), x)
                    if s.ops or s.term[0] != "goto" or s.succ[0] is s:
                        break
                    x, s = s, s.succ[0]

    def is_one(self, v):
        v = self.resolve(v)
        return v.op == "const" and v.imm == 1

    def grown_address(self, array, b):
        x, off = array
        if not off:
            return x
        if x.op == "add" and self.resolve(x.a[1]).op != "const":       # one of an array of arrays, which starts at off
            v = Val("add", [x.a[0], Val("const", (), 8, off & MASK)], 8, blk=x.blk)
            v.n = x.n - 0.5
            w = Val("add", [v, x.a[1]], 8, blk=x.blk)
            w.n = x.n + 0.25
            return w
        v = Val("add", [x, Val("const", (), 8, off & MASK)], 8, blk=b)
        return v

    def grown_room(self, v, j, b, reserved, much):
        """Whether v is what's reserved, before or after the array has grown."""
        return v.op == "phi" and v.blk is j and all(
            self.bare_of(x) is (reserved if p is b else much) for x, p in zip(v.a, j.pred))

    def grown_item(self, v, array, size):
        """(the load of the length, that of the items' address) where v is the address of the item after the last."""
        v = self.resolve(v)
        if v.op != "add" or len(v.a) != 2:
            return None
        for a, b in (v.a, v.a[::-1]):
            a, (n, x) = self.resolve(a), self.array_times(b)
            x = self.bare_of(x)
            if n == size and x.op == "load" and x.imm[1] == 4 and self.grown_member(x, array, 8) and self.grown_base(a, array):
                return x, a
        return None

    def grown_base(self, v, array):
        """Whether v is the address of the array's items: loaded, or known since they were moved."""
        if v.op == "phi" and len(v.a) == 2:
            a, b = map(self.resolve, v.a)
            return a.op != "phi" and b.op != "phi" and (
                b.op == "callres" and self.grown_base(a, array) or a.op == "callres" and self.grown_base(b, array))
        return v.op == "load" and v.imm[1] == 8 and self.grown_member(v, array, 0)

    def grown_reload(self, k, none, count, array, fail):
        """The block that `none`, where a null item goes, is reached through by the failures, if all it does is to load the
        length again: with a null item clang knows it, and leaves the load out."""
        for p in none.pred:
            if p is k or p.term[0] != "goto" or len(p.ops) != 1 or (v := p.ops[0]).op != "load" or not self.grown_member(v, array, 8):
                continue
            i, at, read = none.pred.index(p), none.pred.index(k), self.readings()
            if all(q not in read or self.equal(q.a[i], q.a[at]) or self.bare_of(q.a[i]) is v and self.bare_of(q.a[at]) is count for q in none.phis) \
                    and fail in p.pred:
                return p
        return None

    def grown_same(self, v, item, array, size):
        v = self.resolve(v)
        if v is item:
            return True
        a, b = self.grown_item(v, array, size), self.grown_item(item, array, size)
        return a is not None and a[0] is b[0] and a[1] is b[1]

    def grown_end(self, x, s):
        """(where the edge from x to s ends behind blocks without anything in them, the values of the phis there)."""
        at, seen = {}, set()
        while True:
            i = s.pred.index(x)
            at = {v.n: at.get(self.resolve(v.a[i]).n, self.resolve(v.a[i])) for v in s.phis}
            if s.ops or s.term[0] != "goto" or s in seen or s.succ[0] is s:
                return s, at
            seen.add(s)
            x, s = s, s.succ[0]

    def grown_fails(self, edge, edges, r, same):
        """Whether the array's failures go where a null item does (`edge`), with the same values: null for the item."""
        s, at = self.grown_end(*edge)
        read = self.readings()
        for e in edges:
            t, other = self.grown_end(*e)
            if t is not s:
                if not self.one_way([edge, e]):
                    return False
                continue
            for v in s.phis:
                y, z = other[v.n], at[v.n]
                if v in read and not self.equal(y, z) and not ((self.zero(y) or y is r) and (self.zero(z) or same(z))):
                    return False
        return True

    def grown_moves(self, region, array, alloc, r, much, made):
        """Whether the region only moves the items and frees the old ones; what it says of them goes to `made`."""
        done, sets = {"free": 0, 0: 0, 12: 0}, {}
        for x in region:
            for v in x.ops:
                if v is alloc or v.op == "load":
                    continue
                if v.op == "call" and not v.snap and v.imm != self.env.base + FREE and (cal := self.env.callee(v.imm)) and cal.name == "memcpy":
                    # an item too large for a few loads and stores
                    if len(v.a) != 3 or (n := self.resolve(v.a[2])).op != "const" or n.imm != made.size:
                        return False
                    (to, at), (root, off) = self.grown_place([v.a[0]], 0), self.grown_place([v.a[1]], 0)
                    if to is not r or at % made.size or root is None or root.op != "load" or off % made.size or not self.grown_member(root, array, 0):
                        return False
                    made.moves = words(made.size)
                    continue
                if v.op == "call":
                    if v.snap or v.imm != self.env.base + FREE or done["free"]:
                        return False
                    done["free"] += 1
                    continue
                if v.op != "store" or v.imm[2]:
                    return False
                value = self.resolve(v.a[1])
                if self.grown_member(v, array, 0) and value is r:
                    done[0] += 1
                    continue
                if self.grown_member(v, array, 12) and self.bare_of(value) is much:
                    done[12] += 1
                    continue
                root, at = self.grown_place([v.a[0], *v.a[2:]], v.imm[0])
                if root is not r:
                    return False
                at, z = at % made.size, v.imm[1]
                if at + z > made.size:
                    return False
                parts = [(at, 8), (at + 8, 8)] if z == 16 else [(at, z)]
                while value.op in ("trunc", "zext"):
                    value = self.resolve(value.a[0])
                if value.op == "const":
                    if sets.setdefault(at, (z, value.imm & (1 << 8 * z) - 1)) != (z, value.imm & (1 << 8 * z) - 1):
                        return False
                    continue
                if value.op != "load" or value.imm[1] != z:
                    return False
                root, off = self.grown_place(value.a, value.imm[0])
                if root.op == "phi":
                    root = self.resolve(root.a[0])
                if off % made.size != at or root.op != "load" or not self.grown_member(root, array, 0):
                    return False
                made.moves += [p for p in parts if p not in made.moves]
        made.sets = sets
        return set(done.values()) == {1}

    def grown_place(self, parts, off):
        """(what an address in an array starts from, the constant part of the rest)."""
        root = None
        work, seen = [self.resolve(v) for v in parts], set()
        while work:
            v = work.pop()
            if v.op == "const":
                off += v.imm - (v.imm >> 63 << 64)
            elif v.op == "add":
                work += [self.resolve(x) for x in v.a]
            elif v.op in ("callres", "load") and v.w == 8:
                root = v
            elif v.op == "phi" and v.w == 8:
                if v.n in seen:
                    continue
                seen.add(v.n)
                x = next((y for y in map(self.resolve, v.a) if y.op != "add" or v not in map(self.resolve, y.a)), None)
                if x is None or x.op == "phi":
                    continue
                if x.op != "const":
                    work.append(x)
                elif x.imm > 8:
                    off += x.imm
        return root, off

    def grown_starts(self, then, k, item, got, array, size, made):
        """Leaves out what the item's constructor sets in the block after it was added."""
        known, set_, keep = made.bytes(), set(), []
        for v in then.ops:
            if v.op == "store" and len(v.a) == 2:
                x, off = self.based(v.a[0], v.imm[0])
                y = self.bare_of(v.a[1])
                if self.grown_same(x, item, array, size) and y.op == "const" and len(then.pred) == 1:
                    at = range(off, off + v.imm[1])
                    if all(known.get(i) == y.imm >> 8 * (i - off) & 0xFF and i not in set_ for i in at):
                        if v.imm[1] != 8 and (off, v.imm[1]) not in made.sets.items():
                            made.parts.append((off, v.imm[1]))
                        continue
                    set_ |= {*at}
                elif self.grown_same(x, item, array, size):
                    set_ |= {*range(off, off + v.imm[1])}
            keep.append(v)
        then.ops[:] = keep
        self.grown_copy(then, item, got, array, size, made)

    def grown_copy(self, then, item, got, array, size, made):
        """The new item set from another one, as the loop sets the items: `*added = other;`."""
        if not made.whole():
            return
        for v in then.ops:
            if v.op == "copy16" and v.imm == size and self.grown_same(v.a[0], item, array, size):
                v.vt = "item"
                return
        found = {}
        for v in then.ops:
            if v.op == "store" and len(v.a) == 2 and not v.imm[2]:
                x, off = self.based(v.a[0], v.imm[0])
                y = self.resolve(v.a[1])
                while y.op in ("trunc", "zext"):
                    y = self.resolve(y.a[0])
                if self.grown_same(x, item, array, size) and y.op == "load" and len(y.a) == 1 and y.blk is then and y.imm[1] == v.imm[1]:
                    z, at = self.based(y.a[0], y.imm[0])
                    found.setdefault((z.n, at - off), []).append((off, v, y, z, at - off))
        for ps in found.values():
            if len(ps) > 1 and sorted((o, v.imm[1]) for o, v, *_ in ps) == sorted(made.moves):
                first = min((v for _, v, *_ in ps), key=lambda v: v.n)
                c = Val("copy16", [got, self.grown_address((ps[0][3], ps[0][4]), then)], size, size, blk=then)
                c.n, c.pc, c.vt = first.n, first.pc, "item"
                gone = {id(x) for _, v, y, *_ in ps for x in (v, y)}
                then.ops[:] = [c if v is first else v for v in then.ops if v is first or id(v) not in gone]
                return


def existing(before, inner, after, ty, nm, init, fields=()):
    """The search for an item in an array (`inner`, the lines of a loop with the iterator `it` that starts at `init`) as a
    function that gives back a pointer to it, or to its member that the lines `after` use, null where there is none: an
    array's `Exists(key)`. Such a function reads the array's members each time (what the lines `before` say of the names in
    them). That's (all the lines before what was found is used, those from there on), or None where nothing tests it first.
    `fields`: the offsets of the item's members, the first of which behind the key it is where only the test uses it."""
    m = re.fullmatch(r"( *while \()it\.item != (.*)\) \{", inner[0])
    if m is None:
        return None
    it, end = f"Unk_ArrayIterator<{ty}>", m[2]
    # the test of a null pointer that the function gives back goes with that of the end
    v, e = re.escape(nm), re.escape(end)
    after = [re.sub(rf"(?<![.>\w]){e} ([!=]=) {v}(?=[ );])", rf"{nm} \1 {end}", x) for x in after]
    after = [re.sub(rf"(?<![.>\w]){v} (!= nullptr &&|== nullptr \|\|) {v} ([!=]=) {e}(?=[ );])",
                    lambda m: f"{nm} {m[2]} {end}" if m[1][0] == m[2][0] else m[0], x) for x in after]
    given = member_given(after, nm, end)
    test = re.compile(rf"(?<![.>\w]){re.escape(nm)} ([!=]=) {re.escape(end)}(?=[ );])")
    k = next((k for k, x in enumerate(after) if test.search(x)), None)
    use = re.compile(rf"(?<![.>\w]){re.escape(nm)}\b(?!\()")
    if given is not None:
        after, head, nm, item = given
        return with_reads(before, inner, after, (head, nm, item), it, init, end)
    if k is None or any(use.search(x) for x in after[:k]) or any(test.search(x) for x in after[k + 1:]):
        return None
    after = [*after[:k], test.sub(rf"{nm} \1 nullptr", after[k]), *after[k + 1:]]
    after = [re.sub(rf"\breinterpret_cast<u8\*>\({re.escape(nm)}\) \+ 0x([0-9a-f]+)\b", rf"reinterpret_cast<u8*>(&{nm}->field_\1)", x) for x in after]
    found = {x[1] for i, y in enumerate(after) if i != k for x in re.finditer(rf"(?<![.>\w]){re.escape(nm)}(?:->(\w+))?\b", y)}
    if not found and (key := [int(x, 16) for y in inner for x in re.findall(r"\bit\.item->field_([0-9a-f]+)\b", y)]):
        found = {f"field_{o:x}" for o in sorted(o for o in fields if o > max(key))[:1]}
    head, item = f"{ty}*", "it.item"
    if len(found) == 1 and None not in found and len(use.findall(after[k])) == 1 and (member := found.pop()) != "field_0":
        head, item = "auto*", f"&it.item->{member}"
        whole = rf"(?<![.>\w]){re.escape(nm)}->{member}\b"
        after = [re.sub(whole + r"\.", nm + "->", x) for x in after]
        after = [re.sub("&" + whole + r"(?!\[|->)", nm, x) for x in after]
        after = [re.sub(whole + r"(?=\[|->)", f"(*{nm})", x) for x in after]
        after = [re.sub(whole, f"*{nm}", x) for x in after]
    return with_reads(before, inner, after, (head, nm, item), it, init, end)


def member_given(after, nm, end):
    """Where the lines `after` a search make a pointer to a member of what was found, or null, and test nothing but that:
    (the lines without that, the pointer's type and name, what it is of the iterator's item), else None."""
    same = {end: None}
    v = re.escape(nm)
    for k, x in enumerate(after):
        if d := re.fullmatch(rf" *[\w:<>]+\* (\w+) = {re.escape(end)};", x):
            same[d[1]] = k
            continue
        ends = "|".join(map(re.escape, same))
        d = re.fullmatch(rf" *([\w:<>]+\*) (\w+) = {v} == (?:{ends}) \? nullptr : (.*\b{v}->field_\w+\)?);", x)
        if d is None:
            if re.search(rf"(?<![.>\w]){v}\b", x):
                return None
            continue
        test = re.compile(rf"(?<![.>\w])(?:{v} ([!=]=) (?:{ends})|(?:{ends}) ([!=]=) {v})(?=[ );])")
        rest = [test.sub(lambda e, d=d: f"{d[2]} {e[1] or e[2]} nullptr", y) for y in after[k + 1:]]
        if any(re.search(rf"(?<![.>\w]){v}\b", y) for y in rest):
            return None
        gone = {i for n, i in same.items() if i is not None and not any(re.search(rf"\b{n}\b", y) for y in (*after[i + 1:k], *rest))}
        return [*(y for i, y in enumerate(after[:k]) if i not in gone), *rest], d[1], d[2], re.sub(rf"\b{v}->", "(*it).", d[3])
    return None


def with_reads(before, inner, after, made, it, init, end):
    """`existing`'s lines: `made` is the type and the name of what is given back, and its text."""
    head, nm, item = made
    names, i = {}, len(before)
    while i and (d := re.fullmatch(r" *(?!return\b)[\w:<>, ]+?[ *&]+(\w+) = ([^;]*);", before[i - 1])) and not re.search(r"\w\(|[-+=]=|\+\+|--", re.sub(CASTS, "", d[2])):
        i -= 1
        names[d[1]] = d[2]

    def read(x):
        for _ in range(4):
            y = re.sub(r"(?<![.>\w])[a-z]\w*\b(?!\()", lambda n: names[n[0]] if re.fullmatch(r"\w+|[\w.>\[\]-]+|&[\w.>\[\]-]+", names.get(n[0], "?")) else n[0], x)
            if y == x:
                break
            x = re.sub(r"&&(?=\w)", "&", y)
        return x
    start, end, ind = read(init), read(end), re.match(" *", inner[0])[0]
    lines = [f"{head} {nm} = [&] {{", f"    {it} it = [&] {{", f"        {it} it = {{{start}}};", f"        while (it != {it}{{{end}}}) {{",
             *(f"        {x[len(ind):]}" for x in inner[1:]), "        return it;", "    }();",
             f"    return it != {it}{{{end}}} ? {item} : nullptr;", "}();"]
    left = "\n".join([*lines, *after])
    kept = []
    for x in before[i:][::-1]:
        n = re.search(r"(\w+) = ", x)[1]
        if re.search(rf"(?<![.>\w]){n}\b", left):
            kept.append(x)
            left += x
    return [*before[:i], *kept[::-1]], lines, after


def number(z, v):
    """The literal of a member's first value, and its type."""
    if z == 4 and 0x38000000 <= v & 0x7FFFFFFF < 0x4B000000 and v & 0xFFF == 0:
        f = struct.unpack("<f", struct.pack("<I", v))[0]
        return "f32", re.sub(r"$", "f", repr(f))
    return f"u{8 * z}", str(v) if v < 10 else hex(v)


POLICY = ("Unk_3045e0(", "Unk_3047c0(")
POOL_NAMES = tuple(f"Unk_{x:x}" for x in POOLS)


class Items:
    """What emit.py's `Emitter` writes for the calls."""

    def added_items(self):
        """The arrays among the members, and the members of their items, as far as only the loop that moves them tells them."""
        self.item_classes = {}
        calls = [(c, self.shape.adds_last[c.n], self.shape.callres(c)) for c in self.vals_of_calls()]
        for c, _, res in calls:         # one type for the items added and those in the array
            x, off = self.shape.based(c.a[0])
            if self.node(x).st is None:
                continue
            if res and (t := self.struct(x).fields.get((off, 8))) is not None and self.find(t).st is not None:
                self.sunion(self.struct(res[0]), self.find(t).st)
        for _, made, res in calls:
            if res:
                self.added_item(self.struct(res[0]), made)
        for c, made, res in calls:
            x, off = self.shape.based(c.a[0])
            if not res or off <= 0 or off % 8 or self.node(x).st is None:
                continue
            s = self.struct(x)
            if s.named and self.is_known(s.named) or s.scalar or s.ref or s.fold or s.rings or s.stride and off + 0x10 > s.stride \
                    or any(o != off and abs(o - off) < 0x10 for o in s.grown) or any(off < o < off + 0x10 for o in (*s.sub, *s.vt)) \
                    or any((o - off, z) not in ((0, 8), (8, 4), (12, 4)) for o, z in s.fields if o < off + 0x10 and o + z > off):
                continue
            t = self.find(self.field_of(s, off, 8))
            t.ptr = True
            if t.st is None:
                t.st = self.struct(res[0])
            if self.sfind(t.st) is self.struct(res[0]):
                s.grown.setdefault(off, (made, res[0]))

    def added_item(self, s, made):
        if s.named or s.virt or s.vt or s.ref or s.stride not in (None, made.size) or any(o < 0 or o + z > made.size for o, z in s.fields):
            raise LiftError(f"items of another class {s.named} {s.virt} {sorted(s.vt)} {s.ref} {s.stride} {made.size} {sorted(s.fields)}")
        for o, z in made.cuts():
            if not any(o < a + n and a < o + z for a, n in s.fields):
                self.field_of(s, o, z)
        if made.sets or len(s.fields) != 1 or (0, made.size) not in s.fields:
            s.stride = made.size
            self.item_classes[id(s)] = s, made
        elif made.size == 8 and not (t := self.find(s.fields[0, 8])).fp:
            t.ptr = True            # numbers would be another type to clang than the array's pointer to its items

    def array_type(self, s, off):
        made, item = s.grown[off]
        self.grows = True
        return made.type(self.vtype(item)[:-1])

    def vals_of_calls(self):
        return [v for v in self.shape.all if v.op == "call" and v.n in self.shape.adds_last]

    def added_last(self, c):
        """The call that adds an item."""
        made = self.shape.adds_last[c.n]
        res = self.shape.callres(c)
        ty = self.vtype(res[0]) if res else "void*"
        item = ty[:-1]
        if not res:
            item = f"Unk_{self.f.addr - self.env.base:x}_Item{len(self.item_texts) or ''}"
            self.item_texts[item] = f"struct {item} {{ u8 _0[{made.size:#x}]; }};"
        self.grows = True
        e = self.p(self.cast(self.ex(c.a[0], "void*"), made.type(item) + "*"), 16)
        return through(e) + "AddLast()", 16, item + "*"

    def reserved_room(self, c):
        """The call that makes room for items."""
        made, (x, off) = self.shape.reserves[c.n], self.shape.based(c.a[0])
        e = self.ex(c.a[0], "void*")
        for v in self.vals_of_calls():      # the array that items are added to
            if (y := self.shape.based(v.a[0]))[1] == off and self.node(y[0]).st is not None and self.node(x).st is not None \
                    and self.struct(y[0]) is self.struct(x) and (res := self.shape.callres(v)) and self.shape.adds_last[v.n].size == made.size:
                ty = self.shape.adds_last[v.n].type(self.vtype(res[0])[:-1])
                break
        else:
            item = f"Unk_{self.f.addr - self.env.base:x}_Item{len(self.item_texts) or ''}"
            self.item_texts[item] = f"struct {item} {{ u8 _0[{made.size:#x}]; }};"
            ty = made.type(item)
        self.grows = True
        return f"{through(self.p(self.cast(e, ty + '*'), 16))}Reserve({self.ex(c.a[1], 'u32')[0]})", 16, "u32"

    def item_methods(self, d):
        """The constructor and operator= that the loop shows, in the items' classes."""
        for s, made in self.item_classes.values():
            nm = self.sname(self.sfind(s))
            if (x := d.structs.get(nm)) is None:
                raise LiftError("items without a class")
            known, first = made.bytes(), []
            for o, (z, text) in sorted(x.items.items()):
                ty, field = text.rsplit(" ", 1)
                if z not in (1, 2, 4, 8) or not all(o + i in known for i in range(z)):
                    continue
                v = sum(known[o + i] << 8 * i for i in range(z))
                t, n = number(z, v)
                if t == "f32" and ty == "u32":
                    ty = t
                    x.items[o] = z, f"{ty} {field}"
                first.append(f"{field}({value(ty, n, v)})")
            if first:
                x.methods[f"{nm}()"] = f"{nm}() : {', '.join(first)} {{}}"
            if not made.whole():
                order = [o for o, _ in made.moves]
                fields = sorted((next((k for k, (a, b) in enumerate(made.moves) if a <= o < a + b), len(order)), o, t.rsplit(" ", 1)[1])
                                for o, (_, t) in x.items.items())
                x.methods[f"operator=(const {nm}&)"] = f"{nm}& operator=(const {nm}& other) {{ {' '.join(f'{f} = other.{f};' for _, _, f in fields)} return *this; }}"
        if self.grows:
            d.includes.add(HEADER)
            d.raw |= self.item_texts
            for k in [k for k in d.ext if k.startswith(POLICY) or k in POOL_NAMES]:
                del d.ext[k]


def through(e):
    """What a member is named with behind the pointer e."""
    return e[2:-1] + "." if e.startswith("(&") and "(" not in e[1:] else e + "->"


def value(ty, text, v):
    """The value of a member with the type ty."""
    if ty.endswith("*"):
        return "nullptr" if not v else f"reinterpret_cast<{ty}>({text})"
    if ty == "bool" and v < 2:
        return "true" if v else "false"
    if ty in ("f32", "f64") and not text.endswith("f"):
        size = "<fI" if ty == "f32" else "<dQ"
        x = struct.unpack(size[0] + size[1], struct.pack(size[0] + size[2], v))[0]
        return repr(x) + "f" * (ty == "f32")
    return text
