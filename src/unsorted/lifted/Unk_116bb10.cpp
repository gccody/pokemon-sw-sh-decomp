// Scope: common
// Lifted from the original's instructions by tools/liftgen.py: placeholder
// types and names. Rename and move once the owning classes are known.
#include <types.h>
#include <new>

struct Unk_112f240;
struct Unk_112f410;
struct Unk_11364d0_Resource;
struct Unk_241b710_Self;
struct Unk_59b090;
struct Unk_5a00c0;
struct Unk_5b5790;
struct Unk_5b9220_Motion;
struct Unk_65cd50;
struct Unk_65cd50_arg1;
struct Unk_65cd70;
struct Unk_65cd70_arg1;
struct Unk_65cd90;
struct Unk_65cd90_arg1;
namespace nn {
namespace os {
struct Tick {
    s64 tick;
};
}  // namespace os
}  // namespace nn
struct Unk_116bb10_Self_18;
struct Unk_116bb10_Self {
    virtual void vf0();
    virtual void vf1();
    virtual void vf2(void*);
    u8 _8[0x8];
    u8 field_10[0x8];
    Unk_116bb10_Self_18* field_18;
    u8 _20[0x108];
    u8 field_128;
};
PKMN_OFFSET_ASSERT(Unk_116bb10_Self, field_10, 0x10);
PKMN_OFFSET_ASSERT(Unk_116bb10_Self, field_18, 0x18);
PKMN_OFFSET_ASSERT(Unk_116bb10_Self, field_128, 0x128);
struct Unk_116bb10_Self_18 {
    u8 _0[0x170];
    u8 field_170;
};
PKMN_OFFSET_ASSERT(Unk_116bb10_Self_18, field_170, 0x170);
struct Unk_116cc60_Self {
    u8 _0[0x8];
    u32 field_8;
    u8 _c[0x1];
    u8 field_d;
    u8 field_e;
};
PKMN_OFFSET_ASSERT(Unk_116cc60_Self, field_8, 0x8);
PKMN_OFFSET_ASSERT(Unk_116cc60_Self, field_d, 0xd);
PKMN_OFFSET_ASSERT(Unk_116cc60_Self, field_e, 0xe);
struct Unk_116e730_Arg1_28;
struct Unk_116e730_Local58 {
    u64 field_0;
    u64 field_8;
    u64 field_10;
    u64 field_18;
    u64 field_20;
    Unk_116e730_Arg1_28* field_28;
    u64 field_30;
};
PKMN_OFFSET_ASSERT(Unk_116e730_Local58, field_0, 0x0);
PKMN_OFFSET_ASSERT(Unk_116e730_Local58, field_8, 0x8);
PKMN_OFFSET_ASSERT(Unk_116e730_Local58, field_10, 0x10);
PKMN_OFFSET_ASSERT(Unk_116e730_Local58, field_18, 0x18);
PKMN_OFFSET_ASSERT(Unk_116e730_Local58, field_20, 0x20);
PKMN_OFFSET_ASSERT(Unk_116e730_Local58, field_28, 0x28);
PKMN_OFFSET_ASSERT(Unk_116e730_Local58, field_30, 0x30);
struct Unk_116e730_Arg1_28_48 {
    virtual void vf0();
    virtual void vf1();
    virtual void vf2();
    virtual u64 vf3();
};
struct Unk_116e730_Arg1 {
    u64 field_0;
    u64 field_8;
    u64 field_10;
    u64 field_18;
    u64 field_20;
    Unk_116e730_Arg1_28* field_28;
    u64 field_30;
};
PKMN_OFFSET_ASSERT(Unk_116e730_Arg1, field_0, 0x0);
PKMN_OFFSET_ASSERT(Unk_116e730_Arg1, field_8, 0x8);
PKMN_OFFSET_ASSERT(Unk_116e730_Arg1, field_10, 0x10);
PKMN_OFFSET_ASSERT(Unk_116e730_Arg1, field_18, 0x18);
PKMN_OFFSET_ASSERT(Unk_116e730_Arg1, field_20, 0x20);
PKMN_OFFSET_ASSERT(Unk_116e730_Arg1, field_28, 0x28);
PKMN_OFFSET_ASSERT(Unk_116e730_Arg1, field_30, 0x30);
struct Unk_116e730_Arg1_28 {
    u8 _0[0x48];
    u64 field_48;
};
PKMN_OFFSET_ASSERT(Unk_116e730_Arg1_28, field_48, 0x48);
struct Unk_116e7e0_Arg1_20_48 {
    virtual void vf0();
    virtual void vf1();
    virtual void vf2();
    virtual void vf3();
};
struct Unk_116e7e0_Arg1_20;
struct Unk_116e7e0_Arg1 {
    u8 _0[0x20];
    Unk_116e7e0_Arg1_20* field_20;
};
PKMN_OFFSET_ASSERT(Unk_116e7e0_Arg1, field_20, 0x20);
struct Unk_116e7e0_Arg1_20 {
    u8 _0[0x48];
    u64 field_48;
};
PKMN_OFFSET_ASSERT(Unk_116e7e0_Arg1_20, field_48, 0x48);
struct Unk_116e860_Arg1_20;
struct Unk_116e860_Local50 {
    u64 field_0;
    u64 field_8;
    u64 field_10;
    u64 field_18;
    Unk_116e860_Arg1_20* field_20;
    u64 field_28;
};
PKMN_OFFSET_ASSERT(Unk_116e860_Local50, field_0, 0x0);
PKMN_OFFSET_ASSERT(Unk_116e860_Local50, field_8, 0x8);
PKMN_OFFSET_ASSERT(Unk_116e860_Local50, field_10, 0x10);
PKMN_OFFSET_ASSERT(Unk_116e860_Local50, field_18, 0x18);
PKMN_OFFSET_ASSERT(Unk_116e860_Local50, field_20, 0x20);
PKMN_OFFSET_ASSERT(Unk_116e860_Local50, field_28, 0x28);
struct Unk_116e860_Arg1_20_48 {
    virtual void vf0();
    virtual void vf1();
    virtual void vf2();
    virtual u64 vf3();
};
struct Unk_116e860_Arg1 {
    u64 field_0;
    u64 field_8;
    u64 field_10;
    u64 field_18;
    Unk_116e860_Arg1_20* field_20;
    u64 field_28;
};
PKMN_OFFSET_ASSERT(Unk_116e860_Arg1, field_0, 0x0);
PKMN_OFFSET_ASSERT(Unk_116e860_Arg1, field_8, 0x8);
PKMN_OFFSET_ASSERT(Unk_116e860_Arg1, field_10, 0x10);
PKMN_OFFSET_ASSERT(Unk_116e860_Arg1, field_18, 0x18);
PKMN_OFFSET_ASSERT(Unk_116e860_Arg1, field_20, 0x20);
PKMN_OFFSET_ASSERT(Unk_116e860_Arg1, field_28, 0x28);
struct Unk_116e860_Arg1_20 {
    u8 _0[0x48];
    u64 field_48;
};
PKMN_OFFSET_ASSERT(Unk_116e860_Arg1_20, field_48, 0x48);
struct Unk_116e920_Arg1_20;
struct Unk_116e920_Local50 {
    u64 field_0;
    u64 field_8;
    u64 field_10;
    u64 field_18;
    Unk_116e920_Arg1_20* field_20;
    u32 field_28;
    u8 _2c[0x4];
};
PKMN_OFFSET_ASSERT(Unk_116e920_Local50, field_0, 0x0);
PKMN_OFFSET_ASSERT(Unk_116e920_Local50, field_8, 0x8);
PKMN_OFFSET_ASSERT(Unk_116e920_Local50, field_10, 0x10);
PKMN_OFFSET_ASSERT(Unk_116e920_Local50, field_18, 0x18);
PKMN_OFFSET_ASSERT(Unk_116e920_Local50, field_20, 0x20);
PKMN_OFFSET_ASSERT(Unk_116e920_Local50, field_28, 0x28);
struct Unk_116e920_Arg1_20_48 {
    virtual void vf0();
    virtual void vf1();
    virtual void vf2();
    virtual u64 vf3();
};
struct Unk_116e920_Arg1 {
    u64 field_0;
    u64 field_8;
    u64 field_10;
    u64 field_18;
    Unk_116e920_Arg1_20* field_20;
    u32 field_28;
};
PKMN_OFFSET_ASSERT(Unk_116e920_Arg1, field_0, 0x0);
PKMN_OFFSET_ASSERT(Unk_116e920_Arg1, field_8, 0x8);
PKMN_OFFSET_ASSERT(Unk_116e920_Arg1, field_10, 0x10);
PKMN_OFFSET_ASSERT(Unk_116e920_Arg1, field_18, 0x18);
PKMN_OFFSET_ASSERT(Unk_116e920_Arg1, field_20, 0x20);
PKMN_OFFSET_ASSERT(Unk_116e920_Arg1, field_28, 0x28);
struct Unk_116e920_Arg1_20 {
    u8 _0[0x48];
    u64 field_48;
};
PKMN_OFFSET_ASSERT(Unk_116e920_Arg1_20, field_48, 0x48);
struct Unk_116e9e0_Arg1_20;
struct Unk_116e9e0_Local60 {
    u64 field_0;
    u64 field_8;
    u64 field_10;
    u64 field_18;
    Unk_116e9e0_Arg1_20* field_20;
    u32 field_28;
    u8 _2c[0x4];
};
PKMN_OFFSET_ASSERT(Unk_116e9e0_Local60, field_0, 0x0);
PKMN_OFFSET_ASSERT(Unk_116e9e0_Local60, field_8, 0x8);
PKMN_OFFSET_ASSERT(Unk_116e9e0_Local60, field_10, 0x10);
PKMN_OFFSET_ASSERT(Unk_116e9e0_Local60, field_18, 0x18);
PKMN_OFFSET_ASSERT(Unk_116e9e0_Local60, field_20, 0x20);
PKMN_OFFSET_ASSERT(Unk_116e9e0_Local60, field_28, 0x28);
struct Unk_116e9e0_Arg1_20_48 {
    virtual void vf0();
    virtual void vf1();
    virtual void vf2();
    virtual u64 vf3();
};
struct Unk_116e9e0_Arg1 {
    u64 field_0;
    u64 field_8;
    u64 field_10;
    u64 field_18;
    Unk_116e9e0_Arg1_20* field_20;
    u32 field_28;
};
PKMN_OFFSET_ASSERT(Unk_116e9e0_Arg1, field_0, 0x0);
PKMN_OFFSET_ASSERT(Unk_116e9e0_Arg1, field_8, 0x8);
PKMN_OFFSET_ASSERT(Unk_116e9e0_Arg1, field_10, 0x10);
PKMN_OFFSET_ASSERT(Unk_116e9e0_Arg1, field_18, 0x18);
PKMN_OFFSET_ASSERT(Unk_116e9e0_Arg1, field_20, 0x20);
PKMN_OFFSET_ASSERT(Unk_116e9e0_Arg1, field_28, 0x28);
struct Unk_116e9e0_Self_0 {
    u8 _0[0x18];
    u64 field_18;
    u64 field_20;
    u64 field_28;
    u64 field_30;
};
PKMN_OFFSET_ASSERT(Unk_116e9e0_Self_0, field_18, 0x18);
PKMN_OFFSET_ASSERT(Unk_116e9e0_Self_0, field_20, 0x20);
PKMN_OFFSET_ASSERT(Unk_116e9e0_Self_0, field_28, 0x28);
PKMN_OFFSET_ASSERT(Unk_116e9e0_Self_0, field_30, 0x30);
struct Unk_116e9e0_Arg1_20 {
    u8 _0[0x48];
    u64 field_48;
};
PKMN_OFFSET_ASSERT(Unk_116e9e0_Arg1_20, field_48, 0x48);
struct Unk_116eb10_Arg1_18_48 {
    virtual void vf0();
    virtual void vf1();
    virtual void vf2();
    virtual void vf3();
};
struct Unk_116eb10_Self_0 {
    u8 _0[0xe];
    u8 field_e;
};
PKMN_OFFSET_ASSERT(Unk_116eb10_Self_0, field_e, 0xe);
struct Unk_116eb10_Arg1_18;
struct Unk_116eb10_Arg1 {
    u8 _0[0x8];
    void* field_8;
    u8 _10[0x8];
    Unk_116eb10_Arg1_18* field_18;
    u8 _20[0x9];
    u8 field_29;
};
PKMN_OFFSET_ASSERT(Unk_116eb10_Arg1, field_8, 0x8);
PKMN_OFFSET_ASSERT(Unk_116eb10_Arg1, field_18, 0x18);
PKMN_OFFSET_ASSERT(Unk_116eb10_Arg1, field_29, 0x29);
struct Unk_116eb10_Arg1_18 {
    u8 _0[0x48];
    u64 field_48;
};
PKMN_OFFSET_ASSERT(Unk_116eb10_Arg1_18, field_48, 0x48);
struct Unk_116efe0_Self_8_48 {
    virtual void vf0();
    virtual void vf1();
    virtual void vf2();
    virtual void vf3();
};
struct Unk_116efe0_Self_8;
struct Unk_116efe0_Self {
    u8 _0[0x8];
    Unk_116efe0_Self_8* field_8;
    u8 _10[0x70];
    u64 field_80;
    u64 field_88;
};
PKMN_OFFSET_ASSERT(Unk_116efe0_Self, field_8, 0x8);
PKMN_OFFSET_ASSERT(Unk_116efe0_Self, field_80, 0x80);
PKMN_OFFSET_ASSERT(Unk_116efe0_Self, field_88, 0x88);
struct Unk_116efe0_Local50_18;
struct Unk_116efe0_Local50 {
    u64 field_0;
    u64 field_8;
    u64 field_10;
    Unk_116efe0_Local50_18* field_18;
};
PKMN_OFFSET_ASSERT(Unk_116efe0_Local50, field_0, 0x0);
PKMN_OFFSET_ASSERT(Unk_116efe0_Local50, field_8, 0x8);
PKMN_OFFSET_ASSERT(Unk_116efe0_Local50, field_10, 0x10);
PKMN_OFFSET_ASSERT(Unk_116efe0_Local50, field_18, 0x18);
struct Unk_116efe0_Local50_18_48 {
    virtual void vf0();
    virtual void vf1();
    virtual void vf2();
    virtual u64 vf3();
};
struct Unk_116efe0_Arg1 {
    u8 _0[0x58];
    Unk_116efe0_Self_8* field_58;
};
PKMN_OFFSET_ASSERT(Unk_116efe0_Arg1, field_58, 0x58);
struct Unk_116efe0_Self_8 {
    u8 _0[0x48];
    u64 field_48;
};
PKMN_OFFSET_ASSERT(Unk_116efe0_Self_8, field_48, 0x48);
struct Unk_116efe0_Local50_18 {
    u8 _0[0x48];
    u64 field_48;
};
PKMN_OFFSET_ASSERT(Unk_116efe0_Local50_18, field_48, 0x48);
struct Unk_116f450_S0 {
    u32 field_0;
    u8 _4[0x4];
};
PKMN_OFFSET_ASSERT(Unk_116f450_S0, field_0, 0x0);
struct Unk_11710d0_Self {
    u8 _0[0x80];
    u8 field_80[0x60];
    u8 field_e0;
};
PKMN_OFFSET_ASSERT(Unk_11710d0_Self, field_80, 0x80);
PKMN_OFFSET_ASSERT(Unk_11710d0_Self, field_e0, 0xe0);
struct Unk_11712d0_Self_58;
struct Unk_11712d0_Self_68;
struct Unk_11712d0_Self {
    u8 _0[0x58];
    Unk_11712d0_Self_58* field_58;
    u8 _60[0x8];
    Unk_11712d0_Self_68* field_68;
};
PKMN_OFFSET_ASSERT(Unk_11712d0_Self, field_58, 0x58);
PKMN_OFFSET_ASSERT(Unk_11712d0_Self, field_68, 0x68);
struct Unk_11712d0_Self_68_48 {
    virtual void vf0();
    virtual void vf1();
    virtual void vf2();
    virtual void vf3();
};
struct Unk_11712d0_Self_58_48 {
    virtual void vf0();
    virtual void vf1();
    virtual void vf2();
    virtual u64 vf3();
};
struct Unk_11712d0_Self_68 {
    u8 _0[0x48];
    u64 field_48;
};
PKMN_OFFSET_ASSERT(Unk_11712d0_Self_68, field_48, 0x48);
struct Unk_11712d0_Self_58 {
    u8 _0[0x48];
    u64 field_48;
};
PKMN_OFFSET_ASSERT(Unk_11712d0_Self_58, field_48, 0x48);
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
struct Unk_11713d0_S0;
struct Unk_11713d0_S2;
struct Unk_11713d0_S1 {
    u8 _0[0x58];
    Unk_11713d0_S0* field_58;
    u8 _60[0x8];
    Unk_11713d0_S2* field_68;
};
PKMN_OFFSET_ASSERT(Unk_11713d0_S1, field_58, 0x58);
PKMN_OFFSET_ASSERT(Unk_11713d0_S1, field_68, 0x68);
struct Unk_11713d0_S3 {
    virtual void vf0();
    virtual void vf1();
    virtual void vf2();
    virtual void vf3();
};
struct Unk_11713d0_S4 {
    virtual void vf0();
    virtual void vf1();
    virtual void vf2();
    virtual u64 vf3();
};
struct Unk_11713d0_S2 {
    u8 _0[0x48];
    u64 field_48;
};
PKMN_OFFSET_ASSERT(Unk_11713d0_S2, field_48, 0x48);
struct Unk_11713d0_S0 {
    u8 _0[0x48];
    u64 field_48;
};
PKMN_OFFSET_ASSERT(Unk_11713d0_S0, field_48, 0x48);
struct Unk_1171460_S0;
struct Unk_1171460_S2;
struct Unk_1171460_S1 {
    u8 _0[0x58];
    Unk_1171460_S0* field_58;
    u8 _60[0x8];
    Unk_1171460_S2* field_68;
};
PKMN_OFFSET_ASSERT(Unk_1171460_S1, field_58, 0x58);
PKMN_OFFSET_ASSERT(Unk_1171460_S1, field_68, 0x68);
struct Unk_1171460_S3 {
    virtual void vf0();
    virtual void vf1();
    virtual void vf2();
    virtual void vf3();
};
struct Unk_1171460_S4 {
    virtual void vf0();
    virtual void vf1();
    virtual void vf2();
    virtual u64 vf3();
};
struct Unk_1171460_S2 {
    u8 _0[0x48];
    u64 field_48;
};
PKMN_OFFSET_ASSERT(Unk_1171460_S2, field_48, 0x48);
struct Unk_1171460_S0 {
    u8 _0[0x48];
    u64 field_48;
};
PKMN_OFFSET_ASSERT(Unk_1171460_S0, field_48, 0x48);
struct Unk_11715d0_S0;
struct Unk_11715d0_S2;
struct Unk_11715d0_S1 {
    u8 _0[0x58];
    Unk_11715d0_S0* field_58;
    u8 _60[0x8];
    Unk_11715d0_S2* field_68;
};
PKMN_OFFSET_ASSERT(Unk_11715d0_S1, field_58, 0x58);
PKMN_OFFSET_ASSERT(Unk_11715d0_S1, field_68, 0x68);
struct Unk_11715d0_S3 {
    virtual void vf0();
    virtual void vf1();
    virtual void vf2();
    virtual void vf3();
};
struct Unk_11715d0_S4 {
    virtual void vf0();
    virtual void vf1();
    virtual void vf2();
    virtual u64 vf3();
};
struct Unk_11715d0_S2 {
    u8 _0[0x48];
    u64 field_48;
};
PKMN_OFFSET_ASSERT(Unk_11715d0_S2, field_48, 0x48);
struct Unk_11715d0_S0 {
    u8 _0[0x48];
    u64 field_48;
};
PKMN_OFFSET_ASSERT(Unk_11715d0_S0, field_48, 0x48);
struct Unk_1171660_S0;
struct Unk_1171660_S2;
struct Unk_1171660_S1 {
    u8 _0[0x58];
    Unk_1171660_S0* field_58;
    u8 _60[0x8];
    Unk_1171660_S2* field_68;
};
PKMN_OFFSET_ASSERT(Unk_1171660_S1, field_58, 0x58);
PKMN_OFFSET_ASSERT(Unk_1171660_S1, field_68, 0x68);
struct Unk_1171660_S3 {
    virtual void vf0();
    virtual void vf1();
    virtual void vf2();
    virtual void vf3();
};
struct Unk_1171660_S4 {
    virtual void vf0();
    virtual void vf1();
    virtual void vf2();
    virtual u64 vf3();
};
struct Unk_1171660_S2 {
    u8 _0[0x48];
    u64 field_48;
};
PKMN_OFFSET_ASSERT(Unk_1171660_S2, field_48, 0x48);
struct Unk_1171660_S0 {
    u8 _0[0x48];
    u64 field_48;
};
PKMN_OFFSET_ASSERT(Unk_1171660_S0, field_48, 0x48);
struct Unk_1173990_Self_58 {
    void* field_0;
    u8 _8[0x18];
};
PKMN_OFFSET_ASSERT(Unk_1173990_Self_58, field_0, 0x0);
struct Unk_1173990_Self {
    u8 _0[0x58];
    Unk_1173990_Self_58* field_58;
    Unk_1173990_Self_58* field_60;
};
PKMN_OFFSET_ASSERT(Unk_1173990_Self, field_58, 0x58);
PKMN_OFFSET_ASSERT(Unk_1173990_Self, field_60, 0x60);
struct Unk_1173990_Arg1 {
    u64 field_0;
    u8 _8[0x18];
    u8 field_20[0x8];
};
PKMN_OFFSET_ASSERT(Unk_1173990_Arg1, field_0, 0x0);
PKMN_OFFSET_ASSERT(Unk_1173990_Arg1, field_20, 0x20);
struct Unk_1174cc0_Self {
    u8 _0[0x350];
    s32 field_350;
};
PKMN_OFFSET_ASSERT(Unk_1174cc0_Self, field_350, 0x350);
struct Unk_1176280_Self {
    u8 _0[0x350];
    s32 field_350;
};
PKMN_OFFSET_ASSERT(Unk_1176280_Self, field_350, 0x350);
struct Unk_1176290_Self {
    u8 _0[0x380];
    u64 field_380;
    s64 field_388;
};
PKMN_OFFSET_ASSERT(Unk_1176290_Self, field_380, 0x380);
PKMN_OFFSET_ASSERT(Unk_1176290_Self, field_388, 0x388);
u32 Unk_116c8d0(void*);
void Unk_116c770(void*, u32);
u64* Unk_5b9220(const Unk_5b9220_Motion&);
void Unk_5b5790_getField8Ptr(Unk_5b5790*);
void Unk_116e170(void*, u64);
void Unk_116e4d0(void*, void*);
u64* Unk_5a00c0_getField8Ptr(Unk_5a00c0*);
extern "C" int strncmp(const char*, const char*, unsigned long);
u64 Unk_59b090_call(const Unk_59b090*, u64);
void Unk_65cd50_set(Unk_65cd50*, const Unk_65cd50_arg1*);
void* Unk_112e660(Unk_241b710_Self*);
void Unk_65cd70_set(Unk_65cd70*, const Unk_65cd70_arg1*);
void* Unk_112e830(Unk_241b710_Self*);
void Unk_65cd90_set(Unk_65cd90*, const Unk_65cd90_arg1*);
void* Unk_112ea00(Unk_241b710_Self*);
bool Unk_11742a0(void*);
f32 Unk_112f240_getField494(const Unk_112f240*);
void Unk_112f410_getField498(const Unk_112f410*);
namespace nn {
namespace os {
u64 ConvertToTimeSpan(nn::os::Tick);
}
}  // namespace nn
namespace nn {
namespace os {
u64 GetSystemTick();
}
}  // namespace nn

