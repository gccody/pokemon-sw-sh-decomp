// Scope: common
// Lifted from the original's instructions by tools/liftgen.py: placeholder
// types and names. Rename and move once the owning classes are known.
#include <types.h>
#include <new>

struct Unk_14aaec0_Parts;
struct Unk_23f4760;
struct Unk_e807f0;
struct Unk_eb8ea0;
struct Unk_f248d0;
struct Unk_f280f0;
struct Unk_f2fb10_Self_90;
struct Unk_f2fb10_Self {
    u8 _0[0x7c];
    u32 field_7c;
    u32 field_80;
    u8 _84[0x4];
    void* field_88;
    Unk_f2fb10_Self_90* field_90;
};
PKMN_OFFSET_ASSERT(Unk_f2fb10_Self, field_7c, 0x7c);
PKMN_OFFSET_ASSERT(Unk_f2fb10_Self, field_80, 0x80);
PKMN_OFFSET_ASSERT(Unk_f2fb10_Self, field_88, 0x88);
PKMN_OFFSET_ASSERT(Unk_f2fb10_Self, field_90, 0x90);
struct Unk_f2fb10_Self_90 {
    u8 _0[0x1a70];
    void* field_1a70;
    void* field_1a78;
    void* field_1a80;
    void* field_1a88;
    void* field_1a90;
    void* field_1a98;
    void* field_1aa0;
};
PKMN_OFFSET_ASSERT(Unk_f2fb10_Self_90, field_1a70, 0x1a70);
PKMN_OFFSET_ASSERT(Unk_f2fb10_Self_90, field_1a78, 0x1a78);
PKMN_OFFSET_ASSERT(Unk_f2fb10_Self_90, field_1a80, 0x1a80);
PKMN_OFFSET_ASSERT(Unk_f2fb10_Self_90, field_1a88, 0x1a88);
PKMN_OFFSET_ASSERT(Unk_f2fb10_Self_90, field_1a90, 0x1a90);
PKMN_OFFSET_ASSERT(Unk_f2fb10_Self_90, field_1a98, 0x1a98);
PKMN_OFFSET_ASSERT(Unk_f2fb10_Self_90, field_1aa0, 0x1aa0);
struct Unk_f2fc10_Self_88;
struct Unk_f2fc10_Self {
    u8 _0[0x7c];
    u32 field_7c;
    u32 field_80;
    u32 field_84;
    Unk_f2fc10_Self_88* field_88;
    void* field_90;
};
PKMN_OFFSET_ASSERT(Unk_f2fc10_Self, field_7c, 0x7c);
PKMN_OFFSET_ASSERT(Unk_f2fc10_Self, field_80, 0x80);
PKMN_OFFSET_ASSERT(Unk_f2fc10_Self, field_84, 0x84);
PKMN_OFFSET_ASSERT(Unk_f2fc10_Self, field_88, 0x88);
PKMN_OFFSET_ASSERT(Unk_f2fc10_Self, field_90, 0x90);
struct Unk_f2fc10_Self_88 {
    u8 _0[0x100];
    u8 field_100[0x1b0];
    void* field_2b0;
    u8 _2b8[0x328];
    void* field_5e0;
    void* field_5e8;
    void* field_5f0;
    void* field_5f8;
    void* field_600;
    void* field_608;
    u8 _610[0x8];
    void* field_618;
    u8 field_620;
};
PKMN_OFFSET_ASSERT(Unk_f2fc10_Self_88, field_100, 0x100);
PKMN_OFFSET_ASSERT(Unk_f2fc10_Self_88, field_2b0, 0x2b0);
PKMN_OFFSET_ASSERT(Unk_f2fc10_Self_88, field_5e0, 0x5e0);
PKMN_OFFSET_ASSERT(Unk_f2fc10_Self_88, field_5e8, 0x5e8);
PKMN_OFFSET_ASSERT(Unk_f2fc10_Self_88, field_5f0, 0x5f0);
PKMN_OFFSET_ASSERT(Unk_f2fc10_Self_88, field_5f8, 0x5f8);
PKMN_OFFSET_ASSERT(Unk_f2fc10_Self_88, field_600, 0x600);
PKMN_OFFSET_ASSERT(Unk_f2fc10_Self_88, field_608, 0x608);
PKMN_OFFSET_ASSERT(Unk_f2fc10_Self_88, field_618, 0x618);
PKMN_OFFSET_ASSERT(Unk_f2fc10_Self_88, field_620, 0x620);
struct Unk_f30c90_Self_68;
struct Unk_f30c90_Self_88;
struct Unk_f30c90_Self {
    u8 _0[0x68];
    Unk_f30c90_Self_68* field_68;
    u8 _70[0xc];
    u32 field_7c;
    u32 field_80;
    u8 _84[0x4];
    Unk_f30c90_Self_88* field_88;
    u64 field_90;
    u8 _98[0x10];
    void* field_a8;
};
PKMN_OFFSET_ASSERT(Unk_f30c90_Self, field_68, 0x68);
PKMN_OFFSET_ASSERT(Unk_f30c90_Self, field_7c, 0x7c);
PKMN_OFFSET_ASSERT(Unk_f30c90_Self, field_80, 0x80);
PKMN_OFFSET_ASSERT(Unk_f30c90_Self, field_88, 0x88);
PKMN_OFFSET_ASSERT(Unk_f30c90_Self, field_90, 0x90);
PKMN_OFFSET_ASSERT(Unk_f30c90_Self, field_a8, 0xa8);
struct Unk_f30c90_Result;
struct Unk_f30c90_Self_68_60_10;
struct Unk_f30c90_Self_68_60 {
    virtual Unk_f30c90_Result* vf0();
    u8 _8[0x8];
    Unk_f30c90_Self_68_60_10* field_10;
};
PKMN_OFFSET_ASSERT(Unk_f30c90_Self_68_60, field_10, 0x10);
struct Unk_f30c90_Self_68_60_10 {
    u8 _0[0x18];
    u64 field_18;
};
PKMN_OFFSET_ASSERT(Unk_f30c90_Self_68_60_10, field_18, 0x18);
struct Unk_f30c90_Self_88 {
    u8 _0[0x5e0];
    void* field_5e0;
    void* field_5e8;
};
PKMN_OFFSET_ASSERT(Unk_f30c90_Self_88, field_5e0, 0x5e0);
PKMN_OFFSET_ASSERT(Unk_f30c90_Self_88, field_5e8, 0x5e8);
struct Unk_f30c90_Self_68 {
    u8 _0[0x60];
    Unk_f30c90_Self_68_60* field_60;
};
PKMN_OFFSET_ASSERT(Unk_f30c90_Self_68, field_60, 0x60);
struct Unk_f30c90_Result {
    Unk_f30c90_Result* field_0;
};
PKMN_OFFSET_ASSERT(Unk_f30c90_Result, field_0, 0x0);
struct Unk_23fbb10 {
    static Unk_f30c90_Result* Unk_GetType();
};
struct Unk_f315c0_Self {
    u8 _0[0x7c];
    u32 field_7c;
    u8 _80[0x8];
    void* field_88;
    u8 _90[0x18];
    void* field_a8;
};
PKMN_OFFSET_ASSERT(Unk_f315c0_Self, field_7c, 0x7c);
PKMN_OFFSET_ASSERT(Unk_f315c0_Self, field_88, 0x88);
PKMN_OFFSET_ASSERT(Unk_f315c0_Self, field_a8, 0xa8);
struct Unk_f31670_Self {
    u8 _0[0x7c];
    u32 field_7c;
    u8 _80[0x8];
    void* field_88;
    u8 _90[0x18];
    void* field_a8;
};
PKMN_OFFSET_ASSERT(Unk_f31670_Self, field_7c, 0x7c);
PKMN_OFFSET_ASSERT(Unk_f31670_Self, field_88, 0x88);
PKMN_OFFSET_ASSERT(Unk_f31670_Self, field_a8, 0xa8);
struct Unk_f320a0_Self {
    u8 _0[0x7c];
    u32 field_7c;
    u8 _80[0x8];
    void* field_88;
    u8 _90[0x18];
    void* field_a8;
};
PKMN_OFFSET_ASSERT(Unk_f320a0_Self, field_7c, 0x7c);
PKMN_OFFSET_ASSERT(Unk_f320a0_Self, field_88, 0x88);
PKMN_OFFSET_ASSERT(Unk_f320a0_Self, field_a8, 0xa8);
struct Unk_f32150_Self {
    u8 _0[0x7c];
    u32 field_7c;
    u8 _80[0x8];
    void* field_88;
    u8 _90[0x18];
    void* field_a8;
};
PKMN_OFFSET_ASSERT(Unk_f32150_Self, field_7c, 0x7c);
PKMN_OFFSET_ASSERT(Unk_f32150_Self, field_88, 0x88);
PKMN_OFFSET_ASSERT(Unk_f32150_Self, field_a8, 0xa8);
struct Unk_f32b60_Self_c0 {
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
    virtual bool vf17();
};
struct Unk_f32b60_Self_88;
struct Unk_f32b60_Self {
    u8 _0[0x88];
    Unk_f32b60_Self_88* field_88;
    void* field_90;
    u8 _98[0x28];
    Unk_f32b60_Self_c0* field_c0;
};
PKMN_OFFSET_ASSERT(Unk_f32b60_Self, field_88, 0x88);
PKMN_OFFSET_ASSERT(Unk_f32b60_Self, field_90, 0x90);
PKMN_OFFSET_ASSERT(Unk_f32b60_Self, field_c0, 0xc0);
struct Unk_f32b60_Self_88_618 {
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
};
struct Unk_f32b60_Local38 {
    u32 field_0;
    u32 field_4;
};
PKMN_OFFSET_ASSERT(Unk_f32b60_Local38, field_0, 0x0);
PKMN_OFFSET_ASSERT(Unk_f32b60_Local38, field_4, 0x4);
struct Unk_f32b60_Self_88 {
    u8 _0[0x100];
    u8 field_100[0x4e0];
    void* field_5e0;
    void* field_5e8;
    void* field_5f0;
    void* field_5f8;
    void* field_600;
    void* field_608;
    u32 field_610;
    u8 _614[0x4];
    Unk_f32b60_Self_88_618* field_618;
    u8 field_620;
    u8 field_621;
};
PKMN_OFFSET_ASSERT(Unk_f32b60_Self_88, field_100, 0x100);
PKMN_OFFSET_ASSERT(Unk_f32b60_Self_88, field_5e0, 0x5e0);
PKMN_OFFSET_ASSERT(Unk_f32b60_Self_88, field_5e8, 0x5e8);
PKMN_OFFSET_ASSERT(Unk_f32b60_Self_88, field_5f0, 0x5f0);
PKMN_OFFSET_ASSERT(Unk_f32b60_Self_88, field_5f8, 0x5f8);
PKMN_OFFSET_ASSERT(Unk_f32b60_Self_88, field_600, 0x600);
PKMN_OFFSET_ASSERT(Unk_f32b60_Self_88, field_608, 0x608);
PKMN_OFFSET_ASSERT(Unk_f32b60_Self_88, field_610, 0x610);
PKMN_OFFSET_ASSERT(Unk_f32b60_Self_88, field_618, 0x618);
PKMN_OFFSET_ASSERT(Unk_f32b60_Self_88, field_620, 0x620);
PKMN_OFFSET_ASSERT(Unk_f32b60_Self_88, field_621, 0x621);
struct Unk_f34940_Self_88;
struct Unk_f34940_Self_90;
struct Unk_f34940_Self {
    u8 _0[0x7c];
    u32 field_7c;
    u32 field_80;
    u8 _84[0x4];
    Unk_f34940_Self_88* field_88;
    Unk_f34940_Self_90* field_90;
};
PKMN_OFFSET_ASSERT(Unk_f34940_Self, field_7c, 0x7c);
PKMN_OFFSET_ASSERT(Unk_f34940_Self, field_80, 0x80);
PKMN_OFFSET_ASSERT(Unk_f34940_Self, field_88, 0x88);
PKMN_OFFSET_ASSERT(Unk_f34940_Self, field_90, 0x90);
struct Unk_f34940_Self_88__0_618 {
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
};
struct Unk_f34940_Local38 {
    u32 field_0;
    u32 field_4;
};
PKMN_OFFSET_ASSERT(Unk_f34940_Local38, field_0, 0x0);
PKMN_OFFSET_ASSERT(Unk_f34940_Local38, field_4, 0x4);
struct Unk_f34940_Self_88 {
    u8 _0[0x5e0];
    void* field_5e0;
    void* field_5e8;
    void* field_5f0;
    void* field_5f8;
    void* field_600;
    void* field_608;
    u8 _610[0x10];
    u8 field_620;
};
PKMN_OFFSET_ASSERT(Unk_f34940_Self_88, field_5e0, 0x5e0);
PKMN_OFFSET_ASSERT(Unk_f34940_Self_88, field_5e8, 0x5e8);
PKMN_OFFSET_ASSERT(Unk_f34940_Self_88, field_5f0, 0x5f0);
PKMN_OFFSET_ASSERT(Unk_f34940_Self_88, field_5f8, 0x5f8);
PKMN_OFFSET_ASSERT(Unk_f34940_Self_88, field_600, 0x600);
PKMN_OFFSET_ASSERT(Unk_f34940_Self_88, field_608, 0x608);
PKMN_OFFSET_ASSERT(Unk_f34940_Self_88, field_620, 0x620);
struct Unk_f34940_Self_90 {
    u8 _0[0x1a70];
    void* field_1a70;
    void* field_1a78;
    void* field_1a80;
    void* field_1a88;
    void* field_1a90;
    void* field_1a98;
    void* field_1aa0;
};
PKMN_OFFSET_ASSERT(Unk_f34940_Self_90, field_1a70, 0x1a70);
PKMN_OFFSET_ASSERT(Unk_f34940_Self_90, field_1a78, 0x1a78);
PKMN_OFFSET_ASSERT(Unk_f34940_Self_90, field_1a80, 0x1a80);
PKMN_OFFSET_ASSERT(Unk_f34940_Self_90, field_1a88, 0x1a88);
PKMN_OFFSET_ASSERT(Unk_f34940_Self_90, field_1a90, 0x1a90);
PKMN_OFFSET_ASSERT(Unk_f34940_Self_90, field_1a98, 0x1a98);
PKMN_OFFSET_ASSERT(Unk_f34940_Self_90, field_1aa0, 0x1aa0);
struct Unk_f34940_Self_88__0 {
    u8 _0[0x610];
    u32 field_610;
    u8 _614[0x4];
    Unk_f34940_Self_88__0_618* field_618;
};
PKMN_OFFSET_ASSERT(Unk_f34940_Self_88__0, field_610, 0x610);
PKMN_OFFSET_ASSERT(Unk_f34940_Self_88__0, field_618, 0x618);
struct Unk_f34e90_S3;
struct Unk_f34e90_S1;
struct Unk_13a10f0;
struct Unk_f34e90_S0;
struct Unk_23f43c8 {
    ~Unk_23f43c8();
    u8 _0[0xf0];
    Unk_f34e90_S3* field_f0;
    Unk_f34e90_S1* field_f8;
    u8 _100[0x8];
    Unk_13a10f0* field_108;
    Unk_f34e90_S0* field_110;
    u64 field_118;
    u64 field_120;
};
PKMN_OFFSET_ASSERT(Unk_23f43c8, field_f0, 0xf0);
PKMN_OFFSET_ASSERT(Unk_23f43c8, field_f8, 0xf8);
PKMN_OFFSET_ASSERT(Unk_23f43c8, field_108, 0x108);
PKMN_OFFSET_ASSERT(Unk_23f43c8, field_110, 0x110);
PKMN_OFFSET_ASSERT(Unk_23f43c8, field_118, 0x118);
PKMN_OFFSET_ASSERT(Unk_23f43c8, field_120, 0x120);
struct Unk_13a10f0 {
    ~Unk_13a10f0();
};
struct Unk_f34e90_S0 {
    virtual void vf0();
    virtual void vf1();
    virtual void vf2();
    virtual void vf3(void*, u64, u64);
};
struct Unk_f34e90_S2 {
    virtual void vf0();
    virtual void vf1();
    virtual void vf2();
    virtual void vf3();
};
struct Unk_f34e90_S4 {
    virtual void vf0();
    virtual void vf1();
    virtual void vf2();
    virtual void vf3();
};
struct Unk_f34e90_S1 {
    u8 _0[0x48];
    u64 field_48;
};
PKMN_OFFSET_ASSERT(Unk_f34e90_S1, field_48, 0x48);
struct Unk_f34e90_S3 {
    u8 _0[0x48];
    u64 field_48;
};
PKMN_OFFSET_ASSERT(Unk_f34e90_S3, field_48, 0x48);
struct Unk_23fc910_0 {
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
    u8 _8[0x40];
};
struct Unk_23fc910_48 {
    virtual void vf48_0();
    virtual void vf48_1();
    virtual void vf48_2();
    virtual void vf48_3();
    virtual void vf48_4();
    virtual void vf48_5();
};
struct Unk_23fc910_50 {
    virtual void vf50_0();
    virtual void vf50_1();
    virtual void vf50_2();
};
struct Unk_23fc910 : Unk_23fc910_0, Unk_23fc910_48, Unk_23fc910_50 {
    void vf0();
    Unk_23fc910() {}
};
bool Unk_f25020(void*, u32);
bool Unk_f28290(void*, u32);
void Unk_f29990(void*, u32);
void Unk_f280f0_set(const Unk_f280f0*, bool);
void Unk_f29060(void*);
void Unk_14e1a00(void*, u32);
extern void* Unk_24ba708;
void Unk_f248d0_set(const Unk_f248d0*, bool);
void Unk_eb6230(void*, u32);
void Unk_f24f00(void*, u32);
void Unk_f28270(void*, u32);
void Unk_e833a0(Unk_23f4760*, const char*);
void Unk_e83c60(u64, void*);
void* Unk_14aad40(const Unk_14aaec0_Parts*, const u64&);
void Unk_14e1b40(void*);
void Unk_14e1a30(u64, u32);
bool Unk_eb8c60(u64);
u32 Unk_eb8ea0_get(const Unk_eb8ea0*);
void Unk_f33060(void*, u64, u32, u32, u32);
void Unk_eb8a30(void*, u32);
void Unk_f33430(void*, u32, u32);
void Unk_e807f0_call(Unk_e807f0*, bool);
void Unk_e80580(u64, u32, u32);
void Unk_14e6550(u64, void*, u32, u32);

