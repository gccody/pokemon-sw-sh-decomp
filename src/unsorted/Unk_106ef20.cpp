// Scope: common
#include <types.h>
struct Unk_106ef20_Self {
    u64 field_0;
    u64 field_8;
    u64 field_10;
    u32 field_18;
    u8 field_1c;
    u8 field_1d;
    bool field_1e;
    bool field_1f;
    bool field_20;
    u8 field_21;
    u8 _22[0x2];
    u32 field_24;
    u16 field_28;
    u8 field_2a;
    u8 field_2b;
};
PKMN_OFFSET_ASSERT(Unk_106ef20_Self, field_0, 0x0);
PKMN_OFFSET_ASSERT(Unk_106ef20_Self, field_8, 0x8);
PKMN_OFFSET_ASSERT(Unk_106ef20_Self, field_10, 0x10);
PKMN_OFFSET_ASSERT(Unk_106ef20_Self, field_18, 0x18);
PKMN_OFFSET_ASSERT(Unk_106ef20_Self, field_1c, 0x1c);
PKMN_OFFSET_ASSERT(Unk_106ef20_Self, field_1d, 0x1d);
PKMN_OFFSET_ASSERT(Unk_106ef20_Self, field_1e, 0x1e);
PKMN_OFFSET_ASSERT(Unk_106ef20_Self, field_1f, 0x1f);
PKMN_OFFSET_ASSERT(Unk_106ef20_Self, field_20, 0x20);
PKMN_OFFSET_ASSERT(Unk_106ef20_Self, field_21, 0x21);
PKMN_OFFSET_ASSERT(Unk_106ef20_Self, field_24, 0x24);
PKMN_OFFSET_ASSERT(Unk_106ef20_Self, field_28, 0x28);
PKMN_OFFSET_ASSERT(Unk_106ef20_Self, field_2a, 0x2a);
PKMN_OFFSET_ASSERT(Unk_106ef20_Self, field_2b, 0x2b);
struct Unk_106ef20_Arg1 {
    u64 field_0;
    u64 field_8;
    u64 field_10;
    u32 field_18;
};
PKMN_OFFSET_ASSERT(Unk_106ef20_Arg1, field_0, 0x0);
PKMN_OFFSET_ASSERT(Unk_106ef20_Arg1, field_8, 0x8);
PKMN_OFFSET_ASSERT(Unk_106ef20_Arg1, field_10, 0x10);
PKMN_OFFSET_ASSERT(Unk_106ef20_Arg1, field_18, 0x18);

// 0x710106ef20
void Unk_106ef20(void* a0,
                 void* a1,
                 u8 a2,
                 u8 a3,
                 u32 a4,
                 u32 a5,
                 u32 a6,
                 u8 a7,
                 u32 a8,
                 u16 a9,
                 u8 a10,
                 u8 a11) {
    Unk_106ef20_Self* self = static_cast<Unk_106ef20_Self*>(a0);
    Unk_106ef20_Arg1* p1_ = static_cast<Unk_106ef20_Arg1*>(a1);
    u64 v0 = p1_->field_0;
    u64 v1 = p1_->field_8;
    u64 v2 = p1_->field_10;
    u32 v3 = p1_->field_18;
    self->field_0 = v0;
    self->field_18 = v3;
    self->field_10 = v2;
    self->field_8 = v1;
    self->field_1c = a2;
    self->field_1d = a3;
    self->field_1e = (a4 & 1) != 0;
    self->field_1f = (a5 & 1) != 0;
    self->field_20 = (a6 & 1) != 0;
    self->field_21 = a7;
    self->field_24 = a8;
    self->field_28 = a9;
    self->field_2a = a10;
    self->field_2b = a11;
}
