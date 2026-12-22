// Scope: common
// Lifted from the original's instructions by tools/liftgen.py: placeholder
// types and names. Rename and move once the owning classes are known.
#include <types.h>
#include <new>

struct Unk_239a418;
struct Unk_239a418_Allocator;
struct Unk_23c1b18;
struct Unk_68da40;
struct Unk_68da90;
template <typename>
struct Unk_239a418_Ref;
struct Unk_239a418_Type {
    explicit Unk_239a418_Type(Unk_239a418_Type* parent) : field_0(parent) {}
    Unk_239a418_Type* field_0;
};
template <u32 N>
struct Unk_Block {
    u32 words[N / 4];
};
struct Unk_New {
    template <class T0, class... T1>
    T0* Create(Unk_239a418_Allocator*, T1&&...);
};
struct Unk_23a19c8 {
    u64 _0[0x9];
    u64 field_48;
};
PKMN_OFFSET_ASSERT(Unk_23a19c8, field_48, 0x48);
struct Unk_e43b50_Self_188_48 {
    virtual void vf0();
    virtual void vf1();
    virtual void vf2();
    virtual void vf3();
};
struct Unk_e43b50_Self {
    u64 _0[0x31];
    Unk_23a19c8* field_188;
    void* field_190;
};
PKMN_OFFSET_ASSERT(Unk_e43b50_Self, field_188, 0x188);
PKMN_OFFSET_ASSERT(Unk_e43b50_Self, field_190, 0x190);
struct Unk_e44850_Self_2e0_48 {
    virtual void vf0();
    virtual void vf1();
    virtual void vf2();
    virtual void vf3();
};
struct Unk_e44850_Self_88;
struct Unk_e44850_Self_90;
struct Unk_e44850_Self_98;
struct Unk_e44850_Self_a0;
struct Unk_e44850_Self_b0;
struct Unk_e44850_Self_b8;
struct Unk_23a1be8;
struct Unk_e44850_Self_2e0;
struct Unk_e44850_Self_2e8;
struct Unk_e44850_Self {
    u64 _0[0x1];
    void* field_8;
    u8 _10[0x78];
    Unk_e44850_Self_88* field_88;
    Unk_e44850_Self_90* field_90;
    Unk_e44850_Self_98* field_98;
    Unk_e44850_Self_a0* field_a0;
    u64 field_a8;
    Unk_e44850_Self_b0* field_b0;
    Unk_e44850_Self_b8* field_b8;
    Unk_23a1be8* field_c0;
    u8 _c8[0x8];
    struct {
        u64 field_d0;
        u64 field_d8;
        u64 field_e0;
        u64 field_e8;
    };
    u8 field_f0[0x20];
    void* field_110;
    u8 _118[0x38];
    struct {
        u64 field_150;
        u64 field_158;
        u64 field_160;
        u64 field_168;
    };
    u8 field_170[0x20];
    void* field_190;
    u8 _198[0x148];
    Unk_e44850_Self_2e0* field_2e0;
    Unk_e44850_Self_2e8* field_2e8;
    u64 field_2f0;
    u32 field_2f8;
};
PKMN_OFFSET_ASSERT(Unk_e44850_Self, field_8, 0x8);
PKMN_OFFSET_ASSERT(Unk_e44850_Self, field_88, 0x88);
PKMN_OFFSET_ASSERT(Unk_e44850_Self, field_90, 0x90);
PKMN_OFFSET_ASSERT(Unk_e44850_Self, field_98, 0x98);
PKMN_OFFSET_ASSERT(Unk_e44850_Self, field_a0, 0xa0);
PKMN_OFFSET_ASSERT(Unk_e44850_Self, field_a8, 0xa8);
PKMN_OFFSET_ASSERT(Unk_e44850_Self, field_b0, 0xb0);
PKMN_OFFSET_ASSERT(Unk_e44850_Self, field_b8, 0xb8);
PKMN_OFFSET_ASSERT(Unk_e44850_Self, field_c0, 0xc0);
PKMN_OFFSET_ASSERT(Unk_e44850_Self, field_d0, 0xd0);
PKMN_OFFSET_ASSERT(Unk_e44850_Self, field_d8, 0xd8);
PKMN_OFFSET_ASSERT(Unk_e44850_Self, field_e0, 0xe0);
PKMN_OFFSET_ASSERT(Unk_e44850_Self, field_e8, 0xe8);
PKMN_OFFSET_ASSERT(Unk_e44850_Self, field_f0, 0xf0);
PKMN_OFFSET_ASSERT(Unk_e44850_Self, field_110, 0x110);
PKMN_OFFSET_ASSERT(Unk_e44850_Self, field_150, 0x150);
PKMN_OFFSET_ASSERT(Unk_e44850_Self, field_158, 0x158);
PKMN_OFFSET_ASSERT(Unk_e44850_Self, field_160, 0x160);
PKMN_OFFSET_ASSERT(Unk_e44850_Self, field_168, 0x168);
PKMN_OFFSET_ASSERT(Unk_e44850_Self, field_170, 0x170);
PKMN_OFFSET_ASSERT(Unk_e44850_Self, field_190, 0x190);
PKMN_OFFSET_ASSERT(Unk_e44850_Self, field_2e0, 0x2e0);
PKMN_OFFSET_ASSERT(Unk_e44850_Self, field_2e8, 0x2e8);
PKMN_OFFSET_ASSERT(Unk_e44850_Self, field_2f0, 0x2f0);
PKMN_OFFSET_ASSERT(Unk_e44850_Self, field_2f8, 0x2f8);
struct Unk_e44850_Self_2e8_48 {
    virtual void vf0();
    virtual void vf1();
    virtual void vf2();
    virtual void vf3();
};
struct Unk_e44850_Self_88_48 {
    virtual void vf0();
    virtual void vf1();
    virtual void vf2();
    virtual void vf3();
};
struct Unk_e44850_Self_90_48 {
    virtual void vf0();
    virtual void vf1();
    virtual void vf2();
    virtual void vf3();
};
struct Unk_e44850_Self_98_48 {
    virtual void vf0();
    virtual void vf1();
    virtual void vf2();
    virtual void vf3();
};
struct Unk_e44850_Self_a0_48 {
    virtual void vf0();
    virtual void vf1();
    virtual void vf2();
    virtual void vf3();
};
struct Unk_e44850_Self_b0_48 {
    virtual void vf0();
    virtual void vf1();
    virtual void vf2();
    virtual void vf3();
};
struct Unk_e44850_Self_b8_48 {
    virtual void vf0();
    virtual void vf1();
    virtual void vf2();
    virtual void vf3();
};
struct Unk_e44850_Arg1_50 {
    virtual void vf0();
    virtual void vf1();
    virtual void* vf2();
    virtual void vf3(void*);
};
struct Unk_e44850_Arg1_80 {
    virtual void vf0();
    virtual void vf1();
    virtual void* vf2();
    virtual void vf3(void*);
};
struct Unk_23a1be8 {
    u64 _0[0x9];
    u64 field_48;
};
PKMN_OFFSET_ASSERT(Unk_23a1be8, field_48, 0x48);
struct Unk_e44850_Self_c0_48 {
    virtual void vf0();
    virtual void vf1();
    virtual void vf2();
    virtual void vf3();
};
struct Unk_e44850_Arg1 {
    Unk_e44850_Self_88* field_0;
    Unk_e44850_Self_90* field_8;
    Unk_e44850_Self_a0* field_10;
    u64 field_18;
    Unk_e44850_Self_b0* field_20;
    u8 _28[0x8];
    u8 field_30[0x20];
    Unk_e44850_Arg1_50* field_50;
    u8 _58[0x8];
    u8 field_60[0x20];
    Unk_e44850_Arg1_80* field_80;
};
PKMN_OFFSET_ASSERT(Unk_e44850_Arg1, field_0, 0x0);
PKMN_OFFSET_ASSERT(Unk_e44850_Arg1, field_8, 0x8);
PKMN_OFFSET_ASSERT(Unk_e44850_Arg1, field_10, 0x10);
PKMN_OFFSET_ASSERT(Unk_e44850_Arg1, field_18, 0x18);
PKMN_OFFSET_ASSERT(Unk_e44850_Arg1, field_20, 0x20);
PKMN_OFFSET_ASSERT(Unk_e44850_Arg1, field_30, 0x30);
PKMN_OFFSET_ASSERT(Unk_e44850_Arg1, field_50, 0x50);
PKMN_OFFSET_ASSERT(Unk_e44850_Arg1, field_60, 0x60);
PKMN_OFFSET_ASSERT(Unk_e44850_Arg1, field_80, 0x80);
struct Unk_e44850_Self_2e0 {
    u64 _0[0x9];
    u64 field_48;
};
PKMN_OFFSET_ASSERT(Unk_e44850_Self_2e0, field_48, 0x48);
struct Unk_e44850_Self_2e8 {
    u64 _0[0x9];
    u64 field_48;
};
PKMN_OFFSET_ASSERT(Unk_e44850_Self_2e8, field_48, 0x48);
struct Unk_e44850_Self_88 {
    u64 _0[0x9];
    u64 field_48;
};
PKMN_OFFSET_ASSERT(Unk_e44850_Self_88, field_48, 0x48);
struct Unk_e44850_Self_90 {
    u64 _0[0x9];
    u64 field_48;
};
PKMN_OFFSET_ASSERT(Unk_e44850_Self_90, field_48, 0x48);
struct Unk_e44850_Self_98 {
    u64 _0[0x9];
    u64 field_48;
};
PKMN_OFFSET_ASSERT(Unk_e44850_Self_98, field_48, 0x48);
struct Unk_e44850_Self_a0 {
    u64 _0[0x9];
    u64 field_48;
};
PKMN_OFFSET_ASSERT(Unk_e44850_Self_a0, field_48, 0x48);
struct Unk_e44850_Self_b0 {
    u64 _0[0x9];
    u64 field_48;
};
PKMN_OFFSET_ASSERT(Unk_e44850_Self_b0, field_48, 0x48);
struct Unk_e44850_Self_b8 {
    u64 _0[0x9];
    u64 field_48;
};
PKMN_OFFSET_ASSERT(Unk_e44850_Self_b8, field_48, 0x48);
struct Unk_e44bd0_Self {
    u64 _0[0x1a];
    struct {
        u64 field_d0;
        u64 field_d8;
        u64 field_e0;
        u64 field_e8;
    };
    u8 field_f0[0x60];
    struct {
        u64 field_150;
        u64 field_158;
        u64 field_160;
        u64 field_168;
    };
    u8 field_170[0x8];
};
PKMN_OFFSET_ASSERT(Unk_e44bd0_Self, field_d0, 0xd0);
PKMN_OFFSET_ASSERT(Unk_e44bd0_Self, field_d8, 0xd8);
PKMN_OFFSET_ASSERT(Unk_e44bd0_Self, field_e0, 0xe0);
PKMN_OFFSET_ASSERT(Unk_e44bd0_Self, field_e8, 0xe8);
PKMN_OFFSET_ASSERT(Unk_e44bd0_Self, field_f0, 0xf0);
PKMN_OFFSET_ASSERT(Unk_e44bd0_Self, field_150, 0x150);
PKMN_OFFSET_ASSERT(Unk_e44bd0_Self, field_158, 0x158);
PKMN_OFFSET_ASSERT(Unk_e44bd0_Self, field_160, 0x160);
PKMN_OFFSET_ASSERT(Unk_e44bd0_Self, field_168, 0x168);
PKMN_OFFSET_ASSERT(Unk_e44bd0_Self, field_170, 0x170);
struct Unk_e44bd0_Arg1 {
    u64 _0[0x2];
    u64 field_10;
    u8 _18[0x8];
    u8 field_20[0x8];
};
PKMN_OFFSET_ASSERT(Unk_e44bd0_Arg1, field_10, 0x10);
PKMN_OFFSET_ASSERT(Unk_e44bd0_Arg1, field_20, 0x20);
struct Unk_e44bd0_Arg2 {
    u64 _0[0x2];
    u64 field_10;
    u8 _18[0x8];
    u8 field_20[0x8];
};
PKMN_OFFSET_ASSERT(Unk_e44bd0_Arg2, field_10, 0x10);
PKMN_OFFSET_ASSERT(Unk_e44bd0_Arg2, field_20, 0x20);
struct Unk_e469f0_Self_2e0 {
    virtual void vf0();
    virtual void vf1();
    virtual void vf2();
    virtual void vf3();
    virtual void vf4();
    virtual void vf5(u32);
};
struct Unk_e469f0_Self {
    u64 _0[0x5c];
    Unk_e469f0_Self_2e0* field_2e0;
};
PKMN_OFFSET_ASSERT(Unk_e469f0_Self, field_2e0, 0x2e0);
struct Unk_e48270_Self_8;
struct Unk_e48270_Self_118;
struct Unk_e48270_Self_228;
struct Unk_e48270_Self_338;
struct Unk_e48270_Self {
    u64 _0[0x1];
    Unk_e48270_Self_8* field_8;
    u64 field_10;
    u64 field_18;
    u64 field_20;
    u64 field_28;
    u8 field_30[0x60];
    u64 field_90;
    u64 field_98;
    u64 field_a0;
    u64 field_a8;
    u8 field_b0[0x60];
    u8 field_110[0x8];
    Unk_e48270_Self_118* field_118;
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
    u8 field_220[0x8];
    Unk_e48270_Self_228* field_228;
    u64 field_230;
    u64 field_238;
    u64 field_240;
    u64 field_248;
    u8 field_250[0x60];
    u64 field_2b0;
    u64 field_2b8;
    u64 field_2c0;
    u64 field_2c8;
    u8 field_2d0[0x60];
    u8 field_330[0x8];
    Unk_e48270_Self_338* field_338;
    u64 field_340;
    u64 field_348;
    u64 field_350;
    u64 field_358;
    u8 field_360[0x60];
    u64 field_3c0;
    u64 field_3c8;
    u64 field_3d0;
    u64 field_3d8;
    u8 field_3e0[0x8];
};
PKMN_OFFSET_ASSERT(Unk_e48270_Self, field_8, 0x8);
PKMN_OFFSET_ASSERT(Unk_e48270_Self, field_10, 0x10);
PKMN_OFFSET_ASSERT(Unk_e48270_Self, field_18, 0x18);
PKMN_OFFSET_ASSERT(Unk_e48270_Self, field_20, 0x20);
PKMN_OFFSET_ASSERT(Unk_e48270_Self, field_28, 0x28);
PKMN_OFFSET_ASSERT(Unk_e48270_Self, field_30, 0x30);
PKMN_OFFSET_ASSERT(Unk_e48270_Self, field_90, 0x90);
PKMN_OFFSET_ASSERT(Unk_e48270_Self, field_98, 0x98);
PKMN_OFFSET_ASSERT(Unk_e48270_Self, field_a0, 0xa0);
PKMN_OFFSET_ASSERT(Unk_e48270_Self, field_a8, 0xa8);
PKMN_OFFSET_ASSERT(Unk_e48270_Self, field_b0, 0xb0);
PKMN_OFFSET_ASSERT(Unk_e48270_Self, field_110, 0x110);
PKMN_OFFSET_ASSERT(Unk_e48270_Self, field_118, 0x118);
PKMN_OFFSET_ASSERT(Unk_e48270_Self, field_120, 0x120);
PKMN_OFFSET_ASSERT(Unk_e48270_Self, field_128, 0x128);
PKMN_OFFSET_ASSERT(Unk_e48270_Self, field_130, 0x130);
PKMN_OFFSET_ASSERT(Unk_e48270_Self, field_138, 0x138);
PKMN_OFFSET_ASSERT(Unk_e48270_Self, field_140, 0x140);
PKMN_OFFSET_ASSERT(Unk_e48270_Self, field_1a0, 0x1a0);
PKMN_OFFSET_ASSERT(Unk_e48270_Self, field_1a8, 0x1a8);
PKMN_OFFSET_ASSERT(Unk_e48270_Self, field_1b0, 0x1b0);
PKMN_OFFSET_ASSERT(Unk_e48270_Self, field_1b8, 0x1b8);
PKMN_OFFSET_ASSERT(Unk_e48270_Self, field_1c0, 0x1c0);
PKMN_OFFSET_ASSERT(Unk_e48270_Self, field_220, 0x220);
PKMN_OFFSET_ASSERT(Unk_e48270_Self, field_228, 0x228);
PKMN_OFFSET_ASSERT(Unk_e48270_Self, field_230, 0x230);
PKMN_OFFSET_ASSERT(Unk_e48270_Self, field_238, 0x238);
PKMN_OFFSET_ASSERT(Unk_e48270_Self, field_240, 0x240);
PKMN_OFFSET_ASSERT(Unk_e48270_Self, field_248, 0x248);
PKMN_OFFSET_ASSERT(Unk_e48270_Self, field_250, 0x250);
PKMN_OFFSET_ASSERT(Unk_e48270_Self, field_2b0, 0x2b0);
PKMN_OFFSET_ASSERT(Unk_e48270_Self, field_2b8, 0x2b8);
PKMN_OFFSET_ASSERT(Unk_e48270_Self, field_2c0, 0x2c0);
PKMN_OFFSET_ASSERT(Unk_e48270_Self, field_2c8, 0x2c8);
PKMN_OFFSET_ASSERT(Unk_e48270_Self, field_2d0, 0x2d0);
PKMN_OFFSET_ASSERT(Unk_e48270_Self, field_330, 0x330);
PKMN_OFFSET_ASSERT(Unk_e48270_Self, field_338, 0x338);
PKMN_OFFSET_ASSERT(Unk_e48270_Self, field_340, 0x340);
PKMN_OFFSET_ASSERT(Unk_e48270_Self, field_348, 0x348);
PKMN_OFFSET_ASSERT(Unk_e48270_Self, field_350, 0x350);
PKMN_OFFSET_ASSERT(Unk_e48270_Self, field_358, 0x358);
PKMN_OFFSET_ASSERT(Unk_e48270_Self, field_360, 0x360);
PKMN_OFFSET_ASSERT(Unk_e48270_Self, field_3c0, 0x3c0);
PKMN_OFFSET_ASSERT(Unk_e48270_Self, field_3c8, 0x3c8);
PKMN_OFFSET_ASSERT(Unk_e48270_Self, field_3d0, 0x3d0);
PKMN_OFFSET_ASSERT(Unk_e48270_Self, field_3d8, 0x3d8);
PKMN_OFFSET_ASSERT(Unk_e48270_Self, field_3e0, 0x3e0);
struct Unk_e48270_Self_338_48 {
    virtual void vf0();
    virtual void vf1();
    virtual void vf2();
    virtual void vf3();
};
struct Unk_e48270_Self_228_48 {
    virtual void vf0();
    virtual void vf1();
    virtual void vf2();
    virtual void vf3();
};
struct Unk_e48270_Self_118_48 {
    virtual void vf0();
    virtual void vf1();
    virtual void vf2();
    virtual void vf3();
};
struct Unk_e48270_Self_8_48 {
    virtual void vf0();
    virtual void vf1();
    virtual void vf2();
    virtual u64 vf3();
};
struct Unk_e48270_Self_338 {
    u64 _0[0x9];
    u64 field_48;
};
PKMN_OFFSET_ASSERT(Unk_e48270_Self_338, field_48, 0x48);
struct Unk_e48270_Self_228 {
    u64 _0[0x9];
    u64 field_48;
};
PKMN_OFFSET_ASSERT(Unk_e48270_Self_228, field_48, 0x48);
struct Unk_e48270_Self_118 {
    u64 _0[0x9];
    u64 field_48;
};
PKMN_OFFSET_ASSERT(Unk_e48270_Self_118, field_48, 0x48);
struct Unk_e48270_Self_8 {
    u64 _0[0x9];
    u64 field_48;
};
PKMN_OFFSET_ASSERT(Unk_e48270_Self_8, field_48, 0x48);
struct Unk_23c14c0 {
    virtual void vf0();
    virtual void vf1();
    Unk_23c14c0() {}
};
struct Unk_e4cc60_Self_0_60 {
    virtual Unk_239a418_Type* vf0();
};
struct Unk_e4cc60_Self_0 {
    u64 _0[0xc];
    Unk_e4cc60_Self_0_60* field_60;
};
PKMN_OFFSET_ASSERT(Unk_e4cc60_Self_0, field_60, 0x60);
struct Unk_23dcdd0 {
    static Unk_239a418_Type* Unk_GetType();
};
struct Unk_23dd820 {
    static Unk_239a418_Type* Unk_GetType() {
        static Unk_239a418_Type type(Unk_23dcdd0::Unk_GetType());
        return &type;
    }
};
struct Unk_23e4758 {
    static Unk_239a418_Type* Unk_GetType() {
        static Unk_239a418_Type type(Unk_23dd820::Unk_GetType());
        return &type;
    }
};
struct Unk_23ecd18 {
    static Unk_239a418_Type* Unk_GetType() {
        static Unk_239a418_Type type(Unk_23e4758::Unk_GetType());
        return &type;
    }
};
void Unk_5d99d0(Unk_239a418*, const Unk_239a418_Ref<Unk_23c1b18>&);
void Unk_68da90_call(const Unk_68da90*, bool);
void Unk_68da40_update(const Unk_68da40*, u64);
void Unk_96c7b0(void*, void*, void*);
void Unk_96c800(void*);
void Unk_96c830(void*, void*);
void Unk_96c8a0(void*, void*);
void Unk_68f670(void*, u64);
void Unk_68f170(void*, u32);
bool Unk_e44e10(void*, u32, u32);
void Unk_5e2bc0(Unk_239a418*, void*);

