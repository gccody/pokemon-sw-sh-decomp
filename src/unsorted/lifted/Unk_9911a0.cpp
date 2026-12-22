// Scope: common
// Lifted from the original's instructions by tools/liftgen.py: placeholder
// types and names. Rename and move once the owning classes are known.
#include <string.h>
#include <types.h>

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
struct Unk_9911a0_Self_80;
struct Unk_23c3730 : Unk_23c44f8 {
    void vf0();
    Unk_23c3730(void*, f32, f32, f32, f32, f32, f32, f32, u32, u32);
    Unk_9911a0_Self_80* field_80;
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
PKMN_OFFSET_ASSERT(Unk_23c3730, field_80, 0x80);
PKMN_OFFSET_ASSERT(Unk_23c3730, field_88, 0x88);
PKMN_OFFSET_ASSERT(Unk_23c3730, field_8c, 0x8c);
PKMN_OFFSET_ASSERT(Unk_23c3730, field_90, 0x90);
PKMN_OFFSET_ASSERT(Unk_23c3730, field_94, 0x94);
PKMN_OFFSET_ASSERT(Unk_23c3730, field_98, 0x98);
PKMN_OFFSET_ASSERT(Unk_23c3730, field_9c, 0x9c);
PKMN_OFFSET_ASSERT(Unk_23c3730, field_a0, 0xa0);
PKMN_OFFSET_ASSERT(Unk_23c3730, field_a4, 0xa4);
PKMN_OFFSET_ASSERT(Unk_23c3730, field_a8, 0xa8);
PKMN_OFFSET_ASSERT(Unk_23c3730, field_ac, 0xac);
PKMN_OFFSET_ASSERT(Unk_23c3730, field_b0, 0xb0);
PKMN_OFFSET_ASSERT(Unk_23c3730, field_b4, 0xb4);
PKMN_OFFSET_ASSERT(Unk_23c3730, field_b8, 0xb8);
PKMN_OFFSET_ASSERT(Unk_23c3730, field_bc, 0xbc);
PKMN_OFFSET_ASSERT(Unk_23c3730, field_c0, 0xc0);
PKMN_OFFSET_ASSERT(Unk_23c3730, field_c4, 0xc4);
PKMN_OFFSET_ASSERT(Unk_23c3730, field_c8, 0xc8);
struct Unk_9911a0_Self_80_48 {
    virtual void vf0();
    virtual void vf1();
    virtual void vf2();
};
struct Unk_ed32d0_Result {
    u32 _0[0x3f];
    u32 field_fc;
    u32 field_100;
    u32 field_104;
    u32 field_108;
    u32 field_10c;
    u32 field_110;
    u32 field_114;
};
PKMN_OFFSET_ASSERT(Unk_ed32d0_Result, field_fc, 0xfc);
PKMN_OFFSET_ASSERT(Unk_ed32d0_Result, field_100, 0x100);
PKMN_OFFSET_ASSERT(Unk_ed32d0_Result, field_104, 0x104);
PKMN_OFFSET_ASSERT(Unk_ed32d0_Result, field_108, 0x108);
PKMN_OFFSET_ASSERT(Unk_ed32d0_Result, field_10c, 0x10c);
PKMN_OFFSET_ASSERT(Unk_ed32d0_Result, field_110, 0x110);
PKMN_OFFSET_ASSERT(Unk_ed32d0_Result, field_114, 0x114);
struct Unk_9911a0_Self_80 {
    u64 _0[0x9];
    u64 field_48;
};
PKMN_OFFSET_ASSERT(Unk_9911a0_Self_80, field_48, 0x48);
Unk_ed32d0_Result* Unk_ed32d0(void*);

// 0x71009911a0
Unk_23c3730::Unk_23c3730(void* a0,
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
    Unk_9911a0_Self_80** p1_ = static_cast<Unk_9911a0_Self_80**>(a0);
    Unk_9911a0_Self_80* p0 = *p1_;
    field_80 = p0;
    if (p0 != nullptr) {
        reinterpret_cast<Unk_9911a0_Self_80_48*>(&p0->field_48)->vf2();
    }
    Unk_9911a0_Self_80* p1 = field_80;
    *reinterpret_cast<u64*>(reinterpret_cast<u8*>(this) + 0xb0) = 0;
    *reinterpret_cast<u64*>(reinterpret_cast<u8*>(this) + 0xb8) = 0;
    *reinterpret_cast<u64*>(reinterpret_cast<u8*>(this) + 0x88) = 0;
    memset(&field_90, 0, 0x20);
    field_c0 = a9;
    field_c4 = 0;
    field_c8 = a8;
    Unk_ed32d0_Result* r0 = Unk_ed32d0(p1);
    u32 v0 = r0->field_fc;
    u32 v1 = r0->field_100;
    u32 v2 = r0->field_104;
    u32 v3 = r0->field_108;
    u32 v4 = r0->field_10c;
    u32 v5 = r0->field_110;
    u32 v6 = r0->field_114;
    field_88 = v0;
    field_8c = a1;
    field_90 = v1;
    field_94 = a2;
    field_98 = v2;
    field_9c = a3;
    field_a0 = v3;
    field_a4 = a4;
    field_a8 = v4;
    field_ac = a5;
    field_b0 = v5;
    field_b4 = a6;
    field_b8 = v6;
    field_bc = a7;
}
