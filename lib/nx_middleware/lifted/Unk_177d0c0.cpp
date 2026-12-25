// Scope: common
#include <types.h>
struct Unk_177d0c0_Self {
    u64 _0[0x2];
    void* field_10;
    u32 field_18;
    u32 field_1c;
    u32 field_20;
    u32 field_24;
    u32 field_28;
    bool field_2c;
    u8 field_2d;
    u8 field_2e;
    u8 field_2f;
    u8 field_30;
    u8 _31[0x1];
    u16 field_32;
    u32 field_34;
};
PKMN_OFFSET_ASSERT(Unk_177d0c0_Self, field_10, 0x10);
PKMN_OFFSET_ASSERT(Unk_177d0c0_Self, field_18, 0x18);
PKMN_OFFSET_ASSERT(Unk_177d0c0_Self, field_1c, 0x1c);
PKMN_OFFSET_ASSERT(Unk_177d0c0_Self, field_20, 0x20);
PKMN_OFFSET_ASSERT(Unk_177d0c0_Self, field_24, 0x24);
PKMN_OFFSET_ASSERT(Unk_177d0c0_Self, field_28, 0x28);
PKMN_OFFSET_ASSERT(Unk_177d0c0_Self, field_2c, 0x2c);
PKMN_OFFSET_ASSERT(Unk_177d0c0_Self, field_2d, 0x2d);
PKMN_OFFSET_ASSERT(Unk_177d0c0_Self, field_2e, 0x2e);
PKMN_OFFSET_ASSERT(Unk_177d0c0_Self, field_2f, 0x2f);
PKMN_OFFSET_ASSERT(Unk_177d0c0_Self, field_30, 0x30);
PKMN_OFFSET_ASSERT(Unk_177d0c0_Self, field_32, 0x32);
PKMN_OFFSET_ASSERT(Unk_177d0c0_Self, field_34, 0x34);
struct Unk_177d0c0_Arg1 {
    void* field_0;
    u32 field_8;
    u16 field_c;
    u8 field_e;
    u8 field_f;
    u32 field_10;
    u32 field_14;
    u8 field_18;
};
PKMN_OFFSET_ASSERT(Unk_177d0c0_Arg1, field_0, 0x0);
PKMN_OFFSET_ASSERT(Unk_177d0c0_Arg1, field_8, 0x8);
PKMN_OFFSET_ASSERT(Unk_177d0c0_Arg1, field_c, 0xc);
PKMN_OFFSET_ASSERT(Unk_177d0c0_Arg1, field_e, 0xe);
PKMN_OFFSET_ASSERT(Unk_177d0c0_Arg1, field_f, 0xf);
PKMN_OFFSET_ASSERT(Unk_177d0c0_Arg1, field_10, 0x10);
PKMN_OFFSET_ASSERT(Unk_177d0c0_Arg1, field_14, 0x14);
PKMN_OFFSET_ASSERT(Unk_177d0c0_Arg1, field_18, 0x18);
struct Unk_1780b40_Result {
    f32 field_0;
    f32 field_4;
    f32 field_8;
};
PKMN_OFFSET_ASSERT(Unk_1780b40_Result, field_0, 0x0);
PKMN_OFFSET_ASSERT(Unk_1780b40_Result, field_4, 0x4);
PKMN_OFFSET_ASSERT(Unk_1780b40_Result, field_8, 0x8);
Unk_1780b40_Result* Unk_1780b40(void*, u16);
u64 Unk_177d1b0(void*);

// 0x710177d0c0
u64 Unk_177d0c0(void* a0, void* a1) {
    Unk_177d0c0_Self* self = static_cast<Unk_177d0c0_Self*>(a0);
    Unk_177d0c0_Arg1* p1_ = static_cast<Unk_177d0c0_Arg1*>(a1);
    void* p0 = p1_->field_0;
    if (p0 == nullptr) {
        return 0;
    }
    self->field_10 = p0;
    self->field_18 = p1_->field_8;
    u16 v0 = p1_->field_c;
    self->field_32 = v0;
    Unk_1780b40_Result* r0 = Unk_1780b40(p0, v0);
    u32 v1 = self->field_18;
    f32 v2 = static_cast<f32>(v1);
    self->field_20 = static_cast<s32>(r0->field_0 * v2 + 0.5f);
    s32 v3 = static_cast<s32>(r0->field_4 * v2 + 0.5f);
    self->field_1c = v3;
    self->field_24 = static_cast<s32>(r0->field_8 * v2 + 0.5f);
    self->field_28 = p1_->field_14 + self->field_1c;
    self->field_2c = false;
    self->field_2d = v1;
    self->field_2e = v1;
    if (p1_->field_e != 0) {
        self->field_2f = 0;
        self->field_34 = 0x20;
    } else if (p1_->field_f != 0) {
        self->field_2f = 1;
        self->field_34 = p1_->field_10;
    } else {
        self->field_2f = 2;
        self->field_34 = p1_->field_10;
    }
    self->field_30 = p1_->field_18;
    return Unk_177d1b0(self);
}
