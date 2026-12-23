"""A value looked up by its key in a block of memory that holds a count, the keys and then the values:

    count  key[count]  (up to a multiple of 4)  value[count]

An inlined search returns null where there's no block and where no key is the one looked for, and clang sends these ways
past the test of the result. `Bundles` (a part of shape.py's `Shaper`) makes the search one call again."""
from __future__ import annotations

import copy
import re

from .ir import Val

FIND = """template <typename Key, typename Value, typename Id>
inline Value* Unk_FindInBundle(void* bundle, Id id) {
    if (bundle != nullptr) {
        Key* keys = static_cast<Key*>(bundle) + 1;
        u32 count = *static_cast<Key*>(bundle);
        Value* values = reinterpret_cast<Value*>(static_cast<u8*>(bundle) + ((count * sizeof(Key) + sizeof(Key) + 3) & ~3));
        u32 i = 0;
        do {
            if (keys[i] == id) {
                return &values[i];
            }
        } while (++i < count);
    }
    return nullptr;
}"""


class Bundles:
    def bundles(self):
        done = False
        for h in list(self.f.blocks):
            if h in self.f.blocks and (way := self.bundle_loop(h)) is not None:
                done |= self.bundle_call(h, *way)
        if done:
            self.unreachable()
            self.order()

    def bundle_loop(self, h):
        """For the loop h: (the pointer to the bundle, the key looked for, a key's size, a value's, the values' phi, the edges
        that end the search: with no bundle, with the value, with none of the keys; the block that tests the bundle)."""
        if len(h.pred) != 2 or h.term[0] != "cond" or len(h.ops) != 1 or h.succ[0] is h.succ[1]:
            return None
        key, t = h.ops[0], self.resolve(h.term[1])
        if key.op != "load" or key.imm[1] not in (1, 2) or t.op != "cond" or t.imm not in (("eq", "sub"), ("ne", "sub")):
            return None
        a, b = map(self.resolve, t.a)
        if self.bare_of(a) is not key:
            a, b = b, a
        f, m = h.succ if t.imm[0] == "eq" else h.succ[::-1]
        if self.bare_of(a) is not key or m not in h.pred or m.ops or m.phis or m.term[0] != "cond" or len(m.pred) != 1 or m.succ[0] is m.succ[1]:
            return None
        back = h.pred.index(m)
        size, first = key.imm[1], h.pred[1 - back]
        steps = {}
        for v in h.phis:
            if (s := self.array_stepped(v, h, m)) is not None:
                steps[v] = s
            elif self.used(v):
                return None
        i = next((v for v in steps if self.zero(steps[v][0]) and steps[v][1] == 1), None)
        p = next((v for v in steps if v is not i and self.used(v)), None)
        if i is None or p is None or first.term[0] != "goto" or first.phis or len(first.pred) != 1 or len(first.ops) != 1:
            return None
        n = first.ops[0]
        if n.op != "load" or n.imm[:2] != (0, size) or not self.bundle_count(m, h, i, n):
            return None
        base = self.resolve(n.a[0])
        if not self.bundle_key(key, base, i, size) or not self.bundle_values(steps[p][0], base, n, size) or steps[p][1] <= 0:
            return None
        g = first.pred[0]
        t = self.resolve(g.term[1]) if g.term[0] == "cond" else None
        if t is None or t.op != "cond" or t.imm not in (("eq", "sub"), ("ne", "sub")) or not self.zero(t.a[1]) or self.resolve(t.a[0]) is not base:
            return None
        none = g.succ[g.succ[0] is first]
        if none is first or (g.succ[0] is first) != (t.imm[0] == "ne"):
            return None
        return base, b, size, steps[p][1], p, [(g, none), (h, f), (m, m.succ[m.succ[0] is h])], g

    def bundle_count(self, m, h, i, n):
        """Whether m goes on while the next index is below the count."""
        c = self.resolve(m.term[1])
        if c.op != "cond" or c.imm not in (("lo", "sub"), ("hs", "sub")) or (c.imm[0] == "lo") != (m.succ[0] is h):
            return False
        a, b = map(self.bare_of, c.a)
        return b is n and self.resolve(i.a[h.pred.index(m)]) is a

    def bundle_key(self, key, base, i, size):
        """Whether `key` is read at the index i behind the count."""
        parts, scale = [self.resolve(v) for v in key.a], 0
        off = key.imm[0]
        if len(parts) == 1:
            v = parts[0]
            if v.op != "add":
                return False
            parts = [self.resolve(x) for x in v.a]
        at, x = self.based(parts[0])
        off += x
        x = parts[1]
        if x.op == "shl" and self.resolve(x.a[1]).op == "const":
            x, scale = self.resolve(x.a[0]), self.resolve(x.a[1]).imm
        return at is base and off == size and x is i and 1 << scale == size

    def bundle_values(self, v, base, n, size):
        """Whether v is where the values start."""
        v = self.resolve(v)
        if v.op != "add" or base not in (parts := [self.resolve(x) for x in v.a]):
            return False
        v = parts[parts[0] is base]
        while v.op == "zext":
            v = self.resolve(v.a[0])
        if v.op != "and" or (k := self.resolve(v.a[1])).op != "const" or k.imm & 3 or k.imm & 0xFF != 0xFC:
            return False
        v = self.resolve(v.a[0])
        while v.op in ("zext", "trunc"):
            v = self.resolve(v.a[0])
        if v.op != "add" or (k := self.resolve(v.a[1])).op != "const" or k.imm != size + 3:
            return False
        m, x = self.array_times(v.a[0])
        return m == size and self.bare_of(x) is n

    def bundle_edge(self, x, s):
        """The edge without the empty blocks after it."""
        while s.term[0] == "goto" and not s.ops and not s.phis and len(s.pred) == 1 and s.succ[0] is not s:
            x, s = s, s.succ[0]
        return x, s

    def bundle_call(self, h, base, key, size, step, p, edges, g):
        edges = [self.bundle_edge(*e) for e in edges]
        (x, j), rest = edges[1], [edges[0], edges[2]]
        k = j.pred.index(x)
        null = lambda v: self.zero(v) or self.resolve(v) is base  # noqa: E731
        t = self.resolve(j.term[1]) if j.term[0] == "cond" else None
        through = None
        if t is not None and t.op == "cond" and t.imm in (("eq", "sub"), ("ne", "sub")) and self.zero(t.a[1]) and not j.ops:
            q = self.resolve(t.a[0])
            if q is p or q.op == "phi" and q.blk is j and self.resolve(q.a[k]) is p:
                through = self.bundle_edge(j, j.succ[t.imm[0] == "ne"])
        drop = []
        for y, s in rest:
            if s is j:
                i = j.pred.index(y)
                if any(self.used(v) and not (null(v.a[i]) if self.resolve(v.a[k]) is p else self.equal(v.a[i], v.a[k])) for v in j.phis):
                    return False
            elif through is None or len(j.pred) != 1 + sum(e[1] is j for e in rest) or not self.bundle_same(through, (y, s), p, base):
                return False
            drop.append((y, s))
        r = Val("hash", [base, key], 8, ("bundle", size, step), blk=g)
        r.n, r.pc = p.n, h.ops[0].pc
        for y, s in drop:
            i = s.pred.index(y)
            del s.pred[i]
            for v in s.phis:
                del v.a[i]
            y.succ = [z for z in y.succ if z is not s]
        j.pred[j.pred.index(x)] = g
        g.ops.append(r)
        g.term, g.succ = ("goto",), [j]
        p.op, p.a = "copy", [r]
        return True

    def bundle_same(self, one, two, p, base):
        """Whether both ways lead to the same with the same values, where p is null on the first one."""
        (x, s), (y, t) = one, two
        if s is not t:
            return self.one_way([one, two])
        i, k = s.pred.index(x), s.pred.index(y)

        def null(v):
            v = self.resolve(v)
            if v.op == "phi" and v.blk is x:
                v = next((z for z in map(self.resolve, v.a) if z is p), v)
            return self.zero(v) or v is p or v is base
        return all(self.equal(v.a[i], v.a[k]) or null(v.a[i]) and null(v.a[k]) or not self.used(v) for v in s.phis)


