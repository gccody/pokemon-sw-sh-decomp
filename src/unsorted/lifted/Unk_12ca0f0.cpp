// Scope: common
// Lifted from the original's instructions by tools/liftgen.py: placeholder
// types and names. Rename and move once the owning classes are known.
#include <types.h>

struct Unk_14e0840_arg1;
struct Unk_12ca0f0_Arg1_90_48 {
    virtual void vf0();
    virtual void vf1();
    virtual void vf2();
    virtual void vf3();
};
struct Unk_12ca0f0_Arg1_90;
struct Unk_12ca0f0_Arg1 {
    u64 _0[0x12];
    Unk_12ca0f0_Arg1_90* field_90;
};
PKMN_OFFSET_ASSERT(Unk_12ca0f0_Arg1, field_90, 0x90);
struct Unk_12ca0f0_Arg1_90_60;
struct Unk_12ca0f0_Arg1_90 {
    u64 _0[0x9];
    u64 field_48;
    u8 _50[0x10];
    Unk_12ca0f0_Arg1_90_60* field_60;
};
PKMN_OFFSET_ASSERT(Unk_12ca0f0_Arg1_90, field_48, 0x48);
PKMN_OFFSET_ASSERT(Unk_12ca0f0_Arg1_90, field_60, 0x60);
struct Unk_12ca0f0_Arg1_90_60 {
    u64 _0[0xc6];
    void* field_630;
};
PKMN_OFFSET_ASSERT(Unk_12ca0f0_Arg1_90_60, field_630, 0x630);
struct Unk_12ca0f0_Self {
    u64 _0[0x33];
    u8 field_198[0x8];
};
PKMN_OFFSET_ASSERT(Unk_12ca0f0_Self, field_198, 0x198);
struct Unk_12ca390_Arg1_90_48 {
    virtual void vf0();
    virtual void vf1();
    virtual void vf2();
    virtual void vf3();
};
struct Unk_12ca390_Arg1_90;
struct Unk_12ca390_Arg1 {
    u64 _0[0x12];
    Unk_12ca390_Arg1_90* field_90;
};
PKMN_OFFSET_ASSERT(Unk_12ca390_Arg1, field_90, 0x90);
struct Unk_12ca390_Arg1_90_60;
struct Unk_12ca390_Arg1_90 {
    u64 _0[0x9];
    u64 field_48;
    u8 _50[0x10];
    Unk_12ca390_Arg1_90_60* field_60;
};
PKMN_OFFSET_ASSERT(Unk_12ca390_Arg1_90, field_48, 0x48);
PKMN_OFFSET_ASSERT(Unk_12ca390_Arg1_90, field_60, 0x60);
struct Unk_12ca390_Arg1_90_60 {
    u64 _0[0xc6];
    void* field_630;
};
PKMN_OFFSET_ASSERT(Unk_12ca390_Arg1_90_60, field_630, 0x630);
struct Unk_12ca390_Self {
    u64 _0[0x33];
    u8 field_198[0x8];
};
PKMN_OFFSET_ASSERT(Unk_12ca390_Self, field_198, 0x198);
void Unk_14e0750(void*, void*);
void Unk_14e0840_call(void*, const Unk_14e0840_arg1*);

// 0x71012ca0f0
void Unk_12ca0f0(void* a0, void* a1) {
    Unk_12ca0f0_Self* self = static_cast<Unk_12ca0f0_Self*>(a0);
    Unk_12ca0f0_Arg1* p1_ = static_cast<Unk_12ca0f0_Arg1*>(a1);
    Unk_12ca0f0_Arg1_90* p0 = p1_->field_90;
    if (p0 != nullptr) {
        reinterpret_cast<Unk_12ca0f0_Arg1_90_48*>(&p0->field_48)->vf2();
    }
    Unk_12ca0f0_Arg1_90_60* p1 = p0->field_60;
    if (p0 != nullptr) {
        reinterpret_cast<Unk_12ca0f0_Arg1_90_48*>(&p0->field_48)->vf3();
    }
    if (p1 == nullptr) {
        return;
    }
    Unk_14e0750(p1->field_630, self->field_198);
}

// 0x71012ca390
void Unk_12ca390(void* a0, void* a1) {
    Unk_12ca390_Self* self = static_cast<Unk_12ca390_Self*>(a0);
    Unk_12ca390_Arg1* p1_ = static_cast<Unk_12ca390_Arg1*>(a1);
    Unk_12ca390_Arg1_90* p0 = p1_->field_90;
    if (p0 != nullptr) {
        reinterpret_cast<Unk_12ca390_Arg1_90_48*>(&p0->field_48)->vf2();
    }
    Unk_12ca390_Arg1_90_60* p1 = p0->field_60;
    if (p0 != nullptr) {
        reinterpret_cast<Unk_12ca390_Arg1_90_48*>(&p0->field_48)->vf3();
    }
    if (p1 == nullptr) {
        return;
    }
    Unk_14e0840_call(p1->field_630, reinterpret_cast<const Unk_14e0840_arg1*>(self->field_198));
}