// 0x710116bb10
bool Unk_116bb10(Unk_11364d0_Resource* a0) {
    Unk_116bb10_Self* self = reinterpret_cast<Unk_116bb10_Self*>(a0);
    u8 v0 = self->field_128;
    if (v0 == 0) {
        Unk_116bb10_Self_18* p0 = self->field_18;
        if (p0 != nullptr && p0->field_170 != 0) {
            self->field_128 = 1;
            self->vf2(self->field_10);
            return true;
        }
    }
    return v0 != 0;
}

// 0x710116cc60
bool Unk_116cc60(void* a0, u32 a1) {
    Unk_116cc60_Self* self = static_cast<Unk_116cc60_Self*>(a0);
    if (self->field_d != 0) {
        return false;
    }
    if (self->field_e != 0) {
        return false;
    }
    if (Unk_116c8d0(self) == a1 && self->field_8 == a1) {
        return true;
    }
    Unk_116c770(self, a1);
    return false;
}

// 0x710116e430
bool Unk_116e430(void* a0) {
    u64 v0 = *Unk_5b9220(*static_cast<Unk_5b9220_Motion*>(a0));
    return (v0 == 0x6f3c13bce33a451a | v0 == 0x148785bc46ac4581) != 0;
}

// 0x710116e480
bool Unk_116e480(void* a0) {
    u64 v0 = *Unk_5b9220(*static_cast<Unk_5b9220_Motion*>(a0));
    return (v0 == 0xadc8099498f9eb57 | v0 == 0x23e3ad9a65982c8b) != 0;
}

