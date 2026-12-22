// Scope: common
// Lifted from the original's instructions by tools/liftgen.py: placeholder
// types and names. Rename and move once the owning classes are known.
#include <types.h>

struct Unk_23f4318_0 {
    virtual ~Unk_23f4318_0() {}
    virtual void vf2();
    virtual void vf3();
    virtual void vf4();
    virtual void vf5();
    virtual void vf6();
    u8 _8[0x40];
};
struct Unk_23f4318_48 {
    virtual ~Unk_23f4318_48() {}
    virtual void vf48_2();
    virtual void vf48_3();
    virtual void vf48_4();
    virtual void vf48_5();
};
struct Unk_23f4318_50 {
    virtual void vf50_0();
    virtual ~Unk_23f4318_50() {}
};
struct Unk_23f4318 : Unk_23f4318_0, Unk_23f4318_48, Unk_23f4318_50 {
    ~Unk_23f4318();
    u8 _58[0x8];
};
struct Unk_125d790_Self_60;
struct Unk_125d790_Self_88;
struct Unk_125d790_Self_90;
struct Unk_125d790_Self_98;
struct Unk_125d790_Self_600;
struct Unk_125d790_Self_618;
struct Unk_2427960 : Unk_23f4318 {
    ~Unk_2427960();
    static void operator delete(void*) {}
    Unk_125d790_Self_60* field_60;
    u8 _68[0x20];
    Unk_125d790_Self_88* field_88;
    Unk_125d790_Self_90* field_90;
    Unk_125d790_Self_98* field_98;
    u64 field_a0;
    u64 field_a8;
    u8 field_b0[0x550];
    Unk_125d790_Self_600* field_600;
    u8 _608[0x10];
    Unk_125d790_Self_618* field_618;
};
PKMN_OFFSET_ASSERT(Unk_2427960, field_60, 0x60);
PKMN_OFFSET_ASSERT(Unk_2427960, field_88, 0x88);
PKMN_OFFSET_ASSERT(Unk_2427960, field_90, 0x90);
PKMN_OFFSET_ASSERT(Unk_2427960, field_98, 0x98);
PKMN_OFFSET_ASSERT(Unk_2427960, field_a0, 0xa0);
PKMN_OFFSET_ASSERT(Unk_2427960, field_a8, 0xa8);
PKMN_OFFSET_ASSERT(Unk_2427960, field_b0, 0xb0);
PKMN_OFFSET_ASSERT(Unk_2427960, field_600, 0x600);
PKMN_OFFSET_ASSERT(Unk_2427960, field_618, 0x618);
struct Unk_125d790_Self_618_48 {
    virtual void vf0();
    virtual void vf1();
    virtual void vf2();
    virtual void vf3();
};
struct Unk_125d790_Self_600_48 {
    virtual void vf0();
    virtual void vf1();
    virtual void vf2();
    virtual void vf3();
};
struct Unk_125d790_Self_90 {
    virtual void vf0();
};
struct Unk_125d790_Self_98 {
    virtual void vf0();
    virtual void vf1();
    virtual void vf2();
    virtual void vf3(void*, u64, u64);
};
struct Unk_125d790_Self_88_48 {
    virtual void vf0();
    virtual void vf1();
    virtual void vf2();
    virtual void vf3();
};
struct Unk_125d790_Self_60_48 {
    virtual void vf0();
    virtual void vf1();
    virtual void vf2();
    virtual void vf3();
};
struct Unk_125d790_Self_618 {
    u64 _0[0x9];
    u64 field_48;
};
PKMN_OFFSET_ASSERT(Unk_125d790_Self_618, field_48, 0x48);
struct Unk_125d790_Self_600 {
    u64 _0[0x9];
    u64 field_48;
};
PKMN_OFFSET_ASSERT(Unk_125d790_Self_600, field_48, 0x48);
struct Unk_125d790_Self_88 {
    u64 _0[0x9];
    u64 field_48;
};
PKMN_OFFSET_ASSERT(Unk_125d790_Self_88, field_48, 0x48);
struct Unk_125d790_Self_60 {
    u64 _0[0x9];
    u64 field_48;
};
PKMN_OFFSET_ASSERT(Unk_125d790_Self_60, field_48, 0x48);
void Unk_1261f10(void*);

// 0x710125d790
Unk_2427960::~Unk_2427960() {
    Unk_125d790_Self_618* p0 = field_618;
    if (p0 != nullptr) {
        reinterpret_cast<Unk_125d790_Self_618_48*>(&p0->field_48)->vf3();
        field_618 = nullptr;
    }
    Unk_125d790_Self_600* p1 = field_600;
    if (p1 != nullptr) {
        reinterpret_cast<Unk_125d790_Self_600_48*>(&p1->field_48)->vf3();
        field_600 = nullptr;
    }
    Unk_1261f10(field_b0);
    Unk_125d790_Self_90* p2 = field_90;
    field_90 = nullptr;
    if (p2 != nullptr) {
        p2->vf0();
        field_98->vf3(p2, field_a0, field_a8);
    }
    Unk_125d790_Self_88* p3 = field_88;
    if (p3 != nullptr) {
        reinterpret_cast<Unk_125d790_Self_88_48*>(&p3->field_48)->vf3();
        field_88 = nullptr;
    }
    Unk_125d790_Self_60* p4 = field_60;
    if (p4 != nullptr) {
        reinterpret_cast<Unk_125d790_Self_60_48*>(&p4->field_48)->vf3();
        field_60 = nullptr;
    }
}
