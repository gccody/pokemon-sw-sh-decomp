// Scope: common
// Lifted from the original's instructions by tools/liftgen.py: placeholder
// types and names. Rename and move once the owning classes are known.
#include <stdlib.h>
#include <types.h>
#include <new>

namespace nn {
struct TimeSpan {
    s64 nanoseconds;
};
}  // namespace nn
struct Unk_b75cd0_Self_a8;
struct Unk_b75cd0_Self_b0;
struct Unk_b75cd0_Self {
    u64 _0[0xf];
    u32 field_78;
    u8 _7c[0x2c];
    Unk_b75cd0_Self_a8* field_a8;
    Unk_b75cd0_Self_b0* field_b0;
    u64 field_b8;
    u64 field_c0;
};
PKMN_OFFSET_ASSERT(Unk_b75cd0_Self, field_78, 0x78);
PKMN_OFFSET_ASSERT(Unk_b75cd0_Self, field_a8, 0xa8);
PKMN_OFFSET_ASSERT(Unk_b75cd0_Self, field_b0, 0xb0);
PKMN_OFFSET_ASSERT(Unk_b75cd0_Self, field_b8, 0xb8);
PKMN_OFFSET_ASSERT(Unk_b75cd0_Self, field_c0, 0xc0);
struct Unk_b75cd0_Self_a8_8;
struct Unk_b75cd0_Self_a8 {
    u64 _0[0x1];
    Unk_b75cd0_Self_a8_8* field_8;
    u64 field_10;
    u64 field_18;
    u64 field_20;
    u64 field_28;
    u8 field_30[0x60];
    u64 field_90;
    u64 field_98;
    u64 field_a0;
    u64 field_a8;
    u8 field_b0[0x8];
};
PKMN_OFFSET_ASSERT(Unk_b75cd0_Self_a8, field_8, 0x8);
PKMN_OFFSET_ASSERT(Unk_b75cd0_Self_a8, field_10, 0x10);
PKMN_OFFSET_ASSERT(Unk_b75cd0_Self_a8, field_18, 0x18);
PKMN_OFFSET_ASSERT(Unk_b75cd0_Self_a8, field_20, 0x20);
PKMN_OFFSET_ASSERT(Unk_b75cd0_Self_a8, field_28, 0x28);
PKMN_OFFSET_ASSERT(Unk_b75cd0_Self_a8, field_30, 0x30);
PKMN_OFFSET_ASSERT(Unk_b75cd0_Self_a8, field_90, 0x90);
PKMN_OFFSET_ASSERT(Unk_b75cd0_Self_a8, field_98, 0x98);
PKMN_OFFSET_ASSERT(Unk_b75cd0_Self_a8, field_a0, 0xa0);
PKMN_OFFSET_ASSERT(Unk_b75cd0_Self_a8, field_a8, 0xa8);
PKMN_OFFSET_ASSERT(Unk_b75cd0_Self_a8, field_b0, 0xb0);
struct Unk_b75cd0_Self_a8_8_48 {
    virtual void vf0();
    virtual void vf1();
    virtual void vf2();
    virtual void vf3();
};
struct Unk_b75cd0_Self_b0 {
    virtual void vf0();
    virtual void vf1();
    virtual void vf2();
    virtual void vf3(void*, u64, u64);
};
struct Unk_b75cd0_Self_a8_8 {
    u64 _0[0x9];
    u64 field_48;
};
PKMN_OFFSET_ASSERT(Unk_b75cd0_Self_a8_8, field_48, 0x48);
struct Unk_23c1460 {
    virtual void vf0();
    virtual void vf1();
    Unk_23c1460() {}
};
struct Unk_b764d0_Self_58;
struct Unk_b764d0_Self_80;
struct Unk_b764d0_Self {
    u64 _0[0xb];
    Unk_b764d0_Self_58* field_58;
    u8 _60[0x20];
    Unk_b764d0_Self_80* field_80;
};
PKMN_OFFSET_ASSERT(Unk_b764d0_Self, field_58, 0x58);
PKMN_OFFSET_ASSERT(Unk_b764d0_Self, field_80, 0x80);
struct Unk_b764d0_Self_80_48 {
    virtual void vf0();
    virtual void vf1();
    virtual void vf2();
    virtual void vf3();
};
struct Unk_b764d0_Self_58_48 {
    virtual void vf0();
    virtual void vf1();
    virtual void vf2();
    virtual u64 vf3();
};
struct Unk_b764d0_Self_80 {
    u64 _0[0x9];
    u64 field_48;
};
PKMN_OFFSET_ASSERT(Unk_b764d0_Self_80, field_48, 0x48);
struct Unk_b764d0_Self_58 {
    u64 _0[0x9];
    u64 field_48;
};
PKMN_OFFSET_ASSERT(Unk_b764d0_Self_58, field_48, 0x48);
struct Unk_23d0db0_0 {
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
    u8 _8[0x40];
};
struct Unk_23d0db0_48 {
    virtual void vf48_0();
    virtual void vf48_1();
    virtual void vf48_2();
    virtual void vf48_3();
    virtual void vf48_4();
    virtual void vf48_5();
};
struct Unk_23d0db0_50 {
    virtual void vf50_0();
    virtual void vf50_1();
    virtual void vf50_2();
};
struct Unk_23d0db0 : Unk_23d0db0_0, Unk_23d0db0_48, Unk_23d0db0_50 {
    void vf0();
    Unk_23d0db0() {}
};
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
    Unk_239a418() {}
};
struct Unk_b76640_S0;
struct Unk_b76640_S2;
struct Unk_b76640_S1 {
    u64 _0[0xb];
    Unk_b76640_S0* field_58;
    u8 _60[0x20];
    Unk_b76640_S2* field_80;
};
PKMN_OFFSET_ASSERT(Unk_b76640_S1, field_58, 0x58);
PKMN_OFFSET_ASSERT(Unk_b76640_S1, field_80, 0x80);
struct Unk_b76640_S3 {
    virtual void vf0();
    virtual void vf1();
    virtual void vf2();
    virtual void vf3();
};
struct Unk_b76640_S4 {
    virtual void vf0();
    virtual void vf1();
    virtual void vf2();
    virtual u64 vf3();
};
struct Unk_b76640_S2 {
    u64 _0[0x9];
    u64 field_48;
};
PKMN_OFFSET_ASSERT(Unk_b76640_S2, field_48, 0x48);
struct Unk_b76640_S0 {
    u64 _0[0x9];
    u64 field_48;
};
PKMN_OFFSET_ASSERT(Unk_b76640_S0, field_48, 0x48);
struct Unk_b766d0_S0;
struct Unk_b766d0_S2;
struct Unk_b766d0_S1 {
    u64 _0[0xb];
    Unk_b766d0_S0* field_58;
    u8 _60[0x20];
    Unk_b766d0_S2* field_80;
};
PKMN_OFFSET_ASSERT(Unk_b766d0_S1, field_58, 0x58);
PKMN_OFFSET_ASSERT(Unk_b766d0_S1, field_80, 0x80);
struct Unk_b766d0_S3 {
    virtual void vf0();
    virtual void vf1();
    virtual void vf2();
    virtual void vf3();
};
struct Unk_b766d0_S4 {
    virtual void vf0();
    virtual void vf1();
    virtual void vf2();
    virtual u64 vf3();
};
struct Unk_b766d0_S2 {
    u64 _0[0x9];
    u64 field_48;
};
PKMN_OFFSET_ASSERT(Unk_b766d0_S2, field_48, 0x48);
struct Unk_b766d0_S0 {
    u64 _0[0x9];
    u64 field_48;
};
PKMN_OFFSET_ASSERT(Unk_b766d0_S0, field_48, 0x48);
struct Unk_b76840_S0;
struct Unk_b76840_S2;
struct Unk_b76840_S1 {
    u64 _0[0xb];
    Unk_b76840_S0* field_58;
    u8 _60[0x20];
    Unk_b76840_S2* field_80;
};
PKMN_OFFSET_ASSERT(Unk_b76840_S1, field_58, 0x58);
PKMN_OFFSET_ASSERT(Unk_b76840_S1, field_80, 0x80);
struct Unk_b76840_S3 {
    virtual void vf0();
    virtual void vf1();
    virtual void vf2();
    virtual void vf3();
};
struct Unk_b76840_S4 {
    virtual void vf0();
    virtual void vf1();
    virtual void vf2();
    virtual u64 vf3();
};
struct Unk_b76840_S2 {
    u64 _0[0x9];
    u64 field_48;
};
PKMN_OFFSET_ASSERT(Unk_b76840_S2, field_48, 0x48);
struct Unk_b76840_S0 {
    u64 _0[0x9];
    u64 field_48;
};
PKMN_OFFSET_ASSERT(Unk_b76840_S0, field_48, 0x48);
struct Unk_b77100_Self_a8;
struct Unk_b77100_Self_b0;
struct Unk_b77100_Self {
    u64 _0[0xf];
    u32 field_78;
    u8 _7c[0x2c];
    Unk_b77100_Self_a8* field_a8;
    Unk_b77100_Self_b0* field_b0;
    u64 field_b8;
    u64 field_c0;
};
PKMN_OFFSET_ASSERT(Unk_b77100_Self, field_78, 0x78);
PKMN_OFFSET_ASSERT(Unk_b77100_Self, field_a8, 0xa8);
PKMN_OFFSET_ASSERT(Unk_b77100_Self, field_b0, 0xb0);
PKMN_OFFSET_ASSERT(Unk_b77100_Self, field_b8, 0xb8);
PKMN_OFFSET_ASSERT(Unk_b77100_Self, field_c0, 0xc0);
struct Unk_b77100_Self_a8_8;
struct Unk_b77100_Self_a8 {
    u64 _0[0x1];
    Unk_b77100_Self_a8_8* field_8;
    u64 field_10;
    u64 field_18;
    u64 field_20;
    u64 field_28;
    u8 field_30[0x60];
    u64 field_90;
    u64 field_98;
    u64 field_a0;
    u64 field_a8;
    u8 field_b0[0x8];
};
PKMN_OFFSET_ASSERT(Unk_b77100_Self_a8, field_8, 0x8);
PKMN_OFFSET_ASSERT(Unk_b77100_Self_a8, field_10, 0x10);
PKMN_OFFSET_ASSERT(Unk_b77100_Self_a8, field_18, 0x18);
PKMN_OFFSET_ASSERT(Unk_b77100_Self_a8, field_20, 0x20);
PKMN_OFFSET_ASSERT(Unk_b77100_Self_a8, field_28, 0x28);
PKMN_OFFSET_ASSERT(Unk_b77100_Self_a8, field_30, 0x30);
PKMN_OFFSET_ASSERT(Unk_b77100_Self_a8, field_90, 0x90);
PKMN_OFFSET_ASSERT(Unk_b77100_Self_a8, field_98, 0x98);
PKMN_OFFSET_ASSERT(Unk_b77100_Self_a8, field_a0, 0xa0);
PKMN_OFFSET_ASSERT(Unk_b77100_Self_a8, field_a8, 0xa8);
PKMN_OFFSET_ASSERT(Unk_b77100_Self_a8, field_b0, 0xb0);
struct Unk_b77100_Self_a8_8_48 {
    virtual void vf0();
    virtual void vf1();
    virtual void vf2();
    virtual void vf3();
};
struct Unk_b77100_Self_b0 {
    virtual void vf0();
    virtual void vf1();
    virtual void vf2();
    virtual void vf3(void*, u64, u64);
};
struct Unk_b77100_Self_a8_8 {
    u64 _0[0x9];
    u64 field_48;
};
PKMN_OFFSET_ASSERT(Unk_b77100_Self_a8_8, field_48, 0x48);
struct Unk_23c1f90 {
    virtual void vf0();
    virtual void vf1();
    Unk_23c1f90() {}
};
struct Unk_b78e10_Self_b0;
struct Unk_b78e10_Self {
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
    u8 _8[0x70];
    u32 field_78;
    u8 _7c[0x1c];
    u64 field_98;
    u8 _a0[0x10];
    Unk_b78e10_Self_b0* field_b0;
    u8 _b8[0x1c];
    u32 field_d4;
};
PKMN_OFFSET_ASSERT(Unk_b78e10_Self, field_78, 0x78);
PKMN_OFFSET_ASSERT(Unk_b78e10_Self, field_98, 0x98);
PKMN_OFFSET_ASSERT(Unk_b78e10_Self, field_b0, 0xb0);
PKMN_OFFSET_ASSERT(Unk_b78e10_Self, field_d4, 0xd4);
struct Unk_24ba760_Data_0 {
    u64 _0[0x11];
    void* field_88;
};
PKMN_OFFSET_ASSERT(Unk_24ba760_Data_0, field_88, 0x88);
struct Unk_b78e10_Self_b0_118;
struct Unk_b78e10_Self_b0_228;
struct Unk_b78e10_Self_b0 {
    u64 _0[0x23];
    Unk_b78e10_Self_b0_118* field_118;
    u8 _120[0x108];
    Unk_b78e10_Self_b0_228* field_228;
};
PKMN_OFFSET_ASSERT(Unk_b78e10_Self_b0, field_118, 0x118);
PKMN_OFFSET_ASSERT(Unk_b78e10_Self_b0, field_228, 0x228);
struct Unk_b78e10_Self_b0_118 {
    u64 _0[0x2e];
    u8 field_170;
};
PKMN_OFFSET_ASSERT(Unk_b78e10_Self_b0_118, field_170, 0x170);
struct Unk_b78e10_Self_b0_228 {
    u64 _0[0x2e];
    u8 field_170;
};
PKMN_OFFSET_ASSERT(Unk_b78e10_Self_b0_228, field_170, 0x170);
struct Unk_b7c450_S0 {
    u64 field_0;
    u8 _8[0x8];
};
PKMN_OFFSET_ASSERT(Unk_b7c450_S0, field_0, 0x0);
struct Unk_b7c450_Self_30;
struct Unk_b7c450_Self {
    u64 _0[0x1];
    s32 field_8;
    u8 _c[0x24];
    Unk_b7c450_Self_30* field_30;
};
PKMN_OFFSET_ASSERT(Unk_b7c450_Self, field_8, 0x8);
PKMN_OFFSET_ASSERT(Unk_b7c450_Self, field_30, 0x30);
struct Unk_b7c450_Self_30 {
    u64 _0[0x8];
    u64 field_40;
    u64 field_48;
};
PKMN_OFFSET_ASSERT(Unk_b7c450_Self_30, field_40, 0x40);
PKMN_OFFSET_ASSERT(Unk_b7c450_Self_30, field_48, 0x48);
struct Unk_b7f180_Self_c8;
struct Unk_b7f180_Self_d0;
struct Unk_b7f180_Self {
    u64 _0[0xf];
    u32 field_78;
    u8 _7c[0x4c];
    Unk_b7f180_Self_c8* field_c8;
    Unk_b7f180_Self_d0* field_d0;
    u64 field_d8;
    u64 field_e0;
};
PKMN_OFFSET_ASSERT(Unk_b7f180_Self, field_78, 0x78);
PKMN_OFFSET_ASSERT(Unk_b7f180_Self, field_c8, 0xc8);
PKMN_OFFSET_ASSERT(Unk_b7f180_Self, field_d0, 0xd0);
PKMN_OFFSET_ASSERT(Unk_b7f180_Self, field_d8, 0xd8);
PKMN_OFFSET_ASSERT(Unk_b7f180_Self, field_e0, 0xe0);
struct Unk_b7f180_Self_c8_8;
struct Unk_b7f180_Self_c8 {
    u64 _0[0x1];
    Unk_b7f180_Self_c8_8* field_8;
    u64 field_10;
    u64 field_18;
    u64 field_20;
    u64 field_28;
    u8 field_30[0x60];
    u64 field_90;
    u64 field_98;
    u64 field_a0;
    u64 field_a8;
    u8 field_b0[0x8];
};
PKMN_OFFSET_ASSERT(Unk_b7f180_Self_c8, field_8, 0x8);
PKMN_OFFSET_ASSERT(Unk_b7f180_Self_c8, field_10, 0x10);
PKMN_OFFSET_ASSERT(Unk_b7f180_Self_c8, field_18, 0x18);
PKMN_OFFSET_ASSERT(Unk_b7f180_Self_c8, field_20, 0x20);
PKMN_OFFSET_ASSERT(Unk_b7f180_Self_c8, field_28, 0x28);
PKMN_OFFSET_ASSERT(Unk_b7f180_Self_c8, field_30, 0x30);
PKMN_OFFSET_ASSERT(Unk_b7f180_Self_c8, field_90, 0x90);
PKMN_OFFSET_ASSERT(Unk_b7f180_Self_c8, field_98, 0x98);
PKMN_OFFSET_ASSERT(Unk_b7f180_Self_c8, field_a0, 0xa0);
PKMN_OFFSET_ASSERT(Unk_b7f180_Self_c8, field_a8, 0xa8);
PKMN_OFFSET_ASSERT(Unk_b7f180_Self_c8, field_b0, 0xb0);
struct Unk_b7f180_Self_c8_8_48 {
    virtual void vf0();
    virtual void vf1();
    virtual void vf2();
    virtual void vf3();
};
struct Unk_b7f180_Self_d0 {
    virtual void vf0();
    virtual void vf1();
    virtual void vf2();
    virtual void vf3(void*, u64, u64);
};
struct Unk_b7f180_Self_c8_8 {
    u64 _0[0x9];
    u64 field_48;
};
PKMN_OFFSET_ASSERT(Unk_b7f180_Self_c8_8, field_48, 0x48);
struct Unk_b81240_Self_58;
struct Unk_b81240_Self_80;
struct Unk_b81240_Self_90;
struct Unk_b81240_Self {
    u64 _0[0xb];
    Unk_b81240_Self_58* field_58;
    u8 _60[0x20];
    Unk_b81240_Self_80* field_80;
    u8 _88[0x8];
    Unk_b81240_Self_90* field_90;
};
PKMN_OFFSET_ASSERT(Unk_b81240_Self, field_58, 0x58);
PKMN_OFFSET_ASSERT(Unk_b81240_Self, field_80, 0x80);
PKMN_OFFSET_ASSERT(Unk_b81240_Self, field_90, 0x90);
struct Unk_b81240_Self_90_48 {
    virtual void vf0();
    virtual void vf1();
    virtual void vf2();
    virtual void vf3();
};
struct Unk_b81240_Self_80_48 {
    virtual void vf0();
    virtual void vf1();
    virtual void vf2();
    virtual void vf3();
};
struct Unk_b81240_Self_58_48 {
    virtual void vf0();
    virtual void vf1();
    virtual void vf2();
    virtual u64 vf3();
};
struct Unk_b81240_Self_90 {
    u64 _0[0x9];
    u64 field_48;
};
PKMN_OFFSET_ASSERT(Unk_b81240_Self_90, field_48, 0x48);
struct Unk_b81240_Self_80 {
    u64 _0[0x9];
    u64 field_48;
};
PKMN_OFFSET_ASSERT(Unk_b81240_Self_80, field_48, 0x48);
struct Unk_b81240_Self_58 {
    u64 _0[0x9];
    u64 field_48;
};
PKMN_OFFSET_ASSERT(Unk_b81240_Self_58, field_48, 0x48);
struct Unk_23d1660_0 {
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
    u8 _8[0x40];
};
struct Unk_23d1660_48 {
    virtual void vf48_0();
    virtual void vf48_1();
    virtual void vf48_2();
    virtual void vf48_3();
    virtual void vf48_4();
    virtual void vf48_5();
};
struct Unk_23d1660_50 {
    virtual void vf50_0();
    virtual void vf50_1();
    virtual void vf50_2();
};
struct Unk_23d1660 : Unk_23d1660_0, Unk_23d1660_48, Unk_23d1660_50 {
    void vf0();
    Unk_23d1660() {}
};
struct Unk_b81300_Self_58;
struct Unk_b81300_Self_80;
struct Unk_b81300_Self_90;
struct Unk_b81300_Self {
    u64 _0[0xb];
    Unk_b81300_Self_58* field_58;
    u8 _60[0x20];
    Unk_b81300_Self_80* field_80;
    u8 _88[0x8];
    Unk_b81300_Self_90* field_90;
};
PKMN_OFFSET_ASSERT(Unk_b81300_Self, field_58, 0x58);
PKMN_OFFSET_ASSERT(Unk_b81300_Self, field_80, 0x80);
PKMN_OFFSET_ASSERT(Unk_b81300_Self, field_90, 0x90);
struct Unk_b81300_Self_90_48 {
    virtual void vf0();
    virtual void vf1();
    virtual void vf2();
    virtual void vf3();
};
struct Unk_b81300_Self_80_48 {
    virtual void vf0();
    virtual void vf1();
    virtual void vf2();
    virtual void vf3();
};
struct Unk_b81300_Self_58_48 {
    virtual void vf0();
    virtual void vf1();
    virtual void vf2();
    virtual u64 vf3();
};
struct Unk_b81300_Self_90 {
    u64 _0[0x9];
    u64 field_48;
};
PKMN_OFFSET_ASSERT(Unk_b81300_Self_90, field_48, 0x48);
struct Unk_b81300_Self_80 {
    u64 _0[0x9];
    u64 field_48;
};
PKMN_OFFSET_ASSERT(Unk_b81300_Self_80, field_48, 0x48);
struct Unk_b81300_Self_58 {
    u64 _0[0x9];
    u64 field_48;
};
PKMN_OFFSET_ASSERT(Unk_b81300_Self_58, field_48, 0x48);
struct Unk_b81470_S0;
struct Unk_b81470_S4;
struct Unk_b81470_S2;
struct Unk_b81470_S1 {
    u64 _0[0xb];
    Unk_b81470_S0* field_58;
    u8 _60[0x20];
    Unk_b81470_S4* field_80;
    u8 _88[0x8];
    Unk_b81470_S2* field_90;
};
PKMN_OFFSET_ASSERT(Unk_b81470_S1, field_58, 0x58);
PKMN_OFFSET_ASSERT(Unk_b81470_S1, field_80, 0x80);
PKMN_OFFSET_ASSERT(Unk_b81470_S1, field_90, 0x90);
struct Unk_b81470_S3 {
    virtual void vf0();
    virtual void vf1();
    virtual void vf2();
    virtual void vf3();
};
struct Unk_b81470_S5 {
    virtual void vf0();
    virtual void vf1();
    virtual void vf2();
    virtual void vf3();
};
struct Unk_b81470_S6 {
    virtual void vf0();
    virtual void vf1();
    virtual void vf2();
    virtual u64 vf3();
};
struct Unk_b81470_S2 {
    u64 _0[0x9];
    u64 field_48;
};
PKMN_OFFSET_ASSERT(Unk_b81470_S2, field_48, 0x48);
struct Unk_b81470_S4 {
    u64 _0[0x9];
    u64 field_48;
};
PKMN_OFFSET_ASSERT(Unk_b81470_S4, field_48, 0x48);
struct Unk_b81470_S0 {
    u64 _0[0x9];
    u64 field_48;
};
PKMN_OFFSET_ASSERT(Unk_b81470_S0, field_48, 0x48);
struct Unk_b81530_S0;
struct Unk_b81530_S4;
struct Unk_b81530_S2;
struct Unk_b81530_S1 {
    u64 _0[0xb];
    Unk_b81530_S0* field_58;
    u8 _60[0x20];
    Unk_b81530_S4* field_80;
    u8 _88[0x8];
    Unk_b81530_S2* field_90;
};
PKMN_OFFSET_ASSERT(Unk_b81530_S1, field_58, 0x58);
PKMN_OFFSET_ASSERT(Unk_b81530_S1, field_80, 0x80);
PKMN_OFFSET_ASSERT(Unk_b81530_S1, field_90, 0x90);
struct Unk_b81530_S3 {
    virtual void vf0();
    virtual void vf1();
    virtual void vf2();
    virtual void vf3();
};
struct Unk_b81530_S5 {
    virtual void vf0();
    virtual void vf1();
    virtual void vf2();
    virtual void vf3();
};
struct Unk_b81530_S6 {
    virtual void vf0();
    virtual void vf1();
    virtual void vf2();
    virtual u64 vf3();
};
struct Unk_b81530_S2 {
    u64 _0[0x9];
    u64 field_48;
};
PKMN_OFFSET_ASSERT(Unk_b81530_S2, field_48, 0x48);
struct Unk_b81530_S4 {
    u64 _0[0x9];
    u64 field_48;
};
PKMN_OFFSET_ASSERT(Unk_b81530_S4, field_48, 0x48);
struct Unk_b81530_S0 {
    u64 _0[0x9];
    u64 field_48;
};
PKMN_OFFSET_ASSERT(Unk_b81530_S0, field_48, 0x48);
struct Unk_b81750_S0;
struct Unk_b81750_S4;
struct Unk_b81750_S2;
struct Unk_b81750_S1 {
    u64 _0[0xb];
    Unk_b81750_S0* field_58;
    u8 _60[0x20];
    Unk_b81750_S4* field_80;
    u8 _88[0x8];
    Unk_b81750_S2* field_90;
};
PKMN_OFFSET_ASSERT(Unk_b81750_S1, field_58, 0x58);
PKMN_OFFSET_ASSERT(Unk_b81750_S1, field_80, 0x80);
PKMN_OFFSET_ASSERT(Unk_b81750_S1, field_90, 0x90);
struct Unk_b81750_S3 {
    virtual void vf0();
    virtual void vf1();
    virtual void vf2();
    virtual void vf3();
};
struct Unk_b81750_S5 {
    virtual void vf0();
    virtual void vf1();
    virtual void vf2();
    virtual void vf3();
};
struct Unk_b81750_S6 {
    virtual void vf0();
    virtual void vf1();
    virtual void vf2();
    virtual u64 vf3();
};
struct Unk_b81750_S2 {
    u64 _0[0x9];
    u64 field_48;
};
PKMN_OFFSET_ASSERT(Unk_b81750_S2, field_48, 0x48);
struct Unk_b81750_S4 {
    u64 _0[0x9];
    u64 field_48;
};
PKMN_OFFSET_ASSERT(Unk_b81750_S4, field_48, 0x48);
struct Unk_b81750_S0 {
    u64 _0[0x9];
    u64 field_48;
};
PKMN_OFFSET_ASSERT(Unk_b81750_S0, field_48, 0x48);
struct Unk_b823a0_Self_c8;
struct Unk_b823a0_Self_d0;
struct Unk_b823a0_Self_f8;
struct Unk_b823a0_Self_100;
struct Unk_b823a0_Self_128;
struct Unk_b823a0_Self_130;
struct Unk_b823a0_Self_158;
struct Unk_b823a0_Self_160;
struct Unk_b823a0_Self {
    u64 _0[0xf];
    u32 field_78;
    u8 _7c[0x4c];
    Unk_b823a0_Self_c8* field_c8;
    Unk_b823a0_Self_d0* field_d0;
    u64 field_d8;
    u64 field_e0;
    u8 _e8[0x10];
    Unk_b823a0_Self_f8* field_f8;
    Unk_b823a0_Self_100* field_100;
    u64 field_108;
    u64 field_110;
    u8 _118[0x10];
    Unk_b823a0_Self_128* field_128;
    Unk_b823a0_Self_130* field_130;
    u64 field_138;
    u64 field_140;
    u8 _148[0x10];
    Unk_b823a0_Self_158* field_158;
    Unk_b823a0_Self_160* field_160;
    u64 field_168;
    u64 field_170;
};
PKMN_OFFSET_ASSERT(Unk_b823a0_Self, field_78, 0x78);
PKMN_OFFSET_ASSERT(Unk_b823a0_Self, field_c8, 0xc8);
PKMN_OFFSET_ASSERT(Unk_b823a0_Self, field_d0, 0xd0);
PKMN_OFFSET_ASSERT(Unk_b823a0_Self, field_d8, 0xd8);
PKMN_OFFSET_ASSERT(Unk_b823a0_Self, field_e0, 0xe0);
PKMN_OFFSET_ASSERT(Unk_b823a0_Self, field_f8, 0xf8);
PKMN_OFFSET_ASSERT(Unk_b823a0_Self, field_100, 0x100);
PKMN_OFFSET_ASSERT(Unk_b823a0_Self, field_108, 0x108);
PKMN_OFFSET_ASSERT(Unk_b823a0_Self, field_110, 0x110);
PKMN_OFFSET_ASSERT(Unk_b823a0_Self, field_128, 0x128);
PKMN_OFFSET_ASSERT(Unk_b823a0_Self, field_130, 0x130);
PKMN_OFFSET_ASSERT(Unk_b823a0_Self, field_138, 0x138);
PKMN_OFFSET_ASSERT(Unk_b823a0_Self, field_140, 0x140);
PKMN_OFFSET_ASSERT(Unk_b823a0_Self, field_158, 0x158);
PKMN_OFFSET_ASSERT(Unk_b823a0_Self, field_160, 0x160);
PKMN_OFFSET_ASSERT(Unk_b823a0_Self, field_168, 0x168);
PKMN_OFFSET_ASSERT(Unk_b823a0_Self, field_170, 0x170);
struct Unk_b823a0_Self_c8_8;
struct Unk_b823a0_Self_c8 {
    u64 _0[0x1];
    Unk_b823a0_Self_c8_8* field_8;
    u64 field_10;
    u64 field_18;
    u64 field_20;
    u64 field_28;
    u8 field_30[0x60];
    u64 field_90;
    u64 field_98;
    u64 field_a0;
    u64 field_a8;
    u8 field_b0[0x8];
};
PKMN_OFFSET_ASSERT(Unk_b823a0_Self_c8, field_8, 0x8);
PKMN_OFFSET_ASSERT(Unk_b823a0_Self_c8, field_10, 0x10);
PKMN_OFFSET_ASSERT(Unk_b823a0_Self_c8, field_18, 0x18);
PKMN_OFFSET_ASSERT(Unk_b823a0_Self_c8, field_20, 0x20);
PKMN_OFFSET_ASSERT(Unk_b823a0_Self_c8, field_28, 0x28);
PKMN_OFFSET_ASSERT(Unk_b823a0_Self_c8, field_30, 0x30);
PKMN_OFFSET_ASSERT(Unk_b823a0_Self_c8, field_90, 0x90);
PKMN_OFFSET_ASSERT(Unk_b823a0_Self_c8, field_98, 0x98);
PKMN_OFFSET_ASSERT(Unk_b823a0_Self_c8, field_a0, 0xa0);
PKMN_OFFSET_ASSERT(Unk_b823a0_Self_c8, field_a8, 0xa8);
PKMN_OFFSET_ASSERT(Unk_b823a0_Self_c8, field_b0, 0xb0);
struct Unk_b823a0_Self_c8_8_48 {
    virtual void vf0();
    virtual void vf1();
    virtual void vf2();
    virtual void vf3();
};
struct Unk_b823a0_Self_d0 {
    virtual void vf0();
    virtual void vf1();
    virtual void vf2();
    virtual void vf3(void*, u64, u64);
};
struct Unk_b823a0_Self_f8_8;
struct Unk_b823a0_Self_f8 {
    u64 _0[0x1];
    Unk_b823a0_Self_f8_8* field_8;
    u64 field_10;
    u64 field_18;
    u64 field_20;
    u64 field_28;
    u8 field_30[0x60];
    u64 field_90;
    u64 field_98;
    u64 field_a0;
    u64 field_a8;
    u8 field_b0[0x8];
};
PKMN_OFFSET_ASSERT(Unk_b823a0_Self_f8, field_8, 0x8);
PKMN_OFFSET_ASSERT(Unk_b823a0_Self_f8, field_10, 0x10);
PKMN_OFFSET_ASSERT(Unk_b823a0_Self_f8, field_18, 0x18);
PKMN_OFFSET_ASSERT(Unk_b823a0_Self_f8, field_20, 0x20);
PKMN_OFFSET_ASSERT(Unk_b823a0_Self_f8, field_28, 0x28);
PKMN_OFFSET_ASSERT(Unk_b823a0_Self_f8, field_30, 0x30);
PKMN_OFFSET_ASSERT(Unk_b823a0_Self_f8, field_90, 0x90);
PKMN_OFFSET_ASSERT(Unk_b823a0_Self_f8, field_98, 0x98);
PKMN_OFFSET_ASSERT(Unk_b823a0_Self_f8, field_a0, 0xa0);
PKMN_OFFSET_ASSERT(Unk_b823a0_Self_f8, field_a8, 0xa8);
PKMN_OFFSET_ASSERT(Unk_b823a0_Self_f8, field_b0, 0xb0);
struct Unk_b823a0_Self_f8_8_48 {
    virtual void vf0();
    virtual void vf1();
    virtual void vf2();
    virtual void vf3();
};
struct Unk_b823a0_Self_100 {
    virtual void vf0();
    virtual void vf1();
    virtual void vf2();
    virtual void vf3(void*, u64, u64);
};
struct Unk_b823a0_Self_128_8;
struct Unk_b823a0_Self_128 {
    u64 _0[0x1];
    Unk_b823a0_Self_128_8* field_8;
    u64 field_10;
    u64 field_18;
    u64 field_20;
    u64 field_28;
    u8 field_30[0x60];
    u64 field_90;
    u64 field_98;
    u64 field_a0;
    u64 field_a8;
    u8 field_b0[0x8];
};
PKMN_OFFSET_ASSERT(Unk_b823a0_Self_128, field_8, 0x8);
PKMN_OFFSET_ASSERT(Unk_b823a0_Self_128, field_10, 0x10);
PKMN_OFFSET_ASSERT(Unk_b823a0_Self_128, field_18, 0x18);
PKMN_OFFSET_ASSERT(Unk_b823a0_Self_128, field_20, 0x20);
PKMN_OFFSET_ASSERT(Unk_b823a0_Self_128, field_28, 0x28);
PKMN_OFFSET_ASSERT(Unk_b823a0_Self_128, field_30, 0x30);
PKMN_OFFSET_ASSERT(Unk_b823a0_Self_128, field_90, 0x90);
PKMN_OFFSET_ASSERT(Unk_b823a0_Self_128, field_98, 0x98);
PKMN_OFFSET_ASSERT(Unk_b823a0_Self_128, field_a0, 0xa0);
PKMN_OFFSET_ASSERT(Unk_b823a0_Self_128, field_a8, 0xa8);
PKMN_OFFSET_ASSERT(Unk_b823a0_Self_128, field_b0, 0xb0);
struct Unk_b823a0_Self_128_8_48 {
    virtual void vf0();
    virtual void vf1();
    virtual void vf2();
    virtual void vf3();
};
struct Unk_b823a0_Self_130 {
    virtual void vf0();
    virtual void vf1();
    virtual void vf2();
    virtual void vf3(void*, u64, u64);
};
struct Unk_b823a0_Self_158_8;
struct Unk_b823a0_Self_158 {
    u64 _0[0x1];
    Unk_b823a0_Self_158_8* field_8;
    u64 field_10;
    u64 field_18;
    u64 field_20;
    u64 field_28;
    u8 field_30[0x60];
    u64 field_90;
    u64 field_98;
    u64 field_a0;
    u64 field_a8;
    u8 field_b0[0x8];
};
PKMN_OFFSET_ASSERT(Unk_b823a0_Self_158, field_8, 0x8);
PKMN_OFFSET_ASSERT(Unk_b823a0_Self_158, field_10, 0x10);
PKMN_OFFSET_ASSERT(Unk_b823a0_Self_158, field_18, 0x18);
PKMN_OFFSET_ASSERT(Unk_b823a0_Self_158, field_20, 0x20);
PKMN_OFFSET_ASSERT(Unk_b823a0_Self_158, field_28, 0x28);
PKMN_OFFSET_ASSERT(Unk_b823a0_Self_158, field_30, 0x30);
PKMN_OFFSET_ASSERT(Unk_b823a0_Self_158, field_90, 0x90);
PKMN_OFFSET_ASSERT(Unk_b823a0_Self_158, field_98, 0x98);
PKMN_OFFSET_ASSERT(Unk_b823a0_Self_158, field_a0, 0xa0);
PKMN_OFFSET_ASSERT(Unk_b823a0_Self_158, field_a8, 0xa8);
PKMN_OFFSET_ASSERT(Unk_b823a0_Self_158, field_b0, 0xb0);
struct Unk_b823a0_Self_158_8_48 {
    virtual void vf0();
    virtual void vf1();
    virtual void vf2();
    virtual void vf3();
};
struct Unk_b823a0_Self_160 {
    virtual void vf0();
    virtual void vf1();
    virtual void vf2();
    virtual void vf3(void*, u64, u64);
};
struct Unk_b823a0_Self_c8_8 {
    u64 _0[0x9];
    u64 field_48;
};
PKMN_OFFSET_ASSERT(Unk_b823a0_Self_c8_8, field_48, 0x48);
struct Unk_b823a0_Self_f8_8 {
    u64 _0[0x9];
    u64 field_48;
};
PKMN_OFFSET_ASSERT(Unk_b823a0_Self_f8_8, field_48, 0x48);
struct Unk_b823a0_Self_128_8 {
    u64 _0[0x9];
    u64 field_48;
};
PKMN_OFFSET_ASSERT(Unk_b823a0_Self_128_8, field_48, 0x48);
struct Unk_b823a0_Self_158_8 {
    u64 _0[0x9];
    u64 field_48;
};
PKMN_OFFSET_ASSERT(Unk_b823a0_Self_158_8, field_48, 0x48);
struct Unk_236d1d8 {
    virtual void vf0();
    virtual void vf1();
    Unk_236d1d8() {}
};
struct Unk_b82d70_Self_10;
struct Unk_b82d70_Self_18;
struct Unk_b82d70_Self_40;
struct Unk_b82d70_Self_48;
struct Unk_b82d70_Self {
    u64 _0[0x2];
    Unk_b82d70_Self_10* field_10;
    Unk_b82d70_Self_18* field_18;
    u64 field_20;
    u64 field_28;
    u8 _30[0x10];
    Unk_b82d70_Self_40* field_40;
    Unk_b82d70_Self_48* field_48;
    u64 field_50;
    u64 field_58;
};
PKMN_OFFSET_ASSERT(Unk_b82d70_Self, field_10, 0x10);
PKMN_OFFSET_ASSERT(Unk_b82d70_Self, field_18, 0x18);
PKMN_OFFSET_ASSERT(Unk_b82d70_Self, field_20, 0x20);
PKMN_OFFSET_ASSERT(Unk_b82d70_Self, field_28, 0x28);
PKMN_OFFSET_ASSERT(Unk_b82d70_Self, field_40, 0x40);
PKMN_OFFSET_ASSERT(Unk_b82d70_Self, field_48, 0x48);
PKMN_OFFSET_ASSERT(Unk_b82d70_Self, field_50, 0x50);
PKMN_OFFSET_ASSERT(Unk_b82d70_Self, field_58, 0x58);
struct Unk_b82d70_Self_40_8;
struct Unk_b82d70_Self_40 {
    u64 _0[0x1];
    Unk_b82d70_Self_40_8* field_8;
    u64 field_10;
    u64 field_18;
    u64 field_20;
    u64 field_28;
    u8 field_30[0x60];
    u64 field_90;
    u64 field_98;
    u64 field_a0;
    u64 field_a8;
    u8 field_b0[0x8];
};
PKMN_OFFSET_ASSERT(Unk_b82d70_Self_40, field_8, 0x8);
PKMN_OFFSET_ASSERT(Unk_b82d70_Self_40, field_10, 0x10);
PKMN_OFFSET_ASSERT(Unk_b82d70_Self_40, field_18, 0x18);
PKMN_OFFSET_ASSERT(Unk_b82d70_Self_40, field_20, 0x20);
PKMN_OFFSET_ASSERT(Unk_b82d70_Self_40, field_28, 0x28);
PKMN_OFFSET_ASSERT(Unk_b82d70_Self_40, field_30, 0x30);
PKMN_OFFSET_ASSERT(Unk_b82d70_Self_40, field_90, 0x90);
PKMN_OFFSET_ASSERT(Unk_b82d70_Self_40, field_98, 0x98);
PKMN_OFFSET_ASSERT(Unk_b82d70_Self_40, field_a0, 0xa0);
PKMN_OFFSET_ASSERT(Unk_b82d70_Self_40, field_a8, 0xa8);
PKMN_OFFSET_ASSERT(Unk_b82d70_Self_40, field_b0, 0xb0);
struct Unk_b82d70_Self_40_8_48 {
    virtual void vf0();
    virtual void vf1();
    virtual void vf2();
    virtual void vf3();
};
struct Unk_b82d70_Self_48 {
    virtual void vf0();
    virtual void vf1();
    virtual void vf2();
    virtual void vf3(void*, u64, u64);
};
struct Unk_b82d70_Self_10_8;
struct Unk_b82d70_Self_10 {
    u64 _0[0x1];
    Unk_b82d70_Self_10_8* field_8;
    u64 field_10;
    u64 field_18;
    u64 field_20;
    u64 field_28;
    u8 field_30[0x60];
    u64 field_90;
    u64 field_98;
    u64 field_a0;
    u64 field_a8;
    u8 field_b0[0x8];
};
PKMN_OFFSET_ASSERT(Unk_b82d70_Self_10, field_8, 0x8);
PKMN_OFFSET_ASSERT(Unk_b82d70_Self_10, field_10, 0x10);
PKMN_OFFSET_ASSERT(Unk_b82d70_Self_10, field_18, 0x18);
PKMN_OFFSET_ASSERT(Unk_b82d70_Self_10, field_20, 0x20);
PKMN_OFFSET_ASSERT(Unk_b82d70_Self_10, field_28, 0x28);
PKMN_OFFSET_ASSERT(Unk_b82d70_Self_10, field_30, 0x30);
PKMN_OFFSET_ASSERT(Unk_b82d70_Self_10, field_90, 0x90);
PKMN_OFFSET_ASSERT(Unk_b82d70_Self_10, field_98, 0x98);
PKMN_OFFSET_ASSERT(Unk_b82d70_Self_10, field_a0, 0xa0);
PKMN_OFFSET_ASSERT(Unk_b82d70_Self_10, field_a8, 0xa8);
PKMN_OFFSET_ASSERT(Unk_b82d70_Self_10, field_b0, 0xb0);
struct Unk_b82d70_Self_10_8_48 {
    virtual void vf0();
    virtual void vf1();
    virtual void vf2();
    virtual void vf3();
};
struct Unk_b82d70_Self_18 {
    virtual void vf0();
    virtual void vf1();
    virtual void vf2();
    virtual void vf3(void*, u64, u64);
};
struct Unk_b82d70_Self_40_8 {
    u64 _0[0x9];
    u64 field_48;
};
PKMN_OFFSET_ASSERT(Unk_b82d70_Self_40_8, field_48, 0x48);
struct Unk_b82d70_Self_10_8 {
    u64 _0[0x9];
    u64 field_48;
};
PKMN_OFFSET_ASSERT(Unk_b82d70_Self_10_8, field_48, 0x48);
void Unk_5e2bc0(Unk_239a418*, void*);
struct Unk_b79c10_Self;
struct Unk_b79c10_Paths;
void Unk_b78ed0(Unk_b79c10_Self*, Unk_b79c10_Paths*, void*, void*, u32);
void* Unk_b790f0(void*);
namespace nn {
namespace os {
void SleepThread(nn::TimeSpan);
}
}  // namespace nn
extern Unk_24ba760_Data_0* Unk_24ba760;