// 0x710116e650
bool Unk_116e650(void* a0) {
    u64 v0 = *Unk_5b9220(*static_cast<Unk_5b9220_Motion*>(a0));
    if (v0 == 0x148785bc46ac4581 || v0 == 0x6f3c13bce33a451a) {
        return true;
    }
    u64 v1 = *Unk_5b9220(*static_cast<Unk_5b9220_Motion*>(a0));
    if (v1 == 0xc92c5bff24845d79) {
        return true;
    }
    if (v1 == 0x60a352e5a3788049) {
        return true;
    }
    u64 v2 = *Unk_5b9220(*static_cast<Unk_5b9220_Motion*>(a0));
    return (v2 == 0xadc8099498f9eb57 | v2 == 0x23e3ad9a65982c8b) != 0;
}

// 0x710116e730
Unk_116e730_Arg1_28* Unk_116e730(void*, void* a1) {
    Unk_116e730_Arg1* p1_ = static_cast<Unk_116e730_Arg1*>(a1);
    u64 v0 = p1_->field_0;
    u64 v1 = p1_->field_8;
    Unk_116e730_Local58 l0;
    l0.field_0 = v0;
    l0.field_8 = v1;
    l0.field_10 = p1_->field_10;
    l0.field_18 = p1_->field_18;
    u64 v2 = p1_->field_20;
    Unk_116e730_Arg1_28* p0 = p1_->field_28;
    l0.field_20 = v2;
    l0.field_28 = p0;
    if (p0 != nullptr) {
        reinterpret_cast<Unk_116e730_Arg1_28_48*>(&p0->field_48)->vf2();
    }
    l0.field_30 = p1_->field_30;
    Unk_5b5790_getField8Ptr(reinterpret_cast<Unk_5b5790*>(&l0));
    Unk_116e730_Arg1_28* p1 = l0.field_28;
    if (p1 != nullptr) {
        u64 r0 = reinterpret_cast<Unk_116e730_Arg1_28_48*>(&p1->field_48)->vf3();
        l0.field_28 = nullptr;
        return reinterpret_cast<Unk_116e730_Arg1_28*>(r0);
    }
    return p1;
}

