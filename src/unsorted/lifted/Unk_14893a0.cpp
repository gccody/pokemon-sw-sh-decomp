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
    u8 _8[0x8];
    u64 _10;
    u64 _18;
    u64 _20;
    u8 _28[0x20];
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
struct Unk_14893a0_Self_60;
struct Unk_243ff30 : Unk_23f4318 {
    ~Unk_243ff30();
    static void operator delete(void*) {}
    Unk_14893a0_Self_60* field_60;
};
PKMN_OFFSET_ASSERT(Unk_243ff30, field_60, 0x60);
struct Unk_14893a0_Self_60_48 {
    virtual void vf0();
    virtual void vf1();
    virtual void vf2();
    virtual void vf3();
};
struct Unk_14893a0_Self_60 {
    u64 _0[0x9];
    u64 field_48;
};
PKMN_OFFSET_ASSERT(Unk_14893a0_Self_60, field_48, 0x48);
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
    virtual void vf48_2();
    virtual void vf48_3();
    virtual void vf48_4();
    virtual void vf48_5();
};
struct Unk_23f4660_50 {
    virtual void vf50_0();
    virtual ~Unk_23f4660_50() {}
};
struct Unk_23f4660 : Unk_23f4660_0, Unk_23f4660_48, Unk_23f4660_50 {
    ~Unk_23f4660();
    u8 _58[0x528];
    u64 _580;
    u64 _588;
    u64 _590;
    u64 _598;
    u8 _5a0[0x8];
    u64 _5a8;
    u64 _5b0;
    u64 _5b8;
    u64 _5c0;
    u64 _5c8;
};
struct Unk_14a6180_Self_5d0;
struct Unk_14a6180_Self_5d8;
struct Unk_2441c98 : Unk_23f4660 {
    ~Unk_2441c98();
    static void operator delete(void*) {}
    Unk_14a6180_Self_5d0* field_5d0;
    Unk_14a6180_Self_5d8* field_5d8;
};
PKMN_OFFSET_ASSERT(Unk_2441c98, field_5d0, 0x5d0);
PKMN_OFFSET_ASSERT(Unk_2441c98, field_5d8, 0x5d8);
struct Unk_14a6180_Self_5d8_48 {
    virtual void vf0();
    virtual void vf1();
    virtual void vf2();
    virtual void vf3();
};
struct Unk_14a6180_Self_5d0_48 {
    virtual void vf0();
    virtual void vf1();
    virtual void vf2();
    virtual void vf3();
};
struct Unk_14a6180_Self_5d8 {
    u64 _0[0x9];
    u64 field_48;
};
PKMN_OFFSET_ASSERT(Unk_14a6180_Self_5d8, field_48, 0x48);
struct Unk_14a6180_Self_5d0 {
    u64 _0[0x9];
    u64 field_48;
};
PKMN_OFFSET_ASSERT(Unk_14a6180_Self_5d0, field_48, 0x48);
struct Unk_14a78b0_Self_5d0;
struct Unk_14a78b0_Self_5d8;
struct Unk_14a78b0_Self_5e0;
struct Unk_14a78b0_Self_5f8;
struct Unk_2441dc0 : Unk_23f4660 {
    ~Unk_2441dc0();
    static void operator delete(void*) {}
    Unk_14a78b0_Self_5d0* field_5d0;
    Unk_14a78b0_Self_5d8* field_5d8;
    Unk_14a78b0_Self_5e0* field_5e0;
    u8 _5e8[0x8];
    u64 field_5f0;
    Unk_14a78b0_Self_5f8* field_5f8;
    u64 field_600;
    u64 field_608;
};
PKMN_OFFSET_ASSERT(Unk_2441dc0, field_5d0, 0x5d0);
PKMN_OFFSET_ASSERT(Unk_2441dc0, field_5d8, 0x5d8);
PKMN_OFFSET_ASSERT(Unk_2441dc0, field_5e0, 0x5e0);
PKMN_OFFSET_ASSERT(Unk_2441dc0, field_5f0, 0x5f0);
PKMN_OFFSET_ASSERT(Unk_2441dc0, field_5f8, 0x5f8);
PKMN_OFFSET_ASSERT(Unk_2441dc0, field_600, 0x600);
PKMN_OFFSET_ASSERT(Unk_2441dc0, field_608, 0x608);
struct Unk_14a78b0_Self_5f8 {
    virtual void vf0();
    virtual void vf1();
    virtual void vf2();
    virtual void vf3(u64, u64, u64);
};
struct Unk_14a78b0_Self_5e0_48 {
    virtual void vf0();
    virtual void vf1();
    virtual void vf2();
    virtual void vf3();
};
struct Unk_14a78b0_Self_5d8_48 {
    virtual void vf0();
    virtual void vf1();
    virtual void vf2();
    virtual void vf3();
};
struct Unk_14a78b0_Self_5d0_48 {
    virtual void vf0();
    virtual void vf1();
    virtual void vf2();
    virtual void vf3();
};
struct Unk_14a78b0_Self_5e0 {
    u64 _0[0x9];
    u64 field_48;
};
PKMN_OFFSET_ASSERT(Unk_14a78b0_Self_5e0, field_48, 0x48);
struct Unk_14a78b0_Self_5d8 {
    u64 _0[0x9];
    u64 field_48;
};
PKMN_OFFSET_ASSERT(Unk_14a78b0_Self_5d8, field_48, 0x48);
struct Unk_14a78b0_Self_5d0 {
    u64 _0[0x9];
    u64 field_48;
};
PKMN_OFFSET_ASSERT(Unk_14a78b0_Self_5d0, field_48, 0x48);

// 0x71014893a0
Unk_243ff30::~Unk_243ff30() {
    Unk_14893a0_Self_60* p0 = field_60;
    if (p0 != nullptr) {
        reinterpret_cast<Unk_14893a0_Self_60_48*>(&p0->field_48)->vf3();
        field_60 = nullptr;
    }
}

// 0x71014a6180
Unk_2441c98::~Unk_2441c98() {
    Unk_14a6180_Self_5d8* p0 = field_5d8;
    if (p0 != nullptr) {
        reinterpret_cast<Unk_14a6180_Self_5d8_48*>(&p0->field_48)->vf3();
        field_5d8 = nullptr;
    }
    Unk_14a6180_Self_5d0* p1 = field_5d0;
    if (p1 != nullptr) {
        reinterpret_cast<Unk_14a6180_Self_5d0_48*>(&p1->field_48)->vf3();
        field_5d0 = nullptr;
    }
}

// 0x71014a78b0
Unk_2441dc0::~Unk_2441dc0() {
    u64 v0 = field_5f0;
    field_5f0 = 0;
    if (v0 != 0) {
        field_5f8->vf3(v0, field_600, field_608);
    }
    Unk_14a78b0_Self_5e0* p0 = field_5e0;
    if (p0 != nullptr) {
        reinterpret_cast<Unk_14a78b0_Self_5e0_48*>(&p0->field_48)->vf3();
        field_5e0 = nullptr;
    }
    Unk_14a78b0_Self_5d8* p1 = field_5d8;
    if (p1 != nullptr) {
        reinterpret_cast<Unk_14a78b0_Self_5d8_48*>(&p1->field_48)->vf3();
        field_5d8 = nullptr;
    }
    Unk_14a78b0_Self_5d0* p2 = field_5d0;
    if (p2 != nullptr) {
        reinterpret_cast<Unk_14a78b0_Self_5d0_48*>(&p2->field_48)->vf3();
        field_5d0 = nullptr;
    }
}