// 0x7100f2fb10
void Unk_f2fb10(void* a0) {
    Unk_f2fb10_Self* self = static_cast<Unk_f2fb10_Self*>(a0);
    bool r0 = Unk_f25020(self->field_88, self->field_80);
    bool r1 = Unk_f28290(self->field_90, self->field_80);
    if (!r0) {
        return;
    }
    if (!r1) {
        return;
    }
    self->field_7c = 1;
    Unk_f29990(self->field_90, 1);
    Unk_f280f0_set(reinterpret_cast<const Unk_f280f0*>(self->field_90), true);
    Unk_f29060(self->field_90);
    Unk_f2fb10_Self_90* p0 = self->field_90;
    void* p1 = Unk_24ba708;
    Unk_14e1a00(p0->field_1a70, *reinterpret_cast<u32*>(static_cast<u8*>(p1) + 0x11aec) != 0);
    Unk_14e1a00(p0->field_1a78, *reinterpret_cast<u32*>(static_cast<u8*>(p1) + 0x11aec) != 0);
    Unk_f2fb10_Self_90* p2 = self->field_90;
    Unk_14e1a00(p2->field_1a80, 1);
    Unk_14e1a00(p2->field_1a88, 1);
    Unk_14e1a00(p2->field_1a90, 1);
    Unk_14e1a00(p2->field_1a98, 1);
    Unk_14e1a00(p2->field_1aa0, 1);
}

