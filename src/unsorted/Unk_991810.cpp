// Scope: common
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
struct Unk_991810_Self_80;
struct Unk_23c38a0 : Unk_23c44f8 {
    void vf0();
    Unk_23c38a0(void*, f32, f32, u32, u32);
    Unk_991810_Self_80* field_80;
    u32 field_88;
    f32 field_8c;
    u32 field_90;
    f32 field_94;
    u32 field_98;
    u32 field_9c;
    u32 field_a0;
};
PKMN_OFFSET_ASSERT(Unk_23c38a0, field_80, 0x80);
PKMN_OFFSET_ASSERT(Unk_23c38a0, field_88, 0x88);
PKMN_OFFSET_ASSERT(Unk_23c38a0, field_8c, 0x8c);
PKMN_OFFSET_ASSERT(Unk_23c38a0, field_90, 0x90);
PKMN_OFFSET_ASSERT(Unk_23c38a0, field_94, 0x94);
PKMN_OFFSET_ASSERT(Unk_23c38a0, field_98, 0x98);
PKMN_OFFSET_ASSERT(Unk_23c38a0, field_9c, 0x9c);
PKMN_OFFSET_ASSERT(Unk_23c38a0, field_a0, 0xa0);
struct Unk_991810_Self_80_48 {
    virtual void vf0();
    virtual void vf1();
    virtual void vf2();
};
struct Unk_ed32d0_Result {
    u64 _0[0x36];
    u32 field_1b0;
    u32 field_1b4;
};
PKMN_OFFSET_ASSERT(Unk_ed32d0_Result, field_1b0, 0x1b0);
PKMN_OFFSET_ASSERT(Unk_ed32d0_Result, field_1b4, 0x1b4);
struct Unk_991810_Self_80 {
    u64 _0[0x9];
    u64 field_48;
};
PKMN_OFFSET_ASSERT(Unk_991810_Self_80, field_48, 0x48);
Unk_ed32d0_Result* Unk_ed32d0(void*);

// 0x7100991810
Unk_23c38a0::Unk_23c38a0(void* a0, f32 a3, f32 a4, u32 a1, u32 a2) : Unk_23c44f8() {
    Unk_991810_Self_80** p1_ = static_cast<Unk_991810_Self_80**>(a0);
    Unk_991810_Self_80* p0 = *p1_;
    field_80 = p0;
    if (p0 != nullptr) {
        reinterpret_cast<Unk_991810_Self_80_48*>(&p0->field_48)->vf2();
    }
    *reinterpret_cast<u64*>(reinterpret_cast<u8*>(this) + 0x88) = 0;
    *reinterpret_cast<u64*>(reinterpret_cast<u8*>(this) + 0x90) = 0;
    field_98 = a2;
    field_9c = 0;
    field_a0 = a1;
    Unk_ed32d0_Result* r0 = Unk_ed32d0(field_80);
    u32 v0 = r0->field_1b0;
    u32 v1 = r0->field_1b4;
    field_88 = v0;
    field_8c = a3;
    field_90 = v1;
    field_94 = a4;
}
