// Scope: common
// Lifted from the original's instructions by tools/liftgen.py: placeholder
// types and names. Rename and move once the owning classes are known.
#include <types.h>

struct Unk_23f4e40_0 {
    virtual ~Unk_23f4e40_0() {}
    virtual void vf2();
    virtual void vf3();
    virtual void vf4();
    virtual void vf5();
    virtual void vf6();
    virtual void vf7() = 0;
    virtual void vf8() = 0;
    virtual void vf9() = 0;
    virtual void vf10() = 0;
    u8 _8[0x40];
};
struct Unk_23f4e40_48 {
    virtual ~Unk_23f4e40_48() {}
    virtual void vf48_2();
    virtual void vf48_3();
    virtual void vf48_4();
    virtual void vf48_5();
};
struct Unk_23f4e40_50 {
    virtual void vf50_0();
    virtual ~Unk_23f4e40_50() {}
};
struct Unk_23f4e40 : Unk_23f4e40_0, Unk_23f4e40_48, Unk_23f4e40_50 {
    ~Unk_23f4e40();
    u8 _58[0x30];
};
struct Unk_f3b2d0_Self_88;
struct Unk_f3b2d0_Self_158;
struct Unk_f3b2d0_Self_160;
struct Unk_f3b2d0_Self_178;
struct Unk_f3b2d0_Self_180;
struct Unk_23fd518 : Unk_23f4e40 {
    ~Unk_23fd518();
    virtual void vf7();
    virtual void vf8();
    virtual void vf9();
    virtual void vf10();
    static void operator delete(void*) {}
    Unk_f3b2d0_Self_88* field_88;
    u8 field_90[0xc8];
    Unk_f3b2d0_Self_158* field_158;
    Unk_f3b2d0_Self_160* field_160;
    u64 field_168;
    u64 field_170;
    Unk_f3b2d0_Self_178* field_178;
    Unk_f3b2d0_Self_180* field_180;
    u64 field_188;
    u64 field_190;
};
PKMN_OFFSET_ASSERT(Unk_23fd518, field_88, 0x88);
PKMN_OFFSET_ASSERT(Unk_23fd518, field_90, 0x90);
PKMN_OFFSET_ASSERT(Unk_23fd518, field_158, 0x158);
PKMN_OFFSET_ASSERT(Unk_23fd518, field_160, 0x160);
PKMN_OFFSET_ASSERT(Unk_23fd518, field_168, 0x168);
PKMN_OFFSET_ASSERT(Unk_23fd518, field_170, 0x170);
PKMN_OFFSET_ASSERT(Unk_23fd518, field_178, 0x178);
PKMN_OFFSET_ASSERT(Unk_23fd518, field_180, 0x180);
PKMN_OFFSET_ASSERT(Unk_23fd518, field_188, 0x188);
PKMN_OFFSET_ASSERT(Unk_23fd518, field_190, 0x190);
struct Unk_f3b2d0_Self_178_38_48 {
    virtual void vf0();
    virtual void vf1();
    virtual void vf2();
    virtual void vf3();
};
struct Unk_f3b2d0_Self_178_8;
struct Unk_f3b2d0_Self_178_28;
struct Unk_f3b2d0_Self_178_38;
struct Unk_f3b2d0_Self_178 {
    u8 _0[0x8];
    Unk_f3b2d0_Self_178_8* field_8;
    u8 _10[0x18];
    Unk_f3b2d0_Self_178_28* field_28;
    u8 _30[0x8];
    Unk_f3b2d0_Self_178_38* field_38;
};
PKMN_OFFSET_ASSERT(Unk_f3b2d0_Self_178, field_8, 0x8);
PKMN_OFFSET_ASSERT(Unk_f3b2d0_Self_178, field_28, 0x28);
PKMN_OFFSET_ASSERT(Unk_f3b2d0_Self_178, field_38, 0x38);
struct Unk_f3b2d0_Self_178_28_48 {
    virtual void vf0();
    virtual void vf1();
    virtual void vf2();
    virtual void vf3();
};
struct Unk_f3b2d0_Self_178_8_48 {
    virtual void vf0();
    virtual void vf1();
    virtual void vf2();
    virtual void vf3();
};
struct Unk_f3b2d0_Self_180 {
    virtual void vf0();
    virtual void vf1();
    virtual void vf2();
    virtual void vf3(void*, u64, u64);
};
struct Unk_f3b2d0_Self_158_10;
struct Unk_f3b2d0_Self_158 {
    u8 _0[0x10];
    Unk_f3b2d0_Self_158_10* field_10;
    u8 _18[0x4];
    u8 field_1c;
    u8 _1d[0x9];
    u8 field_26;
    u8 _27[0x9];
    u8 field_30;
};
PKMN_OFFSET_ASSERT(Unk_f3b2d0_Self_158, field_10, 0x10);
PKMN_OFFSET_ASSERT(Unk_f3b2d0_Self_158, field_1c, 0x1c);
PKMN_OFFSET_ASSERT(Unk_f3b2d0_Self_158, field_26, 0x26);
PKMN_OFFSET_ASSERT(Unk_f3b2d0_Self_158, field_30, 0x30);
struct Unk_f3b2d0_Self_158_10_48 {
    virtual void vf0();
    virtual void vf1();
    virtual void vf2();
    virtual void vf3();
};
struct Unk_f3b2d0_Self_160 {
    virtual void vf0();
    virtual void vf1();
    virtual void vf2();
    virtual void vf3(void*, u64, u64);
};
struct Unk_f3b2d0_Self_88_48 {
    virtual void vf0();
    virtual void vf1();
    virtual void vf2();
    virtual void vf3();
};
struct Unk_f3b2d0_Self_178_38 {
    u8 _0[0x48];
    u64 field_48;
};
PKMN_OFFSET_ASSERT(Unk_f3b2d0_Self_178_38, field_48, 0x48);
struct Unk_f3b2d0_Self_178_28 {
    u8 _0[0x48];
    u64 field_48;
};
PKMN_OFFSET_ASSERT(Unk_f3b2d0_Self_178_28, field_48, 0x48);
struct Unk_f3b2d0_Self_178_8 {
    u8 _0[0x48];
    u64 field_48;
};
PKMN_OFFSET_ASSERT(Unk_f3b2d0_Self_178_8, field_48, 0x48);
struct Unk_f3b2d0_Self_158_10 {
    u8 _0[0x48];
    u64 field_48;
};
PKMN_OFFSET_ASSERT(Unk_f3b2d0_Self_158_10, field_48, 0x48);
struct Unk_f3b2d0_Self_88 {
    u8 _0[0x48];
    u64 field_48;
};
PKMN_OFFSET_ASSERT(Unk_f3b2d0_Self_88, field_48, 0x48);
void Unk_f3b400(void*);

