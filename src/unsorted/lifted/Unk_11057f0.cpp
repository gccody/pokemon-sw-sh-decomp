// Scope: common
// Lifted from the original's instructions by tools/liftgen.py: placeholder
// types and names. Rename and move once the owning classes are known.
#include <types.h>
#include <new>

struct Unk_239a418;
struct Unk_11057f0_Self_148;
struct Unk_11057f0_Self_250;
struct Unk_11057f0_Self_258;
struct Unk_11057f0_Self_260;
struct Unk_2418848_0 {
    virtual ~Unk_2418848_0() {}
    virtual void vf2();
    virtual void vf3();
    virtual void vf4();
    virtual void vf5() = 0;
    virtual void vf6();
    virtual void vf7() = 0;
    virtual void vf8() = 0;
    virtual void vf9() = 0;
    virtual void vf10() = 0;
    virtual void vf11() = 0;
    virtual void vf12();
    virtual void vf13();
    virtual void vf14();
    virtual void vf15();
    virtual void vf16();
    u8 _8[0x40];
};
struct Unk_2418848_48 {
    virtual ~Unk_2418848_48() {}
    virtual void vf48_2();
    virtual void vf48_3();
};
struct Unk_2418848 : Unk_2418848_0, Unk_2418848_48 {
    ~Unk_2418848();
    u8 _50[0xf0];
    u8 field_140[0x8];
    Unk_11057f0_Self_148* field_148;
    u64 field_150;
    u64 field_158;
    u64 field_160;
    u64 field_168;
    u8 field_170[0x60];
    u64 field_1d0;
    u64 field_1d8;
    u64 field_1e0;
    u64 field_1e8;
    u8 field_1f0[0x60];
    Unk_11057f0_Self_250* field_250;
    Unk_11057f0_Self_258* field_258;
    Unk_11057f0_Self_260* field_260;
};
PKMN_OFFSET_ASSERT(Unk_2418848, field_140, 0x140);
PKMN_OFFSET_ASSERT(Unk_2418848, field_148, 0x148);
PKMN_OFFSET_ASSERT(Unk_2418848, field_150, 0x150);
PKMN_OFFSET_ASSERT(Unk_2418848, field_158, 0x158);
PKMN_OFFSET_ASSERT(Unk_2418848, field_160, 0x160);
PKMN_OFFSET_ASSERT(Unk_2418848, field_168, 0x168);
PKMN_OFFSET_ASSERT(Unk_2418848, field_170, 0x170);
PKMN_OFFSET_ASSERT(Unk_2418848, field_1d0, 0x1d0);
PKMN_OFFSET_ASSERT(Unk_2418848, field_1d8, 0x1d8);
PKMN_OFFSET_ASSERT(Unk_2418848, field_1e0, 0x1e0);
PKMN_OFFSET_ASSERT(Unk_2418848, field_1e8, 0x1e8);
PKMN_OFFSET_ASSERT(Unk_2418848, field_1f0, 0x1f0);
PKMN_OFFSET_ASSERT(Unk_2418848, field_250, 0x250);
PKMN_OFFSET_ASSERT(Unk_2418848, field_258, 0x258);
PKMN_OFFSET_ASSERT(Unk_2418848, field_260, 0x260);
struct Unk_11057f0_Self_260_48 {
    virtual void vf0();
    virtual void vf1();
    virtual void vf2();
    virtual void vf3();
};
struct Unk_11057f0_Self_258_48 {
    virtual void vf0();
    virtual void vf1();
    virtual void vf2();
    virtual void vf3();
};
struct Unk_11057f0_Self_250_48 {
    virtual void vf0();
    virtual void vf1();
    virtual void vf2();
    virtual void vf3();
};
struct Unk_11057f0_Self_148_48 {
    virtual void vf0();
    virtual void vf1();
    virtual void vf2();
    virtual u64 vf3();
};
struct Unk_11057f0_Self_260 {
    u8 _0[0x48];
    u64 field_48;
};
PKMN_OFFSET_ASSERT(Unk_11057f0_Self_260, field_48, 0x48);
struct Unk_11057f0_Self_258 {
    u8 _0[0x48];
    u64 field_48;
};
PKMN_OFFSET_ASSERT(Unk_11057f0_Self_258, field_48, 0x48);
struct Unk_11057f0_Self_250 {
    u8 _0[0x48];
    u64 field_48;
};
PKMN_OFFSET_ASSERT(Unk_11057f0_Self_250, field_48, 0x48);
struct Unk_11057f0_Self_148 {
    u8 _0[0x48];
    u64 field_48;
};
PKMN_OFFSET_ASSERT(Unk_11057f0_Self_148, field_48, 0x48);
struct Unk_236d4d8 {
    virtual void vf0();
    virtual void vf1();
    Unk_236d4d8() {}
};
void Unk_5e2bc0(Unk_239a418*, void*);

// 0x71011057f0
Unk_2418848::~Unk_2418848() {
    Unk_11057f0_Self_260* p0 = field_260;
    if (p0 != nullptr) {
        reinterpret_cast<Unk_11057f0_Self_260_48*>(&p0->field_48)->vf3();
        field_260 = nullptr;
    }
    Unk_11057f0_Self_258* p1 = field_258;
    if (p1 != nullptr) {
        reinterpret_cast<Unk_11057f0_Self_258_48*>(&p1->field_48)->vf3();
        field_258 = nullptr;
    }
    Unk_11057f0_Self_250* p2 = field_250;
    if (p2 != nullptr) {
        reinterpret_cast<Unk_11057f0_Self_250_48*>(&p2->field_48)->vf3();
        field_250 = nullptr;
    }
    Unk_11057f0_Self_148* p3 = field_148;
    new (reinterpret_cast<u8*>(this) + 0x140) Unk_236d4d8;
    if (p3 != nullptr) {
        Unk_5e2bc0(reinterpret_cast<Unk_239a418*>(p3), field_140);
        Unk_11057f0_Self_148* p4 = field_148;
        field_148 = nullptr;
        if (p4 != nullptr) {
            reinterpret_cast<Unk_11057f0_Self_148_48*>(&p4->field_48)->vf3();
        }
    } else {
        field_148 = nullptr;
    }
    u64 v0 = field_1d8;
    if (v0 != 0) {
        field_1e0 = 0;
        field_1e8 = 0;
        field_1d0 = 0;
        field_1d8 = 0;
        reinterpret_cast<void (*)(void*)>(v0)(field_1f0);
    }
    u64 v1 = field_158;
    if (v1 != 0) {
        field_160 = 0;
        field_168 = 0;
        field_150 = 0;
        field_158 = 0;
        reinterpret_cast<void (*)(void*)>(v1)(field_170);
    }
    Unk_11057f0_Self_148* p5 = field_148;
    if (p5 != nullptr) {
        u64 r0 = reinterpret_cast<Unk_11057f0_Self_148_48*>(&p5->field_48)->vf3();
        field_148 = nullptr;
    }
}