// 0x7100f2fc10
void Unk_f2fc10(void* a0) {
    Unk_f2fc10_Self* self = static_cast<Unk_f2fc10_Self*>(a0);
    self->field_7c = 0x24;
    Unk_f248d0_set(reinterpret_cast<const Unk_f248d0*>(self->field_88), false);
    Unk_f280f0_set(static_cast<const Unk_f280f0*>(self->field_90), false);
    Unk_eb6230(self->field_90, self->field_84 != 5 ? 3 : 1);
    if (self->field_80 == 0) {
        Unk_f24f00(self->field_88, 1);
        Unk_f28270(self->field_90, 1);
    }
    if (self->field_84 == 5) {
        return;
    }
    Unk_eb6230(self->field_88, 3);
    Unk_f2fc10_Self_88* p0 = self->field_88;
    void* p1;
    if (p0->field_620 != 0) {
        p0->field_620 = 0;
        Unk_e833a0(reinterpret_cast<Unk_23f4760*>(p0->field_100), "anime_new_out");
        p1 = p0->field_100;
    } else {
        p1 = p0->field_100;
    }
    u64 l0;
    l0 = 0xaa9746b0d29093b6;
    Unk_e83c60(reinterpret_cast<u64>(p1),
               Unk_14aad40(static_cast<const Unk_14aaec0_Parts*>(p0->field_2b0), *&l0));
    Unk_14e1a00(p0->field_600, p0->field_620);
    Unk_f2fc10_Self_88* p2 = self->field_88;
    Unk_14e1a00(p2->field_618, 0);
    Unk_14e1b40(p2->field_618);
    Unk_14e1a30(reinterpret_cast<u64>(p2->field_618), 0);
    Unk_f2fc10_Self_88* p3 = self->field_88;
    Unk_14e1a00(p3->field_5f0, 0);
    Unk_14e1a00(p3->field_5f8, 0);
    Unk_14e1a00(p3->field_600, 0);
    Unk_14e1a00(p3->field_608, 0);
    Unk_f2fc10_Self_88* p4 = self->field_88;
    Unk_14e1a00(p4->field_5e0, 0);
    Unk_14e1a00(p4->field_5e8, 0);
    Unk_f29990(self->field_90, 0);
}

