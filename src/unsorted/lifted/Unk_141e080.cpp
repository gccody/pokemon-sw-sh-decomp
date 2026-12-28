// Scope: common
// Lifted from the original's instructions by tools/liftgen.py: placeholder
// types and names. Rename and move once the owning classes are known.
#include <types.h>

struct Unk_1311c60;
struct Unk_239a418;
struct Unk_23a0e68;
struct Unk_141e080_Self_630_2e8_48 {
    virtual void vf0();
    virtual void vf1();
    virtual void vf2();
    virtual void vf3();
};
struct Unk_24ba4e0_Data_0_1d8_48 {
    virtual void vf0();
    virtual void vf1();
    virtual void vf2();
    virtual void vf3();
};
struct Unk_141e080_Self_630_2e0_48 {
    virtual void vf0();
    virtual void vf1();
    virtual void vf2();
    virtual void vf3();
};
struct Unk_141e080_Self_630_2f0_48 {
    virtual void vf0();
    virtual void vf1();
    virtual void vf2();
    virtual void vf3();
};
struct Unk_141e080_Self_630;
struct Unk_141e080_Self {
    u64 _0[0x20];
    u8 field_100[0x4f8];
    void* field_5f8;
    u8 _600[0x10];
    void* field_610;
    u32 field_618;
    u8 _61c[0x14];
    Unk_141e080_Self_630* field_630;
};
PKMN_OFFSET_ASSERT(Unk_141e080_Self, field_100, 0x100);
PKMN_OFFSET_ASSERT(Unk_141e080_Self, field_5f8, 0x5f8);
PKMN_OFFSET_ASSERT(Unk_141e080_Self, field_610, 0x610);
PKMN_OFFSET_ASSERT(Unk_141e080_Self, field_618, 0x618);
PKMN_OFFSET_ASSERT(Unk_141e080_Self, field_630, 0x630);
struct Unk_24ba4e0_Data_0_1d8;
struct Unk_24ba4e0_Data_0 {
    u64 _0[0x3b];
    Unk_24ba4e0_Data_0_1d8* field_1d8;
};
PKMN_OFFSET_ASSERT(Unk_24ba4e0_Data_0, field_1d8, 0x1d8);
struct Unk_141e080_Self_630_2e0;
struct Unk_141e080_Self_630_2e8;
struct Unk_141e080_Self_630_2f0;
struct Unk_141e080_Self_630 {
    u64 _0[0x5c];
    Unk_141e080_Self_630_2e0* field_2e0;
    Unk_141e080_Self_630_2e8* field_2e8;
    Unk_141e080_Self_630_2f0* field_2f0;
};
PKMN_OFFSET_ASSERT(Unk_141e080_Self_630, field_2e0, 0x2e0);
PKMN_OFFSET_ASSERT(Unk_141e080_Self_630, field_2e8, 0x2e8);
PKMN_OFFSET_ASSERT(Unk_141e080_Self_630, field_2f0, 0x2f0);
struct Unk_141e080_Self_630_2e8 {
    u64 _0[0x9];
    u64 field_48;
};
PKMN_OFFSET_ASSERT(Unk_141e080_Self_630_2e8, field_48, 0x48);
struct Unk_24ba4e0_Data_0_1d8 {
    u64 _0[0x9];
    u64 field_48;
};
PKMN_OFFSET_ASSERT(Unk_24ba4e0_Data_0_1d8, field_48, 0x48);
struct Unk_141e080_Self_630_2e0 {
    u64 _0[0x9];
    u64 field_48;
};
PKMN_OFFSET_ASSERT(Unk_141e080_Self_630_2e0, field_48, 0x48);
struct Unk_141e080_Self_630_2f0 {
    u64 _0[0x9];
    u64 field_48;
};
PKMN_OFFSET_ASSERT(Unk_141e080_Self_630_2f0, field_48, 0x48);
u32 Unk_141a8b0(void*, u32);
void Unk_67d450(Unk_239a418*, u64*, Unk_239a418*);
void Unk_1315b90(void*, u32, u32, u32, u32, u32);
class Unk_2432458;
u32 Unk_1367a30(Unk_2432458*, u16);
void Unk_1311c60_call(Unk_1311c60*, void*, Unk_239a418&);
void Unk_e83ac0(void*, const char*, void*, u32);
void* Unk_67bdb0_getField58(const Unk_23a0e68*);
extern Unk_24ba4e0_Data_0* Unk_24ba4e0;

