// Scope: common
#include <arm_neon.h>
#include <string.h>
#include <types.h>
template <u32 N>
struct Unk_Block {
    u32 words[N / 4];
};
struct Unk_23c44f8_0 {
    virtual void vf0();
    virtual void vf1();
    virtual void vf2();
    virtual void vf3();
    virtual void vf4();
    virtual void vf5();
    virtual void vf6();
    virtual void vf7();
    u8 _8[0x40];
};
struct Unk_23c44f8_48 {
    virtual void vf48_0();
    virtual void vf48_1();
    virtual void vf48_2();
    virtual void vf48_3();
    virtual void vf48_4();
    virtual void vf48_5();
};
struct Unk_23c44f8_50 {
    virtual void vf50_0();
    virtual void vf50_1();
    virtual void vf50_2();
};
struct Unk_23c44f8 : Unk_23c44f8_0, Unk_23c44f8_48, Unk_23c44f8_50 {
    void vf0();
    Unk_23c44f8();
    u8 _58[0x28];
};
struct Unk_23c3228 : Unk_23c44f8 {
    void vf0();
    Unk_23c3228(u64, void*, void*, f32, float32x4_t, u32);
    u64 field_80;
    u8 _88[0x8];
    struct {
        u8 field_90[0x10];
        u64 field_a0;
        u64 field_a8;
    };
    u8 field_b0[0x60];
    struct {
        u8 field_110[0x20];
    };
    u8 field_130[0x60];
    f32 field_190;
    u8 _194[0xc];
    float32x4_t field_1a0;
    u32 field_1b0;
    u32 field_1b4;
};
PKMN_OFFSET_ASSERT(Unk_23c3228, field_80, 0x80);
PKMN_OFFSET_ASSERT(Unk_23c3228, field_90, 0x90);
PKMN_OFFSET_ASSERT(Unk_23c3228, field_a0, 0xa0);
PKMN_OFFSET_ASSERT(Unk_23c3228, field_a8, 0xa8);
PKMN_OFFSET_ASSERT(Unk_23c3228, field_b0, 0xb0);
PKMN_OFFSET_ASSERT(Unk_23c3228, field_110, 0x110);
PKMN_OFFSET_ASSERT(Unk_23c3228, field_130, 0x130);
PKMN_OFFSET_ASSERT(Unk_23c3228, field_190, 0x190);
PKMN_OFFSET_ASSERT(Unk_23c3228, field_1a0, 0x1a0);
PKMN_OFFSET_ASSERT(Unk_23c3228, field_1b0, 0x1b0);
PKMN_OFFSET_ASSERT(Unk_23c3228, field_1b4, 0x1b4);
struct Unk_98ff20_Arg2 {
    u64 _0[0x2];
    u64 field_10;
    u8 _18[0x8];
    u8 field_20[0x8];
};
PKMN_OFFSET_ASSERT(Unk_98ff20_Arg2, field_10, 0x10);
PKMN_OFFSET_ASSERT(Unk_98ff20_Arg2, field_20, 0x20);
struct Unk_98ff20_Arg3 {
    u64 _0[0x2];
    u64 field_10;
    u8 _18[0x8];
    u8 field_20[0x8];
};
PKMN_OFFSET_ASSERT(Unk_98ff20_Arg3, field_10, 0x10);
PKMN_OFFSET_ASSERT(Unk_98ff20_Arg3, field_20, 0x20);

// 0x710098ff20
Unk_23c3228::Unk_23c3228(u64 a0, void* a1, void* a2, f32 a3, float32x4_t a5, u32 a4)
    : Unk_23c44f8() {
    Unk_98ff20_Arg2* p2_ = static_cast<Unk_98ff20_Arg2*>(a1);
    Unk_98ff20_Arg3* p3_ = static_cast<Unk_98ff20_Arg3*>(a2);
    field_80 = a0;
    memset(field_90, 0, 0x10);
    field_a0 = 0;
    field_a8 = 0;
    u64 v0 = p2_->field_10;
    if (v0 != 0) {
        reinterpret_cast<void (*)(void*, void*)>(v0)(p2_->field_20, field_b0);
        *reinterpret_cast<Unk_Block<0x20>*>(field_90) = *reinterpret_cast<Unk_Block<0x20>*>(p2_);
    }
    memset(field_110, 0, 0x20);
    u64 v1 = p3_->field_10;
    if (v1 != 0) {
        reinterpret_cast<void (*)(void*, void*)>(v1)(p3_->field_20, field_130);
        *reinterpret_cast<Unk_Block<0x20>*>(field_110) = *reinterpret_cast<Unk_Block<0x20>*>(p3_);
    }
    field_190 = a3;
    field_1b0 = 0;
    field_1b4 = a4;
    field_1a0 = a5;
}
