"""Stack slots that hold a different object in each arm of a condition.

`if (c) f(K, 0.0f); else f(K, 1.0f);` with a parameter `const u64&` builds one temporary
in each arm, and clang gives both one slot. Written as one variable around the `if`, the
store that both arms have in common moves above it.
"""
from __future__ import annotations

from .ir import Val

WIDTHS = {"u8": 1, "s8": 1, "bool": 1, "u16": 2, "s16": 2, "u32": 4, "s32": 4, "f32": 4, "u64": 8, "s64": 8, "f64": 8}


def rvalues(shape):
    """`x = K; f(&x)` of a function that takes a `const u64&`, where nothing else reads x: `f(K)`."""
    where = {v.n: (b, i) for b in shape.f.blocks for i, v in enumerate(b.ops)}
    real, gone = shape.resolve, set()
    ends = [y for b in shape.f.blocks for y in b.term[1:] if isinstance(y, Val)]
    for loc in [v for v in shape.all if v.op == "local"]:
        users = [v for v in shape.all if any(real(x) is loc for x in v.a) or v.sret is loc]
        if not users or any(v.n not in where or v.op not in ("store", "call") for v in users) or loc in ends:
            continue
        users.sort(key=lambda v: (where[v.n][0].addr, where[v.n][1]))
        pairs = [(m, c, shape.reference(m, c, loc)) for m, c in zip(users[::2], users[1::2])]
        if len(users) % 2 or any(t is None for *_, t in pairs):
            continue
        if shape.frame(loc) in shape.slots and any(t[1] is not None for *_, t in pairs):
            continue            # a slot that holds references, too: at other times, for what a Create<T> gets
        for m, c, _ in pairs:
            b, k = where[m.n]
            if where[c.n][0] is not b or any(v.op != "load" and v.n not in gone and not (v.op == "store" and real(v.a[0]).op == "local")
                                             for v in b.ops[k + 1:where[c.n][1]]):
                break
        else:
            for m, c, (i, t) in pairs:
                c.a = list(c.a)
                c.a[i] = x = Val("rvalue", [m.a[1]], 8 if t else m.imm[1], t, blk=c.blk)
                x.n, x.pc = c.n - 0.25 + i / 1000, c.pc
                shape.all.append(x)
                gone.add(m.n)
    for b in shape.f.blocks:
        b.ops = [v for v in b.ops if v.n not in gone]
    return bool(gone)


def built_for_calls(shape, own, only_ask=False):
    """`T r = f(&x)`, where f's parameter is only known as an address and x just gets its value for this call:
    `T r = f(Unk_Temporary(K))`. What a call's operands are built in comes after its result in the frame. With `own`, a value that something else uses too is a variable's."""
    where = {v.n: (b, i) for b in shape.f.blocks for i, v in enumerate(b.ops)}
    real, gone = shape.resolve, set()
    ends = [y for b in shape.f.blocks for y in b.term[1:] if isinstance(y, Val)]
    for loc in [v for v in shape.all if v.op == "local"]:
        users = [v for v in shape.all if any(real(x) is loc for x in v.a) or v.sret is loc]
        if len(users) % 2 or not users or any(v.n not in where for v in users) or loc in ends or shape.frame(loc) in shape.slots:
            continue
        users.sort(key=lambda v: (where[v.n][0].addr, where[v.n][1]))
        pairs = [(*p, shape.operand_at(*p, loc)) for p in zip(users[::2], users[1::2])]
        if any(i is None or not (where[m.n][0] is where[c.n][0] and where[m.n][1] < where[c.n][1] or len(pairs) == 1 and
                                 where[m.n][0] is not where[c.n][0] and shape.dominates(where[m.n][0], where[c.n][0]))
               for m, c, i in pairs) or own and any((v := real(m.a[1])).op != "const" and any(
                   u is not m and any(real(x) is v for x in u.a) for u in shape.all) for m, _, _ in pairs):
            continue
        if only_ask:
            return True
        for m, c, i in pairs:
            c.a = list(c.a)
            c.a[i] = x = Val("rvalue", [m.a[1]], m.imm[1], None, blk=c.blk)
            x.n, x.pc = c.n - 0.25 + i / 1000, c.pc
            shape.all.append(x)
            gone.add(m.n)
    for b in shape.f.blocks:
        b.ops = [v for v in b.ops if v.n not in gone]
    return bool(gone)


