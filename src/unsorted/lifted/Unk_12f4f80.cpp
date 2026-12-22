// Scope: common
// Lifted from the original's instructions by tools/liftgen.py: placeholder
// types and names. Rename and move once the owning classes are known.
#include <types.h>
#include <new>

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
    u8 _0[0x58];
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
    u8 _0[0x48];
    u64 field_48;
};
PKMN_OFFSET_ASSERT(Unk_12f4f80_Self_288, field_48, 0x48);
struct Unk_12f4f80_Self_270 {
    u8 _0[0x48];
    u64 field_48;
};
PKMN_OFFSET_ASSERT(Unk_12f4f80_Self_270, field_48, 0x48);
struct Unk_12f4f80_Self_168 {
    u8 _0[0x48];
    u64 field_48;
};
PKMN_OFFSET_ASSERT(Unk_12f4f80_Self_168, field_48, 0x48);
struct Unk_12f4f80_Self_b8 {
    u8 _0[0x48];
    u64 field_48;
};
PKMN_OFFSET_ASSERT(Unk_12f4f80_Self_b8, field_48, 0x48);
struct Unk_12f4f80_Self_b0 {
    u8 _0[0x48];
    u64 field_48;
};
PKMN_OFFSET_ASSERT(Unk_12f4f80_Self_b0, field_48, 0x48);
struct Unk_12f4f80_Self_a8 {
    u8 _0[0x48];
    u64 field_48;
};
PKMN_OFFSET_ASSERT(Unk_12f4f80_Self_a8, field_48, 0x48);
struct Unk_12f4f80_Self_a0 {
    u8 _0[0x48];
    u64 field_48;
};
PKMN_OFFSET_ASSERT(Unk_12f4f80_Self_a0, field_48, 0x48);
struct Unk_12f4f80_Self_98 {
    u8 _0[0x48];
    u64 field_48;
};
PKMN_OFFSET_ASSERT(Unk_12f4f80_Self_98, field_48, 0x48);
struct Unk_12f4f80_Self_90 {
    u8 _0[0x48];
    u64 field_48;
};
PKMN_OFFSET_ASSERT(Unk_12f4f80_Self_90, field_48, 0x48);
struct Unk_12f4f80_Self_88 {
    u8 _0[0x48];
    u64 field_48;
};
PKMN_OFFSET_ASSERT(Unk_12f4f80_Self_88, field_48, 0x48);
struct Unk_12f4f80_Self_80 {
    u8 _0[0x48];
    u64 field_48;
};
PKMN_OFFSET_ASSERT(Unk_12f4f80_Self_80, field_48, 0x48);
struct Unk_12f4f80_Self_78 {
    u8 _0[0x48];
    u64 field_48;
};
PKMN_OFFSET_ASSERT(Unk_12f4f80_Self_78, field_48, 0x48);
struct Unk_12f4f80_Self_68 {
    u8 _0[0x48];
    u64 field_48;
};
PKMN_OFFSET_ASSERT(Unk_12f4f80_Self_68, field_48, 0x48);
struct Unk_12f4f80_Self_58 {
    u8 _0[0x48];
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
struct Unk_12f7cf0_Self_68;
struct Unk_12f7cf0_Self_170;
struct Unk_12f7cf0_Self_188;
struct Unk_12f7cf0_Self_290;
struct Unk_242ecc0_0 {
    virtual ~Unk_242ecc0_0() {}
    virtual void vf2();
    virtual void vf3();
    virtual void vf4();
    u8 _8[0x40];
};
struct Unk_242ecc0_48 {
    virtual ~Unk_242ecc0_48() {}
    virtual void vf48_2();
    virtual void vf48_3();
};
struct Unk_242ecc0 : Unk_242ecc0_0, Unk_242ecc0_48 {
    ~Unk_242ecc0();
    static void operator delete(void*) {}
    u8 _50[0x10];
    u8 field_60[0x8];
    Unk_12f7cf0_Self_68* field_68;
    u64 field_70;
    u64 field_78;
    u64 field_80;
    u64 field_88;
    u8 field_90[0x60];
    u64 field_f0;
    u64 field_f8;
    u64 field_100;
    u64 field_108;
    u8 field_110[0x60];
    Unk_12f7cf0_Self_170* field_170;
    u8 _178[0x8];
    u8 field_180[0x8];
    Unk_12f7cf0_Self_188* field_188;
    u64 field_190;
    u64 field_198;
    u64 field_1a0;
    u64 field_1a8;
    u8 field_1b0[0x60];
    u64 field_210;
    u64 field_218;
    u64 field_220;
    u64 field_228;
    u8 field_230[0x60];
    Unk_12f7cf0_Self_290* field_290;
    u8 _298[0x8];
    u8 field_2a0[0x8];
};
PKMN_OFFSET_ASSERT(Unk_242ecc0, field_60, 0x60);
PKMN_OFFSET_ASSERT(Unk_242ecc0, field_68, 0x68);
PKMN_OFFSET_ASSERT(Unk_242ecc0, field_70, 0x70);
PKMN_OFFSET_ASSERT(Unk_242ecc0, field_78, 0x78);
PKMN_OFFSET_ASSERT(Unk_242ecc0, field_80, 0x80);
PKMN_OFFSET_ASSERT(Unk_242ecc0, field_88, 0x88);
PKMN_OFFSET_ASSERT(Unk_242ecc0, field_90, 0x90);
PKMN_OFFSET_ASSERT(Unk_242ecc0, field_f0, 0xf0);
PKMN_OFFSET_ASSERT(Unk_242ecc0, field_f8, 0xf8);
PKMN_OFFSET_ASSERT(Unk_242ecc0, field_100, 0x100);
PKMN_OFFSET_ASSERT(Unk_242ecc0, field_108, 0x108);
PKMN_OFFSET_ASSERT(Unk_242ecc0, field_110, 0x110);
PKMN_OFFSET_ASSERT(Unk_242ecc0, field_170, 0x170);
PKMN_OFFSET_ASSERT(Unk_242ecc0, field_180, 0x180);
PKMN_OFFSET_ASSERT(Unk_242ecc0, field_188, 0x188);
PKMN_OFFSET_ASSERT(Unk_242ecc0, field_190, 0x190);
PKMN_OFFSET_ASSERT(Unk_242ecc0, field_198, 0x198);
PKMN_OFFSET_ASSERT(Unk_242ecc0, field_1a0, 0x1a0);
PKMN_OFFSET_ASSERT(Unk_242ecc0, field_1a8, 0x1a8);
PKMN_OFFSET_ASSERT(Unk_242ecc0, field_1b0, 0x1b0);
PKMN_OFFSET_ASSERT(Unk_242ecc0, field_210, 0x210);
PKMN_OFFSET_ASSERT(Unk_242ecc0, field_218, 0x218);
PKMN_OFFSET_ASSERT(Unk_242ecc0, field_220, 0x220);
PKMN_OFFSET_ASSERT(Unk_242ecc0, field_228, 0x228);
PKMN_OFFSET_ASSERT(Unk_242ecc0, field_230, 0x230);
PKMN_OFFSET_ASSERT(Unk_242ecc0, field_290, 0x290);
PKMN_OFFSET_ASSERT(Unk_242ecc0, field_2a0, 0x2a0);
struct Unk_12f7cf0_Self_290_48 {
    virtual void vf0();
    virtual void vf1();
    virtual void vf2();
    virtual void vf3();
};
struct Unk_12f7cf0_Self_188_48 {
    virtual void vf0();
    virtual void vf1();
    virtual void vf2();
    virtual void vf3();
};
struct Unk_12f7cf0_Self_170_48 {
    virtual void vf0();
    virtual void vf1();
    virtual void vf2();
    virtual void vf3();
};
struct Unk_12f7cf0_Self_68_48 {
    virtual void vf0();
    virtual void vf1();
    virtual void vf2();
    virtual u64 vf3();
};
struct Unk_12f7cf0_Self_290 {
    u8 _0[0x48];
    u64 field_48;
};
PKMN_OFFSET_ASSERT(Unk_12f7cf0_Self_290, field_48, 0x48);
struct Unk_12f7cf0_Self_188 {
    u8 _0[0x48];
    u64 field_48;
};
PKMN_OFFSET_ASSERT(Unk_12f7cf0_Self_188, field_48, 0x48);
struct Unk_12f7cf0_Self_170 {
    u8 _0[0x48];
    u64 field_48;
};
PKMN_OFFSET_ASSERT(Unk_12f7cf0_Self_170, field_48, 0x48);
struct Unk_12f7cf0_Self_68 {
    u8 _0[0x48];
    u64 field_48;
};
PKMN_OFFSET_ASSERT(Unk_12f7cf0_Self_68, field_48, 0x48);
void Unk_5e2bc0(Unk_239a418*, void*);
void Unk_12f5400(void*);
void Unk_629ef0(void*);
void Unk_12f7e80(void*);

// 0x71012f4f80
Unk_12f4f80_Self_58* Unk_12f4f80(void* a0) {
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
        self->field_328 = 0;
        self->field_320 = 0;
        self->field_318 = 0;
        self->field_310 = 0;
        reinterpret_cast<void (*)(void*)>(v0)(self->field_330);
    }
    u64 v1 = self->field_298;
    if (v1 != 0) {
        self->field_2a8 = 0;
        self->field_2a0 = 0;
        self->field_298 = 0;
        self->field_290 = 0;
        reinterpret_cast<void (*)(void*)>(v1)(self->field_2b0);
    }
    Unk_12f4f80_Self_288* p2 = self->field_288;
    if (p2 != nullptr) {
        reinterpret_cast<Unk_12f4f80_Self_288_48*>(&p2->field_48)->vf3();
        self->field_288 = nullptr;
    }
    Unk_12f4f80_Self_270* p3 = self->field_270;
    if (p3 != nullptr) {
        reinterpret_cast<Unk_12f4f80_Self_270_48*>(&p3->field_48)->vf3();
        self->field_270 = nullptr;
    }
    Unk_12f4f80_Self_168* p4 = self->field_168;
    new (reinterpret_cast<u8*>(self) + 0x160) Unk_236d3d8;
    if (p4 != nullptr) {
        Unk_5e2bc0(reinterpret_cast<Unk_239a418*>(p4), self->field_160);
        Unk_12f4f80_Self_168* p5 = self->field_168;
        self->field_168 = nullptr;
        if (p5 != nullptr) {
            reinterpret_cast<Unk_12f4f80_Self_168_48*>(&p5->field_48)->vf3();
        }
    } else {
        self->field_168 = nullptr;
    }
    u64 v2 = self->field_1f8;
    if (v2 != 0) {
        self->field_208 = 0;
        self->field_1f0 = 0;
        self->field_1f8 = 0;
        self->field_200 = 0;
        reinterpret_cast<void (*)(void*)>(v2)(self->field_210);
    }
    u64 v3 = self->field_178;
    if (v3 != 0) {
        self->field_180 = 0;
        self->field_188 = 0;
        self->field_170 = 0;
        self->field_178 = 0;
        reinterpret_cast<void (*)(void*)>(v3)(self->field_190);
    }
    Unk_12f4f80_Self_168* p6 = self->field_168;
    if (p6 != nullptr) {
        reinterpret_cast<Unk_12f4f80_Self_168_48*>(&p6->field_48)->vf3();
        self->field_168 = nullptr;
    }
    Unk_12f5400(self->field_128);
    Unk_629ef0(self->field_f8);
    Unk_629ef0(self->field_c8);
    Unk_12f4f80_Self_b8* p7 = self->field_b8;
    if (p7 != nullptr) {
        reinterpret_cast<Unk_12f4f80_Self_b8_48*>(&p7->field_48)->vf3();
        self->field_b8 = nullptr;
    }
    Unk_12f4f80_Self_b0* p8 = self->field_b0;
    if (p8 != nullptr) {
        reinterpret_cast<Unk_12f4f80_Self_b0_48*>(&p8->field_48)->vf3();
        self->field_b0 = nullptr;
    }
    Unk_12f4f80_Self_a8* p9 = self->field_a8;
    if (p9 != nullptr) {
        reinterpret_cast<Unk_12f4f80_Self_a8_48*>(&p9->field_48)->vf3();
        self->field_a8 = nullptr;
    }
    Unk_12f4f80_Self_a0* p10 = self->field_a0;
    if (p10 != nullptr) {
        reinterpret_cast<Unk_12f4f80_Self_a0_48*>(&p10->field_48)->vf3();
        self->field_a0 = nullptr;
    }
    Unk_12f4f80_Self_98* p11 = self->field_98;
    if (p11 != nullptr) {
        reinterpret_cast<Unk_12f4f80_Self_98_48*>(&p11->field_48)->vf3();
        self->field_98 = nullptr;
    }
    Unk_12f4f80_Self_90* p12 = self->field_90;
    if (p12 != nullptr) {
        reinterpret_cast<Unk_12f4f80_Self_90_48*>(&p12->field_48)->vf3();
        self->field_90 = nullptr;
    }
    Unk_12f4f80_Self_88* p13 = self->field_88;
    if (p13 != nullptr) {
        reinterpret_cast<Unk_12f4f80_Self_88_48*>(&p13->field_48)->vf3();
        self->field_88 = nullptr;
    }
    Unk_12f4f80_Self_80* p14 = self->field_80;
    if (p14 != nullptr) {
        reinterpret_cast<Unk_12f4f80_Self_80_48*>(&p14->field_48)->vf3();
        self->field_80 = nullptr;
    }
    Unk_12f4f80_Self_78* p15 = self->field_78;
    if (p15 != nullptr) {
        reinterpret_cast<Unk_12f4f80_Self_78_48*>(&p15->field_48)->vf3();
        self->field_78 = nullptr;
    }
    Unk_12f4f80_Self_68* p16 = self->field_68;
    new (self) Unk_2399bf0;
    if (p16 != nullptr) {
        reinterpret_cast<Unk_12f4f80_Self_68_48*>(&p16->field_48)->vf3();
        self->field_68 = nullptr;
    }
    Unk_12f4f80_Self_58* p17 = self->field_58;
    new (self) Unk_23c1b18;
    if (p17 != nullptr) {
        u64 r0 = reinterpret_cast<Unk_12f4f80_Self_58_48*>(&p17->field_48)->vf3();
        self->field_58 = nullptr;
        return reinterpret_cast<Unk_12f4f80_Self_58*>(r0);
    }
    return p17;
}

