// Scope: common
// Lifted from the original's instructions by tools/liftgen.py: placeholder
// types and names. Rename and move once the owning classes are known.
#include <types.h>

struct Unk_1311c60;
struct Unk_239a418;
struct Unk_23a0e68;
struct Unk_fd0100_Self_5e0_2e8_48 {
    virtual void vf0();
    virtual void vf1();
    virtual void vf2();
    virtual void vf3();
};
struct Unk_fd0100_Self_5e0_2e0_48 {
    virtual void vf0();
    virtual void vf1();
    virtual void vf2();
    virtual void vf3();
};
struct Unk_fd0100_Self_5e0_2f0_48 {
    virtual void vf0();
    virtual void vf1();
    virtual void vf2();
    virtual void vf3();
};
struct Unk_fd0100_Self_5e0;
struct Unk_fd0100_Self {
    u64 _0[0x20];
    u8 field_100[0x4d0];
    void* field_5d0;
    u8 _5d8[0x8];
    Unk_fd0100_Self_5e0* field_5e0;
};
PKMN_OFFSET_ASSERT(Unk_fd0100_Self, field_100, 0x100);
PKMN_OFFSET_ASSERT(Unk_fd0100_Self, field_5d0, 0x5d0);
PKMN_OFFSET_ASSERT(Unk_fd0100_Self, field_5e0, 0x5e0);
struct Unk_fd0100_Self_5e0_2e0;
struct Unk_fd0100_Self_5e0_2e8;
struct Unk_fd0100_Self_5e0_2f0;
struct Unk_fd0100_Self_5e0 {
    u64 _0[0x5c];
    Unk_fd0100_Self_5e0_2e0* field_2e0;
    Unk_fd0100_Self_5e0_2e8* field_2e8;
    Unk_fd0100_Self_5e0_2f0* field_2f0;
};
PKMN_OFFSET_ASSERT(Unk_fd0100_Self_5e0, field_2e0, 0x2e0);
PKMN_OFFSET_ASSERT(Unk_fd0100_Self_5e0, field_2e8, 0x2e8);
PKMN_OFFSET_ASSERT(Unk_fd0100_Self_5e0, field_2f0, 0x2f0);
struct Unk_fd0100_Self_5e0_2e8 {
    u64 _0[0x9];
    u64 field_48;
};
PKMN_OFFSET_ASSERT(Unk_fd0100_Self_5e0_2e8, field_48, 0x48);
struct Unk_fd0100_Self_5e0_2e0 {
    u64 _0[0x9];
    u64 field_48;
};
PKMN_OFFSET_ASSERT(Unk_fd0100_Self_5e0_2e0, field_48, 0x48);
struct Unk_fd0100_Self_5e0_2f0 {
    u64 _0[0x9];
    u64 field_48;
};
PKMN_OFFSET_ASSERT(Unk_fd0100_Self_5e0_2f0, field_48, 0x48);
void Unk_67be60_call(Unk_23a0e68*, const u16*);
void Unk_13133a0(void*, u32, Unk_23a0e68&, u32, u32);
void Unk_67d450(Unk_239a418*, u64*, Unk_239a418*);
void Unk_1311c60_call(Unk_1311c60*, void*, Unk_239a418&);
void Unk_e83ac0(void*, const char*, void*, u32);
void* Unk_67bdb0_getField58(const Unk_23a0e68*);

