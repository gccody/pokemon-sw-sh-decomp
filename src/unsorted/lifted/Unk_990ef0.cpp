// Scope: common
// Lifted from the original's instructions by tools/liftgen.py: placeholder
// types and names. Rename and move once the owning classes are known.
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
struct Unk_990ef0_Self_80;
struct Unk_23c3678 : Unk_23c44f8 {
    void vf0();
    Unk_23c3678(void*, f32, f32, f32, f32, f32, f32, f32, u32, u32);
    Unk_990ef0_Self_80* field_80;
    u32 field_88;
    f32 field_8c;
    u32 field_90;
    f32 field_94;
    u32 field_98;
    f32 field_9c;
    u32 field_a0;
    f32 field_a4;
    u32 field_a8;
    f32 field_ac;
    u32 field_b0;
    f32 field_b4;
    u32 field_b8;
    f32 field_bc;
    u32 field_c0;
    u32 field_c4;
    u32 field_c8;
};
PKMN_OFFSET_ASSERT(Unk_23c3678, field_80, 0x80);
PKMN_OFFSET_ASSERT(Unk_23c3678, field_88, 0x88);
PKMN_OFFSET_ASSERT(Unk_23c3678, field_8c, 0x8c);
PKMN_OFFSET_ASSERT(Unk_23c3678, field_90, 0x90);
PKMN_OFFSET_ASSERT(Unk_23c3678, field_94, 0x94);
PKMN_OFFSET_ASSERT(Unk_23c3678, field_98, 0x98);
PKMN_OFFSET_ASSERT(Unk_23c3678, field_9c, 0x9c);
PKMN_OFFSET_ASSERT(Unk_23c3678, field_a0, 0xa0);
PKMN_OFFSET_ASSERT(Unk_23c3678, field_a4, 0xa4);
PKMN_OFFSET_ASSERT(Unk_23c3678, field_a8, 0xa8);
PKMN_OFFSET_ASSERT(Unk_23c3678, field_ac, 0xac);
PKMN_OFFSET_ASSERT(Unk_23c3678, field_b0, 0xb0);
PKMN_OFFSET_ASSERT(Unk_23c3678, field_b4, 0xb4);
PKMN_OFFSET_ASSERT(Unk_23c3678, field_b8, 0xb8);
PKMN_OFFSET_ASSERT(Unk_23c3678, field_bc, 0xbc);
PKMN_OFFSET_ASSERT(Unk_23c3678, field_c0, 0xc0);
PKMN_OFFSET_ASSERT(Unk_23c3678, field_c4, 0xc4);
PKMN_OFFSET_ASSERT(Unk_23c3678, field_c8, 0xc8);
struct Unk_990ef0_Self_80_48 {
    virtual void vf0();
    virtual void vf1();
    virtual void vf2();
};
struct Unk_ed32d0_Result {
    u32 _0[0x2f];
    u32 field_bc;
    u32 field_c0;
    u32 field_c4;
    u32 field_c8;
    u32 field_cc;
    u32 field_d0;
    u32 field_d4;
};
PKMN_OFFSET_ASSERT(Unk_ed32d0_Result, field_bc, 0xbc);
PKMN_OFFSET_ASSERT(Unk_ed32d0_Result, field_c0, 0xc0);
PKMN_OFFSET_ASSERT(Unk_ed32d0_Result, field_c4, 0xc4);
PKMN_OFFSET_ASSERT(Unk_ed32d0_Result, field_c8, 0xc8);
PKMN_OFFSET_ASSERT(Unk_ed32d0_Result, field_cc, 0xcc);
PKMN_OFFSET_ASSERT(Unk_ed32d0_Result, field_d0, 0xd0);
PKMN_OFFSET_ASSERT(Unk_ed32d0_Result, field_d4, 0xd4);
struct Unk_990ef0_Self_80 {
    u64 _0[0x9];
    u64 field_48;
};
PKMN_OFFSET_ASSERT(Unk_990ef0_Self_80, field_48, 0x48);
struct Unk_23c3e60 : Unk_23c44f8 {
    void vf0();
    Unk_23c3e60(void*, f32, f32, u32, u32);
    struct {
        u8 field_80[0x10];
        u64 field_90;
        u64 field_98;
    };
    u8 field_a0[0x60];
    f32 field_100;
    f32 field_104;
    f32 field_108;
    u32 field_10c;
    u32 field_110;
    u32 field_114;
};
PKMN_OFFSET_ASSERT(Unk_23c3e60, field_80, 0x80);
PKMN_OFFSET_ASSERT(Unk_23c3e60, field_90, 0x90);
PKMN_OFFSET_ASSERT(Unk_23c3e60, field_98, 0x98);
PKMN_OFFSET_ASSERT(Unk_23c3e60, field_a0, 0xa0);
PKMN_OFFSET_ASSERT(Unk_23c3e60, field_100, 0x100);
PKMN_OFFSET_ASSERT(Unk_23c3e60, field_104, 0x104);
PKMN_OFFSET_ASSERT(Unk_23c3e60, field_108, 0x108);
PKMN_OFFSET_ASSERT(Unk_23c3e60, field_10c, 0x10c);
PKMN_OFFSET_ASSERT(Unk_23c3e60, field_110, 0x110);
PKMN_OFFSET_ASSERT(Unk_23c3e60, field_114, 0x114);
struct Unk_993070_Arg1 {
    u64 _0[0x2];
    u64 field_10;
    u8 _18[0x8];
    u8 field_20[0x8];
};
PKMN_OFFSET_ASSERT(Unk_993070_Arg1, field_10, 0x10);
PKMN_OFFSET_ASSERT(Unk_993070_Arg1, field_20, 0x20);
Unk_ed32d0_Result* Unk_ed32d0(void*);
extern u8 Unk_23c1e98;

