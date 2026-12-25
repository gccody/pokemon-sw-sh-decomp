// Scope: common
// Lifted from the original's instructions by tools/liftgen.py: placeholder
// types and names. Rename and move once the owning classes are known.
#include <types.h>
#include <new>
#include "unsorted/Unk_12f5400.h"

struct Unk_239a418;
struct Unk_12f4f80_Self_58;
struct Unk_12f4f80_Self_68;
struct Unk_12f4f80_Self_78;
struct Unk_12f4f80_Self_80;
struct Unk_12f4f80_Self_88;
struct Unk_12f4f80_Self_90;
struct Unk_12f4f80_Self_98;
struct Unk_12f4f80_Self_a0;
struct Unk_12f4f80_Self_a8;
struct Unk_12f4f80_Self_b0;
struct Unk_12f4f80_Self_b8;
struct Unk_12f4f80_Self_168;
struct Unk_12f4f80_Self_270;
struct Unk_12f4f80_Self_288;
struct Unk_12f4f80_Self {
    u64 _0[0xb];
    Unk_12f4f80_Self_58* field_58;
    u8 _60[0x8];
    Unk_12f4f80_Self_68* field_68;
    u8 _70[0x8];
    Unk_12f4f80_Self_78* field_78;
    Unk_12f4f80_Self_80* field_80;
    Unk_12f4f80_Self_88* field_88;
    Unk_12f4f80_Self_90* field_90;
    Unk_12f4f80_Self_98* field_98;
    Unk_12f4f80_Self_a0* field_a0;
    Unk_12f4f80_Self_a8* field_a8;
    Unk_12f4f80_Self_b0* field_b0;
    Unk_12f4f80_Self_b8* field_b8;
    u8 _c0[0x8];
    u8 field_c8[0x30];
    u8 field_f8[0x30];
    u8 field_128[0x38];
    u8 field_160[0x8];
    Unk_12f4f80_Self_168* field_168;
    u64 field_170;
    u64 field_178;
    u64 field_180;
    u64 field_188;
    u8 field_190[0x60];
    u64 field_1f0;
    u64 field_1f8;
    u64 field_200;
    u64 field_208;
    u8 field_210[0x60];
    Unk_12f4f80_Self_270* field_270;
    u8 _278[0x8];
    u8 field_280[0x8];
    Unk_12f4f80_Self_288* field_288;
    u64 field_290;
    u64 field_298;
    u64 field_2a0;
    u64 field_2a8;
    u8 field_2b0[0x60];
    u64 field_310;
    u64 field_318;
    u64 field_320;
    u64 field_328;
    u8 field_330[0x8];
};
PKMN_OFFSET_ASSERT(Unk_12f4f80_Self, field_58, 0x58);
PKMN_OFFSET_ASSERT(Unk_12f4f80_Self, field_68, 0x68);
PKMN_OFFSET_ASSERT(Unk_12f4f80_Self, field_78, 0x78);
PKMN_OFFSET_ASSERT(Unk_12f4f80_Self, field_80, 0x80);
PKMN_OFFSET_ASSERT(Unk_12f4f80_Self, field_88, 0x88);
PKMN_OFFSET_ASSERT(Unk_12f4f80_Self, field_90, 0x90);
PKMN_OFFSET_ASSERT(Unk_12f4f80_Self, field_98, 0x98);
PKMN_OFFSET_ASSERT(Unk_12f4f80_Self, field_a0, 0xa0);
PKMN_OFFSET_ASSERT(Unk_12f4f80_Self, field_a8, 0xa8);
PKMN_OFFSET_ASSERT(Unk_12f4f80_Self, field_b0, 0xb0);
PKMN_OFFSET_ASSERT(Unk_12f4f80_Self, field_b8, 0xb8);
PKMN_OFFSET_ASSERT(Unk_12f4f80_Self, field_c8, 0xc8);
PKMN_OFFSET_ASSERT(Unk_12f4f80_Self, field_f8, 0xf8);
PKMN_OFFSET_ASSERT(Unk_12f4f80_Self, field_128, 0x128);
PKMN_OFFSET_ASSERT(Unk_12f4f80_Self, field_160, 0x160);
PKMN_OFFSET_ASSERT(Unk_12f4f80_Self, field_168, 0x168);
PKMN_OFFSET_ASSERT(Unk_12f4f80_Self, field_170, 0x170);
PKMN_OFFSET_ASSERT(Unk_12f4f80_Self, field_178, 0x178);
PKMN_OFFSET_ASSERT(Unk_12f4f80_Self, field_180, 0x180);
PKMN_OFFSET_ASSERT(Unk_12f4f80_Self, field_188, 0x188);
PKMN_OFFSET_ASSERT(Unk_12f4f80_Self, field_190, 0x190);
PKMN_OFFSET_ASSERT(Unk_12f4f80_Self, field_1f0, 0x1f0);
PKMN_OFFSET_ASSERT(Unk_12f4f80_Self, field_1f8, 0x1f8);
PKMN_OFFSET_ASSERT(Unk_12f4f80_Self, field_200, 0x200);
PKMN_OFFSET_ASSERT(Unk_12f4f80_Self, field_208, 0x208);
PKMN_OFFSET_ASSERT(Unk_12f4f80_Self, field_210, 0x210);
PKMN_OFFSET_ASSERT(Unk_12f4f80_Self, field_270, 0x270);
PKMN_OFFSET_ASSERT(Unk_12f4f80_Self, field_280, 0x280);
PKMN_OFFSET_ASSERT(Unk_12f4f80_Self, field_288, 0x288);
PKMN_OFFSET_ASSERT(Unk_12f4f80_Self, field_290, 0x290);
PKMN_OFFSET_ASSERT(Unk_12f4f80_Self, field_298, 0x298);
PKMN_OFFSET_ASSERT(Unk_12f4f80_Self, field_2a0, 0x2a0);
PKMN_OFFSET_ASSERT(Unk_12f4f80_Self, field_2a8, 0x2a8);
PKMN_OFFSET_ASSERT(Unk_12f4f80_Self, field_2b0, 0x2b0);
PKMN_OFFSET_ASSERT(Unk_12f4f80_Self, field_310, 0x310);
PKMN_OFFSET_ASSERT(Unk_12f4f80_Self, field_318, 0x318);
PKMN_OFFSET_ASSERT(Unk_12f4f80_Self, field_320, 0x320);
PKMN_OFFSET_ASSERT(Unk_12f4f80_Self, field_328, 0x328);
PKMN_OFFSET_ASSERT(Unk_12f4f80_Self, field_330, 0x330);
struct Unk_12f4f80_Self_288_48 {
    virtual void vf0();
    virtual void vf1();
    virtual void vf2();
    virtual void vf3();
};
struct Unk_12f4f80_Self_270_48 {
    virtual void vf0();
    virtual void vf1();
    virtual void vf2();
    virtual void vf3();
};
struct Unk_12f4f80_Self_168_48 {
    virtual void vf0();
    virtual void vf1();
    virtual void vf2();
    virtual void vf3();
};
struct Unk_12f4f80_Self_b8_48 {
    virtual void vf0();
    virtual void vf1();
    virtual void vf2();
    virtual void vf3();
};
struct Unk_12f4f80_Self_b0_48 {
    virtual void vf0();
    virtual void vf1();
    virtual void vf2();
    virtual void vf3();
};
struct Unk_12f4f80_Self_a8_48 {
    virtual void vf0();
    virtual void vf1();
    virtual void vf2();
    virtual void vf3();
};
struct Unk_12f4f80_Self_a0_48 {
    virtual void vf0();
    virtual void vf1();
    virtual void vf2();
    virtual void vf3();
};
struct Unk_12f4f80_Self_98_48 {
    virtual void vf0();
    virtual void vf1();
    virtual void vf2();
    virtual void vf3();
};
struct Unk_12f4f80_Self_90_48 {
    virtual void vf0();
    virtual void vf1();
    virtual void vf2();
    virtual void vf3();
};
struct Unk_12f4f80_Self_88_48 {
    virtual void vf0();
    virtual void vf1();
    virtual void vf2();
    virtual void vf3();
};
struct Unk_12f4f80_Self_80_48 {
    virtual void vf0();
    virtual void vf1();
    virtual void vf2();
    virtual void vf3();
};
struct Unk_12f4f80_Self_78_48 {
    virtual void vf0();
    virtual void vf1();
    virtual void vf2();
    virtual void vf3();
};
struct Unk_12f4f80_Self_68_48 {
    virtual void vf0();
    virtual void vf1();
    virtual void vf2();
    virtual void vf3();
};
struct Unk_12f4f80_Self_58_48 {
    virtual void vf0();
    virtual void vf1();
    virtual void vf2();
    virtual u64 vf3();
};
struct Unk_12f4f80_Self_288 {
    u64 _0[0x9];
    u64 field_48;
};
PKMN_OFFSET_ASSERT(Unk_12f4f80_Self_288, field_48, 0x48);
struct Unk_12f4f80_Self_270 {
    u64 _0[0x9];
    u64 field_48;
};
PKMN_OFFSET_ASSERT(Unk_12f4f80_Self_270, field_48, 0x48);
struct Unk_12f4f80_Self_168 {
    u64 _0[0x9];
    u64 field_48;
};
PKMN_OFFSET_ASSERT(Unk_12f4f80_Self_168, field_48, 0x48);
struct Unk_12f4f80_Self_b8 {
    u64 _0[0x9];
    u64 field_48;
};
PKMN_OFFSET_ASSERT(Unk_12f4f80_Self_b8, field_48, 0x48);
struct Unk_12f4f80_Self_b0 {
    u64 _0[0x9];
    u64 field_48;
};
PKMN_OFFSET_ASSERT(Unk_12f4f80_Self_b0, field_48, 0x48);
struct Unk_12f4f80_Self_a8 {
    u64 _0[0x9];
    u64 field_48;
};
PKMN_OFFSET_ASSERT(Unk_12f4f80_Self_a8, field_48, 0x48);
struct Unk_12f4f80_Self_a0 {
    u64 _0[0x9];
    u64 field_48;
};
PKMN_OFFSET_ASSERT(Unk_12f4f80_Self_a0, field_48, 0x48);
struct Unk_12f4f80_Self_98 {
    u64 _0[0x9];
    u64 field_48;
};
PKMN_OFFSET_ASSERT(Unk_12f4f80_Self_98, field_48, 0x48);
struct Unk_12f4f80_Self_90 {
    u64 _0[0x9];
    u64 field_48;
};
PKMN_OFFSET_ASSERT(Unk_12f4f80_Self_90, field_48, 0x48);
struct Unk_12f4f80_Self_88 {
    u64 _0[0x9];
    u64 field_48;
};
PKMN_OFFSET_ASSERT(Unk_12f4f80_Self_88, field_48, 0x48);
struct Unk_12f4f80_Self_80 {
    u64 _0[0x9];
    u64 field_48;
};
PKMN_OFFSET_ASSERT(Unk_12f4f80_Self_80, field_48, 0x48);
struct Unk_12f4f80_Self_78 {
    u64 _0[0x9];
    u64 field_48;
};
PKMN_OFFSET_ASSERT(Unk_12f4f80_Self_78, field_48, 0x48);
struct Unk_12f4f80_Self_68 {
    u64 _0[0x9];
    u64 field_48;
};
PKMN_OFFSET_ASSERT(Unk_12f4f80_Self_68, field_48, 0x48);
struct Unk_12f4f80_Self_58 {
    u64 _0[0x9];
    u64 field_48;
};
PKMN_OFFSET_ASSERT(Unk_12f4f80_Self_58, field_48, 0x48);
struct Unk_242ead8_0 {
    virtual ~Unk_242ead8_0();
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
    u8 _8[0x40];
};
struct Unk_242ead8_48 {
    virtual void vf48_0();
    virtual void vf48_1();
    virtual void vf48_2();
    virtual void vf48_3();
    virtual void vf48_4();
    virtual void vf48_5();
    virtual void vf48_6();
    virtual void vf48_7();
    virtual void vf48_8();
    virtual void vf48_9();
    virtual void vf48_10();
    virtual void vf48_11();
};
struct Unk_242ead8_50 {
    virtual void vf50_0();
    virtual void vf50_1();
    virtual void vf50_2();
};
struct Unk_242ead8 : Unk_242ead8_0, Unk_242ead8_48, Unk_242ead8_50 {
    ~Unk_242ead8();
    Unk_242ead8() {}
};
struct Unk_23c1b18_0 {
    virtual ~Unk_23c1b18_0();
    virtual void vf2();
    virtual void vf3();
    virtual void vf4();
    virtual void vf5();
    u8 _8[0x40];
};
struct Unk_23c1b18_48 {
    virtual void vf48_0();
    virtual void vf48_1();
    virtual void vf48_2();
    virtual void vf48_3();
    virtual void vf48_4();
    virtual void vf48_5();
    virtual void vf48_6();
    virtual void vf48_7();
    virtual void vf48_8();
    virtual void vf48_9();
    virtual void vf48_10();
    virtual void vf48_11();
};
struct Unk_23c1b18_50 {
    virtual void vf50_0();
    virtual void vf50_1();
    virtual void vf50_2();
};
struct Unk_23c1b18 : Unk_23c1b18_0, Unk_23c1b18_48, Unk_23c1b18_50 {
    ~Unk_23c1b18();
    Unk_23c1b18() {}
};
struct Unk_2399bf0_0 {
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
    u8 _8[0x40];
};
struct Unk_2399bf0_48 {
    virtual void vf48_0();
    virtual void vf48_1();
    virtual void vf48_2();
    virtual void vf48_3();
    virtual void vf48_4();
    virtual void vf48_5();
    virtual void vf48_6();
    virtual void vf48_7();
    virtual void vf48_8();
    virtual void vf48_9();
    virtual void vf48_10();
    virtual void vf48_11();
};
struct Unk_2399bf0_50 {
    virtual void vf50_0();
    virtual void vf50_1();
    virtual void vf50_2();
};
struct Unk_2399bf0 : Unk_2399bf0_0, Unk_2399bf0_48, Unk_2399bf0_50 {
    void vf0();
    Unk_2399bf0() {}
};
struct Unk_236d3d8 {
    virtual void vf0();
    virtual void vf1();
    Unk_236d3d8() {}
};
void Unk_5e2bc0(Unk_239a418*, void*);
void Unk_629ef0(void*);