// 0x7100b75cd0
void Unk_b75cd0(void* a0) {
    Unk_b75cd0_Self* self = static_cast<Unk_b75cd0_Self*>(a0);
    Unk_b75cd0_Self_a8* p0 = self->field_a8;
    self->field_a8 = nullptr;
    if (p0 != nullptr) {
        new (p0) Unk_23c1460;
        Unk_b75cd0_Self_a8_8* p1 = p0->field_8;
        if (p1 != nullptr) {
            Unk_5e2bc0(reinterpret_cast<Unk_239a418*>(p1), p0);
            Unk_b75cd0_Self_a8_8* p2 = p0->field_8;
            p0->field_8 = nullptr;
            if (p2 != nullptr) {
                reinterpret_cast<Unk_b75cd0_Self_a8_8_48*>(&p2->field_48)->vf3();
            }
        } else {
            p0->field_8 = nullptr;
        }
        u64 v0 = p0->field_98;
        if (v0 != 0) {
            void* p3 = p0->field_b0;
            p0->field_a0 = 0;
            p0->field_a8 = 0;
            p0->field_90 = 0;
            p0->field_98 = 0;
            reinterpret_cast<void (*)(void*)>(v0)(p3);
        }
        u64 v1 = p0->field_18;
        if (v1 != 0) {
            void* p4 = p0->field_30;
            p0->field_20 = 0;
            p0->field_28 = 0;
            p0->field_10 = 0;
            p0->field_18 = 0;
            reinterpret_cast<void (*)(void*)>(v1)(p4);
        }
        Unk_b75cd0_Self_a8_8* p5 = p0->field_8;
        if (p5 != nullptr) {
            reinterpret_cast<Unk_b75cd0_Self_a8_8_48*>(&p5->field_48)->vf3();
            p0->field_8 = nullptr;
        }
        self->field_b0->vf3(p0, self->field_b8, self->field_c0);
    }
    self->field_78 = 0;
}