// 0x710116e7e0
void Unk_116e7e0(void* a0, void* a1) {
    Unk_116e7e0_Arg1* p1_ = static_cast<Unk_116e7e0_Arg1*>(a1);
    Unk_116e7e0_Arg1_20* p0 = p1_->field_20;
    if (p0 == nullptr) {
        return;
    }
    reinterpret_cast<Unk_116e7e0_Arg1_20_48*>(&p0->field_48)->vf2();
    reinterpret_cast<Unk_116e7e0_Arg1_20_48*>(&p0->field_48)->vf3();
}

// 0x710116e860
Unk_116e860_Arg1_20* Unk_116e860(void* a0, void* a1) {
    void** self = static_cast<void**>(a0);
    Unk_116e860_Arg1* p1_ = static_cast<Unk_116e860_Arg1*>(a1);
    Unk_116e860_Local50 l0;
    l0.field_0 = p1_->field_0;
    l0.field_8 = p1_->field_8;
    l0.field_10 = p1_->field_10;
    u64 v0 = p1_->field_18;
    Unk_116e860_Arg1_20* p0 = p1_->field_20;
    l0.field_18 = v0;
    l0.field_20 = p0;
    if (p0 != nullptr) {
        reinterpret_cast<Unk_116e860_Arg1_20_48*>(&p0->field_48)->vf2();
    }
    l0.field_28 = p1_->field_28;
    Unk_116e170(*self, reinterpret_cast<u64>(&l0));
    Unk_116e860_Arg1_20* p1 = l0.field_20;
    if (p1 != nullptr) {
        u64 r0 = reinterpret_cast<Unk_116e860_Arg1_20_48*>(&p1->field_48)->vf3();
        l0.field_20 = nullptr;
        return reinterpret_cast<Unk_116e860_Arg1_20*>(r0);
    }
    return p1;
}

