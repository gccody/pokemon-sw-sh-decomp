// Scope: common
// Lifted from the original's instructions by tools/liftgen.py: placeholder
// types and names. Rename and move once the owning classes are known.
#include <arm_neon.h>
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
struct Unk_24202e0_Base : Unk_2399bf0 {
    void vf0();
    Unk_24202e0_Base();
    u8 field_75;
    u8 _76[0x2];
    u32 field_78;
    u8 _7c[0x4];
    u64 field_80;
    u64 field_88;
};
PKMN_OFFSET_ASSERT(Unk_24202e0_Base, field_75, 0x75);
PKMN_OFFSET_ASSERT(Unk_24202e0_Base, field_78, 0x78);
PKMN_OFFSET_ASSERT(Unk_24202e0_Base, field_80, 0x80);
PKMN_OFFSET_ASSERT(Unk_24202e0_Base, field_88, 0x88);
struct Unk_24202e0 : Unk_24202e0_Base {
    virtual void vf14();
    virtual void vf15();
    virtual void vf16();
    virtual void vf17();
    virtual void vf18();
    void vf0();
    Unk_24202e0();
    u64 field_90;
    u32 field_98;
    u8 _9c[0x8];
    u8 field_a4[0x10];
    u8 field_b4[0x18];
    u8 field_cc[0x1e4];
    u64 field_2b0;
    u64 field_2b8;
};
PKMN_OFFSET_ASSERT(Unk_24202e0, field_90, 0x90);
PKMN_OFFSET_ASSERT(Unk_24202e0, field_98, 0x98);
PKMN_OFFSET_ASSERT(Unk_24202e0, field_a4, 0xa4);
PKMN_OFFSET_ASSERT(Unk_24202e0, field_b4, 0xb4);
PKMN_OFFSET_ASSERT(Unk_24202e0, field_cc, 0xcc);
PKMN_OFFSET_ASSERT(Unk_24202e0, field_2b0, 0x2b0);
PKMN_OFFSET_ASSERT(Unk_24202e0, field_2b8, 0x2b8);
extern "C" void* memset(void*, int, unsigned long);
inline Unk_24202e0_Base::Unk_24202e0_Base() : Unk_2399bf0(0) {
    field_78 = 0;
    field_75 = 1;
    field_80 = 0;
    field_88 = 0x42c80000;
}

// 0x71011cb0b0
Unk_24202e0::Unk_24202e0() : Unk_24202e0_Base() {
    field_90 = 0x3dcccccd;
    field_98 = 0;
    *reinterpret_cast<u64*>(reinterpret_cast<u8*>(this) + 0xc4) = 0;
    field_2b0 = 0;
    field_2b8 = 0x100000000;
    memset(field_cc, 0, 0x1e0);
    memset(field_b4, 0, 0x10);
    memset(field_a4, 0, 0x10);
    *reinterpret_cast<u64*>(reinterpret_cast<u8*>(this) + 0x9c) = 0;
}
