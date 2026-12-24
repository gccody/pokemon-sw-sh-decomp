// Scope: common
// Lifted from the original's instructions by tools/liftgen.py: placeholder
// types and names. Rename and move once the owning classes are known.
#include <string.h>
#include <types.h>

struct Unk_de24b0_Element;
struct Unk_de26b0_Element;
struct Unk_de28b0_Element;
template <u32 N>
struct Unk_Stride {
    u8 _0[N];
};
struct Unk_239a418_0 {
    virtual void vf0();
    virtual void vf1();
    virtual void vf2();
    virtual void vf3();
    virtual void vf4();
    virtual void vf5();
    u8 _8[0x40];
};
struct Unk_239a418_48 {
    virtual void vf48_0();
    virtual void vf48_1();
    virtual void vf48_2();
    virtual void vf48_3();
    virtual void vf48_4();
    virtual void vf48_5();
};
struct Unk_239a418_50 {
    virtual void vf50_0();
    virtual void vf50_1();
    virtual void vf50_2();
};
struct Unk_239a418 : Unk_239a418_0, Unk_239a418_48, Unk_239a418_50 {
    void vf0();
    Unk_239a418();
    u8 _58[0x8];
};
struct Unk_de0a40_Arg1;
struct Unk_23f0bf0 : Unk_239a418 {
    virtual void vf6();
    virtual void vf7();
    void vf0();
    Unk_23f0bf0(void*);
    Unk_de0a40_Arg1* field_60;
    u8 _68[0x8];
    Unk_de0a40_Arg1* field_70;
    u64 field_78;
    u8 _80[0x20];
    u64 field_a0;
    u8 _a8[0x8];
    Unk_de0a40_Arg1* field_b0;
    u64 field_b8;
    u8 _c0[0x20];
    u64 field_e0;
    u8 _e8[0x8];
    void* field_f0;
    u64 field_f8;
    u64 field_100;
    u8 _108[0x8];
    Unk_de0a40_Arg1* field_110;
    u64 field_118;
    u8 _120[0x20];
    u64 field_140;
    u8 _148[0x8];
    Unk_de0a40_Arg1* field_150;
    u64 field_158;
    u8 _160[0x20];
    u64 field_180;
    u8 _188[0x8];
    void* field_190;
    u64 field_198;
    u64 field_1a0;
    u8 _1a8[0x8];
    u64 field_1b0;
    u64 field_1b8;
    u64 field_1c0;
    u64 field_1c8;
    Unk_de0a40_Arg1* field_1d0;
    u64 field_1d8;
    u8 _1e0[0x20];
    u64 field_200;
    u8 _208[0x8];
    Unk_de0a40_Arg1* field_210;
    u64 field_218;
    u8 _220[0x20];
    u64 field_240;
    u8 _248[0x8];
    void* field_250;
    u64 field_258;
    u8 _260[0x10];
    u8 field_270[0x18];
    u64 field_288;
    u64 field_290;
};
PKMN_OFFSET_ASSERT(Unk_23f0bf0, field_60, 0x60);
PKMN_OFFSET_ASSERT(Unk_23f0bf0, field_70, 0x70);
PKMN_OFFSET_ASSERT(Unk_23f0bf0, field_78, 0x78);
PKMN_OFFSET_ASSERT(Unk_23f0bf0, field_a0, 0xa0);
PKMN_OFFSET_ASSERT(Unk_23f0bf0, field_b0, 0xb0);
PKMN_OFFSET_ASSERT(Unk_23f0bf0, field_b8, 0xb8);
PKMN_OFFSET_ASSERT(Unk_23f0bf0, field_e0, 0xe0);
PKMN_OFFSET_ASSERT(Unk_23f0bf0, field_f0, 0xf0);
PKMN_OFFSET_ASSERT(Unk_23f0bf0, field_f8, 0xf8);
PKMN_OFFSET_ASSERT(Unk_23f0bf0, field_100, 0x100);
PKMN_OFFSET_ASSERT(Unk_23f0bf0, field_110, 0x110);
PKMN_OFFSET_ASSERT(Unk_23f0bf0, field_118, 0x118);
PKMN_OFFSET_ASSERT(Unk_23f0bf0, field_140, 0x140);
PKMN_OFFSET_ASSERT(Unk_23f0bf0, field_150, 0x150);
PKMN_OFFSET_ASSERT(Unk_23f0bf0, field_158, 0x158);
PKMN_OFFSET_ASSERT(Unk_23f0bf0, field_180, 0x180);
PKMN_OFFSET_ASSERT(Unk_23f0bf0, field_190, 0x190);
PKMN_OFFSET_ASSERT(Unk_23f0bf0, field_198, 0x198);
PKMN_OFFSET_ASSERT(Unk_23f0bf0, field_1a0, 0x1a0);
PKMN_OFFSET_ASSERT(Unk_23f0bf0, field_1b0, 0x1b0);
PKMN_OFFSET_ASSERT(Unk_23f0bf0, field_1b8, 0x1b8);
PKMN_OFFSET_ASSERT(Unk_23f0bf0, field_1c0, 0x1c0);
PKMN_OFFSET_ASSERT(Unk_23f0bf0, field_1c8, 0x1c8);
PKMN_OFFSET_ASSERT(Unk_23f0bf0, field_1d0, 0x1d0);
PKMN_OFFSET_ASSERT(Unk_23f0bf0, field_1d8, 0x1d8);
PKMN_OFFSET_ASSERT(Unk_23f0bf0, field_200, 0x200);
PKMN_OFFSET_ASSERT(Unk_23f0bf0, field_210, 0x210);
PKMN_OFFSET_ASSERT(Unk_23f0bf0, field_218, 0x218);
PKMN_OFFSET_ASSERT(Unk_23f0bf0, field_240, 0x240);
PKMN_OFFSET_ASSERT(Unk_23f0bf0, field_250, 0x250);
PKMN_OFFSET_ASSERT(Unk_23f0bf0, field_258, 0x258);
PKMN_OFFSET_ASSERT(Unk_23f0bf0, field_270, 0x270);
PKMN_OFFSET_ASSERT(Unk_23f0bf0, field_288, 0x288);
PKMN_OFFSET_ASSERT(Unk_23f0bf0, field_290, 0x290);
struct Unk_de0a40_Arg1 {
    virtual void vf0();
    virtual void vf1();
    virtual void* vf2(u64, u64);
};
void Unk_de24b0(void*, void*, u64, Unk_de24b0_Element*, u64, void*);
void Unk_de26b0(void*, void*, u64, Unk_de26b0_Element*, u64, void*);
void Unk_de28b0(void*, void*, u64, Unk_de28b0_Element*, u64, void*);