// 0x710116e920
Unk_116e920_Arg1_20* Unk_116e920(void* a0, void* a1) {
    void** self = static_cast<void**>(a0);
    Unk_116e920_Arg1* p1_ = static_cast<Unk_116e920_Arg1*>(a1);
    Unk_116e920_Local50 l0;
    l0.field_0 = p1_->field_0;
    l0.field_8 = p1_->field_8;
    l0.field_10 = p1_->field_10;
    u64 v0 = p1_->field_18;
    Unk_116e920_Arg1_20* p0 = p1_->field_20;
    l0.field_18 = v0;
    l0.field_20 = p0;
    if (p0 != nullptr) {
        reinterpret_cast<Unk_116e920_Arg1_20_48*>(&p0->field_48)->vf2();
    }
    l0.field_28 = p1_->field_28;
    Unk_116e4d0(*self, &l0);
    Unk_116e920_Arg1_20* p1 = l0.field_20;
    if (p1 != nullptr) {
        u64 r0 = reinterpret_cast<Unk_116e920_Arg1_20_48*>(&p1->field_48)->vf3();
        l0.field_20 = nullptr;
        return reinterpret_cast<Unk_116e920_Arg1_20*>(r0);
    }
    return p1;
}

// 0x710116e9e0
Unk_116e9e0_Arg1_20* Unk_116e9e0(void* a0, void* a1) {
    Unk_116e9e0_Self_0** self = static_cast<Unk_116e9e0_Self_0**>(a0);
    Unk_116e9e0_Arg1* p1_ = static_cast<Unk_116e9e0_Arg1*>(a1);
    Unk_116e9e0_Local60 l0;
    l0.field_0 = p1_->field_0;
    l0.field_8 = p1_->field_8;
    l0.field_10 = p1_->field_10;
    u64 v0 = p1_->field_18;
    Unk_116e9e0_Arg1_20* p0 = p1_->field_20;
    l0.field_18 = v0;
    l0.field_20 = p0;
    if (p0 != nullptr) {
        reinterpret_cast<Unk_116e9e0_Arg1_20_48*>(&p0->field_48)->vf2();
    }
    l0.field_28 = p1_->field_28;
    Unk_116e9e0_Self_0* p1 = *self;
    u64 v1 = p1->field_18;
    u64* p3;
    if (v1 != *Unk_5a00c0_getField8Ptr(reinterpret_cast<Unk_5a00c0*>(&l0))) {
        u64 v2 = p1->field_20;
        if (v2 != *Unk_5a00c0_getField8Ptr(reinterpret_cast<Unk_5a00c0*>(&l0))) {
            u64 v3 = p1->field_28;
            if (v3 != *Unk_5a00c0_getField8Ptr(reinterpret_cast<Unk_5a00c0*>(&l0))) {
                u64 v4 = p1->field_30;
                if (v4 != *Unk_5a00c0_getField8Ptr(reinterpret_cast<Unk_5a00c0*>(&l0))) {
                    Unk_116e9e0_Arg1_20* p2 = l0.field_20;
                    if (p2 != nullptr) {
                        u64 r0 = reinterpret_cast<Unk_116e9e0_Arg1_20_48*>(&p2->field_48)->vf3();
                        l0.field_20 = nullptr;
                        return reinterpret_cast<Unk_116e9e0_Arg1_20*>(r0);
                    }
                    return p2;
                }
                p3 = &p1->field_30;
            } else {
                p3 = &p1->field_28;
            }
        } else {
            p3 = &p1->field_20;
        }
    } else {
        p3 = &p1->field_18;
    }
    *p3 = 0;
    Unk_116e9e0_Arg1_20* p4 = l0.field_20;
    if (p4 != nullptr) {
        u64 r1 = reinterpret_cast<Unk_116e9e0_Arg1_20_48*>(&p4->field_48)->vf3();
        l0.field_20 = nullptr;
        return reinterpret_cast<Unk_116e9e0_Arg1_20*>(r1);
    }
    return p4;
}

