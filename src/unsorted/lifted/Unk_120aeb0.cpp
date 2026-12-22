// Scope: common
// Lifted from the original's instructions by tools/liftgen.py: placeholder
// types and names. Rename and move once the owning classes are known.
#include <types.h>
#include <new>

struct Unk_120aeb0_Self_88;
struct Unk_120aeb0_Self_90;
struct Unk_120aeb0_Self_4a0;
struct Unk_120aeb0_Self_8e0;
struct Unk_23f43c8 {
    ~Unk_23f43c8();
    u64 _0[0x11];
    Unk_120aeb0_Self_88* field_88;
    Unk_120aeb0_Self_90* field_90;
    u8 _98[0x38];
    u64 field_d0;
    u64 field_d8;
    u64 field_e0;
    u64 field_e8;
    u8 field_f0[0x60];
    u64 field_150;
    u64 field_158;
    u64 field_160;
    u64 field_168;
    u8 field_170[0x330];
    Unk_120aeb0_Self_4a0* field_4a0;
    u8 _4a8[0x68];
    u64 field_510;
    u64 field_518;
    u64 field_520;
    u64 field_528;
    u8 field_530[0x70];
    u64 field_5a0;
    u64 field_5a8;
    u64 field_5b0;
    u64 field_5b8;
    u8 field_5c0[0x60];
    u64 field_620;
    u64 field_628;
    u64 field_630;
    u64 field_638;
    u8 field_640[0x60];
    u64 field_6a0;
    u64 field_6a8;
    u64 field_6b0;
    u64 field_6b8;
    u8 field_6c0[0x60];
    u64 field_720;
    u64 field_728;
    u64 field_730;
    u64 field_738;
    u8 field_740[0x60];
    u64 field_7a0;
    u64 field_7a8;
    u64 field_7b0;
    u64 field_7b8;
    u8 field_7c0[0x60];
    u64 field_820;
    u64 field_828;
    u64 field_830;
    u64 field_838;
    u8 field_840[0xa0];
    Unk_120aeb0_Self_8e0* field_8e0;
    u8 _8e8[0x8];
    u64 field_8f0;
    u64 field_8f8;
    u64 field_900;
    u64 field_908;
    u8 field_910[0xb0];
    u64 field_9c0;
    u64 field_9c8;
    u64 field_9d0;
    u64 field_9d8;
    u8 field_9e0[0x8];
};
PKMN_OFFSET_ASSERT(Unk_23f43c8, field_88, 0x88);
PKMN_OFFSET_ASSERT(Unk_23f43c8, field_90, 0x90);
PKMN_OFFSET_ASSERT(Unk_23f43c8, field_d0, 0xd0);
PKMN_OFFSET_ASSERT(Unk_23f43c8, field_d8, 0xd8);
PKMN_OFFSET_ASSERT(Unk_23f43c8, field_e0, 0xe0);
PKMN_OFFSET_ASSERT(Unk_23f43c8, field_e8, 0xe8);
PKMN_OFFSET_ASSERT(Unk_23f43c8, field_f0, 0xf0);
PKMN_OFFSET_ASSERT(Unk_23f43c8, field_150, 0x150);
PKMN_OFFSET_ASSERT(Unk_23f43c8, field_158, 0x158);
PKMN_OFFSET_ASSERT(Unk_23f43c8, field_160, 0x160);
PKMN_OFFSET_ASSERT(Unk_23f43c8, field_168, 0x168);
PKMN_OFFSET_ASSERT(Unk_23f43c8, field_170, 0x170);
PKMN_OFFSET_ASSERT(Unk_23f43c8, field_4a0, 0x4a0);
PKMN_OFFSET_ASSERT(Unk_23f43c8, field_510, 0x510);
PKMN_OFFSET_ASSERT(Unk_23f43c8, field_518, 0x518);
PKMN_OFFSET_ASSERT(Unk_23f43c8, field_520, 0x520);
PKMN_OFFSET_ASSERT(Unk_23f43c8, field_528, 0x528);
PKMN_OFFSET_ASSERT(Unk_23f43c8, field_530, 0x530);
PKMN_OFFSET_ASSERT(Unk_23f43c8, field_5a0, 0x5a0);
PKMN_OFFSET_ASSERT(Unk_23f43c8, field_5a8, 0x5a8);
PKMN_OFFSET_ASSERT(Unk_23f43c8, field_5b0, 0x5b0);
PKMN_OFFSET_ASSERT(Unk_23f43c8, field_5b8, 0x5b8);
PKMN_OFFSET_ASSERT(Unk_23f43c8, field_5c0, 0x5c0);
PKMN_OFFSET_ASSERT(Unk_23f43c8, field_620, 0x620);
PKMN_OFFSET_ASSERT(Unk_23f43c8, field_628, 0x628);
PKMN_OFFSET_ASSERT(Unk_23f43c8, field_630, 0x630);
PKMN_OFFSET_ASSERT(Unk_23f43c8, field_638, 0x638);
PKMN_OFFSET_ASSERT(Unk_23f43c8, field_640, 0x640);
PKMN_OFFSET_ASSERT(Unk_23f43c8, field_6a0, 0x6a0);
PKMN_OFFSET_ASSERT(Unk_23f43c8, field_6a8, 0x6a8);
PKMN_OFFSET_ASSERT(Unk_23f43c8, field_6b0, 0x6b0);
PKMN_OFFSET_ASSERT(Unk_23f43c8, field_6b8, 0x6b8);
PKMN_OFFSET_ASSERT(Unk_23f43c8, field_6c0, 0x6c0);
PKMN_OFFSET_ASSERT(Unk_23f43c8, field_720, 0x720);
PKMN_OFFSET_ASSERT(Unk_23f43c8, field_728, 0x728);
PKMN_OFFSET_ASSERT(Unk_23f43c8, field_730, 0x730);
PKMN_OFFSET_ASSERT(Unk_23f43c8, field_738, 0x738);
PKMN_OFFSET_ASSERT(Unk_23f43c8, field_740, 0x740);
PKMN_OFFSET_ASSERT(Unk_23f43c8, field_7a0, 0x7a0);
PKMN_OFFSET_ASSERT(Unk_23f43c8, field_7a8, 0x7a8);
PKMN_OFFSET_ASSERT(Unk_23f43c8, field_7b0, 0x7b0);
PKMN_OFFSET_ASSERT(Unk_23f43c8, field_7b8, 0x7b8);
PKMN_OFFSET_ASSERT(Unk_23f43c8, field_7c0, 0x7c0);
PKMN_OFFSET_ASSERT(Unk_23f43c8, field_820, 0x820);
PKMN_OFFSET_ASSERT(Unk_23f43c8, field_828, 0x828);
PKMN_OFFSET_ASSERT(Unk_23f43c8, field_830, 0x830);
PKMN_OFFSET_ASSERT(Unk_23f43c8, field_838, 0x838);
PKMN_OFFSET_ASSERT(Unk_23f43c8, field_840, 0x840);
PKMN_OFFSET_ASSERT(Unk_23f43c8, field_8e0, 0x8e0);
PKMN_OFFSET_ASSERT(Unk_23f43c8, field_8f0, 0x8f0);
PKMN_OFFSET_ASSERT(Unk_23f43c8, field_8f8, 0x8f8);
PKMN_OFFSET_ASSERT(Unk_23f43c8, field_900, 0x900);
PKMN_OFFSET_ASSERT(Unk_23f43c8, field_908, 0x908);
PKMN_OFFSET_ASSERT(Unk_23f43c8, field_910, 0x910);
PKMN_OFFSET_ASSERT(Unk_23f43c8, field_9c0, 0x9c0);
PKMN_OFFSET_ASSERT(Unk_23f43c8, field_9c8, 0x9c8);
PKMN_OFFSET_ASSERT(Unk_23f43c8, field_9d0, 0x9d0);
PKMN_OFFSET_ASSERT(Unk_23f43c8, field_9d8, 0x9d8);
PKMN_OFFSET_ASSERT(Unk_23f43c8, field_9e0, 0x9e0);
struct Unk_120aeb0_Self_8e0_48 {
    virtual void vf0();
    virtual void vf1();
    virtual void vf2();
    virtual void vf3();
};
struct Unk_120aeb0_Self_4a0_48 {
    virtual void vf0();
    virtual void vf1();
    virtual void vf2();
    virtual void vf3();
};
struct Unk_120aeb0_Self_90_48 {
    virtual void vf0();
    virtual void vf1();
    virtual void vf2();
    virtual void vf3();
};
struct Unk_120aeb0_Self_88_48 {
    virtual void vf0();
    virtual void vf1();
    virtual void vf2();
    virtual void vf3();
};
struct Unk_120aeb0_Self_8e0 {
    u64 _0[0x9];
    u64 field_48;
};
PKMN_OFFSET_ASSERT(Unk_120aeb0_Self_8e0, field_48, 0x48);
struct Unk_120aeb0_Self_4a0 {
    u64 _0[0x9];
    u64 field_48;
};
PKMN_OFFSET_ASSERT(Unk_120aeb0_Self_4a0, field_48, 0x48);
struct Unk_120aeb0_Self_90 {
    u64 _0[0x9];
    u64 field_48;
};
PKMN_OFFSET_ASSERT(Unk_120aeb0_Self_90, field_48, 0x48);
struct Unk_120aeb0_Self_88 {
    u64 _0[0x9];
    u64 field_48;
};
PKMN_OFFSET_ASSERT(Unk_120aeb0_Self_88, field_48, 0x48);
struct Unk_2423168_0 {
    virtual ~Unk_2423168_0();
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
    u8 _8[0x40];
};
struct Unk_2423168_48 {
    virtual void vf48_0();
    virtual void vf48_1();
    virtual void vf48_2();
    virtual void vf48_3();
    virtual void vf48_4();
    virtual void vf48_5();
};
struct Unk_2423168_50 {
    virtual void vf50_0();
    virtual void vf50_1();
    virtual void vf50_2();
    u8 _58[0x20];
};
struct Unk_2423168_78 {
    virtual void vf78_0();
    virtual void vf78_1();
    virtual void vf78_2();
    virtual void vf78_3();
    virtual void vf78_4();
    virtual void vf78_5();
    virtual void vf78_6();
    virtual void vf78_7();
    virtual void vf78_8();
    virtual void vf78_9();
    virtual void vf78_10();
    virtual void vf78_11();
    virtual void vf78_12();
    virtual void vf78_13();
    virtual void vf78_14();
};
struct Unk_2423168_80 {
    virtual void vf80_0();
    virtual void vf80_1();
    virtual void vf80_2();
    virtual void vf80_3();
    virtual void vf80_4();
    u8 _88[0x30];
};
struct Unk_2423168_b8 {
    virtual void vfb8_0();
};
struct Unk_2423168_c0 {
    virtual void vfc0_0();
};
struct Unk_2423168 : Unk_2423168_0,
                     Unk_2423168_48,
                     Unk_2423168_50,
                     Unk_2423168_78,
                     Unk_2423168_80,
                     Unk_2423168_b8,
                     Unk_2423168_c0 {
    ~Unk_2423168();
    Unk_2423168() {}
};
struct Unk_2423360_0 {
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
};
struct Unk_2423360_8 {
    virtual void vf8_0();
    virtual void vf8_1();
    virtual void vf8_2();
    virtual void vf8_3();
    virtual void vf8_4();
};
struct Unk_2423360 : Unk_2423360_0, Unk_2423360_8 {
    void vf0();
    Unk_2423360() {}
};

