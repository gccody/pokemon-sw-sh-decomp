// Scope: common
// Lifted from the original's instructions by tools/liftgen.py: placeholder
// types and names. Rename and move once the owning classes are known.
#include <types.h>

struct Unk_321c70_Self {
    u64 _0[0x1];
    u32 field_8;
    u32 field_c;
    u32 field_10;
    f32 field_14;
    u8 field_18;
    u8 _19[0x3];
    u32 field_1c;
    u8 field_20;
    u8 field_21;
    u8 field_22;
};
PKMN_OFFSET_ASSERT(Unk_321c70_Self, field_8, 0x8);
PKMN_OFFSET_ASSERT(Unk_321c70_Self, field_c, 0xc);
PKMN_OFFSET_ASSERT(Unk_321c70_Self, field_10, 0x10);
PKMN_OFFSET_ASSERT(Unk_321c70_Self, field_14, 0x14);
PKMN_OFFSET_ASSERT(Unk_321c70_Self, field_18, 0x18);
PKMN_OFFSET_ASSERT(Unk_321c70_Self, field_1c, 0x1c);
PKMN_OFFSET_ASSERT(Unk_321c70_Self, field_20, 0x20);
PKMN_OFFSET_ASSERT(Unk_321c70_Self, field_21, 0x21);
PKMN_OFFSET_ASSERT(Unk_321c70_Self, field_22, 0x22);
struct Unk_321c70_Arg1 {
    u32 field_0;
    u32 field_4;
    u32 field_8;
    u32 field_c;
    f32 field_10;
    u8 field_14;
    u8 field_15;
};
PKMN_OFFSET_ASSERT(Unk_321c70_Arg1, field_0, 0x0);
PKMN_OFFSET_ASSERT(Unk_321c70_Arg1, field_4, 0x4);
PKMN_OFFSET_ASSERT(Unk_321c70_Arg1, field_8, 0x8);
PKMN_OFFSET_ASSERT(Unk_321c70_Arg1, field_c, 0xc);
PKMN_OFFSET_ASSERT(Unk_321c70_Arg1, field_10, 0x10);
PKMN_OFFSET_ASSERT(Unk_321c70_Arg1, field_14, 0x14);
PKMN_OFFSET_ASSERT(Unk_321c70_Arg1, field_15, 0x15);
extern "C" float powf(float, float);

// 0x7100321c70
bool Unk_321c70(void* a0, void* a1) {
    Unk_321c70_Self* self = static_cast<Unk_321c70_Self*>(a0);
    Unk_321c70_Arg1* p1_ = static_cast<Unk_321c70_Arg1*>(a1);
    self->field_8 = p1_->field_0;
    self->field_c = p1_->field_4;
    self->field_1c = p1_->field_8;
    self->field_10 = p1_->field_c;
    self->field_14 = powf(1e+01f, p1_->field_10 * 0.05f);
    self->field_20 = p1_->field_14;
    u8 v0 = p1_->field_15;
    self->field_21 = v0;
    self->field_18 = 1;
    self->field_22 = 1;
    return true;
}
