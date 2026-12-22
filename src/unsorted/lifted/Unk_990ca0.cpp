// Scope: common
// Lifted from the original's instructions by tools/liftgen.py: placeholder
// types and names. Rename and move once the owning classes are known.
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
struct Unk_990ca0_Self_80;
struct Unk_23c35c0 : Unk_23c44f8 {
    void vf0();
    Unk_23c35c0(void*, f32, f32, f32, f32, u32, u32, u32);
    Unk_990ca0_Self_80* field_80;
    u32 field_88;
    f32 field_8c;
    u32 field_90;
    f32 field_94;
    u32 field_98;
    f32 field_9c;
    u32 field_a0;
    f32 field_a4;
    u32 field_a8;
    u32 field_ac;
    u32 field_b0;
    u32 field_b4;
    u32 field_b8;
};
PKMN_OFFSET_ASSERT(Unk_23c35c0, field_80, 0x80);
PKMN_OFFSET_ASSERT(Unk_23c35c0, field_88, 0x88);
PKMN_OFFSET_ASSERT(Unk_23c35c0, field_8c, 0x8c);
PKMN_OFFSET_ASSERT(Unk_23c35c0, field_90, 0x90);
PKMN_OFFSET_ASSERT(Unk_23c35c0, field_94, 0x94);
PKMN_OFFSET_ASSERT(Unk_23c35c0, field_98, 0x98);
PKMN_OFFSET_ASSERT(Unk_23c35c0, field_9c, 0x9c);
PKMN_OFFSET_ASSERT(Unk_23c35c0, field_a0, 0xa0);
PKMN_OFFSET_ASSERT(Unk_23c35c0, field_a4, 0xa4);
PKMN_OFFSET_ASSERT(Unk_23c35c0, field_a8, 0xa8);
PKMN_OFFSET_ASSERT(Unk_23c35c0, field_ac, 0xac);
PKMN_OFFSET_ASSERT(Unk_23c35c0, field_b0, 0xb0);
PKMN_OFFSET_ASSERT(Unk_23c35c0, field_b4, 0xb4);
PKMN_OFFSET_ASSERT(Unk_23c35c0, field_b8, 0xb8);
struct Unk_990ca0_Self_80_48 {
    virtual void vf0();
    virtual void vf1();
    virtual void vf2();
};
struct Unk_ed32d0_Result {
    u32 _0[0x29];
    u32 field_a4;
    u32 field_a8;
    u32 field_ac;
    u32 field_b0;
    u32 field_b4;
};
PKMN_OFFSET_ASSERT(Unk_ed32d0_Result, field_a4, 0xa4);
PKMN_OFFSET_ASSERT(Unk_ed32d0_Result, field_a8, 0xa8);
PKMN_OFFSET_ASSERT(Unk_ed32d0_Result, field_ac, 0xac);
PKMN_OFFSET_ASSERT(Unk_ed32d0_Result, field_b0, 0xb0);
PKMN_OFFSET_ASSERT(Unk_ed32d0_Result, field_b4, 0xb4);
struct Unk_990ca0_Self_80 {
    u64 _0[0x9];
    u64 field_48;
};
PKMN_OFFSET_ASSERT(Unk_990ca0_Self_80, field_48, 0x48);
Unk_ed32d0_Result* Unk_ed32d0(void*);

// 0x7100990ca0
Unk_23c35c0::Unk_23c35c0(void* a0, f32 a1, f32 a2, f32 a3, f32 a4, u32 a5, u32 a6, u32 a7)
    : Unk_23c44f8() {
    Unk_990ca0_Self_80** p1_ = static_cast<Unk_990ca0_Self_80**>(a0);
    Unk_990ca0_Self_80* p0 = *p1_;
    field_80 = p0;
    Unk_990ca0_Self_80* p2;
    if (p0 != nullptr) {
        reinterpret_cast<Unk_990ca0_Self_80_48*>(&p0->field_48)->vf2();
        Unk_990ca0_Self_80* p1 = field_80;
        p2 = p1;
    } else {
        p2 = nullptr;
    }
    field_8c = a1;
    field_94 = a2;
    field_9c = a3;
    field_a4 = a4;
    field_ac = a5;
    field_b0 = a7;
    field_b4 = 0;
    field_b8 = a6;
    Unk_ed32d0_Result* r0 = Unk_ed32d0(p2);
    u32 v0 = r0->field_a4;
    u32 v1 = r0->field_a8;
    u32 v2 = r0->field_ac;
    u32 v3 = r0->field_b0;
    u32 v4 = r0->field_b4;
    field_88 = v0;
    field_90 = v1;
    field_98 = v2;
    field_a0 = v3;
    field_a8 = v4;
}
