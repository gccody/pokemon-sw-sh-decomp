// Scope: common
// Lifted from the original's instructions by tools/liftgen.py: placeholder
// types and names. Rename and move once the owning classes are known.
#include <types.h>

struct Unk_11bbe00_Self_68;
struct Unk_11bbe00_Self {
    u8 _0[0x68];
    Unk_11bbe00_Self_68* field_68;
};
PKMN_OFFSET_ASSERT(Unk_11bbe00_Self, field_68, 0x68);
struct Unk_11bbe00_Self_68 {
    u8 _0[0x170];
    u8 field_170;
};
PKMN_OFFSET_ASSERT(Unk_11bbe00_Self_68, field_170, 0x170);
struct Unk_11bdb10_Self_0_48 {
    virtual void vf0();
    virtual void vf1();
    virtual void vf2();
    virtual void vf3();
};
struct Unk_11bdb10_Self_0;
struct Unk_11bdb10_Self_8;
struct Unk_11bdb10_Self_10;
struct Unk_11bdb10_Self_18;
struct Unk_11bdb10_Self_20;
struct Unk_11bdb10_Self {
    Unk_11bdb10_Self_0* field_0;
    Unk_11bdb10_Self_8* field_8;
    Unk_11bdb10_Self_10* field_10;
    Unk_11bdb10_Self_18* field_18;
    Unk_11bdb10_Self_20* field_20;
    u64 field_28;
};
PKMN_OFFSET_ASSERT(Unk_11bdb10_Self, field_0, 0x0);
PKMN_OFFSET_ASSERT(Unk_11bdb10_Self, field_8, 0x8);
PKMN_OFFSET_ASSERT(Unk_11bdb10_Self, field_10, 0x10);
PKMN_OFFSET_ASSERT(Unk_11bdb10_Self, field_18, 0x18);
PKMN_OFFSET_ASSERT(Unk_11bdb10_Self, field_20, 0x20);
PKMN_OFFSET_ASSERT(Unk_11bdb10_Self, field_28, 0x28);
struct Unk_11bdb10_Self_8_48 {
    virtual void vf0();
    virtual void vf1();
    virtual void vf2();
    virtual void vf3();
};
struct Unk_11bdb10_Self_10_48 {
    virtual void vf0();
    virtual void vf1();
    virtual void vf2();
    virtual void vf3();
};
struct Unk_11bdb10_Self_18_48 {
    virtual void vf0();
    virtual void vf1();
    virtual void vf2();
    virtual void vf3();
};
struct Unk_11bdb10_Self_20_48 {
    virtual void vf0();
    virtual void vf1();
    virtual void vf2();
    virtual void vf3();
};
struct Unk_11bdb10_Arg1 {
    Unk_11bdb10_Self_0* field_0;
    Unk_11bdb10_Self_8* field_8;
    Unk_11bdb10_Self_10* field_10;
    Unk_11bdb10_Self_18* field_18;
    Unk_11bdb10_Self_20* field_20;
    u64 field_28;
};
PKMN_OFFSET_ASSERT(Unk_11bdb10_Arg1, field_0, 0x0);
PKMN_OFFSET_ASSERT(Unk_11bdb10_Arg1, field_8, 0x8);
PKMN_OFFSET_ASSERT(Unk_11bdb10_Arg1, field_10, 0x10);
PKMN_OFFSET_ASSERT(Unk_11bdb10_Arg1, field_18, 0x18);
PKMN_OFFSET_ASSERT(Unk_11bdb10_Arg1, field_20, 0x20);
PKMN_OFFSET_ASSERT(Unk_11bdb10_Arg1, field_28, 0x28);
struct Unk_11bdb10_Self_0 {
    u8 _0[0x48];
    u64 field_48;
};
PKMN_OFFSET_ASSERT(Unk_11bdb10_Self_0, field_48, 0x48);
struct Unk_11bdb10_Self_8 {
    u8 _0[0x48];
    u64 field_48;
};
PKMN_OFFSET_ASSERT(Unk_11bdb10_Self_8, field_48, 0x48);
struct Unk_11bdb10_Self_10 {
    u8 _0[0x48];
    u64 field_48;
};
PKMN_OFFSET_ASSERT(Unk_11bdb10_Self_10, field_48, 0x48);
struct Unk_11bdb10_Self_18 {
    u8 _0[0x48];
    u64 field_48;
};
PKMN_OFFSET_ASSERT(Unk_11bdb10_Self_18, field_48, 0x48);
struct Unk_11bdb10_Self_20 {
    u8 _0[0x48];
    u64 field_48;
};
PKMN_OFFSET_ASSERT(Unk_11bdb10_Self_20, field_48, 0x48);