// 0x7100e43b50
void Unk_e43b50(void* a0, void* a1) {
    Unk_e43b50_Self* self = static_cast<Unk_e43b50_Self*>(a0);
    u64* p1_ = static_cast<u64*>(a1);
    Unk_New l0;
    Unk_23a19c8* r0 =
        (&l0)->Create<Unk_23a19c8>(static_cast<Unk_239a418_Allocator*>(self->field_190));
    if (r0 != nullptr) {
        reinterpret_cast<Unk_e43b50_Self_188_48*>(&r0->field_48)->vf2();
    }
    Unk_23a19c8* l1;
    l1 = r0;
    Unk_5d99d0(reinterpret_cast<Unk_239a418*>(self),
               *reinterpret_cast<Unk_239a418_Ref<Unk_23c1b18>*>(&l1));
    Unk_23a19c8* p0 = l1;
    if (p0 != nullptr) {
        reinterpret_cast<Unk_e43b50_Self_188_48*>(&p0->field_48)->vf3();
        l1 = nullptr;
    }
    if (r0 != nullptr) {
        reinterpret_cast<Unk_e43b50_Self_188_48*>(&r0->field_48)->vf2();
    }
    Unk_23a19c8* p1 = self->field_188;
    self->field_188 = r0;
    if (p1 != nullptr) {
        reinterpret_cast<Unk_e43b50_Self_188_48*>(&p1->field_48)->vf3();
    }
    Unk_68da90_call(reinterpret_cast<const Unk_68da90*>(self->field_188), true);
    Unk_68da40_update(reinterpret_cast<const Unk_68da40*>(self->field_188), *p1_);
}

