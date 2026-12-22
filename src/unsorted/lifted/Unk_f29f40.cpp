// Scope: common
// Lifted from the original's instructions by tools/liftgen.py: placeholder
// types and names. Rename and move once the owning classes are known.
#include <string.h>
#include <types.h>

struct Unk_23f4660_0 {
    virtual ~Unk_23f4660_0() {}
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
    virtual void vf16();
    u8 _8[0x40];
};
struct Unk_23f4660_48 {
    virtual ~Unk_23f4660_48() {}
    virtual void vf4();
    virtual void vf5();
    virtual void vf2();
    virtual void vf6();
};
struct Unk_23f4660_50 {
    virtual void vf6();
    virtual ~Unk_23f4660_50() {}
};
struct Unk_23f4660 : Unk_23f4660_0, Unk_23f4660_48, Unk_23f4660_50 {
    ~Unk_23f4660();
    u8 _58[0x578];
};
struct Unk_f29f40_Self_5d0;
struct Unk_f29f40_Self_5d8;
struct Unk_f29f40_Self_600;
struct Unk_f29f40_Self_1a50;
struct Unk_23fc690 : Unk_23f4660 {
    ~Unk_23fc690();
    static void operator delete(void*) {}
    Unk_f29f40_Self_5d0* field_5d0;
    Unk_f29f40_Self_5d8* field_5d8;
    u8 _5e0[0x20];
    Unk_f29f40_Self_600* field_600;
    u8 _608[0x8];
    u8 field_610[0x8];
    u64 field_618;
    u8 _620[0x10];
    u8 field_630[0x60];
    u8 field_690[0x8];
    u64 field_698;
    u8 _6a0[0x10];
    u8 field_6b0[0x90];
    u8 field_740[0x3d0];
    u8 field_b10[0x3d0];
    u8 field_ee0[0x3d0];
    u8 field_12b0[0x3d0];
    u8 field_1680[0x3d0];
    Unk_f29f40_Self_1a50* field_1a50;
};
PKMN_OFFSET_ASSERT(Unk_23fc690, field_5d0, 0x5d0);
PKMN_OFFSET_ASSERT(Unk_23fc690, field_5d8, 0x5d8);
PKMN_OFFSET_ASSERT(Unk_23fc690, field_600, 0x600);
PKMN_OFFSET_ASSERT(Unk_23fc690, field_610, 0x610);
PKMN_OFFSET_ASSERT(Unk_23fc690, field_618, 0x618);
PKMN_OFFSET_ASSERT(Unk_23fc690, field_630, 0x630);
PKMN_OFFSET_ASSERT(Unk_23fc690, field_690, 0x690);
PKMN_OFFSET_ASSERT(Unk_23fc690, field_698, 0x698);
PKMN_OFFSET_ASSERT(Unk_23fc690, field_6b0, 0x6b0);
PKMN_OFFSET_ASSERT(Unk_23fc690, field_740, 0x740);
PKMN_OFFSET_ASSERT(Unk_23fc690, field_b10, 0xb10);
PKMN_OFFSET_ASSERT(Unk_23fc690, field_ee0, 0xee0);
PKMN_OFFSET_ASSERT(Unk_23fc690, field_12b0, 0x12b0);
PKMN_OFFSET_ASSERT(Unk_23fc690, field_1680, 0x1680);
PKMN_OFFSET_ASSERT(Unk_23fc690, field_1a50, 0x1a50);
struct Unk_f29f40_Self_1a50_48 {
    virtual void vf0();
    virtual void vf1();
    virtual void vf2();
    virtual void vf3();
};
struct Unk_f29f40_Self_600_48 {
    virtual void vf0();
    virtual void vf1();
    virtual void vf2();
    virtual void vf3();
};
struct Unk_f29f40_Self_5d8_48 {
    virtual void vf0();
    virtual void vf1();
    virtual void vf2();
    virtual void vf3();
};
struct Unk_f29f40_Self_5d0_48 {
    virtual void vf0();
    virtual void vf1();
    virtual void vf2();
    virtual void vf3();
};
struct Unk_f29f40_Self_1a50 {
    u64 _0[0x9];
    u64 field_48;
};
PKMN_OFFSET_ASSERT(Unk_f29f40_Self_1a50, field_48, 0x48);
struct Unk_f29f40_Self_600 {
    u64 _0[0x9];
    u64 field_48;
};
PKMN_OFFSET_ASSERT(Unk_f29f40_Self_600, field_48, 0x48);
struct Unk_f29f40_Self_5d8 {
    u64 _0[0x9];
    u64 field_48;
};
PKMN_OFFSET_ASSERT(Unk_f29f40_Self_5d8, field_48, 0x48);
struct Unk_f29f40_Self_5d0 {
    u64 _0[0x9];
    u64 field_48;
};
PKMN_OFFSET_ASSERT(Unk_f29f40_Self_5d0, field_48, 0x48);
void Unk_f1d800(void*);

// 0x7100f29f40
Unk_23fc690::~Unk_23fc690() {
    Unk_f29f40_Self_1a50* p0 = field_1a50;
    if (p0 != nullptr) {
        reinterpret_cast<Unk_f29f40_Self_1a50_48*>(&p0->field_48)->vf3();
        field_1a50 = nullptr;
    }
    void* p1 = field_740;
    Unk_f1d800(field_1680);
    Unk_f1d800(field_12b0);
    Unk_f1d800(field_ee0);
    Unk_f1d800(field_b10);
    Unk_f1d800(p1);
    u64 v0 = field_698;
    if (v0 != 0) {
        void* p2 = field_6b0;
        memset(field_690, 0, 0x20);
        reinterpret_cast<void (*)(void*)>(v0)(p2);
    }
    u64 v1 = field_618;
    if (v1 != 0) {
        void* p3 = field_630;
        memset(field_610, 0, 0x20);
        reinterpret_cast<void (*)(void*)>(v1)(p3);
    }
    Unk_f29f40_Self_600* p4 = field_600;
    if (p4 != nullptr) {
        reinterpret_cast<Unk_f29f40_Self_600_48*>(&p4->field_48)->vf3();
        field_600 = nullptr;
    }
    Unk_f29f40_Self_5d8* p5 = field_5d8;
    if (p5 != nullptr) {
        reinterpret_cast<Unk_f29f40_Self_5d8_48*>(&p5->field_48)->vf3();
        field_5d8 = nullptr;
    }
    Unk_f29f40_Self_5d0* p6 = field_5d0;
    if (p6 != nullptr) {
        reinterpret_cast<Unk_f29f40_Self_5d0_48*>(&p6->field_48)->vf3();
        field_5d0 = nullptr;
    }
}
