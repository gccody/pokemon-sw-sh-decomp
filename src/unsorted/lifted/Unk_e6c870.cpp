// Scope: common
// Lifted from the original's instructions by tools/liftgen.py: placeholder
// types and names. Rename and move once the owning classes are known.
#include <types.h>
#include <new>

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
    u8 _58[0x98];
};
struct Unk_e6c870_Self_f8;
struct Unk_e6c870_Self_110;
struct Unk_e6c870_Self_118;
struct Unk_e6c870_Self_130;
struct Unk_e6c870_Self_138;
struct Unk_e6c870_Self_150;
struct Unk_e6c870_Self_158;
struct Unk_e6c870_Self_170;
struct Unk_e6c870_Self_178;
struct Unk_e6c870_Self_198;
struct Unk_e6c870_Self_1b0;
struct Unk_e6c870_Self_1b8;
struct Unk_23f3138 : Unk_23f4318 {
    ~Unk_23f3138();
    static void operator delete(void*) {}
    void* field_f0;
    Unk_e6c870_Self_f8* field_f8;
    u64 field_100;
    u64 field_108;
    Unk_e6c870_Self_110* field_110;
    Unk_e6c870_Self_118* field_118;
    u64 field_120;
    u64 field_128;
    Unk_e6c870_Self_130* field_130;
    Unk_e6c870_Self_138* field_138;
    u64 field_140;
    u64 field_148;
    Unk_e6c870_Self_150* field_150;
    Unk_e6c870_Self_158* field_158;
    u64 field_160;
    u64 field_168;
    Unk_e6c870_Self_170* field_170;
    Unk_e6c870_Self_178* field_178;
    u64 field_180;
    u64 field_188;
    u64 field_190;
    Unk_e6c870_Self_198* field_198;
    u64 field_1a0;
    u64 field_1a8;
    Unk_e6c870_Self_1b0* field_1b0;
    Unk_e6c870_Self_1b8* field_1b8;
    u64 field_1c0;
    u64 field_1c8;
};
PKMN_OFFSET_ASSERT(Unk_23f3138, field_f0, 0xf0);
PKMN_OFFSET_ASSERT(Unk_23f3138, field_f8, 0xf8);
PKMN_OFFSET_ASSERT(Unk_23f3138, field_100, 0x100);
PKMN_OFFSET_ASSERT(Unk_23f3138, field_108, 0x108);
PKMN_OFFSET_ASSERT(Unk_23f3138, field_110, 0x110);
PKMN_OFFSET_ASSERT(Unk_23f3138, field_118, 0x118);
PKMN_OFFSET_ASSERT(Unk_23f3138, field_120, 0x120);
PKMN_OFFSET_ASSERT(Unk_23f3138, field_128, 0x128);
PKMN_OFFSET_ASSERT(Unk_23f3138, field_130, 0x130);
PKMN_OFFSET_ASSERT(Unk_23f3138, field_138, 0x138);
PKMN_OFFSET_ASSERT(Unk_23f3138, field_140, 0x140);
PKMN_OFFSET_ASSERT(Unk_23f3138, field_148, 0x148);
PKMN_OFFSET_ASSERT(Unk_23f3138, field_150, 0x150);
PKMN_OFFSET_ASSERT(Unk_23f3138, field_158, 0x158);
PKMN_OFFSET_ASSERT(Unk_23f3138, field_160, 0x160);
PKMN_OFFSET_ASSERT(Unk_23f3138, field_168, 0x168);
PKMN_OFFSET_ASSERT(Unk_23f3138, field_170, 0x170);
PKMN_OFFSET_ASSERT(Unk_23f3138, field_178, 0x178);
PKMN_OFFSET_ASSERT(Unk_23f3138, field_180, 0x180);
PKMN_OFFSET_ASSERT(Unk_23f3138, field_188, 0x188);
PKMN_OFFSET_ASSERT(Unk_23f3138, field_190, 0x190);
PKMN_OFFSET_ASSERT(Unk_23f3138, field_198, 0x198);
PKMN_OFFSET_ASSERT(Unk_23f3138, field_1a0, 0x1a0);
PKMN_OFFSET_ASSERT(Unk_23f3138, field_1a8, 0x1a8);
PKMN_OFFSET_ASSERT(Unk_23f3138, field_1b0, 0x1b0);
PKMN_OFFSET_ASSERT(Unk_23f3138, field_1b8, 0x1b8);
PKMN_OFFSET_ASSERT(Unk_23f3138, field_1c0, 0x1c0);
PKMN_OFFSET_ASSERT(Unk_23f3138, field_1c8, 0x1c8);
struct Unk_e6c870_Self_1b0_10;
struct Unk_e6c870_Self_1b0_20;
struct Unk_e6c870_Self_1b0 {
    u8 _0[0x10];
    Unk_e6c870_Self_1b0_10* field_10;
    u8 _18[0x8];
    Unk_e6c870_Self_1b0_20* field_20;
};
PKMN_OFFSET_ASSERT(Unk_e6c870_Self_1b0, field_10, 0x10);
PKMN_OFFSET_ASSERT(Unk_e6c870_Self_1b0, field_20, 0x20);
struct Unk_e6c870_Self_1b0_20_48 {
    virtual void vf0();
    virtual void vf1();
    virtual void vf2();
    virtual void vf3();
};
struct Unk_e6c870_Self_1b0_10_48 {
    virtual void vf0();
    virtual void vf1();
    virtual void vf2();
    virtual void vf3();
};
struct Unk_e6c870_Self_1b8 {
    virtual void vf0();
    virtual void vf1();
    virtual void vf2();
    virtual void vf3(void*, u64, u64);
};
struct Unk_e6c870_Self_198 {
    virtual void vf0();
    virtual void vf1();
    virtual void vf2();
    virtual void vf3(u64, u64, u64);
};
struct Unk_e6c870_Self_170_10;
struct Unk_e6c870_Self_170_18;
struct Unk_e6c870_Self_170 {
    u8 _0[0x10];
    Unk_e6c870_Self_170_10* field_10;
    Unk_e6c870_Self_170_18* field_18;
};
PKMN_OFFSET_ASSERT(Unk_e6c870_Self_170, field_10, 0x10);
PKMN_OFFSET_ASSERT(Unk_e6c870_Self_170, field_18, 0x18);
struct Unk_e6c870_Self_170_18_48 {
    virtual void vf0();
    virtual void vf1();
    virtual void vf2();
    virtual void vf3();
};
struct Unk_e6c870_Self_170_10_48 {
    virtual void vf0();
    virtual void vf1();
    virtual void vf2();
    virtual void vf3();
};
struct Unk_e6c870_Self_178 {
    virtual void vf0();
    virtual void vf1();
    virtual void vf2();
    virtual void vf3(void*, u64, u64);
};
struct Unk_e6c870_Self_150_10;
struct Unk_e6c870_Self_150_18;
struct Unk_e6c870_Self_150 {
    u8 _0[0x10];
    Unk_e6c870_Self_150_10* field_10;
    Unk_e6c870_Self_150_18* field_18;
};
PKMN_OFFSET_ASSERT(Unk_e6c870_Self_150, field_10, 0x10);
PKMN_OFFSET_ASSERT(Unk_e6c870_Self_150, field_18, 0x18);
struct Unk_e6c870_Self_150_18_48 {
    virtual void vf0();
    virtual void vf1();
    virtual void vf2();
    virtual void vf3();
};
struct Unk_e6c870_Self_150_10_48 {
    virtual void vf0();
    virtual void vf1();
    virtual void vf2();
    virtual void vf3();
};
struct Unk_e6c870_Self_158 {
    virtual void vf0();
    virtual void vf1();
    virtual void vf2();
    virtual void vf3(void*, u64, u64);
};
struct Unk_e6c870_Self_130_8;
struct Unk_e6c870_Self_130_10;
struct Unk_e6c870_Self_130 {
    u8 _0[0x8];
    Unk_e6c870_Self_130_8* field_8;
    Unk_e6c870_Self_130_10* field_10;
};
PKMN_OFFSET_ASSERT(Unk_e6c870_Self_130, field_8, 0x8);
PKMN_OFFSET_ASSERT(Unk_e6c870_Self_130, field_10, 0x10);
struct Unk_e6c870_Self_130_10_48 {
    virtual void vf0();
    virtual void vf1();
    virtual void vf2();
    virtual void vf3();
};
struct Unk_e6c870_Self_130_8_48 {
    virtual void vf0();
    virtual void vf1();
    virtual void vf2();
    virtual void vf3();
};
struct Unk_e6c870_Self_138 {
    virtual void vf0();
    virtual void vf1();
    virtual void vf2();
    virtual void vf3(void*, u64, u64);
};
struct Unk_e6c870_Self_110_10;
struct Unk_e6c870_Self_110_18;
struct Unk_e6c870_Self_110 {
    u8 _0[0x10];
    Unk_e6c870_Self_110_10* field_10;
    Unk_e6c870_Self_110_18* field_18;
};
PKMN_OFFSET_ASSERT(Unk_e6c870_Self_110, field_10, 0x10);
PKMN_OFFSET_ASSERT(Unk_e6c870_Self_110, field_18, 0x18);
struct Unk_e6c870_Self_110_18_48 {
    virtual void vf0();
    virtual void vf1();
    virtual void vf2();
    virtual void vf3();
};
struct Unk_e6c870_Self_110_10_48 {
    virtual void vf0();
    virtual void vf1();
    virtual void vf2();
    virtual void vf3();
};
struct Unk_e6c870_Self_118 {
    virtual void vf0();
    virtual void vf1();
    virtual void vf2();
    virtual void vf3(void*, u64, u64);
};
struct Unk_e6c870_Self_f8 {
    virtual void vf0();
    virtual void vf1();
    virtual void vf2();
    virtual void vf3(void*, u64, u64);
};
struct Unk_e6c870_Self_1b0_20 {
    u8 _0[0x48];
    u64 field_48;
};
PKMN_OFFSET_ASSERT(Unk_e6c870_Self_1b0_20, field_48, 0x48);
struct Unk_e6c870_Self_1b0_10 {
    u8 _0[0x48];
    u64 field_48;
};
PKMN_OFFSET_ASSERT(Unk_e6c870_Self_1b0_10, field_48, 0x48);
struct Unk_e6c870_Self_170_18 {
    u8 _0[0x48];
    u64 field_48;
};
PKMN_OFFSET_ASSERT(Unk_e6c870_Self_170_18, field_48, 0x48);
struct Unk_e6c870_Self_170_10 {
    u8 _0[0x48];
    u64 field_48;
};
PKMN_OFFSET_ASSERT(Unk_e6c870_Self_170_10, field_48, 0x48);
struct Unk_e6c870_Self_150_18 {
    u8 _0[0x48];
    u64 field_48;
};
PKMN_OFFSET_ASSERT(Unk_e6c870_Self_150_18, field_48, 0x48);
struct Unk_e6c870_Self_150_10 {
    u8 _0[0x48];
    u64 field_48;
};
PKMN_OFFSET_ASSERT(Unk_e6c870_Self_150_10, field_48, 0x48);
struct Unk_e6c870_Self_130_10 {
    u8 _0[0x48];
    u64 field_48;
};
PKMN_OFFSET_ASSERT(Unk_e6c870_Self_130_10, field_48, 0x48);
struct Unk_e6c870_Self_130_8 {
    u8 _0[0x48];
    u64 field_48;
};
PKMN_OFFSET_ASSERT(Unk_e6c870_Self_130_8, field_48, 0x48);
struct Unk_e6c870_Self_110_18 {
    u8 _0[0x48];
    u64 field_48;
};
PKMN_OFFSET_ASSERT(Unk_e6c870_Self_110_18, field_48, 0x48);
struct Unk_e6c870_Self_110_10 {
    u8 _0[0x48];
    u64 field_48;
};
PKMN_OFFSET_ASSERT(Unk_e6c870_Self_110_10, field_48, 0x48);
struct Unk_23f3550 {
    virtual ~Unk_23f3550();
    Unk_23f3550() {}
};
struct Unk_23f3510 {
    virtual ~Unk_23f3510();
    Unk_23f3510() {}
};
struct Unk_23f3530 {
    virtual ~Unk_23f3530();
    Unk_23f3530() {}
};
struct Unk_23f2ef0 {
    virtual ~Unk_23f2ef0();
    Unk_23f2ef0() {}
};
struct Unk_23f34f0 {
    virtual ~Unk_23f34f0();
    Unk_23f34f0() {}
};
void Unk_e69320(void*);