// 0x7100e44850
void Unk_e44850(void* a0, void* a1) {
    Unk_e44850_Self* self = static_cast<Unk_e44850_Self*>(a0);
    Unk_e44850_Arg1* p1_ = static_cast<Unk_e44850_Arg1*>(a1);
    Unk_e44850_Self_2e0* p0 = self->field_2e0;
    if (p0 != nullptr) {
        reinterpret_cast<Unk_e44850_Self_2e0_48*>(&p0->field_48)->vf3();
        self->field_2e0 = nullptr;
    }
    Unk_e44850_Self_2e8* p1 = self->field_2e8;
    if (p1 != nullptr) {
        reinterpret_cast<Unk_e44850_Self_2e8_48*>(&p1->field_48)->vf3();
        self->field_2e8 = nullptr;
    }
    self->field_2f0 = 0x1e00000000;
    self->field_2f8 = 0x1e;
    Unk_e44850_Self_88* p2 = p1_->field_0;
    if (p2 != nullptr) {
        reinterpret_cast<Unk_e44850_Self_88_48*>(&p2->field_48)->vf2();
    }
    Unk_e44850_Self_88* p3 = self->field_88;
    self->field_88 = p2;
    if (p3 != nullptr) {
        reinterpret_cast<Unk_e44850_Self_88_48*>(&p3->field_48)->vf3();
    }
    Unk_e44850_Self_90* p4 = p1_->field_8;
    if (p4 != nullptr) {
        reinterpret_cast<Unk_e44850_Self_90_48*>(&p4->field_48)->vf2();
    }
    Unk_e44850_Self_90* p5 = self->field_90;
    self->field_90 = p4;
    if (p5 != nullptr) {
        reinterpret_cast<Unk_e44850_Self_90_48*>(&p5->field_48)->vf3();
    }
    Unk_e44850_Self_98* p6 = self->field_98;
    if (p6 != nullptr) {
        reinterpret_cast<Unk_e44850_Self_98_48*>(&p6->field_48)->vf3();
        self->field_98 = nullptr;
    }
    Unk_e44850_Self_a0* p7 = p1_->field_10;
    if (p7 != nullptr) {
        reinterpret_cast<Unk_e44850_Self_a0_48*>(&p7->field_48)->vf2();
    }
    Unk_e44850_Self_a0* p8 = self->field_a0;
    self->field_a0 = p7;
    if (p8 != nullptr) {
        reinterpret_cast<Unk_e44850_Self_a0_48*>(&p8->field_48)->vf3();
    }
    self->field_a8 = p1_->field_18;
    Unk_e44850_Self_b0* p9 = p1_->field_20;
    if (p9 != nullptr) {
        reinterpret_cast<Unk_e44850_Self_b0_48*>(&p9->field_48)->vf2();
    }
    Unk_e44850_Self_b0* p10 = self->field_b0;
    self->field_b0 = p9;
    if (p10 != nullptr) {
        reinterpret_cast<Unk_e44850_Self_b0_48*>(&p10->field_48)->vf3();
    }
    Unk_e44850_Self_b8* p11 = self->field_b8;
    if (p11 != nullptr) {
        reinterpret_cast<Unk_e44850_Self_b8_48*>(&p11->field_48)->vf3();
        self->field_b8 = nullptr;
    }
    u64 v0 = self->field_d8;
    void* p12;
    if (v0 != 0) {
        self->field_e0 = 0;
        self->field_e8 = 0;
        self->field_d0 = 0;
        self->field_d8 = 0;
        reinterpret_cast<void (*)(void*)>(v0)(self->field_f0);
        p12 = self->field_f0;
    } else {
        p12 = self->field_f0;
    }
    Unk_e44850_Arg1_50* p13 = p1_->field_50;
    if (p13 == nullptr) {
        self->field_110 = nullptr;
    } else {
        if (static_cast<void*>(reinterpret_cast<Unk_e44850_Arg1_50*>(p1_->field_30)) != p13) {
            self->field_110 = p13->vf2();
        } else {
            self->field_110 = p12;
            p1_->field_50->vf3(p12);
        }
    }
    u64 v1 = self->field_158;
    self->field_d0 = reinterpret_cast<u64>(reinterpret_cast<void*>(&Unk_96c7b0));
    self->field_d8 = reinterpret_cast<u64>(reinterpret_cast<void*>(&Unk_96c800));
    self->field_e0 = reinterpret_cast<u64>(reinterpret_cast<void*>(&Unk_96c830));
    self->field_e8 = reinterpret_cast<u64>(reinterpret_cast<void*>(&Unk_96c8a0));
    void* p14;
    if (v1 != 0) {
        self->field_160 = 0;
        self->field_168 = 0;
        self->field_150 = 0;
        self->field_158 = 0;
        reinterpret_cast<void (*)(void*)>(v1)(self->field_170);
        p14 = self->field_170;
    } else {
        p14 = self->field_170;
    }
    Unk_e44850_Arg1_80* p15 = p1_->field_80;
    if (p15 == nullptr) {
        self->field_190 = nullptr;
    } else {
        if (static_cast<void*>(reinterpret_cast<Unk_e44850_Arg1_80*>(p1_->field_60)) != p15) {
            self->field_190 = p15->vf2();
        } else {
            self->field_190 = p14;
            p1_->field_80->vf3(p14);
        }
    }
    self->field_150 = reinterpret_cast<u64>(reinterpret_cast<void*>(&Unk_96c7b0));
    self->field_158 = reinterpret_cast<u64>(reinterpret_cast<void*>(&Unk_96c800));
    self->field_160 = reinterpret_cast<u64>(reinterpret_cast<void*>(&Unk_96c830));
    self->field_168 = reinterpret_cast<u64>(reinterpret_cast<void*>(&Unk_96c8a0));
    Unk_New l0;
    Unk_23a1be8* r0 =
        (&l0)->Create<Unk_23a1be8>(static_cast<Unk_239a418_Allocator*>(self->field_8));
    if (r0 != nullptr) {
        reinterpret_cast<Unk_e44850_Self_c0_48*>(&r0->field_48)->vf2();
    }
    Unk_23a1be8* p16 = self->field_c0;
    if (p16 != nullptr) {
        reinterpret_cast<Unk_e44850_Self_c0_48*>(&p16->field_48)->vf3();
        self->field_c0 = nullptr;
    }
    self->field_c0 = r0;
    Unk_68f670(r0, reinterpret_cast<u64>(self->field_a0));
    Unk_68f170(self->field_c0, 1);
}