// 0x7100f30c90
void Unk_f30c90(void* a0) {
    Unk_f30c90_Self* self = static_cast<Unk_f30c90_Self*>(a0);
    if (!Unk_eb8c60(reinterpret_cast<u64>(self->field_a8))) {
        return;
    }
    u32 r0 = Unk_eb8ea0_get(static_cast<const Unk_eb8ea0*>(self->field_a8));
    if (r0 != 1) {
        if (r0 != 0) {
            return;
        }
        self->field_7c = 0xe;
        Unk_f33060(self, 0x1efd4ea03dcc0c9e, 0, 1, 0);
        return;
    }
    self->field_7c = 1;
    Unk_eb8a30(self->field_a8, 1);
    Unk_f33430(self, 1, 1);
    self->field_80 = 0;
    Unk_e807f0_call(reinterpret_cast<Unk_e807f0*>(self->field_88), false);
    Unk_e80580(reinterpret_cast<u64>(self->field_88), 1, 1);
    Unk_e80580(self->field_90, 1, 1);
    Unk_f30c90_Self_88* p0 = self->field_88;
    void* p1 = Unk_24ba708;
    Unk_14e1a00(p0->field_5e0, *reinterpret_cast<u32*>(static_cast<u8*>(p1) + 0x11aec) != 0);
    Unk_14e1a00(p0->field_5e8, *reinterpret_cast<u32*>(static_cast<u8*>(p1) + 0x11aec) != 0);
    Unk_f30c90_Self_68_60* p2 = self->field_68->field_60;
    Unk_f30c90_Result* r1 = p2->vf0();
    Unk_f30c90_Result* r2 = Unk_23fbb10::Unk_GetType();
    Unk_f30c90_Result* p3 = r1;
    for (;;) {
        if (p3 == r2) {
            break;
        }
        Unk_f30c90_Result* p4 = p3->field_0;
        p3 = p4;
    }
    p2->field_10->field_18 = static_cast<u64>(-1);
}

