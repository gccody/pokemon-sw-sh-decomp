// Scope: common
// Lifted from the original's instructions by tools/liftgen.py: placeholder
// types and names. Rename and move once the owning classes are known.
#include <types.h>

struct Unk_1499020_Self_60;
struct Unk_24414c0_0 {
    virtual ~Unk_24414c0_0() {}
    virtual void vf2();
    virtual void vf3();
    virtual void vf4();
    u8 _8[0x40];
};
struct Unk_24414c0_48 {
    virtual ~Unk_24414c0_48() {}
    virtual void vf48_2();
    virtual void vf48_3();
};
struct Unk_24414c0 : Unk_24414c0_0, Unk_24414c0_48 {
    ~Unk_24414c0();
    static void operator delete(void*) {}
    u8 _50[0x8];
    void* field_58;
    Unk_1499020_Self_60* field_60;
    u64 field_68;
    u64 field_70;
};
PKMN_OFFSET_ASSERT(Unk_24414c0, field_58, 0x58);
PKMN_OFFSET_ASSERT(Unk_24414c0, field_60, 0x60);
PKMN_OFFSET_ASSERT(Unk_24414c0, field_68, 0x68);
PKMN_OFFSET_ASSERT(Unk_24414c0, field_70, 0x70);
struct Unk_1499020_Self_60 {
    virtual void vf0();
    virtual void vf1();
    virtual void vf2();
    virtual void vf3(void*, u64, u64);
};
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
    u8 _58[0x578];
};
struct Unk_14a1b90_Self_5d0;
struct Unk_14a1b90_Self_5d8;
struct Unk_14a1b90_Self_5e0;
struct Unk_14a1b90_Self_5e8;
struct Unk_14a1b90_Self_5f0;
struct Unk_14a1b90_Self_5f8;
struct Unk_14a1b90_Self_600;
struct Unk_14a1b90_Self_608;
struct Unk_14a1b90_Self_610;
struct Unk_14a1b90_Self_618;
struct Unk_14a1b90_Self_620;
struct Unk_14a1b90_Self_628;
struct Unk_14a1b90_Self_718;
struct Unk_2441a00 : Unk_23f4660 {
    ~Unk_2441a00();
    static void operator delete(void*) {}
    Unk_14a1b90_Self_5d0* field_5d0;
    Unk_14a1b90_Self_5d8* field_5d8;
    Unk_14a1b90_Self_5e0* field_5e0;
    Unk_14a1b90_Self_5e8* field_5e8;
    Unk_14a1b90_Self_5f0* field_5f0;
    Unk_14a1b90_Self_5f8* field_5f8;
    Unk_14a1b90_Self_600* field_600;
    Unk_14a1b90_Self_608* field_608;
    Unk_14a1b90_Self_610* field_610;
    Unk_14a1b90_Self_618* field_618;
    Unk_14a1b90_Self_620* field_620;
    Unk_14a1b90_Self_628* field_628;
    u8 _630[0x60];
    u64 field_690;
    u64 field_698;
    u64 field_6a0;
    u64 field_6a8;
    u8 field_6b0[0x60];
    u64 field_710;
    Unk_14a1b90_Self_718* field_718;
    u64 field_720;
    u64 field_728;
};
PKMN_OFFSET_ASSERT(Unk_2441a00, field_5d0, 0x5d0);
PKMN_OFFSET_ASSERT(Unk_2441a00, field_5d8, 0x5d8);
PKMN_OFFSET_ASSERT(Unk_2441a00, field_5e0, 0x5e0);
PKMN_OFFSET_ASSERT(Unk_2441a00, field_5e8, 0x5e8);
PKMN_OFFSET_ASSERT(Unk_2441a00, field_5f0, 0x5f0);
PKMN_OFFSET_ASSERT(Unk_2441a00, field_5f8, 0x5f8);
PKMN_OFFSET_ASSERT(Unk_2441a00, field_600, 0x600);
PKMN_OFFSET_ASSERT(Unk_2441a00, field_608, 0x608);
PKMN_OFFSET_ASSERT(Unk_2441a00, field_610, 0x610);
PKMN_OFFSET_ASSERT(Unk_2441a00, field_618, 0x618);
PKMN_OFFSET_ASSERT(Unk_2441a00, field_620, 0x620);
PKMN_OFFSET_ASSERT(Unk_2441a00, field_628, 0x628);
PKMN_OFFSET_ASSERT(Unk_2441a00, field_690, 0x690);
PKMN_OFFSET_ASSERT(Unk_2441a00, field_698, 0x698);
PKMN_OFFSET_ASSERT(Unk_2441a00, field_6a0, 0x6a0);
PKMN_OFFSET_ASSERT(Unk_2441a00, field_6a8, 0x6a8);
PKMN_OFFSET_ASSERT(Unk_2441a00, field_6b0, 0x6b0);
PKMN_OFFSET_ASSERT(Unk_2441a00, field_710, 0x710);
PKMN_OFFSET_ASSERT(Unk_2441a00, field_718, 0x718);
PKMN_OFFSET_ASSERT(Unk_2441a00, field_720, 0x720);
PKMN_OFFSET_ASSERT(Unk_2441a00, field_728, 0x728);
struct Unk_14a1b90_Self_718 {
    virtual void vf0();
    virtual void vf1();
    virtual void vf2();
    virtual void vf3(u64, u64, u64);
};
struct Unk_14a1b90_Self_628_48 {
    virtual void vf0();
    virtual void vf1();
    virtual void vf2();
    virtual void vf3();
};
struct Unk_14a1b90_Self_620_48 {
    virtual void vf0();
    virtual void vf1();
    virtual void vf2();
    virtual void vf3();
};
struct Unk_14a1b90_Self_618_48 {
    virtual void vf0();
    virtual void vf1();
    virtual void vf2();
    virtual void vf3();
};
struct Unk_14a1b90_Self_610_48 {
    virtual void vf0();
    virtual void vf1();
    virtual void vf2();
    virtual void vf3();
};
struct Unk_14a1b90_Self_608_48 {
    virtual void vf0();
    virtual void vf1();
    virtual void vf2();
    virtual void vf3();
};
struct Unk_14a1b90_Self_600_48 {
    virtual void vf0();
    virtual void vf1();
    virtual void vf2();
    virtual void vf3();
};
struct Unk_14a1b90_Self_5f8_48 {
    virtual void vf0();
    virtual void vf1();
    virtual void vf2();
    virtual void vf3();
};
struct Unk_14a1b90_Self_5f0_48 {
    virtual void vf0();
    virtual void vf1();
    virtual void vf2();
    virtual void vf3();
};
struct Unk_14a1b90_Self_5e8_48 {
    virtual void vf0();
    virtual void vf1();
    virtual void vf2();
    virtual void vf3();
};
struct Unk_14a1b90_Self_5e0_48 {
    virtual void vf0();
    virtual void vf1();
    virtual void vf2();
    virtual void vf3();
};
struct Unk_14a1b90_Self_5d8_48 {
    virtual void vf0();
    virtual void vf1();
    virtual void vf2();
    virtual void vf3();
};
struct Unk_14a1b90_Self_5d0_48 {
    virtual void vf0();
    virtual void vf1();
    virtual void vf2();
    virtual void vf3();
};
struct Unk_14a1b90_Self_628 {
    u8 _0[0x48];
    u64 field_48;
};
PKMN_OFFSET_ASSERT(Unk_14a1b90_Self_628, field_48, 0x48);
struct Unk_14a1b90_Self_620 {
    u8 _0[0x48];
    u64 field_48;
};
PKMN_OFFSET_ASSERT(Unk_14a1b90_Self_620, field_48, 0x48);
struct Unk_14a1b90_Self_618 {
    u8 _0[0x48];
    u64 field_48;
};
PKMN_OFFSET_ASSERT(Unk_14a1b90_Self_618, field_48, 0x48);
struct Unk_14a1b90_Self_610 {
    u8 _0[0x48];
    u64 field_48;
};
PKMN_OFFSET_ASSERT(Unk_14a1b90_Self_610, field_48, 0x48);
struct Unk_14a1b90_Self_608 {
    u8 _0[0x48];
    u64 field_48;
};
PKMN_OFFSET_ASSERT(Unk_14a1b90_Self_608, field_48, 0x48);
struct Unk_14a1b90_Self_600 {
    u8 _0[0x48];
    u64 field_48;
};
PKMN_OFFSET_ASSERT(Unk_14a1b90_Self_600, field_48, 0x48);
struct Unk_14a1b90_Self_5f8 {
    u8 _0[0x48];
    u64 field_48;
};
PKMN_OFFSET_ASSERT(Unk_14a1b90_Self_5f8, field_48, 0x48);
struct Unk_14a1b90_Self_5f0 {
    u8 _0[0x48];
    u64 field_48;
};
PKMN_OFFSET_ASSERT(Unk_14a1b90_Self_5f0, field_48, 0x48);
struct Unk_14a1b90_Self_5e8 {
    u8 _0[0x48];
    u64 field_48;
};
PKMN_OFFSET_ASSERT(Unk_14a1b90_Self_5e8, field_48, 0x48);
struct Unk_14a1b90_Self_5e0 {
    u8 _0[0x48];
    u64 field_48;
};
PKMN_OFFSET_ASSERT(Unk_14a1b90_Self_5e0, field_48, 0x48);
struct Unk_14a1b90_Self_5d8 {
    u8 _0[0x48];
    u64 field_48;
};
PKMN_OFFSET_ASSERT(Unk_14a1b90_Self_5d8, field_48, 0x48);
struct Unk_14a1b90_Self_5d0 {
    u8 _0[0x48];
    u64 field_48;
};
PKMN_OFFSET_ASSERT(Unk_14a1b90_Self_5d0, field_48, 0x48);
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
    u8 _0[0x48];
    u64 field_48;
};
PKMN_OFFSET_ASSERT(Unk_14a78b0_Self_5e0, field_48, 0x48);
struct Unk_14a78b0_Self_5d8 {
    u8 _0[0x48];
    u64 field_48;
};
PKMN_OFFSET_ASSERT(Unk_14a78b0_Self_5d8, field_48, 0x48);
struct Unk_14a78b0_Self_5d0 {
    u8 _0[0x48];
    u64 field_48;
};
PKMN_OFFSET_ASSERT(Unk_14a78b0_Self_5d0, field_48, 0x48);
void Unk_149a940(void*);

