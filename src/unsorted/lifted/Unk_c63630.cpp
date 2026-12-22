// Scope: common
// Lifted from the original's instructions by tools/liftgen.py: placeholder
// types and names. Rename and move once the owning classes are known.
#include <arm_neon.h>
#include <string.h>
#include <types.h>
#include <new>

struct Unk_23dc940_State;
template <typename>
struct Unk_239a418_Ref;
struct Unk_c63630_Arg1_0;
template <>
struct Unk_239a418_Ref<Unk_23dc940_State> {
    Unk_239a418_Ref() {}
    Unk_239a418_Ref(const Unk_239a418_Ref&);
    ~Unk_239a418_Ref();
    Unk_c63630_Arg1_0* m_ptr;
};
PKMN_OFFSET_ASSERT(Unk_239a418_Ref<Unk_23dc940_State>, m_ptr, 0x0);
struct Unk_23dc940 {
    void vf35(Unk_239a418_Ref<Unk_23dc940_State>);
    u64 _0[0x14];
    float32x4_t field_a0;
    float32x4_t field_b0;
    u8 field_c0;
    u8 _c1[0xf];
    float32x4_t field_d0;
};
PKMN_OFFSET_ASSERT(Unk_23dc940, field_a0, 0xa0);
PKMN_OFFSET_ASSERT(Unk_23dc940, field_b0, 0xb0);
PKMN_OFFSET_ASSERT(Unk_23dc940, field_c0, 0xc0);
PKMN_OFFSET_ASSERT(Unk_23dc940, field_d0, 0xd0);
struct Unk_c63630_Arg1_0 {
    u64 _0[0xe];
    float32x4_t field_70;
    float32x4_t field_80;
    float32x4_t field_90;
};
PKMN_OFFSET_ASSERT(Unk_c63630_Arg1_0, field_70, 0x70);
PKMN_OFFSET_ASSERT(Unk_c63630_Arg1_0, field_80, 0x80);
PKMN_OFFSET_ASSERT(Unk_c63630_Arg1_0, field_90, 0x90);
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
    Unk_2399bf0(u8);
    u8 _58[0x20];
};
struct Unk_23dcc30_Base : Unk_2399bf0 {
    void vf0();
    Unk_23dcc30_Base(u64);
    u64 field_78;
};
PKMN_OFFSET_ASSERT(Unk_23dcc30_Base, field_78, 0x78);
struct Unk_23dcc30 : Unk_23dcc30_Base {
    void vf0();
    Unk_23dcc30(u64, u32);
    u32 field_80;
    u16 field_84;
    u8 _86[0xa];
    u8 field_90[0xa0];
    u8 field_130[0x40];
    u64 field_170;
};
PKMN_OFFSET_ASSERT(Unk_23dcc30, field_80, 0x80);
PKMN_OFFSET_ASSERT(Unk_23dcc30, field_84, 0x84);
PKMN_OFFSET_ASSERT(Unk_23dcc30, field_90, 0x90);
PKMN_OFFSET_ASSERT(Unk_23dcc30, field_130, 0x130);
PKMN_OFFSET_ASSERT(Unk_23dcc30, field_170, 0x170);
struct Unk_2399140 {
    Unk_2399140();
};
inline Unk_23dcc30_Base::Unk_23dcc30_Base(u64 a0) : Unk_2399bf0(5) {
    field_78 = a0;
}

// 0x7100c63630
void Unk_23dc940::vf35(Unk_239a418_Ref<Unk_23dc940_State> a0) {
    float32x4_t v0 = a0.m_ptr->field_70;
    field_c0 = 1;
    field_b0 = v0;
    float32x4_t v1 = a0.m_ptr->field_80;
    field_c0 = 1;
    field_d0 = v1;
    float32x4_t v2 = a0.m_ptr->field_90;
    field_c0 = 1;
    field_a0 = v2;
}

// 0x7100c66280
Unk_23dcc30::Unk_23dcc30(u64 a0, u32 a1) : Unk_23dcc30_Base(a0) {
    field_80 = a1;
    field_84 = 0;
    memset(field_90, 0, 0x20);
    new (reinterpret_cast<Unk_2399140*>(field_130)) Unk_2399140();
    field_170 = 0;
}