def constructed(shape):
    """The same where the function is the constructor of an object that's built for a call: `f(X(K))` of an
    `X(const u32&)`. The slot may hold other things at other times."""
    real, done = shape.resolve, False
    calls = {v.n: b for b in shape.f.blocks for v in b.ops}

    def statement(v):
        """The call that the object v is built for; v itself for an effect."""
        while v.n not in calls and v.op in ("temp", "copy") and len(v.uses) == 1:
            v = v.uses[0]
        return v
    for t in [v for v in shape.all if v.op == "temp" and v.imm[1] == "construct" and len(v.uses) == 1]:
        c, params = statement(t), shape.env.callee(t.imm[2]).params
        if c.n not in calls or len(params) != len(t.a):
            continue
        b = calls[c.n]
        for i, (x, p) in enumerate(zip(t.a, params)):
            loc, ty = real(x), p.removeprefix("const ").removesuffix("&")
            if loc.op != "local" or p != f"const {ty}&" or ty not in WIDTHS:
                continue

            def writes(v, loc=loc, ty=ty):
                return v.op == "store" and len(v.a) == 2 and real(v.a[0]) is loc and real(v.a[1]) is not loc and v.imm[:2] == (0, WIDTHS[ty])
            users = [v for v in shape.all if v is not t and (any(real(y) is loc for y in v.a) or v.sret is loc)]
            users = {u.n: u for u in map(statement, users)}
            here = {z: [v for v in z.ops if v.n in users] for z in shape.f.blocks}
            k = b.ops.index(c)
            m = next((v for v in reversed(b.ops[:k]) if v.n in users), None)
            after = next((v for v in b.ops[k:] if v.n in users), None)
            if m is None or not writes(m) or after is not None and not writes(after) or any(n not in calls for n in users) \
                    or any(vs and not writes(vs[0]) for vs in here.values()) or any(
                        v.op != "load" and not (v.op == "store" and real(v.a[0]).op == "local") for v in b.ops[b.ops.index(m) + 1:k]):
                continue
            t.a = list(t.a)
            t.a[i] = r = Val("rvalue", [m.a[1]], 8, ty, blk=b)
            r.n, r.pc = t.n - 0.25 + i / 1000, t.pc
            shape.all.append(r)
            b.ops.remove(m)
            if len(users) > 1:          # it shared its slot with a variable whose scope had ended
                shape.renewed.add(loc.n)
                shape.outlived.add(loc.n)
                shape.regains = True
            done = True
    return done


def webs(shape):
    """Gives a local whose uses fall apart into blocks that don't reach each other one variable for each."""
    blocks = shape.f.blocks
    reach: dict = {}

    def after(b):
        if b not in reach:
            seen, work = set(), list(b.succ)
            while work:
                y = work.pop()
                if y not in seen:
                    seen.add(y)
                    work += y.succ
            reach[b] = seen
        return reach[b]
    effects = {v.n: b for b in blocks for v in b.ops}
    done = False
    for loc in [v for v in shape.all if v.op == "local"]:
        if shape.frame(loc) in shape.slots:
            continue
        users = [v for v in shape.all if loc in v.a or v.sret is loc]
        made = [v for v in users if v.op == "add" and v.a[0] is loc and v.a[1].op == "const" and v.n not in effects]
        users = [v for v in users if v not in made]
        users += [v for v in shape.all if any(m in v.a for m in made) and v not in users]
        if any(v.n not in effects or v.sret is not None and v.sret in made for v in users) \
                or any(b.term[0] in ("ret", "cond") and any(x is loc or x in made for x in b.term[1:]) for b in blocks):
            continue
        groups: list = []
        for b in dict.fromkeys(effects[v.n] for v in users):
            near = [g for g in groups if any(b in after(x) or x in after(b) for x in g)]
            groups = [g for g in groups if g not in near] + [[b, *(x for g in near for x in g)]]
        if len(groups) < 2:
            continue
        for g in groups:
            x = Val("local", (), 8, loc.imm, blk=loc.blk)
            shape.all.append(x)
            for v in users:
                if effects[v.n] not in g:
                    continue
                if v.sret is loc:
                    v.sret = x
                for i, y in enumerate(v.a):
                    if y is loc:
                        v.a[i] = x
                    elif y in made:
                        v.a[i] = m = Val("add", [x, y.a[1]], 8, blk=v.blk)
                        shape.all.append(m)
        done = True
    return done
