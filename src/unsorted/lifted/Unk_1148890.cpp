// Scope: common
// Lifted from the original's instructions by tools/liftgen.py: placeholder
// types and names. Rename and move once the owning classes are known.
#include <types.h>

struct Unk_1148890_Arg1 {
    u64 field_0;
    u64 field_8;
    u64 field_10;
    u64 field_18;
    u64 field_20;
    u64 field_28;
    u64 field_30;
    u64 field_38;
    u64 field_40;
    u32 field_48;
    u8 _4c[0x4];
    u64 field_50;
};
PKMN_OFFSET_ASSERT(Unk_1148890_Arg1, field_0, 0x0);
PKMN_OFFSET_ASSERT(Unk_1148890_Arg1, field_8, 0x8);
PKMN_OFFSET_ASSERT(Unk_1148890_Arg1, field_10, 0x10);
PKMN_OFFSET_ASSERT(Unk_1148890_Arg1, field_18, 0x18);
PKMN_OFFSET_ASSERT(Unk_1148890_Arg1, field_20, 0x20);
PKMN_OFFSET_ASSERT(Unk_1148890_Arg1, field_28, 0x28);
PKMN_OFFSET_ASSERT(Unk_1148890_Arg1, field_30, 0x30);
PKMN_OFFSET_ASSERT(Unk_1148890_Arg1, field_38, 0x38);
PKMN_OFFSET_ASSERT(Unk_1148890_Arg1, field_40, 0x40);
PKMN_OFFSET_ASSERT(Unk_1148890_Arg1, field_48, 0x48);
PKMN_OFFSET_ASSERT(Unk_1148890_Arg1, field_50, 0x50);
struct Unk_1148890_Self {
    u64 field_0;
    u64 field_8;
    u64 field_10;
    u64 field_18;
    u64 field_20;
    u64 field_28;
    u64 field_30;
    u64 field_38;
    u8 _40[0x10];
    u64 field_50;
};
PKMN_OFFSET_ASSERT(Unk_1148890_Self, field_0, 0x0);
PKMN_OFFSET_ASSERT(Unk_1148890_Self, field_8, 0x8);
PKMN_OFFSET_ASSERT(Unk_1148890_Self, field_10, 0x10);
PKMN_OFFSET_ASSERT(Unk_1148890_Self, field_18, 0x18);
PKMN_OFFSET_ASSERT(Unk_1148890_Self, field_20, 0x20);
PKMN_OFFSET_ASSERT(Unk_1148890_Self, field_28, 0x28);
PKMN_OFFSET_ASSERT(Unk_1148890_Self, field_30, 0x30);
PKMN_OFFSET_ASSERT(Unk_1148890_Self, field_38, 0x38);
PKMN_OFFSET_ASSERT(Unk_1148890_Self, field_50, 0x50);

// 0x7101148890
void Unk_1148890(void* a0, void* a1) {
    Unk_1148890_Self* self = static_cast<Unk_1148890_Self*>(a0);
    Unk_1148890_Arg1* p1_ = static_cast<Unk_1148890_Arg1*>(a1);
    u64 v0 = self->field_8;
    u64 v1 = self->field_18;
    p1_->field_18 = v1;
    u64 v2 = self->field_0;
    u64 v3 = self->field_10;
    p1_->field_0 = v2;
    p1_->field_10 = v3;
    p1_->field_8 = v0;
    p1_->field_20 = 0;
    p1_->field_28 = 0;
    p1_->field_30 = 0;
    p1_->field_38 = self->field_38;
    p1_->field_40 = 0;
    p1_->field_48 = 0;
    p1_->field_20 = self->field_20;
    p1_->field_28 = self->field_28;
    p1_->field_30 = self->field_30;
    self->field_28 = 0;
    self->field_30 = 0;
    self->field_20 = 0;
    u64 v4 = self->field_50;
    self->field_50 = 0;
    p1_->field_50 = v4;
}