// 0x7100fd0100
void Unk_fd0100(void* a0, u64 a1) {
    Unk_fd0100_Self* self = static_cast<Unk_fd0100_Self*>(a0);
    Unk_fd0100_Self_5e0_2e8* p0 = self->field_5e0->field_2e8;
    if (p0 != nullptr) {
        reinterpret_cast<Unk_fd0100_Self_5e0_2e8_48*>(&p0->field_48)->vf2();
    }
    Unk_67be60_call(reinterpret_cast<Unk_23a0e68*>(p0), reinterpret_cast<const u16*>(a1));
    if (p0 != nullptr) {
        reinterpret_cast<Unk_fd0100_Self_5e0_2e8_48*>(&p0->field_48)->vf3();
    }
    Unk_fd0100_Self_5e0_2e0* p1 = self->field_5e0->field_2e0;
    if (p1 != nullptr) {
        reinterpret_cast<Unk_fd0100_Self_5e0_2e0_48*>(&p1->field_48)->vf2();
    }
    Unk_fd0100_Self_5e0_2e8* p2 = self->field_5e0->field_2e8;
    Unk_fd0100_Self_5e0_2e8_48* p3 = reinterpret_cast<Unk_fd0100_Self_5e0_2e8_48*>(&p2->field_48);
    if (p2 != nullptr) {
        p3->vf2();
    }
    Unk_13133a0(p1, 0, *reinterpret_cast<Unk_23a0e68*>(p2), 0, 0);
    p3->vf3();
    if (p1 != nullptr) {
        reinterpret_cast<Unk_fd0100_Self_5e0_2e0_48*>(&p1->field_48)->vf3();
    }
    void* p4 = self->field_5d0;
    u64 l0;
    l0 = 0x9999233358dff4c0;
    Unk_fd0100_Self_5e0_2f0* p5 = self->field_5e0->field_2f0;
    if (p5 != nullptr) {
        reinterpret_cast<Unk_fd0100_Self_5e0_2f0_48*>(&p5->field_48)->vf2();
    }
    Unk_67d450(static_cast<Unk_239a418*>(p4), &l0, reinterpret_cast<Unk_239a418*>(p5));
    if (p5 != nullptr) {
        reinterpret_cast<Unk_fd0100_Self_5e0_2f0_48*>(&p5->field_48)->vf3();
    }
    Unk_fd0100_Self_5e0_2e0* p6 = self->field_5e0->field_2e0;
    if (p6 != nullptr) {
        reinterpret_cast<Unk_fd0100_Self_5e0_2e0_48*>(&p6->field_48)->vf2();
    }
    Unk_fd0100_Self_5e0* p7 = self->field_5e0;
    Unk_fd0100_Self_5e0_2e8* p8 = p7->field_2e8;
    Unk_fd0100_Self_5e0* p10;
    if (p8 != nullptr) {
        reinterpret_cast<Unk_fd0100_Self_5e0_2e8_48*>(&p8->field_48)->vf2();
        Unk_fd0100_Self_5e0* p9 = self->field_5e0;
        p10 = p9;
    } else {
        p10 = p7;
    }
    Unk_fd0100_Self_5e0_2f0* p11 = p10->field_2f0;
    Unk_fd0100_Self_5e0_2f0_48* p12 = reinterpret_cast<Unk_fd0100_Self_5e0_2f0_48*>(&p11->field_48);
    if (p11 != nullptr) {
        p12->vf2();
    }
    Unk_1311c60_call(reinterpret_cast<Unk_1311c60*>(p6), p8, *reinterpret_cast<Unk_239a418*>(p11));
    p12->vf3();
    if (p8 != nullptr) {
        reinterpret_cast<Unk_fd0100_Self_5e0_2e8_48*>(&p8->field_48)->vf3();
    }
    if (p6 != nullptr) {
        reinterpret_cast<Unk_fd0100_Self_5e0_2e0_48*>(&p6->field_48)->vf3();
    }
    void* p13 = self->field_100;
    Unk_fd0100_Self_5e0_2e8* p14 = self->field_5e0->field_2e8;
    if (p14 != nullptr) {
        reinterpret_cast<Unk_fd0100_Self_5e0_2e8_48*>(&p14->field_48)->vf2();
    }
    Unk_e83ac0(p13, "pane_T_net_title_01",
               Unk_67bdb0_getField58(reinterpret_cast<const Unk_23a0e68*>(p14)), 0xa);
    if (p14 != nullptr) {
        reinterpret_cast<Unk_fd0100_Self_5e0_2e8_48*>(&p14->field_48)->vf3();
    }
}
