// Scope: common
// Lifted from the original's instructions by tools/liftgen.py: placeholder
// types and names. Rename and move once the owning classes are known.
#include <types.h>

struct Unk_78ee00_Self {
    u64 _0[0x1];
    u32 field_8;
    u32 field_c;
    u32 field_10;
    u32 field_14;
    u32 field_18;
    u32 field_1c;
    u32 field_20;
    u32 field_24;
    u32 field_28;
    u8 field_2c;
    u8 field_2d;
    u8 field_2e;
    u8 field_2f;
    u8 field_30;
    u8 _31[0x3];
    u32 field_34;
    u32 field_38;
    u32 field_3c;
    u8 field_40;
};
PKMN_OFFSET_ASSERT(Unk_78ee00_Self, field_8, 0x8);
PKMN_OFFSET_ASSERT(Unk_78ee00_Self, field_c, 0xc);
PKMN_OFFSET_ASSERT(Unk_78ee00_Self, field_10, 0x10);
PKMN_OFFSET_ASSERT(Unk_78ee00_Self, field_14, 0x14);
PKMN_OFFSET_ASSERT(Unk_78ee00_Self, field_18, 0x18);
PKMN_OFFSET_ASSERT(Unk_78ee00_Self, field_1c, 0x1c);
PKMN_OFFSET_ASSERT(Unk_78ee00_Self, field_20, 0x20);
PKMN_OFFSET_ASSERT(Unk_78ee00_Self, field_24, 0x24);
PKMN_OFFSET_ASSERT(Unk_78ee00_Self, field_28, 0x28);
PKMN_OFFSET_ASSERT(Unk_78ee00_Self, field_2c, 0x2c);
PKMN_OFFSET_ASSERT(Unk_78ee00_Self, field_2d, 0x2d);
PKMN_OFFSET_ASSERT(Unk_78ee00_Self, field_2e, 0x2e);
PKMN_OFFSET_ASSERT(Unk_78ee00_Self, field_2f, 0x2f);
PKMN_OFFSET_ASSERT(Unk_78ee00_Self, field_30, 0x30);
PKMN_OFFSET_ASSERT(Unk_78ee00_Self, field_34, 0x34);
PKMN_OFFSET_ASSERT(Unk_78ee00_Self, field_38, 0x38);
PKMN_OFFSET_ASSERT(Unk_78ee00_Self, field_3c, 0x3c);
PKMN_OFFSET_ASSERT(Unk_78ee00_Self, field_40, 0x40);
struct Unk_78ee00_Arg1 {
    u32 field_0;
    u32 field_4;
    u32 field_8;
    u32 field_c;
    u32 field_10;
    u32 field_14;
    u32 field_18;
    u32 field_1c;
    u32 field_20;
    u32 field_24;
    u32 field_28;
    u32 field_2c;
    u8 field_30;
    u8 field_31;
    u8 field_32;
    u8 field_33;
};
PKMN_OFFSET_ASSERT(Unk_78ee00_Arg1, field_0, 0x0);
PKMN_OFFSET_ASSERT(Unk_78ee00_Arg1, field_4, 0x4);
PKMN_OFFSET_ASSERT(Unk_78ee00_Arg1, field_8, 0x8);
PKMN_OFFSET_ASSERT(Unk_78ee00_Arg1, field_c, 0xc);
PKMN_OFFSET_ASSERT(Unk_78ee00_Arg1, field_10, 0x10);
PKMN_OFFSET_ASSERT(Unk_78ee00_Arg1, field_14, 0x14);
PKMN_OFFSET_ASSERT(Unk_78ee00_Arg1, field_18, 0x18);
PKMN_OFFSET_ASSERT(Unk_78ee00_Arg1, field_1c, 0x1c);
PKMN_OFFSET_ASSERT(Unk_78ee00_Arg1, field_20, 0x20);
PKMN_OFFSET_ASSERT(Unk_78ee00_Arg1, field_24, 0x24);
PKMN_OFFSET_ASSERT(Unk_78ee00_Arg1, field_28, 0x28);
PKMN_OFFSET_ASSERT(Unk_78ee00_Arg1, field_2c, 0x2c);
PKMN_OFFSET_ASSERT(Unk_78ee00_Arg1, field_30, 0x30);
PKMN_OFFSET_ASSERT(Unk_78ee00_Arg1, field_31, 0x31);
PKMN_OFFSET_ASSERT(Unk_78ee00_Arg1, field_32, 0x32);
PKMN_OFFSET_ASSERT(Unk_78ee00_Arg1, field_33, 0x33);

// 0x710078ee00
bool Unk_78ee00(void* a0, void* a1) {
    Unk_78ee00_Self* self = static_cast<Unk_78ee00_Self*>(a0);
    Unk_78ee00_Arg1* p1_ = static_cast<Unk_78ee00_Arg1*>(a1);
    self->field_34 = p1_->field_0;
    self->field_38 = p1_->field_4;
    self->field_3c = p1_->field_8;
    self->field_8 = p1_->field_c;
    self->field_c = p1_->field_10;
    self->field_10 = p1_->field_14;
    self->field_14 = p1_->field_18;
    self->field_18 = p1_->field_1c;
    self->field_1c = p1_->field_20;
    self->field_20 = p1_->field_24;
    self->field_24 = p1_->field_28;
    self->field_28 = p1_->field_2c;
    self->field_2c = p1_->field_30;
    self->field_2d = p1_->field_31;
    self->field_2e = p1_->field_32;
    self->field_2f = p1_->field_33;
    u8 v0 = p1_->field_33;
    self->field_30 = 1;
    self->field_40 = 1;
    return true;
}
