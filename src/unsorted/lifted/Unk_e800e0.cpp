// Scope: common
// Lifted from the original's instructions by tools/liftgen.py: placeholder
// types and names. Rename and move once the owning classes are known.
#include <types.h>
#include <new>

struct Unk_239a418;
template <u32 N>
struct Unk_Block {
    u32 words[N / 4];
};
struct Unk_e800e0_Self_28;
struct Unk_e800e0_Self_48;
struct Unk_e800e0_Self_58;
struct Unk_e800e0_Self_78;
struct Unk_e800e0_Self_a8;
struct Unk_e800e0_Self_1b0;
struct Unk_e800e0_Self_2a0;
struct Unk_e800e0_Self_2b8;
struct Unk_e800e0_Self_3c0;
struct Unk_e800e0_Self_3c8;
struct Unk_e800e0_Self_3d0;
struct Unk_e800e0_Self_3e8;
struct Unk_e800e0_Self_3f0;
struct Unk_e800e0_Self_408;
struct Unk_e800e0_Self_410;
struct Unk_e800e0_Self_428;
struct Unk_e800e0_Self_430;
struct Unk_e800e0_Self_438;
struct Unk_e800e0_Self_440;
struct Unk_23f4760 {
    virtual ~Unk_23f4760();
    Unk_23f4760() {}
    u8 _8[0x20];
    Unk_e800e0_Self_28* field_28;
    u64 field_30;
    u64 field_38;
    u64 field_40;
    Unk_e800e0_Self_48* field_48;
    u32 field_50;
    u8 _54[0x4];
    Unk_e800e0_Self_58* field_58;
    u64 field_60;
    u64 field_68;
    u64 field_70;
    Unk_e800e0_Self_78* field_78;
    u32 field_80;
    u8 _84[0x1c];
    u8 field_a0[0x8];
    Unk_e800e0_Self_a8* field_a8;
    u64 field_b0;
    u64 field_b8;
    u64 field_c0;
    u64 field_c8;
    u8 field_d0[0x60];
    u64 field_130;
    u64 field_138;
    u64 field_140;
    u64 field_148;
    u8 field_150[0x60];
    Unk_e800e0_Self_1b0* field_1b0;
    u8 _1b8[0xe8];
    Unk_e800e0_Self_2a0* field_2a0;
    u8 _2a8[0x8];
    u8 field_2b0[0x8];
    Unk_e800e0_Self_2b8* field_2b8;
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
    Unk_e800e0_Self_3c0* field_3c0;
    Unk_e800e0_Self_3c8* field_3c8;
    Unk_e800e0_Self_3d0* field_3d0;
    u64 field_3d8;
    u64 field_3e0;
    Unk_e800e0_Self_3e8* field_3e8;
    Unk_e800e0_Self_3f0* field_3f0;
    u64 field_3f8;
    u64 field_400;
    Unk_e800e0_Self_408* field_408;
    Unk_e800e0_Self_410* field_410;
    u64 field_418;
    u64 field_420;
    Unk_e800e0_Self_428* field_428;
    Unk_e800e0_Self_430* field_430;
    Unk_e800e0_Self_438* field_438;
    Unk_e800e0_Self_440* field_440;
    u8 _448[0x8];
    void* field_450;
    u8 field_458[0x18];
    void* field_470;
    u8 field_478[0x8];
};
PKMN_OFFSET_ASSERT(Unk_23f4760, field_28, 0x28);
PKMN_OFFSET_ASSERT(Unk_23f4760, field_30, 0x30);
PKMN_OFFSET_ASSERT(Unk_23f4760, field_38, 0x38);
PKMN_OFFSET_ASSERT(Unk_23f4760, field_40, 0x40);
PKMN_OFFSET_ASSERT(Unk_23f4760, field_48, 0x48);
PKMN_OFFSET_ASSERT(Unk_23f4760, field_50, 0x50);
PKMN_OFFSET_ASSERT(Unk_23f4760, field_58, 0x58);
PKMN_OFFSET_ASSERT(Unk_23f4760, field_60, 0x60);
PKMN_OFFSET_ASSERT(Unk_23f4760, field_68, 0x68);
PKMN_OFFSET_ASSERT(Unk_23f4760, field_70, 0x70);
PKMN_OFFSET_ASSERT(Unk_23f4760, field_78, 0x78);
PKMN_OFFSET_ASSERT(Unk_23f4760, field_80, 0x80);
PKMN_OFFSET_ASSERT(Unk_23f4760, field_a0, 0xa0);
PKMN_OFFSET_ASSERT(Unk_23f4760, field_a8, 0xa8);
PKMN_OFFSET_ASSERT(Unk_23f4760, field_b0, 0xb0);
PKMN_OFFSET_ASSERT(Unk_23f4760, field_b8, 0xb8);
PKMN_OFFSET_ASSERT(Unk_23f4760, field_c0, 0xc0);
PKMN_OFFSET_ASSERT(Unk_23f4760, field_c8, 0xc8);
PKMN_OFFSET_ASSERT(Unk_23f4760, field_d0, 0xd0);
PKMN_OFFSET_ASSERT(Unk_23f4760, field_130, 0x130);
PKMN_OFFSET_ASSERT(Unk_23f4760, field_138, 0x138);
PKMN_OFFSET_ASSERT(Unk_23f4760, field_140, 0x140);
PKMN_OFFSET_ASSERT(Unk_23f4760, field_148, 0x148);
PKMN_OFFSET_ASSERT(Unk_23f4760, field_150, 0x150);
PKMN_OFFSET_ASSERT(Unk_23f4760, field_1b0, 0x1b0);
PKMN_OFFSET_ASSERT(Unk_23f4760, field_2a0, 0x2a0);
PKMN_OFFSET_ASSERT(Unk_23f4760, field_2b0, 0x2b0);
PKMN_OFFSET_ASSERT(Unk_23f4760, field_2b8, 0x2b8);
PKMN_OFFSET_ASSERT(Unk_23f4760, field_2c0, 0x2c0);
PKMN_OFFSET_ASSERT(Unk_23f4760, field_2c8, 0x2c8);
PKMN_OFFSET_ASSERT(Unk_23f4760, field_2d0, 0x2d0);
PKMN_OFFSET_ASSERT(Unk_23f4760, field_2d8, 0x2d8);
PKMN_OFFSET_ASSERT(Unk_23f4760, field_2e0, 0x2e0);
PKMN_OFFSET_ASSERT(Unk_23f4760, field_340, 0x340);
PKMN_OFFSET_ASSERT(Unk_23f4760, field_348, 0x348);
PKMN_OFFSET_ASSERT(Unk_23f4760, field_350, 0x350);
PKMN_OFFSET_ASSERT(Unk_23f4760, field_358, 0x358);
PKMN_OFFSET_ASSERT(Unk_23f4760, field_360, 0x360);
PKMN_OFFSET_ASSERT(Unk_23f4760, field_3c0, 0x3c0);
PKMN_OFFSET_ASSERT(Unk_23f4760, field_3c8, 0x3c8);
PKMN_OFFSET_ASSERT(Unk_23f4760, field_3d0, 0x3d0);
PKMN_OFFSET_ASSERT(Unk_23f4760, field_3d8, 0x3d8);
PKMN_OFFSET_ASSERT(Unk_23f4760, field_3e0, 0x3e0);
PKMN_OFFSET_ASSERT(Unk_23f4760, field_3e8, 0x3e8);
PKMN_OFFSET_ASSERT(Unk_23f4760, field_3f0, 0x3f0);
PKMN_OFFSET_ASSERT(Unk_23f4760, field_3f8, 0x3f8);
PKMN_OFFSET_ASSERT(Unk_23f4760, field_400, 0x400);
PKMN_OFFSET_ASSERT(Unk_23f4760, field_408, 0x408);
PKMN_OFFSET_ASSERT(Unk_23f4760, field_410, 0x410);
PKMN_OFFSET_ASSERT(Unk_23f4760, field_418, 0x418);
PKMN_OFFSET_ASSERT(Unk_23f4760, field_420, 0x420);
PKMN_OFFSET_ASSERT(Unk_23f4760, field_428, 0x428);
PKMN_OFFSET_ASSERT(Unk_23f4760, field_430, 0x430);
PKMN_OFFSET_ASSERT(Unk_23f4760, field_438, 0x438);
PKMN_OFFSET_ASSERT(Unk_23f4760, field_440, 0x440);
PKMN_OFFSET_ASSERT(Unk_23f4760, field_450, 0x450);
PKMN_OFFSET_ASSERT(Unk_23f4760, field_458, 0x458);
PKMN_OFFSET_ASSERT(Unk_23f4760, field_470, 0x470);
PKMN_OFFSET_ASSERT(Unk_23f4760, field_478, 0x478);
struct Unk_e800e0_Self_440_48 {
    virtual void vf0();
    virtual void vf1();
    virtual void vf2();
    virtual void vf3();
};
struct Unk_e800e0_Self_438_48 {
    virtual void vf0();
    virtual void vf1();
    virtual void vf2();
    virtual void vf3();
};
struct Unk_e800e0_Self_430_48 {
    virtual void vf0();
    virtual void vf1();
    virtual void vf2();
    virtual void vf3();
};
struct Unk_e800e0_Self_428_48 {
    virtual void vf0();
    virtual void vf1();
    virtual void vf2();
    virtual void vf3();
};
struct Unk_e800e0_Self_408 {
    virtual void vf0();
    u8 _8[0x3c8];
};
struct Unk_e800e0_Self_410 {
    virtual void vf0();
    virtual void vf1();
    virtual void vf2();
    virtual void vf3(void*, u64, u64);
};
struct Unk_e800e0_Self_3e8 {
    virtual void vf0();
    u8 _8[0x3c8];
};
struct Unk_e800e0_Self_3f0 {
    virtual void vf0();
    virtual void vf1();
    virtual void vf2();
    virtual void vf3(void*, u64, u64);
};
struct Unk_e800e0_Self_3c8 {
    virtual void vf0();
    u8 _8[0x3d8];
};
struct Unk_e800e0_Self_3d0 {
    virtual void vf0();
    virtual void vf1();
    virtual void vf2();
    virtual void vf3(void*, u64, u64);
};
struct Unk_e800e0_Self_3c0_48 {
    virtual void vf0();
    virtual void vf1();
    virtual void vf2();
    virtual void vf3();
};
struct Unk_e800e0_Self_2b8_48 {
    virtual void vf0();
    virtual void vf1();
    virtual void vf2();
    virtual void vf3();
};
struct Unk_e800e0_Self_2a0_48 {
    virtual void vf0();
    virtual void vf1();
    virtual void vf2();
    virtual void vf3();
};
struct Unk_e800e0_Self_1b0_48 {
    virtual void vf0();
    virtual void vf1();
    virtual void vf2();
    virtual void vf3();
};
struct Unk_e800e0_Self_a8_48 {
    virtual void vf0();
    virtual void vf1();
    virtual void vf2();
    virtual void vf3();
};
struct Unk_e800e0_Self_58_48 {
    virtual void vf0();
    virtual void vf1();
    virtual void vf2();
    virtual void vf3();
};
struct Unk_e800e0_Self_78_48 {
    virtual void vf0();
    virtual void vf1();
    virtual void vf2();
    virtual void vf3();
};
struct Unk_e800e0_Self_28_48 {
    virtual void vf0();
    virtual void vf1();
    virtual void vf2();
    virtual void vf3();
};
struct Unk_e800e0_Self_48_48 {
    virtual void vf0();
    virtual void vf1();
    virtual void vf2();
    virtual void vf3();
};
struct Unk_e800e0_Self_440 {
    u64 _0[0x9];
    u64 field_48;
};
PKMN_OFFSET_ASSERT(Unk_e800e0_Self_440, field_48, 0x48);
struct Unk_e800e0_Self_438 {
    u64 _0[0x9];
    u64 field_48;
};
PKMN_OFFSET_ASSERT(Unk_e800e0_Self_438, field_48, 0x48);
struct Unk_e800e0_Self_430 {
    u64 _0[0x9];
    u64 field_48;
};
PKMN_OFFSET_ASSERT(Unk_e800e0_Self_430, field_48, 0x48);
struct Unk_e800e0_Self_428 {
    u64 _0[0x9];
    u64 field_48;
};
PKMN_OFFSET_ASSERT(Unk_e800e0_Self_428, field_48, 0x48);
struct Unk_e800e0_Self_3c0 {
    u64 _0[0x9];
    u64 field_48;
};
PKMN_OFFSET_ASSERT(Unk_e800e0_Self_3c0, field_48, 0x48);
struct Unk_e800e0_Self_2b8 {
    u64 _0[0x9];
    u64 field_48;
};
PKMN_OFFSET_ASSERT(Unk_e800e0_Self_2b8, field_48, 0x48);
struct Unk_e800e0_Self_2a0 {
    u64 _0[0x9];
    u64 field_48;
};
PKMN_OFFSET_ASSERT(Unk_e800e0_Self_2a0, field_48, 0x48);
struct Unk_e800e0_Self_1b0 {
    u64 _0[0x9];
    u64 field_48;
};
PKMN_OFFSET_ASSERT(Unk_e800e0_Self_1b0, field_48, 0x48);
struct Unk_e800e0_Self_a8 {
    u64 _0[0x9];
    u64 field_48;
};
PKMN_OFFSET_ASSERT(Unk_e800e0_Self_a8, field_48, 0x48);
struct Unk_e800e0_Self_58 {
    u64 _0[0x9];
    u64 field_48;
};
PKMN_OFFSET_ASSERT(Unk_e800e0_Self_58, field_48, 0x48);
struct Unk_e800e0_Self_78 {
    u64 _0[0x9];
    u64 field_48;
};
PKMN_OFFSET_ASSERT(Unk_e800e0_Self_78, field_48, 0x48);
struct Unk_e800e0_Self_28 {
    u64 _0[0x9];
    u64 field_48;
};
PKMN_OFFSET_ASSERT(Unk_e800e0_Self_28, field_48, 0x48);
struct Unk_e800e0_Self_48 {
    u64 _0[0x9];
    u64 field_48;
};
PKMN_OFFSET_ASSERT(Unk_e800e0_Self_48, field_48, 0x48);
struct Unk_23dba98 {
    virtual void vf0();
    virtual void vf1();
    Unk_23dba98() {}
};
struct Unk_23f47a0 {
    virtual void vf0();
    virtual void vf1();
    Unk_23f47a0() {}
};
struct Unk_e80f60_Self {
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
    virtual void vf14(void*, void*);
    virtual void vf15(void*);
    u8 _8[0x60];
    u64 field_68;
    u8 _70[0x8];
    u8 field_78[0x30];
    u8 field_a8[0x30];
    struct {
        u8 field_d8[0x18];
    };
    u8 _f0[0x10];
    u8 field_100[0x28];
    u8 field_128[0x30];
    u8 field_158[0x30];
    struct {
        u8 field_188[0x18];
    };
};
PKMN_OFFSET_ASSERT(Unk_e80f60_Self, field_68, 0x68);
PKMN_OFFSET_ASSERT(Unk_e80f60_Self, field_78, 0x78);
PKMN_OFFSET_ASSERT(Unk_e80f60_Self, field_a8, 0xa8);
PKMN_OFFSET_ASSERT(Unk_e80f60_Self, field_d8, 0xd8);
PKMN_OFFSET_ASSERT(Unk_e80f60_Self, field_100, 0x100);
PKMN_OFFSET_ASSERT(Unk_e80f60_Self, field_128, 0x128);
PKMN_OFFSET_ASSERT(Unk_e80f60_Self, field_158, 0x158);
PKMN_OFFSET_ASSERT(Unk_e80f60_Self, field_188, 0x188);
void Unk_e812f0(void*, void*);
void Unk_5e2bc0(Unk_239a418*, void*);
bool Unk_e82740(void*);
void Unk_5e5560(void*, void*);
void Unk_e81e60(void*);
namespace nn {
namespace diag {
namespace detail {
[[noreturn]] void AbortImpl(const char*, const char*, const char*, s32);
}
}  // namespace diag
}  // namespace nn

