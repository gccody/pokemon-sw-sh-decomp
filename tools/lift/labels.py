"""gflib3's hashed names (`Unk_5cfaf0_Name`, src/unsorted/Unk_d0c0.h) made of a literal for one call.

    f(self, "FilePath");        // f takes a const Unk_5cfaf0_Name&

builds a name on the stack, passes its address, and drops the string object that a name can hold:

    str <hash>, [sp] ; str <literal>, [sp, #8] ; stp <length>, xzr, [sp, #0x10] ; mov x1, sp ; bl f
    ldr x0, [sp, #0x18] ; cbz x0, 1f ; <count - 1> ; str xzr, [sp, #0x18] ; 1:

`Labels` (a part of shape.py's `Shaper`) makes one effect of the four stores, `make` of (the slot, the
literal's address), when the first is the literal's hash and the third its length. refs.py finds the
`release`, and temps.py puts the name in the call's place."""
from __future__ import annotations

from .hashes import BASIS, PRIME
from .ir import Val
from .movednames import NAME as MOVED

NAME = "Unk_5cfaf0_Name"
NAMES = (NAME, MOVED)
OWNER = 0x18                    # the string object's reference in a name
CLASS = """struct Unk_5cfaf0_Name {
    static constexpr u64 Hash(const char* str) {
        u64 hash = 0xcbf29ce484222645;
        for (; *str != '\\0'; ++str)
            hash = (hash ^ static_cast<u8>(*str)) * 0x100000001b3;
        return hash;
    }
    template <u64 N>
    constexpr Unk_5cfaf0_Name(const char (&str)[N]) : field_0(Hash(str)), field_8(str), field_10(N - 1), field_18(nullptr) {}
    ~Unk_5cfaf0_Name() {
        if (field_18 != nullptr) {
            Unk_CountOf(field_18)->vf3();
            field_18 = nullptr;
        }
    }
    u64 field_0;
    const char* field_8;
    u64 field_10;
    void* field_18;
};"""
TYPES = {0: "u64", 8: "const char*", 0x10: "u64", OWNER: "void*"}
COPIES = """    Unk_5cfaf0_Name(const Unk_5cfaf0_Name& other)
        : field_0(other.field_0), field_8(other.field_8), field_10(other.field_10), field_18(other.field_18) {
        if (other.field_18 != nullptr)
            Unk_CountOf(other.field_18)->vf2();
    }
"""
ADDRESS = """template <typename T>
inline void* Unk_AddressOf(const T& name) {
    return const_cast<T*>(&name);
}"""


def declared(copied: bool) -> str:
    """The class, with its copy constructor where one is needed."""
    return CLASS.replace("    ~Unk_5cfaf0_Name()", COPIES + "    ~Unk_5cfaf0_Name()", 1) if copied else CLASS


def fnv(text: bytes) -> int:
    x = BASIS
    for c in text:
        x = (x ^ c) * PRIME & (1 << 64) - 1
    return x


