// Scope: common
// Lifted from the original's instructions by tools/liftgen.py: placeholder
// types and names. Rename and move once the owning classes are known.
#include <types.h>

struct Unk_1443180_Self_0;
struct Unk_1443180_Self_8;
struct Unk_1443180_Self_10;
struct Unk_1443180_Self {
    Unk_1443180_Self_0* field_0;
    Unk_1443180_Self_8* field_8;
    Unk_1443180_Self_10* field_10;
    u64 field_18;
    u32 field_20;
    u8 _24[0x4];
    u32 field_28;
    f32 field_2c;
    u64 field_30;
};
PKMN_OFFSET_ASSERT(Unk_1443180_Self, field_0, 0x0);
PKMN_OFFSET_ASSERT(Unk_1443180_Self, field_8, 0x8);
PKMN_OFFSET_ASSERT(Unk_1443180_Self, field_10, 0x10);
PKMN_OFFSET_ASSERT(Unk_1443180_Self, field_18, 0x18);
PKMN_OFFSET_ASSERT(Unk_1443180_Self, field_20, 0x20);
PKMN_OFFSET_ASSERT(Unk_1443180_Self, field_28, 0x28);
PKMN_OFFSET_ASSERT(Unk_1443180_Self, field_2c, 0x2c);
PKMN_OFFSET_ASSERT(Unk_1443180_Self, field_30, 0x30);
struct Unk_1443180_Self_0 {
    u64 _0[0x6];
    u64 field_30;
    u32 field_38;
    u8 _3c[0x1c];
    u8 field_58;
};
PKMN_OFFSET_ASSERT(Unk_1443180_Self_0, field_30, 0x30);
PKMN_OFFSET_ASSERT(Unk_1443180_Self_0, field_38, 0x38);
PKMN_OFFSET_ASSERT(Unk_1443180_Self_0, field_58, 0x58);
struct Unk_1443180_Self_10 {
    u64 _0[0x6];
    u64 field_30;
    u32 field_38;
    u8 _3c[0x1c];
    u8 field_58;
};
PKMN_OFFSET_ASSERT(Unk_1443180_Self_10, field_30, 0x30);
PKMN_OFFSET_ASSERT(Unk_1443180_Self_10, field_38, 0x38);
PKMN_OFFSET_ASSERT(Unk_1443180_Self_10, field_58, 0x58);
struct Unk_1443180_Arg1 {
    Unk_1443180_Self_0* field_0;
    Unk_1443180_Self_8* field_8;
    Unk_1443180_Self_10* field_10;
    u64 field_18;
    u32 field_20;
};
PKMN_OFFSET_ASSERT(Unk_1443180_Arg1, field_0, 0x0);
PKMN_OFFSET_ASSERT(Unk_1443180_Arg1, field_8, 0x8);
PKMN_OFFSET_ASSERT(Unk_1443180_Arg1, field_10, 0x10);
PKMN_OFFSET_ASSERT(Unk_1443180_Arg1, field_18, 0x18);
PKMN_OFFSET_ASSERT(Unk_1443180_Arg1, field_20, 0x20);
struct Unk_1443180_Self_8 {
    u32 _0[0x13];
    f32 field_4c;
    u8 _50[0x4];
    f32 field_54;
};
PKMN_OFFSET_ASSERT(Unk_1443180_Self_8, field_4c, 0x4c);
PKMN_OFFSET_ASSERT(Unk_1443180_Self_8, field_54, 0x54);

// 0x7101443180
void Unk_1443180(void* a0, void* a1) {
    Unk_1443180_Self* self = static_cast<Unk_1443180_Self*>(a0);
    Unk_1443180_Arg1* p1_ = static_cast<Unk_1443180_Arg1*>(a1);
    Unk_1443180_Self_0* p0 = p1_->field_0;
    self->field_0 = p0;
    Unk_1443180_Self_10* p1 = p1_->field_10;
    Unk_1443180_Self_8* p2 = p1_->field_8;
    u64 v0 = p1_->field_18;
    self->field_20 = p1_->field_20;
    u32 v1 = p1_->field_20;
    self->field_8 = p2;
    self->field_18 = v0;
    self->field_10 = p1;
    self->field_28 = 0xc4070000;
    self->field_2c = -5.4e+02f - (p2->field_54 * p2->field_4c + -1.08e+03f);
    p0->field_30 = 0xc407000000000000;
    p0->field_38 = 0;
    p0->field_58 |= 0x10;
    Unk_1443180_Self_10* p3 = self->field_10;
    self->field_30 = 0xc407000000000000;
    p3->field_30 = 0;
    p3->field_38 = 0;
    p3->field_58 |= 0x10;
}