// 0x7100b764d0
Unk_b764d0_Self_58* Unk_b764d0(void* a0) {
    Unk_b764d0_Self* self = static_cast<Unk_b764d0_Self*>(a0);
    new (self) Unk_23d0db0;
    Unk_b764d0_Self_80* p0 = self->field_80;
    if (p0 != nullptr) {
        reinterpret_cast<Unk_b764d0_Self_80_48*>(&p0->field_48)->vf3();
        self->field_80 = nullptr;
    }
    new (self) Unk_239a418;
    Unk_b764d0_Self_58* p1 = self->field_58;
    if (p1 != nullptr) {
        u64 r0 = reinterpret_cast<Unk_b764d0_Self_58_48*>(&p1->field_48)->vf3();
        self->field_58 = nullptr;
        return reinterpret_cast<Unk_b764d0_Self_58*>(r0);
    }
    return p1;
}

// 0x7100b76640
Unk_b76640_S0* Unk_b76640(void* a0) {
    Unk_b76640_S1* self = reinterpret_cast<Unk_b76640_S1*>(static_cast<u8*>(a0) - 0x48);
    new (self) Unk_23d0db0;
    Unk_b76640_S2* p0 = self->field_80;
    if (p0 != nullptr) {
        reinterpret_cast<Unk_b76640_S3*>(&p0->field_48)->vf3();
        self->field_80 = nullptr;
    }
    new (self) Unk_239a418;
    Unk_b76640_S0* p1 = self->field_58;
    if (p1 != nullptr) {
        u64 r0 = reinterpret_cast<Unk_b76640_S4*>(&p1->field_48)->vf3();
        self->field_58 = nullptr;
        return reinterpret_cast<Unk_b76640_S0*>(r0);
    }
    return p1;
}

