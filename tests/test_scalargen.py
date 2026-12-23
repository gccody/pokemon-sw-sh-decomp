"""tools/scalargen.py: the block store's writes of one value, read from
hand-encoded instructions and written (no game files)."""
from __future__ import annotations

import struct

import pytest

import scalargen as G
from common import Function

NOP = 0xD503201F
AND_W8_W0_FF = 0x12001C08
LDP = 0xA9417BFD                       # ldp x29, x30, [sp, #0x10]


def bl(pc: int, target: int) -> int:
    return 0x94000000 | (((target - pc) >> 2) & 0x3FFFFFF)


def b(pc: int, target: int) -> int:
    return 0x14000000 | (((target - pc) >> 2) & 0x3FFFFFF)


def cmp_w8(imm: int) -> int:
    return 0x7100011F | (imm << 10)


def movz(rd: int, imm: int) -> int:
    return 0x52800000 | (imm << 5) | rd


def orr_wzr(rd: int, imms: int) -> int:
    """mov w<rd>, #(2^(imms+1) - 1) as clang writes it: orr w<rd>, wzr, #imm."""
    return 0x320003E0 | (imms << 10) | rd


def words(*w: int) -> bytes:
    return struct.pack(f"<{len(w)}I", *w)


# --------------------------------------------------------------------------- names
def test_names():
    assert G.write_name(0x1345AA0, "u16") == "_Z11Unk_1345aa0P17Unk_13471e0_StoreRKjRKt"
    assert G.write_name(0x1357700, "u32") == "_Z11Unk_1357700P17Unk_13471e0_StoreRKjS2_"
    assert G.add_name(0x13660B0, "u64") == "_Z11Unk_13660b0P17Unk_13471e0_StoreRKjRKm"
    assert G.over_name(0x1365E80, "u64") == "_Z11Unk_1365e80P17Unk_13471e0_StoreP17Unk_13471e0_EntryRKm"
    assert G.over_name(0x1361010, "s64") == "_Z11Unk_1361010P17Unk_13471e0_StoreP17Unk_13471e0_EntryRKl"
    assert G.writer_name(0x13662B0, "u64") == "_Z11Unk_13662b0P11Unk_24319f0RKm"
    assert G.check_name(0x1349B20) == "_Z11Unk_1349b20P17Unk_13471e0_StorePK17Unk_13471e0_Entry"


def test_named_type():
    assert G.named_type("_Z11Unk_1345aa0P17Unk_13471e0_StoreRKjRKt") == "u16"
    assert G.named_type("_Z11Unk_1357700P17Unk_13471e0_StoreRKjS2_") == "u32"
    assert G.named_type("_Z11Unk_135caa0P17Unk_13471e0_StoreRKjRKb") == "bool"
    assert G.named_type("_Z11Unk_1375830P17Unk_13471e0_StoreRKjRKm") == "u64"
    assert G.named_type("_Z11Unk_1375830P17Unk_13471e0_StoreRKjRKf") is None   # a float: not a known type
    assert G.named_type("_ZN3Foo3barEv") is None
    assert G.named_type(None) is None


# --------------------------------------------------------------------------- reading the code
def test_calls_skip_branches_inside():
    code = words(bl(0x100, 0x500), b(0x104, 0x108), NOP, b(0x10C, 0x40))
    assert G.calls(code, 0x100) == [0x500, 0x40]


def test_check_type():
    assert G.check_type(words(NOP, AND_W8_W0_FF, LDP, cmp_w8(9))) == 9
    assert G.check_type(words(AND_W8_W0_FF, cmp_w8(0x10))) == 0x10
    assert G.check_type(words(cmp_w8(9))) is None                               # no `and` first
    assert G.check_type(words(AND_W8_W0_FF, LDP, LDP, LDP, cmp_w8(9))) is None  # too far from it


