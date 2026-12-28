// Scope: common
// Lifted from the original's instructions by tools/liftgen.py: placeholder
// types and names. Rename and move once the owning classes are known.
#include <types.h>

struct Unk_239a418;
struct Unk_23a0e68;
struct Unk_ade980_Self_5f8_2e8_48 {
    virtual void vf0();
    virtual void vf1();
    virtual void vf2();
    virtual void vf3();
};
struct Unk_ade980_Self_5f8_2e8;
struct Unk_ade980_Self_5f8 {
    u64 _0[0x5d];
    Unk_ade980_Self_5f8_2e8* field_2e8;
};
PKMN_OFFSET_ASSERT(Unk_ade980_Self_5f8, field_2e8, 0x2e8);
struct Unk_ade980_Self {
    u64 _0[0x20];
    u8 field_100[0x4e0];
    void* field_5e0;
    u8 _5e8[0x10];
    Unk_ade980_Self_5f8* field_5f8;
};
PKMN_OFFSET_ASSERT(Unk_ade980_Self, field_100, 0x100);
PKMN_OFFSET_ASSERT(Unk_ade980_Self, field_5e0, 0x5e0);
PKMN_OFFSET_ASSERT(Unk_ade980_Self, field_5f8, 0x5f8);
struct Unk_ade980_Self_5f8_2e8 {
    u64 _0[0x9];
    u64 field_48;
};
PKMN_OFFSET_ASSERT(Unk_ade980_Self_5f8_2e8, field_48, 0x48);
struct Unk_adeab0_Self_5f8_2e8_48 {
    virtual void vf0();
    virtual void vf1();
    virtual void vf2();
    virtual void vf3();
};
struct Unk_adeab0_Self_5f8_2e8;
struct Unk_adeab0_Self_5f8 {
    u64 _0[0x5d];
    Unk_adeab0_Self_5f8_2e8* field_2e8;
};
PKMN_OFFSET_ASSERT(Unk_adeab0_Self_5f8, field_2e8, 0x2e8);
struct Unk_adeab0_Self {
    u64 _0[0x20];
    u8 field_100[0x4e0];
    void* field_5e0;
    u8 _5e8[0x10];
    Unk_adeab0_Self_5f8* field_5f8;
};
PKMN_OFFSET_ASSERT(Unk_adeab0_Self, field_100, 0x100);
PKMN_OFFSET_ASSERT(Unk_adeab0_Self, field_5e0, 0x5e0);
PKMN_OFFSET_ASSERT(Unk_adeab0_Self, field_5f8, 0x5f8);
struct Unk_adeab0_Self_5f8_2e8 {
    u64 _0[0x9];
    u64 field_48;
};
PKMN_OFFSET_ASSERT(Unk_adeab0_Self_5f8_2e8, field_48, 0x48);
void Unk_67d450(Unk_239a418*, u64*, Unk_239a418*);
void Unk_e83ac0(void*, const char*, void*, u32);
void* Unk_67bdb0_getField58(const Unk_23a0e68*);