// 0x71012f7cf0
Unk_242ecc0::~Unk_242ecc0() {
    Unk_12f7e80(field_2a0);
    Unk_12f7cf0_Self_290* p0 = field_290;
    if (p0 != nullptr) {
        reinterpret_cast<Unk_12f7cf0_Self_290_48*>(&p0->field_48)->vf3();
        field_290 = nullptr;
    }
    Unk_12f7cf0_Self_188* p1 = field_188;
    new (reinterpret_cast<u8*>(this) + 0x180) Unk_236d3d8;
    if (p1 != nullptr) {
        Unk_5e2bc0(reinterpret_cast<Unk_239a418*>(p1), field_180);
        Unk_12f7cf0_Self_188* p2 = field_188;
        field_188 = nullptr;
        if (p2 != nullptr) {
            reinterpret_cast<Unk_12f7cf0_Self_188_48*>(&p2->field_48)->vf3();
        }
    } else {
        field_188 = nullptr;
    }
    u64 v0 = field_218;
    if (v0 != 0) {
        field_228 = 0;
        field_220 = 0;
        field_218 = 0;
        field_210 = 0;
        reinterpret_cast<void (*)(void*)>(v0)(field_230);
    }
    u64 v1 = field_198;
    if (v1 != 0) {
        field_1a0 = 0;
        field_1a8 = 0;
        field_190 = 0;
        field_198 = 0;
        reinterpret_cast<void (*)(void*)>(v1)(field_1b0);
    }
    Unk_12f7cf0_Self_188* p3 = field_188;
    if (p3 != nullptr) {
        reinterpret_cast<Unk_12f7cf0_Self_188_48*>(&p3->field_48)->vf3();
        field_188 = nullptr;
    }
    Unk_12f7cf0_Self_170* p4 = field_170;
    if (p4 != nullptr) {
        reinterpret_cast<Unk_12f7cf0_Self_170_48*>(&p4->field_48)->vf3();
        field_170 = nullptr;
    }
    new (reinterpret_cast<u8*>(this) + 0x60) Unk_236d3d8;
    Unk_12f7cf0_Self_68* p5 = field_68;
    if (p5 != nullptr) {
        Unk_5e2bc0(reinterpret_cast<Unk_239a418*>(p5), field_60);
        Unk_12f7cf0_Self_68* p6 = field_68;
        field_68 = nullptr;
        if (p6 != nullptr) {
            reinterpret_cast<Unk_12f7cf0_Self_68_48*>(&p6->field_48)->vf3();
        }
    } else {
        field_68 = nullptr;
    }
    u64 v2 = field_f8;
    if (v2 != 0) {
        field_100 = 0;
        field_108 = 0;
        field_f0 = 0;
        field_f8 = 0;
        reinterpret_cast<void (*)(void*)>(v2)(field_110);
    }
    u64 v3 = field_78;
    if (v3 != 0) {
        field_80 = 0;
        field_88 = 0;
        field_70 = 0;
        field_78 = 0;
        reinterpret_cast<void (*)(void*)>(v3)(field_90);
    }
    Unk_12f7cf0_Self_68* p7 = field_68;
    if (p7 != nullptr) {
        u64 r0 = reinterpret_cast<Unk_12f7cf0_Self_68_48*>(&p7->field_48)->vf3();
        field_68 = nullptr;
    }
}
