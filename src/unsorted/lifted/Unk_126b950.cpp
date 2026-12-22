// Scope: common
// Lifted from the original's instructions by tools/liftgen.py: placeholder
// types and names. Rename and move once the owning classes are known.
#include <string.h>
#include <types.h>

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
    u8 _58[0x48];
};
struct Unk_126b950_Self_3c0;
struct Unk_126b950_Self_3d8;
struct Unk_126b950_Self_3f0;
struct Unk_126b950_Self_408;
struct Unk_126b950_Self_420;
struct Unk_126b950_Self_428;
struct Unk_126b950_Self_440;
struct Unk_126b950_Self_880;
struct Unk_24283e8 : Unk_23f43c8 {
    ~Unk_24283e8();
    virtual void vf11();
    virtual void vf12();
    virtual void vf13();
    static void operator delete(void*) {}
    struct {
        u8 field_a0[0x8];
        u64 field_a8;
        u8 _b0[0x10];
    };
    u8 field_c0[0x60];
    u64 field_120;
    u64 field_128;
    u64 field_130;
    u64 field_138;
    u8 field_140[0x60];
    u64 field_1a0;
    u64 field_1a8;
    u64 field_1b0;
    u64 field_1b8;
    u8 field_1c0[0x60];
    u64 field_220;
    u64 field_228;
    u64 field_230;
    u64 field_238;
    u8 field_240[0x60];
    u64 field_2a0;
    u64 field_2a8;
    u64 field_2b0;
    u64 field_2b8;
    u8 field_2c0[0x70];
    u64 field_330;
    u64 field_338;
    u64 field_340;
    u64 field_348;
    u8 field_350[0x70];
    Unk_126b950_Self_3c0* field_3c0;
    u8 _3c8[0x10];
    Unk_126b950_Self_3d8* field_3d8;
    u8 _3e0[0x10];
    Unk_126b950_Self_3f0* field_3f0;
    u8 _3f8[0x10];
    Unk_126b950_Self_408* field_408;
    u8 _410[0x10];
    Unk_126b950_Self_420* field_420;
    Unk_126b950_Self_428* field_428;
    u8 _430[0x10];
    Unk_126b950_Self_440* field_440;
    u8 _448[0x68];
    u64 field_4b0;
    u64 field_4b8;
    u64 field_4c0;
    u64 field_4c8;
    u8 field_4d0[0x70];
    u64 field_540;
    u64 field_548;
    u64 field_550;
    u64 field_558;
    u8 field_560[0x60];
    u64 field_5c0;
    u64 field_5c8;
    u64 field_5d0;
    u64 field_5d8;
    u8 field_5e0[0x60];
    u64 field_640;
    u64 field_648;
    u64 field_650;
    u64 field_658;
    u8 field_660[0x60];
    u64 field_6c0;
    u64 field_6c8;
    u64 field_6d0;
    u64 field_6d8;
    u8 field_6e0[0x60];
    u64 field_740;
    u64 field_748;
    u64 field_750;
    u64 field_758;
    u8 field_760[0x60];
    u64 field_7c0;
    u64 field_7c8;
    u64 field_7d0;
    u64 field_7d8;
    u8 field_7e0[0xa0];
    Unk_126b950_Self_880* field_880;
    u8 _888[0x8];
    u64 field_890;
    u64 field_898;
    u64 field_8a0;
    u64 field_8a8;
    u8 field_8b0[0x70];
    struct {
        u8 field_920[0x8];
        u64 field_928;
        u8 _930[0x10];
    };
    u8 field_940[0x60];
    u64 field_9a0;
    u64 field_9a8;
    u64 field_9b0;
    u64 field_9b8;
    u8 field_9c0[0x60];
    u64 field_a20;
    u64 field_a28;
    u64 field_a30;
    u64 field_a38;
    u8 field_a40[0x70];
    u64 field_ab0;
    u64 field_ab8;
    u64 field_ac0;
    u64 field_ac8;
    u8 field_ad0[0x8];
};
PKMN_OFFSET_ASSERT(Unk_24283e8, field_a0, 0xa0);
PKMN_OFFSET_ASSERT(Unk_24283e8, field_a8, 0xa8);
PKMN_OFFSET_ASSERT(Unk_24283e8, field_c0, 0xc0);
PKMN_OFFSET_ASSERT(Unk_24283e8, field_120, 0x120);
PKMN_OFFSET_ASSERT(Unk_24283e8, field_128, 0x128);
PKMN_OFFSET_ASSERT(Unk_24283e8, field_130, 0x130);
PKMN_OFFSET_ASSERT(Unk_24283e8, field_138, 0x138);
PKMN_OFFSET_ASSERT(Unk_24283e8, field_140, 0x140);
PKMN_OFFSET_ASSERT(Unk_24283e8, field_1a0, 0x1a0);
PKMN_OFFSET_ASSERT(Unk_24283e8, field_1a8, 0x1a8);
PKMN_OFFSET_ASSERT(Unk_24283e8, field_1b0, 0x1b0);
PKMN_OFFSET_ASSERT(Unk_24283e8, field_1b8, 0x1b8);
PKMN_OFFSET_ASSERT(Unk_24283e8, field_1c0, 0x1c0);
PKMN_OFFSET_ASSERT(Unk_24283e8, field_220, 0x220);
PKMN_OFFSET_ASSERT(Unk_24283e8, field_228, 0x228);
PKMN_OFFSET_ASSERT(Unk_24283e8, field_230, 0x230);
PKMN_OFFSET_ASSERT(Unk_24283e8, field_238, 0x238);
PKMN_OFFSET_ASSERT(Unk_24283e8, field_240, 0x240);
PKMN_OFFSET_ASSERT(Unk_24283e8, field_2a0, 0x2a0);
PKMN_OFFSET_ASSERT(Unk_24283e8, field_2a8, 0x2a8);
PKMN_OFFSET_ASSERT(Unk_24283e8, field_2b0, 0x2b0);
PKMN_OFFSET_ASSERT(Unk_24283e8, field_2b8, 0x2b8);
PKMN_OFFSET_ASSERT(Unk_24283e8, field_2c0, 0x2c0);
PKMN_OFFSET_ASSERT(Unk_24283e8, field_330, 0x330);
PKMN_OFFSET_ASSERT(Unk_24283e8, field_338, 0x338);
PKMN_OFFSET_ASSERT(Unk_24283e8, field_340, 0x340);
PKMN_OFFSET_ASSERT(Unk_24283e8, field_348, 0x348);
PKMN_OFFSET_ASSERT(Unk_24283e8, field_350, 0x350);
PKMN_OFFSET_ASSERT(Unk_24283e8, field_3c0, 0x3c0);
PKMN_OFFSET_ASSERT(Unk_24283e8, field_3d8, 0x3d8);
PKMN_OFFSET_ASSERT(Unk_24283e8, field_3f0, 0x3f0);
PKMN_OFFSET_ASSERT(Unk_24283e8, field_408, 0x408);
PKMN_OFFSET_ASSERT(Unk_24283e8, field_420, 0x420);
PKMN_OFFSET_ASSERT(Unk_24283e8, field_428, 0x428);
PKMN_OFFSET_ASSERT(Unk_24283e8, field_440, 0x440);
PKMN_OFFSET_ASSERT(Unk_24283e8, field_4b0, 0x4b0);
PKMN_OFFSET_ASSERT(Unk_24283e8, field_4b8, 0x4b8);
PKMN_OFFSET_ASSERT(Unk_24283e8, field_4c0, 0x4c0);
PKMN_OFFSET_ASSERT(Unk_24283e8, field_4c8, 0x4c8);
PKMN_OFFSET_ASSERT(Unk_24283e8, field_4d0, 0x4d0);
PKMN_OFFSET_ASSERT(Unk_24283e8, field_540, 0x540);
PKMN_OFFSET_ASSERT(Unk_24283e8, field_548, 0x548);
PKMN_OFFSET_ASSERT(Unk_24283e8, field_550, 0x550);
PKMN_OFFSET_ASSERT(Unk_24283e8, field_558, 0x558);
PKMN_OFFSET_ASSERT(Unk_24283e8, field_560, 0x560);
PKMN_OFFSET_ASSERT(Unk_24283e8, field_5c0, 0x5c0);
PKMN_OFFSET_ASSERT(Unk_24283e8, field_5c8, 0x5c8);
PKMN_OFFSET_ASSERT(Unk_24283e8, field_5d0, 0x5d0);
PKMN_OFFSET_ASSERT(Unk_24283e8, field_5d8, 0x5d8);
PKMN_OFFSET_ASSERT(Unk_24283e8, field_5e0, 0x5e0);
PKMN_OFFSET_ASSERT(Unk_24283e8, field_640, 0x640);
PKMN_OFFSET_ASSERT(Unk_24283e8, field_648, 0x648);
PKMN_OFFSET_ASSERT(Unk_24283e8, field_650, 0x650);
PKMN_OFFSET_ASSERT(Unk_24283e8, field_658, 0x658);
PKMN_OFFSET_ASSERT(Unk_24283e8, field_660, 0x660);
PKMN_OFFSET_ASSERT(Unk_24283e8, field_6c0, 0x6c0);
PKMN_OFFSET_ASSERT(Unk_24283e8, field_6c8, 0x6c8);
PKMN_OFFSET_ASSERT(Unk_24283e8, field_6d0, 0x6d0);
PKMN_OFFSET_ASSERT(Unk_24283e8, field_6d8, 0x6d8);
PKMN_OFFSET_ASSERT(Unk_24283e8, field_6e0, 0x6e0);
PKMN_OFFSET_ASSERT(Unk_24283e8, field_740, 0x740);
PKMN_OFFSET_ASSERT(Unk_24283e8, field_748, 0x748);
PKMN_OFFSET_ASSERT(Unk_24283e8, field_750, 0x750);
PKMN_OFFSET_ASSERT(Unk_24283e8, field_758, 0x758);
PKMN_OFFSET_ASSERT(Unk_24283e8, field_760, 0x760);
PKMN_OFFSET_ASSERT(Unk_24283e8, field_7c0, 0x7c0);
PKMN_OFFSET_ASSERT(Unk_24283e8, field_7c8, 0x7c8);
PKMN_OFFSET_ASSERT(Unk_24283e8, field_7d0, 0x7d0);
PKMN_OFFSET_ASSERT(Unk_24283e8, field_7d8, 0x7d8);
PKMN_OFFSET_ASSERT(Unk_24283e8, field_7e0, 0x7e0);
PKMN_OFFSET_ASSERT(Unk_24283e8, field_880, 0x880);
PKMN_OFFSET_ASSERT(Unk_24283e8, field_890, 0x890);
PKMN_OFFSET_ASSERT(Unk_24283e8, field_898, 0x898);
PKMN_OFFSET_ASSERT(Unk_24283e8, field_8a0, 0x8a0);
PKMN_OFFSET_ASSERT(Unk_24283e8, field_8a8, 0x8a8);
PKMN_OFFSET_ASSERT(Unk_24283e8, field_8b0, 0x8b0);
PKMN_OFFSET_ASSERT(Unk_24283e8, field_920, 0x920);
PKMN_OFFSET_ASSERT(Unk_24283e8, field_928, 0x928);
PKMN_OFFSET_ASSERT(Unk_24283e8, field_940, 0x940);
PKMN_OFFSET_ASSERT(Unk_24283e8, field_9a0, 0x9a0);
PKMN_OFFSET_ASSERT(Unk_24283e8, field_9a8, 0x9a8);
PKMN_OFFSET_ASSERT(Unk_24283e8, field_9b0, 0x9b0);
PKMN_OFFSET_ASSERT(Unk_24283e8, field_9b8, 0x9b8);
PKMN_OFFSET_ASSERT(Unk_24283e8, field_9c0, 0x9c0);
PKMN_OFFSET_ASSERT(Unk_24283e8, field_a20, 0xa20);
PKMN_OFFSET_ASSERT(Unk_24283e8, field_a28, 0xa28);
PKMN_OFFSET_ASSERT(Unk_24283e8, field_a30, 0xa30);
PKMN_OFFSET_ASSERT(Unk_24283e8, field_a38, 0xa38);
PKMN_OFFSET_ASSERT(Unk_24283e8, field_a40, 0xa40);
PKMN_OFFSET_ASSERT(Unk_24283e8, field_ab0, 0xab0);
PKMN_OFFSET_ASSERT(Unk_24283e8, field_ab8, 0xab8);
PKMN_OFFSET_ASSERT(Unk_24283e8, field_ac0, 0xac0);
PKMN_OFFSET_ASSERT(Unk_24283e8, field_ac8, 0xac8);
PKMN_OFFSET_ASSERT(Unk_24283e8, field_ad0, 0xad0);
struct Unk_126b950_Self_880_48 {
    virtual void vf0();
    virtual void vf1();
    virtual void vf2();
    virtual void vf3();
};
struct Unk_126b950_Self_440_48 {
    virtual void vf0();
    virtual void vf1();
    virtual void vf2();
    virtual void vf3();
};
struct Unk_126b950_Self_428_48 {
    virtual void vf0();
    virtual void vf1();
    virtual void vf2();
    virtual void vf3();
};
struct Unk_126b950_Self_420_48 {
    virtual void vf0();
    virtual void vf1();
    virtual void vf2();
    virtual void vf3();
};
struct Unk_126b950_Self_408_48 {
    virtual void vf0();
    virtual void vf1();
    virtual void vf2();
    virtual void vf3();
};
struct Unk_126b950_Self_3f0_48 {
    virtual void vf0();
    virtual void vf1();
    virtual void vf2();
    virtual void vf3();
};
struct Unk_126b950_Self_3d8_48 {
    virtual void vf0();
    virtual void vf1();
    virtual void vf2();
    virtual void vf3();
};
struct Unk_126b950_Self_3c0_48 {
    virtual void vf0();
    virtual void vf1();
    virtual void vf2();
    virtual void vf3();
};
struct Unk_126b950_Self_880 {
    u64 _0[0x9];
    u64 field_48;
};
PKMN_OFFSET_ASSERT(Unk_126b950_Self_880, field_48, 0x48);
struct Unk_126b950_Self_440 {
    u64 _0[0x9];
    u64 field_48;
};
PKMN_OFFSET_ASSERT(Unk_126b950_Self_440, field_48, 0x48);
struct Unk_126b950_Self_428 {
    u64 _0[0x9];
    u64 field_48;
};
PKMN_OFFSET_ASSERT(Unk_126b950_Self_428, field_48, 0x48);
struct Unk_126b950_Self_420 {
    u64 _0[0x9];
    u64 field_48;
};
PKMN_OFFSET_ASSERT(Unk_126b950_Self_420, field_48, 0x48);
struct Unk_126b950_Self_408 {
    u64 _0[0x9];
    u64 field_48;
};
PKMN_OFFSET_ASSERT(Unk_126b950_Self_408, field_48, 0x48);
struct Unk_126b950_Self_3f0 {
    u64 _0[0x9];
    u64 field_48;
};
PKMN_OFFSET_ASSERT(Unk_126b950_Self_3f0, field_48, 0x48);
struct Unk_126b950_Self_3d8 {
    u64 _0[0x9];
    u64 field_48;
};
PKMN_OFFSET_ASSERT(Unk_126b950_Self_3d8, field_48, 0x48);
struct Unk_126b950_Self_3c0 {
    u64 _0[0x9];
    u64 field_48;
};
PKMN_OFFSET_ASSERT(Unk_126b950_Self_3c0, field_48, 0x48);

