// Scope: common
// Lifted from the original's instructions by tools/liftgen.py: placeholder
// types and names. Rename and move once the owning classes are known.
#include <types.h>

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
struct Unk_23ee4c8_Base : Unk_239a418 {
    void vf0();
    Unk_23ee4c8_Base();
    u32 field_60;
    u8 _64[0x4];
    u16 field_68;
    bool field_6a;
    u8 _6b[0x5];
    u64 field_70;
};
PKMN_OFFSET_ASSERT(Unk_23ee4c8_Base, field_60, 0x60);
PKMN_OFFSET_ASSERT(Unk_23ee4c8_Base, field_68, 0x68);
PKMN_OFFSET_ASSERT(Unk_23ee4c8_Base, field_6a, 0x6a);
PKMN_OFFSET_ASSERT(Unk_23ee4c8_Base, field_70, 0x70);
struct Unk_d968a0_Self_a0;
struct Unk_23ee4c8 : Unk_23ee4c8_Base {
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
    void vf0();
    Unk_23ee4c8(void*);
    u8 _78[0x28];
    Unk_d968a0_Self_a0* field_a0;
    u64 field_a8;
    u32 field_b0;
    bool field_b4;
    u8 _b5[0x3];
    u64 field_b8;
    u32 field_c0;
};
PKMN_OFFSET_ASSERT(Unk_23ee4c8, field_a0, 0xa0);
PKMN_OFFSET_ASSERT(Unk_23ee4c8, field_a8, 0xa8);
PKMN_OFFSET_ASSERT(Unk_23ee4c8, field_b0, 0xb0);
PKMN_OFFSET_ASSERT(Unk_23ee4c8, field_b4, 0xb4);
PKMN_OFFSET_ASSERT(Unk_23ee4c8, field_b8, 0xb8);
PKMN_OFFSET_ASSERT(Unk_23ee4c8, field_c0, 0xc0);
struct Unk_d968a0_Self_a0_48 {
    virtual void vf0();
    virtual void vf1();
    virtual void vf2();
};
struct Unk_d968a0_Self_a0 {
    u64 _0[0x9];
    u64 field_48;
};
PKMN_OFFSET_ASSERT(Unk_d968a0_Self_a0, field_48, 0x48);
inline Unk_23ee4c8_Base::Unk_23ee4c8_Base() : Unk_239a418() {
    field_6a = false;
    field_68 = 0;
    *reinterpret_cast<u64*>(reinterpret_cast<u8*>(static_cast<Unk_23ee4c8*>(this)) + 0x60) = 0;
    field_70 = 0;
}

// 0x7100d968a0
Unk_23ee4c8::Unk_23ee4c8(void* a0) : Unk_23ee4c8_Base() {
    Unk_d968a0_Self_a0** p1_ = static_cast<Unk_d968a0_Self_a0**>(a0);
    Unk_d968a0_Self_a0* p0 = *p1_;
    field_a0 = p0;
    if (p0 != nullptr) {
        reinterpret_cast<Unk_d968a0_Self_a0_48*>(&p0->field_48)->vf2();
    }
    field_a8 = 0x400000004;
    field_b0 = 0;
    field_b4 = false;
    field_c0 = 0;
    field_b8 = 5;
    field_60 = 0;
    field_6a = false;
}
