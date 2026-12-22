// Scope: common
// Lifted from the original's instructions by tools/liftgen.py: placeholder
// types and names. Rename and move once the owning classes are known.
#include <types.h>
#include <new>

struct Unk_239a418;
struct Unk_23f43c8_0 {
    virtual ~Unk_23f43c8_0() {}
    virtual void vf2();
    virtual void vf3();
    virtual void vf4();
    virtual void vf5();
    virtual void vf6();
    virtual void vf7();
    virtual void vf8();
    virtual void vf9();
    virtual void vf10();
    u8 _8[0x40];
};
struct Unk_23f43c8_48 {
    virtual ~Unk_23f43c8_48() {}
    virtual void vf48_2();
    virtual void vf48_3();
    virtual void vf48_4();
    virtual void vf48_5();
};
struct Unk_23f43c8_50 {
    virtual void vf50_0();
    virtual ~Unk_23f43c8_50() {}
};
struct Unk_23f43c8 : Unk_23f43c8_0, Unk_23f43c8_48, Unk_23f43c8_50 {
    ~Unk_23f43c8();
    u8 _58[0x38];
};
struct Unk_f95d30_Self_178;
struct Unk_f95d30_Self_1a8;
struct Unk_f95d30_Self_2b8;
struct Unk_f95d30_Self_3c8;
struct Unk_f95d30_Self_4d0;
struct Unk_2401a78 : Unk_23f43c8 {
    ~Unk_2401a78();
    static void operator delete(void*) {}
    u64 field_90;
    u64 field_98;
    u64 field_a0;
    u64 field_a8;
    u8 field_b0[0xb0];
    u64 field_160;
    u64 field_168;
    u64 field_170;
    Unk_f95d30_Self_178* field_178;
    u8 _180[0x20];
    u8 field_1a0[0x8];
    Unk_f95d30_Self_1a8* field_1a8;
    u64 field_1b0;
    u64 field_1b8;
    u64 field_1c0;
    u64 field_1c8;
    u8 field_1d0[0x60];
    u64 field_230;
    u64 field_238;
    u64 field_240;
    u64 field_248;
    u8 field_250[0x60];
    u8 field_2b0[0x8];
    Unk_f95d30_Self_2b8* field_2b8;
    u64 field_2c0;
    u64 field_2c8;
    u64 field_2d0;
    u64 field_2d8;
    u8 field_2e0[0x60];
    u64 field_340;
    u64 field_348;
    u64 field_350;
    u64 field_358;
    u8 field_360[0x60];
    u8 field_3c0[0x8];
    Unk_f95d30_Self_3c8* field_3c8;
    u64 field_3d0;
    u64 field_3d8;
    u64 field_3e0;
    u64 field_3e8;
    u8 field_3f0[0x60];
    u64 field_450;
    u64 field_458;
    u64 field_460;
    u64 field_468;
    u8 field_470[0x60];
    Unk_f95d30_Self_4d0* field_4d0;
    u8 _4d8[0xa8];
    u64 field_580;
    u64 field_588;
    u64 field_590;
    u64 field_598;
    u8 field_5a0[0x8];
};
PKMN_OFFSET_ASSERT(Unk_2401a78, field_90, 0x90);
PKMN_OFFSET_ASSERT(Unk_2401a78, field_98, 0x98);
PKMN_OFFSET_ASSERT(Unk_2401a78, field_a0, 0xa0);
PKMN_OFFSET_ASSERT(Unk_2401a78, field_a8, 0xa8);
PKMN_OFFSET_ASSERT(Unk_2401a78, field_b0, 0xb0);
PKMN_OFFSET_ASSERT(Unk_2401a78, field_160, 0x160);
PKMN_OFFSET_ASSERT(Unk_2401a78, field_168, 0x168);
PKMN_OFFSET_ASSERT(Unk_2401a78, field_170, 0x170);
PKMN_OFFSET_ASSERT(Unk_2401a78, field_178, 0x178);
PKMN_OFFSET_ASSERT(Unk_2401a78, field_1a0, 0x1a0);
PKMN_OFFSET_ASSERT(Unk_2401a78, field_1a8, 0x1a8);
PKMN_OFFSET_ASSERT(Unk_2401a78, field_1b0, 0x1b0);
PKMN_OFFSET_ASSERT(Unk_2401a78, field_1b8, 0x1b8);
PKMN_OFFSET_ASSERT(Unk_2401a78, field_1c0, 0x1c0);
PKMN_OFFSET_ASSERT(Unk_2401a78, field_1c8, 0x1c8);
PKMN_OFFSET_ASSERT(Unk_2401a78, field_1d0, 0x1d0);
PKMN_OFFSET_ASSERT(Unk_2401a78, field_230, 0x230);
PKMN_OFFSET_ASSERT(Unk_2401a78, field_238, 0x238);
PKMN_OFFSET_ASSERT(Unk_2401a78, field_240, 0x240);
PKMN_OFFSET_ASSERT(Unk_2401a78, field_248, 0x248);
PKMN_OFFSET_ASSERT(Unk_2401a78, field_250, 0x250);
PKMN_OFFSET_ASSERT(Unk_2401a78, field_2b0, 0x2b0);
PKMN_OFFSET_ASSERT(Unk_2401a78, field_2b8, 0x2b8);
PKMN_OFFSET_ASSERT(Unk_2401a78, field_2c0, 0x2c0);
PKMN_OFFSET_ASSERT(Unk_2401a78, field_2c8, 0x2c8);
PKMN_OFFSET_ASSERT(Unk_2401a78, field_2d0, 0x2d0);
PKMN_OFFSET_ASSERT(Unk_2401a78, field_2d8, 0x2d8);
PKMN_OFFSET_ASSERT(Unk_2401a78, field_2e0, 0x2e0);
PKMN_OFFSET_ASSERT(Unk_2401a78, field_340, 0x340);
PKMN_OFFSET_ASSERT(Unk_2401a78, field_348, 0x348);
PKMN_OFFSET_ASSERT(Unk_2401a78, field_350, 0x350);
PKMN_OFFSET_ASSERT(Unk_2401a78, field_358, 0x358);
PKMN_OFFSET_ASSERT(Unk_2401a78, field_360, 0x360);
PKMN_OFFSET_ASSERT(Unk_2401a78, field_3c0, 0x3c0);
PKMN_OFFSET_ASSERT(Unk_2401a78, field_3c8, 0x3c8);
PKMN_OFFSET_ASSERT(Unk_2401a78, field_3d0, 0x3d0);
PKMN_OFFSET_ASSERT(Unk_2401a78, field_3d8, 0x3d8);
PKMN_OFFSET_ASSERT(Unk_2401a78, field_3e0, 0x3e0);
PKMN_OFFSET_ASSERT(Unk_2401a78, field_3e8, 0x3e8);
PKMN_OFFSET_ASSERT(Unk_2401a78, field_3f0, 0x3f0);
PKMN_OFFSET_ASSERT(Unk_2401a78, field_450, 0x450);
PKMN_OFFSET_ASSERT(Unk_2401a78, field_458, 0x458);
PKMN_OFFSET_ASSERT(Unk_2401a78, field_460, 0x460);
PKMN_OFFSET_ASSERT(Unk_2401a78, field_468, 0x468);
PKMN_OFFSET_ASSERT(Unk_2401a78, field_470, 0x470);
PKMN_OFFSET_ASSERT(Unk_2401a78, field_4d0, 0x4d0);
PKMN_OFFSET_ASSERT(Unk_2401a78, field_580, 0x580);
PKMN_OFFSET_ASSERT(Unk_2401a78, field_588, 0x588);
PKMN_OFFSET_ASSERT(Unk_2401a78, field_590, 0x590);
PKMN_OFFSET_ASSERT(Unk_2401a78, field_598, 0x598);
PKMN_OFFSET_ASSERT(Unk_2401a78, field_5a0, 0x5a0);
struct Unk_f95d30_Self_4d0_48 {
    virtual void vf0();
    virtual void vf1();
    virtual void vf2();
    virtual void vf3();
};
struct Unk_f95d30_Self_3c8_48 {
    virtual void vf0();
    virtual void vf1();
    virtual void vf2();
    virtual void vf3();
};
struct Unk_f95d30_Self_2b8_48 {
    virtual void vf0();
    virtual void vf1();
    virtual void vf2();
    virtual void vf3();
};
struct Unk_f95d30_Self_1a8_48 {
    virtual void vf0();
    virtual void vf1();
    virtual void vf2();
    virtual void vf3();
};
struct Unk_f95d30_Self_178 {
    virtual void vf0();
    virtual void vf1();
    virtual void vf2();
    virtual void vf3(u64, u64, u64);
};
struct Unk_f95d30_Self_4d0 {
    u8 _0[0x48];
    u64 field_48;
};
PKMN_OFFSET_ASSERT(Unk_f95d30_Self_4d0, field_48, 0x48);
struct Unk_f95d30_Self_3c8 {
    u8 _0[0x48];
    u64 field_48;
};
PKMN_OFFSET_ASSERT(Unk_f95d30_Self_3c8, field_48, 0x48);
struct Unk_f95d30_Self_2b8 {
    u8 _0[0x48];
    u64 field_48;
};
PKMN_OFFSET_ASSERT(Unk_f95d30_Self_2b8, field_48, 0x48);
struct Unk_f95d30_Self_1a8 {
    u8 _0[0x48];
    u64 field_48;
};
PKMN_OFFSET_ASSERT(Unk_f95d30_Self_1a8, field_48, 0x48);
struct Unk_2401b60 {
    virtual void vf0();
    virtual void vf1();
    Unk_2401b60() {}
};
struct Unk_236d3d8 {
    virtual void vf0();
    virtual void vf1();
    Unk_236d3d8() {}
};
void Unk_5e2bc0(Unk_239a418*, void*);

