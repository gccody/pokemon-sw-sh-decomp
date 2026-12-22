// Scope: common
// Lifted from the original's instructions by tools/liftgen.py: placeholder
// types and names. Rename and move once the owning classes are known.
#include <types.h>
#include <new>

struct Unk_1458300;
struct Unk_14bf750;
struct Unk_5cfaf0_Name;
struct Unk_1455de0_Local50_0;
struct Unk_1455de0_Local50_18;
struct Unk_1455de0_Local50 {
    Unk_1455de0_Local50_0* field_0;
    const char* field_8;
    u64 field_10;
    Unk_1455de0_Local50_18* field_18;
};
PKMN_OFFSET_ASSERT(Unk_1455de0_Local50, field_0, 0x0);
PKMN_OFFSET_ASSERT(Unk_1455de0_Local50, field_8, 0x8);
PKMN_OFFSET_ASSERT(Unk_1455de0_Local50, field_10, 0x10);
PKMN_OFFSET_ASSERT(Unk_1455de0_Local50, field_18, 0x18);
struct Unk_a7bb80_Views {
    template <class T0>
    T0* Unk_a7bb80(const Unk_5cfaf0_Name&);
};
struct Unk_243cff8;
struct Unk_1455de0_Local50_18_48 {
    virtual void vf0();
    virtual void vf1();
    virtual void vf2();
    virtual void vf3();
};
struct Unk_1455de0_Self_708_48 {
    virtual void vf0();
    virtual void vf1();
    virtual void vf2();
    virtual void vf3();
};
struct Unk_23f6118;
struct Unk_1455de0_Local58_0_48 {
    virtual void vf0();
    virtual void vf1();
    virtual void vf2();
    virtual void vf3();
};
struct Unk_1455de0_Local50_0_48 {
    virtual void vf0();
    virtual void vf1();
    virtual void vf2();
    virtual void vf3();
};
struct Unk_243cee0;
struct Unk_24ba4e0_Data_0_288_48 {
    virtual void vf0();
    virtual void vf1();
    virtual void vf2();
    virtual void vf3();
};
struct Unk_1455de0_Self_708;
struct Unk_1455de0_Self_718;
struct Unk_1455de0_Self {
    u64 _0[0x17];
    u64 field_b8;
    u8 _c0[0x488];
    Unk_a7bb80_Views* field_548;
    u8 _550[0x1b0];
    void* field_700;
    Unk_1455de0_Self_708* field_708;
    void* field_710;
    Unk_1455de0_Self_718* field_718;
};
PKMN_OFFSET_ASSERT(Unk_1455de0_Self, field_b8, 0xb8);
PKMN_OFFSET_ASSERT(Unk_1455de0_Self, field_548, 0x548);
PKMN_OFFSET_ASSERT(Unk_1455de0_Self, field_700, 0x700);
PKMN_OFFSET_ASSERT(Unk_1455de0_Self, field_708, 0x708);
PKMN_OFFSET_ASSERT(Unk_1455de0_Self, field_710, 0x710);
PKMN_OFFSET_ASSERT(Unk_1455de0_Self, field_718, 0x718);
struct Unk_1455de0_Local58_0;
struct Unk_1455de0_Local50_0 {
    u64 _0[0x9];
    u64 field_48;
    u8 _50[0x10];
    Unk_1455de0_Local58_0* field_60;
};
PKMN_OFFSET_ASSERT(Unk_1455de0_Local50_0, field_48, 0x48);
PKMN_OFFSET_ASSERT(Unk_1455de0_Local50_0, field_60, 0x60);
struct Unk_24ba4e0_Data_0_288;
struct Unk_24ba4e0_Data_0 {
    u64 _0[0x51];
    Unk_24ba4e0_Data_0_288* field_288;
};
PKMN_OFFSET_ASSERT(Unk_24ba4e0_Data_0, field_288, 0x288);
struct Unk_1455de0_Local50_18 {
    u64 _0[0x9];
    u64 field_48;
};
PKMN_OFFSET_ASSERT(Unk_1455de0_Local50_18, field_48, 0x48);
struct Unk_1455de0_Self_708 {
    u64 _0[0x9];
    u64 field_48;
};
PKMN_OFFSET_ASSERT(Unk_1455de0_Self_708, field_48, 0x48);
struct Unk_1455de0_Local58_0 {
    u64 _0[0x9];
    u64 field_48;
};
PKMN_OFFSET_ASSERT(Unk_1455de0_Local58_0, field_48, 0x48);
struct Unk_24ba4e0_Data_0_288 {
    u64 _0[0x9];
    u64 field_48;
};
PKMN_OFFSET_ASSERT(Unk_24ba4e0_Data_0_288, field_48, 0x48);
struct Unk_1455de0_Self_718 {
    u64 _0[0xc];
    u8 field_60[0x8];
};
PKMN_OFFSET_ASSERT(Unk_1455de0_Self_718, field_60, 0x60);
void Unk_145f310(void*, void*);
void Unk_1458300_set(const Unk_1458300*, u64);
Unk_1455de0_Local50 Unk_e7eb10(u64, u32);
void Unk_1458350(void*, void*);
void Unk_14bf750_call(const Unk_14bf750*, u32, void*);
bool Unk_1345e70(void*);
void Unk_145ecd0(void*, u32);
bool Unk_1345eb0(void*, void*);
extern Unk_24ba4e0_Data_0* Unk_24ba4e0;

