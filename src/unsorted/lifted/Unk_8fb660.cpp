// Scope: common
// Lifted from the original's instructions by tools/liftgen.py: placeholder
// types and names. Rename and move once the owning classes are known.
#include <types.h>
#include <new>

struct Unk_8f9bd0_Return_0;
struct Unk_8f9bd0_Return_0 {
    u8 _0[0x1e0];
    u8 field_1e0[0x1e0];
    u8 field_3c0[0x1e0];
    u8 field_5a0[0x1e0];
    u8 field_780[0x1e0];
    u8 field_960[0x1e0];
    u8 field_b40[0x1e0];
    u8 field_d20[0x1e0];
    u8 field_f00[0x1e0];
    u8 field_10e0[0x1e0];
    u8 field_12c0[0x1e0];
    u8 field_14a0[0x8];
};
PKMN_OFFSET_ASSERT(Unk_8f9bd0_Return_0, field_1e0, 0x1e0);
PKMN_OFFSET_ASSERT(Unk_8f9bd0_Return_0, field_3c0, 0x3c0);
PKMN_OFFSET_ASSERT(Unk_8f9bd0_Return_0, field_5a0, 0x5a0);
PKMN_OFFSET_ASSERT(Unk_8f9bd0_Return_0, field_780, 0x780);
PKMN_OFFSET_ASSERT(Unk_8f9bd0_Return_0, field_960, 0x960);
PKMN_OFFSET_ASSERT(Unk_8f9bd0_Return_0, field_b40, 0xb40);
PKMN_OFFSET_ASSERT(Unk_8f9bd0_Return_0, field_d20, 0xd20);
PKMN_OFFSET_ASSERT(Unk_8f9bd0_Return_0, field_f00, 0xf00);
PKMN_OFFSET_ASSERT(Unk_8f9bd0_Return_0, field_10e0, 0x10e0);
PKMN_OFFSET_ASSERT(Unk_8f9bd0_Return_0, field_12c0, 0x12c0);
PKMN_OFFSET_ASSERT(Unk_8f9bd0_Return_0, field_14a0, 0x14a0);
struct Unk_23bd7f8_0 {
    virtual ~Unk_23bd7f8_0() {}
    virtual void vf2();
};
struct Unk_23bd7f8 : Unk_23bd7f8_0 {
    ~Unk_23bd7f8();
    u8 _8[0xe8];
    u64 field_f0;
    u64 field_f8;
    u64 field_100;
    u64 field_108;
    u8 field_110[0x60];
    u64 field_170;
    u64 field_178;
    u64 field_180;
    u64 field_188;
    u8 field_190[0x8];
};
PKMN_OFFSET_ASSERT(Unk_23bd7f8, field_f0, 0xf0);
PKMN_OFFSET_ASSERT(Unk_23bd7f8, field_f8, 0xf8);
PKMN_OFFSET_ASSERT(Unk_23bd7f8, field_100, 0x100);
PKMN_OFFSET_ASSERT(Unk_23bd7f8, field_108, 0x108);
PKMN_OFFSET_ASSERT(Unk_23bd7f8, field_110, 0x110);
PKMN_OFFSET_ASSERT(Unk_23bd7f8, field_170, 0x170);
PKMN_OFFSET_ASSERT(Unk_23bd7f8, field_178, 0x178);
PKMN_OFFSET_ASSERT(Unk_23bd7f8, field_180, 0x180);
PKMN_OFFSET_ASSERT(Unk_23bd7f8, field_188, 0x188);
PKMN_OFFSET_ASSERT(Unk_23bd7f8, field_190, 0x190);

// 0x71008fb660
Unk_23bd7f8::~Unk_23bd7f8() {
    u64 v0 = field_178;
    if (v0 != 0) {
        field_180 = 0;
        field_188 = 0;
        field_170 = 0;
        field_178 = 0;
        reinterpret_cast<void (*)(void*)>(v0)(field_190);
    }
    u64 v1 = field_f8;
    if (v1 == 0) {
        return;
    }
    field_100 = 0;
    field_108 = 0;
    field_f0 = 0;
    field_f8 = 0;
    reinterpret_cast<void (*)(void*)>(v1)(field_110);
}