// 0x7100b766d0
Unk_b766d0_S0* Unk_b766d0(void* a0) {
    Unk_b766d0_S1* self = reinterpret_cast<Unk_b766d0_S1*>(static_cast<u8*>(a0) - 0x48);
    new (self) Unk_23d0db0;
    Unk_b766d0_S2* p0 = self->field_80;
    if (p0 != nullptr) {
        reinterpret_cast<Unk_b766d0_S3*>(&p0->field_48)->vf3();
        self->field_80 = nullptr;
    }
    new (self) Unk_239a418;
    Unk_b766d0_S0* p1 = self->field_58;
    if (p1 != nullptr) {
        u64 r0 = reinterpret_cast<Unk_b766d0_S4*>(&p1->field_48)->vf3();
        self->field_58 = nullptr;
        return reinterpret_cast<Unk_b766d0_S0*>(r0);
    }
    return p1;
}

// 0x7100b76840
Unk_b76840_S0* Unk_b76840(void* a0) {
    Unk_b76840_S1* self = reinterpret_cast<Unk_b76840_S1*>(static_cast<u8*>(a0) - 0x50);
    new (self) Unk_23d0db0;
    Unk_b76840_S2* p0 = self->field_80;
    if (p0 != nullptr) {
        reinterpret_cast<Unk_b76840_S3*>(&p0->field_48)->vf3();
        self->field_80 = nullptr;
    }
    new (self) Unk_239a418;
    Unk_b76840_S0* p1 = self->field_58;
    if (p1 != nullptr) {
        u64 r0 = reinterpret_cast<Unk_b76840_S4*>(&p1->field_48)->vf3();
        self->field_58 = nullptr;
        return reinterpret_cast<Unk_b76840_S0*>(r0);
    }
    return p1;
}

