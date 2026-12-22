// Scope: common
// Lifted from the original's instructions by tools/liftgen.py: placeholder
// types and names. Rename and move once the owning classes are known.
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
    u64 _8;
    u8 _10[0x30];
    u64 _40;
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
    u64 _58;
    u64 _60;
    u64 _68;
    u8 _70[0x20];
};
struct Unk_23d3e88 : Unk_23f43c8 {
    inline ~Unk_23d3e88();
    static void operator delete(void*) {}
    u64 field_90;
    u64 field_98;
    u64 field_a0;
    u64 field_a8;
    u8 field_b0[0x10];
    u64 _c0;
    u64 _c8;
    u64 _d0;
    u64 _d8;
    u64 _e0;
    u64 _e8;
    u64 _f0;
    u64 _f8;
    u64 _100;
    u64 _108;
    u64 field_110;
    u64 field_118;
    u64 field_120;
    u64 field_128;
    u8 field_130[0x38];
    u64 _168;
    u64 _170;
    u64 _178;
    u64 _180;
    u64 _188;
};
PKMN_OFFSET_ASSERT(Unk_23d3e88, field_90, 0x90);
PKMN_OFFSET_ASSERT(Unk_23d3e88, field_98, 0x98);
PKMN_OFFSET_ASSERT(Unk_23d3e88, field_a0, 0xa0);
PKMN_OFFSET_ASSERT(Unk_23d3e88, field_a8, 0xa8);
PKMN_OFFSET_ASSERT(Unk_23d3e88, field_b0, 0xb0);
PKMN_OFFSET_ASSERT(Unk_23d3e88, field_110, 0x110);
PKMN_OFFSET_ASSERT(Unk_23d3e88, field_118, 0x118);
PKMN_OFFSET_ASSERT(Unk_23d3e88, field_120, 0x120);
PKMN_OFFSET_ASSERT(Unk_23d3e88, field_128, 0x128);
PKMN_OFFSET_ASSERT(Unk_23d3e88, field_130, 0x130);
struct Unk_bb4510_Self_1d0;
struct Unk_bb4510_Self_1d8;
struct Unk_bb4510_Self_1e0;
struct Unk_23d3560_190 {
    virtual ~Unk_23d3560_190() {}
    virtual void vf190_2();
    virtual void vf190_3();
    virtual void vf190_4();
    virtual void vf190_5();
    virtual void vf190_6();
    virtual void vf190_7();
    virtual void vf190_8();
    virtual void vf190_9();
};
struct Unk_23d3560_198 {
    virtual void vf198_0();
    virtual void vf198_1();
    virtual void vf198_2();
    virtual void vf198_3();
    virtual void vf198_4();
    virtual void vf198_5();
    virtual void vf198_6();
    virtual void vf198_7();
};
struct Unk_23d3560_1a0 {
    virtual void vf1a0_0();
    virtual void vf1a0_1();
};
struct Unk_23d3560_1a8 {
    virtual void vf1a8_0();
};
struct Unk_23d3560 : Unk_23d3e88,
                     Unk_23d3560_190,
                     Unk_23d3560_198,
                     Unk_23d3560_1a0,
                     Unk_23d3560_1a8 {
    ~Unk_23d3560();
    virtual void vf11();
    virtual void vf12();
    virtual void vf13();
    virtual void vf14();
    virtual void vf15();
    virtual void vf16();
    virtual void vf17();
    static void operator delete(void*) {}
    u8 _1b0[0x20];
    Unk_bb4510_Self_1d0* field_1d0;
    Unk_bb4510_Self_1d8* field_1d8;
    Unk_bb4510_Self_1e0* field_1e0;
};
PKMN_OFFSET_ASSERT(Unk_23d3560, field_1d0, 0x1d0);
PKMN_OFFSET_ASSERT(Unk_23d3560, field_1d8, 0x1d8);
PKMN_OFFSET_ASSERT(Unk_23d3560, field_1e0, 0x1e0);
struct Unk_bb4510_Self_1e0_48 {
    virtual void vf0();
    virtual void vf1();
    virtual void vf2();
    virtual void vf3();
};
struct Unk_bb4510_Self_1d8_48 {
    virtual void vf0();
    virtual void vf1();
    virtual void vf2();
    virtual void vf3();
};
struct Unk_bb4510_Self_1d0_48 {
    virtual void vf0();
    virtual void vf1();
    virtual void vf2();
    virtual void vf3();
};
struct Unk_bb4510_Self_1e0 {
    u64 _0[0x9];
    u64 field_48;
};
PKMN_OFFSET_ASSERT(Unk_bb4510_Self_1e0, field_48, 0x48);
struct Unk_bb4510_Self_1d8 {
    u64 _0[0x9];
    u64 field_48;
};
PKMN_OFFSET_ASSERT(Unk_bb4510_Self_1d8, field_48, 0x48);
struct Unk_bb4510_Self_1d0 {
    u64 _0[0x9];
    u64 field_48;
};
PKMN_OFFSET_ASSERT(Unk_bb4510_Self_1d0, field_48, 0x48);
inline Unk_23d3e88::~Unk_23d3e88() {
    u64 v0 = static_cast<Unk_23d3560*>(this)->field_118;
    if (v0 != 0) {
        void* p0 = static_cast<Unk_23d3560*>(this)->field_130;
        static_cast<Unk_23d3560*>(this)->field_120 = 0;
        static_cast<Unk_23d3560*>(this)->field_128 = 0;
        static_cast<Unk_23d3560*>(this)->field_110 = 0;
        static_cast<Unk_23d3560*>(this)->field_118 = 0;
        reinterpret_cast<void (*)(void*)>(v0)(p0);
    }
    u64 v1 = static_cast<Unk_23d3560*>(this)->field_98;
    if (v1 != 0) {
        void* p1 = static_cast<Unk_23d3560*>(this)->field_b0;
        static_cast<Unk_23d3560*>(this)->field_a0 = 0;
        static_cast<Unk_23d3560*>(this)->field_a8 = 0;
        static_cast<Unk_23d3560*>(this)->field_90 = 0;
        static_cast<Unk_23d3560*>(this)->field_98 = 0;
        reinterpret_cast<void (*)(void*)>(v1)(p1);
    }
}

// 0x7100bb4510
Unk_23d3560::~Unk_23d3560() {
    Unk_bb4510_Self_1e0* p2 = field_1e0;
    if (p2 != nullptr) {
        reinterpret_cast<Unk_bb4510_Self_1e0_48*>(&p2->field_48)->vf3();
        field_1e0 = nullptr;
    }
    Unk_bb4510_Self_1d8* p3 = field_1d8;
    if (p3 != nullptr) {
        reinterpret_cast<Unk_bb4510_Self_1d8_48*>(&p3->field_48)->vf3();
        field_1d8 = nullptr;
    }
    Unk_bb4510_Self_1d0* p4 = field_1d0;
    if (p4 != nullptr) {
        reinterpret_cast<Unk_bb4510_Self_1d0_48*>(&p4->field_48)->vf3();
        field_1d0 = nullptr;
    }
}