class Labels:
    """The part of `Shaper` that finds them."""

    def hashed_names(self):
        """Every name built from a literal, as one effect."""
        self.labelled = {}          # frame offset -> the slot
        self.shown = self.kept_addresses()
        self.short_texts()
        for _ in range(8):
            if not self.split_names():
                break
            self.merge_chains(clean=False)
            self.order()
        for b in self.f.blocks:
            for v in list(b.ops):
                if v in b.ops and v.op == "store" and v.imm[1] == 8 and len(v.a) == 2 and self.resolve(v.a[1]).op == "const" \
                        and self.resolve(v.a[1]).imm >> 32 and self.frame(v.a[0]) is not None:
                    self.hashed_name(b, v)
        self.copied_names()
        if self.labelled or any(v.op == "call" and v.sret is not None and not v.snap and self.env.returned(v.imm) == NAME
                                for b in self.f.blocks for v in b.ops):
            self.returned_names()

    def short_texts(self):
        """Literals of up to three characters (`"ID"`), which don't tell themselves from other data: their hashes, which are
        stored before their addresses, do."""
        for b in self.f.blocks:
            words = {(self.resolve(v.a[0]).n, v.imm[0]): self.resolve(v.a[1]) for v in b.ops if v.op == "store" and v.imm[1] == 8 and len(v.a) == 2}
            for (of, at), x in words.items():
                h = words.get((of, at - 8))
                if x.op != "addr" or h is None or h.op != "const" or not self.env.is_rodata(x.imm):
                    continue
                raw = self.env.img[max(x.imm - self.env.base, 0):][:4].split(b"\0")[0]
                if 0 < len(raw) < 4 and fnv(raw) == h.imm:
                    self.env.formats.add(x.imm)

    def kept_addresses(self):
        """The slots whose addresses are stored somewhere."""
        return {f for b in self.f.blocks for v in b.ops if v.op == "store" and len(v.a) == 2 and (f := self.frame(v.a[1])) is not None}

    def narrowed(self, v):
        """v, which a `mov w8, #5` could have set."""
        v = self.resolve(v)
        while v.op in ("zext", "trunc"):
            v = self.resolve(v.a[0])
        return v

    def split_names(self):
        """`if (a) f("x"); else f("y");`, of which clang merged all but the constants: a call for each path."""
        done = False
        for b in list(self.f.blocks):
            if len(b.pred) < 2 or len(b.ops) > 24 or b not in self.f.blocks:
                continue
            stores = {}
            for v in b.ops:
                if v.op == "store" and v.imm[1] == 8 and len(v.a) == 2 and (f := self.frame(v.a[0])) is not None:
                    stores[f + v.imm[0]] = self.narrowed(v.a[1])
                elif v.op != "load":
                    break
            for at in [f - OWNER for f, x in stores.items() if self.zero(x) and f - 8 in stores]:
                parts = [stores.get(at + k) for k in (0, 8, 0x10)]
                if any(x is not None and x.op != "const" and x.op != "addr" and not (x.op == "phi" and x.blk is b and all(
                        self.resolve(y).op in ("const", "addr") for y in x.a)) for x in parts):
                    continue
                missing = [at + k for k, x in zip((0, 8, 0x10), parts) if x is None]
                if not all(any(v.op == "store" and v.imm[1] == 8 and (f := self.frame(v.a[0])) is not None and f + v.imm[0] == m for v in p.ops)
                           for p in b.pred for m in missing):
                    continue
                if missing or any(x.op == "phi" for x in parts):
                    c = next((v for v in b.ops if v.op == "call"), None)
                    if self.unmerge(b):
                        done = True
                    elif c is not None and b not in b.pred and b not in b.succ:
                        self.split_middle(b, c)
                        done = True
                    break
        return done

    def hashed_name(self, b, v):
        at = self.frame(v.a[0]) + v.imm[0]
        got = {0: v}
        i = b.ops.index(v)
        for way in (b.ops[i + 1:], b.ops[:i][::-1]):
            for u in way:
                if u.op == "load" or u.op == "make" and u.imm == NAME and self.frame(u.a[0]) != at:
                    continue        # another name's, too, which clang makes along with this one
                if u.op != "store" or len(u.a) != 2:
                    break
                if (f := self.frame(u.a[0])) is None:
                    if at in self.shown:
                        break       # it could be the name's own
                    continue
                k = f + u.imm[0] - at
                if k in (8, 0x10, OWNER) and u.imm[1] == 8:
                    got.setdefault(k, u)
        x = self.resolve(v.a[0])
        if len(got) != 4 or x.op != "local" or v.imm[0]:
            return
        text, n, none = (self.narrowed(got[k].a[1]) for k in (8, 0x10, OWNER))
        if text.op != "addr" or n.op != "const" or not self.zero(none) or not self.env.is_rodata(text.imm) or not 0 <= n.imm < 0x400:
            return
        start = text.imm - self.env.base
        raw = self.env.img[start:start + n.imm + 1]
        if raw[-1:] != b"\0" or 0 in raw[:-1] or fnv(raw[:-1]) != self.resolve(v.a[1]).imm:
            return
        last = max(got.values(), key=lambda u: u.n)
        m = Val("make", [x, text], 8, NAME, blk=b)
        m.n, m.pc = last.n, last.pc
        b.ops[b.ops.index(last)] = m
        b.ops = [u for u in b.ops if u not in got.values()]
        self.labelled[at] = x

    def copied_names(self):
        """Every copy of a name to the stack, as one effect: its members, one after the other, then the count of the
        string object's references behind its null check."""
        self.name_copies = set()         # what's copied, by the values' numbers
        for b in list(self.f.blocks):
            r = self.null_test(b) if b in self.f.blocks else None
            if r is None or r[0].op != "load" or r[0].w != 8 or r[1] is r[2]:
                continue
            q, a, j = r
            if a.pred != [b] or a.term[0] != "goto" or a.succ[0] is not j or self.counted(a, q) != (2, None):
                continue
            if self.frame(q.a[0]) is not None:
                continue
            base, d = self.place(q.a[0], q.imm[0] - OWNER)
            stores = {}
            for v in reversed(b.ops):
                if v.op == "load":
                    continue
                if v.op != "store" or len(v.a) != 2 or v.imm[1] != 8 or (f := self.frame(v.a[0])) is None:
                    break
                stores.setdefault(f + v.imm[0], v)
            at = next((f - OWNER for f, v in stores.items() if self.resolve(v.a[1]) is q), None)
            if at is None:
                continue
            parts = [stores.get(at + k) for k in (0, 8, 0x10, OWNER)]
            if None in parts or any((x := self.resolve(v.a[1])).op != "load" or x.imm[1] != 8 or self.place(x.a[0], x.imm[0]) != (base, d + k)
                                    for v, k in zip(parts, (0, 8, 0x10, OWNER))):
                continue
            x = self.resolve(parts[0].a[0])
            i, i0 = j.pred.index(a), j.pred.index(b)
            if x.op != "local" or parts[0].imm[0] or any(self.resolve(p.a[i]) is not self.resolve(p.a[i0]) for p in j.phis):
                continue
            source = self.resolve(q.a[0])
            while source.n != base:
                source = self.resolve(source.a[0])
            if d:
                source = Val("add", [source, Val("const", (), 8, d, blk=b)], 8, blk=b)
            m = Val("make", [x, source], 8, NAME, blk=b)
            last = max(parts, key=lambda v: v.n)
            m.n, m.pc = last.n, last.pc
            b.ops[b.ops.index(last)] = m
            loads = {self.resolve(v.a[1]) for v in parts}
            self.without(b, a, j)
            b.ops = [v for v in b.ops if v not in parts]
            read = {self.resolve(y).n for v in self.f.vals() if v.blk is None or v.blk in self.f.blocks for y in v.a}
            b.ops = [v for v in b.ops if v not in loads or v.n in read]
            self.labelled[at] = x
            self.name_copies.add(m.n)

    def earlier_ends(self):
        """A name's end that comes after a join, where each way there made one: at the end of each way."""
        def held(p, at):
            """Whether p leaves the name at `at` made."""
            for v in reversed(p.ops):
                if v.op == "call" and v.sret is not None and self.frame(v.sret) == at or v.op == "make" and v.imm in NAMES and self.frame(v.a[0]) == at:
                    return True
                if v.op == "release" and v.imm in NAMES and self.frame(v.a[0]) == at:
                    return False
            return False
        work = [b for b in self.f.blocks if len(b.pred) > 1]
        while work:
            b = work.pop()
            v = next((v for v in b.ops if v.op != "load"), None)
            if v is None or v.op != "release" or v.imm not in NAMES or any(p is b or p.term[0] != "goto" or not held(p, self.frame(v.a[0])) for p in b.pred):
                continue
            b.ops.remove(v)
            for p in b.pred:
                u = Val("release", list(v.a), 8, v.imm, blk=p)
                u.n, u.pc = max(x.n for x in p.ops) + 0.5, v.pc
                p.ops.append(u)
            work += [b, *(p for p in b.pred if len(p.pred) > 1)]

    def returned_names(self):
        """The objects of 0x20 bytes that calls return, which have words only: names, when what's released is their
        last one."""
        for b in self.f.blocks:
            for c in b.ops:
                if c.op == "call" and c.sret is not None and (x := self.resolve(c.sret)).op == "local" and x.imm[0] not in self.labelled \
                        and not self.returns_ref(c):
                    self.labelled[x.imm[0]] = x
        for b in self.f.blocks:
            for v in b.ops:
                if v.op in ("load", "store") and len(v.a) == (2 if v.op == "store" else 1) and (f := self.frame(v.a[0])) is not None:
                    for at in [at for at in self.labelled if at <= f + v.imm[0] < at + 0x20]:
                        if (f + v.imm[0] - at) % 8 or v.imm[1] != 8:
                            del self.labelled[at]

    def read_results(self, b):
        """`u64 hash = f("x").field_0;`: a name that a call returns for the sake of one member."""
        for c in list(b.ops):
            x = self.resolve(c.sret) if c.op == "call" and c.sret is not None else None
            if x is None or x.n not in self.hashed_objects:
                continue
            us = [u for u in self.users().get(-x.n if x.n in self.renewed else x.imm[0], ()) if u[1] is not c]
            i = b.ops.index(c)
            if len(us) != 2 or b.ops[i + 1:i + 3] != [u for _, u in us] or us[0][1].op != "load" or us[1][1].op != "release" \
                    or self.resolve(us[0][1].a[0]) is not x:
                continue
            v, end = us[0][1], us[1][1]
            v.a = [self.expression(c)]
            b.ops.remove(c)
            b.ops.remove(end)
            self.lapsed[v.n] = max(self.lapsed.pop(c.n, 0), end.n)

    def label_of(self, s):
        """The slot of the name whose string object the store s clears."""
        f = self.frame(s.a[0])
        return self.labelled.get(f + s.imm[0] - OWNER) if f is not None else None