GET = """template <typename Key, typename Value, typename Bundle, typename Id>
inline Value Unk_GetFromBundle(Bundle* const& bundle, Id id, Value other) {
    Value* found = Unk_FindInBundle<Key, Value>(bundle, id);
    return *(found == nullptr ? &other : found);
}"""
LOCAL = re.compile(r"^( *)(\w+) (l\d+);\n\1\3 = ([^\n]*);\n((?:\1[^ \n{}][^\n{}]*;\n)*?)"
                   r"\1\2\* (\w+) = Unk_FindInBundle<(\w+), \2>\(([^\n]*)\);\n", re.M)


def with_defaults(decls, text):
    """(the declarations, the text) where a value that's a local, or the one found, is what one function gives, or None:
    the local's life ends with it, so that a call at the end is a jump."""
    done = False
    for m in reversed(list(LOCAL.finditer(text))):
        ind, ty, nm, value, between, p, key, args = m.groups()
        rest = text[m.end():]
        pick = f"*({p} == nullptr ? &{nm} : {p})"
        if rest.count(pick) != 1 or len(re.findall(rf"\b{nm}\b", between + rest)) != 1 or len(re.findall(rf"\b{p}\b", rest)) != 2:
            continue
        text = text[:m.start()] + between + rest.replace(pick, f"Unk_GetFromBundle<{key}, {ty}>({args}, {value})")
        done = True
    if not done:
        return None
    decls = copy.copy(decls)
    decls.raw = {**decls.raw, "Unk_GetFromBundle": GET}
    return decls, text
