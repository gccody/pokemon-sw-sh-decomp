// Scope: common
// Lifted from the original's instructions by tools/liftgen.py: placeholder
// types and names. Rename and move once the owning classes are known.
#include <string.h>
#include <types.h>
#include <new>

struct Unk_239a418;
template <typename>
struct Unk_239a418_Ref;
template <u32 N>
struct Unk_Block {
    u32 words[N / 4];
};
template <class A>
struct Unk_Freer {
    A field_0;
    u64 field_8;
    u64 field_10;
};
template <>
struct Unk_239a418_Ref<Unk_239a418> {
    Unk_239a418_Ref() {}
    Unk_239a418_Ref(const Unk_239a418_Ref&);
    ~Unk_239a418_Ref();
};
struct Unk_239bd80_0 {
    virtual ~Unk_239bd80_0();
    virtual void vf2();
    virtual void vf3();
    virtual void vf4();
    virtual void vf5();
    virtual void vf6();
    virtual void vf7();
    virtual void vf8();
    virtual void vf9();
    virtual void vf10();
    virtual void vf11();
    virtual void vf12();
    virtual void vf13();
    virtual void vf14();
    virtual void vf15();
    u8 _8[0x40];
};
struct Unk_239bd80_48 {
    virtual void vf48_0();
    virtual void vf48_1();
    virtual void vf48_2();
    virtual void vf48_3();
    virtual void vf48_4();
    virtual void vf48_5();
};
struct Unk_239bd80_50 {
    virtual void vf50_0();
    virtual void vf50_1();
    virtual void vf50_2();
};
struct Unk_239bd80 : Unk_239bd80_0, Unk_239bd80_48, Unk_239bd80_50 {
    ~Unk_239bd80();
    Unk_239bd80(bool);
    u8 _58[0xf0];
};
struct Unk_ee9bf0_Self_148;
struct Unk_ee9bf0_Self_150;
struct Unk_23f8478 : Unk_239bd80 {
    ~Unk_23f8478();
    Unk_23f8478(void*, Unk_239a418_Ref<Unk_239a418>, Unk_239a418_Ref<Unk_239a418>);
    Unk_ee9bf0_Self_148* field_148;
    Unk_Freer<Unk_ee9bf0_Self_150*> field_150;
};
PKMN_OFFSET_ASSERT(Unk_23f8478, field_148, 0x148);
PKMN_OFFSET_ASSERT(Unk_23f8478, field_150, 0x150);
struct Unk_ee9bf0_Local58 {
    Unk_ee9bf0_Self_148* field_0;
    Unk_Freer<Unk_ee9bf0_Self_150*> field_8;
};
PKMN_OFFSET_ASSERT(Unk_ee9bf0_Local58, field_0, 0x0);
PKMN_OFFSET_ASSERT(Unk_ee9bf0_Local58, field_8, 0x8);
struct Unk_ee9bf0_Self_148_10_48 {
    virtual void vf0();
    virtual void vf1();
    virtual void vf2();
    virtual void vf3();
};
struct Unk_ee9bf0_Self_148_8;
struct Unk_ee9bf0_Self_148_10;
struct Unk_ee9bf0_Self_148 {
    u64 _0[0x1];
    Unk_ee9bf0_Self_148_8* field_8;
    Unk_ee9bf0_Self_148_10* field_10;
};
PKMN_OFFSET_ASSERT(Unk_ee9bf0_Self_148, field_8, 0x8);
PKMN_OFFSET_ASSERT(Unk_ee9bf0_Self_148, field_10, 0x10);
struct Unk_ee9bf0_Self_148_8_48 {
    virtual void vf0();
    virtual void vf1();
    virtual void vf2();
    virtual void vf3();
};
struct Unk_ee9bf0_Self_150 {
    virtual void vf0();
    virtual void vf1();
    virtual void vf2();
    virtual void vf3(void*, u64, u64);
};
struct Unk_ee9bf0_Self_148_10 {
    u64 _0[0x9];
    u64 field_48;
};
PKMN_OFFSET_ASSERT(Unk_ee9bf0_Self_148_10, field_48, 0x48);
struct Unk_ee9bf0_Self_148_8 {
    u64 _0[0x9];
    u64 field_48;
};
PKMN_OFFSET_ASSERT(Unk_ee9bf0_Self_148_8, field_48, 0x48);
struct Unk_eeb2b0_Self {
    u32 field_0;
    u8 _4[0xc];
    u8 field_10[0x18];
    u32 field_28;
    s32 field_2c;
};
PKMN_OFFSET_ASSERT(Unk_eeb2b0_Self, field_0, 0x0);
PKMN_OFFSET_ASSERT(Unk_eeb2b0_Self, field_10, 0x10);
PKMN_OFFSET_ASSERT(Unk_eeb2b0_Self, field_28, 0x28);
PKMN_OFFSET_ASSERT(Unk_eeb2b0_Self, field_2c, 0x2c);
struct Unk_24ba728_Data_0 {
    u64 _0[0x10b8];
    u32 field_85c0;
};
PKMN_OFFSET_ASSERT(Unk_24ba728_Data_0, field_85c0, 0x85c0);
Unk_ee9bf0_Local58 Unk_ee9d50(void*, void*, void*, void*, void*);
extern Unk_24ba728_Data_0* Unk_24ba728;