// 0x710116eb10
void Unk_116eb10(void* a0, void* a1) {
    Unk_116eb10_Self_0** self = static_cast<Unk_116eb10_Self_0**>(a0);
    Unk_116eb10_Arg1* p1_ = static_cast<Unk_116eb10_Arg1*>(a1);
    void* p0 = p1_->field_8;
    Unk_116eb10_Arg1_18* p1 = p1_->field_18;
    if (p1 != nullptr) {
        reinterpret_cast<Unk_116eb10_Arg1_18_48*>(&p1->field_48)->vf2();
    }
    if (p1_->field_29 == 0) {
        Unk_116eb10_Self_0* p2 = *self;
        u32 r0 = strncmp(static_cast<const char*>(p0), "to_kw", 5);
        if (r0 == 0 || strncmp(static_cast<const char*>(p0), "to_ba", 5) == 0) {
            p2->field_e = 1;
        }
    }
    if (p1 == nullptr) {
        return;
    }
    reinterpret_cast<Unk_116eb10_Arg1_18_48*>(&p1->field_48)->vf3();
}

// 0x710116efe0
Unk_116efe0_Local50_18* Unk_116efe0(void* a0, void* a1) {
    Unk_116efe0_Self* self = static_cast<Unk_116efe0_Self*>(a0);
    Unk_116efe0_Arg1* p1_ = static_cast<Unk_116efe0_Arg1*>(a1);
    Unk_116efe0_Self_8* p0 = p1_->field_58;
    if (p0 != nullptr) {
        reinterpret_cast<Unk_116efe0_Self_8_48*>(&p0->field_48)->vf2();
    }
    Unk_116efe0_Self_8* p1 = self->field_8;
    if (p1 != nullptr) {
        reinterpret_cast<Unk_116efe0_Self_8_48*>(&p1->field_48)->vf3();
        self->field_8 = nullptr;
    }
    self->field_8 = p0;
    Unk_116efe0_Local50 l0;
    l0.field_0 = 0x2d40ab2aef24467d;
    l0.field_8 = reinterpret_cast<u64>("eye01");
    l0.field_10 = 5;
    l0.field_18 = nullptr;
    self->field_80 =
        Unk_59b090_call(reinterpret_cast<const Unk_59b090*>(p1_), reinterpret_cast<u64>(&l0));
    Unk_116efe0_Local50_18* p2 = l0.field_18;
    if (p2 != nullptr) {
        reinterpret_cast<Unk_116efe0_Local50_18_48*>(&p2->field_48)->vf3();
        l0.field_18 = nullptr;
    }
    l0.field_0 = 0x2f610c81ad42ffef;
    l0.field_8 = reinterpret_cast<u64>("mouth01");
    l0.field_10 = 7;
    l0.field_18 = nullptr;
    self->field_88 =
        Unk_59b090_call(reinterpret_cast<const Unk_59b090*>(p1_), reinterpret_cast<u64>(&l0));
    Unk_116efe0_Local50_18* p3 = l0.field_18;
    if (p3 != nullptr) {
        u64 r0 = reinterpret_cast<Unk_116efe0_Local50_18_48*>(&p3->field_48)->vf3();
        l0.field_18 = nullptr;
        return reinterpret_cast<Unk_116efe0_Local50_18*>(r0);
    }
    return p3;
}