def test_first_mov():
    assert G.first_mov(words(movz(1, 9)), 1) == 9
    assert G.first_mov(words(movz(2, 5), orr_wzr(1, 1)), 1) == 3
    assert G.first_mov(words(orr_wzr(8, 3)), 8) == 0xF
    assert G.first_mov(words(movz(8, 0x10)), 1) is None


# A hand-built image: the constants moved to small addresses.
LOCK, UNLOCK, MEMCPY, GEN, HEADER, ADD_ENTRY, SORT = 0x7000, 0x7010, 0x7020, 0x7030, 0x7040, 0x7050, 0x7060


@pytest.fixture
def consts(monkeypatch):
    for k, v in dict(LOCK=LOCK, UNLOCK=UNLOCK, MEMCPY=MEMCPY, GENERATOR=GEN, HEADER_READ=HEADER,
                     ADD_ENTRY=ADD_ENTRY, SORT=SORT).items():
        monkeypatch.setattr(G, k, v)


class Image:
    def __init__(self):
        self.img = bytearray(0x8000)
        self.sizes: dict[int, int] = {}

    def put(self, a: int, size: int, body: list) -> None:
        """`body`: words, or functions of the pc (calls); padded with NOPs to `size`."""
        ws = [w(a + 4 * i) if callable(w) else w for i, w in enumerate(body)]
        ws += [NOP] * (size // 4 - len(ws))
        struct.pack_into(f"<{len(ws)}I", self.img, a, *ws)
        self.sizes[a] = size

    def exe(self) -> G.Exe:
        return G.Exe(bytes(self.img), self.sizes)


def call(t: int):
    return lambda pc: bl(pc, t)


def build(im: Image, w: int, check: int, over: int, add: int, writer: int | None, type_: int,
          width: int = 2, copy: bool = False, writer_type: int | None = None) -> None:
    im.put(w, 300, [call(LOCK), call(LOCK), call(UNLOCK), call(check), call(over), call(add), call(UNLOCK)])
    im.put(check, G.CHECK_SIZE, [call(HEADER), AND_W8_W0_FF, LDP, cmp_w8(type_), call(GEN)])
    if writer is None:
        return
    im.put(over, 564 if copy else 556, [movz(1, width + 1), call(LOCK), call(MEMCPY), call(writer),
                                        call(UNLOCK), call(GEN)])
    im.put(add, 516 if copy else 508, [call(LOCK), call(ADD_ENTRY), call(writer), call(LOCK), call(SORT),
                                       call(UNLOCK), call(UNLOCK), call(GEN)])
    im.put(writer, 356, [orr_wzr(1, 1), movz(8, type_ if writer_type is None else writer_type)])


def test_read_instance(consts):
    im = Image()
    build(im, 0x100, 0x400, 0x600, 0x900, 0xC00, 9)
    build(im, 0x1000, 0x1200, 0x1400, 0x1700, 0x1A00, 11, width=8, copy=True)
    build(im, 0x2000, 0x2200, 0x2400, 0x2700, None, G.BOOL_TYPE)
    build(im, 0x3000, 0x3200, 0x3400, 0x3700, 0x3A00, 12, width=1, writer_type=8)
    x = im.exe()
    i = G.read_instance(x, 0x100)
    assert (i.check, i.over, i.add, i.writer, i.type, i.width, i.copy) == (0x400, 0x600, 0x900, 0xC00, 9, 2, False)
    i = G.read_instance(x, 0x1000)
    assert (i.type, i.width, i.copy) == (11, 8, True)
    i = G.read_instance(x, 0x2000)
    assert (i.writer, i.type, i.width) == (None, G.BOOL_TYPE, 1)
    assert "writes another type" in G.read_instance(x, 0x3000)


def test_read_instance_rejects(consts):
    im = Image()
    build(im, 0x100, 0x400, 0x600, 0x900, 0xC00, 9)
    im.put(0x1000, 300, [call(LOCK), call(UNLOCK)])
    x = im.exe()
    assert "doesn't call" in G.read_instance(x, 0x1000)
    im.put(0x900, 508, [call(LOCK), call(ADD_ENTRY), call(UNLOCK)])       # an add that writes nothing
    assert "add" in G.read_instance(im.exe(), 0x100)


def inst(w, writer, value_width=2, copy=False, type_=9):
    return G.Instance(w, w + 1, w + 2, w + 3, writer, type_, value_width, copy)


def test_assign_types():
    a = inst(0x100, 0x900)                                  # unnamed: u16
    c = inst(0x200, 0x900, copy=True)                       # copies: the other signedness
    n = inst(0x300, 0xA00, value_width=4, type_=10)         # named u32
    bad = inst(0x400, 0xB00, value_width=4)                 # named a u16: not 4 bytes
    bo = inst(0x500, None, value_width=1, type_=G.BOOL_TYPE)
    insts = [a, c, n, bad, bo]
    names = {0x300: G.write_name(0x300, "u32"), 0x400: G.write_name(0x400, "u16")}
    dropped = G.assign_types(insts, names)
    assert [i.write for i in insts] == [0x100, 0x200, 0x300, 0x500]
    assert (a.value, a.writer_value) == ("u16", "u16")
    assert (c.value, c.writer_value) == ("s16", "u16")
    assert (n.value, n.writer_value) == ("u32", "u32")
    assert (bo.value, bo.writer_value) == ("bool", "")
    assert dropped == [(0x400, "its name's type u16 isn't 4 bytes")]


def test_assign_types_conflicts():
    a = inst(0x100, 0x900)
    b_ = inst(0x200, 0x900)
    insts = [a, b_]
    dropped = G.assign_types(insts, {0x200: G.write_name(0x200, "s16")})
    assert insts == []
    assert {f for f, _ in dropped} == {0x100, 0x200}


def row(a: int, status: str = "U", name: str = "", scope: str = "common") -> Function:
    return Function(a, 4, a, 4, scope, status, name)


def test_select_and_render():
    i = inst(0x100, 0x900)
    bo = inst(0x500, None, value_width=1, type_=G.BOOL_TYPE)
    insts = [i, bo]
    G.assign_types(insts, {})
    rows = {f: row(f) for f in (0x100, 0x101, 0x102, 0x103, 0x900, 0x500, 0x501, 0x502, 0x503)}
    rows[0x103] = row(0x103, "M", G.add_name(0x103, "u16"))
    rows[0x102] = row(0x102, "O", "_Z3Fooi")                          # named otherwise
    # A trial writes every candidate but the otherwise-named one; the bool's
    # over and add are only named.
    plan, skipped = G.select(insts, rows, hand={0x900}, everything=True)
    assert plan.write == {0x100, 0x101, 0x103, 0x500, 0x501}
    assert plan.name == {0x502, 0x503}
    assert skipped == [(0x102, "is O _Z3Fooi")]
    # Without --all only the kept ones (O, m, M named as written).
    plan_k, _ = G.select(insts, rows, hand={0x900})
    assert plan_k.write == {0x103}
    out = G.files(plan)
    assert sorted(out) == ["Unk_100.cpp", "Unk_101.cpp", "Unk_500.cpp", "Unk_501.cpp"]
    ty = out["Unk_101.cpp"]
    assert "static const u8 kType = 9;" in ty
    assert "bool Unk_101(Unk_13471e0_Store* self, const Unk_13471e0_Entry* entry) {" in ty
    assert "Unk_900(" not in ty                                       # the writer is hand-written
    one = out["Unk_100.cpp"]
    assert "bool Unk_100(Unk_13471e0_Store* self, const u32& key, const u16& value) {" in one
    assert "bool Unk_102(Unk_13471e0_Store* self, Unk_13471e0_Entry* entry, const u16& value);" in one
    assert "self->Unk_Sort();\n                return true;" in one and "bool Unk_103(Unk_13471e0_Store* self, const u32& key, " \
        "const u16& value) {" in one
    assert "bool Unk_102(Unk_13471e0_Store* self, Unk_13471e0_Entry* entry, const u16& value) {" not in one
    bool_ = out["Unk_500.cpp"]
    assert "kType" not in bool_                                        # nothing of it uses the type
    assert "bool Unk_502(Unk_13471e0_Store* self, Unk_13471e0_Entry* entry, const bool& value);" in bool_
    assert "a type-3 value, a bool" in bool_


def test_declared_only():
    text = "\n".join([
        "// 0x7101345aa0), a u8 (0x710134d370) and a u32",
        "// more comment.",
        "bool Unk_1345aa0(Unk_13471e0_Store* self, const u32& key, const u16& value);",
        "",
        "// 0x7101357700",
        "bool Unk_1357700(Unk_13471e0_Store* self) {",
        "}",
        "// 0x7101358150: declared here",
        "bool Unk_1358150(void);",
        "// 0x7101358150",
        "bool Unk_1358150(void) { return true; }",
    ])
    assert G.declared_only(text) == {0x1345AA0}


def test_read_read(consts):
    im = Image()
    # A read of a u16 (type 9) and one of a u64 (type 15, the longer read).
    for f, r, t, width, size in ((0x100, 0x400, 9, 2, 508), (0x1000, 0x1400, 15, 8, 516)):
        im.put(f, size, [call(LOCK), call(LOCK), call(UNLOCK), call(r), call(UNLOCK), call(GEN)])
        im.put(r, 324 if width < 8 else 320, [orr_wzr(1, 0), cmp_w8(t), movz(1, width)])
    # Its reader calls something: not one. Another function of the size: None.
    im.put(0x2000, 508, [call(LOCK), call(LOCK), call(UNLOCK), call(0x2400), call(UNLOCK), call(GEN)])
    im.put(0x2400, 324, [call(LOCK)])
    im.put(0x3000, 508, [call(LOCK)])
    # A u16 read the size of a u64's.
    im.put(0x4000, 516, [call(LOCK), call(LOCK), call(UNLOCK), call(0x400), call(UNLOCK), call(GEN)])
    x = im.exe()
    r = G.read_read(x, 0x100)
    assert (r.reader, r.type, r.width) == (0x400, 9, 2)
    r = G.read_read(x, 0x1000)
    assert (r.reader, r.type, r.width) == (0x1400, 15, 8)
    assert "isn't one" in G.read_read(x, 0x2000)
    assert G.read_read(x, 0x3000) is None
    assert "width" in G.read_read(x, 0x4000)


def test_reads_typed_and_rendered():
    w = inst(0x100, 0x900, value_width=2, type_=9, copy=False)
    insts = [w]
    G.assign_types(insts, {0x100: G.write_name(0x100, "u16")})
    reads = [G.Read(0x200, 0x300, 9, 2), G.Read(0x400, 0x500, 12, 1)]
    G.type_reads(reads, insts)
    assert [r.value for r in reads] == ["u16", "u8"]
    rows = {f: row(f) for f in (0x200, 0x300, 0x400, 0x500)}
    plan, _ = G.select([], rows, hand=set(), everything=True, reads=reads)
    assert plan.write == {0x200, 0x300, 0x400, 0x500}
    assert plan.names()[0x200] == "_Z7Unk_200P17Unk_13471e0_StoreRKj"
    assert plan.names()[0x300] == "_Z7Unk_300P11Unk_2431910"
    out = G.files(plan)
    one = out["Unk_200.cpp"]
    assert "Unk_1345aa0_Value<u16> Unk_200(Unk_13471e0_Store* self, const u32& key) {" in one
    assert "Unk_1345aa0_Value<u16> Unk_300(Unk_2431910* self) {" in one
    assert "static const u8 kType = 9;" in one
    # The value's local comes before the type's (the original's stack slots).
    assert one.index("    u16 value;") < one.index("    u8 type;")