// 0x710120aeb0
void Unk_120aeb0(void* a0) {
    new (a0) Unk_2423168;
    u64 v0 = static_cast<Unk_23f43c8*>(a0)->field_9c8;
    if (v0 != 0) {
        void* p0 = static_cast<Unk_23f43c8*>(a0)->field_9e0;
        static_cast<Unk_23f43c8*>(a0)->field_9d8 = 0;
        static_cast<Unk_23f43c8*>(a0)->field_9d0 = 0;
        static_cast<Unk_23f43c8*>(a0)->field_9c8 = 0;
        static_cast<Unk_23f43c8*>(a0)->field_9c0 = 0;
        reinterpret_cast<void (*)(void*)>(v0)(p0);
    }
    u64 v1 = static_cast<Unk_23f43c8*>(a0)->field_8f8;
    if (v1 != 0) {
        void* p1 = static_cast<Unk_23f43c8*>(a0)->field_910;
        static_cast<Unk_23f43c8*>(a0)->field_908 = 0;
        static_cast<Unk_23f43c8*>(a0)->field_900 = 0;
        static_cast<Unk_23f43c8*>(a0)->field_8f8 = 0;
        static_cast<Unk_23f43c8*>(a0)->field_8f0 = 0;
        reinterpret_cast<void (*)(void*)>(v1)(p1);
    }
    Unk_120aeb0_Self_8e0* p2 = static_cast<Unk_23f43c8*>(a0)->field_8e0;
    if (p2 != nullptr) {
        reinterpret_cast<Unk_120aeb0_Self_8e0_48*>(&p2->field_48)->vf3();
        static_cast<Unk_23f43c8*>(a0)->field_8e0 = nullptr;
    }
    u64 v2 = static_cast<Unk_23f43c8*>(a0)->field_828;
    if (v2 != 0) {
        void* p3 = static_cast<Unk_23f43c8*>(a0)->field_840;
        static_cast<Unk_23f43c8*>(a0)->field_838 = 0;
        static_cast<Unk_23f43c8*>(a0)->field_830 = 0;
        static_cast<Unk_23f43c8*>(a0)->field_828 = 0;
        static_cast<Unk_23f43c8*>(a0)->field_820 = 0;
        reinterpret_cast<void (*)(void*)>(v2)(p3);
    }
    u64 v3 = static_cast<Unk_23f43c8*>(a0)->field_7a8;
    if (v3 != 0) {
        void* p4 = static_cast<Unk_23f43c8*>(a0)->field_7c0;
        static_cast<Unk_23f43c8*>(a0)->field_7b8 = 0;
        static_cast<Unk_23f43c8*>(a0)->field_7b0 = 0;
        static_cast<Unk_23f43c8*>(a0)->field_7a8 = 0;
        static_cast<Unk_23f43c8*>(a0)->field_7a0 = 0;
        reinterpret_cast<void (*)(void*)>(v3)(p4);
    }
    u64 v4 = static_cast<Unk_23f43c8*>(a0)->field_728;
    if (v4 != 0) {
        void* p5 = static_cast<Unk_23f43c8*>(a0)->field_740;
        static_cast<Unk_23f43c8*>(a0)->field_738 = 0;
        static_cast<Unk_23f43c8*>(a0)->field_730 = 0;
        static_cast<Unk_23f43c8*>(a0)->field_728 = 0;
        static_cast<Unk_23f43c8*>(a0)->field_720 = 0;
        reinterpret_cast<void (*)(void*)>(v4)(p5);
    }
    u64 v5 = static_cast<Unk_23f43c8*>(a0)->field_6a8;
    if (v5 != 0) {
        void* p6 = static_cast<Unk_23f43c8*>(a0)->field_6c0;
        static_cast<Unk_23f43c8*>(a0)->field_6b8 = 0;
        static_cast<Unk_23f43c8*>(a0)->field_6b0 = 0;
        static_cast<Unk_23f43c8*>(a0)->field_6a8 = 0;
        static_cast<Unk_23f43c8*>(a0)->field_6a0 = 0;
        reinterpret_cast<void (*)(void*)>(v5)(p6);
    }
    u64 v6 = static_cast<Unk_23f43c8*>(a0)->field_628;
    if (v6 != 0) {
        void* p7 = static_cast<Unk_23f43c8*>(a0)->field_640;
        static_cast<Unk_23f43c8*>(a0)->field_638 = 0;
        static_cast<Unk_23f43c8*>(a0)->field_630 = 0;
        static_cast<Unk_23f43c8*>(a0)->field_628 = 0;
        static_cast<Unk_23f43c8*>(a0)->field_620 = 0;
        reinterpret_cast<void (*)(void*)>(v6)(p7);
    }
    u64 v7 = static_cast<Unk_23f43c8*>(a0)->field_5a8;
    if (v7 != 0) {
        void* p8 = static_cast<Unk_23f43c8*>(a0)->field_5c0;
        static_cast<Unk_23f43c8*>(a0)->field_5b8 = 0;
        static_cast<Unk_23f43c8*>(a0)->field_5b0 = 0;
        static_cast<Unk_23f43c8*>(a0)->field_5a8 = 0;
        static_cast<Unk_23f43c8*>(a0)->field_5a0 = 0;
        reinterpret_cast<void (*)(void*)>(v7)(p8);
    }
    u64 v8 = static_cast<Unk_23f43c8*>(a0)->field_518;
    if (v8 != 0) {
        void* p9 = static_cast<Unk_23f43c8*>(a0)->field_530;
        static_cast<Unk_23f43c8*>(a0)->field_528 = 0;
        static_cast<Unk_23f43c8*>(a0)->field_520 = 0;
        static_cast<Unk_23f43c8*>(a0)->field_518 = 0;
        static_cast<Unk_23f43c8*>(a0)->field_510 = 0;
        reinterpret_cast<void (*)(void*)>(v8)(p9);
    }
    Unk_120aeb0_Self_4a0* p10 = static_cast<Unk_23f43c8*>(a0)->field_4a0;
    if (p10 != nullptr) {
        reinterpret_cast<Unk_120aeb0_Self_4a0_48*>(&p10->field_48)->vf3();
        static_cast<Unk_23f43c8*>(a0)->field_4a0 = nullptr;
    }
    u64 v9 = static_cast<Unk_23f43c8*>(a0)->field_158;
    if (v9 != 0) {
        void* p11 = static_cast<Unk_23f43c8*>(a0)->field_170;
        static_cast<Unk_23f43c8*>(a0)->field_160 = 0;
        static_cast<Unk_23f43c8*>(a0)->field_168 = 0;
        static_cast<Unk_23f43c8*>(a0)->field_150 = 0;
        static_cast<Unk_23f43c8*>(a0)->field_158 = 0;
        reinterpret_cast<void (*)(void*)>(v9)(p11);
    }
    u64 v10 = static_cast<Unk_23f43c8*>(a0)->field_d8;
    if (v10 != 0) {
        void* p12 = static_cast<Unk_23f43c8*>(a0)->field_f0;
        static_cast<Unk_23f43c8*>(a0)->field_e0 = 0;
        static_cast<Unk_23f43c8*>(a0)->field_e8 = 0;
        static_cast<Unk_23f43c8*>(a0)->field_d0 = 0;
        static_cast<Unk_23f43c8*>(a0)->field_d8 = 0;
        reinterpret_cast<void (*)(void*)>(v10)(p12);
    }
    new (static_cast<u8*>(a0) + 0x78) Unk_2423360;
    Unk_120aeb0_Self_90* p13 = static_cast<Unk_23f43c8*>(a0)->field_90;
    if (p13 != nullptr) {
        reinterpret_cast<Unk_120aeb0_Self_90_48*>(&p13->field_48)->vf3();
        static_cast<Unk_23f43c8*>(a0)->field_90 = nullptr;
    }
    Unk_120aeb0_Self_88* p14 = static_cast<Unk_23f43c8*>(a0)->field_88;
    if (p14 != nullptr) {
        reinterpret_cast<Unk_120aeb0_Self_88_48*>(&p14->field_48)->vf3();
        static_cast<Unk_23f43c8*>(a0)->field_88 = nullptr;
    }
    static_cast<Unk_23f43c8*>(a0)->~Unk_23f43c8();
}