// 0x7100f315c0
void Unk_f315c0(void* a0) {
    Unk_f315c0_Self* self = static_cast<Unk_f315c0_Self*>(a0);
    if (!Unk_eb8c60(reinterpret_cast<u64>(self->field_a8))) {
        return;
    }
    u32 r0 = Unk_eb8ea0_get(static_cast<const Unk_eb8ea0*>(self->field_a8));
    if (r0 != 1) {
        if (r0 != 0) {
            return;
        }
        self->field_7c = 0x19;
        Unk_f33060(self, 0x1efd4ea03dcc0c9e, 0, 1, 0);
        return;
    }
    self->field_7c = 1;
    Unk_eb8a30(self->field_a8, 1);
    Unk_e807f0_call(static_cast<Unk_e807f0*>(self->field_88), false);
    Unk_f33430(self, 1, 1);
}

// 0x7100f31670
void Unk_f31670(void* a0) {
    Unk_f31670_Self* self = static_cast<Unk_f31670_Self*>(a0);
    if (!Unk_eb8c60(reinterpret_cast<u64>(self->field_a8))) {
        return;
    }
    u32 r0 = Unk_eb8ea0_get(static_cast<const Unk_eb8ea0*>(self->field_a8));
    if (r0 != 1) {
        if (r0 != 0) {
            return;
        }
        self->field_7c = 0x19;
        Unk_f33060(self, 0x1efd4ea03dcc0c9e, 0, 1, 0);
        return;
    }
    self->field_7c = 1;
    Unk_eb8a30(self->field_a8, 1);
    Unk_e807f0_call(static_cast<Unk_e807f0*>(self->field_88), false);
    Unk_f33430(self, 1, 1);
}