// 0x7100b77100
void Unk_b77100(void* a0) {
    Unk_b77100_Self* self = static_cast<Unk_b77100_Self*>(a0);
    Unk_b77100_Self_a8* p0 = self->field_a8;
    self->field_a8 = nullptr;
    if (p0 != nullptr) {
        new (p0) Unk_23c1f90;
        Unk_b77100_Self_a8_8* p1 = p0->field_8;
        if (p1 != nullptr) {
            Unk_5e2bc0(reinterpret_cast<Unk_239a418*>(p1), p0);
            Unk_b77100_Self_a8_8* p2 = p0->field_8;
            p0->field_8 = nullptr;
            if (p2 != nullptr) {
                reinterpret_cast<Unk_b77100_Self_a8_8_48*>(&p2->field_48)->vf3();
            }
        } else {
            p0->field_8 = nullptr;
        }
        u64 v0 = p0->field_98;
        if (v0 != 0) {
            void* p3 = p0->field_b0;
            p0->field_a0 = 0;
            p0->field_a8 = 0;
            p0->field_90 = 0;
            p0->field_98 = 0;
            reinterpret_cast<void (*)(void*)>(v0)(p3);
        }
        u64 v1 = p0->field_18;
        if (v1 != 0) {
            void* p4 = p0->field_30;
            p0->field_20 = 0;
            p0->field_28 = 0;
            p0->field_10 = 0;
            p0->field_18 = 0;
            reinterpret_cast<void (*)(void*)>(v1)(p4);
        }
        Unk_b77100_Self_a8_8* p5 = p0->field_8;
        if (p5 != nullptr) {
            reinterpret_cast<Unk_b77100_Self_a8_8_48*>(&p5->field_48)->vf3();
            p0->field_8 = nullptr;
        }
        self->field_b0->vf3(p0, self->field_b8, self->field_c0);
    }
    self->field_78 = 0;
}

