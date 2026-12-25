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
struct Unk_23c30b8 : Unk_23c44f8 {
    void vf0();
    Unk_23c30b8(void*, f32, f32, u32, u32);
    struct {
        u8 field_80[0x10];
        u64 field_90;
        u64 field_98;
    };
    u8 field_a0[0x60];
    f32 field_100;
    f32 field_104;
    u32 field_108;
    u32 field_10c;
    u32 field_110;
};
PKMN_OFFSET_ASSERT(Unk_23c30b8, field_80, 0x80);
PKMN_OFFSET_ASSERT(Unk_23c30b8, field_90, 0x90);
PKMN_OFFSET_ASSERT(Unk_23c30b8, field_98, 0x98);
PKMN_OFFSET_ASSERT(Unk_23c30b8, field_a0, 0xa0);
PKMN_OFFSET_ASSERT(Unk_23c30b8, field_100, 0x100);
PKMN_OFFSET_ASSERT(Unk_23c30b8, field_104, 0x104);
PKMN_OFFSET_ASSERT(Unk_23c30b8, field_108, 0x108);
PKMN_OFFSET_ASSERT(Unk_23c30b8, field_10c, 0x10c);
PKMN_OFFSET_ASSERT(Unk_23c30b8, field_110, 0x110);
struct Unk_98fa20_Arg1 {
    u64 _0[0x2];
    u64 field_10;
    u8 _18[0x8];
    u8 field_20[0x8];
};
PKMN_OFFSET_ASSERT(Unk_98fa20_Arg1, field_10, 0x10);
PKMN_OFFSET_ASSERT(Unk_98fa20_Arg1, field_20, 0x20);

// 0x710098fa20
Unk_23c30b8::Unk_23c30b8(void* a0, f32 a3, f32 a4, u32 a1, u32 a2) : Unk_23c44f8() {
    Unk_98fa20_Arg1* p1_ = static_cast<Unk_98fa20_Arg1*>(a0);
    memset(field_80, 0, 0x10);
    field_90 = 0;
    field_98 = 0;
    u64 v0 = p1_->field_10;
    if (v0 != 0) {
        reinterpret_cast<void (*)(void*, void*)>(v0)(p1_->field_20, field_a0);
        *reinterpret_cast<Unk_Block<0x20>*>(field_80) = *reinterpret_cast<Unk_Block<0x20>*>(p1_);
    }
    field_100 = a3;
    field_104 = a4;
    field_108 = a2;
    field_10c = a1;
    field_110 = 0;
}
