"""tools/blockgen.py: reading the block store's classes' functions and writing
their TUs, on hand-encoded instructions (no game files)."""
from __future__ import annotations

import blockgen as B

OWNER, WRITE, READ, MEMSET, C2 = 0x5000, 0x6000, 0x6800, 0x7000, 0x7800
GOT = 0x8000                     # GOT page: slot 0x00 the owner global, 0x08 the key
KEY = 0x9004                     # the key (a u32 in rodata)
SLOTS = {GOT + 0x00: 0xA000, GOT + 0x08: KEY}
F = 0x1000                       # where each function is assembled


def adrp(rd, target):
    def enc(pc):
        imm = ((target & ~0xFFF) - (pc & ~0xFFF)) >> 12
        return 0x90000000 | ((imm & 3) << 29) | (((imm >> 2) & 0x7FFFF) << 5) | rd
    return enc


def bl(target):
    return lambda pc: 0x94000000 | (((target - pc) >> 2) & 0x3FFFFFF)


def b(target):
    return lambda pc: 0x14000000 | (((target - pc) >> 2) & 0x3FFFFFF)


def add(rd, rn, imm):
    return 0x91000000 | (imm << 10) | (rn << 5) | rd


def sub(rd, rn, imm):
    return 0xD1000000 | (imm << 10) | (rn << 5) | rd


