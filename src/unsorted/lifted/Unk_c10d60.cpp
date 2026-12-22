// Scope: common
// Lifted from the original's instructions by tools/liftgen.py: placeholder
// types and names. Rename and move once the owning classes are known.
#include <types.h>
#include <new>
#include "unsorted/registry/Unk_236d228.h"

struct Unk_239a418;
struct Unk_23d4470_0 {
    virtual ~Unk_23d4470_0() {}
    virtual void vf2();
    virtual void vf3();
    virtual void vf4();
    virtual void vf5();
    virtual void vf6();
    virtual void vf7();
    virtual void vf8();
    u8 _8[0x40];
};
struct Unk_23d4470_48 {
    virtual ~Unk_23d4470_48() {}
    virtual void vf48_2();
    virtual void vf48_3();
    virtual void vf48_4();
    virtual void vf48_5();
};
struct Unk_23d4470_50 {
    virtual void vf50_0();
    virtual ~Unk_23d4470_50() {}
};
struct Unk_23d4470 : Unk_23d4470_0, Unk_23d4470_48, Unk_23d4470_50 {
    ~Unk_23d4470();
    u8 _58[0x318];
};
struct Unk_c10d60_Self_370;
struct Unk_c10d60_Self_390;
struct Unk_c10d60_Self_3a8;
struct Unk_c10d60_Self_3b0;
struct Unk_23d7e00 : Unk_23d4470 {
    inline ~Unk_23d7e00();
    virtual void vf9();
    virtual void vf10();
    virtual void vf11();
    virtual void vf12();
    virtual void vf13();
    static void operator delete(void*) {}
    Unk_c10d60_Self_370* field_370;
    u8 _378[0x8];
    u64 field_380;
    u64 field_388;
    Unk_c10d60_Self_390* field_390;
    u8 _398[0x10];
    Unk_c10d60_Self_3a8* field_3a8;
    Unk_c10d60_Self_3b0* field_3b0;
};
PKMN_OFFSET_ASSERT(Unk_23d7e00, field_370, 0x370);
PKMN_OFFSET_ASSERT(Unk_23d7e00, field_380, 0x380);
PKMN_OFFSET_ASSERT(Unk_23d7e00, field_388, 0x388);
PKMN_OFFSET_ASSERT(Unk_23d7e00, field_390, 0x390);
PKMN_OFFSET_ASSERT(Unk_23d7e00, field_3a8, 0x3a8);
PKMN_OFFSET_ASSERT(Unk_23d7e00, field_3b0, 0x3b0);
struct Unk_23d9048 : Unk_23d7e00 {
    ~Unk_23d9048();
    static void operator delete(void*) {}
};
struct Unk_c10d60_Self_3a8_30_48 {
    virtual void vf0();
    virtual void vf1();
    virtual void vf2();
    virtual void vf3();
};
struct Unk_c10d60_Self_3a8_30;
struct Unk_c10d60_Self_3a8 {
    Unk_c10d60_Self_3a8* field_0;
    u8 _8[0x28];
    Unk_c10d60_Self_3a8_30* field_30;
};
PKMN_OFFSET_ASSERT(Unk_c10d60_Self_3a8, field_0, 0x0);
PKMN_OFFSET_ASSERT(Unk_c10d60_Self_3a8, field_30, 0x30);
struct Unk_c10d60_Self_3b0 {
    virtual void vf0();
    virtual void vf1();
    virtual void vf2();
    virtual void vf3(void*, u64, u64);
};
struct Unk_c10d60_Self_390 {
    virtual void vf0();
    virtual void vf1();
    virtual void vf2();
    virtual void vf3(u64, u64, u64);
};
struct Unk_c10d60_Self_370_48 {
    virtual void vf0();
    virtual void vf1();
    virtual void vf2();
    virtual void vf3();
};
struct Unk_c10d60_Self_3a8_30 {
    u64 _0[0x9];
    u64 field_48;
};
PKMN_OFFSET_ASSERT(Unk_c10d60_Self_3a8_30, field_48, 0x48);
struct Unk_c10d60_Self_370 {
    u64 _0[0x9];
    u64 field_48;
};
PKMN_OFFSET_ASSERT(Unk_c10d60_Self_370, field_48, 0x48);
struct Unk_c1beb0_Self_4a8;
struct Unk_c1beb0_Self_4c8;
struct Unk_c1beb0_Self_4f8;
struct Unk_c1beb0_Self_508;
struct Unk_c1beb0_Self_530;
struct Unk_c1beb0_Self_550;
struct Unk_c1beb0_Self_558;
struct Unk_23d9910_0 {
    virtual ~Unk_23d9910_0() {}
    virtual void vf2();
    virtual void vf3();
    virtual void vf4();
    u8 _8[0x40];
};
struct Unk_23d9910_48 {
    virtual ~Unk_23d9910_48() {}
    virtual void vf48_2();
    virtual void vf48_3();
};
struct Unk_23d9910 : Unk_23d9910_0, Unk_23d9910_48 {
    ~Unk_23d9910();
    static void operator delete(void*) {}
    u8 _50[0x8];
    u8 field_58[0x450];
    Unk_c1beb0_Self_4a8* field_4a8;
    u8 _4b0[0x18];
    Unk_c1beb0_Self_4c8* field_4c8;
    u8 _4d0[0x28];
    Unk_c1beb0_Self_4f8* field_4f8;
    u8 _500[0x8];
    Unk_c1beb0_Self_508* field_508;
    u8 _510[0x18];
    u8 field_528[0x8];
    Unk_c1beb0_Self_530* field_530;
    u8 _538[0x8];
    u64 field_540;
    u8 _548[0x8];
    Unk_c1beb0_Self_550* field_550;
    Unk_c1beb0_Self_558* field_558;
    u64 field_560;
    u64 field_568;
};
PKMN_OFFSET_ASSERT(Unk_23d9910, field_58, 0x58);
PKMN_OFFSET_ASSERT(Unk_23d9910, field_4a8, 0x4a8);
PKMN_OFFSET_ASSERT(Unk_23d9910, field_4c8, 0x4c8);
PKMN_OFFSET_ASSERT(Unk_23d9910, field_4f8, 0x4f8);
PKMN_OFFSET_ASSERT(Unk_23d9910, field_508, 0x508);
PKMN_OFFSET_ASSERT(Unk_23d9910, field_528, 0x528);
PKMN_OFFSET_ASSERT(Unk_23d9910, field_530, 0x530);
PKMN_OFFSET_ASSERT(Unk_23d9910, field_540, 0x540);
PKMN_OFFSET_ASSERT(Unk_23d9910, field_550, 0x550);
PKMN_OFFSET_ASSERT(Unk_23d9910, field_558, 0x558);
PKMN_OFFSET_ASSERT(Unk_23d9910, field_560, 0x560);
PKMN_OFFSET_ASSERT(Unk_23d9910, field_568, 0x568);
struct Unk_c1beb0_Self_550_8;
struct Unk_c1beb0_Self_550 {
    u64 _0[0x1];
    Unk_c1beb0_Self_550_8* field_8;
    u64 field_10;
    u64 field_18;
    u64 field_20;
    u64 field_28;
    u8 field_30[0x60];
    u64 field_90;
    u64 field_98;
    u64 field_a0;
    u64 field_a8;
    u8 field_b0[0x8];
};
PKMN_OFFSET_ASSERT(Unk_c1beb0_Self_550, field_8, 0x8);
PKMN_OFFSET_ASSERT(Unk_c1beb0_Self_550, field_10, 0x10);
PKMN_OFFSET_ASSERT(Unk_c1beb0_Self_550, field_18, 0x18);
PKMN_OFFSET_ASSERT(Unk_c1beb0_Self_550, field_20, 0x20);
PKMN_OFFSET_ASSERT(Unk_c1beb0_Self_550, field_28, 0x28);
PKMN_OFFSET_ASSERT(Unk_c1beb0_Self_550, field_30, 0x30);
PKMN_OFFSET_ASSERT(Unk_c1beb0_Self_550, field_90, 0x90);
PKMN_OFFSET_ASSERT(Unk_c1beb0_Self_550, field_98, 0x98);
PKMN_OFFSET_ASSERT(Unk_c1beb0_Self_550, field_a0, 0xa0);
PKMN_OFFSET_ASSERT(Unk_c1beb0_Self_550, field_a8, 0xa8);
PKMN_OFFSET_ASSERT(Unk_c1beb0_Self_550, field_b0, 0xb0);
struct Unk_c1beb0_Self_550_8_48 {
    virtual void vf0();
    virtual void vf1();
    virtual void vf2();
    virtual void vf3();
};
struct Unk_c1beb0_Self_558 {
    virtual void vf0();
    virtual void vf1();
    virtual void vf2();
    virtual void vf3(void*, u64, u64);
};
struct Unk_c1beb0_Self_530 {
    virtual void vf0();
    virtual void vf1();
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
    virtual void vf17();
    virtual void vf18();
    virtual void vf19();
    virtual void vf20();
    virtual void vf21();
    virtual void vf22();
    virtual void vf23();
};
struct Unk_c1beb0_Self_508_48 {
    virtual void vf0();
    virtual void vf1();
    virtual void vf2();
    virtual void vf3();
};
struct Unk_c1beb0_Self_4f8_48 {
    virtual void vf0();
    virtual void vf1();
    virtual void vf2();
    virtual void vf3();
};
struct Unk_c1beb0_Self_4c8_48 {
    virtual void vf0();
    virtual void vf1();
    virtual void vf2();
    virtual void vf3();
};
struct Unk_c1beb0_Self_4a8_48 {
    virtual void vf0();
    virtual void vf1();
    virtual void vf2();
    virtual void vf3();
};
struct Unk_13a4f20 {
    ~Unk_13a4f20();
};
struct Unk_c1beb0_Self_550_8 {
    u64 _0[0x9];
    u64 field_48;
};
PKMN_OFFSET_ASSERT(Unk_c1beb0_Self_550_8, field_48, 0x48);
struct Unk_c1beb0_Self_508 {
    u64 _0[0x9];
    u64 field_48;
};
PKMN_OFFSET_ASSERT(Unk_c1beb0_Self_508, field_48, 0x48);
struct Unk_c1beb0_Self_4f8 {
    u64 _0[0x9];
    u64 field_48;
};
PKMN_OFFSET_ASSERT(Unk_c1beb0_Self_4f8, field_48, 0x48);
struct Unk_c1beb0_Self_4c8 {
    u64 _0[0x9];
    u64 field_48;
};
PKMN_OFFSET_ASSERT(Unk_c1beb0_Self_4c8, field_48, 0x48);
struct Unk_c1beb0_Self_4a8 {
    u64 _0[0x9];
    u64 field_48;
};
PKMN_OFFSET_ASSERT(Unk_c1beb0_Self_4a8, field_48, 0x48);
struct Unk_236d3d8 {
    virtual void vf0();
    virtual void vf1();
    Unk_236d3d8() {}
};
struct Unk_23d9978 {
    virtual void vf0();
    virtual void vf1();
    virtual void vf2();
    virtual void vf3();
    Unk_23d9978() {}
};
void Unk_5e2bc0(Unk_239a418*, void*);
extern u64 Unk_27ec550;
inline Unk_23d7e00::~Unk_23d7e00() {
    Unk_c10d60_Self_370* p0 = static_cast<Unk_23d9048*>(this)->field_370;
    if (p0 != nullptr) {
        reinterpret_cast<Unk_c10d60_Self_370_48*>(&p0->field_48)->vf3();
        static_cast<Unk_23d9048*>(this)->field_370 = nullptr;
    }
}

