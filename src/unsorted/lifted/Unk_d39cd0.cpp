// Scope: common
// Lifted from the original's instructions by tools/liftgen.py: placeholder
// types and names. Rename and move once the owning classes are known.
#include <types.h>

struct Unk_d39cd0_Self {
    u64 _0[0xc];
    u64 field_60;
    u64 field_68;
    u64 field_70;
    u64 field_78;
    u64 field_80;
    u64 field_88;
    u32 field_90;
    u8 _94[0x44];
    u32 field_d8;
    u32 field_dc;
    u32 field_e0;
    u32 field_e4;
    u32 field_e8;
};
PKMN_OFFSET_ASSERT(Unk_d39cd0_Self, field_60, 0x60);
PKMN_OFFSET_ASSERT(Unk_d39cd0_Self, field_68, 0x68);
PKMN_OFFSET_ASSERT(Unk_d39cd0_Self, field_70, 0x70);
PKMN_OFFSET_ASSERT(Unk_d39cd0_Self, field_78, 0x78);
PKMN_OFFSET_ASSERT(Unk_d39cd0_Self, field_80, 0x80);
PKMN_OFFSET_ASSERT(Unk_d39cd0_Self, field_88, 0x88);
PKMN_OFFSET_ASSERT(Unk_d39cd0_Self, field_90, 0x90);
PKMN_OFFSET_ASSERT(Unk_d39cd0_Self, field_d8, 0xd8);
PKMN_OFFSET_ASSERT(Unk_d39cd0_Self, field_dc, 0xdc);
PKMN_OFFSET_ASSERT(Unk_d39cd0_Self, field_e0, 0xe0);
PKMN_OFFSET_ASSERT(Unk_d39cd0_Self, field_e4, 0xe4);
PKMN_OFFSET_ASSERT(Unk_d39cd0_Self, field_e8, 0xe8);
struct Unk_d39cd0_Arg1 {
    u64 field_0;
    u64 field_8;
    u64 field_10;
    u64 field_18;
    u64 field_20;
    u64 field_28;
    u32 field_30;
};
PKMN_OFFSET_ASSERT(Unk_d39cd0_Arg1, field_0, 0x0);
PKMN_OFFSET_ASSERT(Unk_d39cd0_Arg1, field_8, 0x8);
PKMN_OFFSET_ASSERT(Unk_d39cd0_Arg1, field_10, 0x10);
PKMN_OFFSET_ASSERT(Unk_d39cd0_Arg1, field_18, 0x18);
PKMN_OFFSET_ASSERT(Unk_d39cd0_Arg1, field_20, 0x20);
PKMN_OFFSET_ASSERT(Unk_d39cd0_Arg1, field_28, 0x28);
PKMN_OFFSET_ASSERT(Unk_d39cd0_Arg1, field_30, 0x30);

// 0x7100d39cd0
void Unk_d39cd0(void* a0, void* a1) {
    Unk_d39cd0_Self* self = static_cast<Unk_d39cd0_Self*>(a0);
    Unk_d39cd0_Arg1* p1_ = static_cast<Unk_d39cd0_Arg1*>(a1);
    self->field_68 = p1_->field_8;
    u64 v0 = p1_->field_18;
    u64 v1 = p1_->field_28;
    u32 v2 = p1_->field_30;
    self->field_88 = v1;
    self->field_78 = v0;
    u64 v3 = p1_->field_0;
    self->field_70 = p1_->field_10;
    self->field_60 = v3;
    u64 v4 = p1_->field_20;
    self->field_90 = v2;
    self->field_80 = v4;
    self->field_d8 = self->field_e4;
    self->field_dc = self->field_e8;
    self->field_e0 = 0;
}
