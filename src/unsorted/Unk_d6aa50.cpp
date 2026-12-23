// Scope: common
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
struct Unk_23ed000_Base : Unk_239a418 {
    void vf0();
    Unk_23ed000_Base();
    u32 field_60;
    u8 _64[0x4];
    u16 field_68;
    bool field_6a;
    u8 _6b[0x5];
    u64 field_70;
};
PKMN_OFFSET_ASSERT(Unk_23ed000_Base, field_60, 0x60);
PKMN_OFFSET_ASSERT(Unk_23ed000_Base, field_68, 0x68);
PKMN_OFFSET_ASSERT(Unk_23ed000_Base, field_6a, 0x6a);
PKMN_OFFSET_ASSERT(Unk_23ed000_Base, field_70, 0x70);
struct Unk_23ed000 : Unk_23ed000_Base {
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
    Unk_23ed000();
    u8 _78[0x8];
    u16 field_80;
    bool field_82;
    u8 _83[0xd];
    u64 field_90;
    u64 field_98;
    u32 field_a0;
    u8 _a4[0x2c];
    u16 field_d0;
    u8 _d2[0xa];
    u8 field_dc;
    u8 _dd[0x3];
    u32 field_e0;
};
PKMN_OFFSET_ASSERT(Unk_23ed000, field_80, 0x80);
PKMN_OFFSET_ASSERT(Unk_23ed000, field_82, 0x82);
PKMN_OFFSET_ASSERT(Unk_23ed000, field_90, 0x90);
PKMN_OFFSET_ASSERT(Unk_23ed000, field_98, 0x98);
PKMN_OFFSET_ASSERT(Unk_23ed000, field_a0, 0xa0);
PKMN_OFFSET_ASSERT(Unk_23ed000, field_d0, 0xd0);
PKMN_OFFSET_ASSERT(Unk_23ed000, field_dc, 0xdc);
PKMN_OFFSET_ASSERT(Unk_23ed000, field_e0, 0xe0);
inline Unk_23ed000_Base::Unk_23ed000_Base() : Unk_239a418() {
    *reinterpret_cast<void**>(reinterpret_cast<u8*>(static_cast<Unk_23ed000*>(this)) + 0x60) =
        nullptr;
    field_68 = 0;
    field_6a = false;
    field_70 = 0;
}

// 0x7100d6aa50
Unk_23ed000::Unk_23ed000() : Unk_23ed000_Base() {
    field_90 = 0;
    field_98 = 0;
    *reinterpret_cast<u64*>(reinterpret_cast<u8*>(this) + 0xd4) = 0xffffffff00000000;
    field_dc = -1;
    field_80 = 0;
    field_82 = false;
    field_a0 = 0;
    field_d0 = 0;
    field_60 = 0;
    field_e0 = static_cast<u32>(-1);
}
