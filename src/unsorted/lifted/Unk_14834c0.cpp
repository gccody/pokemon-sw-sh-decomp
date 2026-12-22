// Scope: common
// Lifted from the original's instructions by tools/liftgen.py: placeholder
// types and names. Rename and move once the owning classes are known.
#include <types.h>
#include <new>

struct Unk_1458300;
struct Unk_1459e50_Key;
struct Unk_14bf750;
struct Unk_5cfaf0_Name;
struct Unk_14834c0_Local50_0;
struct Unk_14834c0_Local50_18;
struct Unk_14834c0_Local50 {
    Unk_14834c0_Local50_0* field_0;
    u64 field_8;
    u64 field_10;
    Unk_14834c0_Local50_18* field_18;
};
PKMN_OFFSET_ASSERT(Unk_14834c0_Local50, field_0, 0x0);
PKMN_OFFSET_ASSERT(Unk_14834c0_Local50, field_8, 0x8);
PKMN_OFFSET_ASSERT(Unk_14834c0_Local50, field_10, 0x10);
PKMN_OFFSET_ASSERT(Unk_14834c0_Local50, field_18, 0x18);
struct Unk_14834c0_Local28 {
    u32 field_0;
    u16 field_4;
    u16 field_6;
};
PKMN_OFFSET_ASSERT(Unk_14834c0_Local28, field_0, 0x0);
PKMN_OFFSET_ASSERT(Unk_14834c0_Local28, field_4, 0x4);
PKMN_OFFSET_ASSERT(Unk_14834c0_Local28, field_6, 0x6);
struct Unk_a7bb80_Views {
    template <class T0>
    T0* Unk_a7bb80(const Unk_5cfaf0_Name&);
};
struct Unk_243dd28 {
    void Unk_1470d30(const Unk_1459e50_Key&);
};
struct Unk_14834c0_Local50_18_48 {
    virtual void vf0();
    virtual void vf1();
    virtual void vf2();
    virtual void vf3();
};
struct Unk_243cff8;
struct Unk_14834c0_Self_708_48 {
    virtual void vf0();
    virtual void vf1();
    virtual void vf2();
    virtual void vf3();
};
struct Unk_23f6118;
struct Unk_14834c0_Local60_0_48 {
    virtual void vf0();
    virtual void vf1();
    virtual void vf2();
    virtual void vf3();
};
struct Unk_14834c0_Local50_0_48 {
    virtual void vf0();
    virtual void vf1();
    virtual void vf2();
    virtual void vf3();
};
struct Unk_14834c0_Self_708;
struct Unk_14834c0_Self {
    u64 _0[0x17];
    u64 field_b8;
    u8 _c0[0x488];
    Unk_a7bb80_Views* field_548;
    u8 _550[0x1b0];
    void* field_700;
    Unk_14834c0_Self_708* field_708;
    u8 _710[0x8];
    void* field_718;
    u64 field_720;
    u16 field_728;
};
PKMN_OFFSET_ASSERT(Unk_14834c0_Self, field_b8, 0xb8);
PKMN_OFFSET_ASSERT(Unk_14834c0_Self, field_548, 0x548);
PKMN_OFFSET_ASSERT(Unk_14834c0_Self, field_700, 0x700);
PKMN_OFFSET_ASSERT(Unk_14834c0_Self, field_708, 0x708);
PKMN_OFFSET_ASSERT(Unk_14834c0_Self, field_718, 0x718);
PKMN_OFFSET_ASSERT(Unk_14834c0_Self, field_720, 0x720);
PKMN_OFFSET_ASSERT(Unk_14834c0_Self, field_728, 0x728);
struct Unk_14834c0_Local60_0;
struct Unk_14834c0_Local50_0 {
    u64 _0[0x9];
    u64 field_48;
    u8 _50[0x10];
    Unk_14834c0_Local60_0* field_60;
};
PKMN_OFFSET_ASSERT(Unk_14834c0_Local50_0, field_48, 0x48);
PKMN_OFFSET_ASSERT(Unk_14834c0_Local50_0, field_60, 0x60);
struct Unk_14834c0_Local50_18 {
    u64 _0[0x9];
    u64 field_48;
};
PKMN_OFFSET_ASSERT(Unk_14834c0_Local50_18, field_48, 0x48);
struct Unk_14834c0_Self_708 {
    u64 _0[0x9];
    u64 field_48;
};
PKMN_OFFSET_ASSERT(Unk_14834c0_Self_708, field_48, 0x48);
struct Unk_14834c0_Local60_0 {
    u64 _0[0x9];
    u64 field_48;
};
PKMN_OFFSET_ASSERT(Unk_14834c0_Local60_0, field_48, 0x48);
void Unk_145f310(void*, void*);
void Unk_1458300_set(const Unk_1458300*, u64);
Unk_14834c0_Local50 Unk_e7eb10(u64, u32);
void Unk_1458350(void*, void*);
void Unk_14bf750_call(const Unk_14bf750*, u32, void*);

