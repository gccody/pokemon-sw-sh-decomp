// Scope: common
// Lifted from the original's instructions by tools/liftgen.py: placeholder
// types and names. Rename and move once the owning classes are known.
#include <types.h>
#include <new>

struct Unk_69a210;
struct Unk_ed2f40_Self_148_148;
struct Unk_ed2f40_Self_148 {
    u8 _0[0xe0];
    s32 field_e0;
    u8 _e4[0x4];
    s32 field_e8;
    u8 field_ec;
    u8 _ed[0x5b];
    Unk_ed2f40_Self_148_148* field_148;
};
PKMN_OFFSET_ASSERT(Unk_ed2f40_Self_148, field_e0, 0xe0);
PKMN_OFFSET_ASSERT(Unk_ed2f40_Self_148, field_e8, 0xe8);
PKMN_OFFSET_ASSERT(Unk_ed2f40_Self_148, field_ec, 0xec);
PKMN_OFFSET_ASSERT(Unk_ed2f40_Self_148, field_148, 0x148);
struct Unk_ed2f40_Self_148_148 {
    u8 _0[0x1f8];
    s32 field_1f8;
    u8 _1fc[0xec];
    u32 field_2e8;
};
PKMN_OFFSET_ASSERT(Unk_ed2f40_Self_148_148, field_1f8, 0x1f8);
PKMN_OFFSET_ASSERT(Unk_ed2f40_Self_148_148, field_2e8, 0x2e8);
struct Unk_ed2f40_Self {
    u8 _0[0x148];
    Unk_ed2f40_Self_148* field_148;
};
PKMN_OFFSET_ASSERT(Unk_ed2f40_Self, field_148, 0x148);
struct Unk_ed3660_Self_1a0 {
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
    virtual bool vf11();
    virtual void vf12();
    virtual void vf13(u32);
};
struct Unk_ed3660_Self_1b0;
struct Unk_ed3660_Self {
    u8 _0[0x188];
    void* field_188;
    u8 _190[0x8];
    u32 field_198;
    u8 _19c[0x4];
    Unk_ed3660_Self_1a0* field_1a0;
    u8 _1a8[0x8];
    Unk_ed3660_Self_1b0* field_1b0;
    u8 _1b8[0x8];
    u64 field_1c0;
    u8 _1c8[0x28];
    void* field_1f0;
};
PKMN_OFFSET_ASSERT(Unk_ed3660_Self, field_188, 0x188);
PKMN_OFFSET_ASSERT(Unk_ed3660_Self, field_198, 0x198);
PKMN_OFFSET_ASSERT(Unk_ed3660_Self, field_1a0, 0x1a0);
PKMN_OFFSET_ASSERT(Unk_ed3660_Self, field_1b0, 0x1b0);
PKMN_OFFSET_ASSERT(Unk_ed3660_Self, field_1c0, 0x1c0);
PKMN_OFFSET_ASSERT(Unk_ed3660_Self, field_1f0, 0x1f0);
struct Unk_ed3660_Local230 {
    u32 field_0;
    u8 _4[0x1ec];
};
PKMN_OFFSET_ASSERT(Unk_ed3660_Local230, field_0, 0x0);
struct Unk_ed3660_Self_1b0 {
    u8 _0[0xb0];
    void* field_b0;
};
PKMN_OFFSET_ASSERT(Unk_ed3660_Self_1b0, field_b0, 0xb0);
struct Unk_ed5090_S2;
struct Unk_ed5090_S0;
struct Unk_239bd80 {
    ~Unk_239bd80();
    u8 _0[0x148];
    Unk_ed5090_S2* field_148;
    Unk_ed5090_S0* field_150;
};
PKMN_OFFSET_ASSERT(Unk_239bd80, field_148, 0x148);
PKMN_OFFSET_ASSERT(Unk_239bd80, field_150, 0x150);
struct Unk_ed5090_S1 {
    virtual void vf0();
    virtual void vf1();
    virtual void vf2();
    virtual void vf3();
};
struct Unk_ed5090_S3 {
    virtual void vf0();
    virtual void vf1();
    virtual void vf2();
    virtual void vf3();
};
struct Unk_ed5090_S0 {
    u8 _0[0x48];
    u64 field_48;
};
PKMN_OFFSET_ASSERT(Unk_ed5090_S0, field_48, 0x48);
struct Unk_ed5090_S2 {
    u8 _0[0x48];
    u64 field_48;
};
PKMN_OFFSET_ASSERT(Unk_ed5090_S2, field_48, 0x48);
struct Unk_23f78b8_0 {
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
    u8 _8[0x40];
};
struct Unk_23f78b8_48 {
    virtual void vf48_0();
    virtual void vf48_1();
    virtual void vf48_2();
    virtual void vf48_3();
    virtual void vf48_4();
    virtual void vf48_5();
};
struct Unk_23f78b8_50 {
    virtual void vf50_0();
    virtual void vf50_1();
    virtual void vf50_2();
};
struct Unk_23f78b8 : Unk_23f78b8_0, Unk_23f78b8_48, Unk_23f78b8_50 {
    void vf0();
    Unk_23f78b8() {}
};
struct Unk_ed82e0_Self_0_48 {
    virtual void vf0();
    virtual void vf1();
    virtual void vf2();
    virtual void vf3();
};
struct Unk_ed82e0_Self_0;
struct Unk_ed82e0_Self_8;
struct Unk_ed82e0_Self_10;
struct Unk_ed82e0_Self_18;
struct Unk_ed82e0_Self_20;
struct Unk_ed82e0_Self_28;
struct Unk_ed82e0_Self_30;
struct Unk_ed82e0_Self_38;
struct Unk_ed82e0_Self_40;
struct Unk_ed82e0_Self_48;
struct Unk_ed82e0_Self_50;
struct Unk_ed82e0_Self_58;
struct Unk_ed82e0_Self_60;
struct Unk_ed82e0_Self_70;
struct Unk_ed82e0_Self {
    Unk_ed82e0_Self_0* field_0;
    Unk_ed82e0_Self_8* field_8;
    Unk_ed82e0_Self_10* field_10;
    Unk_ed82e0_Self_18* field_18;
    Unk_ed82e0_Self_20* field_20;
    Unk_ed82e0_Self_28* field_28;
    Unk_ed82e0_Self_30* field_30;
    Unk_ed82e0_Self_38* field_38;
    Unk_ed82e0_Self_40* field_40;
    Unk_ed82e0_Self_48* field_48;
    Unk_ed82e0_Self_50* field_50;
    Unk_ed82e0_Self_58* field_58;
    Unk_ed82e0_Self_60* field_60;
    u16 field_68;
    u8 field_6a;
    u8 _6b[0x5];
    Unk_ed82e0_Self_70* field_70;
    u32 field_78;
};
PKMN_OFFSET_ASSERT(Unk_ed82e0_Self, field_0, 0x0);
PKMN_OFFSET_ASSERT(Unk_ed82e0_Self, field_8, 0x8);
PKMN_OFFSET_ASSERT(Unk_ed82e0_Self, field_10, 0x10);
PKMN_OFFSET_ASSERT(Unk_ed82e0_Self, field_18, 0x18);
PKMN_OFFSET_ASSERT(Unk_ed82e0_Self, field_20, 0x20);
PKMN_OFFSET_ASSERT(Unk_ed82e0_Self, field_28, 0x28);
PKMN_OFFSET_ASSERT(Unk_ed82e0_Self, field_30, 0x30);
PKMN_OFFSET_ASSERT(Unk_ed82e0_Self, field_38, 0x38);
PKMN_OFFSET_ASSERT(Unk_ed82e0_Self, field_40, 0x40);
PKMN_OFFSET_ASSERT(Unk_ed82e0_Self, field_48, 0x48);
PKMN_OFFSET_ASSERT(Unk_ed82e0_Self, field_50, 0x50);
PKMN_OFFSET_ASSERT(Unk_ed82e0_Self, field_58, 0x58);
PKMN_OFFSET_ASSERT(Unk_ed82e0_Self, field_60, 0x60);
PKMN_OFFSET_ASSERT(Unk_ed82e0_Self, field_68, 0x68);
PKMN_OFFSET_ASSERT(Unk_ed82e0_Self, field_6a, 0x6a);
PKMN_OFFSET_ASSERT(Unk_ed82e0_Self, field_70, 0x70);
PKMN_OFFSET_ASSERT(Unk_ed82e0_Self, field_78, 0x78);
struct Unk_ed82e0_Self_8_48 {
    virtual void vf0();
    virtual void vf1();
    virtual void vf2();
    virtual void vf3();
};
struct Unk_ed82e0_Self_10_48 {
    virtual void vf0();
    virtual void vf1();
    virtual void vf2();
    virtual void vf3();
};
struct Unk_ed82e0_Self_18_48 {
    virtual void vf0();
    virtual void vf1();
    virtual void vf2();
    virtual void vf3();
};
struct Unk_ed82e0_Self_20_48 {
    virtual void vf0();
    virtual void vf1();
    virtual void vf2();
    virtual void vf3();
};
struct Unk_ed82e0_Self_28_48 {
    virtual void vf0();
    virtual void vf1();
    virtual void vf2();
    virtual void vf3();
};
struct Unk_ed82e0_Self_30_48 {
    virtual void vf0();
    virtual void vf1();
    virtual void vf2();
    virtual void vf3();
};
struct Unk_ed82e0_Self_38_48 {
    virtual void vf0();
    virtual void vf1();
    virtual void vf2();
    virtual void vf3();
};
struct Unk_ed82e0_Self_40_48 {
    virtual void vf0();
    virtual void vf1();
    virtual void vf2();
    virtual void vf3();
};
struct Unk_ed82e0_Self_48_48 {
    virtual void vf0();
    virtual void vf1();
    virtual void vf2();
    virtual void vf3();
};
struct Unk_ed82e0_Self_50_48 {
    virtual void vf0();
    virtual void vf1();
    virtual void vf2();
    virtual void vf3();
};
struct Unk_ed82e0_Self_58_48 {
    virtual void vf0();
    virtual void vf1();
    virtual void vf2();
    virtual void vf3();
};
struct Unk_ed82e0_Self_60_48 {
    virtual void vf0();
    virtual void vf1();
    virtual void vf2();
    virtual void vf3();
};
struct Unk_ed82e0_Self_70_48 {
    virtual void vf0();
    virtual void vf1();
    virtual void vf2();
    virtual void vf3();
};
struct Unk_ed82e0_Arg1 {
    Unk_ed82e0_Self_0* field_0;
    Unk_ed82e0_Self_8* field_8;
    Unk_ed82e0_Self_10* field_10;
    Unk_ed82e0_Self_18* field_18;
    Unk_ed82e0_Self_20* field_20;
    Unk_ed82e0_Self_28* field_28;
    Unk_ed82e0_Self_30* field_30;
    Unk_ed82e0_Self_38* field_38;
    Unk_ed82e0_Self_40* field_40;
    Unk_ed82e0_Self_48* field_48;
    Unk_ed82e0_Self_50* field_50;
    Unk_ed82e0_Self_58* field_58;
    Unk_ed82e0_Self_60* field_60;
    u16 field_68;
    u8 field_6a;
    u8 _6b[0x5];
    Unk_ed82e0_Self_70* field_70;
    u32 field_78;
};
PKMN_OFFSET_ASSERT(Unk_ed82e0_Arg1, field_0, 0x0);
PKMN_OFFSET_ASSERT(Unk_ed82e0_Arg1, field_8, 0x8);
PKMN_OFFSET_ASSERT(Unk_ed82e0_Arg1, field_10, 0x10);
PKMN_OFFSET_ASSERT(Unk_ed82e0_Arg1, field_18, 0x18);
PKMN_OFFSET_ASSERT(Unk_ed82e0_Arg1, field_20, 0x20);
PKMN_OFFSET_ASSERT(Unk_ed82e0_Arg1, field_28, 0x28);
PKMN_OFFSET_ASSERT(Unk_ed82e0_Arg1, field_30, 0x30);
PKMN_OFFSET_ASSERT(Unk_ed82e0_Arg1, field_38, 0x38);
PKMN_OFFSET_ASSERT(Unk_ed82e0_Arg1, field_40, 0x40);
PKMN_OFFSET_ASSERT(Unk_ed82e0_Arg1, field_48, 0x48);
PKMN_OFFSET_ASSERT(Unk_ed82e0_Arg1, field_50, 0x50);
PKMN_OFFSET_ASSERT(Unk_ed82e0_Arg1, field_58, 0x58);
PKMN_OFFSET_ASSERT(Unk_ed82e0_Arg1, field_60, 0x60);
PKMN_OFFSET_ASSERT(Unk_ed82e0_Arg1, field_68, 0x68);
PKMN_OFFSET_ASSERT(Unk_ed82e0_Arg1, field_6a, 0x6a);
PKMN_OFFSET_ASSERT(Unk_ed82e0_Arg1, field_70, 0x70);
PKMN_OFFSET_ASSERT(Unk_ed82e0_Arg1, field_78, 0x78);
struct Unk_ed82e0_Self_0 {
    u8 _0[0x48];
    u64 field_48;
};
PKMN_OFFSET_ASSERT(Unk_ed82e0_Self_0, field_48, 0x48);
struct Unk_ed82e0_Self_8 {
    u8 _0[0x48];
    u64 field_48;
};
PKMN_OFFSET_ASSERT(Unk_ed82e0_Self_8, field_48, 0x48);
struct Unk_ed82e0_Self_10 {
    u8 _0[0x48];
    u64 field_48;
};
PKMN_OFFSET_ASSERT(Unk_ed82e0_Self_10, field_48, 0x48);
struct Unk_ed82e0_Self_18 {
    u8 _0[0x48];
    u64 field_48;
};
PKMN_OFFSET_ASSERT(Unk_ed82e0_Self_18, field_48, 0x48);
struct Unk_ed82e0_Self_20 {
    u8 _0[0x48];
    u64 field_48;
};
PKMN_OFFSET_ASSERT(Unk_ed82e0_Self_20, field_48, 0x48);
struct Unk_ed82e0_Self_28 {
    u8 _0[0x48];
    u64 field_48;
};
PKMN_OFFSET_ASSERT(Unk_ed82e0_Self_28, field_48, 0x48);
struct Unk_ed82e0_Self_30 {
    u8 _0[0x48];
    u64 field_48;
};
PKMN_OFFSET_ASSERT(Unk_ed82e0_Self_30, field_48, 0x48);
struct Unk_ed82e0_Self_38 {
    u8 _0[0x48];
    u64 field_48;
};
PKMN_OFFSET_ASSERT(Unk_ed82e0_Self_38, field_48, 0x48);
struct Unk_ed82e0_Self_40 {
    u8 _0[0x48];
    u64 field_48;
};
PKMN_OFFSET_ASSERT(Unk_ed82e0_Self_40, field_48, 0x48);
struct Unk_ed82e0_Self_48 {
    u8 _0[0x48];
    u64 field_48;
};
PKMN_OFFSET_ASSERT(Unk_ed82e0_Self_48, field_48, 0x48);
struct Unk_ed82e0_Self_50 {
    u8 _0[0x48];
    u64 field_48;
};
PKMN_OFFSET_ASSERT(Unk_ed82e0_Self_50, field_48, 0x48);
struct Unk_ed82e0_Self_58 {
    u8 _0[0x48];
    u64 field_48;
};
PKMN_OFFSET_ASSERT(Unk_ed82e0_Self_58, field_48, 0x48);
struct Unk_ed82e0_Self_60 {
    u8 _0[0x48];
    u64 field_48;
};
PKMN_OFFSET_ASSERT(Unk_ed82e0_Self_60, field_48, 0x48);
struct Unk_ed82e0_Self_70 {
    u8 _0[0x48];
    u64 field_48;
};
PKMN_OFFSET_ASSERT(Unk_ed82e0_Self_70, field_48, 0x48);
struct Unk_ede170_Self {
    u8 _0[0x78];
    void* field_78;
};
PKMN_OFFSET_ASSERT(Unk_ede170_Self, field_78, 0x78);
struct Unk_ede250_Self_78_20;
struct Unk_ede250_Self_78_40;
struct Unk_ede250_Self_78_60;
struct Unk_ede250_Self_78 {
    u8 _0[0x20];
    Unk_ede250_Self_78_20* field_20;
    u8 _28[0x18];
    Unk_ede250_Self_78_40* field_40;
    u8 _48[0x18];
    Unk_ede250_Self_78_60* field_60;
};
PKMN_OFFSET_ASSERT(Unk_ede250_Self_78, field_20, 0x20);
PKMN_OFFSET_ASSERT(Unk_ede250_Self_78, field_40, 0x40);
PKMN_OFFSET_ASSERT(Unk_ede250_Self_78, field_60, 0x60);
struct Unk_ede250_Self {
    u8 _0[0x78];
    Unk_ede250_Self_78* field_78;
};
PKMN_OFFSET_ASSERT(Unk_ede250_Self, field_78, 0x78);
struct Unk_ede250_Self_78_60_28;
struct Unk_ede250_Self_78_60 {
    u8 _0[0x28];
    Unk_ede250_Self_78_60_28* field_28;
};
PKMN_OFFSET_ASSERT(Unk_ede250_Self_78_60, field_28, 0x28);
struct Unk_ede250_Self_78_60_28 {
    Unk_ede250_Self_78_60_28* field_0;
    u8 _8[0x28];
    u8 field_30[0x8];
};
PKMN_OFFSET_ASSERT(Unk_ede250_Self_78_60_28, field_0, 0x0);
PKMN_OFFSET_ASSERT(Unk_ede250_Self_78_60_28, field_30, 0x30);
struct Unk_ede250_Self_78_40_28;
struct Unk_ede250_Self_78_40 {
    u8 _0[0x28];
    Unk_ede250_Self_78_40_28* field_28;
};
PKMN_OFFSET_ASSERT(Unk_ede250_Self_78_40, field_28, 0x28);
struct Unk_ede250_Self_78_40_28 {
    Unk_ede250_Self_78_40_28* field_0;
    u8 _8[0x28];
    u8 field_30[0x8];
};
PKMN_OFFSET_ASSERT(Unk_ede250_Self_78_40_28, field_0, 0x0);
PKMN_OFFSET_ASSERT(Unk_ede250_Self_78_40_28, field_30, 0x30);
struct Unk_ede250_Self_78_20_28;
struct Unk_ede250_Self_78_20 {
    u8 _0[0x28];
    Unk_ede250_Self_78_20_28* field_28;
};
PKMN_OFFSET_ASSERT(Unk_ede250_Self_78_20, field_28, 0x28);
struct Unk_ede250_Self_78_20_28 {
    Unk_ede250_Self_78_20_28* field_0;
    u8 _8[0x28];
    u8 field_30[0x8];
};
PKMN_OFFSET_ASSERT(Unk_ede250_Self_78_20_28, field_0, 0x0);
PKMN_OFFSET_ASSERT(Unk_ede250_Self_78_20_28, field_30, 0x30);
struct Unk_ede2e0_Self_30_20;
struct Unk_ede2e0_Self_30_40;
struct Unk_ede2e0_Self_30_60;
struct Unk_ede2e0_Self_30 {
    u8 _0[0x20];
    Unk_ede2e0_Self_30_20* field_20;
    u8 _28[0x18];
    Unk_ede2e0_Self_30_40* field_40;
    u8 _48[0x18];
    Unk_ede2e0_Self_30_60* field_60;
};
PKMN_OFFSET_ASSERT(Unk_ede2e0_Self_30, field_20, 0x20);
PKMN_OFFSET_ASSERT(Unk_ede2e0_Self_30, field_40, 0x40);
PKMN_OFFSET_ASSERT(Unk_ede2e0_Self_30, field_60, 0x60);
struct Unk_ede2e0_Self {
    u8 _0[0x30];
    Unk_ede2e0_Self_30* field_30;
};
PKMN_OFFSET_ASSERT(Unk_ede2e0_Self, field_30, 0x30);
struct Unk_ede2e0_Self_30_60_28;
struct Unk_ede2e0_Self_30_60 {
    u8 _0[0x28];
    Unk_ede2e0_Self_30_60_28* field_28;
};
PKMN_OFFSET_ASSERT(Unk_ede2e0_Self_30_60, field_28, 0x28);
struct Unk_ede2e0_Self_30_60_28 {
    Unk_ede2e0_Self_30_60_28* field_0;
    u8 _8[0x28];
    u8 field_30[0x8];
};
PKMN_OFFSET_ASSERT(Unk_ede2e0_Self_30_60_28, field_0, 0x0);
PKMN_OFFSET_ASSERT(Unk_ede2e0_Self_30_60_28, field_30, 0x30);
struct Unk_ede2e0_Self_30_40_28;
struct Unk_ede2e0_Self_30_40 {
    u8 _0[0x28];
    Unk_ede2e0_Self_30_40_28* field_28;
};
PKMN_OFFSET_ASSERT(Unk_ede2e0_Self_30_40, field_28, 0x28);
struct Unk_ede2e0_Self_30_40_28 {
    Unk_ede2e0_Self_30_40_28* field_0;
    u8 _8[0x28];
    u8 field_30[0x8];
};
PKMN_OFFSET_ASSERT(Unk_ede2e0_Self_30_40_28, field_0, 0x0);
PKMN_OFFSET_ASSERT(Unk_ede2e0_Self_30_40_28, field_30, 0x30);
struct Unk_ede2e0_Self_30_20_28;
struct Unk_ede2e0_Self_30_20 {
    u8 _0[0x28];
    Unk_ede2e0_Self_30_20_28* field_28;
};
PKMN_OFFSET_ASSERT(Unk_ede2e0_Self_30_20, field_28, 0x28);
struct Unk_ede2e0_Self_30_20_28 {
    Unk_ede2e0_Self_30_20_28* field_0;
    u8 _8[0x28];
    u8 field_30[0x8];
};
PKMN_OFFSET_ASSERT(Unk_ede2e0_Self_30_20_28, field_0, 0x0);
PKMN_OFFSET_ASSERT(Unk_ede2e0_Self_30_20_28, field_30, 0x30);
struct Unk_ede370_Self_58;
struct Unk_ede370_Self_68;
struct Unk_ede370_Self {
    u8 _0[0x58];
    Unk_ede370_Self_58* field_58;
    u8 _60[0x8];
    Unk_ede370_Self_68* field_68;
    u8 _70[0x10];
    u8 field_80[0x8];
};
PKMN_OFFSET_ASSERT(Unk_ede370_Self, field_58, 0x58);
PKMN_OFFSET_ASSERT(Unk_ede370_Self, field_68, 0x68);
PKMN_OFFSET_ASSERT(Unk_ede370_Self, field_80, 0x80);
struct Unk_ede370_Self_68_48 {
    virtual void vf0();
    virtual void vf1();
    virtual void vf2();
    virtual void vf3();
};
struct Unk_ede370_Self_58_48 {
    virtual void vf0();
    virtual void vf1();
    virtual void vf2();
    virtual u64 vf3();
};
struct Unk_ede370_Self_68 {
    u8 _0[0x48];
    u64 field_48;
};
PKMN_OFFSET_ASSERT(Unk_ede370_Self_68, field_48, 0x48);
struct Unk_ede370_Self_58 {
    u8 _0[0x48];
    u64 field_48;
};
PKMN_OFFSET_ASSERT(Unk_ede370_Self_58, field_48, 0x48);
struct Unk_23f7d18_0 {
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
struct Unk_23f7d18_48 {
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
struct Unk_23f7d18_50 {
    virtual void vf50_0();
    virtual void vf50_1();
    virtual void vf50_2();
};
struct Unk_23f7d18 : Unk_23f7d18_0, Unk_23f7d18_48, Unk_23f7d18_50 {
    void vf0();
    Unk_23f7d18() {}
};
struct Unk_23c1b18_0 {
    virtual ~Unk_23c1b18_0();
    virtual void vf2();
    virtual void vf3();
    virtual void vf4();
    virtual void vf5();
    u8 _8[0x40];
};
struct Unk_23c1b18_48 {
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
struct Unk_23c1b18_50 {
    virtual void vf50_0();
    virtual void vf50_1();
    virtual void vf50_2();
};
struct Unk_23c1b18 : Unk_23c1b18_0, Unk_23c1b18_48, Unk_23c1b18_50 {
    ~Unk_23c1b18();
    Unk_23c1b18() {}
};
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
    Unk_2399bf0() {}
};
struct Unk_ede420_Self_58;
struct Unk_ede420_Self_68;
struct Unk_ede420_Self {
    u8 _0[0x58];
    Unk_ede420_Self_58* field_58;
    u8 _60[0x8];
    Unk_ede420_Self_68* field_68;
    u8 _70[0x10];
    u8 field_80[0x8];
};
PKMN_OFFSET_ASSERT(Unk_ede420_Self, field_58, 0x58);
PKMN_OFFSET_ASSERT(Unk_ede420_Self, field_68, 0x68);
PKMN_OFFSET_ASSERT(Unk_ede420_Self, field_80, 0x80);
struct Unk_ede420_Self_68_48 {
    virtual void vf0();
    virtual void vf1();
    virtual void vf2();
    virtual void vf3();
};
struct Unk_ede420_Self_58_48 {
    virtual void vf0();
    virtual void vf1();
    virtual void vf2();
    virtual u64 vf3();
};
struct Unk_ede420_Self_68 {
    u8 _0[0x48];
    u64 field_48;
};
PKMN_OFFSET_ASSERT(Unk_ede420_Self_68, field_48, 0x48);
struct Unk_ede420_Self_58 {
    u8 _0[0x48];
    u64 field_48;
};
PKMN_OFFSET_ASSERT(Unk_ede420_Self_58, field_48, 0x48);
struct Unk_ee17c0_Arg1_0;
struct Unk_ee17c0_Self_98 {
    Unk_ee17c0_Arg1_0* field_0;
    u64 field_8;
    u64 field_10;
    u64 field_18;
    u16 field_20;
    u8 field_22;
};
PKMN_OFFSET_ASSERT(Unk_ee17c0_Self_98, field_0, 0x0);
PKMN_OFFSET_ASSERT(Unk_ee17c0_Self_98, field_8, 0x8);
PKMN_OFFSET_ASSERT(Unk_ee17c0_Self_98, field_10, 0x10);
PKMN_OFFSET_ASSERT(Unk_ee17c0_Self_98, field_18, 0x18);
PKMN_OFFSET_ASSERT(Unk_ee17c0_Self_98, field_20, 0x20);
PKMN_OFFSET_ASSERT(Unk_ee17c0_Self_98, field_22, 0x22);
struct Unk_ee17c0_Arg1_0_48 {
    virtual void vf0();
    virtual void vf1();
    virtual void vf2();
    virtual Unk_ee17c0_Arg1_0* vf3();
};
struct Unk_ee17c0_Self {
    u8 _0[0x98];
    Unk_ee17c0_Self_98* field_98;
    u8 _a0[0x18];
    Unk_ee17c0_Self_98* field_b8;
    u8 _c0[0x18];
    Unk_ee17c0_Self_98* field_d8;
    u8 _e0[0x18];
    Unk_ee17c0_Self_98* field_f8;
    u8 _100[0x18];
    Unk_ee17c0_Self_98* field_118;
    u8 _120[0x18];
    Unk_ee17c0_Self_98* field_138;
    u8 _140[0x18];
    Unk_ee17c0_Self_98* field_158;
    u8 _160[0x18];
    Unk_ee17c0_Self_98* field_178;
    u8 _180[0x18];
    Unk_ee17c0_Self_98* field_198;
    u8 _1a0[0x18];
    Unk_ee17c0_Self_98* field_1b8;
    u8 _1c0[0x18];
    Unk_ee17c0_Self_98* field_1d8;
    u8 _1e0[0x18];
    Unk_ee17c0_Self_98* field_1f8;
    u8 _200[0x18];
    Unk_ee17c0_Self_98* field_218;
    u8 _220[0x18];
    Unk_ee17c0_Self_98* field_238;
    u8 _240[0x18];
    Unk_ee17c0_Self_98* field_258;
    u8 _260[0x18];
    Unk_ee17c0_Self_98* field_278;
};
PKMN_OFFSET_ASSERT(Unk_ee17c0_Self, field_98, 0x98);
PKMN_OFFSET_ASSERT(Unk_ee17c0_Self, field_b8, 0xb8);
PKMN_OFFSET_ASSERT(Unk_ee17c0_Self, field_d8, 0xd8);
PKMN_OFFSET_ASSERT(Unk_ee17c0_Self, field_f8, 0xf8);
PKMN_OFFSET_ASSERT(Unk_ee17c0_Self, field_118, 0x118);
PKMN_OFFSET_ASSERT(Unk_ee17c0_Self, field_138, 0x138);
PKMN_OFFSET_ASSERT(Unk_ee17c0_Self, field_158, 0x158);
PKMN_OFFSET_ASSERT(Unk_ee17c0_Self, field_178, 0x178);
PKMN_OFFSET_ASSERT(Unk_ee17c0_Self, field_198, 0x198);
PKMN_OFFSET_ASSERT(Unk_ee17c0_Self, field_1b8, 0x1b8);
PKMN_OFFSET_ASSERT(Unk_ee17c0_Self, field_1d8, 0x1d8);
PKMN_OFFSET_ASSERT(Unk_ee17c0_Self, field_1f8, 0x1f8);
PKMN_OFFSET_ASSERT(Unk_ee17c0_Self, field_218, 0x218);
PKMN_OFFSET_ASSERT(Unk_ee17c0_Self, field_238, 0x238);
PKMN_OFFSET_ASSERT(Unk_ee17c0_Self, field_258, 0x258);
PKMN_OFFSET_ASSERT(Unk_ee17c0_Self, field_278, 0x278);
struct Unk_ee17c0_Arg1_0 {
    u8 _0[0x48];
    u64 field_48;
};
PKMN_OFFSET_ASSERT(Unk_ee17c0_Arg1_0, field_48, 0x48);
struct Unk_ee2430_Local30_18;
struct Unk_ee2430_Local30 {
    u64 field_0;
    u64 field_8;
    u64 field_10;
    Unk_ee2430_Local30_18* field_18;
};
PKMN_OFFSET_ASSERT(Unk_ee2430_Local30, field_0, 0x0);
PKMN_OFFSET_ASSERT(Unk_ee2430_Local30, field_8, 0x8);
PKMN_OFFSET_ASSERT(Unk_ee2430_Local30, field_10, 0x10);
PKMN_OFFSET_ASSERT(Unk_ee2430_Local30, field_18, 0x18);
struct Unk_ee2430_Local30_18_48 {
    virtual void vf0();
    virtual void vf1();
    virtual void vf2();
    virtual u64 vf3();
};
struct Unk_ee2430_Self {
    u8 _0[0x268];
    void* field_268;
};
PKMN_OFFSET_ASSERT(Unk_ee2430_Self, field_268, 0x268);
struct Unk_ee2430_Local30_18 {
    u8 _0[0x48];
    u64 field_48;
};
PKMN_OFFSET_ASSERT(Unk_ee2430_Local30_18, field_48, 0x48);
struct Unk_ee24a0_Local30_18;
struct Unk_ee24a0_Local30 {
    u64 field_0;
    u64 field_8;
    u64 field_10;
    Unk_ee24a0_Local30_18* field_18;
};
PKMN_OFFSET_ASSERT(Unk_ee24a0_Local30, field_0, 0x0);
PKMN_OFFSET_ASSERT(Unk_ee24a0_Local30, field_8, 0x8);
PKMN_OFFSET_ASSERT(Unk_ee24a0_Local30, field_10, 0x10);
PKMN_OFFSET_ASSERT(Unk_ee24a0_Local30, field_18, 0x18);
struct Unk_ee24a0_Local30_18_48 {
    virtual void vf0();
    virtual void vf1();
    virtual void vf2();
    virtual u64 vf3();
};
struct Unk_ee24a0_Self {
    u8 _0[0x268];
    void* field_268;
};
PKMN_OFFSET_ASSERT(Unk_ee24a0_Self, field_268, 0x268);
struct Unk_ee24a0_Local30_18 {
    u8 _0[0x48];
    u64 field_48;
};
PKMN_OFFSET_ASSERT(Unk_ee24a0_Local30_18, field_48, 0x48);
struct Unk_ee2d60_Self_268;
struct Unk_ee2d60_Self {
    u8 _0[0x268];
    Unk_ee2d60_Self_268* field_268;
};
PKMN_OFFSET_ASSERT(Unk_ee2d60_Self, field_268, 0x268);
struct Unk_ee2d60_Self_268_48 {
    virtual void vf0();
    virtual void vf1();
    virtual void vf2();
    virtual void vf3();
};
struct Unk_ee2d60_Self_268 {
    u8 _0[0x48];
    u64 field_48;
};
PKMN_OFFSET_ASSERT(Unk_ee2d60_Self_268, field_48, 0x48);
struct Unk_23f7f60_0 {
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
    u8 _8[0x40];
};
struct Unk_23f7f60_48 {
    virtual void vf48_0();
    virtual void vf48_1();
    virtual void vf48_2();
    virtual void vf48_3();
    virtual void vf48_4();
    virtual void vf48_5();
};
struct Unk_23f7f60_50 {
    virtual void vf50_0();
    virtual void vf50_1();
    virtual void vf50_2();
};
struct Unk_23f7f60 : Unk_23f7f60_0, Unk_23f7f60_48, Unk_23f7f60_50 {
    void vf0();
    Unk_23f7f60() {}
};
struct Unk_ee2dc0_Self_268;
struct Unk_ee2dc0_Self {
    u8 _0[0x268];
    Unk_ee2dc0_Self_268* field_268;
};
PKMN_OFFSET_ASSERT(Unk_ee2dc0_Self, field_268, 0x268);
struct Unk_ee2dc0_Self_268_48 {
    virtual void vf0();
    virtual void vf1();
    virtual void vf2();
    virtual void vf3();
};
struct Unk_ee2dc0_Self_268 {
    u8 _0[0x48];
    u64 field_48;
};
PKMN_OFFSET_ASSERT(Unk_ee2dc0_Self_268, field_48, 0x48);
Unk_ed2f40_Self_148_148* Unk_6445a0(u64, u32, u32);
Unk_ed3660_Local230 Unk_6829a0(u64);
void Unk_ee2510(void*, void*, u32);
void Unk_682dd0(void*);
void Unk_69a210_call(Unk_69a210*, u32, void*);
void Unk_63d820(void*, void*);
void Unk_63b210(void*, void*, void*);
u32 Unk_63d6d0(void*, void*);
void Unk_edac90(void*, void*, void*, void*);
void Unk_edb0b0(u64, u64, u64, u64);
void Unk_edb4e0(u64, u64, u64, u64);
void Unk_edd450(void*, void*);
void Unk_edd830(void*, void*);
void Unk_eddc50(void*, void*);
void Unk_ede8e0(void*);
void Unk_60e2c0(void*, void*, void*, u32);
void Unk_609f30(void*);

// 0x7100ed2f40
void* Unk_ed2f40(void* a0) {
    Unk_ed2f40_Self* self = static_cast<Unk_ed2f40_Self*>(a0);
    Unk_ed2f40_Self_148* p0 = self->field_148;
    s32 v0 = p0->field_e0;
    s32 v1 = p0->field_e8;
    if (v0 != v1) {
        p0->field_e0 = v1;
        p0->field_148->field_1f8 = v1;
        Unk_ed2f40_Self_148_148* p1 = p0->field_148;
        u32 v2 = p1->field_2e8;
        Unk_ed2f40_Self_148_148* p2;
        if (v2 != 0) {
            Unk_ed2f40_Self_148_148* r0 =
                Unk_6445a0(reinterpret_cast<u64>(p1), 0, p0->field_e0 > 0);
            if (v2 != 1) {
                s32 v3 = 1;
                Unk_ed2f40_Self_148_148* r1;
                do {
                    r1 = Unk_6445a0(reinterpret_cast<u64>(p0->field_148), v3, v3 < p0->field_e0);
                    s32 v4 = v3 + 1;
                    v3 = v4;
                } while (v2 != static_cast<u32>(v3));
                p2 = r1;
            } else {
                p2 = r0;
            }
        } else {
            p2 = p1;
        }
        p0->field_ec = 1;
        return p2;
    }
    return self;
}

// 0x7100ed3660
void Unk_ed3660(void* a0, void* a1, u32 a2) {
    Unk_ed3660_Self* self = static_cast<Unk_ed3660_Self*>(a0);
    void* p0 = self->field_1f0;
    Unk_ed3660_Local230 l0;
    if (p0 != nullptr) {
        u64 v0 = self->field_1c0;
        new (&l0) Unk_ed3660_Local230(Unk_6829a0(v0));
        Unk_ee2510(p0, &l0, a2);
        Unk_682dd0(&l0);
    }
    void* p1 = self->field_188;
    if (p1 == nullptr) {
        return;
    }
    u32 v2;
    switch (a2) {
        case 0: {
            u64 v1 = self->field_1c0;
            new (&l0) Unk_ed3660_Local230(Unk_6829a0(v1));
            v2 = 4;
            Unk_69a210_call(static_cast<Unk_69a210*>(p1), v2, &l0);
            Unk_682dd0(&l0);
            Unk_ed3660_Self_1a0* p2 = self->field_1a0;
            p2->vf13(1);
            break;
        }
        default: {
            u64 v3 = self->field_1c0;
            new (&l0) Unk_ed3660_Local230(Unk_6829a0(v3));
            Unk_69a210_call(static_cast<Unk_69a210*>(p1), 0, &l0);
            Unk_682dd0(&l0);
            Unk_ed3660_Self_1a0* p3 = self->field_1a0;
            p3->vf13(0);
            break;
        }
        case 1: {
            u64 v4 = self->field_1c0;
            new (&l0) Unk_ed3660_Local230(Unk_6829a0(v4));
            v2 = 1;
            Unk_69a210_call(static_cast<Unk_69a210*>(p1), v2, &l0);
            Unk_682dd0(&l0);
            Unk_ed3660_Self_1a0* p4 = self->field_1a0;
            p4->vf13(1);
            break;
        }
        case 2: {
            u64 v5 = self->field_1c0;
            new (&l0) Unk_ed3660_Local230(Unk_6829a0(v5));
            v2 = 2;
            Unk_69a210_call(static_cast<Unk_69a210*>(p1), v2, &l0);
            Unk_682dd0(&l0);
            Unk_ed3660_Self_1a0* p5 = self->field_1a0;
            p5->vf13(1);
            break;
        }
        case 3: {
            u64 v6 = self->field_1c0;
            new (&l0) Unk_ed3660_Local230(Unk_6829a0(v6));
            v2 = 3;
            Unk_69a210_call(static_cast<Unk_69a210*>(p1), v2, &l0);
            Unk_682dd0(&l0);
            Unk_ed3660_Self_1a0* p6 = self->field_1a0;
            p6->vf13(1);
            break;
        }
    }
    u32 v7 = self->field_198;
    if (v7 != 0) {
        Unk_ed3660_Self_1b0* p7 = self->field_1b0;
        void* p8 = p7->field_b0;
        Unk_63d820(p8, &self->field_198);
        Unk_ed3660_Self_1b0* p9 = self->field_1b0;
        self->field_198 = 0;
        l0.field_0 = 0;
        void* p10 = p9->field_b0;
        Unk_63b210(p10, &l0, &self->field_198);
    }
    Unk_ed3660_Self_1a0* p11 = self->field_1a0;
    bool r0 = p11->vf11();
    if (!r0) {
        return;
    }
    Unk_ed3660_Self_1b0* p12 = self->field_1b0;
    void* p13 = p12->field_b0;
    u32 r1 = Unk_63d6d0(p13, a1);
    Unk_ed3660_Self_1b0* p14 = self->field_1b0;
    self->field_198 = r1;
    l0.field_0 = 0;
    void* p15 = p14->field_b0;
    Unk_63b210(p15, &l0, &self->field_198);
}

// 0x7100ed5090
void Unk_ed5090(void* a0) {
    Unk_239bd80* self = reinterpret_cast<Unk_239bd80*>(static_cast<u8*>(a0) - 0x50);
    new (self) Unk_23f78b8;
    Unk_ed5090_S0* p0 = self->field_150;
    if (p0 != nullptr) {
        reinterpret_cast<Unk_ed5090_S1*>(&p0->field_48)->vf3();
        self->field_150 = nullptr;
    }
    Unk_ed5090_S2* p1 = self->field_148;
    if (p1 != nullptr) {
        reinterpret_cast<Unk_ed5090_S3*>(&p1->field_48)->vf3();
        self->field_148 = nullptr;
    }
    self->~Unk_239bd80();
}

// 0x7100ed82e0
Unk_ed82e0_Self* Unk_ed82e0(void* a0, void* a1) {
    Unk_ed82e0_Self* self = static_cast<Unk_ed82e0_Self*>(a0);
    Unk_ed82e0_Arg1* p1_ = static_cast<Unk_ed82e0_Arg1*>(a1);
    Unk_ed82e0_Self_0* p0 = p1_->field_0;
    if (p0 != nullptr) {
        reinterpret_cast<Unk_ed82e0_Self_0_48*>(&p0->field_48)->vf2();
    }
    Unk_ed82e0_Self_0* p1 = self->field_0;
    self->field_0 = p0;
    if (p1 != nullptr) {
        reinterpret_cast<Unk_ed82e0_Self_0_48*>(&p1->field_48)->vf3();
    }
    Unk_ed82e0_Self_8* p2 = p1_->field_8;
    if (p2 != nullptr) {
        reinterpret_cast<Unk_ed82e0_Self_8_48*>(&p2->field_48)->vf2();
    }
    Unk_ed82e0_Self_8* p3 = self->field_8;
    self->field_8 = p2;
    if (p3 != nullptr) {
        reinterpret_cast<Unk_ed82e0_Self_8_48*>(&p3->field_48)->vf3();
    }
    Unk_ed82e0_Self_10* p4 = p1_->field_10;
    if (p4 != nullptr) {
        reinterpret_cast<Unk_ed82e0_Self_10_48*>(&p4->field_48)->vf2();
    }
    Unk_ed82e0_Self_10* p5 = self->field_10;
    self->field_10 = p4;
    if (p5 != nullptr) {
        reinterpret_cast<Unk_ed82e0_Self_10_48*>(&p5->field_48)->vf3();
    }
    Unk_ed82e0_Self_18* p6 = p1_->field_18;
    if (p6 != nullptr) {
        reinterpret_cast<Unk_ed82e0_Self_18_48*>(&p6->field_48)->vf2();
    }
    Unk_ed82e0_Self_18* p7 = self->field_18;
    self->field_18 = p6;
    if (p7 != nullptr) {
        reinterpret_cast<Unk_ed82e0_Self_18_48*>(&p7->field_48)->vf3();
    }
    Unk_ed82e0_Self_20* p8 = p1_->field_20;
    if (p8 != nullptr) {
        reinterpret_cast<Unk_ed82e0_Self_20_48*>(&p8->field_48)->vf2();
    }
    Unk_ed82e0_Self_20* p9 = self->field_20;
    self->field_20 = p8;
    if (p9 != nullptr) {
        reinterpret_cast<Unk_ed82e0_Self_20_48*>(&p9->field_48)->vf3();
    }
    Unk_ed82e0_Self_28* p10 = p1_->field_28;
    if (p10 != nullptr) {
        reinterpret_cast<Unk_ed82e0_Self_28_48*>(&p10->field_48)->vf2();
    }
    Unk_ed82e0_Self_28* p11 = self->field_28;
    self->field_28 = p10;
    if (p11 != nullptr) {
        reinterpret_cast<Unk_ed82e0_Self_28_48*>(&p11->field_48)->vf3();
    }
    Unk_ed82e0_Self_30* p12 = p1_->field_30;
    if (p12 != nullptr) {
        reinterpret_cast<Unk_ed82e0_Self_30_48*>(&p12->field_48)->vf2();
    }
    Unk_ed82e0_Self_30* p13 = self->field_30;
    self->field_30 = p12;
    if (p13 != nullptr) {
        reinterpret_cast<Unk_ed82e0_Self_30_48*>(&p13->field_48)->vf3();
    }
    Unk_ed82e0_Self_38* p14 = p1_->field_38;
    if (p14 != nullptr) {
        reinterpret_cast<Unk_ed82e0_Self_38_48*>(&p14->field_48)->vf2();
    }
    Unk_ed82e0_Self_38* p15 = self->field_38;
    self->field_38 = p14;
    if (p15 != nullptr) {
        reinterpret_cast<Unk_ed82e0_Self_38_48*>(&p15->field_48)->vf3();
    }
    Unk_ed82e0_Self_40* p16 = p1_->field_40;
    if (p16 != nullptr) {
        reinterpret_cast<Unk_ed82e0_Self_40_48*>(&p16->field_48)->vf2();
    }
    Unk_ed82e0_Self_40* p17 = self->field_40;
    self->field_40 = p16;
    if (p17 != nullptr) {
        reinterpret_cast<Unk_ed82e0_Self_40_48*>(&p17->field_48)->vf3();
    }
    Unk_ed82e0_Self_48* p18 = p1_->field_48;
    if (p18 != nullptr) {
        reinterpret_cast<Unk_ed82e0_Self_48_48*>(&p18->field_48)->vf2();
    }
    Unk_ed82e0_Self_48* p19 = self->field_48;
    self->field_48 = p18;
    if (p19 != nullptr) {
        reinterpret_cast<Unk_ed82e0_Self_48_48*>(&p19->field_48)->vf3();
    }
    Unk_ed82e0_Self_50* p20 = p1_->field_50;
    if (p20 != nullptr) {
        reinterpret_cast<Unk_ed82e0_Self_50_48*>(&p20->field_48)->vf2();
    }
    Unk_ed82e0_Self_50* p21 = self->field_50;
    self->field_50 = p20;
    if (p21 != nullptr) {
        reinterpret_cast<Unk_ed82e0_Self_50_48*>(&p21->field_48)->vf3();
    }
    Unk_ed82e0_Self_58* p22 = p1_->field_58;
    if (p22 != nullptr) {
        reinterpret_cast<Unk_ed82e0_Self_58_48*>(&p22->field_48)->vf2();
    }
    Unk_ed82e0_Self_58* p23 = self->field_58;
    self->field_58 = p22;
    if (p23 != nullptr) {
        reinterpret_cast<Unk_ed82e0_Self_58_48*>(&p23->field_48)->vf3();
    }
    Unk_ed82e0_Self_60* p24 = p1_->field_60;
    if (p24 != nullptr) {
        reinterpret_cast<Unk_ed82e0_Self_60_48*>(&p24->field_48)->vf2();
    }
    Unk_ed82e0_Self_60* p25 = self->field_60;
    self->field_60 = p24;
    if (p25 != nullptr) {
        reinterpret_cast<Unk_ed82e0_Self_60_48*>(&p25->field_48)->vf3();
    }
    u16 v0 = p1_->field_68;
    self->field_6a = p1_->field_6a;
    self->field_68 = v0;
    Unk_ed82e0_Self_70* p26 = p1_->field_70;
    if (p26 != nullptr) {
        reinterpret_cast<Unk_ed82e0_Self_70_48*>(&p26->field_48)->vf2();
    }
    Unk_ed82e0_Self_70* p27 = self->field_70;
    self->field_70 = p26;
    if (p27 != nullptr) {
        reinterpret_cast<Unk_ed82e0_Self_70_48*>(&p27->field_48)->vf3();
    }
    self->field_78 = p1_->field_78;
    return self;
}

// 0x7100edb0a0
void Unk_edb0a0(void* a0, void* a1, void* a2) {
    Unk_edac90(a0, a1, nullptr, a2);
}

// 0x7100edb4b0
void Unk_edb4b0(u64 a0, u64 a1, f32 a2) {
    f32 l0;
    l0 = a2;
    Unk_edb0b0(a0, a1, 0, reinterpret_cast<u64>(&l0));
}

// 0x7100edb8e0
void Unk_edb8e0(u64 a0, u64 a1, u32 a2) {
    bool l0;
    l0 = (a2 & 1) != 0;
    Unk_edb4e0(a0, a1, 0, reinterpret_cast<u64>(&l0));
}

// 0x7100ede170
void Unk_ede170(void* a0, void* a1, void* a2) {
    Unk_ede170_Self* self = static_cast<Unk_ede170_Self*>(a0);
    Unk_edac90(self->field_78, a1, a2, nullptr);
}

// 0x7100ede250
void Unk_ede250(void* a0) {
    Unk_ede250_Self* self = static_cast<Unk_ede250_Self*>(a0);
    Unk_ede250_Self_78* p0 = self->field_78;
    Unk_ede250_Self_78_60* p1 = p0->field_60;
    if (p1 != nullptr) {
        Unk_ede250_Self_78_60_28* p2 = p1->field_28;
        Unk_ede250_Self_78_60_28* p3 = p2;
        for (;;) {
            if (p3 == nullptr) {
                break;
            }
            Unk_edd450(p0, p3->field_30);
            Unk_ede250_Self_78_60_28* p4 = p3->field_0;
            p3 = p4;
        }
    }
    Unk_ede250_Self_78_40* p5 = p0->field_40;
    if (p5 != nullptr) {
        Unk_ede250_Self_78_40_28* p6 = p5->field_28;
        Unk_ede250_Self_78_40_28* p7 = p6;
        for (;;) {
            if (p7 == nullptr) {
                break;
            }
            Unk_edd830(p0, p7->field_30);
            Unk_ede250_Self_78_40_28* p8 = p7->field_0;
            p7 = p8;
        }
    }
    Unk_ede250_Self_78_20* p9 = p0->field_20;
    if (p9 == nullptr) {
        return;
    }
    Unk_ede250_Self_78_20_28* p10 = p9->field_28;
    Unk_ede250_Self_78_20_28* p11 = p10;
    for (;;) {
        if (p11 == nullptr) {
            break;
        }
        Unk_eddc50(p0, p11->field_30);
        Unk_ede250_Self_78_20_28* p12 = p11->field_0;
        p11 = p12;
    }
}

// 0x7100ede2e0
void Unk_ede2e0(void* a0) {
    Unk_ede2e0_Self* self = static_cast<Unk_ede2e0_Self*>(a0);
    Unk_ede2e0_Self_30* p0 = self->field_30;
    Unk_ede2e0_Self_30_60* p1 = p0->field_60;
    if (p1 != nullptr) {
        Unk_ede2e0_Self_30_60_28* p2 = p1->field_28;
        Unk_ede2e0_Self_30_60_28* p3 = p2;
        for (;;) {
            if (p3 == nullptr) {
                break;
            }
            Unk_edd450(p0, p3->field_30);
            Unk_ede2e0_Self_30_60_28* p4 = p3->field_0;
            p3 = p4;
        }
    }
    Unk_ede2e0_Self_30_40* p5 = p0->field_40;
    if (p5 != nullptr) {
        Unk_ede2e0_Self_30_40_28* p6 = p5->field_28;
        Unk_ede2e0_Self_30_40_28* p7 = p6;
        for (;;) {
            if (p7 == nullptr) {
                break;
            }
            Unk_edd830(p0, p7->field_30);
            Unk_ede2e0_Self_30_40_28* p8 = p7->field_0;
            p7 = p8;
        }
    }
    Unk_ede2e0_Self_30_20* p9 = p0->field_20;
    if (p9 == nullptr) {
        return;
    }
    Unk_ede2e0_Self_30_20_28* p10 = p9->field_28;
    Unk_ede2e0_Self_30_20_28* p11 = p10;
    for (;;) {
        if (p11 == nullptr) {
            break;
        }
        Unk_eddc50(p0, p11->field_30);
        Unk_ede2e0_Self_30_20_28* p12 = p11->field_0;
        p11 = p12;
    }
}

// 0x7100ede370
Unk_ede370_Self_58* Unk_ede370(void* a0) {
    Unk_ede370_Self* self = static_cast<Unk_ede370_Self*>(a0);
    new (self) Unk_23f7d18;
    Unk_ede8e0(self->field_80);
    Unk_ede370_Self_68* p0 = self->field_68;
    new (self) Unk_2399bf0;
    if (p0 != nullptr) {
        reinterpret_cast<Unk_ede370_Self_68_48*>(&p0->field_48)->vf3();
        self->field_68 = nullptr;
    }
    Unk_ede370_Self_58* p1 = self->field_58;
    new (self) Unk_23c1b18;
    if (p1 != nullptr) {
        u64 r0 = reinterpret_cast<Unk_ede370_Self_58_48*>(&p1->field_48)->vf3();
        self->field_58 = nullptr;
        return reinterpret_cast<Unk_ede370_Self_58*>(r0);
    }
    return p1;
}

// 0x7100ede420
Unk_ede420_Self_58* Unk_ede420(void* a0) {
    Unk_ede420_Self* self = static_cast<Unk_ede420_Self*>(a0);
    new (self) Unk_23f7d18;
    Unk_ede8e0(self->field_80);
    Unk_ede420_Self_68* p0 = self->field_68;
    new (self) Unk_2399bf0;
    if (p0 != nullptr) {
        reinterpret_cast<Unk_ede420_Self_68_48*>(&p0->field_48)->vf3();
        self->field_68 = nullptr;
    }
    Unk_ede420_Self_58* p1 = self->field_58;
    new (self) Unk_23c1b18;
    if (p1 != nullptr) {
        u64 r0 = reinterpret_cast<Unk_ede420_Self_58_48*>(&p1->field_48)->vf3();
        self->field_58 = nullptr;
        return reinterpret_cast<Unk_ede420_Self_58*>(r0);
    }
    return p1;
}

// 0x7100edeb20
void Unk_edeb20(void* a0) {
    Unk_ede8e0(a0);
    operator delete(a0);
}

// 0x7100ee17c0
Unk_ee17c0_Arg1_0* Unk_ee17c0(void* a0, void* a1) {
    Unk_ee17c0_Self* self = static_cast<Unk_ee17c0_Self*>(a0);
    Unk_ee17c0_Arg1_0** p1_ = static_cast<Unk_ee17c0_Arg1_0**>(a1);
    Unk_ee17c0_Arg1_0* p0 = *p1_;
    Unk_ee17c0_Self_98* p1 = self->field_98;
    Unk_ee17c0_Self_98* p17;
    if (p1->field_0 != p0) {
        Unk_ee17c0_Self_98* p2 = self->field_b8;
        if (p2->field_0 != p0) {
            Unk_ee17c0_Self_98* p3 = self->field_d8;
            if (p3->field_0 != p0) {
                Unk_ee17c0_Self_98* p4 = self->field_f8;
                if (p4->field_0 != p0) {
                    Unk_ee17c0_Self_98* p5 = self->field_118;
                    if (p5->field_0 != p0) {
                        Unk_ee17c0_Self_98* p6 = self->field_138;
                        if (p6->field_0 != p0) {
                            Unk_ee17c0_Self_98* p7 = self->field_158;
                            if (p7->field_0 != p0) {
                                Unk_ee17c0_Self_98* p8 = self->field_178;
                                if (p8->field_0 != p0) {
                                    Unk_ee17c0_Self_98* p9 = self->field_198;
                                    if (p9->field_0 != p0) {
                                        Unk_ee17c0_Self_98* p10 = self->field_1b8;
                                        if (p10->field_0 != p0) {
                                            Unk_ee17c0_Self_98* p11 = self->field_1d8;
                                            if (p11->field_0 != p0) {
                                                Unk_ee17c0_Self_98* p12 = self->field_1f8;
                                                if (p12->field_0 != p0) {
                                                    Unk_ee17c0_Self_98* p13 = self->field_218;
                                                    if (p13->field_0 != p0) {
                                                        Unk_ee17c0_Self_98* p14 = self->field_238;
                                                        if (p14->field_0 != p0) {
                                                            Unk_ee17c0_Self_98* p15 =
                                                                self->field_258;
                                                            if (p15->field_0 != p0) {
                                                                Unk_ee17c0_Self_98* p16 =
                                                                    self->field_278;
                                                                if (p16->field_0 != p0) {
                                                                    return p0;
                                                                }
                                                                p17 = p16;
                                                            } else {
                                                                p17 = p15;
                                                            }
                                                        } else {
                                                            p17 = p14;
                                                        }
                                                    } else {
                                                        p17 = p13;
                                                    }
                                                } else {
                                                    p17 = p12;
                                                }
                                            } else {
                                                p17 = p11;
                                            }
                                        } else {
                                            p17 = p10;
                                        }
                                    } else {
                                        p17 = p9;
                                    }
                                } else {
                                    p17 = p8;
                                }
                            } else {
                                p17 = p7;
                            }
                        } else {
                            p17 = p6;
                        }
                    } else {
                        p17 = p5;
                    }
                } else {
                    p17 = p4;
                }
            } else {
                p17 = p3;
            }
        } else {
            p17 = p2;
        }
    } else {
        p17 = p1;
    }
    p17->field_0 = nullptr;
    Unk_ee17c0_Arg1_0* p18;
    if (p0 != nullptr) {
        Unk_ee17c0_Arg1_0* r0 = reinterpret_cast<Unk_ee17c0_Arg1_0_48*>(&p0->field_48)->vf3();
        p18 = r0;
    } else {
        p18 = p0;
    }
    p17->field_20 = 0x101;
    p17->field_10 = 0;
    p17->field_18 = 0;
    p17->field_8 = 0;
    p17->field_22 = 1;
    return p18;
}

// 0x7100ee2430
Unk_ee2430_Local30_18* Unk_ee2430(void* a0, void* a1) {
    Unk_ee2430_Self* self = static_cast<Unk_ee2430_Self*>(a0);
    void* p0 = self->field_268;
    Unk_ee2430_Local30 l0;
    l0.field_0 = 0x5751139dfc7f9bae;
    l0.field_8 = reinterpret_cast<u64>("u_ColorBuffer0");
    l0.field_10 = 0xe;
    l0.field_18 = nullptr;
    Unk_60e2c0(p0, &l0, a1, 4);
    Unk_ee2430_Local30_18* p1 = l0.field_18;
    if (p1 != nullptr) {
        u64 r0 = reinterpret_cast<Unk_ee2430_Local30_18_48*>(&p1->field_48)->vf3();
        l0.field_18 = nullptr;
        return reinterpret_cast<Unk_ee2430_Local30_18*>(r0);
    }
    return p1;
}

// 0x7100ee24a0
Unk_ee24a0_Local30_18* Unk_ee24a0(void* a0, void* a1) {
    Unk_ee24a0_Self* self = static_cast<Unk_ee24a0_Self*>(a0);
    void* p0 = self->field_268;
    Unk_ee24a0_Local30 l0;
    l0.field_0 = 0xeb022d1ee36982a7;
    l0.field_8 = reinterpret_cast<u64>("u_DepthBuffer1");
    l0.field_10 = 0xe;
    l0.field_18 = nullptr;
    Unk_60e2c0(p0, &l0, a1, 4);
    Unk_ee24a0_Local30_18* p1 = l0.field_18;
    if (p1 != nullptr) {
        u64 r0 = reinterpret_cast<Unk_ee24a0_Local30_18_48*>(&p1->field_48)->vf3();
        l0.field_18 = nullptr;
        return reinterpret_cast<Unk_ee24a0_Local30_18*>(r0);
    }
    return p1;
}

// 0x7100ee2d60
void Unk_ee2d60(void* a0) {
    Unk_ee2d60_Self* self = static_cast<Unk_ee2d60_Self*>(a0);
    new (self) Unk_23f7f60;
    Unk_ee2d60_Self_268* p0 = self->field_268;
    if (p0 != nullptr) {
        reinterpret_cast<Unk_ee2d60_Self_268_48*>(&p0->field_48)->vf3();
        self->field_268 = nullptr;
    }
    Unk_609f30(self);
}

// 0x7100ee2dc0
void Unk_ee2dc0(void* a0) {
    Unk_ee2dc0_Self* self = static_cast<Unk_ee2dc0_Self*>(a0);
    new (self) Unk_23f7f60;
    Unk_ee2dc0_Self_268* p0 = self->field_268;
    if (p0 != nullptr) {
        reinterpret_cast<Unk_ee2dc0_Self_268_48*>(&p0->field_48)->vf3();
        self->field_268 = nullptr;
    }
    Unk_609f30(self);
}