// 0x7100e44bd0
void Unk_e44bd0(void* a0, void* a1, void* a2) {
    Unk_e44bd0_Self* self = static_cast<Unk_e44bd0_Self*>(a0);
    Unk_e44bd0_Arg1* p1_ = static_cast<Unk_e44bd0_Arg1*>(a1);
    Unk_e44bd0_Arg2* p2_ = static_cast<Unk_e44bd0_Arg2*>(a2);
    u64 v0 = self->field_d8;
    if (v0 != 0) {
        void* p0 = self->field_f0;
        self->field_e0 = 0;
        self->field_e8 = 0;
        self->field_d0 = 0;
        self->field_d8 = 0;
        reinterpret_cast<void (*)(void*)>(v0)(p0);
    }
    u64 v1 = p1_->field_10;
    if (v1 != 0) {
        reinterpret_cast<void (*)(void*, void*)>(v1)(p1_->field_20, self->field_f0);
        *reinterpret_cast<Unk_Block<0x20>*>(&self->field_d0) =
            *reinterpret_cast<Unk_Block<0x20>*>(p1_);
    }
    u64 v2 = self->field_158;
    if (v2 != 0) {
        void* p1 = self->field_170;
        self->field_160 = 0;
        self->field_168 = 0;
        self->field_150 = 0;
        self->field_158 = 0;
        reinterpret_cast<void (*)(void*)>(v2)(p1);
    }
    u64 v3 = p2_->field_10;
    if (v3 == 0) {
        return;
    }
    reinterpret_cast<void (*)(void*, void*)>(v3)(p2_->field_20, self->field_170);
    *reinterpret_cast<Unk_Block<0x20>*>(&self->field_150) =
        *reinterpret_cast<Unk_Block<0x20>*>(p2_);
}

