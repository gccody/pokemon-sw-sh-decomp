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
struct Unk_23bf560 : Unk_23f43c8 {
    ~Unk_23bf560();
    virtual void vf11();
    virtual void vf12();
    virtual void vf13();
    virtual void vf14();
    virtual void vf15();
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
    struct {
        u8 field_2a0[0x8];
        u64 field_2a8;
        u8 _2b0[0x10];
    };
    u8 field_2c0[0x60];
    u64 field_320;
    u64 field_328;
    u64 field_330;
    u64 field_338;
    u8 field_340[0x60];
    u64 field_3a0;
    u64 field_3a8;
    u64 field_3b0;
    u64 field_3b8;
    u8 field_3c0[0x60];
    u64 field_420;
    u64 field_428;
    u64 field_430;
    u64 field_438;
    u8 field_440[0x60];
    struct {
        u8 field_4a0[0x8];
        u64 field_4a8;
        u8 _4b0[0x10];
    };
    u8 field_4c0[0x60];
    u64 field_520;
    u64 field_528;
    u64 field_530;
    u64 field_538;
    u8 field_540[0x60];
    u64 field_5a0;
    u64 field_5a8;
    u64 field_5b0;
    u64 field_5b8;
    u8 field_5c0[0x60];
    u64 field_620;
    u64 field_628;
    u64 field_630;
    u64 field_638;
    u8 field_640[0x8];
};
PKMN_OFFSET_ASSERT(Unk_23bf560, field_a0, 0xa0);
PKMN_OFFSET_ASSERT(Unk_23bf560, field_a8, 0xa8);
PKMN_OFFSET_ASSERT(Unk_23bf560, field_c0, 0xc0);
PKMN_OFFSET_ASSERT(Unk_23bf560, field_120, 0x120);
PKMN_OFFSET_ASSERT(Unk_23bf560, field_128, 0x128);
PKMN_OFFSET_ASSERT(Unk_23bf560, field_130, 0x130);
PKMN_OFFSET_ASSERT(Unk_23bf560, field_138, 0x138);
PKMN_OFFSET_ASSERT(Unk_23bf560, field_140, 0x140);
PKMN_OFFSET_ASSERT(Unk_23bf560, field_1a0, 0x1a0);
PKMN_OFFSET_ASSERT(Unk_23bf560, field_1a8, 0x1a8);
PKMN_OFFSET_ASSERT(Unk_23bf560, field_1b0, 0x1b0);
PKMN_OFFSET_ASSERT(Unk_23bf560, field_1b8, 0x1b8);
PKMN_OFFSET_ASSERT(Unk_23bf560, field_1c0, 0x1c0);
PKMN_OFFSET_ASSERT(Unk_23bf560, field_220, 0x220);
PKMN_OFFSET_ASSERT(Unk_23bf560, field_228, 0x228);
PKMN_OFFSET_ASSERT(Unk_23bf560, field_230, 0x230);
PKMN_OFFSET_ASSERT(Unk_23bf560, field_238, 0x238);
PKMN_OFFSET_ASSERT(Unk_23bf560, field_240, 0x240);
PKMN_OFFSET_ASSERT(Unk_23bf560, field_2a0, 0x2a0);
PKMN_OFFSET_ASSERT(Unk_23bf560, field_2a8, 0x2a8);
PKMN_OFFSET_ASSERT(Unk_23bf560, field_2c0, 0x2c0);
PKMN_OFFSET_ASSERT(Unk_23bf560, field_320, 0x320);
PKMN_OFFSET_ASSERT(Unk_23bf560, field_328, 0x328);
PKMN_OFFSET_ASSERT(Unk_23bf560, field_330, 0x330);
PKMN_OFFSET_ASSERT(Unk_23bf560, field_338, 0x338);
PKMN_OFFSET_ASSERT(Unk_23bf560, field_340, 0x340);
PKMN_OFFSET_ASSERT(Unk_23bf560, field_3a0, 0x3a0);
PKMN_OFFSET_ASSERT(Unk_23bf560, field_3a8, 0x3a8);
PKMN_OFFSET_ASSERT(Unk_23bf560, field_3b0, 0x3b0);
PKMN_OFFSET_ASSERT(Unk_23bf560, field_3b8, 0x3b8);
PKMN_OFFSET_ASSERT(Unk_23bf560, field_3c0, 0x3c0);
PKMN_OFFSET_ASSERT(Unk_23bf560, field_420, 0x420);
PKMN_OFFSET_ASSERT(Unk_23bf560, field_428, 0x428);
PKMN_OFFSET_ASSERT(Unk_23bf560, field_430, 0x430);
PKMN_OFFSET_ASSERT(Unk_23bf560, field_438, 0x438);
PKMN_OFFSET_ASSERT(Unk_23bf560, field_440, 0x440);
PKMN_OFFSET_ASSERT(Unk_23bf560, field_4a0, 0x4a0);
PKMN_OFFSET_ASSERT(Unk_23bf560, field_4a8, 0x4a8);
PKMN_OFFSET_ASSERT(Unk_23bf560, field_4c0, 0x4c0);
PKMN_OFFSET_ASSERT(Unk_23bf560, field_520, 0x520);
PKMN_OFFSET_ASSERT(Unk_23bf560, field_528, 0x528);
PKMN_OFFSET_ASSERT(Unk_23bf560, field_530, 0x530);
PKMN_OFFSET_ASSERT(Unk_23bf560, field_538, 0x538);
PKMN_OFFSET_ASSERT(Unk_23bf560, field_540, 0x540);
PKMN_OFFSET_ASSERT(Unk_23bf560, field_5a0, 0x5a0);
PKMN_OFFSET_ASSERT(Unk_23bf560, field_5a8, 0x5a8);
PKMN_OFFSET_ASSERT(Unk_23bf560, field_5b0, 0x5b0);
PKMN_OFFSET_ASSERT(Unk_23bf560, field_5b8, 0x5b8);
PKMN_OFFSET_ASSERT(Unk_23bf560, field_5c0, 0x5c0);
PKMN_OFFSET_ASSERT(Unk_23bf560, field_620, 0x620);
PKMN_OFFSET_ASSERT(Unk_23bf560, field_628, 0x628);
PKMN_OFFSET_ASSERT(Unk_23bf560, field_630, 0x630);
PKMN_OFFSET_ASSERT(Unk_23bf560, field_638, 0x638);
PKMN_OFFSET_ASSERT(Unk_23bf560, field_640, 0x640);