// 0x7100b78e10
void Unk_b78e10(void* a0, u64 a1, u32 a2) {
    Unk_b78e10_Self* self = static_cast<Unk_b78e10_Self*>(a0);
    if (self->field_78 != 1) {
        return;
    }
    self->vf16();
    self->field_d4 = a2;
    void* p0 = Unk_24ba760->field_88;
    Unk_b78e10_Self_b0* p1 = self->field_b0;
    Unk_b78ed0(reinterpret_cast<Unk_b79c10_Self*>(p1),
               reinterpret_cast<Unk_b79c10_Paths*>(Unk_b790f0(self)),
               reinterpret_cast<void*>(self->field_98), p0, self->field_d4);
    for (;;) {
        Unk_b78e10_Self_b0* p2 = self->field_b0;
        Unk_b78e10_Self_b0_118* p3 = p2->field_118;
        if (p3 != nullptr && p3->field_170 != 0) {
            Unk_b78e10_Self_b0_228* p4 = p2->field_228;
            if (p4 != nullptr && p4->field_170 != 0) {
                break;
            }
        }
        nn::os::SleepThread(nn::TimeSpan{0x1f78a40});
    }
    self->field_78 = 4;
}

// 0x7100b7c450
void Unk_b7c450(void* a0, u32 a1, u64 a2) {
    Unk_b7c450_Self* self = static_cast<Unk_b7c450_Self*>(a0);
    if (static_cast<s32>(a1) < 0) {
        return;
    }
    if (self->field_8 <= static_cast<s32>(a1)) {
        return;
    }
    Unk_b7c450_Self_30* p0 = self->field_30;
    s64 v0 = static_cast<s64>(static_cast<s32>(a1));
    if (p0->field_48 <= static_cast<u64>(v0)) {
        abort();
    }
    Unk_b7c450_S0* p1 = &static_cast<Unk_b7c450_S0*>(reinterpret_cast<void*>(p0->field_40))[v0];
    if (p1->field_0 != 0) {
        return;
    }
    p1->field_0 = a2;
}