// 0x7100ee9bf0
Unk_23f8478::Unk_23f8478(void* a0, Unk_239a418_Ref<Unk_239a418> a1, Unk_239a418_Ref<Unk_239a418> a2)
    : Unk_239bd80(false) {
    memset(&field_148, 0, 0x20);
    Unk_ee9bf0_Local58 l1;
    Unk_23f8478* l0;
    l0 = this;
    new (&l1) Unk_ee9bf0_Local58(Unk_ee9d50(a0, &l0, &a0, &a1, &a2));
    Unk_ee9bf0_Self_148* p0 = l1.field_0;
    l1.field_0 = nullptr;
    Unk_ee9bf0_Self_148* p1 = field_148;
    field_148 = p0;
    if (p1 != nullptr) {
        Unk_ee9bf0_Self_148_10* p2 = p1->field_10;
        if (p2 != nullptr) {
            reinterpret_cast<Unk_ee9bf0_Self_148_10_48*>(&p2->field_48)->vf3();
            p1->field_10 = nullptr;
        }
        Unk_ee9bf0_Self_148_8* p3 = p1->field_8;
        if (p3 != nullptr) {
            reinterpret_cast<Unk_ee9bf0_Self_148_8_48*>(&p3->field_48)->vf3();
            p1->field_8 = nullptr;
        }
        field_150.field_0->vf3(p1, field_150.field_8, field_150.field_10);
        Unk_ee9bf0_Self_148* p4 = l1.field_0;
        field_150 = l1.field_8;
        l1.field_0 = nullptr;
        if (p4 == nullptr) {
            return;
        }
        Unk_ee9bf0_Self_148_10* p5 = p4->field_10;
        if (p5 != nullptr) {
            reinterpret_cast<Unk_ee9bf0_Self_148_10_48*>(&p5->field_48)->vf3();
            p4->field_10 = nullptr;
        }
        Unk_ee9bf0_Self_148_8* p6 = p4->field_8;
        if (p6 != nullptr) {
            reinterpret_cast<Unk_ee9bf0_Self_148_8_48*>(&p6->field_48)->vf3();
            p4->field_8 = nullptr;
        }
        l1.field_8.field_0->vf3(p4, l1.field_8.field_8, l1.field_8.field_10);
        return;
    }
    *reinterpret_cast<Unk_Block<0x18>*>(&field_150.field_0) =
        *reinterpret_cast<Unk_Block<0x18>*>(&l1.field_8.field_0);
    l1.field_0 = nullptr;
}

// 0x7100eeb2b0
void Unk_eeb2b0(void* a0, u32 a1) {
    Unk_eeb2b0_Self* self = static_cast<Unk_eeb2b0_Self*>(a0);
    u32 v0 = self->field_0;
    if (v0 != a1) {
        s32 v1 = self->field_2c;
        s32 v2 = v1 < 4 ? v1 : a1;
        self->field_0 = a1;
        if (v2 == 2) {
            Unk_24ba728_Data_0* p0 = Unk_24ba728;
            p0->field_85c0 = 0x3f4ccccd;
            return;
        }
        if (v2 == 3) {
            Unk_24ba728_Data_0* p1 = Unk_24ba728;
            p1->field_85c0 = 0x3a83126f;
            return;
        }
        Unk_24ba728_Data_0* p2 = Unk_24ba728;
        p2->field_85c0 = 0x3f800000;
        self->field_28 = 0;
        memset(self->field_10, 0, 0x15);
    }
}