// 0x7100ade980
void Unk_ade980(void* a0, bool a1, void* a2) {
    Unk_ade980_Self* self = static_cast<Unk_ade980_Self*>(a0);
    void* p0 = self->field_5e0;
    u64 l0;
    u64 v0;
    if (a1) {
        v0 = 0xcfa35c7f00cef778;
        l0 = v0;
        Unk_ade980_Self_5f8_2e8* p1 = self->field_5f8->field_2e8;
        if (p1 != nullptr) {
            reinterpret_cast<Unk_ade980_Self_5f8_2e8_48*>(&p1->field_48)->vf2();
        }
        Unk_67d450(static_cast<Unk_239a418*>(p0), &l0, reinterpret_cast<Unk_239a418*>(p1));
        if (p1 != nullptr) {
            reinterpret_cast<Unk_ade980_Self_5f8_2e8_48*>(&p1->field_48)->vf3();
        }
        void* p2 = self->field_100;
        Unk_ade980_Self_5f8_2e8* p3 = self->field_5f8->field_2e8;
        if (p3 != nullptr) {
            reinterpret_cast<Unk_ade980_Self_5f8_2e8_48*>(&p3->field_48)->vf2();
        }
        Unk_e83ac0(p2, static_cast<const char*>(a2),
                   Unk_67bdb0_getField58(reinterpret_cast<const Unk_23a0e68*>(p3)), 0xa);
        if (p3 != nullptr) {
            reinterpret_cast<Unk_ade980_Self_5f8_2e8_48*>(&p3->field_48)->vf3();
        }
        return;
    }
    v0 = 0xcfa35d7f00cef92b;
    l0 = v0;
    Unk_ade980_Self_5f8_2e8* p4 = self->field_5f8->field_2e8;
    if (p4 != nullptr) {
        reinterpret_cast<Unk_ade980_Self_5f8_2e8_48*>(&p4->field_48)->vf2();
    }
    Unk_67d450(static_cast<Unk_239a418*>(p0), &l0, reinterpret_cast<Unk_239a418*>(p4));
    if (p4 != nullptr) {
        reinterpret_cast<Unk_ade980_Self_5f8_2e8_48*>(&p4->field_48)->vf3();
    }
    void* p5 = self->field_100;
    Unk_ade980_Self_5f8_2e8* p6 = self->field_5f8->field_2e8;
    if (p6 != nullptr) {
        reinterpret_cast<Unk_ade980_Self_5f8_2e8_48*>(&p6->field_48)->vf2();
    }
    Unk_e83ac0(p5, static_cast<const char*>(a2),
               Unk_67bdb0_getField58(reinterpret_cast<const Unk_23a0e68*>(p6)), 0xa);
    if (p6 != nullptr) {
        reinterpret_cast<Unk_ade980_Self_5f8_2e8_48*>(&p6->field_48)->vf3();
    }
}

// 0x7100adeab0
void Unk_adeab0(void* a0, bool a1, void* a2) {
    Unk_adeab0_Self* self = static_cast<Unk_adeab0_Self*>(a0);
    void* p0 = self->field_5e0;
    u64 l0;
    u64 v0;
    if (a1) {
        v0 = 0xcfa35a7f00cef412;
        l0 = v0;
        Unk_adeab0_Self_5f8_2e8* p1 = self->field_5f8->field_2e8;
        if (p1 != nullptr) {
            reinterpret_cast<Unk_adeab0_Self_5f8_2e8_48*>(&p1->field_48)->vf2();
        }
        Unk_67d450(static_cast<Unk_239a418*>(p0), &l0, reinterpret_cast<Unk_239a418*>(p1));
        if (p1 != nullptr) {
            reinterpret_cast<Unk_adeab0_Self_5f8_2e8_48*>(&p1->field_48)->vf3();
        }
        void* p2 = self->field_100;
        Unk_adeab0_Self_5f8_2e8* p3 = self->field_5f8->field_2e8;
        if (p3 != nullptr) {
            reinterpret_cast<Unk_adeab0_Self_5f8_2e8_48*>(&p3->field_48)->vf2();
        }
        Unk_e83ac0(p2, static_cast<const char*>(a2),
                   Unk_67bdb0_getField58(reinterpret_cast<const Unk_23a0e68*>(p3)), 0xa);
        if (p3 != nullptr) {
            reinterpret_cast<Unk_adeab0_Self_5f8_2e8_48*>(&p3->field_48)->vf3();
        }
        return;
    }
    v0 = 0xcfa35b7f00cef5c5;
    l0 = v0;
    Unk_adeab0_Self_5f8_2e8* p4 = self->field_5f8->field_2e8;
    if (p4 != nullptr) {
        reinterpret_cast<Unk_adeab0_Self_5f8_2e8_48*>(&p4->field_48)->vf2();
    }
    Unk_67d450(static_cast<Unk_239a418*>(p0), &l0, reinterpret_cast<Unk_239a418*>(p4));
    if (p4 != nullptr) {
        reinterpret_cast<Unk_adeab0_Self_5f8_2e8_48*>(&p4->field_48)->vf3();
    }
    void* p5 = self->field_100;
    Unk_adeab0_Self_5f8_2e8* p6 = self->field_5f8->field_2e8;
    if (p6 != nullptr) {
        reinterpret_cast<Unk_adeab0_Self_5f8_2e8_48*>(&p6->field_48)->vf2();
    }
    Unk_e83ac0(p5, static_cast<const char*>(a2),
               Unk_67bdb0_getField58(reinterpret_cast<const Unk_23a0e68*>(p6)), 0xa);
    if (p6 != nullptr) {
        reinterpret_cast<Unk_adeab0_Self_5f8_2e8_48*>(&p6->field_48)->vf3();
    }
}