// 0x7100de0a40
Unk_23f0bf0::Unk_23f0bf0(void* a0) : Unk_239a418() {
    Unk_de0a40_Arg1* p1_ = static_cast<Unk_de0a40_Arg1*>(a0);
    field_60 = p1_;
    field_a0 = 0;
    field_70 = p1_;
    field_78 = 0x1fffffffffffffff;
    void* p0 = &field_b0;
    field_b0 = p1_;
    field_b8 = 0x1fffffffffffffff;
    field_e0 = 0;
    field_f0 = nullptr;
    field_f8 = 0;
    field_100 = 0;
    Unk_de24b0(
        p0, p1_->vf2(0xaa8, 8), 0x155,
        reinterpret_cast<Unk_de24b0_Element*>(static_cast<Unk_Stride<0x8>*>(field_f0) + field_f8),
        0, nullptr);
    field_110 = p1_;
    field_118 = 0x1fffffffffffffff;
    field_140 = 0;
    field_150 = p1_;
    field_158 = 0x1fffffffffffffff;
    void* p1 = &field_150;
    field_180 = 0;
    field_190 = nullptr;
    field_198 = 0;
    field_1a0 = 0;
    Unk_de26b0(
        p1, p1_->vf2(0x320, 8), 0x64,
        reinterpret_cast<Unk_de26b0_Element*>(static_cast<Unk_Stride<0x8>*>(field_190) + field_198),
        0, nullptr);
    field_1b0 = static_cast<u64>(-1);
    field_200 = 0;
    field_1d0 = p1_;
    field_1d8 = 0x1fffffffffffffff;
    void* p2 = &field_210;
    field_210 = p1_;
    field_218 = 0x1fffffffffffffff;
    field_240 = 0;
    memset(&field_250, 0, 0x18);
    Unk_de28b0(
        p2, p1_->vf2(0x320, 8), 0x64,
        reinterpret_cast<Unk_de28b0_Element*>(static_cast<Unk_Stride<0x8>*>(field_250) + field_258),
        0, nullptr);
    field_288 = 0x100000001;
    field_1b8 = 0x400000001;
    field_1c0 = 0x4000000010;
    field_290 = 0;
    memset(field_270, 0, 0x18);
    field_1c8 = 0x40000000100;
}
