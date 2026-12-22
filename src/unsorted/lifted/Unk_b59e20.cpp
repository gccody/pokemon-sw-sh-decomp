// Scope: common
// Lifted from the original's instructions by tools/liftgen.py: placeholder
// types and names. Rename and move once the owning classes are known.
#include <stdlib.h>
#include <types.h>
#include <new>

struct Unk_7c2da0;
struct Unk_b59e20_S1 {
    virtual void vf0();
};
struct Unk_b59e20_S2;
struct Unk_b59e20_S0 {
    u64 _0[0x1];
    Unk_b59e20_S1* field_8;
    Unk_b59e20_S2* field_10;
    u64 field_18;
    u64 field_20;
};
PKMN_OFFSET_ASSERT(Unk_b59e20_S0, field_8, 0x8);
PKMN_OFFSET_ASSERT(Unk_b59e20_S0, field_10, 0x10);
PKMN_OFFSET_ASSERT(Unk_b59e20_S0, field_18, 0x18);
PKMN_OFFSET_ASSERT(Unk_b59e20_S0, field_20, 0x20);
struct Unk_b59e20_S2 {
    virtual void vf0();
    virtual void vf1();
    virtual void vf2();
    virtual void vf3(u64, u64, u64);
};
struct Unk_b59e20_Self_3690 {
    u64 field_0;
    u64 field_8;
};
PKMN_OFFSET_ASSERT(Unk_b59e20_Self_3690, field_0, 0x0);
PKMN_OFFSET_ASSERT(Unk_b59e20_Self_3690, field_8, 0x8);
struct Unk_23cfe40 {
    void Unk_b59e20();
    u64 _0[0x3];
    u8 field_18;
    u8 _19[0x2f];
    u64 field_48;
    u64 field_50;
    u8 field_58[0x1d0];
    u8 field_228;
    u8 _229[0x38f];
    u8 field_5b8[0x1c8];
    u8 field_780;
    u8 _781[0x38f];
    u8 field_b10[0x1c0];
    u8 field_cd0[0x198];
    u8 field_e68[0x1a0];
    u8 field_1008;
    u8 _1009[0x38f];
    u8 field_1398[0x1c8];
    u8 field_1560;
    u8 _1561[0x38f];
    u8 field_18f0[0x1c0];
    u8 field_1ab0[0x168];
    u8 field_1c18[0x2d0];
    u8 field_1ee8[0xd8];
    u8 field_1fc0[0xd8];
    u8 field_2098[0xa8];
    u8 field_2140[0xc8];
    u8 field_2208;
    u8 _2209[0x28f];
    u8 field_2498[0x148];
    u8 field_25e0;
    u8 _25e1[0x28f];
    u8 field_2870[0x148];
    u8 field_29b8;
    u8 _29b9[0x20f];
    u8 field_2bc8[0x108];
    u8 field_2cd0;
    u8 _2cd1[0x28f];
    u8 field_2f60[0x148];
    u8 field_30a8;
    u8 _30a9[0x28f];
    u8 field_3338[0x148];
    u8 field_3480;
    u8 _3481[0x20f];
    u8 field_3690[0x8];
};
PKMN_OFFSET_ASSERT(Unk_23cfe40, field_18, 0x18);
PKMN_OFFSET_ASSERT(Unk_23cfe40, field_48, 0x48);
PKMN_OFFSET_ASSERT(Unk_23cfe40, field_50, 0x50);
PKMN_OFFSET_ASSERT(Unk_23cfe40, field_58, 0x58);
PKMN_OFFSET_ASSERT(Unk_23cfe40, field_228, 0x228);
PKMN_OFFSET_ASSERT(Unk_23cfe40, field_5b8, 0x5b8);
PKMN_OFFSET_ASSERT(Unk_23cfe40, field_780, 0x780);
PKMN_OFFSET_ASSERT(Unk_23cfe40, field_b10, 0xb10);
PKMN_OFFSET_ASSERT(Unk_23cfe40, field_cd0, 0xcd0);
PKMN_OFFSET_ASSERT(Unk_23cfe40, field_e68, 0xe68);
PKMN_OFFSET_ASSERT(Unk_23cfe40, field_1008, 0x1008);
PKMN_OFFSET_ASSERT(Unk_23cfe40, field_1398, 0x1398);
PKMN_OFFSET_ASSERT(Unk_23cfe40, field_1560, 0x1560);
PKMN_OFFSET_ASSERT(Unk_23cfe40, field_18f0, 0x18f0);
PKMN_OFFSET_ASSERT(Unk_23cfe40, field_1ab0, 0x1ab0);
PKMN_OFFSET_ASSERT(Unk_23cfe40, field_1c18, 0x1c18);
PKMN_OFFSET_ASSERT(Unk_23cfe40, field_1ee8, 0x1ee8);
PKMN_OFFSET_ASSERT(Unk_23cfe40, field_1fc0, 0x1fc0);
PKMN_OFFSET_ASSERT(Unk_23cfe40, field_2098, 0x2098);
PKMN_OFFSET_ASSERT(Unk_23cfe40, field_2140, 0x2140);
PKMN_OFFSET_ASSERT(Unk_23cfe40, field_2208, 0x2208);
PKMN_OFFSET_ASSERT(Unk_23cfe40, field_2498, 0x2498);
PKMN_OFFSET_ASSERT(Unk_23cfe40, field_25e0, 0x25e0);
PKMN_OFFSET_ASSERT(Unk_23cfe40, field_2870, 0x2870);
PKMN_OFFSET_ASSERT(Unk_23cfe40, field_29b8, 0x29b8);
PKMN_OFFSET_ASSERT(Unk_23cfe40, field_2bc8, 0x2bc8);
PKMN_OFFSET_ASSERT(Unk_23cfe40, field_2cd0, 0x2cd0);
PKMN_OFFSET_ASSERT(Unk_23cfe40, field_2f60, 0x2f60);
PKMN_OFFSET_ASSERT(Unk_23cfe40, field_30a8, 0x30a8);
PKMN_OFFSET_ASSERT(Unk_23cfe40, field_3338, 0x3338);
PKMN_OFFSET_ASSERT(Unk_23cfe40, field_3480, 0x3480);
PKMN_OFFSET_ASSERT(Unk_23cfe40, field_3690, 0x3690);
struct Unk_b59e20_S4 {
    virtual void vf0();
};
struct Unk_b59e20_S5;
struct Unk_b59e20_S3 {
    u64 _0[0x1];
    Unk_b59e20_S4* field_8;
    Unk_b59e20_S5* field_10;
    u64 field_18;
    u64 field_20;
};
PKMN_OFFSET_ASSERT(Unk_b59e20_S3, field_8, 0x8);
PKMN_OFFSET_ASSERT(Unk_b59e20_S3, field_10, 0x10);
PKMN_OFFSET_ASSERT(Unk_b59e20_S3, field_18, 0x18);
PKMN_OFFSET_ASSERT(Unk_b59e20_S3, field_20, 0x20);
struct Unk_b59e20_S5 {
    virtual void vf0();
    virtual void vf1();
    virtual void vf2();
    virtual void vf3(u64, u64, u64);
};
struct Unk_b59e20_Self_3338 {
    u64 field_0;
    u64 field_8;
};
PKMN_OFFSET_ASSERT(Unk_b59e20_Self_3338, field_0, 0x0);
PKMN_OFFSET_ASSERT(Unk_b59e20_Self_3338, field_8, 0x8);
struct Unk_b59e20_S7 {
    virtual void vf0();
};
struct Unk_b59e20_S8;
struct Unk_b59e20_S6 {
    u64 _0[0x1];
    Unk_b59e20_S7* field_8;
    Unk_b59e20_S8* field_10;
    u64 field_18;
    u64 field_20;
};
PKMN_OFFSET_ASSERT(Unk_b59e20_S6, field_8, 0x8);
PKMN_OFFSET_ASSERT(Unk_b59e20_S6, field_10, 0x10);
PKMN_OFFSET_ASSERT(Unk_b59e20_S6, field_18, 0x18);
PKMN_OFFSET_ASSERT(Unk_b59e20_S6, field_20, 0x20);
struct Unk_b59e20_S8 {
    virtual void vf0();
    virtual void vf1();
    virtual void vf2();
    virtual void vf3(u64, u64, u64);
};
struct Unk_b59e20_Self_2f60 {
    u64 field_0;
    u64 field_8;
};
PKMN_OFFSET_ASSERT(Unk_b59e20_Self_2f60, field_0, 0x0);
PKMN_OFFSET_ASSERT(Unk_b59e20_Self_2f60, field_8, 0x8);
struct Unk_b59e20_S10 {
    virtual void vf0();
};
struct Unk_b59e20_S11;
struct Unk_b59e20_S9 {
    u64 _0[0x1];
    Unk_b59e20_S10* field_8;
    Unk_b59e20_S11* field_10;
    u64 field_18;
    u64 field_20;
};
PKMN_OFFSET_ASSERT(Unk_b59e20_S9, field_8, 0x8);
PKMN_OFFSET_ASSERT(Unk_b59e20_S9, field_10, 0x10);
PKMN_OFFSET_ASSERT(Unk_b59e20_S9, field_18, 0x18);
PKMN_OFFSET_ASSERT(Unk_b59e20_S9, field_20, 0x20);
struct Unk_b59e20_S11 {
    virtual void vf0();
    virtual void vf1();
    virtual void vf2();
    virtual void vf3(u64, u64, u64);
};
struct Unk_b59e20_Self_2bc8 {
    u64 field_0;
    u64 field_8;
};
PKMN_OFFSET_ASSERT(Unk_b59e20_Self_2bc8, field_0, 0x0);
PKMN_OFFSET_ASSERT(Unk_b59e20_Self_2bc8, field_8, 0x8);
struct Unk_b59e20_S13 {
    virtual void vf0();
};
struct Unk_b59e20_S14;
struct Unk_b59e20_S12 {
    u64 _0[0x1];
    Unk_b59e20_S13* field_8;
    Unk_b59e20_S14* field_10;
    u64 field_18;
    u64 field_20;
};
PKMN_OFFSET_ASSERT(Unk_b59e20_S12, field_8, 0x8);
PKMN_OFFSET_ASSERT(Unk_b59e20_S12, field_10, 0x10);
PKMN_OFFSET_ASSERT(Unk_b59e20_S12, field_18, 0x18);
PKMN_OFFSET_ASSERT(Unk_b59e20_S12, field_20, 0x20);
struct Unk_b59e20_S14 {
    virtual void vf0();
    virtual void vf1();
    virtual void vf2();
    virtual void vf3(u64, u64, u64);
};
struct Unk_b59e20_Self_2870 {
    u64 field_0;
    u64 field_8;
};
PKMN_OFFSET_ASSERT(Unk_b59e20_Self_2870, field_0, 0x0);
PKMN_OFFSET_ASSERT(Unk_b59e20_Self_2870, field_8, 0x8);
struct Unk_b59e20_S16 {
    virtual void vf0();
};
struct Unk_b59e20_S17;
struct Unk_b59e20_S15 {
    u64 _0[0x1];
    Unk_b59e20_S16* field_8;
    Unk_b59e20_S17* field_10;
    u64 field_18;
    u64 field_20;
};
PKMN_OFFSET_ASSERT(Unk_b59e20_S15, field_8, 0x8);
PKMN_OFFSET_ASSERT(Unk_b59e20_S15, field_10, 0x10);
PKMN_OFFSET_ASSERT(Unk_b59e20_S15, field_18, 0x18);
PKMN_OFFSET_ASSERT(Unk_b59e20_S15, field_20, 0x20);
struct Unk_b59e20_S17 {
    virtual void vf0();
    virtual void vf1();
    virtual void vf2();
    virtual void vf3(u64, u64, u64);
};
struct Unk_b59e20_Self_2498 {
    u64 field_0;
    u64 field_8;
};
PKMN_OFFSET_ASSERT(Unk_b59e20_Self_2498, field_0, 0x0);
PKMN_OFFSET_ASSERT(Unk_b59e20_Self_2498, field_8, 0x8);
struct Unk_b59e20_S19 {
    virtual void vf0();
};
struct Unk_b59e20_S20;
struct Unk_b59e20_S18 {
    u64 _0[0x1];
    Unk_b59e20_S19* field_8;
    Unk_b59e20_S20* field_10;
    u64 field_18;
    u64 field_20;
};
PKMN_OFFSET_ASSERT(Unk_b59e20_S18, field_8, 0x8);
PKMN_OFFSET_ASSERT(Unk_b59e20_S18, field_10, 0x10);
PKMN_OFFSET_ASSERT(Unk_b59e20_S18, field_18, 0x18);
PKMN_OFFSET_ASSERT(Unk_b59e20_S18, field_20, 0x20);
struct Unk_b59e20_S20 {
    virtual void vf0();
    virtual void vf1();
    virtual void vf2();
    virtual void vf3(u64, u64, u64);
};
struct Unk_b59e20_Self_b10 {
    u64 field_0;
    u64 field_8;
};
PKMN_OFFSET_ASSERT(Unk_b59e20_Self_b10, field_0, 0x0);
PKMN_OFFSET_ASSERT(Unk_b59e20_Self_b10, field_8, 0x8);
struct Unk_b59e20_S22 {
    virtual void vf0();
};
struct Unk_b59e20_S23;
struct Unk_b59e20_S21 {
    u64 _0[0x1];
    Unk_b59e20_S22* field_8;
    Unk_b59e20_S23* field_10;
    u64 field_18;
    u64 field_20;
};
PKMN_OFFSET_ASSERT(Unk_b59e20_S21, field_8, 0x8);
PKMN_OFFSET_ASSERT(Unk_b59e20_S21, field_10, 0x10);
PKMN_OFFSET_ASSERT(Unk_b59e20_S21, field_18, 0x18);
PKMN_OFFSET_ASSERT(Unk_b59e20_S21, field_20, 0x20);
struct Unk_b59e20_S23 {
    virtual void vf0();
    virtual void vf1();
    virtual void vf2();
    virtual void vf3(u64, u64, u64);
};
struct Unk_b59e20_Self_5b8 {
    u64 field_0;
    u64 field_8;
};
PKMN_OFFSET_ASSERT(Unk_b59e20_Self_5b8, field_0, 0x0);
PKMN_OFFSET_ASSERT(Unk_b59e20_Self_5b8, field_8, 0x8);
struct Unk_23d0068 {
    void vf3();
};
struct Unk_23d0000 {
    void vf3();
};
struct Unk_b59e20_S25 {
    virtual void vf0();
};
struct Unk_b59e20_S26;
struct Unk_b59e20_S24 {
    u64 _0[0x1];
    Unk_b59e20_S25* field_8;
    Unk_b59e20_S26* field_10;
    u64 field_18;
    u64 field_20;
};
PKMN_OFFSET_ASSERT(Unk_b59e20_S24, field_8, 0x8);
PKMN_OFFSET_ASSERT(Unk_b59e20_S24, field_10, 0x10);
PKMN_OFFSET_ASSERT(Unk_b59e20_S24, field_18, 0x18);
PKMN_OFFSET_ASSERT(Unk_b59e20_S24, field_20, 0x20);
struct Unk_b59e20_S26 {
    virtual void vf0();
    virtual void vf1();
    virtual void vf2();
    virtual void vf3(u64, u64, u64);
};
struct Unk_b59e20_Self_18f0 {
    u64 field_0;
    u64 field_8;
};
PKMN_OFFSET_ASSERT(Unk_b59e20_Self_18f0, field_0, 0x0);
PKMN_OFFSET_ASSERT(Unk_b59e20_Self_18f0, field_8, 0x8);
struct Unk_b59e20_S28 {
    virtual void vf0();
};
struct Unk_b59e20_S29;
struct Unk_b59e20_S27 {
    u64 _0[0x1];
    Unk_b59e20_S28* field_8;
    Unk_b59e20_S29* field_10;
    u64 field_18;
    u64 field_20;
};
PKMN_OFFSET_ASSERT(Unk_b59e20_S27, field_8, 0x8);
PKMN_OFFSET_ASSERT(Unk_b59e20_S27, field_10, 0x10);
PKMN_OFFSET_ASSERT(Unk_b59e20_S27, field_18, 0x18);
PKMN_OFFSET_ASSERT(Unk_b59e20_S27, field_20, 0x20);
struct Unk_b59e20_S29 {
    virtual void vf0();
    virtual void vf1();
    virtual void vf2();
    virtual void vf3(u64, u64, u64);
};
struct Unk_b59e20_Self_1398 {
    u64 field_0;
    u64 field_8;
};
PKMN_OFFSET_ASSERT(Unk_b59e20_Self_1398, field_0, 0x0);
PKMN_OFFSET_ASSERT(Unk_b59e20_Self_1398, field_8, 0x8);
struct Unk_23d0208 {
    void vf3();
};
struct Unk_23d01a0 {
    void vf3();
};
struct Unk_23d0340 {
    void vf3();
};
struct Unk_23d02d8 {
    void vf3();
};
struct Unk_23d0410 {
    void vf3();
};
struct Unk_23d03a8 {
    void vf3();
};
struct Unk_23cfec8 {
    void vf3();
};
struct Unk_27d8628_Data_0_8 {
    virtual void vf0();
};
struct Unk_27d8628_Data_0_10;
struct Unk_27d8628_Data_0 {
    u64 _0[0x1];
    Unk_27d8628_Data_0_8* field_8;
    Unk_27d8628_Data_0_10* field_10;
    u64 field_18;
    u64 field_20;
};
PKMN_OFFSET_ASSERT(Unk_27d8628_Data_0, field_8, 0x8);
PKMN_OFFSET_ASSERT(Unk_27d8628_Data_0, field_10, 0x10);
PKMN_OFFSET_ASSERT(Unk_27d8628_Data_0, field_18, 0x18);
PKMN_OFFSET_ASSERT(Unk_27d8628_Data_0, field_20, 0x20);
struct Unk_27d8628_Data_0_10 {
    virtual void vf0();
    virtual void vf1();
    virtual void vf2();
    virtual void vf3(u64, u64, u64);
};
struct Unk_b59e20_Local60 {
    u64 field_0;
    u64 field_8;
};
PKMN_OFFSET_ASSERT(Unk_b59e20_Local60, field_0, 0x0);
PKMN_OFFSET_ASSERT(Unk_b59e20_Local60, field_8, 0x8);
struct Unk_239f910;
struct Unk_b5b340_Arg1_0;
struct Unk_b5b340_S0 {
    u64 _0[0x1];
    Unk_239f910* field_8;
    Unk_b5b340_Arg1_0* field_10;
    Unk_239f910* field_18;
    u64 field_20;
};
PKMN_OFFSET_ASSERT(Unk_b5b340_S0, field_8, 0x8);
PKMN_OFFSET_ASSERT(Unk_b5b340_S0, field_10, 0x10);
PKMN_OFFSET_ASSERT(Unk_b5b340_S0, field_18, 0x18);
PKMN_OFFSET_ASSERT(Unk_b5b340_S0, field_20, 0x20);
struct Unk_b5b340_Arg1_0 {
    virtual void vf0();
    virtual void vf1();
    virtual Unk_239f910* vf2(u64, u32);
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
};
struct Unk_239f910 {
    Unk_239f910(void*, u64, void*);
    u64 _0[0x17];
    u8 field_b8[0x8];
};
PKMN_OFFSET_ASSERT(Unk_239f910, field_b8, 0xb8);
struct Unk_b5b450_Arg1_0;
struct Unk_b5b450_S0 {
    u64 _0[0x1];
    Unk_239f910* field_8;
    Unk_b5b450_Arg1_0* field_10;
    Unk_239f910* field_18;
    u64 field_20;
};
PKMN_OFFSET_ASSERT(Unk_b5b450_S0, field_8, 0x8);
PKMN_OFFSET_ASSERT(Unk_b5b450_S0, field_10, 0x10);
PKMN_OFFSET_ASSERT(Unk_b5b450_S0, field_18, 0x18);
PKMN_OFFSET_ASSERT(Unk_b5b450_S0, field_20, 0x20);
struct Unk_b5b450_Arg1_0 {
    virtual void vf0();
    virtual void vf1();
    virtual Unk_239f910* vf2(u64, u32);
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
};
struct Unk_b5b560_Arg1_0;
struct Unk_b5b560_S0 {
    u64 _0[0x1];
    Unk_239f910* field_8;
    Unk_b5b560_Arg1_0* field_10;
    Unk_239f910* field_18;
    u64 field_20;
};
PKMN_OFFSET_ASSERT(Unk_b5b560_S0, field_8, 0x8);
PKMN_OFFSET_ASSERT(Unk_b5b560_S0, field_10, 0x10);
PKMN_OFFSET_ASSERT(Unk_b5b560_S0, field_18, 0x18);
PKMN_OFFSET_ASSERT(Unk_b5b560_S0, field_20, 0x20);
struct Unk_b5b560_Arg1_0 {
    virtual void vf0();
    virtual void vf1();
    virtual Unk_239f910* vf2(u64, u32);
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
};
struct Unk_b5b670_Arg1_0;
struct Unk_b5b670_S0 {
    u64 _0[0x1];
    Unk_239f910* field_8;
    Unk_b5b670_Arg1_0* field_10;
    Unk_239f910* field_18;
    u64 field_20;
};
PKMN_OFFSET_ASSERT(Unk_b5b670_S0, field_8, 0x8);
PKMN_OFFSET_ASSERT(Unk_b5b670_S0, field_10, 0x10);
PKMN_OFFSET_ASSERT(Unk_b5b670_S0, field_18, 0x18);
PKMN_OFFSET_ASSERT(Unk_b5b670_S0, field_20, 0x20);
struct Unk_b5b670_Arg1_0 {
    virtual void vf0();
    virtual void vf1();
    virtual Unk_239f910* vf2(u64, u32);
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
};
struct Unk_b5b780_Arg1_0;
struct Unk_b5b780_S0 {
    u64 _0[0x1];
    Unk_239f910* field_8;
    Unk_b5b780_Arg1_0* field_10;
    Unk_239f910* field_18;
    u64 field_20;
};
PKMN_OFFSET_ASSERT(Unk_b5b780_S0, field_8, 0x8);
PKMN_OFFSET_ASSERT(Unk_b5b780_S0, field_10, 0x10);
PKMN_OFFSET_ASSERT(Unk_b5b780_S0, field_18, 0x18);
PKMN_OFFSET_ASSERT(Unk_b5b780_S0, field_20, 0x20);
struct Unk_b5b780_Arg1_0 {
    virtual void vf0();
    virtual void vf1();
    virtual Unk_239f910* vf2(u64, u32);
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
};
struct Unk_b5b890_Arg1_0;
struct Unk_b5b890_S0 {
    u64 _0[0x1];
    Unk_239f910* field_8;
    Unk_b5b890_Arg1_0* field_10;
    Unk_239f910* field_18;
    u64 field_20;
};
PKMN_OFFSET_ASSERT(Unk_b5b890_S0, field_8, 0x8);
PKMN_OFFSET_ASSERT(Unk_b5b890_S0, field_10, 0x10);
PKMN_OFFSET_ASSERT(Unk_b5b890_S0, field_18, 0x18);
PKMN_OFFSET_ASSERT(Unk_b5b890_S0, field_20, 0x20);
struct Unk_b5b890_Arg1_0 {
    virtual void vf0();
    virtual void vf1();
    virtual Unk_239f910* vf2(u64, u32);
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
};
struct Unk_b5b9a0_Arg1_0;
struct Unk_b5b9a0_S0 {
    u64 _0[0x1];
    Unk_239f910* field_8;
    Unk_b5b9a0_Arg1_0* field_10;
    Unk_239f910* field_18;
    u64 field_20;
};
PKMN_OFFSET_ASSERT(Unk_b5b9a0_S0, field_8, 0x8);
PKMN_OFFSET_ASSERT(Unk_b5b9a0_S0, field_10, 0x10);
PKMN_OFFSET_ASSERT(Unk_b5b9a0_S0, field_18, 0x18);
PKMN_OFFSET_ASSERT(Unk_b5b9a0_S0, field_20, 0x20);
struct Unk_b5b9a0_Arg1_0 {
    virtual void vf0();
    virtual void vf1();
    virtual Unk_239f910* vf2(u64, u32);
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
};
struct Unk_b5bab0_Arg1_0;
struct Unk_b5bab0_S0 {
    u64 _0[0x1];
    Unk_239f910* field_8;
    Unk_b5bab0_Arg1_0* field_10;
    Unk_239f910* field_18;
    u64 field_20;
};
PKMN_OFFSET_ASSERT(Unk_b5bab0_S0, field_8, 0x8);
PKMN_OFFSET_ASSERT(Unk_b5bab0_S0, field_10, 0x10);
PKMN_OFFSET_ASSERT(Unk_b5bab0_S0, field_18, 0x18);
PKMN_OFFSET_ASSERT(Unk_b5bab0_S0, field_20, 0x20);
struct Unk_b5bab0_Arg1_0 {
    virtual void vf0();
    virtual void vf1();
    virtual Unk_239f910* vf2(u64, u32);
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
};
struct Unk_b5bbc0_Arg1_0;
struct Unk_b5bbc0_S0 {
    u64 _0[0x1];
    Unk_239f910* field_8;
    Unk_b5bbc0_Arg1_0* field_10;
    Unk_239f910* field_18;
    u64 field_20;
};
PKMN_OFFSET_ASSERT(Unk_b5bbc0_S0, field_8, 0x8);
PKMN_OFFSET_ASSERT(Unk_b5bbc0_S0, field_10, 0x10);
PKMN_OFFSET_ASSERT(Unk_b5bbc0_S0, field_18, 0x18);
PKMN_OFFSET_ASSERT(Unk_b5bbc0_S0, field_20, 0x20);
struct Unk_b5bbc0_Arg1_0 {
    virtual void vf0();
    virtual void vf1();
    virtual Unk_239f910* vf2(u64, u32);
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
};
struct Unk_b5bcd0_Arg1_0;
struct Unk_b5bcd0_S0 {
    u64 _0[0x1];
    Unk_239f910* field_8;
    Unk_b5bcd0_Arg1_0* field_10;
    Unk_239f910* field_18;
    u64 field_20;
};
PKMN_OFFSET_ASSERT(Unk_b5bcd0_S0, field_8, 0x8);
PKMN_OFFSET_ASSERT(Unk_b5bcd0_S0, field_10, 0x10);
PKMN_OFFSET_ASSERT(Unk_b5bcd0_S0, field_18, 0x18);
PKMN_OFFSET_ASSERT(Unk_b5bcd0_S0, field_20, 0x20);
struct Unk_b5bcd0_Arg1_0 {
    virtual void vf0();
    virtual void vf1();
    virtual Unk_239f910* vf2(u64, u32);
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
};
struct Unk_b5bde0_Arg1_0;
struct Unk_b5bde0_S0 {
    u64 _0[0x1];
    Unk_239f910* field_8;
    Unk_b5bde0_Arg1_0* field_10;
    Unk_239f910* field_18;
    u64 field_20;
};
PKMN_OFFSET_ASSERT(Unk_b5bde0_S0, field_8, 0x8);
PKMN_OFFSET_ASSERT(Unk_b5bde0_S0, field_10, 0x10);
PKMN_OFFSET_ASSERT(Unk_b5bde0_S0, field_18, 0x18);
PKMN_OFFSET_ASSERT(Unk_b5bde0_S0, field_20, 0x20);
struct Unk_b5bde0_Arg1_0 {
    virtual void vf0();
    virtual void vf1();
    virtual Unk_239f910* vf2(u64, u32);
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
};
struct Unk_b5bef0_Arg1_0;
struct Unk_b5bef0_S0 {
    u64 _0[0x1];
    Unk_239f910* field_8;
    Unk_b5bef0_Arg1_0* field_10;
    Unk_239f910* field_18;
    u64 field_20;
};
PKMN_OFFSET_ASSERT(Unk_b5bef0_S0, field_8, 0x8);
PKMN_OFFSET_ASSERT(Unk_b5bef0_S0, field_10, 0x10);
PKMN_OFFSET_ASSERT(Unk_b5bef0_S0, field_18, 0x18);
PKMN_OFFSET_ASSERT(Unk_b5bef0_S0, field_20, 0x20);
struct Unk_b5bef0_Arg1_0 {
    virtual void vf0();
    virtual void vf1();
    virtual Unk_239f910* vf2(u64, u32);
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
};
struct Unk_b676b0_Arg1 {
    u64 _0[0x1];
    u32 field_8;
};
PKMN_OFFSET_ASSERT(Unk_b676b0_Arg1, field_8, 0x8);
struct Unk_b73fb0_Self_58;
struct Unk_b73fb0_Self {
    u64 _0[0xb];
    Unk_b73fb0_Self_58* field_58;
};
PKMN_OFFSET_ASSERT(Unk_b73fb0_Self, field_58, 0x58);
struct Unk_b73fb0_S1 {
    virtual void vf0();
    virtual void vf1();
    virtual void vf2();
    virtual void vf3();
};
struct Unk_b73fb0_Self_58_48 {
    virtual void vf0();
    virtual void vf1();
    virtual void vf2();
    virtual u64 vf3();
};
struct Unk_b73fb0_S0 {
    u64 _0[0x9];
    u64 field_48;
};
PKMN_OFFSET_ASSERT(Unk_b73fb0_S0, field_48, 0x48);
struct Unk_b73fb0_Self_58 {
    u64 _0[0x9];
    u64 field_48;
};
PKMN_OFFSET_ASSERT(Unk_b73fb0_Self_58, field_48, 0x48);
struct Unk_23d0ab8_0 {
    virtual void vf0();
    virtual void vf1();
    virtual void vf2();
    virtual void vf3();
    virtual void vf4();
    virtual void vf5();
    virtual void vf6();
    u8 _8[0x40];
};
struct Unk_23d0ab8_48 {
    virtual void vf48_0();
    virtual void vf48_1();
    virtual void vf48_2();
    virtual void vf48_3();
    virtual void vf48_4();
    virtual void vf48_5();
};
struct Unk_23d0ab8_50 {
    virtual void vf50_0();
    virtual void vf50_1();
    virtual void vf50_2();
};
struct Unk_23d0ab8 : Unk_23d0ab8_0, Unk_23d0ab8_48, Unk_23d0ab8_50 {
    void vf0();
    Unk_23d0ab8() {}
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
void Unk_7c2da0_set(Unk_7c2da0*);
extern u64 Unk_27d86c0;
extern u64 Unk_27d86b8;
extern u64 Unk_27d86b0;
extern u64 Unk_27d86a8;
extern u64 Unk_27d86a0;
extern u64 Unk_27d8698;
extern u64 Unk_27d8638;
extern u64 Unk_27d8630;
extern u64 Unk_27d8658;
extern u64 Unk_27d8650;
extern Unk_27d8628_Data_0* Unk_27d8628;
extern u64 Unk_27d8640;
extern u64 Unk_27d8648;
extern u64 Unk_27d8660;
extern u64 Unk_27d8668;
extern u64 Unk_27d8678;
extern u64 Unk_27d8680;
extern u64 Unk_27d8688;
extern u64 Unk_27d8690;
void Unk_b68140(void*, void*, void*, void*);
void Unk_b68290(void*, void*, void*, void*);
void Unk_b683e0(void*, void*, void*, void*);
void Unk_b68540(void*, void*, void*, void*);
void Unk_b686b0(void*, void*, void*, void*);

// 0x7100b59e20
void Unk_23cfe40::Unk_b59e20() {
    Unk_b59e20_Local60 l0;
    if (field_3480 != 0) {
        Unk_b59e20_Self_3690* p0 = reinterpret_cast<Unk_b59e20_Self_3690*>(field_3690);
        u64 v0 = 0;
        do {
            Unk_b59e20_S0* p1 = reinterpret_cast<Unk_b59e20_S0*>(
                static_cast<u8*>(reinterpret_cast<void*>(Unk_27d86c0)) + v0);
            Unk_b59e20_S1* p2 = p1->field_8;
            if (p2 != nullptr) {
                p2->vf0();
                p1->field_8 = nullptr;
                p1->field_10->vf3(p1->field_18, p1->field_20, 8);
                p1->field_18 = 0;
                p1->field_20 = 0;
                p1->field_10 = nullptr;
            }
            Unk_7c2da0_set(reinterpret_cast<Unk_7c2da0*>(&l0));
            u64 v1 = l0.field_0;
            u64 v2 = l0.field_8;
            u64 v3 = v0 + 0x20;
            Unk_b59e20_Self_3690* p3 = p0 + 1;
            p0->field_0 = v1;
            p0->field_8 = v2;
            p0 = p3;
            v0 = v3;
        } while (v0 != 0x200);
        field_3480 = 0;
    }
    if (field_30a8 != 0) {
        Unk_b59e20_Self_3338* p4 = reinterpret_cast<Unk_b59e20_Self_3338*>(field_3338);
        u64 v4 = 0;
        do {
            Unk_b59e20_S3* p5 = reinterpret_cast<Unk_b59e20_S3*>(
                static_cast<u8*>(reinterpret_cast<void*>(Unk_27d86b8)) + v4);
            Unk_b59e20_S4* p6 = p5->field_8;
            if (p6 != nullptr) {
                p6->vf0();
                p5->field_8 = nullptr;
                p5->field_10->vf3(p5->field_18, p5->field_20, 8);
                p5->field_18 = 0;
                p5->field_20 = 0;
                p5->field_10 = nullptr;
            }
            Unk_7c2da0_set(reinterpret_cast<Unk_7c2da0*>(&l0));
            u64 v5 = l0.field_0;
            u64 v6 = l0.field_8;
            u64 v7 = v4 + 0x20;
            Unk_b59e20_Self_3338* p7 = p4 + 1;
            p4->field_0 = v5;
            p4->field_8 = v6;
            p4 = p7;
            v4 = v7;
        } while (v4 != 0x280);
        field_30a8 = 0;
    }
    if (field_2cd0 != 0) {
        Unk_b59e20_Self_2f60* p8 = reinterpret_cast<Unk_b59e20_Self_2f60*>(field_2f60);
        u64 v8 = 0;
        do {
            Unk_b59e20_S6* p9 = reinterpret_cast<Unk_b59e20_S6*>(
                static_cast<u8*>(reinterpret_cast<void*>(Unk_27d86b0)) + v8);
            Unk_b59e20_S7* p10 = p9->field_8;
            if (p10 != nullptr) {
                p10->vf0();
                p9->field_8 = nullptr;
                p9->field_10->vf3(p9->field_18, p9->field_20, 8);
                p9->field_18 = 0;
                p9->field_20 = 0;
                p9->field_10 = nullptr;
            }
            Unk_7c2da0_set(reinterpret_cast<Unk_7c2da0*>(&l0));
            u64 v9 = l0.field_0;
            u64 v10 = l0.field_8;
            u64 v11 = v8 + 0x20;
            Unk_b59e20_Self_2f60* p11 = p8 + 1;
            p8->field_0 = v9;
            p8->field_8 = v10;
            p8 = p11;
            v8 = v11;
        } while (v8 != 0x280);
        field_2cd0 = 0;
    }
    if (field_29b8 != 0) {
        Unk_b59e20_Self_2bc8* p12 = reinterpret_cast<Unk_b59e20_Self_2bc8*>(field_2bc8);
        u64 v12 = 0;
        do {
            Unk_b59e20_S9* p13 = reinterpret_cast<Unk_b59e20_S9*>(
                static_cast<u8*>(reinterpret_cast<void*>(Unk_27d86a8)) + v12);
            Unk_b59e20_S10* p14 = p13->field_8;
            if (p14 != nullptr) {
                p14->vf0();
                p13->field_8 = nullptr;
                p13->field_10->vf3(p13->field_18, p13->field_20, 8);
                p13->field_18 = 0;
                p13->field_20 = 0;
                p13->field_10 = nullptr;
            }
            Unk_7c2da0_set(reinterpret_cast<Unk_7c2da0*>(&l0));
            u64 v13 = l0.field_0;
            u64 v14 = l0.field_8;
            u64 v15 = v12 + 0x20;
            Unk_b59e20_Self_2bc8* p15 = p12 + 1;
            p12->field_0 = v13;
            p12->field_8 = v14;
            p12 = p15;
            v12 = v15;
        } while (v12 != 0x200);
        field_29b8 = 0;
    }
    if (field_25e0 != 0) {
        Unk_b59e20_Self_2870* p16 = reinterpret_cast<Unk_b59e20_Self_2870*>(field_2870);
        u64 v16 = 0;
        do {
            Unk_b59e20_S12* p17 = reinterpret_cast<Unk_b59e20_S12*>(
                static_cast<u8*>(reinterpret_cast<void*>(Unk_27d86a0)) + v16);
            Unk_b59e20_S13* p18 = p17->field_8;
            if (p18 != nullptr) {
                p18->vf0();
                p17->field_8 = nullptr;
                p17->field_10->vf3(p17->field_18, p17->field_20, 8);
                p17->field_18 = 0;
                p17->field_20 = 0;
                p17->field_10 = nullptr;
            }
            Unk_7c2da0_set(reinterpret_cast<Unk_7c2da0*>(&l0));
            u64 v17 = l0.field_0;
            u64 v18 = l0.field_8;
            u64 v19 = v16 + 0x20;
            Unk_b59e20_Self_2870* p19 = p16 + 1;
            p16->field_0 = v17;
            p16->field_8 = v18;
            p16 = p19;
            v16 = v19;
        } while (v16 != 0x280);
        field_25e0 = 0;
    }
    if (field_2208 != 0) {
        Unk_b59e20_Self_2498* p20 = reinterpret_cast<Unk_b59e20_Self_2498*>(field_2498);
        u64 v20 = 0;
        do {
            Unk_b59e20_S15* p21 = reinterpret_cast<Unk_b59e20_S15*>(
                static_cast<u8*>(reinterpret_cast<void*>(Unk_27d8698)) + v20);
            Unk_b59e20_S16* p22 = p21->field_8;
            if (p22 != nullptr) {
                p22->vf0();
                p21->field_8 = nullptr;
                p21->field_10->vf3(p21->field_18, p21->field_20, 8);
                p21->field_18 = 0;
                p21->field_20 = 0;
                p21->field_10 = nullptr;
            }
            Unk_7c2da0_set(reinterpret_cast<Unk_7c2da0*>(&l0));
            u64 v21 = l0.field_0;
            u64 v22 = l0.field_8;
            u64 v23 = v20 + 0x20;
            Unk_b59e20_Self_2498* p23 = p20 + 1;
            p20->field_0 = v21;
            p20->field_8 = v22;
            p20 = p23;
            v20 = v23;
        } while (v20 != 0x280);
        field_2208 = 0;
    }
    if (field_780 != 0) {
        Unk_b59e20_Self_b10* p24 = reinterpret_cast<Unk_b59e20_Self_b10*>(field_b10);
        u64 v24 = 0;
        do {
            Unk_b59e20_S18* p25 = reinterpret_cast<Unk_b59e20_S18*>(
                static_cast<u8*>(reinterpret_cast<void*>(Unk_27d8638)) + v24);
            Unk_b59e20_S19* p26 = p25->field_8;
            if (p26 != nullptr) {
                p26->vf0();
                p25->field_8 = nullptr;
                p25->field_10->vf3(p25->field_18, p25->field_20, 8);
                p25->field_18 = 0;
                p25->field_20 = 0;
                p25->field_10 = nullptr;
            }
            Unk_7c2da0_set(reinterpret_cast<Unk_7c2da0*>(&l0));
            u64 v25 = l0.field_0;
            u64 v26 = l0.field_8;
            u64 v27 = v24 + 0x20;
            Unk_b59e20_Self_b10* p27 = p24 + 1;
            p24->field_0 = v25;
            p24->field_8 = v26;
            p24 = p27;
            v24 = v27;
        } while (v24 != 0x380);
        field_780 = 0;
    }
    if (field_228 != 0) {
        Unk_b59e20_Self_5b8* p28 = reinterpret_cast<Unk_b59e20_Self_5b8*>(field_5b8);
        u64 v28 = 0;
        do {
            Unk_b59e20_S21* p29 = reinterpret_cast<Unk_b59e20_S21*>(
                static_cast<u8*>(reinterpret_cast<void*>(Unk_27d8630)) + v28);
            Unk_b59e20_S22* p30 = p29->field_8;
            if (p30 != nullptr) {
                p30->vf0();
                p29->field_8 = nullptr;
                p29->field_10->vf3(p29->field_18, p29->field_20, 8);
                p29->field_18 = 0;
                p29->field_20 = 0;
                p29->field_10 = nullptr;
            }
            Unk_7c2da0_set(reinterpret_cast<Unk_7c2da0*>(&l0));
            u64 v29 = l0.field_0;
            u64 v30 = l0.field_8;
            u64 v31 = v28 + 0x20;
            Unk_b59e20_Self_5b8* p31 = p28 + 1;
            p28->field_0 = v29;
            p28->field_8 = v30;
            p28 = p31;
            v28 = v31;
        } while (v28 != 0x380);
        field_228 = 0;
    }
    reinterpret_cast<Unk_23d0068*>(field_e68)->vf3();
    reinterpret_cast<Unk_23d0000*>(field_cd0)->vf3();
    if (field_1560 != 0) {
        Unk_b59e20_Self_18f0* p32 = reinterpret_cast<Unk_b59e20_Self_18f0*>(field_18f0);
        u64 v32 = 0;
        do {
            Unk_b59e20_S24* p33 = reinterpret_cast<Unk_b59e20_S24*>(
                static_cast<u8*>(reinterpret_cast<void*>(Unk_27d8658)) + v32);
            Unk_b59e20_S25* p34 = p33->field_8;
            if (p34 != nullptr) {
                p34->vf0();
                p33->field_8 = nullptr;
                p33->field_10->vf3(p33->field_18, p33->field_20, 8);
                p33->field_18 = 0;
                p33->field_20 = 0;
                p33->field_10 = nullptr;
            }
            Unk_7c2da0_set(reinterpret_cast<Unk_7c2da0*>(&l0));
            u64 v33 = l0.field_0;
            u64 v34 = l0.field_8;
            u64 v35 = v32 + 0x20;
            Unk_b59e20_Self_18f0* p35 = p32 + 1;
            p32->field_0 = v33;
            p32->field_8 = v34;
            p32 = p35;
            v32 = v35;
        } while (v32 != 0x380);
        field_1560 = 0;
    }
    if (field_1008 != 0) {
        Unk_b59e20_Self_1398* p36 = reinterpret_cast<Unk_b59e20_Self_1398*>(field_1398);
        u64 v36 = 0;
        do {
            Unk_b59e20_S27* p37 = reinterpret_cast<Unk_b59e20_S27*>(
                static_cast<u8*>(reinterpret_cast<void*>(Unk_27d8650)) + v36);
            Unk_b59e20_S28* p38 = p37->field_8;
            if (p38 != nullptr) {
                p38->vf0();
                p37->field_8 = nullptr;
                p37->field_10->vf3(p37->field_18, p37->field_20, 8);
                p37->field_18 = 0;
                p37->field_20 = 0;
                p37->field_10 = nullptr;
            }
            Unk_7c2da0_set(reinterpret_cast<Unk_7c2da0*>(&l0));
            u64 v37 = l0.field_0;
            u64 v38 = l0.field_8;
            u64 v39 = v36 + 0x20;
            Unk_b59e20_Self_1398* p39 = p36 + 1;
            p36->field_0 = v37;
            p36->field_8 = v38;
            p36 = p39;
            v36 = v39;
        } while (v36 != 0x380);
        field_1008 = 0;
    }
    reinterpret_cast<Unk_23d0208*>(field_1c18)->vf3();
    reinterpret_cast<Unk_23d01a0*>(field_1ab0)->vf3();
    reinterpret_cast<Unk_23d0340*>(field_1fc0)->vf3();
    reinterpret_cast<Unk_23d02d8*>(field_1ee8)->vf3();
    reinterpret_cast<Unk_23d0410*>(field_2140)->vf3();
    reinterpret_cast<Unk_23d03a8*>(field_2098)->vf3();
    reinterpret_cast<Unk_23cfec8*>(field_58)->vf3();
    if (field_18 == 0) {
        return;
    }
    Unk_27d8628_Data_0* p40 = Unk_27d8628;
    Unk_27d8628_Data_0_8* p41 = p40->field_8;
    if (p41 != nullptr) {
        p41->vf0();
        p40->field_8 = nullptr;
        p40->field_10->vf3(p40->field_18, p40->field_20, 8);
        p40->field_18 = 0;
        p40->field_20 = 0;
        p40->field_10 = nullptr;
    }
    Unk_7c2da0_set(reinterpret_cast<Unk_7c2da0*>(&l0));
    u64 v40 = l0.field_0;
    u64 v41 = l0.field_8;
    field_18 = 0;
    field_48 = v40;
    field_50 = v41;
}

// 0x7100b5b340
void Unk_b5b340(void* a0, void* a1, void* a2) {
    u32* self = static_cast<u32*>(a0);
    Unk_b5b340_Arg1_0** p1_ = static_cast<Unk_b5b340_Arg1_0**>(a1);
    void** p2_ = static_cast<void**>(a2);
    if (*self != 0) {
        Unk_b5b340_Arg1_0* p0 = *p1_;
        void* p1 = *p2_;
        u64 v0 = 0;
        u64 v1 = 0;
        do {
            if (v0 >= 0x1c) {
                abort();
            }
            Unk_b5b340_S0* p2 = reinterpret_cast<Unk_b5b340_S0*>(
                static_cast<u8*>(reinterpret_cast<void*>(Unk_27d8630)) + v1);
            u64 v2 = v0 << 3;
            p2->field_10 = p0;
            p2->field_20 = *reinterpret_cast<u64*>(static_cast<u8*>(p1) + v2);
            Unk_239f910* r0 = p0->vf2(*reinterpret_cast<u64*>(static_cast<u8*>(p1) + v2), 8);
            p2->field_18 = r0;
            if (r0 == nullptr) {
                p2->field_10->vf23();
            }
            Unk_239f910* p3 = p2->field_18;
            new (p3) Unk_239f910(p3->field_b8, static_cast<u64*>(p1)[v0] - 0xb8, nullptr);
            p2->field_8 = p3;
            v0 = v0 + 1;
            v1 = v1 + 0x20;
        } while (v0 < static_cast<u64>(*self));
    }
}

// 0x7100b5b450
void Unk_b5b450(void* a0, void* a1, void* a2) {
    u32* self = static_cast<u32*>(a0);
    Unk_b5b450_Arg1_0** p1_ = static_cast<Unk_b5b450_Arg1_0**>(a1);
    void** p2_ = static_cast<void**>(a2);
    if (*self != 0) {
        Unk_b5b450_Arg1_0* p0 = *p1_;
        void* p1 = *p2_;
        u64 v0 = 0;
        u64 v1 = 0;
        do {
            if (v0 >= 0x1c) {
                abort();
            }
            Unk_b5b450_S0* p2 = reinterpret_cast<Unk_b5b450_S0*>(
                static_cast<u8*>(reinterpret_cast<void*>(Unk_27d8638)) + v1);
            u64 v2 = v0 << 3;
            p2->field_10 = p0;
            p2->field_20 = *reinterpret_cast<u64*>(static_cast<u8*>(p1) + v2);
            Unk_239f910* r0 = p0->vf2(*reinterpret_cast<u64*>(static_cast<u8*>(p1) + v2), 8);
            p2->field_18 = r0;
            if (r0 == nullptr) {
                p2->field_10->vf23();
            }
            Unk_239f910* p3 = p2->field_18;
            new (p3) Unk_239f910(p3->field_b8, static_cast<u64*>(p1)[v0] - 0xb8, nullptr);
            p2->field_8 = p3;
            v0 = v0 + 1;
            v1 = v1 + 0x20;
        } while (v0 < static_cast<u64>(*self));
    }
}

// 0x7100b5b560
void Unk_b5b560(void* a0, void* a1, void* a2) {
    u32* self = static_cast<u32*>(a0);
    Unk_b5b560_Arg1_0** p1_ = static_cast<Unk_b5b560_Arg1_0**>(a1);
    void** p2_ = static_cast<void**>(a2);
    if (*self != 0) {
        Unk_b5b560_Arg1_0* p0 = *p1_;
        void* p1 = *p2_;
        u64 v0 = 0;
        u64 v1 = 0;
        do {
            if (v0 >= 8) {
                abort();
            }
            Unk_b5b560_S0* p2 = reinterpret_cast<Unk_b5b560_S0*>(
                static_cast<u8*>(reinterpret_cast<void*>(Unk_27d8640)) + v1);
            u64 v2 = v0 << 3;
            p2->field_10 = p0;
            p2->field_20 = *reinterpret_cast<u64*>(static_cast<u8*>(p1) + v2);
            Unk_239f910* r0 = p0->vf2(*reinterpret_cast<u64*>(static_cast<u8*>(p1) + v2), 8);
            p2->field_18 = r0;
            if (r0 == nullptr) {
                p2->field_10->vf23();
            }
            Unk_239f910* p3 = p2->field_18;
            new (p3) Unk_239f910(p3->field_b8, static_cast<u64*>(p1)[v0] - 0xb8, nullptr);
            p2->field_8 = p3;
            v0 = v0 + 1;
            v1 = v1 + 0x20;
        } while (v0 < static_cast<u64>(*self));
    }
}

// 0x7100b5b670
void Unk_b5b670(void* a0, void* a1, void* a2) {
    u32* self = static_cast<u32*>(a0);
    Unk_b5b670_Arg1_0** p1_ = static_cast<Unk_b5b670_Arg1_0**>(a1);
    void** p2_ = static_cast<void**>(a2);
    if (*self != 0) {
        Unk_b5b670_Arg1_0* p0 = *p1_;
        void* p1 = *p2_;
        u64 v0 = 0;
        u64 v1 = 0;
        do {
            if (v0 >= 8) {
                abort();
            }
            Unk_b5b670_S0* p2 = reinterpret_cast<Unk_b5b670_S0*>(
                static_cast<u8*>(reinterpret_cast<void*>(Unk_27d8648)) + v1);
            u64 v2 = v0 << 3;
            p2->field_10 = p0;
            p2->field_20 = *reinterpret_cast<u64*>(static_cast<u8*>(p1) + v2);
            Unk_239f910* r0 = p0->vf2(*reinterpret_cast<u64*>(static_cast<u8*>(p1) + v2), 8);
            p2->field_18 = r0;
            if (r0 == nullptr) {
                p2->field_10->vf23();
            }
            Unk_239f910* p3 = p2->field_18;
            new (p3) Unk_239f910(p3->field_b8, static_cast<u64*>(p1)[v0] - 0xb8, nullptr);
            p2->field_8 = p3;
            v0 = v0 + 1;
            v1 = v1 + 0x20;
        } while (v0 < static_cast<u64>(*self));
    }
}

// 0x7100b5b780
void Unk_b5b780(void* a0, void* a1, void* a2) {
    u32* self = static_cast<u32*>(a0);
    Unk_b5b780_Arg1_0** p1_ = static_cast<Unk_b5b780_Arg1_0**>(a1);
    void** p2_ = static_cast<void**>(a2);
    if (*self != 0) {
        Unk_b5b780_Arg1_0* p0 = *p1_;
        void* p1 = *p2_;
        u64 v0 = 0;
        u64 v1 = 0;
        do {
            if (v0 >= 0x1c) {
                abort();
            }
            Unk_b5b780_S0* p2 = reinterpret_cast<Unk_b5b780_S0*>(
                static_cast<u8*>(reinterpret_cast<void*>(Unk_27d8650)) + v1);
            u64 v2 = v0 << 3;
            p2->field_10 = p0;
            p2->field_20 = *reinterpret_cast<u64*>(static_cast<u8*>(p1) + v2);
            Unk_239f910* r0 = p0->vf2(*reinterpret_cast<u64*>(static_cast<u8*>(p1) + v2), 8);
            p2->field_18 = r0;
            if (r0 == nullptr) {
                p2->field_10->vf23();
            }
            Unk_239f910* p3 = p2->field_18;
            new (p3) Unk_239f910(p3->field_b8, static_cast<u64*>(p1)[v0] - 0xb8, nullptr);
            p2->field_8 = p3;
            v0 = v0 + 1;
            v1 = v1 + 0x20;
        } while (v0 < static_cast<u64>(*self));
    }
}

// 0x7100b5b890
void Unk_b5b890(void* a0, void* a1, void* a2) {
    u32* self = static_cast<u32*>(a0);
    Unk_b5b890_Arg1_0** p1_ = static_cast<Unk_b5b890_Arg1_0**>(a1);
    void** p2_ = static_cast<void**>(a2);
    if (*self != 0) {
        Unk_b5b890_Arg1_0* p0 = *p1_;
        void* p1 = *p2_;
        u64 v0 = 0;
        u64 v1 = 0;
        do {
            if (v0 >= 0x1c) {
                abort();
            }
            Unk_b5b890_S0* p2 = reinterpret_cast<Unk_b5b890_S0*>(
                static_cast<u8*>(reinterpret_cast<void*>(Unk_27d8658)) + v1);
            u64 v2 = v0 << 3;
            p2->field_10 = p0;
            p2->field_20 = *reinterpret_cast<u64*>(static_cast<u8*>(p1) + v2);
            Unk_239f910* r0 = p0->vf2(*reinterpret_cast<u64*>(static_cast<u8*>(p1) + v2), 8);
            p2->field_18 = r0;
            if (r0 == nullptr) {
                p2->field_10->vf23();
            }
            Unk_239f910* p3 = p2->field_18;
            new (p3) Unk_239f910(p3->field_b8, static_cast<u64*>(p1)[v0] - 0xb8, nullptr);
            p2->field_8 = p3;
            v0 = v0 + 1;
            v1 = v1 + 0x20;
        } while (v0 < static_cast<u64>(*self));
    }
}

// 0x7100b5b9a0
void Unk_b5b9a0(void* a0, void* a1, void* a2) {
    u32* self = static_cast<u32*>(a0);
    Unk_b5b9a0_Arg1_0** p1_ = static_cast<Unk_b5b9a0_Arg1_0**>(a1);
    void** p2_ = static_cast<void**>(a2);
    if (*self != 0) {
        Unk_b5b9a0_Arg1_0* p0 = *p1_;
        void* p1 = *p2_;
        u64 v0 = 0;
        u64 v1 = 0;
        do {
            if (v0 >= 7) {
                abort();
            }
            Unk_b5b9a0_S0* p2 = reinterpret_cast<Unk_b5b9a0_S0*>(
                static_cast<u8*>(reinterpret_cast<void*>(Unk_27d8660)) + v1);
            u64 v2 = v0 << 3;
            p2->field_10 = p0;
            p2->field_20 = *reinterpret_cast<u64*>(static_cast<u8*>(p1) + v2);
            Unk_239f910* r0 = p0->vf2(*reinterpret_cast<u64*>(static_cast<u8*>(p1) + v2), 8);
            p2->field_18 = r0;
            if (r0 == nullptr) {
                p2->field_10->vf23();
            }
            Unk_239f910* p3 = p2->field_18;
            new (p3) Unk_239f910(p3->field_b8, static_cast<u64*>(p1)[v0] - 0xb8, nullptr);
            p2->field_8 = p3;
            v0 = v0 + 1;
            v1 = v1 + 0x20;
        } while (v0 < static_cast<u64>(*self));
    }
}

// 0x7100b5bab0
void Unk_b5bab0(void* a0, void* a1, void* a2) {
    u32* self = static_cast<u32*>(a0);
    Unk_b5bab0_Arg1_0** p1_ = static_cast<Unk_b5bab0_Arg1_0**>(a1);
    void** p2_ = static_cast<void**>(a2);
    if (*self != 0) {
        Unk_b5bab0_Arg1_0* p0 = *p1_;
        void* p1 = *p2_;
        u64 v0 = 0;
        u64 v1 = 0;
        do {
            if (v0 >= 7) {
                abort();
            }
            Unk_b5bab0_S0* p2 = reinterpret_cast<Unk_b5bab0_S0*>(
                static_cast<u8*>(reinterpret_cast<void*>(Unk_27d8668)) + v1);
            u64 v2 = v0 << 3;
            p2->field_10 = p0;
            p2->field_20 = *reinterpret_cast<u64*>(static_cast<u8*>(p1) + v2);
            Unk_239f910* r0 = p0->vf2(*reinterpret_cast<u64*>(static_cast<u8*>(p1) + v2), 8);
            p2->field_18 = r0;
            if (r0 == nullptr) {
                p2->field_10->vf23();
            }
            Unk_239f910* p3 = p2->field_18;
            new (p3) Unk_239f910(p3->field_b8, static_cast<u64*>(p1)[v0] - 0xb8, nullptr);
            p2->field_8 = p3;
            v0 = v0 + 1;
            v1 = v1 + 0x20;
        } while (v0 < static_cast<u64>(*self));
    }
}

// 0x7100b5bbc0
void Unk_b5bbc0(void* a0, void* a1, void* a2) {
    u32* self = static_cast<u32*>(a0);
    Unk_b5bbc0_Arg1_0** p1_ = static_cast<Unk_b5bbc0_Arg1_0**>(a1);
    void** p2_ = static_cast<void**>(a2);
    if (*self != 0) {
        Unk_b5bbc0_Arg1_0* p0 = *p1_;
        void* p1 = *p2_;
        u64 v0 = 0;
        u64 v1 = 0;
        do {
            if (v0 >= 4) {
                abort();
            }
            Unk_b5bbc0_S0* p2 = reinterpret_cast<Unk_b5bbc0_S0*>(
                static_cast<u8*>(reinterpret_cast<void*>(Unk_27d8678)) + v1);
            u64 v2 = v0 << 3;
            p2->field_10 = p0;
            p2->field_20 = *reinterpret_cast<u64*>(static_cast<u8*>(p1) + v2);
            Unk_239f910* r0 = p0->vf2(*reinterpret_cast<u64*>(static_cast<u8*>(p1) + v2), 8);
            p2->field_18 = r0;
            if (r0 == nullptr) {
                p2->field_10->vf23();
            }
            Unk_239f910* p3 = p2->field_18;
            new (p3) Unk_239f910(p3->field_b8, static_cast<u64*>(p1)[v0] - 0xb8, nullptr);
            p2->field_8 = p3;
            v0 = v0 + 1;
            v1 = v1 + 0x20;
        } while (v0 < static_cast<u64>(*self));
    }
}

// 0x7100b5bcd0
void Unk_b5bcd0(void* a0, void* a1, void* a2) {
    u32* self = static_cast<u32*>(a0);
    Unk_b5bcd0_Arg1_0** p1_ = static_cast<Unk_b5bcd0_Arg1_0**>(a1);
    void** p2_ = static_cast<void**>(a2);
    if (*self != 0) {
        Unk_b5bcd0_Arg1_0* p0 = *p1_;
        void* p1 = *p2_;
        u64 v0 = 0;
        u64 v1 = 0;
        do {
            if (v0 >= 4) {
                abort();
            }
            Unk_b5bcd0_S0* p2 = reinterpret_cast<Unk_b5bcd0_S0*>(
                static_cast<u8*>(reinterpret_cast<void*>(Unk_27d8680)) + v1);
            u64 v2 = v0 << 3;
            p2->field_10 = p0;
            p2->field_20 = *reinterpret_cast<u64*>(static_cast<u8*>(p1) + v2);
            Unk_239f910* r0 = p0->vf2(*reinterpret_cast<u64*>(static_cast<u8*>(p1) + v2), 8);
            p2->field_18 = r0;
            if (r0 == nullptr) {
                p2->field_10->vf23();
            }
            Unk_239f910* p3 = p2->field_18;
            new (p3) Unk_239f910(p3->field_b8, static_cast<u64*>(p1)[v0] - 0xb8, nullptr);
            p2->field_8 = p3;
            v0 = v0 + 1;
            v1 = v1 + 0x20;
        } while (v0 < static_cast<u64>(*self));
    }
}

// 0x7100b5bde0
void Unk_b5bde0(void* a0, void* a1, void* a2) {
    u32* self = static_cast<u32*>(a0);
    Unk_b5bde0_Arg1_0** p1_ = static_cast<Unk_b5bde0_Arg1_0**>(a1);
    void** p2_ = static_cast<void**>(a2);
    if (*self != 0) {
        Unk_b5bde0_Arg1_0* p0 = *p1_;
        void* p1 = *p2_;
        u64 v0 = 0;
        u64 v1 = 0;
        do {
            if (v0 >= 3) {
                abort();
            }
            Unk_b5bde0_S0* p2 = reinterpret_cast<Unk_b5bde0_S0*>(
                static_cast<u8*>(reinterpret_cast<void*>(Unk_27d8688)) + v1);
            u64 v2 = v0 << 3;
            p2->field_10 = p0;
            p2->field_20 = *reinterpret_cast<u64*>(static_cast<u8*>(p1) + v2);
            Unk_239f910* r0 = p0->vf2(*reinterpret_cast<u64*>(static_cast<u8*>(p1) + v2), 8);
            p2->field_18 = r0;
            if (r0 == nullptr) {
                p2->field_10->vf23();
            }
            Unk_239f910* p3 = p2->field_18;
            new (p3) Unk_239f910(p3->field_b8, static_cast<u64*>(p1)[v0] - 0xb8, nullptr);
            p2->field_8 = p3;
            v0 = v0 + 1;
            v1 = v1 + 0x20;
        } while (v0 < static_cast<u64>(*self));
    }
}

// 0x7100b5bef0
void Unk_b5bef0(void* a0, void* a1, void* a2) {
    u32* self = static_cast<u32*>(a0);
    Unk_b5bef0_Arg1_0** p1_ = static_cast<Unk_b5bef0_Arg1_0**>(a1);
    void** p2_ = static_cast<void**>(a2);
    if (*self != 0) {
        Unk_b5bef0_Arg1_0* p0 = *p1_;
        void* p1 = *p2_;
        u64 v0 = 0;
        u64 v1 = 0;
        do {
            if (v0 >= 3) {
                abort();
            }
            Unk_b5bef0_S0* p2 = reinterpret_cast<Unk_b5bef0_S0*>(
                static_cast<u8*>(reinterpret_cast<void*>(Unk_27d8690)) + v1);
            u64 v2 = v0 << 3;
            p2->field_10 = p0;
            p2->field_20 = *reinterpret_cast<u64*>(static_cast<u8*>(p1) + v2);
            Unk_239f910* r0 = p0->vf2(*reinterpret_cast<u64*>(static_cast<u8*>(p1) + v2), 8);
            p2->field_18 = r0;
            if (r0 == nullptr) {
                p2->field_10->vf23();
            }
            Unk_239f910* p3 = p2->field_18;
            new (p3) Unk_239f910(p3->field_b8, static_cast<u64*>(p1)[v0] - 0xb8, nullptr);
            p2->field_8 = p3;
            v0 = v0 + 1;
            v1 = v1 + 0x20;
        } while (v0 < static_cast<u64>(*self));
    }
}

// 0x7100b676b0
void Unk_b676b0(void* a0, void* a1, void* a2, u64 a3) {
    Unk_b676b0_Arg1* p1_ = static_cast<Unk_b676b0_Arg1*>(a1);
    switch (p1_->field_8) {
        case 3:
            Unk_b68140(a0, p1_, a2, reinterpret_cast<void*>(a3));
            return;
        case 4:
            Unk_b68290(a0, p1_, a2, reinterpret_cast<void*>(a3));
            return;
        default:
            return;
        case 6:
            Unk_b683e0(a0, p1_, a2, reinterpret_cast<void*>(a3));
            return;
        case 0xc:
            Unk_b68540(a0, p1_, a2, reinterpret_cast<void*>(a3));
            return;
        case 0xd:
            Unk_b686b0(a0, p1_, a2, reinterpret_cast<void*>(a3));
            return;
    }
}

// 0x7100b73fb0
Unk_b73fb0_Self_58* Unk_b73fb0(void* a0) {
    Unk_b73fb0_Self* self = static_cast<Unk_b73fb0_Self*>(a0);
    new (self) Unk_23d0ab8;
    u64 v0 = 0x798;
    do {
        Unk_b73fb0_S0* p0 = reinterpret_cast<Unk_b73fb0_S0*>(
            *reinterpret_cast<u64*>(reinterpret_cast<u8*>(self) + v0));
        if (p0 != nullptr) {
            reinterpret_cast<Unk_b73fb0_S1*>(&p0->field_48)->vf3();
            *reinterpret_cast<u64*>(reinterpret_cast<u8*>(self) + v0) = 0;
        }
        v0 = v0 - 0x20;
    } while (v0 != 0x58);
    new (self) Unk_239a418;
    Unk_b73fb0_Self_58* p1 = self->field_58;
    if (p1 != nullptr) {
        u64 r0 = reinterpret_cast<Unk_b73fb0_Self_58_48*>(&p1->field_48)->vf3();
        self->field_58 = nullptr;
        return reinterpret_cast<Unk_b73fb0_Self_58*>(r0);
    }
    return p1;
}