// 0x7100b7f180
void Unk_b7f180(void* a0) {
    Unk_b7f180_Self* self = static_cast<Unk_b7f180_Self*>(a0);
    Unk_b7f180_Self_c8* p0 = self->field_c8;
    self->field_c8 = nullptr;
    if (p0 != nullptr) {
        new (p0) Unk_23c1460;
        Unk_b7f180_Self_c8_8* p1 = p0->field_8;
        if (p1 != nullptr) {
            Unk_5e2bc0(reinterpret_cast<Unk_239a418*>(p1), p0);
            Unk_b7f180_Self_c8_8* p2 = p0->field_8;
            p0->field_8 = nullptr;
            if (p2 != nullptr) {
                reinterpret_cast<Unk_b7f180_Self_c8_8_48*>(&p2->field_48)->vf3();
            }
        } else {
            p0->field_8 = nullptr;
        }
        u64 v0 = p0->field_98;
        if (v0 != 0) {
            void* p3 = p0->field_b0;
            p0->field_a0 = 0;
            p0->field_a8 = 0;
            p0->field_90 = 0;
            p0->field_98 = 0;
            reinterpret_cast<void (*)(void*)>(v0)(p3);
        }
        u64 v1 = p0->field_18;
        if (v1 != 0) {
            void* p4 = p0->field_30;
            p0->field_20 = 0;
            p0->field_28 = 0;
            p0->field_10 = 0;
            p0->field_18 = 0;
            reinterpret_cast<void (*)(void*)>(v1)(p4);
        }
        Unk_b7f180_Self_c8_8* p5 = p0->field_8;
        if (p5 != nullptr) {
            reinterpret_cast<Unk_b7f180_Self_c8_8_48*>(&p5->field_48)->vf3();
            p0->field_8 = nullptr;
        }
        self->field_d0->vf3(p0, self->field_d8, self->field_e0);
    }
    self->field_78 = 0;
}

// 0x7100b81240
Unk_b81240_Self_58* Unk_b81240(void* a0) {
    Unk_b81240_Self* self = static_cast<Unk_b81240_Self*>(a0);
    new (self) Unk_23d1660;
    Unk_b81240_Self_90* p0 = self->field_90;
    if (p0 != nullptr) {
        reinterpret_cast<Unk_b81240_Self_90_48*>(&p0->field_48)->vf3();
        self->field_90 = nullptr;
    }
    new (self) Unk_23d0db0;
    Unk_b81240_Self_80* p1 = self->field_80;
    if (p1 != nullptr) {
        reinterpret_cast<Unk_b81240_Self_80_48*>(&p1->field_48)->vf3();
        self->field_80 = nullptr;
    }
    new (self) Unk_239a418;
    Unk_b81240_Self_58* p2 = self->field_58;
    if (p2 != nullptr) {
        u64 r0 = reinterpret_cast<Unk_b81240_Self_58_48*>(&p2->field_48)->vf3();
        self->field_58 = nullptr;
        return reinterpret_cast<Unk_b81240_Self_58*>(r0);
    }
    return p2;
}

// 0x7100b81300
Unk_b81300_Self_58* Unk_b81300(void* a0) {
    Unk_b81300_Self* self = static_cast<Unk_b81300_Self*>(a0);
    new (self) Unk_23d1660;
    Unk_b81300_Self_90* p0 = self->field_90;
    if (p0 != nullptr) {
        reinterpret_cast<Unk_b81300_Self_90_48*>(&p0->field_48)->vf3();
        self->field_90 = nullptr;
    }
    new (self) Unk_23d0db0;
    Unk_b81300_Self_80* p1 = self->field_80;
    if (p1 != nullptr) {
        reinterpret_cast<Unk_b81300_Self_80_48*>(&p1->field_48)->vf3();
        self->field_80 = nullptr;
    }
    new (self) Unk_239a418;
    Unk_b81300_Self_58* p2 = self->field_58;
    if (p2 != nullptr) {
        u64 r0 = reinterpret_cast<Unk_b81300_Self_58_48*>(&p2->field_48)->vf3();
        self->field_58 = nullptr;
        return reinterpret_cast<Unk_b81300_Self_58*>(r0);
    }
    return p2;
}

// 0x7100b81470
Unk_b81470_S0* Unk_b81470(void* a0) {
    Unk_b81470_S1* self = reinterpret_cast<Unk_b81470_S1*>(static_cast<u8*>(a0) - 0x48);
    new (self) Unk_23d1660;
    Unk_b81470_S2* p0 = self->field_90;
    if (p0 != nullptr) {
        reinterpret_cast<Unk_b81470_S3*>(&p0->field_48)->vf3();
        self->field_90 = nullptr;
    }
    new (self) Unk_23d0db0;
    Unk_b81470_S4* p1 = self->field_80;
    if (p1 != nullptr) {
        reinterpret_cast<Unk_b81470_S5*>(&p1->field_48)->vf3();
        self->field_80 = nullptr;
    }
    new (self) Unk_239a418;
    Unk_b81470_S0* p2 = self->field_58;
    if (p2 != nullptr) {
        u64 r0 = reinterpret_cast<Unk_b81470_S6*>(&p2->field_48)->vf3();
        self->field_58 = nullptr;
        return reinterpret_cast<Unk_b81470_S0*>(r0);
    }
    return p2;
}

// 0x7100b81530
Unk_b81530_S0* Unk_b81530(void* a0) {
    Unk_b81530_S1* self = reinterpret_cast<Unk_b81530_S1*>(static_cast<u8*>(a0) - 0x48);
    new (self) Unk_23d1660;
    Unk_b81530_S2* p0 = self->field_90;
    if (p0 != nullptr) {
        reinterpret_cast<Unk_b81530_S3*>(&p0->field_48)->vf3();
        self->field_90 = nullptr;
    }
    new (self) Unk_23d0db0;
    Unk_b81530_S4* p1 = self->field_80;
    if (p1 != nullptr) {
        reinterpret_cast<Unk_b81530_S5*>(&p1->field_48)->vf3();
        self->field_80 = nullptr;
    }
    new (self) Unk_239a418;
    Unk_b81530_S0* p2 = self->field_58;
    if (p2 != nullptr) {
        u64 r0 = reinterpret_cast<Unk_b81530_S6*>(&p2->field_48)->vf3();
        self->field_58 = nullptr;
        return reinterpret_cast<Unk_b81530_S0*>(r0);
    }
    return p2;
}

// 0x7100b81750
Unk_b81750_S0* Unk_b81750(void* a0) {
    Unk_b81750_S1* self = reinterpret_cast<Unk_b81750_S1*>(static_cast<u8*>(a0) - 0x50);
    new (self) Unk_23d1660;
    Unk_b81750_S2* p0 = self->field_90;
    if (p0 != nullptr) {
        reinterpret_cast<Unk_b81750_S3*>(&p0->field_48)->vf3();
        self->field_90 = nullptr;
    }
    new (self) Unk_23d0db0;
    Unk_b81750_S4* p1 = self->field_80;
    if (p1 != nullptr) {
        reinterpret_cast<Unk_b81750_S5*>(&p1->field_48)->vf3();
        self->field_80 = nullptr;
    }
    new (self) Unk_239a418;
    Unk_b81750_S0* p2 = self->field_58;
    if (p2 != nullptr) {
        u64 r0 = reinterpret_cast<Unk_b81750_S6*>(&p2->field_48)->vf3();
        self->field_58 = nullptr;
        return reinterpret_cast<Unk_b81750_S0*>(r0);
    }
    return p2;
}

