// Scope: common
// Lifted from the original's instructions by tools/liftgen.py: placeholder
// types and names. Rename and move once the owning classes are known.
#include <types.h>

struct Unk_d17700_Self {
    virtual void vf0();
    virtual void vf1();
    virtual void vf2();
    virtual void vf3();
    virtual void vf4();
    virtual void vf5();
    virtual void vf6();
    virtual void vf7();
    virtual void vf8();
    virtual void vf9();
    virtual void vf10();
    virtual void vf11();
    virtual void vf12();
    virtual void vf13();
    virtual void vf14();
    virtual void vf15();
    virtual void vf16();
    u8 _8[0x230];
    u8 field_238;
    u8 field_239;
    u8 _23a[0x3c6];
    u64 field_600;
    u8 _608[0x194];
    u8 field_79c;
};
PKMN_OFFSET_ASSERT(Unk_d17700_Self, field_238, 0x238);
PKMN_OFFSET_ASSERT(Unk_d17700_Self, field_239, 0x239);
PKMN_OFFSET_ASSERT(Unk_d17700_Self, field_600, 0x600);
PKMN_OFFSET_ASSERT(Unk_d17700_Self, field_79c, 0x79c);
struct Unk_d17be0_Arg1 {
    u64 field_0;
    u64 field_8;
    u64 field_10;
    u64 field_18;
};
PKMN_OFFSET_ASSERT(Unk_d17be0_Arg1, field_0, 0x0);
PKMN_OFFSET_ASSERT(Unk_d17be0_Arg1, field_8, 0x8);
PKMN_OFFSET_ASSERT(Unk_d17be0_Arg1, field_10, 0x10);
PKMN_OFFSET_ASSERT(Unk_d17be0_Arg1, field_18, 0x18);
struct Unk_d17be0_Self {
    u8 _0[0x5da];
    u8 field_5da;
    u8 _5db[0x5];
    u64 field_5e0;
    u64 field_5e8;
    u64 field_5f0;
    u64 field_5f8;
};
PKMN_OFFSET_ASSERT(Unk_d17be0_Self, field_5da, 0x5da);
PKMN_OFFSET_ASSERT(Unk_d17be0_Self, field_5e0, 0x5e0);
PKMN_OFFSET_ASSERT(Unk_d17be0_Self, field_5e8, 0x5e8);
PKMN_OFFSET_ASSERT(Unk_d17be0_Self, field_5f0, 0x5f0);
PKMN_OFFSET_ASSERT(Unk_d17be0_Self, field_5f8, 0x5f8);
void Unk_cefdd0(void*);
bool Unk_c6ade0(void*, void*);

// 0x7100d17700
void Unk_d17700(void* a0) {
    Unk_d17700_Self* self = static_cast<Unk_d17700_Self*>(a0);
    Unk_cefdd0(self);
    if (self->field_600 == 0xcbf29ce484222645) {
        return;
    }
    if (self->field_79c == 0) {
        return;
    }
    if (self->field_239 == 0 && self->field_238 != 0) {
        return;
    }
    self->vf16();
}

// 0x7100d17be0
bool Unk_d17be0(void* a0, void* a1) {
    Unk_d17be0_Self* self = static_cast<Unk_d17be0_Self*>(a0);
    Unk_d17be0_Arg1* p1_ = static_cast<Unk_d17be0_Arg1*>(a1);
    if (self->field_5da != 0) {
        u64 v0 = self->field_5e8;
        p1_->field_18 = self->field_5f8;
        p1_->field_8 = v0;
        u64 v1 = self->field_5e0;
        p1_->field_10 = self->field_5f0;
        p1_->field_0 = v1;
        return true;
    }
    return Unk_c6ade0(self, p1_);
}
