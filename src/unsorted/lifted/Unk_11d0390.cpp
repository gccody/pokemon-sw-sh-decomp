// Scope: common
// Lifted from the original's instructions by tools/liftgen.py: placeholder
// types and names. Rename and move once the owning classes are known.
#include <types.h>

struct Unk_2420ad0_0 {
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
    virtual void vf24();
    u8 _8[0x40];
};
struct Unk_2420ad0_48 {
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
struct Unk_2420ad0_50 {
    virtual void vf50_0();
    virtual void vf50_1();
    virtual void vf50_2();
};
struct Unk_2420ad0 : Unk_2420ad0_0, Unk_2420ad0_48, Unk_2420ad0_50 {
    void vf0();
    Unk_2420ad0(u32);
    u8 _58[0x58];
};
struct Unk_2420800 : Unk_2420ad0 {
    void vf0();
    Unk_2420800(u32);
    u64 field_b0;
    u64 field_b8;
    u64 field_c0;
    u32 field_c8;
    u8 _cc[0x10];
    u32 field_dc;
    u64 field_e0;
    bool field_e8;
    u8 _e9[0x13];
    u32 field_fc;
};
PKMN_OFFSET_ASSERT(Unk_2420800, field_b0, 0xb0);
PKMN_OFFSET_ASSERT(Unk_2420800, field_b8, 0xb8);
PKMN_OFFSET_ASSERT(Unk_2420800, field_c0, 0xc0);
PKMN_OFFSET_ASSERT(Unk_2420800, field_c8, 0xc8);
PKMN_OFFSET_ASSERT(Unk_2420800, field_dc, 0xdc);
PKMN_OFFSET_ASSERT(Unk_2420800, field_e0, 0xe0);
PKMN_OFFSET_ASSERT(Unk_2420800, field_e8, 0xe8);
PKMN_OFFSET_ASSERT(Unk_2420800, field_fc, 0xfc);

// 0x71011d0390
Unk_2420800::Unk_2420800(u32 a0) : Unk_2420ad0(a0) {
    field_b0 = 0xbf30ef3cbf30ef3c;
    field_b8 = 0xbf30ef3cbf30ef3c;
    field_c0 = 0;
    field_c8 = 0x17;
    *reinterpret_cast<u64*>(reinterpret_cast<u8*>(this) + 0xcc) = 0;
    *reinterpret_cast<u64*>(reinterpret_cast<u8*>(this) + 0xd4) = 0;
    field_dc = 0x437f0000;
    *reinterpret_cast<u64*>(reinterpret_cast<u8*>(this) + 0xec) = 0;
    field_e8 = false;
    field_e0 = 0;
    *reinterpret_cast<u64*>(reinterpret_cast<u8*>(this) + 0xf4) = 0xbf30ef3cbf30ef3c;
    field_fc = 0;
}
