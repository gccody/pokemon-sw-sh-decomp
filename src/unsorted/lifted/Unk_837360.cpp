// Scope: common
// Lifted from the original's instructions by tools/liftgen.py: placeholder
// types and names. Rename and move once the owning classes are known.
#include <types.h>

struct Unk_837360_Self {
    u64 field_0;
    u16 field_8;
    u16 field_a;
};
PKMN_OFFSET_ASSERT(Unk_837360_Self, field_0, 0x0);
PKMN_OFFSET_ASSERT(Unk_837360_Self, field_8, 0x8);
PKMN_OFFSET_ASSERT(Unk_837360_Self, field_a, 0xa);
struct Unk_8383b0_Self {
    u64 field_0;
    u64 field_8;
    u64 field_10;
    u64 field_18;
    u64 field_20;
    u64 field_28;
    u8 field_30;
    u8 _31[0x33];
    u32 field_64;
    u64 field_68;
};
PKMN_OFFSET_ASSERT(Unk_8383b0_Self, field_0, 0x0);
PKMN_OFFSET_ASSERT(Unk_8383b0_Self, field_8, 0x8);
PKMN_OFFSET_ASSERT(Unk_8383b0_Self, field_10, 0x10);
PKMN_OFFSET_ASSERT(Unk_8383b0_Self, field_18, 0x18);
PKMN_OFFSET_ASSERT(Unk_8383b0_Self, field_20, 0x20);
PKMN_OFFSET_ASSERT(Unk_8383b0_Self, field_28, 0x28);
PKMN_OFFSET_ASSERT(Unk_8383b0_Self, field_30, 0x30);
PKMN_OFFSET_ASSERT(Unk_8383b0_Self, field_64, 0x64);
PKMN_OFFSET_ASSERT(Unk_8383b0_Self, field_68, 0x68);
struct Unk_8383b0_Arg1 {
    u64 field_0;
    u64 field_8;
    u64 field_10;
    u64 field_18;
    u64 field_20;
    u64 field_28;
    u8 field_30;
};
PKMN_OFFSET_ASSERT(Unk_8383b0_Arg1, field_0, 0x0);
PKMN_OFFSET_ASSERT(Unk_8383b0_Arg1, field_8, 0x8);
PKMN_OFFSET_ASSERT(Unk_8383b0_Arg1, field_10, 0x10);
PKMN_OFFSET_ASSERT(Unk_8383b0_Arg1, field_18, 0x18);
PKMN_OFFSET_ASSERT(Unk_8383b0_Arg1, field_20, 0x20);
PKMN_OFFSET_ASSERT(Unk_8383b0_Arg1, field_28, 0x28);
PKMN_OFFSET_ASSERT(Unk_8383b0_Arg1, field_30, 0x30);
u16 Unk_816460(u64, u32);

// 0x7100837360
void Unk_837360(void* a0) {
    Unk_837360_Self* self = static_cast<Unk_837360_Self*>(a0);
    self->field_8 = Unk_816460(self->field_0, 0xb5);
    self->field_a = Unk_816460(self->field_0, 0xb9);
}

// 0x71008383b0
void Unk_8383b0(void* a0, void* a1) {
    Unk_8383b0_Self* self = static_cast<Unk_8383b0_Self*>(a0);
    Unk_8383b0_Arg1* p1_ = static_cast<Unk_8383b0_Arg1*>(a1);
    self->field_0 = p1_->field_0;
    self->field_8 = p1_->field_8;
    self->field_10 = p1_->field_20;
    self->field_18 = p1_->field_28;
    self->field_20 = p1_->field_10;
    self->field_28 = p1_->field_18;
    u8 v0 = p1_->field_30;
    *reinterpret_cast<u64*>(reinterpret_cast<u8*>(self) + 0x3c) = 0xea1f0000000000;
    *reinterpret_cast<u64*>(reinterpret_cast<u8*>(self) + 0x54) = 0xea1f0000000000;
    *reinterpret_cast<u64*>(reinterpret_cast<u8*>(self) + 0x34) = 0xea1f00;
    *reinterpret_cast<u64*>(reinterpret_cast<u8*>(self) + 0x44) = 0;
    *reinterpret_cast<u64*>(reinterpret_cast<u8*>(self) + 0x4c) = 0xea1f00;
    self->field_30 = v0;
    *reinterpret_cast<u64*>(reinterpret_cast<u8*>(self) + 0x5c) = 0;
    self->field_64 = 0xea1f00;
    self->field_68 = 0;
}
