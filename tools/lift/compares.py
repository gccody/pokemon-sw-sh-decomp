"""Bytes and halfwords compared in an inline function of their own (the `operator==` of a key, of an
enumeration's class).

`a == b` of a `u8` and a computed value compares ints, and clang puts what's computed first: a mere
extension comes after any arithmetic (InstCombine's order of operands). Where the comparison is in an
inline function that takes both as `u8`, clang has made it one of bytes before it's inlined, and the
byte that is loaded stays first."""

EQUAL = """template <typename T>
inline bool Unk_Equal(T a, T b) {
    return a == b;
}"""
COMPUTED = ("and", "or", "xor", "add", "sub", "mul", "shl", "lshr", "ashr")


def highest(v, depth=0) -> int:
    """The largest number the value v can be, as far as its operations tell."""
    top = (1 << 8 * min(v.w, 8)) - 1
    if v.op == "const":
        return v.imm & top
    if v.op in ("load", "zext"):
        size = v.imm[1] if v.op == "load" else v.a[0].w
        return top if v.op == "load" and v.imm[2:] and v.imm[2] else (1 << 8 * min(size, 8)) - 1
    if v.op == "trunc":
        return min(top, highest(v.a[0], depth + 1))
    if depth > 4 or len(v.a) != 2:
        return top
    a, b = (highest(x, depth + 1) for x in v.a)
    if v.op == "and":
        return min(a, b)
    if v.op in ("or", "xor"):
        return min(top, (1 << max(a.bit_length(), b.bit_length())) - 1)
    if v.op == "add":
        return a + b if a + b <= top else top
    if v.op == "lshr" and v.a[1].op == "const":
        return a >> v.a[1].imm
    return top


def narrow(c) -> str | None:
    """The type that the comparison c (a cond) was made in, where its first operand is a loaded byte or
    halfword and its second is computed and fits."""
    cc, kind = c.imm
    x, y = c.a
    made = y.a[0] if y.op == "trunc" else y
    if kind != "sub" or cc not in ("eq", "ne") or x.op != "load" or x.fp or len(x.a) != 1 or made.op not in COMPUTED:
        return None
    size = x.imm[1]
    if made.op == "and" and made.a[1].op == "const" and made.a[1].imm == (1 << 8 * size) - 1:
        return None             # `cmp w8, w0, uxtb`: an extension too, and the order says nothing
    if size not in (1, 2) or highest(x) >> 8 * size or highest(y) >> 8 * size:
        return None
    return {1: "u8", 2: "u16"}[size]


def made_first(c) -> bool:
    """Whether the second operand of such a comparison was made before the first: something that
    only it uses was loaded, or came from a call, earlier."""
    def loaded(v):
        return v.op in ("load", "callres") and v.n < c.a[0].n or v.op in (*COMPUTED, "trunc", "zext") and any(
            len(x.uses) == 1 and loaded(x) for x in v.a)
    return narrow(c) is not None and len(c.a[1].uses) == 1 and loaded(c.a[1])