// 0x7101499020
Unk_24414c0::~Unk_24414c0() {
    void* p0 = field_58;
    field_58 = nullptr;
    if (p0 == nullptr) {
        return;
    }
    Unk_149a940(p0);
    field_60->vf3(p0, field_68, field_70);
}

// 0x71014a1b90
Unk_2441a00::~Unk_2441a00() {
    u64 v0 = field_710;
    field_710 = 0;
    if (v0 != 0) {
        field_718->vf3(v0, field_720, field_728);
    }
    u64 v1 = field_698;
    if (v1 != 0) {
        field_6a8 = 0;
        field_6a0 = 0;
        field_698 = 0;
        field_690 = 0;
        reinterpret_cast<void (*)(void*)>(v1)(field_6b0);
    }
    Unk_14a1b90_Self_628* p0 = field_628;
    if (p0 != nullptr) {
        reinterpret_cast<Unk_14a1b90_Self_628_48*>(&p0->field_48)->vf3();
        field_628 = nullptr;
    }
    Unk_14a1b90_Self_620* p1 = field_620;
    if (p1 != nullptr) {
        reinterpret_cast<Unk_14a1b90_Self_620_48*>(&p1->field_48)->vf3();
        field_620 = nullptr;
    }
    Unk_14a1b90_Self_618* p2 = field_618;
    if (p2 != nullptr) {
        reinterpret_cast<Unk_14a1b90_Self_618_48*>(&p2->field_48)->vf3();
        field_618 = nullptr;
    }
    Unk_14a1b90_Self_610* p3 = field_610;
    if (p3 != nullptr) {
        reinterpret_cast<Unk_14a1b90_Self_610_48*>(&p3->field_48)->vf3();
        field_610 = nullptr;
    }
    Unk_14a1b90_Self_608* p4 = field_608;
    if (p4 != nullptr) {
        reinterpret_cast<Unk_14a1b90_Self_608_48*>(&p4->field_48)->vf3();
        field_608 = nullptr;
    }
    Unk_14a1b90_Self_600* p5 = field_600;
    if (p5 != nullptr) {
        reinterpret_cast<Unk_14a1b90_Self_600_48*>(&p5->field_48)->vf3();
        field_600 = nullptr;
    }
    Unk_14a1b90_Self_5f8* p6 = field_5f8;
    if (p6 != nullptr) {
        reinterpret_cast<Unk_14a1b90_Self_5f8_48*>(&p6->field_48)->vf3();
        field_5f8 = nullptr;
    }
    Unk_14a1b90_Self_5f0* p7 = field_5f0;
    if (p7 != nullptr) {
        reinterpret_cast<Unk_14a1b90_Self_5f0_48*>(&p7->field_48)->vf3();
        field_5f0 = nullptr;
    }
    Unk_14a1b90_Self_5e8* p8 = field_5e8;
    if (p8 != nullptr) {
        reinterpret_cast<Unk_14a1b90_Self_5e8_48*>(&p8->field_48)->vf3();
        field_5e8 = nullptr;
    }
    Unk_14a1b90_Self_5e0* p9 = field_5e0;
    if (p9 != nullptr) {
        reinterpret_cast<Unk_14a1b90_Self_5e0_48*>(&p9->field_48)->vf3();
        field_5e0 = nullptr;
    }
    Unk_14a1b90_Self_5d8* p10 = field_5d8;
    if (p10 != nullptr) {
        reinterpret_cast<Unk_14a1b90_Self_5d8_48*>(&p10->field_48)->vf3();
        field_5d8 = nullptr;
    }
    Unk_14a1b90_Self_5d0* p11 = field_5d0;
    if (p11 != nullptr) {
        reinterpret_cast<Unk_14a1b90_Self_5d0_48*>(&p11->field_48)->vf3();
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
