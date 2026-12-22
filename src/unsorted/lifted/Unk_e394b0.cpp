// Scope: common
// Lifted from the original's instructions by tools/liftgen.py: placeholder
// types and names. Rename and move once the owning classes are known.
#include <types.h>

struct Unk_239a418_Allocator;
struct Unk_23f5d00;
struct Unk_New {
    template <class T0, class... T1>
    T0* Create(Unk_239a418_Allocator*, T1&&...);
};
struct Unk_23f1308 {
    u64 _0[0x9];
    u64 field_48;
};
PKMN_OFFSET_ASSERT(Unk_23f1308, field_48, 0x48);
struct Unk_e394b0_Self_60_48 {
    virtual void vf0();
    virtual void vf1();
    virtual void vf2();
    virtual void vf3();
};
struct Unk_23f1298;
struct Unk_23f1378;
struct Unk_23f13e8;
struct Unk_23f1458;
struct Unk_e394b0_Self {
    u64 _0[0xc];
    Unk_23f1308* field_60;
    Unk_23f1298* field_68;
    Unk_23f1378* field_70;
    Unk_23f13e8* field_78;
    Unk_23f1458* field_80;
};
PKMN_OFFSET_ASSERT(Unk_e394b0_Self, field_60, 0x60);
PKMN_OFFSET_ASSERT(Unk_e394b0_Self, field_68, 0x68);
PKMN_OFFSET_ASSERT(Unk_e394b0_Self, field_70, 0x70);
PKMN_OFFSET_ASSERT(Unk_e394b0_Self, field_78, 0x78);
PKMN_OFFSET_ASSERT(Unk_e394b0_Self, field_80, 0x80);
struct Unk_23f1298 {
    u64 _0[0x9];
    u64 field_48;
};
PKMN_OFFSET_ASSERT(Unk_23f1298, field_48, 0x48);
struct Unk_e394b0_Self_68_48 {
    virtual void vf0();
    virtual void vf1();
    virtual void vf2();
    virtual void vf3();
};
struct Unk_23f1378 {
    u64 _0[0x9];
    u64 field_48;
};
PKMN_OFFSET_ASSERT(Unk_23f1378, field_48, 0x48);
struct Unk_e394b0_Self_70_48 {
    virtual void vf0();
    virtual void vf1();
    virtual void vf2();
    virtual void vf3();
};
struct Unk_23f13e8 {
    u64 _0[0x9];
    u64 field_48;
};
PKMN_OFFSET_ASSERT(Unk_23f13e8, field_48, 0x48);
struct Unk_e394b0_Self_78_48 {
    virtual void vf0();
    virtual void vf1();
    virtual void vf2();
    virtual void vf3();
};
struct Unk_23f1458 {
    u64 _0[0x9];
    u64 field_48;
};
PKMN_OFFSET_ASSERT(Unk_23f1458, field_48, 0x48);
struct Unk_e394b0_Self_80_48 {
    virtual void vf0();
    virtual void vf1();
    virtual void vf2();
    virtual u64 vf3();
};
void Unk_ead3a0(Unk_23f5d00*, void*, void*);

// 0x7100e394b0
u64 Unk_e394b0(void* a0, void* a1, void* a2) {
    Unk_e394b0_Self* self = static_cast<Unk_e394b0_Self*>(a0);
    Unk_New l4;
    Unk_New l3;
    Unk_New l2;
    Unk_New l1;
    Unk_New l0;
    Unk_23f1308* r0 = (&l0)->Create<Unk_23f1308>(static_cast<Unk_239a418_Allocator*>(a1));
    if (r0 != nullptr) {
        reinterpret_cast<Unk_e394b0_Self_60_48*>(&r0->field_48)->vf2();
    }
    Unk_23f1308* p0 = self->field_60;
    if (p0 != nullptr) {
        reinterpret_cast<Unk_e394b0_Self_60_48*>(&p0->field_48)->vf3();
        self->field_60 = nullptr;
    }
    self->field_60 = r0;
    Unk_ead3a0(reinterpret_cast<Unk_23f5d00*>(r0), a1, a2);
    Unk_23f1298* r1 = (&l1)->Create<Unk_23f1298>(static_cast<Unk_239a418_Allocator*>(a1));
    if (r1 != nullptr) {
        reinterpret_cast<Unk_e394b0_Self_68_48*>(&r1->field_48)->vf2();
    }
    Unk_23f1298* p1 = self->field_68;
    if (p1 != nullptr) {
        reinterpret_cast<Unk_e394b0_Self_68_48*>(&p1->field_48)->vf3();
        self->field_68 = nullptr;
    }
    self->field_68 = r1;
    Unk_ead3a0(reinterpret_cast<Unk_23f5d00*>(r1), a1, a2);
    Unk_23f1378* r2 = (&l2)->Create<Unk_23f1378>(static_cast<Unk_239a418_Allocator*>(a1));
    if (r2 != nullptr) {
        reinterpret_cast<Unk_e394b0_Self_70_48*>(&r2->field_48)->vf2();
    }
    Unk_23f1378* p2 = self->field_70;
    if (p2 != nullptr) {
        reinterpret_cast<Unk_e394b0_Self_70_48*>(&p2->field_48)->vf3();
        self->field_70 = nullptr;
    }
    self->field_70 = r2;
    Unk_ead3a0(reinterpret_cast<Unk_23f5d00*>(r2), a1, a2);
    Unk_23f13e8* r3 = (&l3)->Create<Unk_23f13e8>(static_cast<Unk_239a418_Allocator*>(a1));
    if (r3 != nullptr) {
        reinterpret_cast<Unk_e394b0_Self_78_48*>(&r3->field_48)->vf2();
    }
    Unk_23f13e8* p3 = self->field_78;
    if (p3 != nullptr) {
        reinterpret_cast<Unk_e394b0_Self_78_48*>(&p3->field_48)->vf3();
        self->field_78 = nullptr;
    }
    self->field_78 = r3;
    Unk_ead3a0(reinterpret_cast<Unk_23f5d00*>(r3), a1, a2);
    Unk_23f1458* r4 = (&l4)->Create<Unk_23f1458>(static_cast<Unk_239a418_Allocator*>(a1));
    if (r4 != nullptr) {
        reinterpret_cast<Unk_e394b0_Self_80_48*>(&r4->field_48)->vf2();
    }
    Unk_23f1458* p4 = self->field_80;
    u64 v0;
    if (p4 != nullptr) {
        u64 r5 = reinterpret_cast<Unk_e394b0_Self_80_48*>(&p4->field_48)->vf3();
        self->field_80 = nullptr;
        v0 = r5;
    } else {
        v0 = 0;
    }
    self->field_80 = r4;
    return v0;
}
