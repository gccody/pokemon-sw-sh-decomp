"""The step from one node of a std::map or std::set to the next, which libc++ inlines (`__tree_next_iter`):

    if (x->right != nullptr) { x = x->right; while (x->left != nullptr) x = x->left; return x; }
    while (x != x->parent->left) x = x->parent;
    return x->parent;

clang writes the second loop with a pointer to the parent member, `ldr x8, [x9, #0x10]!`, which no loop over
nodes of the lifter's own gives. Written as the call, it's one value."""
from __future__ import annotations

from .ir import Val

LEFT, RIGHT, PARENT = 0, 8, 0x10


class Successors:
    """A part of shape.py's `Shaper`."""

    def successors(self):
        """Each step to the next node as one effect: `treenext`, of the node."""
        done = False
        for b in list(self.f.blocks):
            if b in self.f.blocks and b.term[0] == "cond" and self.successor(b):
                done = True
        if done:
            self.unreachable()
            self.order()

    def node_of(self, v, off):
        """The node whose pointer at `off` v is."""
        v = self.resolve(v)
        if v.op != "load" or v.imm[1] != 8:
            return None
        x, k = self.based(v.a[0], v.imm[0])
        return x if k == off else None

    def beyond_empty(self, b, s):
        """(the block with s's phis, its predecessor) through a block that does nothing."""
        while not s.ops and not s.phis and s.term[0] == "goto" and len(s.pred) == 1:
            b, s = s, s.succ[0]
        return s, b

    def successor(self, a) -> bool:
        t = self.zero_test(a)
        if t is None:
            return False
        right, up, down = t
        x = self.node_of(right, RIGHT)
        if x is None or right.blk is not a or right not in a.ops or up.pred != [a] or down.pred.count(a) != 1:
            return False
        # down to the left as far as there is something
        t = self.zero_test(down)
        if t is None or down.succ.count(down) != 1 or len(down.pred) != 2 or t[2] is not down or [v.op for v in down.ops] != ["load"]:
            return False
        p = self.resolve(self.node_of(t[0], LEFT))
        if t[0] is not down.ops[0] or p is None or p.op != "phi" or p.blk is not down \
                or {self.resolve(v) for v in p.a} != {right, t[0]}:
            return False
        end, e0 = self.beyond_empty(down, t[1])
        # up as long as it's the right child
        t = self.compared_pair(up)
        if t is None or [v.op for v in up.ops] != ["load", "load"]:
            return False
        par, left = up.ops
        if self.node_of(par, PARENT) is not x or self.node_of(left, LEFT) is not par or {*t[0]} != {left, x}:
            return False
        z, e1 = self.beyond_empty(up, t[1])
        loop = t[2]
        t = self.compared_pair(loop)
        if z is not end or t is None or t[2] is not loop or [v.op for v in loop.ops] != ["load"] * 3 or {*loop.pred} != {up, loop}:
            return False
        c, d, e = loop.ops
        q = self.resolve(c.a[0])
        if c.imm[:2] != (0, 8) or q.op != "phi" or q.blk is not loop or self.based(q.a[loop.pred.index(up)]) != (x, PARENT) \
                or self.based(q.a[loop.pred.index(loop)]) != (c, PARENT) or self.node_of(d, PARENT) is not c \
                or self.node_of(e, LEFT) is not d or {*t[0]} != {e, c}:
            return False
        z, e2 = self.beyond_empty(loop, t[1])
        if z is not end or len({e0, e1, e2}) != 3 or a in end.pred:
            return False
        ks = [end.pred.index(b) for b in (e0, e1, e2)]
        got = [p, par, d]
        for r in end.phis:
            vals = [self.resolve(r.a[k]) for k in ks]
            if vals != got and any(v is not vals[0] and not (v.op == vals[0].op == "const" and v.imm == vals[0].imm) for v in vals) and self.used(r):
                return False
        inside = {right, *up.ops, *down.ops, *loop.ops, p, q}
        gone = {a, up, down, loop, e0, e1, e2}
        if any(v.blk not in gone and any(self.resolve(o) in inside for o in v.a) for v in self.f.vals() if v.op != "phi"):
            return False
        n = Val("treenext", [x], 8, None, blk=a)
        n.n, n.pc = right.n, right.pc
        a.ops[a.ops.index(right)] = n
        for r in end.phis:
            same = [self.resolve(r.a[k]) for k in ks] == got
            r.a[ks[0]] = n if same else r.a[ks[0]]
            r.a = [v for k, v in enumerate(r.a) if k not in ks[1:]]
        end.pred[ks[0]] = a
        end.pred = [b for k, b in enumerate(end.pred) if k not in ks[1:]]
        a.term, a.succ = ("goto",), [end]
        self.f.blocks = [b for b in self.f.blocks if b is a or b not in gone]
        return True

    def compared_pair(self, b):
        """(the two values b compares, where it goes when they're the same, where otherwise)."""
        t = self.resolve(b.term[1]) if b.term[0] == "cond" else None
        if t is None or t.op != "cond" or t.imm[1] != "sub" or t.imm[0] not in ("eq", "ne"):
            return None
        return [self.resolve(v) for v in t.a], *(b.succ if t.imm[0] == "eq" else b.succ[::-1])
