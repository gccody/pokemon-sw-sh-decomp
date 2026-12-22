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
struct Unk_241c720_Base : Unk_2399bf0 {
    void vf0();
    Unk_241c720_Base();
    u8 field_75;
    u8 _76[0x2];
    u32 field_78;
    u8 _7c[0x4];
    u64 field_80;
    u32 field_88;
    u8 _8c[0x4];
    u64 field_90;
    u16 field_98;
};
PKMN_OFFSET_ASSERT(Unk_241c720_Base, field_75, 0x75);
PKMN_OFFSET_ASSERT(Unk_241c720_Base, field_78, 0x78);
PKMN_OFFSET_ASSERT(Unk_241c720_Base, field_80, 0x80);
PKMN_OFFSET_ASSERT(Unk_241c720_Base, field_88, 0x88);
PKMN_OFFSET_ASSERT(Unk_241c720_Base, field_90, 0x90);
PKMN_OFFSET_ASSERT(Unk_241c720_Base, field_98, 0x98);
struct Unk_241c720 : Unk_241c720_Base {
    virtual void vf14();
    virtual void vf15();
    virtual void vf16();
    virtual void vf17();
    virtual void vf18();
    virtual void vf19();
    virtual void vf20();
    virtual void vf21();
    virtual void vf22();
    virtual void vf23();
    ~Unk_241c720();
    Unk_241c720();
    u8 _9a[0x6];
    u64 field_a0;
    u64 field_a8;
    u64 field_b0;
};
PKMN_OFFSET_ASSERT(Unk_241c720, field_a0, 0xa0);
PKMN_OFFSET_ASSERT(Unk_241c720, field_a8, 0xa8);
PKMN_OFFSET_ASSERT(Unk_241c720, field_b0, 0xb0);
inline Unk_241c720_Base::Unk_241c720_Base() : Unk_2399bf0(5) {
    field_75 = 1;
    field_98 = 1;
    field_78 = 0;
    field_80 = 0;
    field_88 = 0;
}

// 0x7101178a90
Unk_241c720::Unk_241c720() : Unk_241c720_Base() {
    field_b0 = 0;
    field_90 = 0;
    field_a8 = 0;
    field_a0 = 0;
}
