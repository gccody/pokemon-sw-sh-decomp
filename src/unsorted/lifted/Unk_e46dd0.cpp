// Scope: common
// Lifted from the original's instructions by tools/liftgen.py: placeholder
// types and names. Rename and move once the owning classes are known.
#include <types.h>
#include <new>
#include "gflib3/Unk_5e2bc0.h"
#include "unsorted/registry/Unk_236d228.h"

struct Unk_239a418;
struct Unk_23a8100_Self;
struct Unk_e46dd0_Self_60;
struct Unk_e46dd0_Self_88;
struct Unk_e46dd0_Self_90;
struct Unk_e46dd0_Self_98;
struct Unk_e46dd0_Self_a0;
struct Unk_e46dd0_Self_b0;
struct Unk_e46dd0_Self_b8;
struct Unk_e46dd0_Self_c0;
struct Unk_e46dd0_Self_1d8;
struct Unk_e46dd0_Self_2e0;
struct Unk_e46dd0_Self_2e8;
struct Unk_23f1e70_0 {
    virtual ~Unk_23f1e70_0() {}
    virtual void vf2();
    virtual void vf3();
    virtual void vf4();
    u8 _8[0x40];
};
struct Unk_23f1e70_48 {
    virtual ~Unk_23f1e70_48() {}
    virtual void vf48_2();
    virtual void vf48_3();
};
struct Unk_23f1e70 : Unk_23f1e70_0, Unk_23f1e70_48 {
    ~Unk_23f1e70();
    static void operator delete(void*) {}
    u8 _50[0x8];
    u8 field_58[0x8];
    Unk_e46dd0_Self_60* field_60;
    u8 _68[0x8];
    u64 field_70;
    u8 _78[0x10];
    Unk_e46dd0_Self_88* field_88;
    Unk_e46dd0_Self_90* field_90;
    Unk_e46dd0_Self_98* field_98;
    Unk_e46dd0_Self_a0* field_a0;
    u8 _a8[0x8];
    Unk_e46dd0_Self_b0* field_b0;
    Unk_e46dd0_Self_b8* field_b8;
    Unk_e46dd0_Self_c0* field_c0;
    u8 _c8[0x8];
    u64 field_d0;
    u64 field_d8;
    u64 field_e0;
    u64 field_e8;
    u8 field_f0[0x60];
    u64 field_150;
    u64 field_158;
    u64 field_160;
    u64 field_168;
    u8 field_170[0x60];
    u8 field_1d0[0x8];
    Unk_e46dd0_Self_1d8* field_1d8;
    u64 field_1e0;
    u64 field_1e8;
    u64 field_1f0;
    u64 field_1f8;
    u8 field_200[0x60];
    u64 field_260;
    u64 field_268;
    u64 field_270;
    u64 field_278;
    u8 field_280[0x60];
    Unk_e46dd0_Self_2e0* field_2e0;
    Unk_e46dd0_Self_2e8* field_2e8;
};
PKMN_OFFSET_ASSERT(Unk_23f1e70, field_58, 0x58);
PKMN_OFFSET_ASSERT(Unk_23f1e70, field_60, 0x60);
PKMN_OFFSET_ASSERT(Unk_23f1e70, field_70, 0x70);
PKMN_OFFSET_ASSERT(Unk_23f1e70, field_88, 0x88);
PKMN_OFFSET_ASSERT(Unk_23f1e70, field_90, 0x90);
PKMN_OFFSET_ASSERT(Unk_23f1e70, field_98, 0x98);
PKMN_OFFSET_ASSERT(Unk_23f1e70, field_a0, 0xa0);
PKMN_OFFSET_ASSERT(Unk_23f1e70, field_b0, 0xb0);
PKMN_OFFSET_ASSERT(Unk_23f1e70, field_b8, 0xb8);
PKMN_OFFSET_ASSERT(Unk_23f1e70, field_c0, 0xc0);
PKMN_OFFSET_ASSERT(Unk_23f1e70, field_d0, 0xd0);
PKMN_OFFSET_ASSERT(Unk_23f1e70, field_d8, 0xd8);
PKMN_OFFSET_ASSERT(Unk_23f1e70, field_e0, 0xe0);
PKMN_OFFSET_ASSERT(Unk_23f1e70, field_e8, 0xe8);
PKMN_OFFSET_ASSERT(Unk_23f1e70, field_f0, 0xf0);
PKMN_OFFSET_ASSERT(Unk_23f1e70, field_150, 0x150);
PKMN_OFFSET_ASSERT(Unk_23f1e70, field_158, 0x158);
PKMN_OFFSET_ASSERT(Unk_23f1e70, field_160, 0x160);
PKMN_OFFSET_ASSERT(Unk_23f1e70, field_168, 0x168);
PKMN_OFFSET_ASSERT(Unk_23f1e70, field_170, 0x170);
PKMN_OFFSET_ASSERT(Unk_23f1e70, field_1d0, 0x1d0);
PKMN_OFFSET_ASSERT(Unk_23f1e70, field_1d8, 0x1d8);
PKMN_OFFSET_ASSERT(Unk_23f1e70, field_1e0, 0x1e0);
PKMN_OFFSET_ASSERT(Unk_23f1e70, field_1e8, 0x1e8);
PKMN_OFFSET_ASSERT(Unk_23f1e70, field_1f0, 0x1f0);
PKMN_OFFSET_ASSERT(Unk_23f1e70, field_1f8, 0x1f8);
PKMN_OFFSET_ASSERT(Unk_23f1e70, field_200, 0x200);
PKMN_OFFSET_ASSERT(Unk_23f1e70, field_260, 0x260);
PKMN_OFFSET_ASSERT(Unk_23f1e70, field_268, 0x268);
PKMN_OFFSET_ASSERT(Unk_23f1e70, field_270, 0x270);
PKMN_OFFSET_ASSERT(Unk_23f1e70, field_278, 0x278);
PKMN_OFFSET_ASSERT(Unk_23f1e70, field_280, 0x280);
PKMN_OFFSET_ASSERT(Unk_23f1e70, field_2e0, 0x2e0);
PKMN_OFFSET_ASSERT(Unk_23f1e70, field_2e8, 0x2e8);
struct Unk_e46dd0_Self_2e8_48 {
    virtual void vf0();
    virtual void vf1();
    virtual void vf2();
    virtual void vf3();
};
struct Unk_e46dd0_Self_2e0_48 {
    virtual void vf0();
    virtual void vf1();
    virtual void vf2();
    virtual void vf3();
};
struct Unk_e46dd0_Self_1d8_48 {
    virtual void vf0();
    virtual void vf1();
    virtual void vf2();
    virtual void vf3();
};
struct Unk_e46dd0_Self_c0_48 {
    virtual void vf0();
    virtual void vf1();
    virtual void vf2();
    virtual void vf3();
};
struct Unk_e46dd0_Self_b8_48 {
    virtual void vf0();
    virtual void vf1();
    virtual void vf2();
    virtual void vf3();
};
struct Unk_e46dd0_Self_b0_48 {
    virtual void vf0();
    virtual void vf1();
    virtual void vf2();
    virtual void vf3();
};
struct Unk_e46dd0_Self_a0_48 {
    virtual void vf0();
    virtual void vf1();
    virtual void vf2();
    virtual void vf3();
};
struct Unk_e46dd0_Self_98_48 {
    virtual void vf0();
    virtual void vf1();
    virtual void vf2();
    virtual void vf3();
};
struct Unk_e46dd0_Self_90_48 {
    virtual void vf0();
    virtual void vf1();
    virtual void vf2();
    virtual void vf3();
};
struct Unk_e46dd0_Self_88_48 {
    virtual void vf0();
    virtual void vf1();
    virtual void vf2();
    virtual void vf3();
};
struct Unk_e46dd0_Self_60 {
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
struct Unk_e46dd0_Self_2e8 {
    u64 _0[0x9];
    u64 field_48;
};
PKMN_OFFSET_ASSERT(Unk_e46dd0_Self_2e8, field_48, 0x48);
struct Unk_e46dd0_Self_2e0 {
    u64 _0[0x9];
    u64 field_48;
};
PKMN_OFFSET_ASSERT(Unk_e46dd0_Self_2e0, field_48, 0x48);
struct Unk_e46dd0_Self_1d8 {
    u64 _0[0x9];
    u64 field_48;
};
PKMN_OFFSET_ASSERT(Unk_e46dd0_Self_1d8, field_48, 0x48);
struct Unk_e46dd0_Self_c0 {
    u64 _0[0x9];
    u64 field_48;
};
PKMN_OFFSET_ASSERT(Unk_e46dd0_Self_c0, field_48, 0x48);
struct Unk_e46dd0_Self_b8 {
    u64 _0[0x9];
    u64 field_48;
};
PKMN_OFFSET_ASSERT(Unk_e46dd0_Self_b8, field_48, 0x48);
struct Unk_e46dd0_Self_b0 {
    u64 _0[0x9];
    u64 field_48;
};
PKMN_OFFSET_ASSERT(Unk_e46dd0_Self_b0, field_48, 0x48);
struct Unk_e46dd0_Self_a0 {
    u64 _0[0x9];
    u64 field_48;
};
PKMN_OFFSET_ASSERT(Unk_e46dd0_Self_a0, field_48, 0x48);
struct Unk_e46dd0_Self_98 {
    u64 _0[0x9];
    u64 field_48;
};
PKMN_OFFSET_ASSERT(Unk_e46dd0_Self_98, field_48, 0x48);
struct Unk_e46dd0_Self_90 {
    u64 _0[0x9];
    u64 field_48;
};
PKMN_OFFSET_ASSERT(Unk_e46dd0_Self_90, field_48, 0x48);
struct Unk_e46dd0_Self_88 {
    u64 _0[0x9];
    u64 field_48;
};
PKMN_OFFSET_ASSERT(Unk_e46dd0_Self_88, field_48, 0x48);
struct Unk_236d3d8 {
    virtual void vf0();
    virtual void vf1();
    Unk_236d3d8() {}
};
struct Unk_23f1ed8 {
    virtual void vf0();
    virtual void vf1();
    virtual void vf2();
    virtual void vf3();
    Unk_23f1ed8() {}
};
struct Unk_e48c10_Self_70;
struct Unk_e48c10_Self_2178;
struct Unk_e48c10_Self_2398;
struct Unk_e48c10_Self_24a8;
struct Unk_e48c10_Self {
    u8 _0[0x5b];
    bool field_5b;
    u8 _5c[0x14];
    Unk_e48c10_Self_70* field_70;
    u8 _78[0x208];
    f32 field_280;
    u8 _284[0xa44];
    u8 field_cc8[0x10];
    u64 field_cd8;
    u8 _ce0[0x1c];
    f32 field_cfc;
    u8 _d00[0x10];
    u8 field_d10[0x1468];
    Unk_e48c10_Self_2178* field_2178;
    u8 _2180[0x218];
    Unk_e48c10_Self_2398* field_2398;
    u8 _23a0[0x108];
    Unk_e48c10_Self_24a8* field_24a8;
};
PKMN_OFFSET_ASSERT(Unk_e48c10_Self, field_5b, 0x5b);
PKMN_OFFSET_ASSERT(Unk_e48c10_Self, field_70, 0x70);
PKMN_OFFSET_ASSERT(Unk_e48c10_Self, field_280, 0x280);
PKMN_OFFSET_ASSERT(Unk_e48c10_Self, field_cc8, 0xcc8);
PKMN_OFFSET_ASSERT(Unk_e48c10_Self, field_cd8, 0xcd8);
PKMN_OFFSET_ASSERT(Unk_e48c10_Self, field_cfc, 0xcfc);
PKMN_OFFSET_ASSERT(Unk_e48c10_Self, field_d10, 0xd10);
PKMN_OFFSET_ASSERT(Unk_e48c10_Self, field_2178, 0x2178);
PKMN_OFFSET_ASSERT(Unk_e48c10_Self, field_2398, 0x2398);
PKMN_OFFSET_ASSERT(Unk_e48c10_Self, field_24a8, 0x24a8);
struct Unk_e48c10_Self_2178 {
    u64 _0[0x2e];
    u8 field_170;
};
PKMN_OFFSET_ASSERT(Unk_e48c10_Self_2178, field_170, 0x170);
struct Unk_e48c10_Self_2398 {
    u64 _0[0x2e];
    u8 field_170;
};
PKMN_OFFSET_ASSERT(Unk_e48c10_Self_2398, field_170, 0x170);
struct Unk_e48c10_Self_24a8 {
    u64 _0[0x2e];
    u8 field_170;
};
PKMN_OFFSET_ASSERT(Unk_e48c10_Self_24a8, field_170, 0x170);
struct Unk_e48c10_Self_70 {
    u64 _0[0x1448];
    u8 field_a240[0x8];
};
PKMN_OFFSET_ASSERT(Unk_e48c10_Self_70, field_a240, 0xa240);
struct Unk_24ba4f0_Data_0 {
    u64 _0[0x21];
    u8 field_108[0x8];
};
PKMN_OFFSET_ASSERT(Unk_24ba4f0_Data_0, field_108, 0x108);
struct Unk_e4bfc0_Self_0_m8_48 {
    virtual void vf0();
    virtual void vf1();
    virtual void vf2();
    virtual void vf3();
};
struct Unk_e4bfc0_Self_0;
struct Unk_e4bfc0_Self_0_m10_48 {
    virtual void vf0();
    virtual void vf1();
    virtual void vf2();
    virtual void vf3();
};
struct Unk_e4bfc0_Self_18;
struct Unk_e4bfc0_Self {
    Unk_e4bfc0_Self_0* field_0;
    Unk_e4bfc0_Self_0* field_8;
    u64 field_10;
    Unk_e4bfc0_Self_18* field_18;
};
PKMN_OFFSET_ASSERT(Unk_e4bfc0_Self, field_0, 0x0);
PKMN_OFFSET_ASSERT(Unk_e4bfc0_Self, field_8, 0x8);
PKMN_OFFSET_ASSERT(Unk_e4bfc0_Self, field_10, 0x10);
PKMN_OFFSET_ASSERT(Unk_e4bfc0_Self, field_18, 0x18);
struct Unk_e4bfc0_Self_18 {
    virtual void vf0();
    virtual void vf1();
    virtual void vf2();
    virtual void vf3(void*, u64, u64);
};
struct Unk_e4bfc0_Self_0_m8 {
    u64 _0[0x9];
    u64 field_48;
};
PKMN_OFFSET_ASSERT(Unk_e4bfc0_Self_0_m8, field_48, 0x48);
struct Unk_e4bfc0_Self_0_m10 {
    u64 _0[0x9];
    u64 field_48;
};
PKMN_OFFSET_ASSERT(Unk_e4bfc0_Self_0_m10, field_48, 0x48);
extern u64 Unk_27e0190;
void Unk_e48d00(u64, u32, bool);
f32 Unk_c59120(void*);
extern "C" void* memcpy(void*, const void*, unsigned long);
f32 Unk_794330(Unk_23a8100_Self*, const void*);
extern Unk_24ba4f0_Data_0* Unk_24ba4f0;

// 0x7100e46dd0
Unk_23f1e70::~Unk_23f1e70() {
    Unk_e46dd0_Self_2e8* p0 = field_2e8;
    if (p0 != nullptr) {
        reinterpret_cast<Unk_e46dd0_Self_2e8_48*>(&p0->field_48)->vf3();
        field_2e8 = nullptr;
    }
    Unk_e46dd0_Self_2e0* p1 = field_2e0;
    if (p1 != nullptr) {
        reinterpret_cast<Unk_e46dd0_Self_2e0_48*>(&p1->field_48)->vf3();
        field_2e0 = nullptr;
    }
    new (reinterpret_cast<u8*>(this) + 0x1d0) Unk_236d3d8;
    Unk_e46dd0_Self_1d8* p2 = field_1d8;
    if (p2 != nullptr) {
        Unk_5e2bc0(reinterpret_cast<Unk_239a418*>(p2), field_1d0);
        Unk_e46dd0_Self_1d8* p3 = field_1d8;
        field_1d8 = nullptr;
        if (p3 != nullptr) {
            reinterpret_cast<Unk_e46dd0_Self_1d8_48*>(&p3->field_48)->vf3();
        }
    } else {
        field_1d8 = nullptr;
    }
    u64 v0 = field_268;
    if (v0 != 0) {
        void* p4 = field_280;
        field_278 = 0;
        field_270 = 0;
        field_268 = 0;
        field_260 = 0;
        reinterpret_cast<void (*)(void*)>(v0)(p4);
    }
    u64 v1 = field_1e8;
    if (v1 != 0) {
        void* p5 = field_200;
        field_1f0 = 0;
        field_1f8 = 0;
        field_1e0 = 0;
        field_1e8 = 0;
        reinterpret_cast<void (*)(void*)>(v1)(p5);
    }
    Unk_e46dd0_Self_1d8* p6 = field_1d8;
    if (p6 != nullptr) {
        reinterpret_cast<Unk_e46dd0_Self_1d8_48*>(&p6->field_48)->vf3();
        field_1d8 = nullptr;
    }
    u64 v2 = field_158;
    if (v2 != 0) {
        void* p7 = field_170;
        field_160 = 0;
        field_168 = 0;
        field_150 = 0;
        field_158 = 0;
        reinterpret_cast<void (*)(void*)>(v2)(p7);
    }
    u64 v3 = field_d8;
    if (v3 != 0) {
        void* p8 = field_f0;
        field_e0 = 0;
        field_e8 = 0;
        field_d0 = 0;
        field_d8 = 0;
        reinterpret_cast<void (*)(void*)>(v3)(p8);
    }
    Unk_e46dd0_Self_c0* p9 = field_c0;
    if (p9 != nullptr) {
        reinterpret_cast<Unk_e46dd0_Self_c0_48*>(&p9->field_48)->vf3();
        field_c0 = nullptr;
    }
    Unk_e46dd0_Self_b8* p10 = field_b8;
    if (p10 != nullptr) {
        reinterpret_cast<Unk_e46dd0_Self_b8_48*>(&p10->field_48)->vf3();
        field_b8 = nullptr;
    }
    Unk_e46dd0_Self_b0* p11 = field_b0;
    if (p11 != nullptr) {
        reinterpret_cast<Unk_e46dd0_Self_b0_48*>(&p11->field_48)->vf3();
        field_b0 = nullptr;
    }
    Unk_e46dd0_Self_a0* p12 = field_a0;
    if (p12 != nullptr) {
        reinterpret_cast<Unk_e46dd0_Self_a0_48*>(&p12->field_48)->vf3();
        field_a0 = nullptr;
    }
    Unk_e46dd0_Self_98* p13 = field_98;
    if (p13 != nullptr) {
        reinterpret_cast<Unk_e46dd0_Self_98_48*>(&p13->field_48)->vf3();
        field_98 = nullptr;
    }
    Unk_e46dd0_Self_90* p14 = field_90;
    if (p14 != nullptr) {
        reinterpret_cast<Unk_e46dd0_Self_90_48*>(&p14->field_48)->vf3();
        field_90 = nullptr;
    }
    Unk_e46dd0_Self_88* p15 = field_88;
    if (p15 != nullptr) {
        reinterpret_cast<Unk_e46dd0_Self_88_48*>(&p15->field_48)->vf3();
        field_88 = nullptr;
    }
    new (reinterpret_cast<u8*>(this) + 0x58) Unk_23f1ed8;
    Unk_27e0190 = 0;
    if (field_70 != 0) {
        field_60->vf23();
    }
    reinterpret_cast<Unk_236d228*>(field_58)->~Unk_236d228();
}

// 0x7100e48c10
f32 Unk_e48c10(void* a0) {
    Unk_e48c10_Self* self = static_cast<Unk_e48c10_Self*>(a0);
    Unk_e48c10_Self_2178* p0 = self->field_2178;
    if (p0 != nullptr && p0->field_170 != 0) {
        bool v0 = self->field_5b;
        Unk_e48d00(reinterpret_cast<u64>(self), 0, v0);
    }
    Unk_e48c10_Self_2398* p1 = self->field_2398;
    if (p1 != nullptr && p1->field_170 != 0) {
        bool v1 = self->field_5b;
        Unk_e48d00(reinterpret_cast<u64>(self), 2, v1);
    }
    Unk_e48c10_Self_24a8* p2 = self->field_24a8;
    if (p2 != nullptr && p2->field_170 != 0) {
        bool v2 = self->field_5b;
        Unk_e48d00(reinterpret_cast<u64>(self), 3, v2);
    }
    Unk_e48c10_Self_70* p3 = self->field_70;
    f32 r0 = Unk_c59120(p3);
    Unk_e48c10_Self_70* p4 = self->field_70;
    void* p5 = p4->field_a240;
    void* p6 = self->field_d10;
    self->field_cfc = r0;
    memcpy(p6, static_cast<const void*>(p5), 0xa20);
    f32 v3 = self->field_280;
    if (!!(v3 > 0.0f)) {
        reinterpret_cast<u8*>(self)[0x2160] = 1;
    }
    reinterpret_cast<u8*>(self)[0x25e0] = 1;
    u64 v4 = self->field_cd8;
    if (v4 != 0) {
        Unk_24ba4f0_Data_0* p7 = Unk_24ba4f0;
        void* p8 = self->field_cc8;
        return Unk_794330(reinterpret_cast<Unk_23a8100_Self*>(p7->field_108),
                          static_cast<const void*>(p8));
    }
    return v3;
}

// 0x7100e4bfc0
void Unk_e4bfc0(void* a0) {
    Unk_e4bfc0_Self* self = static_cast<Unk_e4bfc0_Self*>(a0);
    Unk_e4bfc0_Self_0* p0 = self->field_0;
    if (p0 == nullptr) {
        return;
    }
    Unk_e4bfc0_Self_0* p1 = self->field_8;
    if (p1 != p0) {
        Unk_e4bfc0_Self_0* p2 = p1;
        do {
            Unk_e4bfc0_Self_0_m8* p3 =
                *reinterpret_cast<Unk_e4bfc0_Self_0_m8**>(reinterpret_cast<u8*>(p2) - 0x8);
            if (p3 != nullptr) {
                reinterpret_cast<Unk_e4bfc0_Self_0_m8_48*>(&p3->field_48)->vf3();
                *reinterpret_cast<Unk_e4bfc0_Self_0_m8**>(reinterpret_cast<u8*>(p2) - 0x8) =
                    nullptr;
            }
            Unk_e4bfc0_Self_0_m10* p4 =
                *reinterpret_cast<Unk_e4bfc0_Self_0_m10**>(reinterpret_cast<u8*>(p2) - 0x10);
            if (p4 != nullptr) {
                reinterpret_cast<Unk_e4bfc0_Self_0_m10_48*>(&p4->field_48)->vf3();
                *reinterpret_cast<Unk_e4bfc0_Self_0_m10**>(reinterpret_cast<u8*>(p2) - 0x10) =
                    nullptr;
            }
            if (*reinterpret_cast<u8*>(reinterpret_cast<u8*>(p2) - 0x90) != 0) {
                *reinterpret_cast<u8*>(reinterpret_cast<u8*>(p2) - 0x90) = 0;
            }
            if (*reinterpret_cast<u8*>(reinterpret_cast<u8*>(p2) - 0xe0) != 0) {
                *reinterpret_cast<u8*>(reinterpret_cast<u8*>(p2) - 0xe0) = 0;
            }
            if (*reinterpret_cast<u8*>(reinterpret_cast<u8*>(p2) - 0x190) != 0) {
                *reinterpret_cast<u8*>(reinterpret_cast<u8*>(p2) - 0x190) = 0;
            }
            if (*reinterpret_cast<u8*>(reinterpret_cast<u8*>(p2) - 0x1e0) != 0) {
                if (*reinterpret_cast<u8*>(reinterpret_cast<u8*>(p2) - 0x1d8) != 0) {
                    *reinterpret_cast<u8*>(reinterpret_cast<u8*>(p2) - 0x1d8) = 0;
                }
                *reinterpret_cast<u8*>(reinterpret_cast<u8*>(p2) - 0x1e0) = 0;
            }
            if (*reinterpret_cast<u8*>(reinterpret_cast<u8*>(p2) - 0x210) != 0) {
                *reinterpret_cast<u8*>(reinterpret_cast<u8*>(p2) - 0x210) = 0;
            }
            if (*reinterpret_cast<u8*>(reinterpret_cast<u8*>(p2) - 0x224) != 0) {
                *reinterpret_cast<u8*>(reinterpret_cast<u8*>(p2) - 0x224) = 0;
            }
            if (*reinterpret_cast<u8*>(reinterpret_cast<u8*>(p2) - 0x248) != 0) {
                *reinterpret_cast<u8*>(reinterpret_cast<u8*>(p2) - 0x248) = 0;
            }
            if (*reinterpret_cast<u8*>(reinterpret_cast<u8*>(p2) - 0x258) != 0) {
                *reinterpret_cast<u8*>(reinterpret_cast<u8*>(p2) - 0x258) = 0;
            }
            Unk_e4bfc0_Self_0* p5 =
                reinterpret_cast<Unk_e4bfc0_Self_0*>(reinterpret_cast<u8*>(p2) - 0x270);
            if (*reinterpret_cast<u8*>(reinterpret_cast<u8*>(p2) - 0x260) != 0) {
                *reinterpret_cast<u8*>(reinterpret_cast<u8*>(p2) - 0x260) = 0;
            }
            p2 = p5;
        } while (p0 != p2);
    }
    void* p6 = self->field_0;
    self->field_8 = p0;
    self->field_18->vf3(p6, self->field_10 - reinterpret_cast<u64>(p6), 0x10);
}