// 0x7101455de0
void Unk_1455de0(void* a0) {
    Unk_1455de0_Self* self = static_cast<Unk_1455de0_Self*>(a0);
    Unk_1455de0_Self_708* l1;
    Unk_1455de0_Local50 l0;
    l0.field_18 = nullptr;
    Unk_a7bb80_Views* p0 = self->field_548;
    l0.field_0 = reinterpret_cast<Unk_1455de0_Local50_0*>(0x6d7507dd695bd196);
    l0.field_8 = "ViewCard";
    l0.field_10 = 8;
    Unk_243cff8* r0 = p0->Unk_a7bb80<Unk_243cff8>(*reinterpret_cast<Unk_5cfaf0_Name*>(&l0));
    Unk_1455de0_Local50_18* p1 = l0.field_18;
    if (p1 != nullptr) {
        reinterpret_cast<Unk_1455de0_Local50_18_48*>(&p1->field_48)->vf3();
        l0.field_18 = nullptr;
    }
    Unk_1455de0_Self_708* p2 = self->field_708;
    l1 = p2;
    if (p2 != nullptr) {
        reinterpret_cast<Unk_1455de0_Self_708_48*>(&p2->field_48)->vf2();
    }
    Unk_145f310(r0, &l1);
    Unk_1455de0_Self_708* p3 = l1;
    if (p3 != nullptr) {
        reinterpret_cast<Unk_1455de0_Self_708_48*>(&p3->field_48)->vf3();
        l1 = nullptr;
    }
    Unk_a7bb80_Views* p4 = self->field_548;
    void* p5 = self->field_710;
    l0.field_0 = reinterpret_cast<Unk_1455de0_Local50_0*>(0xe2c06acab97c29c2);
    l0.field_8 = "CommonOptionBar";
    l0.field_10 = 0xf;
    l0.field_18 = nullptr;
    Unk_23f6118* r1 = p4->Unk_a7bb80<Unk_23f6118>(*reinterpret_cast<Unk_5cfaf0_Name*>(&l0));
    Unk_1455de0_Local50_18* p6 = l0.field_18;
    if (p6 != nullptr) {
        reinterpret_cast<Unk_1455de0_Local50_18_48*>(&p6->field_48)->vf3();
        l0.field_18 = nullptr;
    }
    Unk_1458300_set(static_cast<const Unk_1458300*>(p5), reinterpret_cast<u64>(r1));
    u64 v0 = self->field_b8;
    void* p7 = self->field_710;
    new (&l0) Unk_1455de0_Local50(Unk_e7eb10(v0, 0));
    Unk_1455de0_Local58_0* p8 = l0.field_0->field_60;
    Unk_1455de0_Local58_0* l2;
    l2 = p8;
    if (p8 != nullptr) {
        reinterpret_cast<Unk_1455de0_Local58_0_48*>(&p8->field_48)->vf2();
    }
    Unk_1458350(p7, &l2);
    Unk_1455de0_Local58_0* p9 = l2;
    if (p9 != nullptr) {
        reinterpret_cast<Unk_1455de0_Local58_0_48*>(&p9->field_48)->vf3();
        l2 = nullptr;
    }
    Unk_1455de0_Local50_0* p10 = l0.field_0;
    if (p10 != nullptr) {
        reinterpret_cast<Unk_1455de0_Local50_0_48*>(&p10->field_48)->vf3();
        l0.field_0 = nullptr;
    }
    Unk_14bf750_call(static_cast<const Unk_14bf750*>(self->field_700), 1,
                     self->field_718->field_60);
    Unk_a7bb80_Views* p11 = self->field_548;
    l0.field_0 = reinterpret_cast<Unk_1455de0_Local50_0*>(0x6d63fddd694d4d65);
    l0.field_8 = "ViewCamp";
    l0.field_10 = 8;
    l0.field_18 = nullptr;
    Unk_243cee0* r2 = p11->Unk_a7bb80<Unk_243cee0>(*reinterpret_cast<Unk_5cfaf0_Name*>(&l0));
    Unk_1455de0_Local50_18* p12 = l0.field_18;
    if (p12 != nullptr) {
        reinterpret_cast<Unk_1455de0_Local50_18_48*>(&p12->field_48)->vf3();
        l0.field_18 = nullptr;
    }
    if (r2 == nullptr) {
        return;
    }
    Unk_24ba4e0_Data_0_288* p13 = Unk_24ba4e0->field_288;
    if (p13 != nullptr) {
        reinterpret_cast<Unk_24ba4e0_Data_0_288_48*>(&p13->field_48)->vf2();
    }
    if (Unk_1345e70(p13)) {
        Unk_145ecd0(r2, 0);
    } else {
        if (Unk_1345eb0(p13, self->field_718->field_60)) {
            Unk_145ecd0(r2, 1);
        }
    }
    if (p13 == nullptr) {
        return;
    }
    reinterpret_cast<Unk_24ba4e0_Data_0_288_48*>(&p13->field_48)->vf3();
}