// 0x710126b950
Unk_24283e8::~Unk_24283e8() {
    u64 v0 = field_ab8;
    if (v0 != 0) {
        void* p0 = field_ad0;
        field_ac8 = 0;
        field_ac0 = 0;
        field_ab8 = 0;
        field_ab0 = 0;
        reinterpret_cast<void (*)(void*)>(v0)(p0);
    }
    u64 v1 = field_a28;
    if (v1 != 0) {
        void* p1 = field_a40;
        field_a38 = 0;
        field_a30 = 0;
        field_a28 = 0;
        field_a20 = 0;
        reinterpret_cast<void (*)(void*)>(v1)(p1);
    }
    u64 v2 = field_9a8;
    void* p2 = field_920;
    if (v2 != 0) {
        void* p3 = field_9c0;
        field_9b8 = 0;
        field_9b0 = 0;
        field_9a8 = 0;
        field_9a0 = 0;
        reinterpret_cast<void (*)(void*)>(v2)(p3);
    }
    u64 v3 = field_928;
    if (v3 != 0) {
        void* p4 = field_940;
        memset(p2, 0, 0x20);
        reinterpret_cast<void (*)(void*)>(v3)(p4);
    }
    u64 v4 = field_898;
    if (v4 != 0) {
        void* p5 = field_8b0;
        field_8a8 = 0;
        field_8a0 = 0;
        field_898 = 0;
        field_890 = 0;
        reinterpret_cast<void (*)(void*)>(v4)(p5);
    }
    Unk_126b950_Self_880* p6 = field_880;
    if (p6 != nullptr) {
        reinterpret_cast<Unk_126b950_Self_880_48*>(&p6->field_48)->vf3();
        field_880 = nullptr;
    }
    u64 v5 = field_7c8;
    if (v5 != 0) {
        void* p7 = field_7e0;
        field_7d8 = 0;
        field_7d0 = 0;
        field_7c8 = 0;
        field_7c0 = 0;
        reinterpret_cast<void (*)(void*)>(v5)(p7);
    }
    u64 v6 = field_748;
    if (v6 != 0) {
        void* p8 = field_760;
        field_758 = 0;
        field_750 = 0;
        field_748 = 0;
        field_740 = 0;
        reinterpret_cast<void (*)(void*)>(v6)(p8);
    }
    u64 v7 = field_6c8;
    if (v7 != 0) {
        void* p9 = field_6e0;
        field_6d8 = 0;
        field_6d0 = 0;
        field_6c8 = 0;
        field_6c0 = 0;
        reinterpret_cast<void (*)(void*)>(v7)(p9);
    }
    u64 v8 = field_648;
    if (v8 != 0) {
        void* p10 = field_660;
        field_658 = 0;
        field_650 = 0;
        field_648 = 0;
        field_640 = 0;
        reinterpret_cast<void (*)(void*)>(v8)(p10);
    }
    u64 v9 = field_5c8;
    if (v9 != 0) {
        void* p11 = field_5e0;
        field_5d8 = 0;
        field_5d0 = 0;
        field_5c8 = 0;
        field_5c0 = 0;
        reinterpret_cast<void (*)(void*)>(v9)(p11);
    }
    u64 v10 = field_548;
    if (v10 != 0) {
        void* p12 = field_560;
        field_558 = 0;
        field_550 = 0;
        field_548 = 0;
        field_540 = 0;
        reinterpret_cast<void (*)(void*)>(v10)(p12);
    }
    u64 v11 = field_4b8;
    if (v11 != 0) {
        void* p13 = field_4d0;
        field_4c8 = 0;
        field_4c0 = 0;
        field_4b8 = 0;
        field_4b0 = 0;
        reinterpret_cast<void (*)(void*)>(v11)(p13);
    }
    Unk_126b950_Self_440* p14 = field_440;
    if (p14 != nullptr) {
        reinterpret_cast<Unk_126b950_Self_440_48*>(&p14->field_48)->vf3();
        field_440 = nullptr;
    }
    Unk_126b950_Self_428* p15 = field_428;
    if (p15 != nullptr) {
        reinterpret_cast<Unk_126b950_Self_428_48*>(&p15->field_48)->vf3();
        field_428 = nullptr;
    }
    Unk_126b950_Self_420* p16 = field_420;
    if (p16 != nullptr) {
        reinterpret_cast<Unk_126b950_Self_420_48*>(&p16->field_48)->vf3();
        field_420 = nullptr;
    }
    Unk_126b950_Self_408* p17 = field_408;
    if (p17 != nullptr) {
        reinterpret_cast<Unk_126b950_Self_408_48*>(&p17->field_48)->vf3();
        field_408 = nullptr;
    }
    Unk_126b950_Self_3f0* p18 = field_3f0;
    if (p18 != nullptr) {
        reinterpret_cast<Unk_126b950_Self_3f0_48*>(&p18->field_48)->vf3();
        field_3f0 = nullptr;
    }
    Unk_126b950_Self_3d8* p19 = field_3d8;
    if (p19 != nullptr) {
        reinterpret_cast<Unk_126b950_Self_3d8_48*>(&p19->field_48)->vf3();
        field_3d8 = nullptr;
    }
    Unk_126b950_Self_3c0* p20 = field_3c0;
    if (p20 != nullptr) {
        reinterpret_cast<Unk_126b950_Self_3c0_48*>(&p20->field_48)->vf3();
        field_3c0 = nullptr;
    }
    u64 v12 = field_338;
    if (v12 != 0) {
        void* p21 = field_350;
        field_348 = 0;
        field_340 = 0;
        field_338 = 0;
        field_330 = 0;
        reinterpret_cast<void (*)(void*)>(v12)(p21);
    }
    u64 v13 = field_2a8;
    if (v13 != 0) {
        void* p22 = field_2c0;
        field_2b8 = 0;
        field_2b0 = 0;
        field_2a8 = 0;
        field_2a0 = 0;
        reinterpret_cast<void (*)(void*)>(v13)(p22);
    }
    u64 v14 = field_228;
    if (v14 != 0) {
        void* p23 = field_240;
        field_238 = 0;
        field_230 = 0;
        field_228 = 0;
        field_220 = 0;
        reinterpret_cast<void (*)(void*)>(v14)(p23);
    }
    u64 v15 = field_1a8;
    if (v15 != 0) {
        void* p24 = field_1c0;
        field_1b0 = 0;
        field_1b8 = 0;
        field_1a0 = 0;
        field_1a8 = 0;
        reinterpret_cast<void (*)(void*)>(v15)(p24);
    }
    u64 v16 = field_128;
    void* p25 = field_a0;
    if (v16 != 0) {
        void* p26 = field_140;
        field_130 = 0;
        field_138 = 0;
        field_120 = 0;
        field_128 = 0;
        reinterpret_cast<void (*)(void*)>(v16)(p26);
    }
    u64 v17 = field_a8;
    if (v17 != 0) {
        void* p27 = field_c0;
        memset(p25, 0, 0x20);
        reinterpret_cast<void (*)(void*)>(v17)(p27);
    }
}