// 0x7100e469f0
bool Unk_e469f0(void* a0, u32 a1, u32 a2) {
    Unk_e469f0_Self* self = static_cast<Unk_e469f0_Self*>(a0);
    if (!Unk_e44e10(self, a1, 0)) {
        return false;
    }
    self->field_2e0->vf5(a2);
    return true;
}

// 0x7100e48270
Unk_e48270_Self_8* Unk_e48270(void* a0) {
    Unk_e48270_Self* self = static_cast<Unk_e48270_Self*>(a0);
    new (reinterpret_cast<u8*>(self) + 0x330) Unk_23c14c0;
    Unk_e48270_Self_338* p0 = self->field_338;
    if (p0 != nullptr) {
        Unk_5e2bc0(reinterpret_cast<Unk_239a418*>(p0), self->field_330);
        Unk_e48270_Self_338* p1 = self->field_338;
        self->field_338 = nullptr;
        if (p1 != nullptr) {
            reinterpret_cast<Unk_e48270_Self_338_48*>(&p1->field_48)->vf3();
        }
    } else {
        self->field_338 = nullptr;
    }
    u64 v0 = self->field_3c8;
    if (v0 != 0) {
        void* p2 = self->field_3e0;
        self->field_3d8 = 0;
        self->field_3d0 = 0;
        self->field_3c8 = 0;
        self->field_3c0 = 0;
        reinterpret_cast<void (*)(void*)>(v0)(p2);
    }
    u64 v1 = self->field_348;
    if (v1 != 0) {
        void* p3 = self->field_360;
        self->field_358 = 0;
        self->field_350 = 0;
        self->field_348 = 0;
        self->field_340 = 0;
        reinterpret_cast<void (*)(void*)>(v1)(p3);
    }
    Unk_e48270_Self_338* p4 = self->field_338;
    if (p4 != nullptr) {
        reinterpret_cast<Unk_e48270_Self_338_48*>(&p4->field_48)->vf3();
        self->field_338 = nullptr;
    }
    Unk_e48270_Self_228* p5 = self->field_228;
    new (reinterpret_cast<u8*>(self) + 0x220) Unk_23c14c0;
    if (p5 != nullptr) {
        Unk_5e2bc0(reinterpret_cast<Unk_239a418*>(p5), self->field_220);
        Unk_e48270_Self_228* p6 = self->field_228;
        self->field_228 = nullptr;
        if (p6 != nullptr) {
            reinterpret_cast<Unk_e48270_Self_228_48*>(&p6->field_48)->vf3();
        }
    } else {
        self->field_228 = nullptr;
    }
    u64 v2 = self->field_2b8;
    if (v2 != 0) {
        void* p7 = self->field_2d0;
        self->field_2c8 = 0;
        self->field_2c0 = 0;
        self->field_2b8 = 0;
        self->field_2b0 = 0;
        reinterpret_cast<void (*)(void*)>(v2)(p7);
    }
    u64 v3 = self->field_238;
    if (v3 != 0) {
        void* p8 = self->field_250;
        self->field_248 = 0;
        self->field_240 = 0;
        self->field_238 = 0;
        self->field_230 = 0;
        reinterpret_cast<void (*)(void*)>(v3)(p8);
    }
    Unk_e48270_Self_228* p9 = self->field_228;
    if (p9 != nullptr) {
        reinterpret_cast<Unk_e48270_Self_228_48*>(&p9->field_48)->vf3();
        self->field_228 = nullptr;
    }
    Unk_e48270_Self_118* p10 = self->field_118;
    new (reinterpret_cast<u8*>(self) + 0x110) Unk_23c14c0;
    if (p10 != nullptr) {
        Unk_5e2bc0(reinterpret_cast<Unk_239a418*>(p10), self->field_110);
        Unk_e48270_Self_118* p11 = self->field_118;
        self->field_118 = nullptr;
        if (p11 != nullptr) {
            reinterpret_cast<Unk_e48270_Self_118_48*>(&p11->field_48)->vf3();
        }
    } else {
        self->field_118 = nullptr;
    }
    u64 v4 = self->field_1a8;
    if (v4 != 0) {
        void* p12 = self->field_1c0;
        self->field_1b0 = 0;
        self->field_1b8 = 0;
        self->field_1a0 = 0;
        self->field_1a8 = 0;
        reinterpret_cast<void (*)(void*)>(v4)(p12);
    }
    u64 v5 = self->field_128;
    if (v5 != 0) {
        void* p13 = self->field_140;
        self->field_130 = 0;
        self->field_138 = 0;
        self->field_120 = 0;
        self->field_128 = 0;
        reinterpret_cast<void (*)(void*)>(v5)(p13);
    }
    Unk_e48270_Self_118* p14 = self->field_118;
    if (p14 != nullptr) {
        reinterpret_cast<Unk_e48270_Self_118_48*>(&p14->field_48)->vf3();
        self->field_118 = nullptr;
    }
    Unk_e48270_Self_8* p15 = self->field_8;
    new (self) Unk_23c14c0;
    if (p15 != nullptr) {
        Unk_5e2bc0(reinterpret_cast<Unk_239a418*>(p15), self);
        Unk_e48270_Self_8* p16 = self->field_8;
        self->field_8 = nullptr;
        if (p16 != nullptr) {
            reinterpret_cast<Unk_e48270_Self_8_48*>(&p16->field_48)->vf3();
        }
    } else {
        self->field_8 = nullptr;
    }
    u64 v6 = self->field_98;
    if (v6 != 0) {
        void* p17 = self->field_b0;
        self->field_a0 = 0;
        self->field_a8 = 0;
        self->field_90 = 0;
        self->field_98 = 0;
        reinterpret_cast<void (*)(void*)>(v6)(p17);
    }
    u64 v7 = self->field_18;
    if (v7 != 0) {
        void* p18 = self->field_30;
        self->field_20 = 0;
        self->field_28 = 0;
        self->field_10 = 0;
        self->field_18 = 0;
        reinterpret_cast<void (*)(void*)>(v7)(p18);
    }
    Unk_e48270_Self_8* p19 = self->field_8;
    if (p19 != nullptr) {
        u64 r0 = reinterpret_cast<Unk_e48270_Self_8_48*>(&p19->field_48)->vf3();
        self->field_8 = nullptr;
        return reinterpret_cast<Unk_e48270_Self_8*>(r0);
    }
    return p19;
}

// 0x7100e4cc60
Unk_239a418_Type* Unk_e4cc60(void* a0) {
    Unk_e4cc60_Self_0** self = static_cast<Unk_e4cc60_Self_0**>(a0);
    Unk_e4cc60_Self_0* p0 = *self;
    if (p0 == nullptr) {
        return nullptr;
    }
    Unk_e4cc60_Self_0_60* p1 = p0->field_60;
    if (p1 == nullptr) {
        return nullptr;
    }
    Unk_239a418_Type* r0 = p1->vf0();
    Unk_239a418_Type* p2 = Unk_23ecd18::Unk_GetType();
    Unk_239a418_Type* p3 = r0;
    for (;;) {
        if (p3 == nullptr) {
            return p3;
        }
        if (p3 == p2) {
            break;
        }
        Unk_239a418_Type* p4 = p3->field_0;
        p3 = p4;
    }
    return reinterpret_cast<Unk_239a418_Type*>(reinterpret_cast<u8*>(p1) - 0x50);
}
