// Scope: common
// Lifted from the original's instructions by tools/liftgen.py: placeholder
// types and names. Rename and move once the owning classes are known.
#include <string.h>
#include <types.h>
#include <new>

struct Unk_14c6e90_Self;
template <class A>
struct Unk_Freer {
    A field_0;
    u64 field_8;
    u64 field_10;
};
// An object with what frees it, three words that are copied whole.
struct Unk_Owner {
    void* field_0;
    struct {
        u64 words[3];
    } field_8;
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
struct Unk_14c6e90_Self_148;
struct Unk_14c6e90_Self_150;
struct Unk_2443420 : Unk_239bd80 {
    ~Unk_2443420();
    Unk_2443420(Unk_14c6e90_Self*, void*);
    Unk_14c6e90_Self_148* field_148;
    Unk_Freer<Unk_14c6e90_Self_150*> field_150;
};
PKMN_OFFSET_ASSERT(Unk_2443420, field_148, 0x148);
PKMN_OFFSET_ASSERT(Unk_2443420, field_150, 0x150);
struct Unk_14c6e90_Local50 {
    Unk_14c6e90_Self_148* field_0;
    Unk_Freer<Unk_14c6e90_Self_150*> field_8;
};
PKMN_OFFSET_ASSERT(Unk_14c6e90_Local50, field_0, 0x0);
PKMN_OFFSET_ASSERT(Unk_14c6e90_Local50, field_8, 0x8);
struct Unk_14c6e90_Self_148_8;
struct Unk_14c6e90_Self_148_10;
struct Unk_14c6e90_Self_148_18;
struct Unk_14c6e90_Self_148 {
    u64 _0[0x1];
    Unk_14c6e90_Self_148_8* field_8;
    Unk_14c6e90_Self_148_10* field_10;
    Unk_14c6e90_Self_148_18* field_18;
};
PKMN_OFFSET_ASSERT(Unk_14c6e90_Self_148, field_8, 0x8);
PKMN_OFFSET_ASSERT(Unk_14c6e90_Self_148, field_10, 0x10);
PKMN_OFFSET_ASSERT(Unk_14c6e90_Self_148, field_18, 0x18);
struct Unk_14c6e90_Self_148_18_48 {
    virtual void vf0();
    virtual void vf1();
    virtual void vf2();
    virtual void vf3();
};
struct Unk_14c6e90_Self_148_10_48 {
    virtual void vf0();
    virtual void vf1();
    virtual void vf2();
    virtual void vf3();
};
struct Unk_14c6e90_Self_148_8_48 {
    virtual void vf0();
    virtual void vf1();
    virtual void vf2();
    virtual void vf3();
};
struct Unk_14c6e90_Self_150 {
    virtual void vf0();
    virtual void vf1();
    virtual void vf2();
    virtual void vf3(void*, u64, u64);
};
struct Unk_14c6e90_Self_148_18 {
    u64 _0[0x9];
    u64 field_48;
};
PKMN_OFFSET_ASSERT(Unk_14c6e90_Self_148_18, field_48, 0x48);
struct Unk_14c6e90_Self_148_10 {
    u64 _0[0x9];
    u64 field_48;
};
PKMN_OFFSET_ASSERT(Unk_14c6e90_Self_148_10, field_48, 0x48);
struct Unk_14c6e90_Self_148_8 {
    u64 _0[0x9];
    u64 field_48;
};
PKMN_OFFSET_ASSERT(Unk_14c6e90_Self_148_8, field_48, 0x48);
struct Unk_2443518 {
    virtual ~Unk_2443518();
    Unk_2443518() {}
};
Unk_14c6e90_Local50 Unk_14c7020(void*, void*);

// 0x71014c6e90
Unk_2443420::Unk_2443420(Unk_14c6e90_Self* a0, void*) : Unk_239bd80(false) {
    memset(&field_148, 0, 0x20);
    Unk_2443420* l0;
    l0 = this;
    Unk_14c6e90_Local50 l1 = Unk_14c7020(a0, &l0);
    Unk_14c6e90_Self_148* p0 = l1.field_0;
    l1.field_0 = nullptr;
    Unk_14c6e90_Self_148* p1 = field_148;
    field_148 = p0;
    if (p1 != nullptr) {
        new (p1) Unk_2443518;
        Unk_14c6e90_Self_148_18* p2 = p1->field_18;
        if (p2 != nullptr) {
            reinterpret_cast<Unk_14c6e90_Self_148_18_48*>(&p2->field_48)->vf3();
            p1->field_18 = nullptr;
        }
        Unk_14c6e90_Self_148_10* p3 = p1->field_10;
        if (p3 != nullptr) {
            reinterpret_cast<Unk_14c6e90_Self_148_10_48*>(&p3->field_48)->vf3();
            p1->field_10 = nullptr;
        }
        Unk_14c6e90_Self_148_8* p4 = p1->field_8;
        if (p4 != nullptr) {
            reinterpret_cast<Unk_14c6e90_Self_148_8_48*>(&p4->field_48)->vf3();
            p1->field_8 = nullptr;
        }
        field_150.field_0->vf3(p1, field_150.field_8, field_150.field_10);
        Unk_14c6e90_Self_148* p5 = l1.field_0;
        field_150 = l1.field_8;
        l1.field_0 = nullptr;
        if (p5 == nullptr) {
            return;
        }
        Unk_14c6e90_Self_148_18* p6 = p5->field_18;
        new (p5) Unk_2443518;
        if (p6 != nullptr) {
            reinterpret_cast<Unk_14c6e90_Self_148_18_48*>(&p6->field_48)->vf3();
            p5->field_18 = nullptr;
        }
        Unk_14c6e90_Self_148_10* p7 = p5->field_10;
        if (p7 != nullptr) {
            reinterpret_cast<Unk_14c6e90_Self_148_10_48*>(&p7->field_48)->vf3();
            p5->field_10 = nullptr;
        }
        Unk_14c6e90_Self_148_8* p8 = p5->field_8;
        if (p8 != nullptr) {
            reinterpret_cast<Unk_14c6e90_Self_148_8_48*>(&p8->field_48)->vf3();
            p5->field_8 = nullptr;
        }
        l1.field_8.field_0->vf3(p5, l1.field_8.field_8, l1.field_8.field_10);
        return;
    }
    reinterpret_cast<Unk_Owner*>(reinterpret_cast<u8*>(this) + 0x148)->field_8 =
        reinterpret_cast<Unk_Owner*>(&l1)->field_8;
    l1.field_0 = nullptr;
}