// 0x710141e080
void Unk_141e080(void* a0) {
    Unk_141e080_Self* self = static_cast<Unk_141e080_Self*>(a0);
    u32 v0 = self->field_618;
    u32 r0 = Unk_141a8b0(self->field_5f8, v0);
    void* p0 = self->field_610;
    u64 l0;
    l0 = 0xb34799e0fe35b04d;
    Unk_141e080_Self_630_2e8* p1 = self->field_630->field_2e8;
    if (p1 != nullptr) {
        reinterpret_cast<Unk_141e080_Self_630_2e8_48*>(&p1->field_48)->vf2();
    }
    Unk_67d450(static_cast<Unk_239a418*>(p0), &l0, reinterpret_cast<Unk_239a418*>(p1));
    if (p1 != nullptr) {
        reinterpret_cast<Unk_141e080_Self_630_2e8_48*>(&p1->field_48)->vf3();
    }
    Unk_24ba4e0_Data_0_1d8* p2 = Unk_24ba4e0->field_1d8;
    if (p2 != nullptr) {
        reinterpret_cast<Unk_24ba4e0_Data_0_1d8_48*>(&p2->field_48)->vf2();
    }
    Unk_141e080_Self_630_2e0* p3 = self->field_630->field_2e0;
    if (p3 != nullptr) {
        reinterpret_cast<Unk_141e080_Self_630_2e0_48*>(&p3->field_48)->vf2();
    }
    Unk_1315b90(p3, 0, Unk_1367a30(reinterpret_cast<Unk_2432458*>(p2), static_cast<u16>(r0)), 3, 0,
                1);
    if (p3 != nullptr) {
        reinterpret_cast<Unk_141e080_Self_630_2e0_48*>(&p3->field_48)->vf3();
    }
    Unk_141e080_Self_630_2e0* p4 = self->field_630->field_2e0;
    if (p4 != nullptr) {
        reinterpret_cast<Unk_141e080_Self_630_2e0_48*>(&p4->field_48)->vf2();
    }
    Unk_141e080_Self_630* p5 = self->field_630;
    Unk_141e080_Self_630_2f0* p6 = p5->field_2f0;
    Unk_141e080_Self_630* p8;
    if (p6 != nullptr) {
        reinterpret_cast<Unk_141e080_Self_630_2f0_48*>(&p6->field_48)->vf2();
        Unk_141e080_Self_630* p7 = self->field_630;
        p8 = p7;
    } else {
        p8 = p5;
    }
    Unk_141e080_Self_630_2e8* p9 = p8->field_2e8;
    Unk_141e080_Self_630_2e8_48* p10 =
        reinterpret_cast<Unk_141e080_Self_630_2e8_48*>(&p9->field_48);
    if (p9 != nullptr) {
        p10->vf2();
    }
    Unk_1311c60_call(reinterpret_cast<Unk_1311c60*>(p4), p6, *reinterpret_cast<Unk_239a418*>(p9));
    p10->vf3();
    if (p6 != nullptr) {
        reinterpret_cast<Unk_141e080_Self_630_2f0_48*>(&p6->field_48)->vf3();
    }
    if (p4 != nullptr) {
        reinterpret_cast<Unk_141e080_Self_630_2e0_48*>(&p4->field_48)->vf3();
    }
    void* p11 = self->field_100;
    Unk_141e080_Self_630_2f0* p12 = self->field_630->field_2f0;
    if (p12 != nullptr) {
        reinterpret_cast<Unk_141e080_Self_630_2f0_48*>(&p12->field_48)->vf2();
    }
    Unk_e83ac0(p11, "pane_T_num_01",
               Unk_67bdb0_getField58(reinterpret_cast<const Unk_23a0e68*>(p12)), 0xa);
    if (p12 != nullptr) {
        reinterpret_cast<Unk_141e080_Self_630_2f0_48*>(&p12->field_48)->vf3();
    }
    if (p2 == nullptr) {
        return;
    }
    reinterpret_cast<Unk_24ba4e0_Data_0_1d8_48*>(&p2->field_48)->vf3();
}