// 0x71012f4f80
u64 Unk_12f4f80(void* a0) {
    Unk_12f4f80_Self* self = static_cast<Unk_12f4f80_Self*>(a0);
    new (self) Unk_242ead8;
    new (reinterpret_cast<u8*>(self) + 0x280) Unk_236d3d8;
    Unk_12f4f80_Self_288* p0 = self->field_288;
    if (p0 != nullptr) {
        Unk_5e2bc0(reinterpret_cast<Unk_239a418*>(p0), self->field_280);
        Unk_12f4f80_Self_288* p1 = self->field_288;
        self->field_288 = nullptr;
        if (p1 != nullptr) {
            reinterpret_cast<Unk_12f4f80_Self_288_48*>(&p1->field_48)->vf3();
        }
    } else {
        self->field_288 = nullptr;
    }
    u64 v0 = self->field_318;
    if (v0 != 0) {
        void* p2 = self->field_330;
        self->field_328 = 0;
        self->field_320 = 0;
        self->field_318 = 0;
        self->field_310 = 0;
        reinterpret_cast<void (*)(void*)>(v0)(p2);
    }
    u64 v1 = self->field_298;
    if (v1 != 0) {
        void* p3 = self->field_2b0;
        self->field_2a8 = 0;
        self->field_2a0 = 0;
        self->field_298 = 0;
        self->field_290 = 0;
        reinterpret_cast<void (*)(void*)>(v1)(p3);
    }
    Unk_12f4f80_Self_288* p4 = self->field_288;
    if (p4 != nullptr) {
        reinterpret_cast<Unk_12f4f80_Self_288_48*>(&p4->field_48)->vf3();
        self->field_288 = nullptr;
    }
    Unk_12f4f80_Self_270* p5 = self->field_270;
    if (p5 != nullptr) {
        reinterpret_cast<Unk_12f4f80_Self_270_48*>(&p5->field_48)->vf3();
        self->field_270 = nullptr;
    }
    Unk_12f4f80_Self_168* p6 = self->field_168;
    new (reinterpret_cast<u8*>(self) + 0x160) Unk_236d3d8;
    if (p6 != nullptr) {
        Unk_5e2bc0(reinterpret_cast<Unk_239a418*>(p6), self->field_160);
        Unk_12f4f80_Self_168* p7 = self->field_168;
        self->field_168 = nullptr;
        if (p7 != nullptr) {
            reinterpret_cast<Unk_12f4f80_Self_168_48*>(&p7->field_48)->vf3();
        }
    } else {
        self->field_168 = nullptr;
    }
    u64 v2 = self->field_1f8;
    if (v2 != 0) {
        void* p8 = self->field_210;
        self->field_208 = 0;
        self->field_1f0 = 0;
        self->field_1f8 = 0;
        self->field_200 = 0;
        reinterpret_cast<void (*)(void*)>(v2)(p8);
    }
    u64 v3 = self->field_178;
    if (v3 != 0) {
        void* p9 = self->field_190;
        self->field_180 = 0;
        self->field_188 = 0;
        self->field_170 = 0;
        self->field_178 = 0;
        reinterpret_cast<void (*)(void*)>(v3)(p9);
    }
    Unk_12f4f80_Self_168* p10 = self->field_168;
    if (p10 != nullptr) {
        reinterpret_cast<Unk_12f4f80_Self_168_48*>(&p10->field_48)->vf3();
        self->field_168 = nullptr;
    }
    Unk_12f5400_Destroy(self->field_128);
    Unk_629ef0(self->field_f8);
    Unk_629ef0(self->field_c8);
    Unk_12f4f80_Self_b8* p11 = self->field_b8;
    if (p11 != nullptr) {
        reinterpret_cast<Unk_12f4f80_Self_b8_48*>(&p11->field_48)->vf3();
        self->field_b8 = nullptr;
    }
    Unk_12f4f80_Self_b0* p12 = self->field_b0;
    if (p12 != nullptr) {
        reinterpret_cast<Unk_12f4f80_Self_b0_48*>(&p12->field_48)->vf3();
        self->field_b0 = nullptr;
    }
    Unk_12f4f80_Self_a8* p13 = self->field_a8;
    if (p13 != nullptr) {
        reinterpret_cast<Unk_12f4f80_Self_a8_48*>(&p13->field_48)->vf3();
        self->field_a8 = nullptr;
    }
    Unk_12f4f80_Self_a0* p14 = self->field_a0;
    if (p14 != nullptr) {
        reinterpret_cast<Unk_12f4f80_Self_a0_48*>(&p14->field_48)->vf3();
        self->field_a0 = nullptr;
    }
    Unk_12f4f80_Self_98* p15 = self->field_98;
    if (p15 != nullptr) {
        reinterpret_cast<Unk_12f4f80_Self_98_48*>(&p15->field_48)->vf3();
        self->field_98 = nullptr;
    }
    Unk_12f4f80_Self_90* p16 = self->field_90;
    if (p16 != nullptr) {
        reinterpret_cast<Unk_12f4f80_Self_90_48*>(&p16->field_48)->vf3();
        self->field_90 = nullptr;
    }
    Unk_12f4f80_Self_88* p17 = self->field_88;
    if (p17 != nullptr) {
        reinterpret_cast<Unk_12f4f80_Self_88_48*>(&p17->field_48)->vf3();
        self->field_88 = nullptr;
    }
    Unk_12f4f80_Self_80* p18 = self->field_80;
    if (p18 != nullptr) {
        reinterpret_cast<Unk_12f4f80_Self_80_48*>(&p18->field_48)->vf3();
        self->field_80 = nullptr;
    }
    Unk_12f4f80_Self_78* p19 = self->field_78;
    if (p19 != nullptr) {
        reinterpret_cast<Unk_12f4f80_Self_78_48*>(&p19->field_48)->vf3();
        self->field_78 = nullptr;
    }
    new (self) Unk_2399bf0;
    Unk_12f4f80_Self_68* p20 = self->field_68;
    if (p20 != nullptr) {
        reinterpret_cast<Unk_12f4f80_Self_68_48*>(&p20->field_48)->vf3();
        self->field_68 = nullptr;
    }
    new (self) Unk_23c1b18;
    Unk_12f4f80_Self_58* p21 = self->field_58;
    if (p21 == nullptr) {
        return 0;
    }
    u64 r0 = reinterpret_cast<Unk_12f4f80_Self_58_48*>(&p21->field_48)->vf3();
    self->field_58 = nullptr;
    return r0;
}
