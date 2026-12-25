"""A stack slot that clang gave to several objects whose scopes don't meet, as that many objects."""
from __future__ import annotations

from .ir import Val

SCOPE = "Unk_65da00_Scope"
WRITES = ("store", "clear", "copy16")


class Slots:
    """A part of shape.py's `Shaper`."""

    whole = 0                   # the size of the objects made, where it's known
    beginning: set = set()      # the stores that begin an object though another store's is there

    def relive(self, cls, size):
        """Objects of the class `cls` that share their slot with others: each builder begins an object,
        and so does the first plain store after one. What reads the slot belongs to the objects that
        reach it, which are then one."""
        starts = set()
        for v in (v for b in self.f.blocks for v in b.ops):
            if (t := self.builder(v)) is not None:
                starts |= {self.frame(t[0])} if t[1] == cls else set()
            if (cal := self.callee_of(v)) is not None and v.op == "call":     # a call's result is of the class of what takes it
                member = cal.cls is not None and not cal.static
                if member and cal.cls == cls and v.a:
                    starts.add(self.frame(v.a[0]))
                starts |= {self.frame(x) for x, p in zip(v.a[member:], cal.params) if p in (f"const {cls}&", f"{cls}&", f"{cls}&&")}
                if cal.ret == cls and v.sret is not None:
                    starts.add(self.frame(v.sret))
        for at in sorted(x for x in starts if x is not None):
            self.relive_slot(at, size)

    def results_apart(self):
        """Slots that several calls return an object in, one after the other: an object for each call. Slots of references,
        strings and hashed names have their own ways."""
        built, taken = {}, set()
        for b in self.f.blocks:
            for v in b.ops:
                if v.op == "call" and v.sret is not None and (at := self.frame(v.sret)) is not None:
                    built[at] = built.get(at, 0) + 1
                if v.op == "call":
                    taken |= {f for x in (*v.a, v.sret) if x is not None and (f := self.frame(x)) is not None}
        for at in sorted(at for at, n in built.items() if n > 1 and at not in self.slots and at not in self.labelled):
            local = next((x for x in self.f.vals() if x.op == "local" and x.imm[0] == at), None)
            if local is None or local.n in self.strings or local.n in self.hashed_objects or local.n in self.renewed:
                continue
            size = min(min((f for f in taken if f > at), default=at + 8) - at, 0x40)
            self.beginning, self.whole = self.beginnings(at, size), size
            self.relive_slot(at, size)
            self.beginning, self.whole = set(), 0
            self.regains = True

    def regained(self):
        """Slots that a heap's scope (SCOPE) has after another object: `heap->`, which is a pointer with a scope
        8 bytes on, or a text (0x18 bytes). They're objects of their own, as their lives don't meet."""
        ours, other = {}, set()
        for b in self.f.blocks:
            for v in b.ops:
                cal = self.env.callee(v.imm) if v.op == "call" and not v.snap and v.imm is not None and v.a else None
                mine = cal is not None and cal.cls == SCOPE and cal.kind in ("ctor", "dtor")
                for k, x in enumerate(v.a):
                    if (at := self.frame(x)) is None:
                        continue
                    if mine and not k:
                        ours.setdefault(at, set()).add(cal.kind)
                    else:
                        other.add(at)
        for at in sorted(ours):
            if len(ours[at]) == 2 and at in other:
                self.relive_slot(at, 0x10 if at + 8 in ours else 0x18)
                self.regains = True

    def blocks_of(self, tree, outside=frozenset()):
        """The tree with each of the objects that have one slot in a block that ends with its last use:
        only then may clang give its slot to another one. Those `outside` are used around the tree too."""
        out, shared = list(tree), set(outside)
        places: dict = {}
        for x in self.all:
            if x.op == "local":
                places.setdefault(x.imm[0], []).append(x)
        for xs in places.values():
            for at in xs:
                if len(xs) < 2 and at.n not in self.renewed or at.n in self.scoped or self.o["lived"] and self.is_key(at):
                    continue
                if at.n in outside:
                    continue
                used = self.used_in(out, at)
                if len(used) > 1 or used and self.used_around(out[used[0]], at):
                    shared.add(at.n)
                if len(used) < 2 or used[-1] == len(out) - 1:
                    continue
                if at.n in self.renewed:
                    if out[used[0]][0] not in ("store", "call", "clear"):
                        continue
                elif out[used[0]][0] != "call" or not any(self.used_in(out[used[-1] + 1:], x) for x in xs if x is not at):
                    continue            # what stores begin may be the rest of a larger object, and the last one needs no block
                i, j = used[0], used[-1] + 1
                out[i:j] = [("scope", out[i:j])]
        return [tuple(self.blocks_of(y, shared) if isinstance(y, list) and all(isinstance(z, tuple) and z and isinstance(
            z[0], str) for z in y) else y for y in s) if s[0] in ("if", "switch", "loop", "while", "dowhile", "scope") else s for s in out]

    def is_key(self, at) -> bool:
        """Whether it's a key, which keys.py writes where it's passed."""
        return any(v.op in ("call", "made") and (cal := self.callee_of(v)) is not None and any(
            p == "const Unk_112dd40&" and self.resolve(x) is at for x, p in zip(v.a[cal.cls is not None and not cal.static:], cal.params)) for v in self.all)

    def used_around(self, s, at) -> bool:
        """Whether more than one of the lists in the statement s use the object `at`, or what's around them."""
        lists = [y for y in s if isinstance(y, list)]
        return len([y for y in lists if self.used_in(y, at)]) != 1 or self.mentions([tuple([] if isinstance(y, list) else y for y in s)], at)

    def used_in(self, stmts, at):
        """Which of the statements use the object `at`, as a call's result too."""
        def inlined(x, depth=0):
            """Whether an operand reads it: a call whose result is written where it's used is part of the statement."""
            return x is at or depth < 16 and x.op != "phi" and (x.n not in self.mat or x.op == "call") and any(
                inlined(y, depth + 1) for y in x.a if y is not None and (y.op != "call" or x.op == "callres"))

        def walk(x):
            return inlined(x) if isinstance(x, Val) and x.op != "call" and x.n not in self.mat else isinstance(x, (list, tuple)) and any(map(walk, x))
        return [i for i, s in enumerate(stmts) if self.mentions([s], at) or s[0] == "call" and isinstance(s[1], Val)
                and s[1].sret is not None and self.resolve(s[1].sret) is at or self.o["lived"] and walk(s[2] if s[0] == "set" else s[1:])]

    def started(self, v):
        """What the effect v builds, by a constructor too: (its address, its class or None), None for others."""
        if (t := self.builder(v)) is not None:
            return t
        cal = self.env.callee(v.imm) if v.op == "call" and not v.snap and v.imm is not None else None
        return (self.resolve(v.a[0]), cal.cls) if cal is not None and cal.kind == "ctor" and v.a else None

    def within(self, v, at, size):
        """What v is relative to the slot, None for another value."""
        f = self.frame(v) if v is not None else None
        return f - at if f is not None and at <= f < at + size else None

    def touch(self, b, state, at, size, group=None, owner=None, rep=None):
        """What reaches the end of b from `state`: {(the effect that began an object, whether it's a plain
        store)}. With `group`, what reads the slot is noted."""
        for v in b.ops:
            here = [x for x in (*v.a, v.sret) if self.within(x, at, size) is not None]
            if not here:
                continue
            t = self.started(v)
            into = self.within(t[0], at, size) if t is not None else None
            plain = v.op in WRITES and self.within(v.a[0], at, size) is not None and (
                not any(k for _, k in state) or v.n in self.beginning)
            if group is not None:
                if (into != 0 or len(here) > 1) and not plain and state:
                    for n, _ in state:
                        group[rep(n)] = rep(next(iter(state))[0])
                    owner[v.n] = next(iter(state))[0]
                if into == 0 or plain:
                    group.setdefault(v.n, v.n)
            if into == 0 or plain:
                state = frozenset({(v.n, plain)})
        return state

    def beginnings(self, at, size):
        """The first store of each run that writes all of the slot that stores ever write: an object of its own, even
        where a store wrote the last one."""
        runs = []
        for b in self.f.blocks:
            run = None
            for v in b.ops:
                if v.op == "store" and len(v.a) == 2 and (k := self.within(v.a[0], at, size)) is not None \
                        and self.within(v.a[1], at, size) is None:
                    if run is None:
                        runs.append(run := (v.n, set()))
                    run[1].add(k + v.imm[0])
                elif any(self.within(x, at, size) is not None for x in (*v.a, v.sret)):
                    run = None
        every = set().union(*(ks for _, ks in runs)) if runs else set()
        return {n for n, ks in runs if ks == every}

    def reaching(self, at, size):
        into, outs, work = {self.f.entry: frozenset()}, {}, [self.f.entry]
        while work:
            b = work.pop()
            outs[b] = self.touch(b, into[b], at, size)
            for s in b.succ:
                if s not in into or not outs[b] <= into[s]:
                    into[s] = into.get(s, frozenset()) | outs[b]
                    work.append(s)
        return into, outs

    def merged(self, b, outs, at, size):
        """Whether b reads the slot, which holds one of several objects there: clang merged what each
        path does with its own."""
        states = [outs[p] for p in b.pred if p in outs]
        if len(states) < 2 or len(b.ops) > 24 or b.term[0] not in ("goto", "cond", "ret") or not all(states) or all(
                x & y for x in states for y in states) or any(self.dominates(b, p) for p in b.pred):
            return False
        seen, work = set(), [b]
        while work:
            x = work.pop()
            if x in seen:
                continue
            seen.add(x)
            for v in x.ops:
                t = self.started(v)
                if any(self.within(y, at, size) is not None for y in (v.a if t is None or v.sret is not None else v.a[1:])):
                    return v.op not in WRITES or any(k for s in states for _, k in s)
                if t is not None and self.within(t[0], at, size) == 0:
                    break
            else:
                work += x.succ
        return False

    def relive_slot(self, at, size):
        ops = {v.n for b in self.f.blocks for v in b.ops}
        for v in self.f.vals():
            if v.n not in ops and v.op not in ("copy", "callres") and self.within(v, at, size) is None and any(
                    self.within(x, at, size) is not None for x in v.a if x is not None):
                return              # an address that's more than an operand
        for _ in range(24):
            into, outs = self.reaching(at, size)
            b = next((b for b in self.f.blocks if self.merged(b, outs, at, size)), None)
            if b is None or not self.unmerge(b):
                break
        group, owner = {n: n for state in outs.values() for n, _ in state}, {}

        def rep(n):
            while group[n] != n:
                n = group[n]
            return n
        for b in self.f.blocks:
            self.touch(b, into.get(b, frozenset()), at, size, group, owner, rep)
        fresh = {}
        for b in self.f.blocks:
            for v in b.ops:
                def mine(x, n, b=b):
                    k = self.within(x, at, size) if x is not None else None
                    if k is None or n is None:
                        return x
                    o = fresh.get(rep(n))
                    if o is None:
                        o = fresh[rep(n)] = Val("local", (), 8, (at, max(8, self.whole)), blk=self.f.entry)
                        self.renewed.add(o.n)
                    if not k and (y := self.resolve(x)).n in self.strings:      # a string is one still
                        self.strings[o.n] = self.strings[y.n]
                    return Val("add", [o, Val("const", (), 8, k)], 8, blk=b) if k else o
                new, old = v.n if v.n in group else None, owner.get(v.n)
                to = self.started(v)
                if v.sret is not None:
                    v.sret = mine(v.sret, new)
                    v.a = [mine(x, old) for x in v.a]
                elif to is not None or v.op in WRITES:
                    v.a = [mine(x, old if i or new is None else new) for i, x in enumerate(v.a)]
                else:
                    v.a = [mine(x, old) for x in v.a]