// 0x710116f450
u32 Unk_116f450(void* a0, s32 a1) {
    return reinterpret_cast<Unk_116f450_S0*>(reinterpret_cast<u8*>(a0) + 0x10)[a1].field_0;
}

// 0x71011710d0
void Unk_11710d0(void* a0) {
    Unk_11710d0_Self* self = static_cast<Unk_11710d0_Self*>(a0);
    Unk_65cd50_set(reinterpret_cast<Unk_65cd50*>(self->field_80),
                   static_cast<const Unk_65cd50_arg1*>(
                       Unk_112e660(reinterpret_cast<Unk_241b710_Self*>(self))));
    Unk_65cd70_set(reinterpret_cast<Unk_65cd70*>(self->field_80),
                   static_cast<const Unk_65cd70_arg1*>(
                       Unk_112e830(reinterpret_cast<Unk_241b710_Self*>(self))));
    Unk_65cd90_set(reinterpret_cast<Unk_65cd90*>(self->field_80),
                   static_cast<const Unk_65cd90_arg1*>(
                       Unk_112ea00(reinterpret_cast<Unk_241b710_Self*>(self))));
    self->field_e0 = 1;
}

// 0x71011712d0
Unk_11712d0_Self_58* Unk_11712d0(void* a0) {
    Unk_11712d0_Self* self = static_cast<Unk_11712d0_Self*>(a0);
    new (self) Unk_2399bf0;
    Unk_11712d0_Self_68* p0 = self->field_68;
    if (p0 != nullptr) {
        reinterpret_cast<Unk_11712d0_Self_68_48*>(&p0->field_48)->vf3();
        self->field_68 = nullptr;
    }
    Unk_11712d0_Self_58* p1 = self->field_58;
    new (self) Unk_23c1b18;
    if (p1 != nullptr) {
        u64 r0 = reinterpret_cast<Unk_11712d0_Self_58_48*>(&p1->field_48)->vf3();
        self->field_58 = nullptr;
        return reinterpret_cast<Unk_11712d0_Self_58*>(r0);
    }
    return p1;
}

