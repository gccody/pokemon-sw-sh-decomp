// Scope: common
// Lifted from the original's instructions by tools/liftgen.py: placeholder
// types and names. Rename and move once the owning classes are known.
#include <types.h>

struct Unk_34f530_Self {
    virtual void vf0();
    virtual void vf1();
    virtual void vf2(u32, f32, f32);
    u8 _8[0x8];
    void* field_10;
    u32 field_18;
    u8 _1c[0x4];
    u32 field_20;
    u8 _24[0x4];
    u8 field_28;
    u8 _29[0x7];
    u8 field_30;
    u8 _31[0x7];
    void* field_38;
    u8 _40[0x115];
    u8 field_155;
};
PKMN_OFFSET_ASSERT(Unk_34f530_Self, field_10, 0x10);
PKMN_OFFSET_ASSERT(Unk_34f530_Self, field_18, 0x18);
PKMN_OFFSET_ASSERT(Unk_34f530_Self, field_20, 0x20);
PKMN_OFFSET_ASSERT(Unk_34f530_Self, field_28, 0x28);
PKMN_OFFSET_ASSERT(Unk_34f530_Self, field_30, 0x30);
PKMN_OFFSET_ASSERT(Unk_34f530_Self, field_38, 0x38);
PKMN_OFFSET_ASSERT(Unk_34f530_Self, field_155, 0x155);
struct Unk_34f530_Arg1 {
    u32 field_0;
    u8 _4[0x4];
    void* field_8;
    u32 field_10;
    u8 _14[0x4];
    u32 field_18;
    u8 _1c[0x4];
    u8 field_20;
    u8 _21[0x7];
    u8 field_28;
    u8 _29[0x7];
    void* field_30;
    u8 _38[0x10];
    f32 field_48;
};
PKMN_OFFSET_ASSERT(Unk_34f530_Arg1, field_0, 0x0);
PKMN_OFFSET_ASSERT(Unk_34f530_Arg1, field_8, 0x8);
PKMN_OFFSET_ASSERT(Unk_34f530_Arg1, field_10, 0x10);
PKMN_OFFSET_ASSERT(Unk_34f530_Arg1, field_18, 0x18);
PKMN_OFFSET_ASSERT(Unk_34f530_Arg1, field_20, 0x20);
PKMN_OFFSET_ASSERT(Unk_34f530_Arg1, field_28, 0x28);
PKMN_OFFSET_ASSERT(Unk_34f530_Arg1, field_30, 0x30);
PKMN_OFFSET_ASSERT(Unk_34f530_Arg1, field_48, 0x48);

// 0x710034f530
void Unk_34f530(void* a0, void* a1) {
    Unk_34f530_Self* self = static_cast<Unk_34f530_Self*>(a0);
    Unk_34f530_Arg1* p1_ = static_cast<Unk_34f530_Arg1*>(a1);
    if (self->field_155 & 8) {
        return;
    }
    void* p0 = p1_->field_8;
    if (p0 != nullptr && self->field_10 != p0) {
        return;
    }
    u32 v0 = p1_->field_10;
    if (v0 != 0 && self->field_18 != v0) {
        return;
    }
    u32 v1 = p1_->field_18;
    if (v1 != 0 && self->field_20 != v1) {
        return;
    }
    u8 v2 = p1_->field_20;
    if (v2 != 0xff && self->field_28 != v2) {
        return;
    }
    u8 v3 = p1_->field_28;
    if (v3 != 0xff && self->field_30 != v3) {
        return;
    }
    void* p1 = p1_->field_30;
    if (p1 != nullptr && self->field_38 != p1) {
        return;
    }
    self->vf2(p1_->field_0, p1_->field_48, p1_->field_48);
}
