// Scope: common
// Lifted from the original's instructions by tools/liftgen.py: placeholder
// types and names. Rename and move once the owning classes are known.
#include <types.h>

struct Unk_8ac940_Self_10;
struct Unk_8ac940_Self_18;
struct Unk_8ac940_Self {
    u8 _0[0x8];
    u64 field_8;
    Unk_8ac940_Self_10* field_10;
    Unk_8ac940_Self_18* field_18;
};
PKMN_OFFSET_ASSERT(Unk_8ac940_Self, field_8, 0x8);
PKMN_OFFSET_ASSERT(Unk_8ac940_Self, field_10, 0x10);
PKMN_OFFSET_ASSERT(Unk_8ac940_Self, field_18, 0x18);
struct Unk_8ac940_Self_10_48 {
    virtual void vf0();
    virtual void vf1();
    virtual void vf2();
    virtual void vf3();
};
struct Unk_8ac940_Self_18_48 {
    virtual void vf0();
    virtual void vf1();
    virtual void vf2();
    virtual Unk_8ac940_Self_18* vf3();
};
struct Unk_8ac940_Arg1 {
    u64 field_0;
    Unk_8ac940_Self_10* field_8;
    Unk_8ac940_Self_18* field_10;
};
PKMN_OFFSET_ASSERT(Unk_8ac940_Arg1, field_0, 0x0);
PKMN_OFFSET_ASSERT(Unk_8ac940_Arg1, field_8, 0x8);
PKMN_OFFSET_ASSERT(Unk_8ac940_Arg1, field_10, 0x10);
struct Unk_8ac940_Self_10 {
    u8 _0[0x48];
    u64 field_48;
};
PKMN_OFFSET_ASSERT(Unk_8ac940_Self_10, field_48, 0x48);
struct Unk_8ac940_Self_18 {
    u8 _0[0x48];
    u64 field_48;
};
PKMN_OFFSET_ASSERT(Unk_8ac940_Self_18, field_48, 0x48);

// 0x71008ac940
Unk_8ac940_Self_18* Unk_8ac940(void* a0, void* a1) {
    Unk_8ac940_Self* self = static_cast<Unk_8ac940_Self*>(a0);
    Unk_8ac940_Arg1* p1_ = static_cast<Unk_8ac940_Arg1*>(a1);
    self->field_8 = p1_->field_0;
    Unk_8ac940_Self_10* p0 = p1_->field_8;
    if (p0 != nullptr) {
        reinterpret_cast<Unk_8ac940_Self_10_48*>(&p0->field_48)->vf2();
    }
    Unk_8ac940_Self_10* p1 = self->field_10;
    self->field_10 = p0;
    if (p1 != nullptr) {
        reinterpret_cast<Unk_8ac940_Self_10_48*>(&p1->field_48)->vf3();
    }
    Unk_8ac940_Self_18* p2 = p1_->field_10;
    if (p2 != nullptr) {
        reinterpret_cast<Unk_8ac940_Self_18_48*>(&p2->field_48)->vf2();
    }
    Unk_8ac940_Self_18* p3 = self->field_18;
    self->field_18 = p2;
    if (p3 != nullptr) {
        return reinterpret_cast<Unk_8ac940_Self_18_48*>(&p3->field_48)->vf3();
    }
    return p3;
}