// 0x71011713d0
Unk_11713d0_S0* Unk_11713d0(void* a0) {
    Unk_11713d0_S1* self = reinterpret_cast<Unk_11713d0_S1*>(static_cast<u8*>(a0) - 0x48);
    new (self) Unk_2399bf0;
    Unk_11713d0_S2* p0 = self->field_68;
    if (p0 != nullptr) {
        reinterpret_cast<Unk_11713d0_S3*>(&p0->field_48)->vf3();
        self->field_68 = nullptr;
    }
    Unk_11713d0_S0* p1 = self->field_58;
    new (self) Unk_23c1b18;
    if (p1 != nullptr) {
        u64 r0 = reinterpret_cast<Unk_11713d0_S4*>(&p1->field_48)->vf3();
        self->field_58 = nullptr;
        return reinterpret_cast<Unk_11713d0_S0*>(r0);
    }
    return p1;
}

// 0x7101171460
Unk_1171460_S0* Unk_1171460(void* a0) {
    Unk_1171460_S1* self = reinterpret_cast<Unk_1171460_S1*>(static_cast<u8*>(a0) - 0x48);
    new (self) Unk_2399bf0;
    Unk_1171460_S2* p0 = self->field_68;
    if (p0 != nullptr) {
        reinterpret_cast<Unk_1171460_S3*>(&p0->field_48)->vf3();
        self->field_68 = nullptr;
    }
    Unk_1171460_S0* p1 = self->field_58;
    new (self) Unk_23c1b18;
    if (p1 != nullptr) {
        u64 r0 = reinterpret_cast<Unk_1171460_S4*>(&p1->field_48)->vf3();
        self->field_58 = nullptr;
        return reinterpret_cast<Unk_1171460_S0*>(r0);
    }
    return p1;
}

// 0x71011715d0
Unk_11715d0_S0* Unk_11715d0(void* a0) {
    Unk_11715d0_S1* self = reinterpret_cast<Unk_11715d0_S1*>(static_cast<u8*>(a0) - 0x50);
    new (self) Unk_2399bf0;
    Unk_11715d0_S2* p0 = self->field_68;
    if (p0 != nullptr) {
        reinterpret_cast<Unk_11715d0_S3*>(&p0->field_48)->vf3();
        self->field_68 = nullptr;
    }
    Unk_11715d0_S0* p1 = self->field_58;
    new (self) Unk_23c1b18;
    if (p1 != nullptr) {
        u64 r0 = reinterpret_cast<Unk_11715d0_S4*>(&p1->field_48)->vf3();
        self->field_58 = nullptr;
        return reinterpret_cast<Unk_11715d0_S0*>(r0);
    }
    return p1;
}

// 0x7101171660
Unk_1171660_S0* Unk_1171660(void* a0) {
    Unk_1171660_S1* self = reinterpret_cast<Unk_1171660_S1*>(static_cast<u8*>(a0) - 0x50);
    new (self) Unk_2399bf0;
    Unk_1171660_S2* p0 = self->field_68;
    if (p0 != nullptr) {
        reinterpret_cast<Unk_1171660_S3*>(&p0->field_48)->vf3();
        self->field_68 = nullptr;
    }
    Unk_1171660_S0* p1 = self->field_58;
    new (self) Unk_23c1b18;
    if (p1 != nullptr) {
        u64 r0 = reinterpret_cast<Unk_1171660_S4*>(&p1->field_48)->vf3();
        self->field_58 = nullptr;
        return reinterpret_cast<Unk_1171660_S0*>(r0);
    }
    return p1;
}

// 0x7101173990
void* Unk_1173990(void* a0, void* a1) {
    Unk_1173990_Self* self = static_cast<Unk_1173990_Self*>(a0);
    Unk_1173990_Arg1* p1_ = static_cast<Unk_1173990_Arg1*>(a1);
    Unk_1173990_Self_58* p0 = self->field_58;
    Unk_1173990_Self_58* p1 = self->field_60;
    if (p0 == p1) {
        return nullptr;
    }
    Unk_1173990_Self_58* p2 = p0;
    for (;;) {
        if (!Unk_11742a0(p2->field_0)) {
            u64 v0 = p1_->field_0;
            if (v0 == 0) {
                break;
            }
            void* l0;
            l0 = p2->field_0;
            if (reinterpret_cast<bool (*)(void*, void*)>(v0)(p1_->field_20, &l0)) {
                break;
            }
        }
        if (p1 == p2 + 1) {
            return nullptr;
        }
        p2 = p2 + 1;
    }
    return p2->field_0;
}

// 0x7101174cc0
f32 Unk_1174cc0(void* a0) {
    Unk_1174cc0_Self* self = static_cast<Unk_1174cc0_Self*>(a0);
    s32 v0 = self->field_350;
    if (v0 == 7) {
        return 0.0f;
    }
    return Unk_112f240_getField494(static_cast<const Unk_112f240*>(
        reinterpret_cast<void**>(reinterpret_cast<u8*>(self) + 0x318)[v0]));
}

// 0x7101176280
void Unk_1176280(void* a0) {
    Unk_1176280_Self* self = static_cast<Unk_1176280_Self*>(a0);
    Unk_112f410_getField498(static_cast<const Unk_112f410*>(
        reinterpret_cast<void**>(reinterpret_cast<u8*>(self) + 0x318)[self->field_350]));
}

// 0x7101176290
f32 Unk_1176290(void* a0) {
    Unk_1176290_Self* self = static_cast<Unk_1176290_Self*>(a0);
    u64 v0 = nn::os::ConvertToTimeSpan(nn::os::Tick{static_cast<s64>(nn::os::GetSystemTick())}) -
             self->field_380;
    self->field_388 = v0;
    return static_cast<f32>(static_cast<f64>(static_cast<s64>(v0)) / 1000000000.0);
}
