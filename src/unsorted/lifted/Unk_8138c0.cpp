// Scope: common
// Lifted from the original's instructions by tools/liftgen.py: placeholder
// types and names. Rename and move once the owning classes are known.
#include <types.h>

struct Unk_8138c0_Self {
    u64 field_0;
    u64 field_8;
    u64 field_10;
    u64 field_18;
    u64 field_20;
    u64 field_28;
    u16 field_30;
    u8 _32[0x8];
    u16 field_3a;
    u32 field_3c;
    u8 field_40;
    u8 _41[0x9];
    u16 field_4a;
    u8 field_4c;
    u8 field_4d;
    u8 field_4e;
    u8 field_4f;
};
PKMN_OFFSET_ASSERT(Unk_8138c0_Self, field_0, 0x0);
PKMN_OFFSET_ASSERT(Unk_8138c0_Self, field_8, 0x8);
PKMN_OFFSET_ASSERT(Unk_8138c0_Self, field_10, 0x10);
PKMN_OFFSET_ASSERT(Unk_8138c0_Self, field_18, 0x18);
PKMN_OFFSET_ASSERT(Unk_8138c0_Self, field_20, 0x20);
PKMN_OFFSET_ASSERT(Unk_8138c0_Self, field_28, 0x28);
PKMN_OFFSET_ASSERT(Unk_8138c0_Self, field_30, 0x30);
PKMN_OFFSET_ASSERT(Unk_8138c0_Self, field_3a, 0x3a);
PKMN_OFFSET_ASSERT(Unk_8138c0_Self, field_3c, 0x3c);
PKMN_OFFSET_ASSERT(Unk_8138c0_Self, field_40, 0x40);
PKMN_OFFSET_ASSERT(Unk_8138c0_Self, field_4a, 0x4a);
PKMN_OFFSET_ASSERT(Unk_8138c0_Self, field_4c, 0x4c);
PKMN_OFFSET_ASSERT(Unk_8138c0_Self, field_4d, 0x4d);
PKMN_OFFSET_ASSERT(Unk_8138c0_Self, field_4e, 0x4e);
PKMN_OFFSET_ASSERT(Unk_8138c0_Self, field_4f, 0x4f);
struct Unk_8138c0_Arg1 {
    u64 field_0;
    u64 field_8;
    u64 field_10;
    u64 field_18;
    u64 field_20;
    u64 field_28;
    u16 field_30;
    u8 _32[0x8];
    u16 field_3a;
    u32 field_3c;
    u8 field_40;
    u8 _41[0x9];
    u16 field_4a;
    u8 field_4c;
    u8 field_4d;
    u8 field_4e;
    u8 field_4f;
};
PKMN_OFFSET_ASSERT(Unk_8138c0_Arg1, field_0, 0x0);
PKMN_OFFSET_ASSERT(Unk_8138c0_Arg1, field_8, 0x8);
PKMN_OFFSET_ASSERT(Unk_8138c0_Arg1, field_10, 0x10);
PKMN_OFFSET_ASSERT(Unk_8138c0_Arg1, field_18, 0x18);
PKMN_OFFSET_ASSERT(Unk_8138c0_Arg1, field_20, 0x20);
PKMN_OFFSET_ASSERT(Unk_8138c0_Arg1, field_28, 0x28);
PKMN_OFFSET_ASSERT(Unk_8138c0_Arg1, field_30, 0x30);
PKMN_OFFSET_ASSERT(Unk_8138c0_Arg1, field_3a, 0x3a);
PKMN_OFFSET_ASSERT(Unk_8138c0_Arg1, field_3c, 0x3c);
PKMN_OFFSET_ASSERT(Unk_8138c0_Arg1, field_40, 0x40);
PKMN_OFFSET_ASSERT(Unk_8138c0_Arg1, field_4a, 0x4a);
PKMN_OFFSET_ASSERT(Unk_8138c0_Arg1, field_4c, 0x4c);
PKMN_OFFSET_ASSERT(Unk_8138c0_Arg1, field_4d, 0x4d);
PKMN_OFFSET_ASSERT(Unk_8138c0_Arg1, field_4e, 0x4e);
PKMN_OFFSET_ASSERT(Unk_8138c0_Arg1, field_4f, 0x4f);

// 0x71008138c0
void Unk_8138c0(void* a0, void* a1) {
    Unk_8138c0_Self* self = static_cast<Unk_8138c0_Self*>(a0);
    Unk_8138c0_Arg1* p1_ = static_cast<Unk_8138c0_Arg1*>(a1);
    self->field_0 = p1_->field_0;
    u64 v0 = p1_->field_8;
    u64 v1 = p1_->field_10;
    u64 v2 = p1_->field_20;
    self->field_18 = p1_->field_18;
    self->field_20 = v2;
    self->field_8 = v0;
    self->field_10 = v1;
    u64 v3 = p1_->field_28;
    self->field_30 = p1_->field_30;
    self->field_28 = v3;
    u64 v4 = *reinterpret_cast<u64*>(reinterpret_cast<u8*>(p1_) + 0x32);
    self->field_3a = p1_->field_3a;
    *reinterpret_cast<u64*>(reinterpret_cast<u8*>(self) + 0x32) = v4;
    u32 v5 = p1_->field_3c;
    self->field_40 = p1_->field_40;
    self->field_3c = v5;
    u64 v6 = *reinterpret_cast<u64*>(reinterpret_cast<u8*>(p1_) + 0x42);
    self->field_4a = p1_->field_4a;
    *reinterpret_cast<u64*>(reinterpret_cast<u8*>(self) + 0x42) = v6;
    self->field_4c = p1_->field_4c;
    self->field_4d = p1_->field_4d;
    self->field_4e = p1_->field_4e;
    self->field_4f = p1_->field_4f;
}