// 0x7100e800e0
Unk_23f4760::~Unk_23f4760() {
    new (this) Unk_23f4760;
    void* p0 = field_470;
    field_470 = nullptr;
    if (p0 != nullptr) {
        Unk_e812f0(field_478, p0);
    }
    void* p1 = field_450;
    field_450 = nullptr;
    if (p1 != nullptr) {
        Unk_e812f0(field_458, p1);
    }
    Unk_e800e0_Self_440* p2 = field_440;
    if (p2 != nullptr) {
        reinterpret_cast<Unk_e800e0_Self_440_48*>(&p2->field_48)->vf3();
        field_440 = nullptr;
    }
    Unk_e800e0_Self_438* p3 = field_438;
    if (p3 != nullptr) {
        reinterpret_cast<Unk_e800e0_Self_438_48*>(&p3->field_48)->vf3();
        field_438 = nullptr;
    }
    Unk_e800e0_Self_430* p4 = field_430;
    if (p4 != nullptr) {
        reinterpret_cast<Unk_e800e0_Self_430_48*>(&p4->field_48)->vf3();
        field_430 = nullptr;
    }
    Unk_e800e0_Self_428* p5 = field_428;
    if (p5 != nullptr) {
        reinterpret_cast<Unk_e800e0_Self_428_48*>(&p5->field_48)->vf3();
        field_428 = nullptr;
    }
    Unk_e800e0_Self_408* p6 = field_408;
    field_408 = nullptr;
    if (p6 != nullptr) {
        u64 v0 = field_418;
        if (v0 >= 0x3d0) {
            Unk_e800e0_Self_408* p7 = p6;
            u64 v1 = 0;
            do {
                p7->vf0();
                p7 = p7 + 1;
                v1 = v1 + 1;
            } while (v1 < (v0 >> 4) / 0x3d);
        }
        field_410->vf3(p6, field_418, field_420);
    }
    Unk_e800e0_Self_3e8* p8 = field_3e8;
    field_3e8 = nullptr;
    if (p8 != nullptr) {
        u64 v2 = field_3f8;
        if (v2 >= 0x3d0) {
            Unk_e800e0_Self_3e8* p9 = p8;
            u64 v3 = 0;
            do {
                p9->vf0();
                p9 = p9 + 1;
                v3 = v3 + 1;
            } while (v3 < (v2 >> 4) / 0x3d);
        }
        field_3f0->vf3(p8, field_3f8, field_400);
    }
    Unk_e800e0_Self_3c8* p10 = field_3c8;
    field_3c8 = nullptr;
    if (p10 != nullptr) {
        u64 v4 = field_3d8;
        if (v4 >= 0x3e0) {
            Unk_e800e0_Self_3c8* p11 = p10;
            u64 v5 = 0;
            do {
                p11->vf0();
                p11 = p11 + 1;
                v5 = v5 + 1;
            } while (v5 < static_cast<u64>(
                              static_cast<unsigned __int128>(v4 >> 5) * 0x842108421084211 >> 64));
        }
        field_3d0->vf3(p10, field_3d8, field_3e0);
    }
    Unk_e800e0_Self_3c0* p12 = field_3c0;
    if (p12 != nullptr) {
        reinterpret_cast<Unk_e800e0_Self_3c0_48*>(&p12->field_48)->vf3();
        field_3c0 = nullptr;
    }
    new (reinterpret_cast<u8*>(this) + 0x2b0) Unk_23f47a0;
    Unk_e800e0_Self_2b8* p13 = field_2b8;
    if (p13 != nullptr) {
        Unk_5e2bc0(reinterpret_cast<Unk_239a418*>(p13), field_2b0);
        Unk_e800e0_Self_2b8* p14 = field_2b8;
        field_2b8 = nullptr;
        if (p14 != nullptr) {
            reinterpret_cast<Unk_e800e0_Self_2b8_48*>(&p14->field_48)->vf3();
        }
    } else {
        field_2b8 = nullptr;
    }
    u64 v6 = field_348;
    if (v6 != 0) {
        void* p15 = field_360;
        field_358 = 0;
        field_350 = 0;
        field_348 = 0;
        field_340 = 0;
        reinterpret_cast<void (*)(void*)>(v6)(p15);
    }
    u64 v7 = field_2c8;
    if (v7 != 0) {
        void* p16 = field_2e0;
        field_2d8 = 0;
        field_2d0 = 0;
        field_2c8 = 0;
        field_2c0 = 0;
        reinterpret_cast<void (*)(void*)>(v7)(p16);
    }
    Unk_e800e0_Self_2b8* p17 = field_2b8;
    if (p17 != nullptr) {
        reinterpret_cast<Unk_e800e0_Self_2b8_48*>(&p17->field_48)->vf3();
        field_2b8 = nullptr;
    }
    Unk_e800e0_Self_2a0* p18 = field_2a0;
    if (p18 != nullptr) {
        reinterpret_cast<Unk_e800e0_Self_2a0_48*>(&p18->field_48)->vf3();
        field_2a0 = nullptr;
    }
    Unk_e800e0_Self_1b0* p19 = field_1b0;
    if (p19 != nullptr) {
        reinterpret_cast<Unk_e800e0_Self_1b0_48*>(&p19->field_48)->vf3();
        field_1b0 = nullptr;
    }
    new (reinterpret_cast<u8*>(this) + 0xa0) Unk_23dba98;
    Unk_e800e0_Self_a8* p20 = field_a8;
    if (p20 != nullptr) {
        Unk_5e2bc0(reinterpret_cast<Unk_239a418*>(p20), field_a0);
        Unk_e800e0_Self_a8* p21 = field_a8;
        field_a8 = nullptr;
        if (p21 != nullptr) {
            reinterpret_cast<Unk_e800e0_Self_a8_48*>(&p21->field_48)->vf3();
        }
    } else {
        field_a8 = nullptr;
    }
    u64 v8 = field_138;
    if (v8 != 0) {
        void* p22 = field_150;
        field_140 = 0;
        field_148 = 0;
        field_130 = 0;
        field_138 = 0;
        reinterpret_cast<void (*)(void*)>(v8)(p22);
    }
    u64 v9 = field_b8;
    if (v9 != 0) {
        void* p23 = field_d0;
        field_c0 = 0;
        field_c8 = 0;
        field_b0 = 0;
        field_b8 = 0;
        reinterpret_cast<void (*)(void*)>(v9)(p23);
    }
    Unk_e800e0_Self_a8* p24 = field_a8;
    if (p24 != nullptr) {
        reinterpret_cast<Unk_e800e0_Self_a8_48*>(&p24->field_48)->vf3();
        field_a8 = nullptr;
    }
    if (field_70 != 0) {
        Unk_e800e0_Self_58* p25 = field_58;
        if (p25 != nullptr) {
            reinterpret_cast<Unk_e800e0_Self_58_48*>(&p25->field_48)->vf3();
            field_58 = nullptr;
        }
    }
    Unk_e800e0_Self_78* p26 = field_78;
    field_58 = nullptr;
    field_60 = 0xcbf29ce484222645;
    field_68 = reinterpret_cast<u64>("");
    field_70 = 0;
    if (p26 != nullptr) {
        reinterpret_cast<Unk_e800e0_Self_78_48*>(&p26->field_48)->vf3();
        field_78 = nullptr;
    }
    field_78 = nullptr;
    field_80 = 0;
    if (field_40 != 0) {
        Unk_e800e0_Self_28* p27 = field_28;
        if (p27 != nullptr) {
            reinterpret_cast<Unk_e800e0_Self_28_48*>(&p27->field_48)->vf3();
            field_28 = nullptr;
        }
    }
    Unk_e800e0_Self_48* p28 = field_48;
    field_28 = nullptr;
    field_30 = 0xcbf29ce484222645;
    field_38 = reinterpret_cast<u64>("");
    field_40 = 0;
    if (p28 != nullptr) {
        reinterpret_cast<Unk_e800e0_Self_48_48*>(&p28->field_48)->vf3();
        field_48 = nullptr;
    }
    field_48 = nullptr;
    field_50 = 0;
}

// 0x7100e80f60
bool Unk_e80f60(void* a0, u64 a1) {
    Unk_e80f60_Self* self = static_cast<Unk_e80f60_Self*>(a0);
    if (a1 != 0) {
        u64 v0 = self->field_68;
        if (v0 == 0 || v0 == a1) {
            if (v0 != 0) {
                return Unk_e82740(self->field_100);
            }
            self->field_68 = a1;
            self->vf15(self->field_78);
            self->vf14(self->field_78, self->field_a8);
            void* p0 = self->field_100;
            Unk_5e5560(self->field_128, self->field_78);
            Unk_5e5560(self->field_158, self->field_a8);
            *reinterpret_cast<Unk_Block<0x18>*>(self->field_188) =
                *reinterpret_cast<Unk_Block<0x18>*>(self->field_d8);
            Unk_e81e60(p0);
            return false;
        }
    }
    nn::diag::detail::AbortImpl("", "", "", 0);
}