// 0x7100f3b2d0
Unk_23fd518::~Unk_23fd518() {
    Unk_f3b2d0_Self_178* p0 = field_178;
    field_178 = nullptr;
    if (p0 != nullptr) {
        Unk_f3b2d0_Self_178_38* p1 = p0->field_38;
        if (p1 != nullptr) {
            reinterpret_cast<Unk_f3b2d0_Self_178_38_48*>(&p1->field_48)->vf3();
            p0->field_38 = nullptr;
        }
        Unk_f3b2d0_Self_178_28* p2 = p0->field_28;
        if (p2 != nullptr) {
            reinterpret_cast<Unk_f3b2d0_Self_178_28_48*>(&p2->field_48)->vf3();
            p0->field_28 = nullptr;
        }
        Unk_f3b2d0_Self_178_8* p3 = p0->field_8;
        if (p3 != nullptr) {
            reinterpret_cast<Unk_f3b2d0_Self_178_8_48*>(&p3->field_48)->vf3();
            p0->field_8 = nullptr;
        }
        field_180->vf3(p0, field_188, field_190);
    }
    Unk_f3b2d0_Self_158* p4 = field_158;
    field_158 = nullptr;
    if (p4 != nullptr) {
        if (p4->field_30 != 0) {
            p4->field_30 = 0;
        }
        if (p4->field_26 != 0) {
            p4->field_26 = 0;
        }
        if (p4->field_1c != 0) {
            p4->field_1c = 0;
        }
        Unk_f3b2d0_Self_158_10* p5 = p4->field_10;
        if (p5 != nullptr) {
            reinterpret_cast<Unk_f3b2d0_Self_158_10_48*>(&p5->field_48)->vf3();
            p4->field_10 = nullptr;
        }
        field_160->vf3(p4, field_168, field_170);
    }
    Unk_f3b400(field_90);
    Unk_f3b2d0_Self_88* p6 = field_88;
    if (p6 != nullptr) {
        reinterpret_cast<Unk_f3b2d0_Self_88_48*>(&p6->field_48)->vf3();
        field_88 = nullptr;
    }
}