// 0x7100b823a0
void Unk_b823a0(void* a0) {
    Unk_b823a0_Self* self = static_cast<Unk_b823a0_Self*>(a0);
    Unk_b823a0_Self_c8* p0 = self->field_c8;
    self->field_c8 = nullptr;
    if (p0 != nullptr) {
        new (p0) Unk_236d1d8;
        Unk_b823a0_Self_c8_8* p1 = p0->field_8;
        if (p1 != nullptr) {
            Unk_5e2bc0(reinterpret_cast<Unk_239a418*>(p1), p0);
            Unk_b823a0_Self_c8_8* p2 = p0->field_8;
            p0->field_8 = nullptr;
            if (p2 != nullptr) {
                reinterpret_cast<Unk_b823a0_Self_c8_8_48*>(&p2->field_48)->vf3();
            }
        } else {
            p0->field_8 = nullptr;
        }
        u64 v0 = p0->field_98;
        if (v0 != 0) {
            void* p3 = p0->field_b0;
            p0->field_a0 = 0;
            p0->field_a8 = 0;
            p0->field_90 = 0;
            p0->field_98 = 0;
            reinterpret_cast<void (*)(void*)>(v0)(p3);
        }
        u64 v1 = p0->field_18;
        if (v1 != 0) {
            void* p4 = p0->field_30;
            p0->field_20 = 0;
            p0->field_28 = 0;
            p0->field_10 = 0;
            p0->field_18 = 0;
            reinterpret_cast<void (*)(void*)>(v1)(p4);
        }
        Unk_b823a0_Self_c8_8* p5 = p0->field_8;
        if (p5 != nullptr) {
            reinterpret_cast<Unk_b823a0_Self_c8_8_48*>(&p5->field_48)->vf3();
            p0->field_8 = nullptr;
        }
        self->field_d0->vf3(p0, self->field_d8, self->field_e0);
    }
    Unk_b823a0_Self_f8* p6 = self->field_f8;
    self->field_f8 = nullptr;
    if (p6 != nullptr) {
        new (p6) Unk_236d1d8;
        Unk_b823a0_Self_f8_8* p7 = p6->field_8;
        if (p7 != nullptr) {
            Unk_5e2bc0(reinterpret_cast<Unk_239a418*>(p7), p6);
            Unk_b823a0_Self_f8_8* p8 = p6->field_8;
            p6->field_8 = nullptr;
            if (p8 != nullptr) {
                reinterpret_cast<Unk_b823a0_Self_f8_8_48*>(&p8->field_48)->vf3();
            }
        } else {
            p6->field_8 = nullptr;
        }
        u64 v2 = p6->field_98;
        if (v2 != 0) {
            void* p9 = p6->field_b0;
            p6->field_a0 = 0;
            p6->field_a8 = 0;
            p6->field_90 = 0;
            p6->field_98 = 0;
            reinterpret_cast<void (*)(void*)>(v2)(p9);
        }
        u64 v3 = p6->field_18;
        if (v3 != 0) {
            void* p10 = p6->field_30;
            p6->field_20 = 0;
            p6->field_28 = 0;
            p6->field_10 = 0;
            p6->field_18 = 0;
            reinterpret_cast<void (*)(void*)>(v3)(p10);
        }
        Unk_b823a0_Self_f8_8* p11 = p6->field_8;
        if (p11 != nullptr) {
            reinterpret_cast<Unk_b823a0_Self_f8_8_48*>(&p11->field_48)->vf3();
            p6->field_8 = nullptr;
        }
        self->field_100->vf3(p6, self->field_108, self->field_110);
    }
    Unk_b823a0_Self_128* p12 = self->field_128;
    self->field_128 = nullptr;
    if (p12 != nullptr) {
        new (p12) Unk_236d1d8;
        Unk_b823a0_Self_128_8* p13 = p12->field_8;
        if (p13 != nullptr) {
            Unk_5e2bc0(reinterpret_cast<Unk_239a418*>(p13), p12);
            Unk_b823a0_Self_128_8* p14 = p12->field_8;
            p12->field_8 = nullptr;
            if (p14 != nullptr) {
                reinterpret_cast<Unk_b823a0_Self_128_8_48*>(&p14->field_48)->vf3();
            }
        } else {
            p12->field_8 = nullptr;
        }
        u64 v4 = p12->field_98;
        if (v4 != 0) {
            void* p15 = p12->field_b0;
            p12->field_a0 = 0;
            p12->field_a8 = 0;
            p12->field_90 = 0;
            p12->field_98 = 0;
            reinterpret_cast<void (*)(void*)>(v4)(p15);
        }
        u64 v5 = p12->field_18;
        if (v5 != 0) {
            void* p16 = p12->field_30;
            p12->field_20 = 0;
            p12->field_28 = 0;
            p12->field_10 = 0;
            p12->field_18 = 0;
            reinterpret_cast<void (*)(void*)>(v5)(p16);
        }
        Unk_b823a0_Self_128_8* p17 = p12->field_8;
        if (p17 != nullptr) {
            reinterpret_cast<Unk_b823a0_Self_128_8_48*>(&p17->field_48)->vf3();
            p12->field_8 = nullptr;
        }
        self->field_130->vf3(p12, self->field_138, self->field_140);
    }
    Unk_b823a0_Self_158* p18 = self->field_158;
    self->field_158 = nullptr;
    if (p18 != nullptr) {
        new (p18) Unk_236d1d8;
        Unk_b823a0_Self_158_8* p19 = p18->field_8;
        if (p19 != nullptr) {
            Unk_5e2bc0(reinterpret_cast<Unk_239a418*>(p19), p18);
            Unk_b823a0_Self_158_8* p20 = p18->field_8;
            p18->field_8 = nullptr;
            if (p20 != nullptr) {
                reinterpret_cast<Unk_b823a0_Self_158_8_48*>(&p20->field_48)->vf3();
            }
        } else {
            p18->field_8 = nullptr;
        }
        u64 v6 = p18->field_98;
        if (v6 != 0) {
            void* p21 = p18->field_b0;
            p18->field_a0 = 0;
            p18->field_a8 = 0;
            p18->field_90 = 0;
            p18->field_98 = 0;
            reinterpret_cast<void (*)(void*)>(v6)(p21);
        }
        u64 v7 = p18->field_18;
        if (v7 != 0) {
            void* p22 = p18->field_30;
            p18->field_20 = 0;
            p18->field_28 = 0;
            p18->field_10 = 0;
            p18->field_18 = 0;
            reinterpret_cast<void (*)(void*)>(v7)(p22);
        }
        Unk_b823a0_Self_158_8* p23 = p18->field_8;
        if (p23 != nullptr) {
            reinterpret_cast<Unk_b823a0_Self_158_8_48*>(&p23->field_48)->vf3();
            p18->field_8 = nullptr;
        }
        self->field_160->vf3(p18, self->field_168, self->field_170);
    }
    self->field_78 = 0;
}

// 0x7100b82d70
void Unk_b82d70(void* a0) {
    Unk_b82d70_Self* self = static_cast<Unk_b82d70_Self*>(a0);
    Unk_b82d70_Self_40* p0 = self->field_40;
    self->field_40 = nullptr;
    if (p0 != nullptr) {
        new (p0) Unk_236d1d8;
        Unk_b82d70_Self_40_8* p1 = p0->field_8;
        if (p1 != nullptr) {
            Unk_5e2bc0(reinterpret_cast<Unk_239a418*>(p1), p0);
            Unk_b82d70_Self_40_8* p2 = p0->field_8;
            p0->field_8 = nullptr;
            if (p2 != nullptr) {
                reinterpret_cast<Unk_b82d70_Self_40_8_48*>(&p2->field_48)->vf3();
            }
        } else {
            p0->field_8 = nullptr;
        }
        u64 v0 = p0->field_98;
        if (v0 != 0) {
            void* p3 = p0->field_b0;
            p0->field_a0 = 0;
            p0->field_a8 = 0;
            p0->field_90 = 0;
            p0->field_98 = 0;
            reinterpret_cast<void (*)(void*)>(v0)(p3);
        }
        u64 v1 = p0->field_18;
        if (v1 != 0) {
            void* p4 = p0->field_30;
            p0->field_20 = 0;
            p0->field_28 = 0;
            p0->field_10 = 0;
            p0->field_18 = 0;
            reinterpret_cast<void (*)(void*)>(v1)(p4);
        }
        Unk_b82d70_Self_40_8* p5 = p0->field_8;
        if (p5 != nullptr) {
            reinterpret_cast<Unk_b82d70_Self_40_8_48*>(&p5->field_48)->vf3();
            p0->field_8 = nullptr;
        }
        self->field_48->vf3(p0, self->field_50, self->field_58);
    }
    Unk_b82d70_Self_10* p6 = self->field_10;
    self->field_10 = nullptr;
    if (p6 == nullptr) {
        return;
    }
    new (p6) Unk_236d1d8;
    Unk_b82d70_Self_10_8* p7 = p6->field_8;
    if (p7 != nullptr) {
        Unk_5e2bc0(reinterpret_cast<Unk_239a418*>(p7), p6);
        Unk_b82d70_Self_10_8* p8 = p6->field_8;
        p6->field_8 = nullptr;
        if (p8 != nullptr) {
            reinterpret_cast<Unk_b82d70_Self_10_8_48*>(&p8->field_48)->vf3();
        }
    } else {
        p6->field_8 = nullptr;
    }
    u64 v2 = p6->field_98;
    if (v2 != 0) {
        void* p9 = p6->field_b0;
        p6->field_a0 = 0;
        p6->field_a8 = 0;
        p6->field_90 = 0;
        p6->field_98 = 0;
        reinterpret_cast<void (*)(void*)>(v2)(p9);
    }
    u64 v3 = p6->field_18;
    if (v3 != 0) {
        void* p10 = p6->field_30;
        p6->field_20 = 0;
        p6->field_28 = 0;
        p6->field_10 = 0;
        p6->field_18 = 0;
        reinterpret_cast<void (*)(void*)>(v3)(p10);
    }
    Unk_b82d70_Self_10_8* p11 = p6->field_8;
    if (p11 != nullptr) {
        reinterpret_cast<Unk_b82d70_Self_10_8_48*>(&p11->field_48)->vf3();
        p6->field_8 = nullptr;
    }
    self->field_18->vf3(p6, self->field_20, self->field_28);
}