// 0x7100f320a0
void Unk_f320a0(void* a0) {
    Unk_f320a0_Self* self = static_cast<Unk_f320a0_Self*>(a0);
    if (!Unk_eb8c60(reinterpret_cast<u64>(self->field_a8))) {
        return;
    }
    u32 r0 = Unk_eb8ea0_get(static_cast<const Unk_eb8ea0*>(self->field_a8));
    if (r0 != 1) {
        if (r0 != 0) {
            return;
        }
        self->field_7c = 0x21;
        Unk_f33060(self, 0x820bdaff88566d79, 0, 1, 0);
        return;
    }
    self->field_7c = 1;
    Unk_eb8a30(self->field_a8, 1);
    Unk_e807f0_call(static_cast<Unk_e807f0*>(self->field_88), false);
    Unk_f33430(self, 1, 1);
}

// 0x7100f32150
void Unk_f32150(void* a0) {
    Unk_f32150_Self* self = static_cast<Unk_f32150_Self*>(a0);
    if (!Unk_eb8c60(reinterpret_cast<u64>(self->field_a8))) {
        return;
    }
    u32 r0 = Unk_eb8ea0_get(static_cast<const Unk_eb8ea0*>(self->field_a8));
    if (r0 != 1) {
        if (r0 != 0) {
            return;
        }
        self->field_7c = 0x21;
        Unk_f33060(self, 0x820bdaff88566d79, 0, 1, 0);
        return;
    }
    self->field_7c = 1;
    Unk_eb8a30(self->field_a8, 1);
    Unk_e807f0_call(static_cast<Unk_e807f0*>(self->field_88), false);
    Unk_f33430(self, 1, 1);
}

