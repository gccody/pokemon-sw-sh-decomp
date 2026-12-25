// Scope: common
#include <types.h>
struct Unk_17bbd20_Self {
    u64 _0[0xa];
    f32 field_50;
    f32 field_54;
    u8 field_58;
    u8 _59[0x79];
    u16 field_d2;
    u16 field_d4;
    u16 field_d6;
    u16 field_d8;
    u16 field_da;
    u16 field_dc;
    u16 field_de;
    u16 field_e0;
    u8 _e2[0x26];
    u8 field_108;
    u8 _109[0x1];
    u8 field_10a;
};
PKMN_OFFSET_ASSERT(Unk_17bbd20_Self, field_50, 0x50);
PKMN_OFFSET_ASSERT(Unk_17bbd20_Self, field_54, 0x54);
PKMN_OFFSET_ASSERT(Unk_17bbd20_Self, field_58, 0x58);
PKMN_OFFSET_ASSERT(Unk_17bbd20_Self, field_d2, 0xd2);
PKMN_OFFSET_ASSERT(Unk_17bbd20_Self, field_d4, 0xd4);
PKMN_OFFSET_ASSERT(Unk_17bbd20_Self, field_d6, 0xd6);
PKMN_OFFSET_ASSERT(Unk_17bbd20_Self, field_d8, 0xd8);
PKMN_OFFSET_ASSERT(Unk_17bbd20_Self, field_da, 0xda);
PKMN_OFFSET_ASSERT(Unk_17bbd20_Self, field_dc, 0xdc);
PKMN_OFFSET_ASSERT(Unk_17bbd20_Self, field_de, 0xde);
PKMN_OFFSET_ASSERT(Unk_17bbd20_Self, field_e0, 0xe0);
PKMN_OFFSET_ASSERT(Unk_17bbd20_Self, field_108, 0x108);
PKMN_OFFSET_ASSERT(Unk_17bbd20_Self, field_10a, 0x10a);
struct Unk_17bbd20_Arg1 {
    u32 _0[0x15];
    u16 field_54;
    u16 field_56;
    u16 field_58;
    u16 field_5a;
    u16 field_5c;
    u16 field_5e;
    u16 field_60;
    u16 field_62;
};
PKMN_OFFSET_ASSERT(Unk_17bbd20_Arg1, field_54, 0x54);
PKMN_OFFSET_ASSERT(Unk_17bbd20_Arg1, field_56, 0x56);
PKMN_OFFSET_ASSERT(Unk_17bbd20_Arg1, field_58, 0x58);
PKMN_OFFSET_ASSERT(Unk_17bbd20_Arg1, field_5a, 0x5a);
PKMN_OFFSET_ASSERT(Unk_17bbd20_Arg1, field_5c, 0x5c);
PKMN_OFFSET_ASSERT(Unk_17bbd20_Arg1, field_5e, 0x5e);
PKMN_OFFSET_ASSERT(Unk_17bbd20_Arg1, field_60, 0x60);
PKMN_OFFSET_ASSERT(Unk_17bbd20_Arg1, field_62, 0x62);

// 0x71017bbd20
void Unk_17bbd20(void* a0, void* a1) {
    Unk_17bbd20_Self* self = static_cast<Unk_17bbd20_Self*>(a0);
    Unk_17bbd20_Arg1* p1_ = static_cast<Unk_17bbd20_Arg1*>(a1);
    u16 v0 = p1_->field_54;
    self->field_d2 = v0;
    u16 v1 = p1_->field_56;
    self->field_d4 = v1;
    u16 v2 = p1_->field_58;
    self->field_d6 = v2;
    u16 v3 = p1_->field_5a;
    self->field_d8 = v3;
    if (self->field_d2 || self->field_d4 || self->field_d6 || self->field_d8) {
        self->field_10a |= 8;
    }
    u8 v4 = self->field_108;
    u32 v6;
    if (v4 == 1) {
        u16 v5 = p1_->field_5c;
        v6 = v5;
    } else {
        if (v4 != 2) {
            self->field_da = p1_->field_5c;
            self->field_dc = p1_->field_5e;
            self->field_de = p1_->field_60;
            self->field_e0 = p1_->field_62;
            return;
        }
        v6 = static_cast<s32>(self->field_50) - p1_->field_5e;
    }
    self->field_da = v6;
    self->field_dc = p1_->field_5e;
    self->field_de = p1_->field_60;
    self->field_e0 = p1_->field_62;
    u16 v7 = p1_->field_60;
    self->field_58 |= 0x10;
    self->field_54 = static_cast<f32>(v7);
}