// 0x7100c10d60
Unk_23d9048::~Unk_23d9048() {
    Unk_c10d60_Self_3a8* p1 = field_3a8;
    Unk_c10d60_Self_3a8* p2 = p1;
    while (p2 != nullptr) {
        Unk_c10d60_Self_3a8* p3 = p2->field_0;
        Unk_c10d60_Self_3a8_30* p4 = p2->field_30;
        if (p4 != nullptr) {
            reinterpret_cast<Unk_c10d60_Self_3a8_30_48*>(&p4->field_48)->vf3();
            p2->field_30 = nullptr;
        }
        Unk_c10d60_Self_3b0* p5 = field_3b0;
        p5->vf3(p2, 0x38, 8);
        p2 = p3;
    }
    u64 v0 = field_380;
    field_380 = 0;
    if (v0 != 0) {
        u64 v1 = field_388;
        Unk_c10d60_Self_390* p6 = field_390;
        p6->vf3(v0, v1 << 3, 8);
    }
}

// 0x7100c1beb0
Unk_23d9910::~Unk_23d9910() {
    Unk_c1beb0_Self_550* p0 = field_550;
    field_550 = nullptr;
    if (p0 != nullptr) {
        new (p0) Unk_236d3d8;
        Unk_c1beb0_Self_550_8* p1 = p0->field_8;
        if (p1 != nullptr) {
            Unk_5e2bc0(reinterpret_cast<Unk_239a418*>(p1), p0);
            Unk_c1beb0_Self_550_8* p2 = p0->field_8;
            p0->field_8 = nullptr;
            if (p2 != nullptr) {
                reinterpret_cast<Unk_c1beb0_Self_550_8_48*>(&p2->field_48)->vf3();
            }
        } else {
            p0->field_8 = nullptr;
        }
        u64 v0 = p0->field_98;
        if (v0 != 0) {
            void* p3 = p0->field_b0;
            p0->field_a0 = 0;
            p0->field_a8 = 0;
            p0->field_90 = 0;
            p0->field_98 = 0;
            reinterpret_cast<void (*)(void*)>(v0)(p3);
        }
        u64 v1 = p0->field_18;
        if (v1 != 0) {
            void* p4 = p0->field_30;
            p0->field_20 = 0;
            p0->field_28 = 0;
            p0->field_10 = 0;
            p0->field_18 = 0;
            reinterpret_cast<void (*)(void*)>(v1)(p4);
        }
        Unk_c1beb0_Self_550_8* p5 = p0->field_8;
        if (p5 != nullptr) {
            reinterpret_cast<Unk_c1beb0_Self_550_8_48*>(&p5->field_48)->vf3();
            p0->field_8 = nullptr;
        }
        field_558->vf3(p0, field_560, field_568);
    }
    new (reinterpret_cast<u8*>(this) + 0x528) Unk_23d9978;
    Unk_27ec550 = 0;
    if (field_540 != 0) {
        field_530->vf23();
    }
    reinterpret_cast<Unk_236d228*>(field_528)->~Unk_236d228();
    Unk_c1beb0_Self_508* p6 = field_508;
    if (p6 != nullptr) {
        reinterpret_cast<Unk_c1beb0_Self_508_48*>(&p6->field_48)->vf3();
        field_508 = nullptr;
    }
    Unk_c1beb0_Self_4f8* p7 = field_4f8;
    if (p7 != nullptr) {
        reinterpret_cast<Unk_c1beb0_Self_4f8_48*>(&p7->field_48)->vf3();
        field_4f8 = nullptr;
    }
    Unk_c1beb0_Self_4c8* p8 = field_4c8;
    if (p8 != nullptr) {
        reinterpret_cast<Unk_c1beb0_Self_4c8_48*>(&p8->field_48)->vf3();
        field_4c8 = nullptr;
    }
    Unk_c1beb0_Self_4a8* p9 = field_4a8;
    if (p9 != nullptr) {
        reinterpret_cast<Unk_c1beb0_Self_4a8_48*>(&p9->field_48)->vf3();
        field_4a8 = nullptr;
    }
    reinterpret_cast<Unk_13a4f20*>(field_58)->~Unk_13a4f20();
}