// 0x7100f32b60
void Unk_f32b60(void* a0) {
    Unk_f32b60_Self* self = static_cast<Unk_f32b60_Self*>(a0);
    if (!self->field_c0->vf17()) {
        return;
    }
    *reinterpret_cast<u64*>(reinterpret_cast<u8*>(self) + 0x7c) = 1;
    Unk_e807f0_call(reinterpret_cast<Unk_e807f0*>(self->field_88), false);
    Unk_e80580(reinterpret_cast<u64>(self->field_88), 1, 1);
    Unk_e80580(reinterpret_cast<u64>(self->field_90), 1, 1);
    Unk_f32b60_Self_88* p0 = self->field_88;
    p0->field_618->vf10();
    Unk_14e1a00(p0->field_618, 1);
    Unk_14e1a30(reinterpret_cast<u64>(p0->field_618), 1);
    Unk_f32b60_Self_88_618* p1 = p0->field_618;
    u32 v0 = p0->field_610;
    Unk_f32b60_Local38 l0;
    l0.field_0 = 0;
    l0.field_4 = v0;
    Unk_14e6550(reinterpret_cast<u64>(p1), &l0, 1, 0);
    Unk_f29990(self->field_90, 0);
    Unk_f248d0_set(reinterpret_cast<const Unk_f248d0*>(self->field_88), true);
    Unk_f280f0_set(static_cast<const Unk_f280f0*>(self->field_90), false);
    Unk_f32b60_Self_88* p2 = self->field_88;
    Unk_14e1a00(p2->field_5f0, 1);
    Unk_14e1a00(p2->field_5f8, 1);
    Unk_14e1a00(p2->field_600, p2->field_620);
    Unk_14e1a00(p2->field_608, 1);
    Unk_f32b60_Self_88* p3 = self->field_88;
    void* p4 = Unk_24ba708;
    Unk_14e1a00(p3->field_5e0, *reinterpret_cast<u32*>(static_cast<u8*>(p4) + 0x11aec) != 0);
    Unk_14e1a00(p3->field_5e8, *reinterpret_cast<u32*>(static_cast<u8*>(p4) + 0x11aec) != 0);
    Unk_f32b60_Self_88* p5 = self->field_88;
    if (p5->field_621 != 0) {
        return;
    }
    Unk_e833a0(reinterpret_cast<Unk_23f4760*>(p5->field_100), "anime_L_menu_02_passive");
}

