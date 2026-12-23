"""Circular lists: a loop that starts at a node's link and ends where it comes back to the list's own node,

    for (p = list->root.next; &list->root != p; p = p->next)

The node is a struct of two links, which the elements begin with and the list holds: comparing two members'
addresses, clang keeps the operands as they're written. The address of a member of unknown type is a cast,
and moves behind what it's compared with."""


def linked(e, t):
    """Whether the struct t is an element: its first words are links to others, and nothing else."""
    at = {k for k in t.fields if 0 <= k[0] < 0x10}      # what's before the links is the rest of the element
    if not at or not at <= {(0, 8), (8, 8)} or t.named or t.virt or t.vt or t.ref or 8 in t.sub:
        return False
    return any(x.st is not None and e.sfind(x.st) is t for x in (e.find(t.fields[k]) for k in at))


def holds(e, s, off, t):
    """Whether the struct s can have a node of the elements t at off."""
    at = {(o - off, n) for o, n in s.fields if off < o + n and o < off + 0x10}
    if not at or not at <= {(0, 8), (8, 8)} or s.named or s.vt and off < 8 or s.virt and off < 8 or off + 8 in s.sub:
        return False
    return all(x.st is not None and e.sfind(x.st) is t for x in (e.find(s.fields[o + off, n]) for o, n in at))


def pairs(e):
    """(the comparison, the list's node, the element) of every comparison that may end a loop over a list."""
    for v in e.vals:
        if v.op == "cond" and v.imm[1] == "sub" and v.imm[0] in ("eq", "ne") and v.a[0].w == 8:
            for x, y in (v.a, v.a[::-1]):
                if y.op in ("phi", "load") and (x.op == "arg" or x.op == "add" and x.a[1].op == "const" and 0 < x.a[1].imm < 1 << 20):
                    yield v, x, y


def apart(e, x, y) -> bool:
    """Whether the parameter x is a list that the element y is compared with: another class."""
    if x.op != "arg" or e.node(x).st is None or e.node(y).st is None:
        return False
    s, t = e.struct(x), e.struct(y)
    return s is not t and linked(e, t) and holds(e, s, 0, t) and all(o < 0x10 for o, _ in s.fields) and not s.sub and not s.virt


def find(e):
    """Mark the lists: S.rings, {offset: the element's struct}, and the parameters they're reached from."""
    for _, x, y in pairs(e):
        b, off = (x, 0) if x.op == "arg" else (x.a[0], x.a[1].imm)
        if e.node(y).st is None or e.node(b).st is None:
            continue
        s, t = e.struct(b), e.struct(y)
        if s is t or not linked(e, t) or not holds(e, s, off, t):
            continue
        s.rings[off] = t.rings[0] = t
        if b.op == "arg":
            e.ringed.add(next(r for r, a in e.f.args.items() if a is b))


def at(e, s, off):
    """The offset of the node of s that off is in, None if there is none."""
    return next((o for o in s.rings if o <= off < o + 0x10), None)


def links(e, s, o) -> str:
    """The class of the node of s at o."""
    return e.sname(s.rings[o]) + "_Links"


def declared(e, s, x):
    """The nodes as members of the declaration x of s."""
    for o in s.rings:
        nm = links(e, s, o)
        for k in [k for k in x.items if o <= k < o + 0x10]:
            del x.items[k]
        x.items[o] = (0x10, f"{nm} field_{o:x}")
        e.nodes.add(nm)


def text(nm) -> str:
    return f"struct {nm} {{\n    {nm}* field_0;\n    {nm}* field_8;\n}};\nPKMN_SIZE_ASSERT({nm}, 0x10);"


def compared(e, x):
    """The expression x, a list or an element, as the address of its node."""
    t = x[2][:-1]
    for s in e.ringing:
        s = e.sfind(s)
        if 0 in s.rings and e.sname(s) == t:
            return f"&{e.p(x, 16)}->field_0", 15, links(e, s, 0) + "*"
    return x
