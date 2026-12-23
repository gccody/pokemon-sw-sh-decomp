// Scope: common
// Lifted from the original's instructions by tools/liftgen.py: placeholder
// types and names. Rename and move once the owning classes are known.
#include <arm_neon.h>
#include <string.h>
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
struct Unk_240adf8 : Unk_239a418 {
    virtual void vf6();
    void vf0();
    Unk_240adf8(u64);
    u64 field_60;
    u8 field_68[0xc];
    bool field_74;
    u8 _75[0x7];
    u8 field_7c[0x10];
    u8 field_8c[0xc];
    u64 field_98;
    u64 field_a0;
    u32 field_a8;
    u8 _ac[0x4];
    u64 field_b0;
    u64 field_b8;
    u64 field_c0;
    u64 field_c8;
    u64 field_d0;
    u32 field_d8;
    u8 _dc[0x4];
    u64 field_e0;
};
PKMN_OFFSET_ASSERT(Unk_240adf8, field_60, 0x60);
PKMN_OFFSET_ASSERT(Unk_240adf8, field_68, 0x68);
PKMN_OFFSET_ASSERT(Unk_240adf8, field_74, 0x74);
PKMN_OFFSET_ASSERT(Unk_240adf8, field_7c, 0x7c);
PKMN_OFFSET_ASSERT(Unk_240adf8, field_8c, 0x8c);
PKMN_OFFSET_ASSERT(Unk_240adf8, field_98, 0x98);
PKMN_OFFSET_ASSERT(Unk_240adf8, field_a0, 0xa0);
PKMN_OFFSET_ASSERT(Unk_240adf8, field_a8, 0xa8);
PKMN_OFFSET_ASSERT(Unk_240adf8, field_b0, 0xb0);
PKMN_OFFSET_ASSERT(Unk_240adf8, field_b8, 0xb8);
PKMN_OFFSET_ASSERT(Unk_240adf8, field_c0, 0xc0);
PKMN_OFFSET_ASSERT(Unk_240adf8, field_c8, 0xc8);
PKMN_OFFSET_ASSERT(Unk_240adf8, field_d0, 0xd0);
PKMN_OFFSET_ASSERT(Unk_240adf8, field_d8, 0xd8);
PKMN_OFFSET_ASSERT(Unk_240adf8, field_e0, 0xe0);

// 0x7101045590
Unk_240adf8::Unk_240adf8(u64 a0) : Unk_239a418() {
    field_74 = false;
    memset(field_68, 0, 0x9);
    field_60 = a0;
    memset(field_8c, 0, 0xc);
    memset(field_7c, 0, 0x10);
    field_98 = a0;
    field_a0 = 0;
    field_a8 = 0;
    field_b0 = 0;
    field_b8 = 0;
    field_c0 = 0;
    field_c8 = a0;
    field_d0 = 0;
    field_d8 = 0;
    field_e0 = 0;
}
