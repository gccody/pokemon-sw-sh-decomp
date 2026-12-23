// Scope: common
// Lifted from the original's instructions by tools/liftgen.py: placeholder
// types and names. Rename and move once the owning classes are known.
#include <string.h>
#include <types.h>
#include <new>

template <u32 N>
struct Unk_Block {
    u32 words[N / 4];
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
struct Unk_eea800_Self_148;
struct Unk_eea800_Self_150;
struct Unk_23f8570 : Unk_239bd80 {
    ~Unk_23f8570();
    Unk_23f8570(void*, void*, void*, bool);
    Unk_eea800_Self_148* field_148;
    Unk_eea800_Self_150* field_150;
    u64 field_158;
    s64 field_160;
};
PKMN_OFFSET_ASSERT(Unk_23f8570, field_148, 0x148);
PKMN_OFFSET_ASSERT(Unk_23f8570, field_150, 0x150);
PKMN_OFFSET_ASSERT(Unk_23f8570, field_158, 0x158);
PKMN_OFFSET_ASSERT(Unk_23f8570, field_160, 0x160);
struct Unk_eea800_Local60 {
    Unk_eea800_Self_148* field_0;
    Unk_eea800_Self_150* field_8;
    u64 field_10;
    s64 field_18;
};
PKMN_OFFSET_ASSERT(Unk_eea800_Local60, field_0, 0x0);
PKMN_OFFSET_ASSERT(Unk_eea800_Local60, field_8, 0x8);
PKMN_OFFSET_ASSERT(Unk_eea800_Local60, field_10, 0x10);
PKMN_OFFSET_ASSERT(Unk_eea800_Local60, field_18, 0x18);
struct Unk_eea800_Self_148_18_48 {
    virtual void vf0();
    virtual void vf1();
    virtual void vf2();
    virtual void vf3();
};
struct Unk_eea800_Self_148_8;
struct Unk_eea800_Self_148_10;
struct Unk_eea800_Self_148_18;
struct Unk_eea800_Self_148 {
    u64 _0[0x1];
    Unk_eea800_Self_148_8* field_8;
    Unk_eea800_Self_148_10* field_10;
    Unk_eea800_Self_148_18* field_18;
};
PKMN_OFFSET_ASSERT(Unk_eea800_Self_148, field_8, 0x8);
PKMN_OFFSET_ASSERT(Unk_eea800_Self_148, field_10, 0x10);
PKMN_OFFSET_ASSERT(Unk_eea800_Self_148, field_18, 0x18);
struct Unk_eea800_Self_148_10_48 {
    virtual void vf0();
    virtual void vf1();
    virtual void vf2();
    virtual void vf3();
};
struct Unk_eea800_Self_148_8_48 {
    virtual void vf0();
    virtual void vf1();
    virtual void vf2();
    virtual void vf3();
};
struct Unk_eea800_Self_150 {
    virtual void vf0();
    virtual void vf1();
    virtual void vf2();
    virtual void vf3(void*, u64, s64);
};
struct Unk_eea800_Self_148_18 {
    u64 _0[0x9];
    u64 field_48;
};
PKMN_OFFSET_ASSERT(Unk_eea800_Self_148_18, field_48, 0x48);
struct Unk_eea800_Self_148_10 {
    u64 _0[0x9];
    u64 field_48;
};
PKMN_OFFSET_ASSERT(Unk_eea800_Self_148_10, field_48, 0x48);
struct Unk_eea800_Self_148_8 {
    u64 _0[0x9];
    u64 field_48;
};
PKMN_OFFSET_ASSERT(Unk_eea800_Self_148_8, field_48, 0x48);
Unk_eea800_Local60 Unk_eea6b0(void*, void*, void*, void*, void*, void*);

// 0x7100eea800
Unk_23f8570::Unk_23f8570(void* a0, void* a1, void* a2, bool a3) : Unk_239bd80(false) {
    Unk_eea800_Local60 l0;
    memset(&field_148, 0, 0x20);
    Unk_23f8570* l1;
    l1 = this;
    new (&l0) Unk_eea800_Local60(Unk_eea6b0(a0, &l1, &a0, a1, a2, &a3));
    Unk_eea800_Self_148* p0 = l0.field_0;
    l0.field_0 = nullptr;
    Unk_eea800_Self_148* p1 = field_148;
    field_148 = p0;
    if (p1 != nullptr) {
        Unk_eea800_Self_148_18* p2 = p1->field_18;
        if (p2 != nullptr) {
            reinterpret_cast<Unk_eea800_Self_148_18_48*>(&p2->field_48)->vf3();
            p1->field_18 = nullptr;
        }
        Unk_eea800_Self_148_10* p3 = p1->field_10;
        if (p3 != nullptr) {
            reinterpret_cast<Unk_eea800_Self_148_10_48*>(&p3->field_48)->vf3();
            p1->field_10 = nullptr;
        }
        Unk_eea800_Self_148_8* p4 = p1->field_8;
        if (p4 != nullptr) {
            reinterpret_cast<Unk_eea800_Self_148_8_48*>(&p4->field_48)->vf3();
            p1->field_8 = nullptr;
        }
        field_150->vf3(p1, field_158, field_160);
        Unk_eea800_Self_148* p5 = l0.field_0;
        *reinterpret_cast<Unk_Block<0x18>*>(&field_150) =
            *reinterpret_cast<Unk_Block<0x18>*>(&l0.field_8);
        l0.field_0 = nullptr;
        if (p5 == nullptr) {
            return;
        }
        Unk_eea800_Self_148_18* p6 = p5->field_18;
        if (p6 != nullptr) {
            reinterpret_cast<Unk_eea800_Self_148_18_48*>(&p6->field_48)->vf3();
            p5->field_18 = nullptr;
        }
        Unk_eea800_Self_148_10* p7 = p5->field_10;
        if (p7 != nullptr) {
            reinterpret_cast<Unk_eea800_Self_148_10_48*>(&p7->field_48)->vf3();
            p5->field_10 = nullptr;
        }
        Unk_eea800_Self_148_8* p8 = p5->field_8;
        if (p8 != nullptr) {
            reinterpret_cast<Unk_eea800_Self_148_8_48*>(&p8->field_48)->vf3();
            p5->field_8 = nullptr;
        }
        l0.field_8->vf3(p5, l0.field_10, l0.field_18);
        return;
    }
    *reinterpret_cast<Unk_Block<0x18>*>(&field_150) =
        *reinterpret_cast<Unk_Block<0x18>*>(&l0.field_8);
    l0.field_0 = nullptr;
}