// 0x7100e6c870
Unk_23f3138::~Unk_23f3138() {
    Unk_e6c870_Self_1b0* p0 = field_1b0;
    field_1b0 = nullptr;
    if (p0 != nullptr) {
        Unk_e6c870_Self_1b0_20* p1 = p0->field_20;
        new (p0) Unk_23f3550;
        if (p1 != nullptr) {
            reinterpret_cast<Unk_e6c870_Self_1b0_20_48*>(&p1->field_48)->vf3();
            p0->field_20 = nullptr;
        }
        Unk_e6c870_Self_1b0_10* p2 = p0->field_10;
        if (p2 != nullptr) {
            reinterpret_cast<Unk_e6c870_Self_1b0_10_48*>(&p2->field_48)->vf3();
            p0->field_10 = nullptr;
        }
        field_1b8->vf3(p0, field_1c0, field_1c8);
    }
    u64 v0 = field_190;
    field_190 = 0;
    if (v0 != 0) {
        field_198->vf3(v0, field_1a0, field_1a8);
    }
    Unk_e6c870_Self_170* p3 = field_170;
    field_170 = nullptr;
    if (p3 != nullptr) {
        Unk_e6c870_Self_170_18* p4 = p3->field_18;
        new (p3) Unk_23f3530;
        if (p4 != nullptr) {
            reinterpret_cast<Unk_e6c870_Self_170_18_48*>(&p4->field_48)->vf3();
            p3->field_18 = nullptr;
        }
        Unk_e6c870_Self_170_10* p5 = p3->field_10;
        if (p5 != nullptr) {
            reinterpret_cast<Unk_e6c870_Self_170_10_48*>(&p5->field_48)->vf3();
            p3->field_10 = nullptr;
        }
        field_178->vf3(p3, field_180, field_188);
    }
    Unk_e6c870_Self_150* p6 = field_150;
    field_150 = nullptr;
    if (p6 != nullptr) {
        Unk_e6c870_Self_150_18* p7 = p6->field_18;
        new (p6) Unk_23f2ef0;
        if (p7 != nullptr) {
            reinterpret_cast<Unk_e6c870_Self_150_18_48*>(&p7->field_48)->vf3();
            p6->field_18 = nullptr;
        }
        Unk_e6c870_Self_150_10* p8 = p6->field_10;
        if (p8 != nullptr) {
            reinterpret_cast<Unk_e6c870_Self_150_10_48*>(&p8->field_48)->vf3();
            p6->field_10 = nullptr;
        }
        field_158->vf3(p6, field_160, field_168);
    }
    Unk_e6c870_Self_130* p9 = field_130;
    field_130 = nullptr;
    if (p9 != nullptr) {
        Unk_e6c870_Self_130_10* p10 = p9->field_10;
        new (p9) Unk_23f3510;
        if (p10 != nullptr) {
            reinterpret_cast<Unk_e6c870_Self_130_10_48*>(&p10->field_48)->vf3();
            p9->field_10 = nullptr;
        }
        Unk_e6c870_Self_130_8* p11 = p9->field_8;
        if (p11 != nullptr) {
            reinterpret_cast<Unk_e6c870_Self_130_8_48*>(&p11->field_48)->vf3();
            p9->field_8 = nullptr;
        }
        field_138->vf3(p9, field_140, field_148);
    }
    Unk_e6c870_Self_110* p12 = field_110;
    field_110 = nullptr;
    if (p12 != nullptr) {
        Unk_e6c870_Self_110_18* p13 = p12->field_18;
        new (p12) Unk_23f34f0;
        if (p13 != nullptr) {
            reinterpret_cast<Unk_e6c870_Self_110_18_48*>(&p13->field_48)->vf3();
            p12->field_18 = nullptr;
        }
        Unk_e6c870_Self_110_10* p14 = p12->field_10;
        if (p14 != nullptr) {
            reinterpret_cast<Unk_e6c870_Self_110_10_48*>(&p14->field_48)->vf3();
            p12->field_10 = nullptr;
        }
        field_118->vf3(p12, field_120, field_128);
    }
    void* p15 = field_f0;
    field_f0 = nullptr;
    if (p15 != nullptr) {
        Unk_e69320(p15);
        field_f8->vf3(p15, field_100, field_108);
    }
}