// 0x7100f95d30
Unk_2401a78::~Unk_2401a78() {
    u64 v0 = field_588;
    if (v0 != 0) {
        field_598 = 0;
        field_590 = 0;
        field_588 = 0;
        field_580 = 0;
        reinterpret_cast<void (*)(void*)>(v0)(field_5a0);
    }
    Unk_f95d30_Self_4d0* p0 = field_4d0;
    if (p0 != nullptr) {
        reinterpret_cast<Unk_f95d30_Self_4d0_48*>(&p0->field_48)->vf3();
        field_4d0 = nullptr;
    }
    Unk_f95d30_Self_3c8* p1 = field_3c8;
    new (reinterpret_cast<u8*>(this) + 0x3c0) Unk_2401b60;
    if (p1 != nullptr) {
        Unk_5e2bc0(reinterpret_cast<Unk_239a418*>(p1), field_3c0);
        Unk_f95d30_Self_3c8* p2 = field_3c8;
        field_3c8 = nullptr;
        if (p2 != nullptr) {
            reinterpret_cast<Unk_f95d30_Self_3c8_48*>(&p2->field_48)->vf3();
        }
    } else {
        field_3c8 = nullptr;
    }
    u64 v1 = field_458;
    if (v1 != 0) {
        field_468 = 0;
        field_460 = 0;
        field_458 = 0;
        field_450 = 0;
        reinterpret_cast<void (*)(void*)>(v1)(field_470);
    }
    u64 v2 = field_3d8;
    if (v2 != 0) {
        field_3e8 = 0;
        field_3e0 = 0;
        field_3d8 = 0;
        field_3d0 = 0;
        reinterpret_cast<void (*)(void*)>(v2)(field_3f0);
    }
    Unk_f95d30_Self_3c8* p3 = field_3c8;
    if (p3 != nullptr) {
        reinterpret_cast<Unk_f95d30_Self_3c8_48*>(&p3->field_48)->vf3();
        field_3c8 = nullptr;
    }
    Unk_f95d30_Self_2b8* p4 = field_2b8;
    new (reinterpret_cast<u8*>(this) + 0x2b0) Unk_2401b60;
    if (p4 != nullptr) {
        Unk_5e2bc0(reinterpret_cast<Unk_239a418*>(p4), field_2b0);
        Unk_f95d30_Self_2b8* p5 = field_2b8;
        field_2b8 = nullptr;
        if (p5 != nullptr) {
            reinterpret_cast<Unk_f95d30_Self_2b8_48*>(&p5->field_48)->vf3();
        }
    } else {
        field_2b8 = nullptr;
    }
    u64 v3 = field_348;
    if (v3 != 0) {
        field_358 = 0;
        field_350 = 0;
        field_348 = 0;
        field_340 = 0;
        reinterpret_cast<void (*)(void*)>(v3)(field_360);
    }
    u64 v4 = field_2c8;
    if (v4 != 0) {
        field_2d8 = 0;
        field_2d0 = 0;
        field_2c8 = 0;
        field_2c0 = 0;
        reinterpret_cast<void (*)(void*)>(v4)(field_2e0);
    }
    Unk_f95d30_Self_2b8* p6 = field_2b8;
    if (p6 != nullptr) {
        reinterpret_cast<Unk_f95d30_Self_2b8_48*>(&p6->field_48)->vf3();
        field_2b8 = nullptr;
    }
    Unk_f95d30_Self_1a8* p7 = field_1a8;
    new (reinterpret_cast<u8*>(this) + 0x1a0) Unk_236d3d8;
    if (p7 != nullptr) {
        Unk_5e2bc0(reinterpret_cast<Unk_239a418*>(p7), field_1a0);
        Unk_f95d30_Self_1a8* p8 = field_1a8;
        field_1a8 = nullptr;
        if (p8 != nullptr) {
            reinterpret_cast<Unk_f95d30_Self_1a8_48*>(&p8->field_48)->vf3();
        }
    } else {
        field_1a8 = nullptr;
    }
    u64 v5 = field_238;
    if (v5 != 0) {
        field_248 = 0;
        field_240 = 0;
        field_238 = 0;
        field_230 = 0;
        reinterpret_cast<void (*)(void*)>(v5)(field_250);
    }
    u64 v6 = field_1b8;
    if (v6 != 0) {
        field_1c0 = 0;
        field_1c8 = 0;
        field_1b0 = 0;
        field_1b8 = 0;
        reinterpret_cast<void (*)(void*)>(v6)(field_1d0);
    }
    Unk_f95d30_Self_1a8* p9 = field_1a8;
    if (p9 != nullptr) {
        reinterpret_cast<Unk_f95d30_Self_1a8_48*>(&p9->field_48)->vf3();
        field_1a8 = nullptr;
    }
    u64 v7 = field_160;
    if (v7 != 0) {
        field_168 = v7;
        field_178->vf3(v7, field_170 - v7, 8);
    }
    u64 v8 = field_98;
    if (v8 != 0) {
        field_a0 = 0;
        field_a8 = 0;
        field_90 = 0;
        field_98 = 0;
        reinterpret_cast<void (*)(void*)>(v8)(field_b0);
    }
}
