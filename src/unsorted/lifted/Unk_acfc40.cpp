// Scope: common
// Lifted from the original's instructions by tools/liftgen.py: placeholder
// types and names. Rename and move once the owning classes are known.
#include <types.h>

struct Unk_239a418;
struct Unk_67bdb0;
struct Unk_acfc40_Self_5f8_2e8_48 {
    virtual void vf0();
    virtual void vf1();
    virtual void vf2();
    virtual void vf3();
};
struct Unk_acfc40_Self_5f8_2e8;
struct Unk_acfc40_Self_5f8 {
    u64 _0[0x5d];
    Unk_acfc40_Self_5f8_2e8* field_2e8;
};
PKMN_OFFSET_ASSERT(Unk_acfc40_Self_5f8, field_2e8, 0x2e8);
struct Unk_acfc40_Self {
    u64 _0[0x20];
    u8 field_100[0x4e0];
    void* field_5e0;
    u8 _5e8[0x10];
    Unk_acfc40_Self_5f8* field_5f8;
};
PKMN_OFFSET_ASSERT(Unk_acfc40_Self, field_100, 0x100);
PKMN_OFFSET_ASSERT(Unk_acfc40_Self, field_5e0, 0x5e0);
PKMN_OFFSET_ASSERT(Unk_acfc40_Self, field_5f8, 0x5f8);
struct Unk_acfc40_Self_5f8_2e8 {
    u64 _0[0x9];
    u64 field_48;
};
PKMN_OFFSET_ASSERT(Unk_acfc40_Self_5f8_2e8, field_48, 0x48);
void Unk_67d450(Unk_239a418*, u64*, Unk_239a418*);
void Unk_e83ac0(void*, const char*, void*, u32);
void* Unk_67bdb0_getField58(const Unk_67bdb0*);

// 0x7100acfc40
void Unk_acfc40(void* a0, u32 a1, void* a2) {
    Unk_acfc40_Self* self = static_cast<Unk_acfc40_Self*>(a0);
    u64 l0;
    u64 v0;
    void* p0;
    Unk_acfc40_Self_5f8_2e8* p1;
    void* p2;
    Unk_acfc40_Self_5f8_2e8* p3;
    void* p4;
    Unk_acfc40_Self_5f8_2e8* p5;
    void* p6;
    Unk_acfc40_Self_5f8_2e8* p7;
    label0:;
    if (a1 == 1) {
        label1:;
        v0 = 0xf46b125776a582c9;
        label2:;
        p0 = self->field_5e0;
        l0 = v0;
        p1 = self->field_5f8->field_2e8;
        if (p1 != nullptr) {
            label3:;
            reinterpret_cast<Unk_acfc40_Self_5f8_2e8_48*>(&p1->field_48)->vf2();
        }
        label4:;
        Unk_67d450(static_cast<Unk_239a418*>(p0), &l0, reinterpret_cast<Unk_239a418*>(p1));
        if (p1 != nullptr) {
            label5:;
            reinterpret_cast<Unk_acfc40_Self_5f8_2e8_48*>(&p1->field_48)->vf3();
        }
        label6:;
        p2 = self->field_100;
        p3 = self->field_5f8->field_2e8;
        if (p3 != nullptr) {
            label7:;
            reinterpret_cast<Unk_acfc40_Self_5f8_2e8_48*>(&p3->field_48)->vf2();
        }
        label8:;
        Unk_e83ac0(p2, static_cast<const char*>(a2), Unk_67bdb0_getField58(reinterpret_cast<const Unk_67bdb0*>(p3)), 0xa);
        if (p3 != nullptr) {
            label9:;
            reinterpret_cast<Unk_acfc40_Self_5f8_2e8_48*>(&p3->field_48)->vf3();
        }
        label10:;
        return;
    }
    label11:;
    if (a1 == 0) {
        label12:;
        v0 = 0xc595123f69540716;
        p4 = self->field_5e0;
        l0 = v0;
        p5 = self->field_5f8->field_2e8;
        if (p5 != nullptr) {
            reinterpret_cast<Unk_acfc40_Self_5f8_2e8_48*>(&p5->field_48)->vf2();
        }
        Unk_67d450(static_cast<Unk_239a418*>(p4), &l0, reinterpret_cast<Unk_239a418*>(p5));
        if (p5 != nullptr) {
            reinterpret_cast<Unk_acfc40_Self_5f8_2e8_48*>(&p5->field_48)->vf3();
        }
    }
    p6 = self->field_100;
    p7 = self->field_5f8->field_2e8;
    if (p7 != nullptr) {
        reinterpret_cast<Unk_acfc40_Self_5f8_2e8_48*>(&p7->field_48)->vf2();
    }
    Unk_e83ac0(p6, static_cast<const char*>(a2), Unk_67bdb0_getField58(reinterpret_cast<const Unk_67bdb0*>(p7)), 0xa);
    if (p7 != nullptr) {
        reinterpret_cast<Unk_acfc40_Self_5f8_2e8_48*>(&p7->field_48)->vf3();
    }
}