// 0x71011bbe00
bool Unk_11bbe00(void* a0) {
    Unk_11bbe00_Self* self = static_cast<Unk_11bbe00_Self*>(a0);
    Unk_11bbe00_Self_68* p0 = self->field_68;
    if (p0 != nullptr) {
        return p0->field_170 != 0;
    }
    return false;
}

// 0x71011bdb10
Unk_11bdb10_Self* Unk_11bdb10(void* a0, void* a1) {
    Unk_11bdb10_Self* self = static_cast<Unk_11bdb10_Self*>(a0);
    Unk_11bdb10_Arg1* p1_ = static_cast<Unk_11bdb10_Arg1*>(a1);
    Unk_11bdb10_Self_0* p0 = p1_->field_0;
    if (p0 != nullptr) {
        reinterpret_cast<Unk_11bdb10_Self_0_48*>(&p0->field_48)->vf2();
    }
    Unk_11bdb10_Self_0* p1 = self->field_0;
    self->field_0 = p0;
    if (p1 != nullptr) {
        reinterpret_cast<Unk_11bdb10_Self_0_48*>(&p1->field_48)->vf3();
    }
    Unk_11bdb10_Self_8* p2 = p1_->field_8;
    if (p2 != nullptr) {
        reinterpret_cast<Unk_11bdb10_Self_8_48*>(&p2->field_48)->vf2();
    }
    Unk_11bdb10_Self_8* p3 = self->field_8;
    self->field_8 = p2;
    if (p3 != nullptr) {
        reinterpret_cast<Unk_11bdb10_Self_8_48*>(&p3->field_48)->vf3();
    }
    Unk_11bdb10_Self_10* p4 = p1_->field_10;
    if (p4 != nullptr) {
        reinterpret_cast<Unk_11bdb10_Self_10_48*>(&p4->field_48)->vf2();
    }
    Unk_11bdb10_Self_10* p5 = self->field_10;
    self->field_10 = p4;
    if (p5 != nullptr) {
        reinterpret_cast<Unk_11bdb10_Self_10_48*>(&p5->field_48)->vf3();
    }
    Unk_11bdb10_Self_18* p6 = p1_->field_18;
    if (p6 != nullptr) {
        reinterpret_cast<Unk_11bdb10_Self_18_48*>(&p6->field_48)->vf2();
    }
    Unk_11bdb10_Self_18* p7 = self->field_18;
    self->field_18 = p6;
    if (p7 != nullptr) {
        reinterpret_cast<Unk_11bdb10_Self_18_48*>(&p7->field_48)->vf3();
    }
    Unk_11bdb10_Self_20* p8 = p1_->field_20;
    if (p8 != nullptr) {
        reinterpret_cast<Unk_11bdb10_Self_20_48*>(&p8->field_48)->vf2();
    }
    Unk_11bdb10_Self_20* p9 = self->field_20;
    self->field_20 = p8;
    if (p9 != nullptr) {
        reinterpret_cast<Unk_11bdb10_Self_20_48*>(&p9->field_48)->vf3();
    }
    self->field_28 = p1_->field_28;
    return self;
}
