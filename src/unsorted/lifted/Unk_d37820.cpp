// Scope: common
// Lifted from the original's instructions by tools/liftgen.py: placeholder
// types and names. Rename and move once the owning classes are known.
#include <arm_neon.h>
#include <types.h>

struct Unk_Vector {
    float32x4_t value;
};
struct Unk_d37820_Self {
    u64 _0[0x8];
    u64 field_40;
    u64 field_48;
    u64 field_50;
    u64 field_58;
    u64 field_60;
    u64 field_68;
    u32 field_70;
    u8 _74[0x1c];
    float32x4_t field_90;
};
PKMN_OFFSET_ASSERT(Unk_d37820_Self, field_40, 0x40);
PKMN_OFFSET_ASSERT(Unk_d37820_Self, field_48, 0x48);
PKMN_OFFSET_ASSERT(Unk_d37820_Self, field_50, 0x50);
PKMN_OFFSET_ASSERT(Unk_d37820_Self, field_58, 0x58);
PKMN_OFFSET_ASSERT(Unk_d37820_Self, field_60, 0x60);
PKMN_OFFSET_ASSERT(Unk_d37820_Self, field_68, 0x68);
PKMN_OFFSET_ASSERT(Unk_d37820_Self, field_70, 0x70);
PKMN_OFFSET_ASSERT(Unk_d37820_Self, field_90, 0x90);
struct Unk_d37820_Arg2 {
    u64 field_0;
    u64 field_8;
    u64 field_10;
    u64 field_18;
    u64 field_20;
    u64 field_28;
    u32 field_30;
};
PKMN_OFFSET_ASSERT(Unk_d37820_Arg2, field_0, 0x0);
PKMN_OFFSET_ASSERT(Unk_d37820_Arg2, field_8, 0x8);
PKMN_OFFSET_ASSERT(Unk_d37820_Arg2, field_10, 0x10);
PKMN_OFFSET_ASSERT(Unk_d37820_Arg2, field_18, 0x18);
PKMN_OFFSET_ASSERT(Unk_d37820_Arg2, field_20, 0x20);
PKMN_OFFSET_ASSERT(Unk_d37820_Arg2, field_28, 0x28);
PKMN_OFFSET_ASSERT(Unk_d37820_Arg2, field_30, 0x30);

// 0x7100d37820
void Unk_d37820(void* a0, void* a1, void* a2) {
    Unk_d37820_Self* self = static_cast<Unk_d37820_Self*>(a0);
    float32x4_t* p1_ = static_cast<float32x4_t*>(a1);
    Unk_d37820_Arg2* p2_ = static_cast<Unk_d37820_Arg2*>(a2);
    reinterpret_cast<Unk_Vector&>(self->field_90) = reinterpret_cast<Unk_Vector&>(*p1_);
    u64 v0 = p2_->field_18;
    u64 v1 = p2_->field_20;
    u64 v2 = p2_->field_28;
    self->field_70 = p2_->field_30;
    self->field_68 = v2;
    self->field_58 = v0;
    self->field_60 = v1;
    u64 v3 = p2_->field_0;
    u64 v4 = p2_->field_8;
    u64 v5 = p2_->field_10;
    self->field_50 = v5;
    self->field_48 = v4;
    self->field_40 = v3;
}