// 0x71014834c0
void Unk_14834c0(void* a0) {
    Unk_14834c0_Self* self = static_cast<Unk_14834c0_Self*>(a0);
    Unk_14834c0_Local28 l1;
    Unk_14834c0_Local50 l0;
    l0.field_18 = nullptr;
    l1.field_0 = 0;
    l1.field_4 = self->field_728;
    l1.field_6 = 0;
    Unk_a7bb80_Views* p0 = self->field_548;
    l0.field_0 = reinterpret_cast<Unk_14834c0_Local50_0*>(0xcf1fa441716369c6);
    l0.field_8 = reinterpret_cast<u64>("ViewCardInfo");
    l0.field_10 = 0xc;
    Unk_243dd28* r0 = p0->Unk_a7bb80<Unk_243dd28>(*reinterpret_cast<Unk_5cfaf0_Name*>(&l0));
    Unk_14834c0_Local50_18* p1 = l0.field_18;
    if (p1 != nullptr) {
        reinterpret_cast<Unk_14834c0_Local50_18_48*>(&p1->field_48)->vf3();
        l0.field_18 = nullptr;
    }
    r0->Unk_1470d30(*reinterpret_cast<Unk_1459e50_Key*>(&l1));
    Unk_a7bb80_Views* p2 = self->field_548;
    l0.field_0 = reinterpret_cast<Unk_14834c0_Local50_0*>(0x6d7507dd695bd196);
    l0.field_8 = reinterpret_cast<u64>("ViewCard");
    l0.field_10 = 8;
    l0.field_18 = nullptr;
    Unk_243cff8* r1 = p2->Unk_a7bb80<Unk_243cff8>(*reinterpret_cast<Unk_5cfaf0_Name*>(&l0));
    Unk_14834c0_Local50_18* p3 = l0.field_18;
    if (p3 != nullptr) {
        reinterpret_cast<Unk_14834c0_Local50_18_48*>(&p3->field_48)->vf3();
        l0.field_18 = nullptr;
    }
    Unk_14834c0_Self_708* p4 = self->field_708;
    Unk_14834c0_Self_708* l2;
    l2 = p4;
    if (p4 != nullptr) {
        reinterpret_cast<Unk_14834c0_Self_708_48*>(&p4->field_48)->vf2();
    }
    Unk_145f310(r1, &l2);
    Unk_14834c0_Self_708* p5 = l2;
    if (p5 != nullptr) {
        reinterpret_cast<Unk_14834c0_Self_708_48*>(&p5->field_48)->vf3();
        l2 = nullptr;
    }
    Unk_a7bb80_Views* p6 = self->field_548;
    void* p7 = self->field_718;
    l0.field_0 = reinterpret_cast<Unk_14834c0_Local50_0*>(0xe2c06acab97c29c2);
    l0.field_8 = reinterpret_cast<u64>("CommonOptionBar");
    l0.field_10 = 0xf;
    l0.field_18 = nullptr;
    Unk_23f6118* r2 = p6->Unk_a7bb80<Unk_23f6118>(*reinterpret_cast<Unk_5cfaf0_Name*>(&l0));
    Unk_14834c0_Local50_18* p8 = l0.field_18;
    if (p8 != nullptr) {
        reinterpret_cast<Unk_14834c0_Local50_18_48*>(&p8->field_48)->vf3();
        l0.field_18 = nullptr;
    }
    Unk_1458300_set(static_cast<const Unk_1458300*>(p7), reinterpret_cast<u64>(r2));
    u64 v0 = self->field_b8;
    void* p9 = self->field_718;
    new (&l0) Unk_14834c0_Local50(Unk_e7eb10(v0, 0));
    Unk_14834c0_Local60_0* p10 = l0.field_0->field_60;
    Unk_14834c0_Local60_0* l3;
    l3 = p10;
    if (p10 != nullptr) {
        reinterpret_cast<Unk_14834c0_Local60_0_48*>(&p10->field_48)->vf2();
    }
    Unk_1458350(p9, &l3);
    Unk_14834c0_Local60_0* p11 = l3;
    if (p11 != nullptr) {
        reinterpret_cast<Unk_14834c0_Local60_0_48*>(&p11->field_48)->vf3();
        l3 = nullptr;
    }
    Unk_14834c0_Local50_0* p12 = l0.field_0;
    if (p12 != nullptr) {
        reinterpret_cast<Unk_14834c0_Local50_0_48*>(&p12->field_48)->vf3();
        l0.field_0 = nullptr;
    }
    Unk_14bf750_call(
        static_cast<const Unk_14bf750*>(self->field_700), 1,
        reinterpret_cast<void*>(self->field_720 + static_cast<u64>(self->field_728) * 0x1d0));
}
