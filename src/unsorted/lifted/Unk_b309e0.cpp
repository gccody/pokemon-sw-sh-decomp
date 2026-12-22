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
struct Unk_b309e0_Self_60;
struct Unk_b309e0_Self_68;
struct Unk_23cee40 : Unk_23f4318 {
    ~Unk_23cee40();
    static void operator delete(void*) {}
    Unk_b309e0_Self_60* field_60;
    Unk_b309e0_Self_68* field_68;
    u8 field_70;
    u8 _71[0x1f];
    u8 field_90;
    u8 _91[0x7];
    u8 field_98;
    u8 _99[0xf];
    u8 field_a8;
    u8 _a9[0x23];
    u8 field_cc;
    u8 _cd[0x13];
    u8 field_e0;
    u8 _e1[0x2f];
    u8 field_110;
    u8 _111[0x7];
    u8 field_118;
    u8 _119[0x47];
    u8 field_160;
    u8 _161[0xaf];
    u8 field_210;
    u8 _211[0x4f];
    u8 field_260;
};
PKMN_OFFSET_ASSERT(Unk_23cee40, field_60, 0x60);
PKMN_OFFSET_ASSERT(Unk_23cee40, field_68, 0x68);
PKMN_OFFSET_ASSERT(Unk_23cee40, field_70, 0x70);
PKMN_OFFSET_ASSERT(Unk_23cee40, field_90, 0x90);
PKMN_OFFSET_ASSERT(Unk_23cee40, field_98, 0x98);
PKMN_OFFSET_ASSERT(Unk_23cee40, field_a8, 0xa8);
PKMN_OFFSET_ASSERT(Unk_23cee40, field_cc, 0xcc);
PKMN_OFFSET_ASSERT(Unk_23cee40, field_e0, 0xe0);
PKMN_OFFSET_ASSERT(Unk_23cee40, field_110, 0x110);
PKMN_OFFSET_ASSERT(Unk_23cee40, field_118, 0x118);
PKMN_OFFSET_ASSERT(Unk_23cee40, field_160, 0x160);
PKMN_OFFSET_ASSERT(Unk_23cee40, field_210, 0x210);
PKMN_OFFSET_ASSERT(Unk_23cee40, field_260, 0x260);
struct Unk_b309e0_Self_68_48 {
    virtual void vf0();
    virtual void vf1();
    virtual void vf2();
    virtual void vf3();
};
struct Unk_b309e0_Self_60_48 {
    virtual void vf0();
    virtual void vf1();
    virtual void vf2();
    virtual void vf3();
};
struct Unk_b309e0_Self_68 {
    u8 _0[0x48];
    u64 field_48;
};
PKMN_OFFSET_ASSERT(Unk_b309e0_Self_68, field_48, 0x48);
struct Unk_b309e0_Self_60 {
    u8 _0[0x48];
    u64 field_48;
};
PKMN_OFFSET_ASSERT(Unk_b309e0_Self_60, field_48, 0x48);

// 0x7100b309e0
Unk_23cee40::~Unk_23cee40() {
    if (field_70 != 0) {
        if (field_260 != 0) {
            field_260 = 0;
        }
        if (field_210 != 0) {
            field_210 = 0;
        }
        if (field_160 != 0) {
            field_160 = 0;
        }
        if (field_110 != 0) {
            if (field_118 != 0) {
                field_118 = 0;
            }
            field_110 = 0;
        }
        if (field_e0 != 0) {
            field_e0 = 0;
        }
        if (field_cc != 0) {
            field_cc = 0;
        }
        if (field_a8 != 0) {
            field_a8 = 0;
        }
        if (field_98 != 0) {
            field_98 = 0;
        }
        if (field_90 != 0) {
            field_90 = 0;
        }
        field_70 = 0;
    }
    Unk_b309e0_Self_68* p0 = field_68;
    if (p0 != nullptr) {
        reinterpret_cast<Unk_b309e0_Self_68_48*>(&p0->field_48)->vf3();
        field_68 = nullptr;
    }
    Unk_b309e0_Self_60* p1 = field_60;
    if (p1 != nullptr) {
        reinterpret_cast<Unk_b309e0_Self_60_48*>(&p1->field_48)->vf3();
        field_60 = nullptr;
    }
}