def ldr(rt, rn, off):
    return 0xF9400000 | ((off // 8) << 10) | (rn << 5) | rt


def movz(rd, imm, hw=0):
    return 0x52800000 | (hw << 21) | (imm << 5) | rd


def movk(rd, imm, hw):
    return 0x72800000 | (hw << 21) | (imm << 5) | rd


def mov_x(rd, rm):
    return 0xAA0003E0 | (rm << 16) | rd


def mov_w(rd, rm):
    return 0x2A0003E0 | (rm << 16) | rd


def str_x(rt, rn, off):
    return 0xF9000000 | ((off // 8) << 10) | (rn << 5) | rt


def str_w(rt, rn, off):
    return 0xB9000000 | ((off // 4) << 10) | (rn << 5) | rt


def stur_x(rt, rn, simm):
    return 0xF8000000 | ((simm & 0x1FF) << 12) | (rn << 5) | rt


def stur_w(rt, rn, simm):
    return 0xB8000000 | ((simm & 0x1FF) << 12) | (rn << 5) | rt


def stp_x(rt, rt2, rn, off):
    return 0xA9000000 | (((off // 8) & 0x7F) << 15) | (rt2 << 10) | (rn << 5) | rt


RET = 0xD65F03C0
SP, FP, WZR = 31, 29, 31
PROLOGUE = [sub(SP, SP, 0x30), str_x(19, SP, 0x10), stp_x(FP, 30, SP, 0x20), add(FP, SP, 0x20)]
EPILOGUE = [RET]


def words(items, at=F):
    out = []
    for x in items:
        out.append(x if isinstance(x, int) else x(at + 4 * len(out)))
    return out


def owner_call(which):
    """The owner global's store: `which` is where its int 0 goes ([sp, #8] or [x29, #-8])."""
    zero = str_w(WZR, SP, which[1]) if which[0] == "sp" else stur_w(WZR, FP, which[1])
    arg = add(1, SP, which[1]) if which[0] == "sp" else sub(1, FP, -which[1])
    return [adrp(8, GOT), ldr(8, 8, 0x00), mov_x(19, 0), ldr(0, 8, 0), arg, zero, bl(OWNER)]


def write_rodata_shared():
    """Unk_2432dc0::vf9's shape: the key a constant of the TU, the int a temporary."""
    return words(PROLOGUE + owner_call(("fp", -8)) + [
        add(8, 19, 0x60), stur_x(8, FP, -8), movz(8, 0x17c8), adrp(1, KEY), add(1, 1, KEY & 0xFFF),
        sub(2, FP, 8), add(3, SP, 8), str_x(8, SP, 8), bl(WRITE)] + EPILOGUE)


def write_got_named():
    """Unk_2432200::vf9's: the key a global (GOT), the int a local of its own."""
    return words(PROLOGUE + owner_call(("fp", -4)) + [
        add(8, 19, 0x60), stur_x(8, FP, -8), movz(8, 0x810), str_x(8, SP, 0), adrp(1, GOT), ldr(1, 1, 0x08),
        sub(2, FP, 8), mov_x(3, SP), bl(WRITE)] + EPILOGUE)


def write_stack_key():
    """Unk_2433018::vf9's: the key a constant built on the stack."""
    return words(PROLOGUE + owner_call(("fp", -4)) + [
        movz(8, 0xbabe), movk(8, 0x9751, 1), add(9, 19, 0x60), stur_w(8, FP, -8), movz(8, 0x400),
        sub(1, FP, 8), add(2, SP, 8), mov_x(3, SP), stp_x(8, 9, SP, 0), bl(WRITE)] + EPILOGUE)


def ctor(size):
    """`Unk_X() : field_60() {}`: the object's constructor, the vptrs, a memset."""
    return words([str_x(19, SP, 0), mov_x(19, 0), bl(C2), adrp(8, GOT), ldr(8, 8, 0x00), add(9, 8, 0x10),
                  str_x(9, 19, 0), add(0, 19, 0x60), movz(2, size), mov_w(1, WZR), b(MEMSET)])


def test_names():
    assert B.member_name("Unk_2432dc0", "vf9") == "_ZN11Unk_2432dc03vf9Ev"
    assert B.member_name("Unk_2432dc0", "D0") == "_ZN11Unk_2432dc0D0Ev"
    assert B.thunk_name("Unk_2432dc0", 72, "D1") == "_ZThn72_N11Unk_2432dc0D1Ev"
    assert B.instance_type(B.write_name("Unk_138a200_T"), B.WRITE_RE) == "Unk_138a200_T"
    assert B.instance_type(B.read_name("Unk_138a200_T"), B.READ_RE) == "Unk_138a200_T"
    assert B.instance_type(B.read_name("Unk_138a200_T"), B.WRITE_RE) is None
    assert B.class_name(0x2432dc0) == "Unk_2432dc0"
    assert B.key_symbol(("got", 0x1f33d64)) == "Unk_1f33d64"


def test_bitmask_imm():
    assert B.bitmask_imm(0, 0, 0, 32) == 1
    assert B.bitmask_imm(0, 0, 0b000111, 32) == 0xFF
    assert B.bitmask_imm(0, 0, 0b110000, 64) == 0x0101010101010101
    assert B.bitmask_imm(0, 0, 0b111111, 32) is None


def test_scan_rodata_key_and_temporary():
    a = B.scan(write_rodata_shared(), F, SLOTS)
    assert a.calls == [OWNER, WRITE] and a.tail is None
    assert a.key == ("ro", KEY)
    assert a.sizes == {0x17c8} and a.block == {0x60}
    assert a.which_slot == a.data_slot == (FP, -8)


def test_scan_got_key_and_named_local():
    a = B.scan(write_got_named(), F, SLOTS)
    assert a.key == ("got", KEY)
    assert a.sizes == {0x810}
    assert a.which_slot == (FP, -4) and a.data_slot == (FP, -8)


def test_scan_stack_key():
    a = B.scan(write_stack_key(), F, SLOTS)
    assert a.key == ("stack", 0x9751babe)
    assert a.sizes == {0x400} and a.data_slot == (SP, 8)


def test_scan_ctor():
    a = B.scan(ctor(0x534), F, SLOTS)
    assert a.calls == [C2] and a.tail == MEMSET
    assert a.arg2[MEMSET] == 0x534 and a.block == {0x60}


class FakeModel:
    """What parse_io and renames read of the executable."""

    def __init__(self, names, scans):
        self.names, self.scans = names, scans
        self.by_name = {n: a for a, n in names.items()}

    def name(self, f):
        return self.names.get(f, "")

    def scan(self, f):
        return self.scans[f]


def test_same_key_rename():
    # vf8 reads through an instance of its own placeholder type, vf9 writes the same key with another
    read = B.scan(write_rodata_shared(), F, SLOTS)
    read.calls = [OWNER, 0x138c060]
    write = B.scan(write_rodata_shared(), F, SLOTS)
    write.calls = [OWNER, 0x138a200]
    names = {OWNER: B.OWNER, 0x138c060: B.read_name("Unk_138c060_T"), 0x138a200: B.write_name("Unk_138a200_T")}
    g = B.Slots(0x2432dc0, [0] * 8 + [0x100, 0x200], [], [])
    md = FakeModel(names, {0x100: read, 0x200: write})
    assert B.renames(md, [g]) == [(0x138c060, "Unk_138c060_T", "Unk_138a200_T", B.read_name("Unk_138a200_T"))]
    # another key: two blocks, nothing to rename
    other = B.scan(write_got_named(), F, SLOTS)
    other.calls = [OWNER, 0x138c060]
    md = FakeModel(names, {0x100: other, 0x200: write})
    assert B.renames(md, [g]) == []
    # a read type named after another instance is shared: left alone
    names[0x138c060] = B.read_name("Unk_1111110_T")
    md = FakeModel(names, {0x100: read, 0x200: write})
    assert B.renames(md, [g]) == []


FAMILIES = """struct Unk_138a200_T;
struct Unk_138c060_T;

// 0x710138c060
template Unk_1346860_Result Unk_13471e0_Store::Unk_1346030<Unk_138c060_T>(const u32&,
                                                                          Unk_138c060_T* const&,
                                                                          const u64&);
"""


def test_rename_instance():
    out = B.rename_instance(FAMILIES, "Unk_138c060_T", "Unk_138a200_T")
    assert "Unk_138c060_T" not in out
    assert "Unk_1346030<Unk_138a200_T>(const u32&,\n" in out and "Unk_138a200_T* const&" in out
    assert out.startswith("struct Unk_138a200_T;\n\n")
    assert B.rename_instance(out, "Unk_138c060_T", "Unk_138a200_T") == out


def spec(**kw):
    s = B.Spec("Unk_2432dc0", 0x2432dc0, block="Unk_138a200_T", size=0x17c8, **kw)
    s.dtor = [(0x1389f30, "_ZN11Unk_2432dc0D2Ev"), (0x138a020, "_ZN11Unk_2432dc0D0Ev")]
    s.fns = [B.Fn(0x138a020, "_ZN11Unk_2432dc0D0Ev", "dtor"), B.Fn(0x1389ee0, "_ZN11Unk_2432dc0C2Ev", "ctor"),
             B.Fn(0x138bff0, "_ZN11Unk_2432dc03vf7Ev", "vf7"), B.Fn(0x138a110, "_ZN11Unk_2432dc03vf8Ev", "vf8"),
             B.Fn(0x138a1a0, "_ZN11Unk_2432dc03vf9Ev", "vf9")]
    return s


def test_source_rodata_temporary():
    s = spec(key=("ro", 0x1f345b4), key_value=0x112d5141, shared={"vf7": True, "vf8": True, "vf9": True})
    text = B.source(s)
    assert text.startswith("// Scope: common\n")
    assert f'#include "{B.HEADER}"' in text
    assert "static const u32 Unk_1f345b4 = 0x112d5141;" in text
    assert "class Unk_2432dc0 : public Unk_2431de8 {" in text and "    Unk_138a200_T field_60;" in text
    assert text.count("Unk_137e480(Unk_24ba4e0, 0);") == 2 and "int which" not in text
    assert "// 0x7101389f30, 0x710138a020\nUnk_2432dc0::~Unk_2432dc0() {}" in text
    assert "// 0x7101389ee0\nUnk_2432dc0::Unk_2432dc0() : field_60() {}" in text
    assert "    field_60 = Unk_138a200_T();\n    Unk_Write(this);" in text
    assert "store->Unk_13456e0(Unk_1f345b4, data, size);" in text
    assert "store->field_58->vf10(&Unk_1f345b4);" in text
    assert B.written_addresses.__doc__


def test_source_got_and_stack():
    text = B.source(spec(key=("got", 0x1f33d64), shared={"vf7": False, "vf8": False, "vf9": False}))
    assert "extern const u32 Unk_1f33d64;" in text and "int which = 0;" in text
    text = B.source(spec(key=("stack", 0x9751babe), key_value=0x9751babe,
                         shared={"vf7": False, "vf8": False, "vf9": False}))
    assert text.count("const u32 key = 0x9751babe;") == 2 and "store->Unk_13456e0(key, data, size);" in text


def test_source_destructor_only():
    s = B.Spec("Unk_2431b00", 0x2431b00, extra=[0x134b8a0])
    s.dtor = [(0x134b0d0, "_ZN11Unk_2431b00D0Ev")]
    s.fns = [B.Fn(0x134b0d0, "_ZN11Unk_2431b00D0Ev", "dtor")]
    text = B.source(s)
    assert "field_60" not in text and "struct" not in text
    assert "    virtual void vf10();\n};" in text


def test_written_addresses(tmp_path):
    (tmp_path / "Unk_2432dc0.cpp").write_text(
        "// Scope: common\n// 0x7101389ee0\nX::X() {}\n\n// 0x7101389f30, 0x710138a020\nX::~X() {}\n"
        "    // 0x7101000000 (indented: not a definition's)\n", encoding="utf-8")
    assert B.written_addresses(tmp_path) == {0x1389ee0, 0x1389f30, 0x138a020}


def test_declared_classes(tmp_path):
    (tmp_path / "src" / "unsorted" / "blocks").mkdir(parents=True)
    (tmp_path / "src" / "a.h").write_text("class Unk_2432ae0 : public Unk_2431de8 {\n};\nstruct Unk_1f00;\n",
                                          encoding="utf-8")
    (tmp_path / "src" / "unsorted" / "blocks" / "Unk_2432dc0.cpp").write_text(
        "class Unk_2432dc0 : public Unk_2431de8 {\n};\n", encoding="utf-8")
    old = B.OUT_DIR
    try:
        B.OUT_DIR = tmp_path / "src" / "unsorted" / "blocks"
        B.ROOT, root = tmp_path, B.ROOT
        assert B.declared_classes(tmp_path) == {"Unk_2432ae0"}
    finally:
        B.OUT_DIR, B.ROOT = old, root
