// Scope: common
// Lifted from the original's instructions by tools/liftgen.py: placeholder
// types and names. Rename and move once the owning classes are known.
#include <types.h>

struct Unk_c3cec0_Arg1_8;
struct Unk_c3cec0_Arg1 {
    u32 field_0;
    u8 _4[0x4];
    Unk_c3cec0_Arg1_8* field_8;
    u64 field_10;
};
PKMN_OFFSET_ASSERT(Unk_c3cec0_Arg1, field_0, 0x0);
PKMN_OFFSET_ASSERT(Unk_c3cec0_Arg1, field_8, 0x8);
PKMN_OFFSET_ASSERT(Unk_c3cec0_Arg1, field_10, 0x10);
struct Unk_c3cec0_Local48 {
    u32 field_0;
    u8 _4[0x4];
    Unk_c3cec0_Arg1_8* field_8;
    u64 field_10;
};
PKMN_OFFSET_ASSERT(Unk_c3cec0_Local48, field_0, 0x0);
PKMN_OFFSET_ASSERT(Unk_c3cec0_Local48, field_8, 0x8);
PKMN_OFFSET_ASSERT(Unk_c3cec0_Local48, field_10, 0x10);
struct Unk_c3cec0_Arg1_8_48 {
    virtual void vf0();
    virtual void vf1();
    virtual void vf2();
    virtual void vf3();
};
struct Unk_c3cec0_Self {
    u64 _0[0x2];
    u64 field_10;
    u8 _18[0x18];
    u8 field_30[0x8];
};
PKMN_OFFSET_ASSERT(Unk_c3cec0_Self, field_10, 0x10);
PKMN_OFFSET_ASSERT(Unk_c3cec0_Self, field_30, 0x30);
struct Unk_c3cec0_Arg1_8 {
    u64 _0[0x9];
    u64 field_48;
};
PKMN_OFFSET_ASSERT(Unk_c3cec0_Arg1_8, field_48, 0x48);

// 0x7100c3cec0
void Unk_c3cec0(void* a0, void* a1) {
    Unk_c3cec0_Self* self = static_cast<Unk_c3cec0_Self*>(a0);
    Unk_c3cec0_Arg1* p1_ = static_cast<Unk_c3cec0_Arg1*>(a1);
    Unk_c3cec0_Local48 l0;
    Unk_c3cec0_Arg1_8* p0;
    u64 v0;
    Unk_c3cec0_Arg1_8* p1;
label0:;
    if (self->field_10 != 0) {
    label1:;
        p0 = p1_->field_8;
        v0 = p1_->field_10;
        p1_->field_8 = nullptr;
        l0.field_0 = p1_->field_0;
        l0.field_8 = p0;
        if (p0 != nullptr) {
        label2:;
            reinterpret_cast<Unk_c3cec0_Arg1_8_48*>(&p0->field_48)->vf2();
        }
    label3:;
        l0.field_10 = v0;
        reinterpret_cast<void (*)(void*, void*)>(self->field_10)(self->field_30, &l0);
        p1 = l0.field_8;
        if (p1 != nullptr) {
        label4:;
            reinterpret_cast<Unk_c3cec0_Arg1_8_48*>(&p1->field_48)->vf3();
            l0.field_8 = nullptr;
        }
    label5:;
        if (p0 != nullptr) {
        label6:;
            reinterpret_cast<Unk_c3cec0_Arg1_8_48*>(&p0->field_48)->vf3();
        label7:;
            return;
        }
    label8:;
        return;
    }
label9:;
}
