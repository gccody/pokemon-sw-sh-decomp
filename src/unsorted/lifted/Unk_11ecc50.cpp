// Scope: common
// Lifted from the original's instructions by tools/liftgen.py: placeholder
// types and names. Rename and move once the owning classes are known.
#include <types.h>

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
    u8 _58[0x1d];
};
struct Unk_24221a8_Base : Unk_2399bf0 {
    void vf0();
    Unk_24221a8_Base();
    u8 field_75;
    u8 _76[0x2];
    u32 field_78;
};
PKMN_OFFSET_ASSERT(Unk_24221a8_Base, field_75, 0x75);
PKMN_OFFSET_ASSERT(Unk_24221a8_Base, field_78, 0x78);
struct Unk_24221a8 : Unk_24221a8_Base {
    virtual void vf14();
    virtual void vf15();
    virtual void vf16();
    virtual void vf17();
    virtual void vf18();
    void vf0();
    Unk_24221a8();
    u8 _7c[0x4];
    u64 field_80;
    u64 field_88;
    u64 field_90;
    u64 field_98;
    u8 _a0[0x60];
    u64 field_100;
    u64 field_108;
    u64 field_110;
    u64 field_118;
    u8 _120[0x60];
    u64 field_180;
    u64 field_188;
    u64 field_190;
    u64 field_198;
    u8 _1a0[0x60];
    u64 field_200;
    u64 field_208;
    u64 field_210;
    u64 field_218;
    u8 _220[0x60];
    u64 field_280;
    u64 field_288;
    u64 field_290;
    u64 field_298;
};
PKMN_OFFSET_ASSERT(Unk_24221a8, field_80, 0x80);
PKMN_OFFSET_ASSERT(Unk_24221a8, field_88, 0x88);
PKMN_OFFSET_ASSERT(Unk_24221a8, field_90, 0x90);
PKMN_OFFSET_ASSERT(Unk_24221a8, field_98, 0x98);
PKMN_OFFSET_ASSERT(Unk_24221a8, field_100, 0x100);
PKMN_OFFSET_ASSERT(Unk_24221a8, field_108, 0x108);
PKMN_OFFSET_ASSERT(Unk_24221a8, field_110, 0x110);
PKMN_OFFSET_ASSERT(Unk_24221a8, field_118, 0x118);
PKMN_OFFSET_ASSERT(Unk_24221a8, field_180, 0x180);
PKMN_OFFSET_ASSERT(Unk_24221a8, field_188, 0x188);
PKMN_OFFSET_ASSERT(Unk_24221a8, field_190, 0x190);
PKMN_OFFSET_ASSERT(Unk_24221a8, field_198, 0x198);
PKMN_OFFSET_ASSERT(Unk_24221a8, field_200, 0x200);
PKMN_OFFSET_ASSERT(Unk_24221a8, field_208, 0x208);
PKMN_OFFSET_ASSERT(Unk_24221a8, field_210, 0x210);
PKMN_OFFSET_ASSERT(Unk_24221a8, field_218, 0x218);
PKMN_OFFSET_ASSERT(Unk_24221a8, field_280, 0x280);
PKMN_OFFSET_ASSERT(Unk_24221a8, field_288, 0x288);
PKMN_OFFSET_ASSERT(Unk_24221a8, field_290, 0x290);
PKMN_OFFSET_ASSERT(Unk_24221a8, field_298, 0x298);
inline Unk_24221a8_Base::Unk_24221a8_Base() : Unk_2399bf0(5) {
    field_78 = 0;
    field_75 = 1;
}

// 0x71011ecc50
Unk_24221a8::Unk_24221a8() : Unk_24221a8_Base() {
    field_218 = 0;
    field_90 = 0;
    field_98 = 0;
    field_80 = 0;
    field_88 = 0;
    field_210 = 0;
    field_208 = 0;
    field_200 = 0;
    field_298 = 0;
    field_290 = 0;
    field_288 = 0;
    field_280 = 0;
    field_110 = 0;
    field_118 = 0;
    field_100 = 0;
    field_108 = 0;
    field_190 = 0;
    field_198 = 0;
    field_180 = 0;
    field_188 = 0;
}