// 0x710092bcc0
Unk_23bf560::~Unk_23bf560() {
    u64 v0 = field_628;
    if (v0 != 0) {
        void* p0 = field_640;
        field_638 = 0;
        field_630 = 0;
        field_628 = 0;
        field_620 = 0;
        reinterpret_cast<void (*)(void*)>(v0)(p0);
    }
    u64 v1 = field_5a8;
    if (v1 != 0) {
        void* p1 = field_5c0;
        field_5b8 = 0;
        field_5b0 = 0;
        field_5a8 = 0;
        field_5a0 = 0;
        reinterpret_cast<void (*)(void*)>(v1)(p1);
    }
    u64 v2 = field_528;
    void* p2 = field_4a0;
    if (v2 != 0) {
        void* p3 = field_540;
        field_538 = 0;
        field_530 = 0;
        field_528 = 0;
        field_520 = 0;
        reinterpret_cast<void (*)(void*)>(v2)(p3);
    }
    u64 v3 = field_4a8;
    if (v3 != 0) {
        void* p4 = field_4c0;
        memset(p2, 0, 0x20);
        reinterpret_cast<void (*)(void*)>(v3)(p4);
    }
    u64 v4 = field_428;
    if (v4 != 0) {
        void* p5 = field_440;
        field_438 = 0;
        field_430 = 0;
        field_428 = 0;
        field_420 = 0;
        reinterpret_cast<void (*)(void*)>(v4)(p5);
    }
    u64 v5 = field_3a8;
    if (v5 != 0) {
        void* p6 = field_3c0;
        field_3b8 = 0;
        field_3b0 = 0;
        field_3a8 = 0;
        field_3a0 = 0;
        reinterpret_cast<void (*)(void*)>(v5)(p6);
    }
    u64 v6 = field_328;
    void* p7 = field_2a0;
    if (v6 != 0) {
        void* p8 = field_340;
        field_338 = 0;
        field_330 = 0;
        field_328 = 0;
        field_320 = 0;
        reinterpret_cast<void (*)(void*)>(v6)(p8);
    }
    u64 v7 = field_2a8;
    if (v7 != 0) {
        void* p9 = field_2c0;
        memset(p7, 0, 0x20);
        reinterpret_cast<void (*)(void*)>(v7)(p9);
    }
    u64 v8 = field_228;
    if (v8 != 0) {
        void* p10 = field_240;
        field_238 = 0;
        field_230 = 0;
        field_228 = 0;
        field_220 = 0;
        reinterpret_cast<void (*)(void*)>(v8)(p10);
    }
    u64 v9 = field_1a8;
    if (v9 != 0) {
        void* p11 = field_1c0;
        field_1b0 = 0;
        field_1b8 = 0;
        field_1a0 = 0;
        field_1a8 = 0;
        reinterpret_cast<void (*)(void*)>(v9)(p11);
    }
    u64 v10 = field_128;
    void* p12 = field_a0;
    if (v10 != 0) {
        void* p13 = field_140;
        field_130 = 0;
        field_138 = 0;
        field_120 = 0;
        field_128 = 0;
        reinterpret_cast<void (*)(void*)>(v10)(p13);
    }
    u64 v11 = field_a8;
    if (v11 != 0) {
        void* p14 = field_c0;
        memset(p12, 0, 0x20);
        reinterpret_cast<void (*)(void*)>(v11)(p14);
    }
}
