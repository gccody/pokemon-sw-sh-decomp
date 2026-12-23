// Scope: common
// Lifted from the original's instructions by tools/liftgen.py: placeholder
// types and names. Rename and move once the owning classes are known.
#include <string.h>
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
struct Unk_2420468_Base : Unk_2399bf0 {
    void vf0();
    Unk_2420468_Base();
    u8 field_75;
    u8 _76[0x2];
    u64 field_78;
};
PKMN_OFFSET_ASSERT(Unk_2420468_Base, field_75, 0x75);
PKMN_OFFSET_ASSERT(Unk_2420468_Base, field_78, 0x78);
struct Unk_2420468 : Unk_2420468_Base {
    virtual void vf14();
    virtual void vf15();
    virtual void vf16();
    virtual void vf17();
    virtual void vf18();
    ~Unk_2420468();
    Unk_2420468();
    u64 field_80;
    u32 field_88;
    u8 _8c[0x4];
    u8 field_90[0x20];
    u64 field_b0;
    u32 field_b8;
};
PKMN_OFFSET_ASSERT(Unk_2420468, field_80, 0x80);
PKMN_OFFSET_ASSERT(Unk_2420468, field_88, 0x88);
PKMN_OFFSET_ASSERT(Unk_2420468, field_90, 0x90);
PKMN_OFFSET_ASSERT(Unk_2420468, field_b0, 0xb0);
PKMN_OFFSET_ASSERT(Unk_2420468, field_b8, 0xb8);
inline Unk_2420468_Base::Unk_2420468_Base() : Unk_2399bf0(0) {
    field_75 = 1;
    field_78 = 0x42c8000000000000;
}

// 0x71011cc8b0
Unk_2420468::Unk_2420468() : Unk_2420468_Base() {
    field_80 = 0x409000003c23d70a;
    field_88 = 0x3f4ccccd;
    field_b8 = 1;
    memset(field_90, 0, 0x20);
    field_b0 = 0x13c23d70a;
}
