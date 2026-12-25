// Scope: common
#include <types.h>
#include <arm_neon.h>
struct Unk_17a38b0_Self {
    u64 _0[0x4];
    u32 field_20;
    u8 _24[0x4];
    u64 field_28;
    u64 field_30;
    u32 field_38;
    u32 field_3c;
    float32x4_t field_40;
    u8 field_50;
};
PKMN_OFFSET_ASSERT(Unk_17a38b0_Self, field_20, 0x20);
PKMN_OFFSET_ASSERT(Unk_17a38b0_Self, field_28, 0x28);
PKMN_OFFSET_ASSERT(Unk_17a38b0_Self, field_30, 0x30);
PKMN_OFFSET_ASSERT(Unk_17a38b0_Self, field_38, 0x38);
PKMN_OFFSET_ASSERT(Unk_17a38b0_Self, field_3c, 0x3c);
PKMN_OFFSET_ASSERT(Unk_17a38b0_Self, field_40, 0x40);
PKMN_OFFSET_ASSERT(Unk_17a38b0_Self, field_50, 0x50);
struct Unk_17a38b0_Pair { u32 field_0; u32 field_4; };
struct Unk_17a38b0_Arg3 { u8 field_0[0x10]; f32 field_10; f32 field_14; f32 field_18; f32 field_1c; u16 field_20; u8 field_22; u8 field_23; u16 field_24; u8 field_26[2]; Unk_17a38b0_Pair field_28[1]; const Unk_17a38b0_Pair& Unk_At(s32 i) const { return field_28[i]; } };
struct Unk_17a38b0_S0 {
    u32 _0[0xb];
    u32 field_2c;
    u8 _30[0x4];
    u32 field_34;
};
void Unk_17a3980(void*, void*, u64, u32);

// 0x71017a38b0
void Unk_17a38b0(void* a0, void* a1, void* a2, void* a3, void* a4) {
    Unk_17a38b0_Self* self = static_cast<Unk_17a38b0_Self*>(a0);
    Unk_17a38b0_Arg3* p3_ = static_cast<Unk_17a38b0_Arg3*>(a3);
    self->field_28 = reinterpret_cast<u64>(a2);
    self->field_30 = reinterpret_cast<u64>(a4);
    if (p3_->field_22 != 0) {
        *reinterpret_cast<u16*>(reinterpret_cast<u8*>(self) + 0x50) |= 1;
    }
    if (p3_->field_23 != 0) {
        *reinterpret_cast<u16*>(reinterpret_cast<u8*>(self) + 0x50) |= 2;
    }
    self->field_3c = p3_->field_20;
    self->field_40 = float32x4_t{p3_->field_10, p3_->field_14, p3_->field_18, p3_->field_1c};
    u16 v0 = p3_->field_24;
    self->field_38 = v0;
    u32 offset = sizeof(Unk_17a38b0_Arg3) - 8;
    for (s32 i = 0; i < v0; ++i) {
        self->field_20 = reinterpret_cast<const Unk_17a38b0_Pair*>(reinterpret_cast<const u8*>(p3_) + offset)->field_4;
        offset += 8;
    }
    if (!(self->field_50 & 2)) {
        return;
    }
    Unk_17a3980(self, a1, reinterpret_cast<u64>(a2), 0);
}
