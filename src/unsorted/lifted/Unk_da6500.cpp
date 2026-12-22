// Scope: common
// Lifted from the original's instructions by tools/liftgen.py: placeholder
// types and names. Rename and move once the owning classes are known.
#include <string.h>
#include <types.h>

struct Unk_23f4e40_0 {
    virtual ~Unk_23f4e40_0();
    virtual void vf2();
    virtual void vf3();
    virtual void vf4();
    virtual void vf5();
    virtual void vf6();
    virtual void vf7();
    virtual void vf8();
    virtual void vf9();
    virtual void vf10();
    u8 _8[0x40];
};
struct Unk_23f4e40_48 {
    virtual void vf48_0();
    virtual void vf48_1();
    virtual void vf48_2();
    virtual void vf48_3();
    virtual void vf48_4();
    virtual void vf48_5();
};
struct Unk_23f4e40_50 {
    virtual void vf50_0();
    virtual void vf50_1();
    virtual void vf50_2();
};
struct Unk_23f4e40 : Unk_23f4e40_0, Unk_23f4e40_48, Unk_23f4e40_50 {
    ~Unk_23f4e40();
    Unk_23f4e40();
    u8 _58[0x30];
};
struct Unk_23eefd8 : Unk_23f4e40 {
    ~Unk_23eefd8();
    Unk_23eefd8();
    u64 field_88;
    u32 field_90;
    u8 _94[0xc];
    u64 field_a0;
    u64 field_a8;
    u8 _b0[0x5];
    u8 field_b5;
    u8 _b6[0xe];
    u8 field_c4[0x8];
};
PKMN_OFFSET_ASSERT(Unk_23eefd8, field_88, 0x88);
PKMN_OFFSET_ASSERT(Unk_23eefd8, field_90, 0x90);
PKMN_OFFSET_ASSERT(Unk_23eefd8, field_a0, 0xa0);
PKMN_OFFSET_ASSERT(Unk_23eefd8, field_a8, 0xa8);
PKMN_OFFSET_ASSERT(Unk_23eefd8, field_b5, 0xb5);
PKMN_OFFSET_ASSERT(Unk_23eefd8, field_c4, 0xc4);

// 0x7100da6500
Unk_23eefd8::Unk_23eefd8() : Unk_23f4e40() {
    field_88 = 0xffffffff00000000;
    field_a0 = 0;
    field_a8 = 0;
    *reinterpret_cast<u64*>(reinterpret_cast<u8*>(this) + 0xad) = 0;
    field_b5 = 1;
    *reinterpret_cast<u32*>(reinterpret_cast<u8*>(this) + 0xb6) = 0x46;
    *reinterpret_cast<u64*>(reinterpret_cast<u8*>(this) + 0xbc) = 0x100000000;
    memset(field_c4, 0, 0xa);
    *reinterpret_cast<u64*>(reinterpret_cast<u8*>(this) + 0x94) = 0;
    field_90 = 0;
}