// 0x7100f34940
void Unk_f34940(void* a0) {
    Unk_f34940_Self* self = static_cast<Unk_f34940_Self*>(a0);
    self->field_7c = 1;
    Unk_f34940_Self_88__0** p3;
    if (self->field_80 != 0) {
        Unk_e807f0_call(reinterpret_cast<Unk_e807f0*>(self->field_90), false);
        Unk_f34940_Self_90* p0 = self->field_90;
        Unk_14e1a00(p0->field_1a80, 1);
        Unk_14e1a00(p0->field_1a88, 1);
        Unk_14e1a00(p0->field_1a90, 1);
        Unk_14e1a00(p0->field_1a98, 1);
        Unk_14e1a00(p0->field_1aa0, 1);
        Unk_f34940_Self_90* p1 = self->field_90;
        void* p2 = Unk_24ba708;
        Unk_14e1a00(p1->field_1a70, *reinterpret_cast<u32*>(static_cast<u8*>(p2) + 0x11aec) != 0);
        Unk_14e1a00(p1->field_1a78, *reinterpret_cast<u32*>(static_cast<u8*>(p2) + 0x11aec) != 0);
        p3 = reinterpret_cast<Unk_f34940_Self_88__0**>(&self->field_88);
    } else {
        Unk_e807f0_call(reinterpret_cast<Unk_e807f0*>(self->field_88), false);
        Unk_f34940_Self_88* p4 = self->field_88;
        Unk_14e1a00(p4->field_5f0, 1);
        Unk_14e1a00(p4->field_5f8, 1);
        Unk_14e1a00(p4->field_600, p4->field_620);
        Unk_14e1a00(p4->field_608, 1);
        Unk_f34940_Self_88* p5 = self->field_88;
        void* p6 = Unk_24ba708;
        Unk_14e1a00(p5->field_5e0, *reinterpret_cast<u32*>(static_cast<u8*>(p6) + 0x11aec) != 0);
        Unk_14e1a00(p5->field_5e8, *reinterpret_cast<u32*>(static_cast<u8*>(p6) + 0x11aec) != 0);
        p3 = reinterpret_cast<Unk_f34940_Self_88__0**>(&self->field_88);
    }
    Unk_f34940_Self_88* p7 = self->field_88;
    Unk_14e1a00(p7->field_5f0, 1);
    Unk_14e1a00(p7->field_5f8, 1);
    Unk_14e1a00(p7->field_600, p7->field_620);
    Unk_14e1a00(p7->field_608, 1);
    if (self->field_80 != 0) {
        Unk_f29990(self->field_90, 1);
        Unk_f280f0_set(reinterpret_cast<const Unk_f280f0*>(self->field_90), true);
    } else {
        Unk_f34940_Self_88__0* p8 = *p3;
        p8->field_618->vf10();
        Unk_14e1a00(p8->field_618, 1);
        Unk_14e1a30(reinterpret_cast<u64>(p8->field_618), 1);
        Unk_f34940_Self_88__0_618* p9 = p8->field_618;
        u32 v0 = p8->field_610;
        Unk_f34940_Local38 l0;
        l0.field_0 = 0;
        l0.field_4 = v0;
        Unk_14e6550(reinterpret_cast<u64>(p9), &l0, 1, 0);
        Unk_f248d0_set(reinterpret_cast<const Unk_f248d0*>(*p3), true);
    }
    Unk_e80580(reinterpret_cast<u64>(*p3), 1, 1);
}

// 0x7100f34e90
void Unk_f34e90(void* a0) {
    Unk_23f43c8* self = reinterpret_cast<Unk_23f43c8*>(static_cast<u8*>(a0) - 0x48);
    new (self) Unk_23fc910;
    Unk_13a10f0* p0 = self->field_108;
    self->field_108 = nullptr;
    if (p0 != nullptr) {
        p0->~Unk_13a10f0();
        self->field_110->vf3(p0, self->field_118, self->field_120);
    }
    Unk_f34e90_S1* p1 = self->field_f8;
    if (p1 != nullptr) {
        reinterpret_cast<Unk_f34e90_S2*>(&p1->field_48)->vf3();
        self->field_f8 = nullptr;
    }
    Unk_f34e90_S3* p2 = self->field_f0;
    if (p2 != nullptr) {
        reinterpret_cast<Unk_f34e90_S4*>(&p2->field_48)->vf3();
        self->field_f0 = nullptr;
    }
    self->~Unk_23f43c8();
}