// 0x7100990ef0
Unk_23c3678::Unk_23c3678(void* a0,
                         f32 a1,
                         f32 a2,
                         f32 a3,
                         f32 a4,
                         f32 a5,
                         f32 a6,
                         f32 a7,
                         u32 a8,
                         u32 a9)
    : Unk_23c44f8() {
    Unk_990ef0_Self_80** p1_ = static_cast<Unk_990ef0_Self_80**>(a0);
    Unk_990ef0_Self_80* p0 = *p1_;
    field_80 = p0;
    Unk_990ef0_Self_80* p2;
    if (p0 != nullptr) {
        reinterpret_cast<Unk_990ef0_Self_80_48*>(&p0->field_48)->vf2();
        Unk_990ef0_Self_80* p1 = field_80;
        p2 = p1;
    } else {
        p2 = nullptr;
    }
    field_8c = a1;
    field_94 = a2;
    field_9c = a3;
    field_a4 = a4;
    field_ac = a5;
    field_b4 = a6;
    field_bc = a7;
    field_c0 = a9;
    field_c4 = 0;
    field_c8 = a8;
    Unk_ed32d0_Result* r0 = Unk_ed32d0(p2);
    u32 v0 = r0->field_bc;
    u32 v1 = r0->field_c0;
    u32 v2 = r0->field_c4;
    u32 v3 = r0->field_c8;
    u32 v4 = r0->field_cc;
    u32 v5 = r0->field_d0;
    u32 v6 = r0->field_d4;
    field_88 = v0;
    field_90 = v1;
    field_98 = v2;
    field_a0 = v3;
    field_a8 = v4;
    field_b0 = v5;
    field_b8 = v6;
}

// 0x7100993070
Unk_23c3e60::Unk_23c3e60(void* a0, f32 a1, f32 a2, u32 a3, u32 a4) : Unk_23c44f8() {
    Unk_993070_Arg1* p1_ = static_cast<Unk_993070_Arg1*>(a0);
    memset(field_80, 0, 0x10);
    field_90 = 0;
    field_98 = 0;
    u64 v0 = p1_->field_10;
    if (v0 != 0) {
        reinterpret_cast<void (*)(void*, void*)>(v0)(p1_->field_20, field_a0);
        *reinterpret_cast<Unk_Block<0x20>*>(field_80) = *reinterpret_cast<Unk_Block<0x20>*>(p1_);
    }
    field_10c = a4;
    field_110 = 0;
    field_114 = a3;
    field_100 = a1;
    field_104 = a2;
    u64 v1 = reinterpret_cast<u64*>(&Unk_23c1e98)[a4];
    f32 r0 = reinterpret_cast<f32 (*)(f32)>(v1)(0.0f);
    field_108 = (a2 - a1) * r0 + a1;
}
