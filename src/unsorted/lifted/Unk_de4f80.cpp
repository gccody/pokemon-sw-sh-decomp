// Scope: common
// Lifted from the original's instructions by tools/liftgen.py: placeholder
// types and names. Rename and move once the owning classes are known.
#include <types.h>

struct Unk_239a418_Allocator;
struct Unk_23f5d00;
struct Unk_239a418_0 {
    virtual void vf0();
    virtual void vf1();
    virtual void vf2();
    virtual void vf3();
    virtual void vf4();
    virtual void vf5();
    u8 _8[0x40];
};
struct Unk_239a418_48 {
    virtual void vf48_0();
    virtual void vf48_1();
    virtual void vf48_2();
    virtual void vf48_3();
    virtual void vf48_4();
    virtual void vf48_5();
};
struct Unk_239a418_50 {
    virtual void vf50_0();
    virtual void vf50_1();
    virtual void vf50_2();
};
struct Unk_239a418 : Unk_239a418_0, Unk_239a418_48, Unk_239a418_50 {
    void vf0();
    Unk_239a418();
    u8 _58[0x8];
};
struct Unk_23f0d80 : Unk_239a418 {
    virtual void vf6();
    void vf0();
    Unk_23f0d80();
    u64 field_60;
    u64 field_68;
    u64 field_70;
    u64 field_78;
    u64 field_80;
    u64 field_88;
};
PKMN_OFFSET_ASSERT(Unk_23f0d80, field_60, 0x60);
PKMN_OFFSET_ASSERT(Unk_23f0d80, field_68, 0x68);
PKMN_OFFSET_ASSERT(Unk_23f0d80, field_70, 0x70);
PKMN_OFFSET_ASSERT(Unk_23f0d80, field_78, 0x78);
PKMN_OFFSET_ASSERT(Unk_23f0d80, field_80, 0x80);
PKMN_OFFSET_ASSERT(Unk_23f0d80, field_88, 0x88);
struct Unk_de5180_Local50_18;
struct Unk_New {
    template <class T0, class... T1>
    T0* Create(Unk_239a418_Allocator*, T1&&...);
    u64 field_0;
    u64 field_8;
    u64 field_10;
    Unk_de5180_Local50_18* field_18;
};
PKMN_OFFSET_ASSERT(Unk_New, field_0, 0x0);
PKMN_OFFSET_ASSERT(Unk_New, field_8, 0x8);
PKMN_OFFSET_ASSERT(Unk_New, field_10, 0x10);
PKMN_OFFSET_ASSERT(Unk_New, field_18, 0x18);
struct Unk_23f0ea0 {
    u64 _0[0x9];
    u64 field_48;
};
PKMN_OFFSET_ASSERT(Unk_23f0ea0, field_48, 0x48);
struct Unk_de5180_Self_60_48 {
    virtual void vf0();
    virtual void vf1();
    virtual void vf2();
    virtual void vf3();
};
struct Unk_23f0e30;
struct Unk_242f498;
struct Unk_de5180_Self {
    u64 _0[0xc];
    Unk_23f0ea0* field_60;
    Unk_23f0e30* field_68;
    Unk_242f498* field_70;
};
PKMN_OFFSET_ASSERT(Unk_de5180_Self, field_60, 0x60);
PKMN_OFFSET_ASSERT(Unk_de5180_Self, field_68, 0x68);
PKMN_OFFSET_ASSERT(Unk_de5180_Self, field_70, 0x70);
struct Unk_23f0e30 {
    u64 _0[0x9];
    u64 field_48;
};
PKMN_OFFSET_ASSERT(Unk_23f0e30, field_48, 0x48);
struct Unk_de5180_Self_68_48 {
    virtual void vf0();
    virtual void vf1();
    virtual void vf2();
    virtual void vf3();
};
struct Unk_242f498 {
    u64 _0[0x9];
    u64 field_48;
};
PKMN_OFFSET_ASSERT(Unk_242f498, field_48, 0x48);
struct Unk_de5180_Self_70_48 {
    virtual void vf0();
    virtual void vf1();
    virtual void vf2();
    virtual void vf3();
};
struct Unk_de5180_Local50_18_48 {
    virtual void vf0();
    virtual void vf1();
    virtual void vf2();
    virtual u64 vf3();
};
struct Unk_de5180_Local50_18 {
    u64 _0[0x9];
    u64 field_48;
};
PKMN_OFFSET_ASSERT(Unk_de5180_Local50_18, field_48, 0x48);
void Unk_ead4e0(Unk_23f5d00*, void*, void*);
void Unk_1307dd0_call(void*, void*, bool);

// 0x7100de4f80
Unk_23f0d80::Unk_23f0d80() : Unk_239a418() {
    field_80 = 0;
    field_88 = 0;
    field_70 = 0;
    field_78 = 0;
    field_60 = 0;
    field_68 = 0;
}

// 0x7100de5180
Unk_de5180_Local50_18* Unk_de5180(void* a0, void* a1, void* a2) {
    Unk_de5180_Self* self = static_cast<Unk_de5180_Self*>(a0);
    Unk_New l0;
    Unk_23f0ea0* r0 = (&l0)->Create<Unk_23f0ea0>(static_cast<Unk_239a418_Allocator*>(a1));
    if (r0 != nullptr) {
        reinterpret_cast<Unk_de5180_Self_60_48*>(&r0->field_48)->vf2();
    }
    Unk_23f0ea0* p0 = self->field_60;
    if (p0 != nullptr) {
        reinterpret_cast<Unk_de5180_Self_60_48*>(&p0->field_48)->vf3();
        self->field_60 = nullptr;
    }
    self->field_60 = r0;
    Unk_ead4e0(reinterpret_cast<Unk_23f5d00*>(r0), a1, a2);
    Unk_23f0e30* r1 = (&l0)->Create<Unk_23f0e30>(static_cast<Unk_239a418_Allocator*>(a1));
    if (r1 != nullptr) {
        reinterpret_cast<Unk_de5180_Self_68_48*>(&r1->field_48)->vf2();
    }
    Unk_23f0e30* p1 = self->field_68;
    if (p1 != nullptr) {
        reinterpret_cast<Unk_de5180_Self_68_48*>(&p1->field_48)->vf3();
        self->field_68 = nullptr;
    }
    self->field_68 = r1;
    Unk_ead4e0(reinterpret_cast<Unk_23f5d00*>(r1), a1, a2);
    Unk_242f498* r2 = (&l0)->Create<Unk_242f498>(static_cast<Unk_239a418_Allocator*>(a1));
    if (r2 != nullptr) {
        reinterpret_cast<Unk_de5180_Self_70_48*>(&r2->field_48)->vf2();
    }
    Unk_242f498* p2 = self->field_70;
    if (p2 != nullptr) {
        reinterpret_cast<Unk_de5180_Self_70_48*>(&p2->field_48)->vf3();
        self->field_70 = nullptr;
    }
    self->field_70 = r2;
    l0.field_0 = 0x17cb51e23540bff7;
    l0.field_8 = reinterpret_cast<u64>("common/tower_trainer.dat");
    l0.field_10 = 0x18;
    l0.field_18 = nullptr;
    Unk_1307dd0_call(r2, &l0, true);
    Unk_de5180_Local50_18* p3 = l0.field_18;
    if (p3 != nullptr) {
        u64 r3 = reinterpret_cast<Unk_de5180_Local50_18_48*>(&p3->field_48)->vf3();
        l0.field_18 = nullptr;
        return reinterpret_cast<Unk_de5180_Local50_18*>(r3);
    }
    return p3;
}
