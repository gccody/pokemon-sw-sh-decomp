// Scope: common
// Lifted from the original's instructions by tools/liftgen.py: placeholder
// types and names. Rename and move once the owning classes are known.
#include <stdlib.h>
#include <types.h>
#include <new>

struct Unk_13575e0;
struct Unk_14abe00_Parts;
struct Unk_14eebd0;
struct Unk_14eebe0;
struct Unk_239a418;
struct Unk_239a418_Allocator;
struct Unk_239bd80;
struct Unk_23c1b18_Arg13;
struct Unk_762930;
struct Unk_ea3d10;
struct Unk_eef950_Set;
namespace nn {
namespace os {
struct TlsSlot {
    u32 _innerValue;
};
}  // namespace os
}  // namespace nn
struct Unk_2399d08_0 {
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
struct Unk_2399d08_48 {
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
struct Unk_2399d08_50 {
    virtual void vf50_0();
    virtual void vf50_1();
    virtual void vf50_2();
};
struct Unk_2399d08 : Unk_2399d08_0, Unk_2399d08_48, Unk_2399d08_50 {
    void vf0();
    Unk_2399d08(u8);
    u8 _58[0x18];
};
struct Unk_23f8090 : Unk_2399d08 {
    void vf0();
    Unk_23f8090();
    u32 field_70;
    u8 _74[0x7d];
    bool field_f1;
    u8 _f2[0x6];
    u64 field_f8;
    u64 field_100;
    u64 field_108;
};
PKMN_OFFSET_ASSERT(Unk_23f8090, field_70, 0x70);
PKMN_OFFSET_ASSERT(Unk_23f8090, field_f1, 0xf1);
PKMN_OFFSET_ASSERT(Unk_23f8090, field_f8, 0xf8);
PKMN_OFFSET_ASSERT(Unk_23f8090, field_100, 0x100);
PKMN_OFFSET_ASSERT(Unk_23f8090, field_108, 0x108);
struct Unk_2399bf0 {
    void vf13(const Unk_23c1b18_Arg13*);
};
struct Unk_ee5250_Self_0;
struct Unk_ee5250_Self_8;
struct Unk_ee5250_Self_10;
struct Unk_ee5250_Self_18;
struct Unk_ee5250_Self_20;
struct Unk_ee5250_Self_28;
struct Unk_ee5250_Self_30;
struct Unk_ee5250_Self_38;
struct Unk_ee5250_Self_40;
struct Unk_ee5250_Self_48;
struct Unk_ee5250_Self_50;
struct Unk_ee5250_Self_58;
struct Unk_ee5250_Self_60;
struct Unk_ee5250_Self_70;
struct Unk_ee5250_Self {
    Unk_ee5250_Self_0* field_0;
    Unk_ee5250_Self_8* field_8;
    Unk_ee5250_Self_10* field_10;
    Unk_ee5250_Self_18* field_18;
    Unk_ee5250_Self_20* field_20;
    Unk_ee5250_Self_28* field_28;
    Unk_ee5250_Self_30* field_30;
    Unk_ee5250_Self_38* field_38;
    Unk_ee5250_Self_40* field_40;
    Unk_ee5250_Self_48* field_48;
    Unk_ee5250_Self_50* field_50;
    Unk_ee5250_Self_58* field_58;
    Unk_ee5250_Self_60* field_60;
    u16 field_68;
    u8 field_6a;
    u8 _6b[0x5];
    Unk_ee5250_Self_70* field_70;
    u32 field_78;
};
PKMN_OFFSET_ASSERT(Unk_ee5250_Self, field_0, 0x0);
PKMN_OFFSET_ASSERT(Unk_ee5250_Self, field_8, 0x8);
PKMN_OFFSET_ASSERT(Unk_ee5250_Self, field_10, 0x10);
PKMN_OFFSET_ASSERT(Unk_ee5250_Self, field_18, 0x18);
PKMN_OFFSET_ASSERT(Unk_ee5250_Self, field_20, 0x20);
PKMN_OFFSET_ASSERT(Unk_ee5250_Self, field_28, 0x28);
PKMN_OFFSET_ASSERT(Unk_ee5250_Self, field_30, 0x30);
PKMN_OFFSET_ASSERT(Unk_ee5250_Self, field_38, 0x38);
PKMN_OFFSET_ASSERT(Unk_ee5250_Self, field_40, 0x40);
PKMN_OFFSET_ASSERT(Unk_ee5250_Self, field_48, 0x48);
PKMN_OFFSET_ASSERT(Unk_ee5250_Self, field_50, 0x50);
PKMN_OFFSET_ASSERT(Unk_ee5250_Self, field_58, 0x58);
PKMN_OFFSET_ASSERT(Unk_ee5250_Self, field_60, 0x60);
PKMN_OFFSET_ASSERT(Unk_ee5250_Self, field_68, 0x68);
PKMN_OFFSET_ASSERT(Unk_ee5250_Self, field_6a, 0x6a);
PKMN_OFFSET_ASSERT(Unk_ee5250_Self, field_70, 0x70);
PKMN_OFFSET_ASSERT(Unk_ee5250_Self, field_78, 0x78);
struct Unk_ee5250_Self_0_48 {
    virtual void vf0();
    virtual void vf1();
    virtual void vf2();
};
struct Unk_ee5250_Self_8_48 {
    virtual void vf0();
    virtual void vf1();
    virtual void vf2();
};
struct Unk_ee5250_Self_10_48 {
    virtual void vf0();
    virtual void vf1();
    virtual void vf2();
};
struct Unk_ee5250_Self_18_48 {
    virtual void vf0();
    virtual void vf1();
    virtual void vf2();
};
struct Unk_ee5250_Self_20_48 {
    virtual void vf0();
    virtual void vf1();
    virtual void vf2();
};
struct Unk_ee5250_Self_28_48 {
    virtual void vf0();
    virtual void vf1();
    virtual void vf2();
};
struct Unk_ee5250_Self_30_48 {
    virtual void vf0();
    virtual void vf1();
    virtual void vf2();
};
struct Unk_ee5250_Self_38_48 {
    virtual void vf0();
    virtual void vf1();
    virtual void vf2();
};
struct Unk_ee5250_Self_40_48 {
    virtual void vf0();
    virtual void vf1();
    virtual void vf2();
};
struct Unk_ee5250_Self_48_48 {
    virtual void vf0();
    virtual void vf1();
    virtual void vf2();
};
struct Unk_ee5250_Self_50_48 {
    virtual void vf0();
    virtual void vf1();
    virtual void vf2();
};
struct Unk_ee5250_Self_58_48 {
    virtual void vf0();
    virtual void vf1();
    virtual void vf2();
};
struct Unk_ee5250_Self_60_48 {
    virtual void vf0();
    virtual void vf1();
    virtual void vf2();
};
struct Unk_ee5250_Self_70_48 {
    virtual void vf0();
    virtual void vf1();
    virtual Unk_ee5250_Self_70* vf2();
};
struct Unk_ee5250_Arg1 {
    Unk_ee5250_Self_0* field_0;
    Unk_ee5250_Self_8* field_8;
    Unk_ee5250_Self_10* field_10;
    Unk_ee5250_Self_18* field_18;
    Unk_ee5250_Self_20* field_20;
    Unk_ee5250_Self_28* field_28;
    Unk_ee5250_Self_30* field_30;
    Unk_ee5250_Self_38* field_38;
    Unk_ee5250_Self_40* field_40;
    Unk_ee5250_Self_48* field_48;
    Unk_ee5250_Self_50* field_50;
    Unk_ee5250_Self_58* field_58;
    Unk_ee5250_Self_60* field_60;
    u16 field_68;
    u8 field_6a;
    u8 _6b[0x5];
    Unk_ee5250_Self_70* field_70;
    u32 field_78;
};
PKMN_OFFSET_ASSERT(Unk_ee5250_Arg1, field_0, 0x0);
PKMN_OFFSET_ASSERT(Unk_ee5250_Arg1, field_8, 0x8);
PKMN_OFFSET_ASSERT(Unk_ee5250_Arg1, field_10, 0x10);
PKMN_OFFSET_ASSERT(Unk_ee5250_Arg1, field_18, 0x18);
PKMN_OFFSET_ASSERT(Unk_ee5250_Arg1, field_20, 0x20);
PKMN_OFFSET_ASSERT(Unk_ee5250_Arg1, field_28, 0x28);
PKMN_OFFSET_ASSERT(Unk_ee5250_Arg1, field_30, 0x30);
PKMN_OFFSET_ASSERT(Unk_ee5250_Arg1, field_38, 0x38);
PKMN_OFFSET_ASSERT(Unk_ee5250_Arg1, field_40, 0x40);
PKMN_OFFSET_ASSERT(Unk_ee5250_Arg1, field_48, 0x48);
PKMN_OFFSET_ASSERT(Unk_ee5250_Arg1, field_50, 0x50);
PKMN_OFFSET_ASSERT(Unk_ee5250_Arg1, field_58, 0x58);
PKMN_OFFSET_ASSERT(Unk_ee5250_Arg1, field_60, 0x60);
PKMN_OFFSET_ASSERT(Unk_ee5250_Arg1, field_68, 0x68);
PKMN_OFFSET_ASSERT(Unk_ee5250_Arg1, field_6a, 0x6a);
PKMN_OFFSET_ASSERT(Unk_ee5250_Arg1, field_70, 0x70);
PKMN_OFFSET_ASSERT(Unk_ee5250_Arg1, field_78, 0x78);
struct Unk_ee5250_Self_0 {
    u8 _0[0x48];
    u64 field_48;
};
PKMN_OFFSET_ASSERT(Unk_ee5250_Self_0, field_48, 0x48);
struct Unk_ee5250_Self_8 {
    u8 _0[0x48];
    u64 field_48;
};
PKMN_OFFSET_ASSERT(Unk_ee5250_Self_8, field_48, 0x48);
struct Unk_ee5250_Self_10 {
    u8 _0[0x48];
    u64 field_48;
};
PKMN_OFFSET_ASSERT(Unk_ee5250_Self_10, field_48, 0x48);
struct Unk_ee5250_Self_18 {
    u8 _0[0x48];
    u64 field_48;
};
PKMN_OFFSET_ASSERT(Unk_ee5250_Self_18, field_48, 0x48);
struct Unk_ee5250_Self_20 {
    u8 _0[0x48];
    u64 field_48;
};
PKMN_OFFSET_ASSERT(Unk_ee5250_Self_20, field_48, 0x48);
struct Unk_ee5250_Self_28 {
    u8 _0[0x48];
    u64 field_48;
};
PKMN_OFFSET_ASSERT(Unk_ee5250_Self_28, field_48, 0x48);
struct Unk_ee5250_Self_30 {
    u8 _0[0x48];
    u64 field_48;
};
PKMN_OFFSET_ASSERT(Unk_ee5250_Self_30, field_48, 0x48);
struct Unk_ee5250_Self_38 {
    u8 _0[0x48];
    u64 field_48;
};
PKMN_OFFSET_ASSERT(Unk_ee5250_Self_38, field_48, 0x48);
struct Unk_ee5250_Self_40 {
    u8 _0[0x48];
    u64 field_48;
};
PKMN_OFFSET_ASSERT(Unk_ee5250_Self_40, field_48, 0x48);
struct Unk_ee5250_Self_48 {
    u8 _0[0x48];
    u64 field_48;
};
PKMN_OFFSET_ASSERT(Unk_ee5250_Self_48, field_48, 0x48);
struct Unk_ee5250_Self_50 {
    u8 _0[0x48];
    u64 field_48;
};
PKMN_OFFSET_ASSERT(Unk_ee5250_Self_50, field_48, 0x48);
struct Unk_ee5250_Self_58 {
    u8 _0[0x48];
    u64 field_48;
};
PKMN_OFFSET_ASSERT(Unk_ee5250_Self_58, field_48, 0x48);
struct Unk_ee5250_Self_60 {
    u8 _0[0x48];
    u64 field_48;
};
PKMN_OFFSET_ASSERT(Unk_ee5250_Self_60, field_48, 0x48);
struct Unk_ee5250_Self_70 {
    u8 _0[0x48];
    u64 field_48;
};
PKMN_OFFSET_ASSERT(Unk_ee5250_Self_70, field_48, 0x48);
struct Unk_ee5bb0_Self_10;
struct Unk_ee5bb0_Self_18;
struct Unk_ee5bb0_Self {
    u8 _0[0x10];
    Unk_ee5bb0_Self_10* field_10;
    Unk_ee5bb0_Self_18* field_18;
};
PKMN_OFFSET_ASSERT(Unk_ee5bb0_Self, field_10, 0x10);
PKMN_OFFSET_ASSERT(Unk_ee5bb0_Self, field_18, 0x18);
struct Unk_ee5bb0_Self_18_48 {
    virtual void vf0();
    virtual void vf1();
    virtual void vf2();
    virtual void vf3();
};
struct Unk_ee5bb0_Self_10_48 {
    virtual void vf0();
    virtual void vf1();
    virtual void vf2();
    virtual u64 vf3();
};
struct Unk_ee5bb0_Self_18 {
    u8 _0[0x48];
    u64 field_48;
};
PKMN_OFFSET_ASSERT(Unk_ee5bb0_Self_18, field_48, 0x48);
struct Unk_ee5bb0_Self_10 {
    u8 _0[0x48];
    u64 field_48;
};
PKMN_OFFSET_ASSERT(Unk_ee5bb0_Self_10, field_48, 0x48);
struct Unk_23f82b8 {
    virtual ~Unk_23f82b8();
    Unk_23f82b8() {}
};
struct Unk_ee5c10_Self_10;
struct Unk_ee5c10_Self_18;
struct Unk_ee5c10_Self {
    u8 _0[0x10];
    Unk_ee5c10_Self_10* field_10;
    Unk_ee5c10_Self_18* field_18;
};
PKMN_OFFSET_ASSERT(Unk_ee5c10_Self, field_10, 0x10);
PKMN_OFFSET_ASSERT(Unk_ee5c10_Self, field_18, 0x18);
struct Unk_ee5c10_Self_18_48 {
    virtual void vf0();
    virtual void vf1();
    virtual void vf2();
    virtual void vf3();
};
struct Unk_ee5c10_Self_10_48 {
    virtual void vf0();
    virtual void vf1();
    virtual void vf2();
    virtual void vf3();
};
struct Unk_ee5c10_Self_18 {
    u8 _0[0x48];
    u64 field_48;
};
PKMN_OFFSET_ASSERT(Unk_ee5c10_Self_18, field_48, 0x48);
struct Unk_ee5c10_Self_10 {
    u8 _0[0x48];
    u64 field_48;
};
PKMN_OFFSET_ASSERT(Unk_ee5c10_Self_10, field_48, 0x48);
struct Unk_ee5fd0_Self_60;
struct Unk_ee5fd0_Self {
    u8 _0[0x58];
    void* field_58;
    Unk_ee5fd0_Self_60* field_60;
    u64 field_68;
    u64 field_70;
};
PKMN_OFFSET_ASSERT(Unk_ee5fd0_Self, field_58, 0x58);
PKMN_OFFSET_ASSERT(Unk_ee5fd0_Self, field_60, 0x60);
PKMN_OFFSET_ASSERT(Unk_ee5fd0_Self, field_68, 0x68);
PKMN_OFFSET_ASSERT(Unk_ee5fd0_Self, field_70, 0x70);
struct Unk_ee5fd0_Self_60 {
    virtual void vf0();
    virtual void vf1();
    virtual void vf2();
    virtual void vf3(void*, u64, u64);
};
struct Unk_23f82d8_0 {
    virtual void vf0();
    virtual void vf1();
    virtual void vf2();
    virtual void vf3();
    virtual void vf4();
    u8 _8[0x40];
};
struct Unk_23f82d8_48 {
    virtual void vf48_0();
    virtual void vf48_1();
    virtual void vf48_2();
    virtual void vf48_3();
};
struct Unk_23f82d8 : Unk_23f82d8_0, Unk_23f82d8_48 {
    void vf0();
    Unk_23f82d8() {}
};
struct Unk_ee6070_S1;
struct Unk_ee6070_S0 {
    u8 _0[0x58];
    void* field_58;
    Unk_ee6070_S1* field_60;
    u64 field_68;
    u64 field_70;
};
PKMN_OFFSET_ASSERT(Unk_ee6070_S0, field_58, 0x58);
PKMN_OFFSET_ASSERT(Unk_ee6070_S0, field_60, 0x60);
PKMN_OFFSET_ASSERT(Unk_ee6070_S0, field_68, 0x68);
PKMN_OFFSET_ASSERT(Unk_ee6070_S0, field_70, 0x70);
struct Unk_ee6070_S1 {
    virtual void vf0();
    virtual void vf1();
    virtual void vf2();
    virtual void vf3(void*, u64, u64);
};
struct Unk_ee6110_Self_60;
struct Unk_ee6110_Self {
    u8 _0[0x58];
    void* field_58;
    Unk_ee6110_Self_60* field_60;
    u64 field_68;
    u64 field_70;
};
PKMN_OFFSET_ASSERT(Unk_ee6110_Self, field_58, 0x58);
PKMN_OFFSET_ASSERT(Unk_ee6110_Self, field_60, 0x60);
PKMN_OFFSET_ASSERT(Unk_ee6110_Self, field_68, 0x68);
PKMN_OFFSET_ASSERT(Unk_ee6110_Self, field_70, 0x70);
struct Unk_ee6110_Self_60 {
    virtual void vf0();
    virtual void vf1();
    virtual void vf2();
    virtual void vf3(void*, u64, u64);
};
struct Unk_ee61b0_S1;
struct Unk_ee61b0_S0 {
    u8 _0[0x58];
    void* field_58;
    Unk_ee61b0_S1* field_60;
    u64 field_68;
    u64 field_70;
};
PKMN_OFFSET_ASSERT(Unk_ee61b0_S0, field_58, 0x58);
PKMN_OFFSET_ASSERT(Unk_ee61b0_S0, field_60, 0x60);
PKMN_OFFSET_ASSERT(Unk_ee61b0_S0, field_68, 0x68);
PKMN_OFFSET_ASSERT(Unk_ee61b0_S0, field_70, 0x70);
struct Unk_ee61b0_S1 {
    virtual void vf0();
    virtual void vf1();
    virtual void vf2();
    virtual void vf3(void*, u64, u64);
};
struct Unk_ee9100_Self_148_20 {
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
    virtual void vf14(u32, u32);
};
struct Unk_ee9100_Self_148 {
    u8 _0[0x20];
    Unk_ee9100_Self_148_20* field_20;
};
PKMN_OFFSET_ASSERT(Unk_ee9100_Self_148, field_20, 0x20);
struct Unk_ee9100_Self {
    u8 _0[0x148];
    Unk_ee9100_Self_148* field_148;
};
PKMN_OFFSET_ASSERT(Unk_ee9100_Self, field_148, 0x148);
struct Unk_ee9d50_Self {
    virtual void vf0();
    virtual void vf1();
    virtual void* vf2(u64, u64);
};
struct Unk_17e9010_Result {
    u8 _0[0x80];
    u64 field_80;
};
PKMN_OFFSET_ASSERT(Unk_17e9010_Result, field_80, 0x80);
struct Unk_ee9d50_Arg3_0_48 {
    virtual void vf0();
    virtual void vf1();
    virtual void vf2();
    virtual void vf3();
};
struct Unk_ee9d50_Arg4_0_48 {
    virtual void vf0();
    virtual void vf1();
    virtual void vf2();
    virtual void vf3();
};
struct Unk_ee9d50_Return {
    void* field_0;
    Unk_ee9d50_Self* field_8;
    u64 field_10;
    u64 field_18;
};
PKMN_OFFSET_ASSERT(Unk_ee9d50_Return, field_0, 0x0);
PKMN_OFFSET_ASSERT(Unk_ee9d50_Return, field_8, 0x8);
PKMN_OFFSET_ASSERT(Unk_ee9d50_Return, field_10, 0x10);
PKMN_OFFSET_ASSERT(Unk_ee9d50_Return, field_18, 0x18);
struct Unk_ee9d50_Arg3_0 {
    u8 _0[0x48];
    u64 field_48;
};
PKMN_OFFSET_ASSERT(Unk_ee9d50_Arg3_0, field_48, 0x48);
struct Unk_ee9d50_Arg4_0 {
    u8 _0[0x48];
    u64 field_48;
};
PKMN_OFFSET_ASSERT(Unk_ee9d50_Arg4_0, field_48, 0x48);
struct Unk_eea6b0_Self {
    virtual void vf0();
    virtual void vf1();
    virtual void* vf2(u64, u64);
};
struct Unk_eea6b0_Arg3_0_48 {
    virtual void vf0();
    virtual void vf1();
    virtual void vf2();
    virtual void vf3();
};
struct Unk_eea6b0_Arg4_0_48 {
    virtual void vf0();
    virtual void vf1();
    virtual void vf2();
    virtual void vf3();
};
struct Unk_eea6b0_Return {
    void* field_0;
    Unk_eea6b0_Self* field_8;
    u64 field_10;
    u64 field_18;
};
PKMN_OFFSET_ASSERT(Unk_eea6b0_Return, field_0, 0x0);
PKMN_OFFSET_ASSERT(Unk_eea6b0_Return, field_8, 0x8);
PKMN_OFFSET_ASSERT(Unk_eea6b0_Return, field_10, 0x10);
PKMN_OFFSET_ASSERT(Unk_eea6b0_Return, field_18, 0x18);
struct Unk_eea6b0_Arg3_0 {
    u8 _0[0x48];
    u64 field_48;
};
PKMN_OFFSET_ASSERT(Unk_eea6b0_Arg3_0, field_48, 0x48);
struct Unk_eea6b0_Arg4_0 {
    u8 _0[0x48];
    u64 field_48;
};
PKMN_OFFSET_ASSERT(Unk_eea6b0_Arg4_0, field_48, 0x48);
struct Unk_eeb530_Local30_18;
struct Unk_eeb530_Local30 {
    u64 field_0;
    u64 field_8;
    u64 field_10;
    Unk_eeb530_Local30_18* field_18;
};
PKMN_OFFSET_ASSERT(Unk_eeb530_Local30, field_0, 0x0);
PKMN_OFFSET_ASSERT(Unk_eeb530_Local30, field_8, 0x8);
PKMN_OFFSET_ASSERT(Unk_eeb530_Local30, field_10, 0x10);
PKMN_OFFSET_ASSERT(Unk_eeb530_Local30, field_18, 0x18);
struct Unk_eeb530_Local30_18_48 {
    virtual void vf0();
    virtual void vf1();
    virtual void vf2();
    virtual u64 vf3();
};
struct Unk_eeb530_Self {
    u8 _0[0x268];
    void* field_268;
};
PKMN_OFFSET_ASSERT(Unk_eeb530_Self, field_268, 0x268);
struct Unk_eeb530_Local30_18 {
    u8 _0[0x48];
    u64 field_48;
};
PKMN_OFFSET_ASSERT(Unk_eeb530_Local30_18, field_48, 0x48);
struct Unk_eebd80_Self_268;
struct Unk_eebd80_Self {
    u8 _0[0x268];
    Unk_eebd80_Self_268* field_268;
};
PKMN_OFFSET_ASSERT(Unk_eebd80_Self, field_268, 0x268);
struct Unk_eebd80_Self_268_48 {
    virtual void vf0();
    virtual void vf1();
    virtual void vf2();
    virtual void vf3();
};
struct Unk_eebd80_Self_268 {
    u8 _0[0x48];
    u64 field_48;
};
PKMN_OFFSET_ASSERT(Unk_eebd80_Self_268, field_48, 0x48);
struct Unk_23f8680_0 {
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
struct Unk_23f8680_48 {
    virtual void vf48_0();
    virtual void vf48_1();
    virtual void vf48_2();
    virtual void vf48_3();
    virtual void vf48_4();
    virtual void vf48_5();
};
struct Unk_23f8680_50 {
    virtual void vf50_0();
    virtual void vf50_1();
    virtual void vf50_2();
};
struct Unk_23f8680 : Unk_23f8680_0, Unk_23f8680_48, Unk_23f8680_50 {
    void vf0();
    Unk_23f8680() {}
};
struct Unk_eebde0_Self_268;
struct Unk_eebde0_Self {
    u8 _0[0x268];
    Unk_eebde0_Self_268* field_268;
};
PKMN_OFFSET_ASSERT(Unk_eebde0_Self, field_268, 0x268);
struct Unk_eebde0_Self_268_48 {
    virtual void vf0();
    virtual void vf1();
    virtual void vf2();
    virtual void vf3();
};
struct Unk_eebde0_Self_268 {
    u8 _0[0x48];
    u64 field_48;
};
PKMN_OFFSET_ASSERT(Unk_eebde0_Self_268, field_48, 0x48);
struct Unk_eecbc0_Self_68_48 {
    virtual void vf0();
    virtual void vf1();
    virtual void vf2();
    virtual u64 vf3();
};
struct Unk_eecbc0_Local30_0;
struct Unk_eecbc0_Local30_0_48 {
    virtual void vf0();
    virtual void vf1();
    virtual void vf2();
    virtual Unk_eecbc0_Local30_0* vf3();
};
struct Unk_eecbc0_Local30 {
    Unk_eecbc0_Local30() {}
    Unk_eecbc0_Local30(const Unk_eecbc0_Local30&);
    Unk_eecbc0_Local30_0* field_0;
};
PKMN_OFFSET_ASSERT(Unk_eecbc0_Local30, field_0, 0x0);
struct Unk_24ba560_Data_0 {
    u8 _0[0x68];
    u64 field_68;
};
PKMN_OFFSET_ASSERT(Unk_24ba560_Data_0, field_68, 0x68);
struct Unk_eecbc0_Self_68;
struct Unk_eecbc0_Self {
    u8 _0[0x68];
    Unk_eecbc0_Self_68* field_68;
};
PKMN_OFFSET_ASSERT(Unk_eecbc0_Self, field_68, 0x68);
struct Unk_eecbc0_Self_68 {
    u8 _0[0x48];
    u64 field_48;
};
PKMN_OFFSET_ASSERT(Unk_eecbc0_Self_68, field_48, 0x48);
struct Unk_eecbc0_Local30_0 {
    u8 _0[0x48];
    u64 field_48;
};
PKMN_OFFSET_ASSERT(Unk_eecbc0_Local30_0, field_48, 0x48);
struct Unk_23f41d0_0 {
    virtual ~Unk_23f41d0_0();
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
    virtual void vf25();
    u8 _8[0x40];
};
struct Unk_23f41d0_48 {
    virtual void vf48_0();
    virtual void vf48_1();
    virtual void vf48_2();
    virtual void vf48_3();
    virtual void vf48_4();
    virtual void vf48_5();
};
struct Unk_23f41d0_50 {
    virtual void vf50_0();
    virtual void vf50_1();
    virtual void vf50_2();
};
struct Unk_23f41d0 : Unk_23f41d0_0, Unk_23f41d0_48, Unk_23f41d0_50 {
    ~Unk_23f41d0();
    Unk_23f41d0(Unk_239a418_Allocator*);
    u8 _58[0x4f8];
};
struct Unk_23f8880 : Unk_23f41d0 {
    ~Unk_23f8880();
    Unk_23f8880(void*, u32);
    u8 field_550[0x1b0];
    u32 field_700;
};
PKMN_OFFSET_ASSERT(Unk_23f8880, field_550, 0x550);
PKMN_OFFSET_ASSERT(Unk_23f8880, field_700, 0x700);
struct Unk_23f89c8 {
    Unk_23f89c8();
};
struct Unk_24ba4e0_Data_0_1f0_48 {
    virtual void vf0();
    virtual void vf1();
    virtual void vf2();
    virtual void vf3();
};
struct Unk_ea3d10_Result {
    u8 _0[0xe0];
    u32 field_e0;
};
PKMN_OFFSET_ASSERT(Unk_ea3d10_Result, field_e0, 0xe0);
struct Unk_24ba4e0_Data_0_1f0;
struct Unk_24ba4e0_Data_0 {
    u8 _0[0x1f0];
    Unk_24ba4e0_Data_0_1f0* field_1f0;
};
PKMN_OFFSET_ASSERT(Unk_24ba4e0_Data_0, field_1f0, 0x1f0);
struct Unk_ef20e0_Self {
    u8 _0[0x710];
    u32 field_710;
};
PKMN_OFFSET_ASSERT(Unk_ef20e0_Self, field_710, 0x710);
struct Unk_24ba4e0_Data_0_1f0 {
    u8 _0[0x48];
    u64 field_48;
};
PKMN_OFFSET_ASSERT(Unk_24ba4e0_Data_0_1f0, field_48, 0x48);
struct Unk_efca30_Self_78;
struct Unk_efca30_Self_80;
struct Unk_efca30_Self_88;
struct Unk_efca30_Self_90;
struct Unk_efca30_Self_98;
struct Unk_efca30_Self_a0;
struct Unk_efca30_Self_a8;
struct Unk_ef2850_Self_1f8;
struct Unk_ef2850_Self_200;
struct Unk_ef2850_Self_260;
struct Unk_ef2850_Self_268;
struct Unk_ef2850_Self_270;
struct Unk_23f4318 {
    ~Unk_23f4318();
    u8 _0[0x68];
    u8 field_68[0x10];
    Unk_efca30_Self_78* field_78;
    Unk_efca30_Self_80* field_80;
    Unk_efca30_Self_88* field_88;
    Unk_efca30_Self_90* field_90;
    Unk_efca30_Self_98* field_98;
    Unk_efca30_Self_a0* field_a0;
    Unk_efca30_Self_a8* field_a8;
    u8 _b0[0x148];
    Unk_ef2850_Self_1f8* field_1f8;
    Unk_ef2850_Self_200* field_200;
    u8 _208[0x58];
    Unk_ef2850_Self_260* field_260;
    Unk_ef2850_Self_268* field_268;
    Unk_ef2850_Self_270* field_270;
};
PKMN_OFFSET_ASSERT(Unk_23f4318, field_68, 0x68);
PKMN_OFFSET_ASSERT(Unk_23f4318, field_78, 0x78);
PKMN_OFFSET_ASSERT(Unk_23f4318, field_80, 0x80);
PKMN_OFFSET_ASSERT(Unk_23f4318, field_88, 0x88);
PKMN_OFFSET_ASSERT(Unk_23f4318, field_90, 0x90);
PKMN_OFFSET_ASSERT(Unk_23f4318, field_98, 0x98);
PKMN_OFFSET_ASSERT(Unk_23f4318, field_a0, 0xa0);
PKMN_OFFSET_ASSERT(Unk_23f4318, field_a8, 0xa8);
PKMN_OFFSET_ASSERT(Unk_23f4318, field_1f8, 0x1f8);
PKMN_OFFSET_ASSERT(Unk_23f4318, field_200, 0x200);
PKMN_OFFSET_ASSERT(Unk_23f4318, field_260, 0x260);
PKMN_OFFSET_ASSERT(Unk_23f4318, field_268, 0x268);
PKMN_OFFSET_ASSERT(Unk_23f4318, field_270, 0x270);
struct Unk_ef2850_Self_270_48 {
    virtual void vf0();
    virtual void vf1();
    virtual void vf2();
    virtual void vf3();
};
struct Unk_ef2850_Self_268_48 {
    virtual void vf0();
    virtual void vf1();
    virtual void vf2();
    virtual void vf3();
};
struct Unk_ef2850_Self_260_48 {
    virtual void vf0();
    virtual void vf1();
    virtual void vf2();
    virtual void vf3();
};
struct Unk_ef2850_Self_200_48 {
    virtual void vf0();
    virtual void vf1();
    virtual void vf2();
    virtual void vf3();
};
struct Unk_ef2850_Self_1f8_48 {
    virtual void vf0();
    virtual void vf1();
    virtual void vf2();
    virtual void vf3();
};
struct Unk_ef2850_Self_270 {
    u8 _0[0x48];
    u64 field_48;
};
PKMN_OFFSET_ASSERT(Unk_ef2850_Self_270, field_48, 0x48);
struct Unk_ef2850_Self_268 {
    u8 _0[0x48];
    u64 field_48;
};
PKMN_OFFSET_ASSERT(Unk_ef2850_Self_268, field_48, 0x48);
struct Unk_ef2850_Self_260 {
    u8 _0[0x48];
    u64 field_48;
};
PKMN_OFFSET_ASSERT(Unk_ef2850_Self_260, field_48, 0x48);
struct Unk_ef2850_Self_200 {
    u8 _0[0x48];
    u64 field_48;
};
PKMN_OFFSET_ASSERT(Unk_ef2850_Self_200, field_48, 0x48);
struct Unk_ef2850_Self_1f8 {
    u8 _0[0x48];
    u64 field_48;
};
PKMN_OFFSET_ASSERT(Unk_ef2850_Self_1f8, field_48, 0x48);
struct Unk_23f8f98_0 {
    virtual ~Unk_23f8f98_0();
    virtual void vf2();
    virtual void vf3();
    virtual void vf4();
    virtual void vf5();
    virtual void vf6();
    u8 _8[0x40];
};
struct Unk_23f8f98_48 {
    virtual void vf48_0();
    virtual void vf48_1();
    virtual void vf48_2();
    virtual void vf48_3();
    virtual void vf48_4();
    virtual void vf48_5();
};
struct Unk_23f8f98_50 {
    virtual void vf50_0();
    virtual void vf50_1();
    virtual void vf50_2();
};
struct Unk_23f8f98 : Unk_23f8f98_0, Unk_23f8f98_48, Unk_23f8f98_50 {
    ~Unk_23f8f98();
    Unk_23f8f98() {}
};
struct Unk_ef38a0_Self_5f0 {
    u8 _0[0xe8];
    u32 field_e8;
};
PKMN_OFFSET_ASSERT(Unk_ef38a0_Self_5f0, field_e8, 0xe8);
struct Unk_ef38a0_Self {
    u8 _0[0x100];
    u8 field_100[0x4dc];
    u32 field_5dc;
    u8 _5e0[0x10];
    Unk_ef38a0_Self_5f0* field_5f0;
    u8 _5f8[0x98];
    u8 field_690;
};
PKMN_OFFSET_ASSERT(Unk_ef38a0_Self, field_100, 0x100);
PKMN_OFFSET_ASSERT(Unk_ef38a0_Self, field_5dc, 0x5dc);
PKMN_OFFSET_ASSERT(Unk_ef38a0_Self, field_5f0, 0x5f0);
PKMN_OFFSET_ASSERT(Unk_ef38a0_Self, field_690, 0x690);
struct Unk_ef39c0_Self {
    u8 _0[0x100];
    u8 field_100[0x4dc];
    u32 field_5dc;
    u8 _5e0[0x8];
    void* field_5e8;
    u8 _5f0[0xa0];
    u8 field_690;
};
PKMN_OFFSET_ASSERT(Unk_ef39c0_Self, field_100, 0x100);
PKMN_OFFSET_ASSERT(Unk_ef39c0_Self, field_5dc, 0x5dc);
PKMN_OFFSET_ASSERT(Unk_ef39c0_Self, field_5e8, 0x5e8);
PKMN_OFFSET_ASSERT(Unk_ef39c0_Self, field_690, 0x690);
struct Unk_ef40c0_Self_5d0 {
    u8 _0[0x60];
    void* field_60;
};
PKMN_OFFSET_ASSERT(Unk_ef40c0_Self_5d0, field_60, 0x60);
struct Unk_ef40c0_Self {
    u8 _0[0x5d0];
    Unk_ef40c0_Self_5d0* field_5d0;
    u8 _5d8[0x20];
    void* field_5f8;
    void* field_600;
    u8 _608[0x80];
    u64 field_688;
};
PKMN_OFFSET_ASSERT(Unk_ef40c0_Self, field_5d0, 0x5d0);
PKMN_OFFSET_ASSERT(Unk_ef40c0_Self, field_5f8, 0x5f8);
PKMN_OFFSET_ASSERT(Unk_ef40c0_Self, field_600, 0x600);
PKMN_OFFSET_ASSERT(Unk_ef40c0_Self, field_688, 0x688);
struct Unk_ef42c0_Self_5d0_1f8 {
    u8 _0[0x58];
    u8 field_58;
};
PKMN_OFFSET_ASSERT(Unk_ef42c0_Self_5d0_1f8, field_58, 0x58);
struct Unk_ef42c0_Self_5d0 {
    u8 _0[0x1f8];
    Unk_ef42c0_Self_5d0_1f8* field_1f8;
};
PKMN_OFFSET_ASSERT(Unk_ef42c0_Self_5d0, field_1f8, 0x1f8);
struct Unk_ef42c0_Self {
    u8 _0[0x5d0];
    Unk_ef42c0_Self_5d0* field_5d0;
};
PKMN_OFFSET_ASSERT(Unk_ef42c0_Self, field_5d0, 0x5d0);
struct Unk_ef4300_Self_5d0_1f8 {
    u8 _0[0x58];
    u8 field_58;
};
PKMN_OFFSET_ASSERT(Unk_ef4300_Self_5d0_1f8, field_58, 0x58);
struct Unk_ef4300_Self_5d0 {
    u8 _0[0x1f8];
    Unk_ef4300_Self_5d0_1f8* field_1f8;
};
PKMN_OFFSET_ASSERT(Unk_ef4300_Self_5d0, field_1f8, 0x1f8);
struct Unk_ef4300_Self {
    u8 _0[0x5d0];
    Unk_ef4300_Self_5d0* field_5d0;
};
PKMN_OFFSET_ASSERT(Unk_ef4300_Self, field_5d0, 0x5d0);
struct Unk_ef4730_Self_2b0_48 {
    virtual void vf0();
    virtual void vf1();
    virtual void vf2();
    virtual void vf3();
};
struct Unk_ef4730_Self_2b0_2e8_48 {
    virtual void vf0();
    virtual void vf1();
    virtual void vf2();
    virtual void vf3();
};
struct Unk_ef4730_Self_2b0;
struct Unk_ef4730_Self {
    u8 _0[0x2b0];
    Unk_ef4730_Self_2b0* field_2b0;
};
PKMN_OFFSET_ASSERT(Unk_ef4730_Self, field_2b0, 0x2b0);
struct Unk_ef4730_Self_2b0_2e8;
struct Unk_ef4730_Self_2b0 {
    u8 _0[0x48];
    u64 field_48;
    u8 _50[0x298];
    Unk_ef4730_Self_2b0_2e8* field_2e8;
};
PKMN_OFFSET_ASSERT(Unk_ef4730_Self_2b0, field_48, 0x48);
PKMN_OFFSET_ASSERT(Unk_ef4730_Self_2b0, field_2e8, 0x2e8);
struct Unk_ef4730_Self_2b0_2e8 {
    u8 _0[0x48];
    u64 field_48;
};
PKMN_OFFSET_ASSERT(Unk_ef4730_Self_2b0_2e8, field_48, 0x48);
struct Unk_ef6060_S0 {
    u8 _0[0x610];
    u32 field_610;
    u8 _614[0x10];
    u32 field_624;
};
PKMN_OFFSET_ASSERT(Unk_ef6060_S0, field_610, 0x610);
PKMN_OFFSET_ASSERT(Unk_ef6060_S0, field_624, 0x624);
struct Unk_ef6060_Self_5d0;
struct Unk_ef6060_Self {
    u8 _0[0x5d0];
    Unk_ef6060_Self_5d0* field_5d0;
    u8 _5d8[0x4];
    u32 field_5dc;
    u8 _5e0[0x8];
    void* field_5e8;
};
PKMN_OFFSET_ASSERT(Unk_ef6060_Self, field_5d0, 0x5d0);
PKMN_OFFSET_ASSERT(Unk_ef6060_Self, field_5dc, 0x5dc);
PKMN_OFFSET_ASSERT(Unk_ef6060_Self, field_5e8, 0x5e8);
struct Unk_ef6060_Self_5d0_1f8 {
    u8 _0[0x58];
    u8 field_58;
};
PKMN_OFFSET_ASSERT(Unk_ef6060_Self_5d0_1f8, field_58, 0x58);
struct Unk_ef6060_Self_5d0 {
    u8 _0[0x1f8];
    Unk_ef6060_Self_5d0_1f8* field_1f8;
};
PKMN_OFFSET_ASSERT(Unk_ef6060_Self_5d0, field_1f8, 0x1f8);
struct Unk_ef67a0_Self_5f0;
struct Unk_23f4660 {
    ~Unk_23f4660();
    u8 _0[0x5f0];
    Unk_ef67a0_Self_5f0* field_5f0;
};
PKMN_OFFSET_ASSERT(Unk_23f4660, field_5f0, 0x5f0);
struct Unk_ef67a0_Self_5f0_48 {
    virtual void vf0();
    virtual void vf1();
    virtual void vf2();
    virtual void vf3();
};
struct Unk_ef67a0_Self_5f0 {
    u8 _0[0x48];
    u64 field_48;
};
PKMN_OFFSET_ASSERT(Unk_ef67a0_Self_5f0, field_48, 0x48);
struct Unk_23f9048_0 {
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
struct Unk_23f9048_48 {
    virtual void vf48_0();
    virtual void vf48_1();
    virtual void vf48_2();
    virtual void vf48_3();
    virtual void vf48_4();
    virtual void vf48_5();
};
struct Unk_23f9048_50 {
    virtual void vf50_0();
    virtual void vf50_1();
    virtual void vf50_2();
};
struct Unk_23f9048 : Unk_23f9048_0, Unk_23f9048_48, Unk_23f9048_50 {
    void vf0();
    Unk_23f9048() {}
};
struct Unk_ef7120_S0 {
    u8 _0[0x8];
    u8 field_8;
    u8 _9[0x7];
};
PKMN_OFFSET_ASSERT(Unk_ef7120_S0, field_8, 0x8);
struct Unk_ef7120_Self {
    u8 _0[0xe0];
    u64 field_e0;
};
PKMN_OFFSET_ASSERT(Unk_ef7120_Self, field_e0, 0xe0);
struct Unk_ef77f0_Self_0_5d0;
struct Unk_ef77f0_Self_0 {
    u8 _0[0x4c0];
    u64 field_4c0;
    u8 _4c8[0x108];
    Unk_ef77f0_Self_0_5d0* field_5d0;
    u8 _5d8[0x4];
    u32 field_5dc;
};
PKMN_OFFSET_ASSERT(Unk_ef77f0_Self_0, field_4c0, 0x4c0);
PKMN_OFFSET_ASSERT(Unk_ef77f0_Self_0, field_5d0, 0x5d0);
PKMN_OFFSET_ASSERT(Unk_ef77f0_Self_0, field_5dc, 0x5dc);
struct Unk_ef77f0_Self_0_5d0_1f8 {
    u8 _0[0x58];
    u8 field_58;
};
PKMN_OFFSET_ASSERT(Unk_ef77f0_Self_0_5d0_1f8, field_58, 0x58);
struct Unk_ef77f0_Self_0_5d0 {
    u8 _0[0x1f8];
    Unk_ef77f0_Self_0_5d0_1f8* field_1f8;
};
PKMN_OFFSET_ASSERT(Unk_ef77f0_Self_0_5d0, field_1f8, 0x1f8);
struct Unk_ef7880_Self_0_5d0;
struct Unk_ef7880_Self_0 {
    u8 _0[0x4c0];
    u64 field_4c0;
    u8 _4c8[0x108];
    Unk_ef7880_Self_0_5d0* field_5d0;
    u8 _5d8[0x4];
    u32 field_5dc;
};
PKMN_OFFSET_ASSERT(Unk_ef7880_Self_0, field_4c0, 0x4c0);
PKMN_OFFSET_ASSERT(Unk_ef7880_Self_0, field_5d0, 0x5d0);
PKMN_OFFSET_ASSERT(Unk_ef7880_Self_0, field_5dc, 0x5dc);
struct Unk_ef7880_Self_0_5d0_1f8 {
    u8 _0[0x58];
    u8 field_58;
};
PKMN_OFFSET_ASSERT(Unk_ef7880_Self_0_5d0_1f8, field_58, 0x58);
struct Unk_ef7880_Self_0_5d0 {
    u8 _0[0x1f8];
    Unk_ef7880_Self_0_5d0_1f8* field_1f8;
};
PKMN_OFFSET_ASSERT(Unk_ef7880_Self_0_5d0, field_1f8, 0x1f8);
struct Unk_ef7910_Self_0_5d0;
struct Unk_ef7910_Self_0 {
    u8 _0[0x4c0];
    u64 field_4c0;
    u8 _4c8[0x108];
    Unk_ef7910_Self_0_5d0* field_5d0;
    u8 _5d8[0x4];
    u32 field_5dc;
};
PKMN_OFFSET_ASSERT(Unk_ef7910_Self_0, field_4c0, 0x4c0);
PKMN_OFFSET_ASSERT(Unk_ef7910_Self_0, field_5d0, 0x5d0);
PKMN_OFFSET_ASSERT(Unk_ef7910_Self_0, field_5dc, 0x5dc);
struct Unk_ef7910_Self_0_5d0_1f8 {
    u8 _0[0x58];
    u8 field_58;
};
PKMN_OFFSET_ASSERT(Unk_ef7910_Self_0_5d0_1f8, field_58, 0x58);
struct Unk_ef7910_Self_0_5d0 {
    u8 _0[0x60];
    u32* field_60;
    u8 _68[0x190];
    Unk_ef7910_Self_0_5d0_1f8* field_1f8;
};
PKMN_OFFSET_ASSERT(Unk_ef7910_Self_0_5d0, field_60, 0x60);
PKMN_OFFSET_ASSERT(Unk_ef7910_Self_0_5d0, field_1f8, 0x1f8);
struct Unk_ef79d0_Self_0_5d0;
struct Unk_ef79d0_Self_0 {
    u8 _0[0x4c0];
    u64 field_4c0;
    u8 _4c8[0x108];
    Unk_ef79d0_Self_0_5d0* field_5d0;
    u8 _5d8[0x4];
    u32 field_5dc;
};
PKMN_OFFSET_ASSERT(Unk_ef79d0_Self_0, field_4c0, 0x4c0);
PKMN_OFFSET_ASSERT(Unk_ef79d0_Self_0, field_5d0, 0x5d0);
PKMN_OFFSET_ASSERT(Unk_ef79d0_Self_0, field_5dc, 0x5dc);
struct Unk_ef79d0_Self_0_5d0_1f8 {
    u8 _0[0x58];
    u8 field_58;
};
PKMN_OFFSET_ASSERT(Unk_ef79d0_Self_0_5d0_1f8, field_58, 0x58);
struct Unk_ef79d0_Self_0_5d0 {
    u8 _0[0x60];
    u32* field_60;
    u8 _68[0x190];
    Unk_ef79d0_Self_0_5d0_1f8* field_1f8;
};
PKMN_OFFSET_ASSERT(Unk_ef79d0_Self_0_5d0, field_60, 0x60);
PKMN_OFFSET_ASSERT(Unk_ef79d0_Self_0_5d0, field_1f8, 0x1f8);
struct Unk_ef8700_S0 {
    u8 _0[0x10];
    void* field_10;
};
PKMN_OFFSET_ASSERT(Unk_ef8700_S0, field_10, 0x10);
struct Unk_ef8720_S0 {
    u8 _0[0x10];
    u64 field_10;
    u64 field_18;
};
PKMN_OFFSET_ASSERT(Unk_ef8720_S0, field_10, 0x10);
PKMN_OFFSET_ASSERT(Unk_ef8720_S0, field_18, 0x18);
struct Unk_ef89a0_Arg1_28;
struct Unk_ef89a0_Arg2 {
    void* field_0;
    u64 field_8;
    u64 field_10;
    u8 _18[0x10];
    Unk_ef89a0_Arg1_28* field_28;
    u64 field_30;
    u8 _38[0x10];
    u64 field_48;
    u32 field_50;
};
PKMN_OFFSET_ASSERT(Unk_ef89a0_Arg2, field_0, 0x0);
PKMN_OFFSET_ASSERT(Unk_ef89a0_Arg2, field_8, 0x8);
PKMN_OFFSET_ASSERT(Unk_ef89a0_Arg2, field_10, 0x10);
PKMN_OFFSET_ASSERT(Unk_ef89a0_Arg2, field_28, 0x28);
PKMN_OFFSET_ASSERT(Unk_ef89a0_Arg2, field_30, 0x30);
PKMN_OFFSET_ASSERT(Unk_ef89a0_Arg2, field_48, 0x48);
PKMN_OFFSET_ASSERT(Unk_ef89a0_Arg2, field_50, 0x50);
struct Unk_ef89a0_Arg1 {
    void* field_0;
    u64 field_8;
    u64 field_10;
    u64 field_18;
    u32 field_20;
    u8 _24[0x4];
    Unk_ef89a0_Arg1_28* field_28;
    u64 field_30;
    u64 field_38;
    u32 field_40;
    u8 _44[0x4];
    u64 field_48;
    u32 field_50;
};
PKMN_OFFSET_ASSERT(Unk_ef89a0_Arg1, field_0, 0x0);
PKMN_OFFSET_ASSERT(Unk_ef89a0_Arg1, field_8, 0x8);
PKMN_OFFSET_ASSERT(Unk_ef89a0_Arg1, field_10, 0x10);
PKMN_OFFSET_ASSERT(Unk_ef89a0_Arg1, field_18, 0x18);
PKMN_OFFSET_ASSERT(Unk_ef89a0_Arg1, field_20, 0x20);
PKMN_OFFSET_ASSERT(Unk_ef89a0_Arg1, field_28, 0x28);
PKMN_OFFSET_ASSERT(Unk_ef89a0_Arg1, field_30, 0x30);
PKMN_OFFSET_ASSERT(Unk_ef89a0_Arg1, field_38, 0x38);
PKMN_OFFSET_ASSERT(Unk_ef89a0_Arg1, field_40, 0x40);
PKMN_OFFSET_ASSERT(Unk_ef89a0_Arg1, field_48, 0x48);
PKMN_OFFSET_ASSERT(Unk_ef89a0_Arg1, field_50, 0x50);
struct Unk_ef89a0_Arg1_28 {
    u8 _0[0x8];
    u64 field_8;
};
PKMN_OFFSET_ASSERT(Unk_ef89a0_Arg1_28, field_8, 0x8);
struct Unk_efb1b0_Self_160;
struct Unk_efb1b0_Self {
    u8 _0[0x11c];
    u32 field_11c;
    u8 _120[0x40];
    Unk_efb1b0_Self_160* field_160;
};
PKMN_OFFSET_ASSERT(Unk_efb1b0_Self, field_11c, 0x11c);
PKMN_OFFSET_ASSERT(Unk_efb1b0_Self, field_160, 0x160);
struct Unk_efb1b0_Self_160 {
    u8 _0[0x60];
    u32* field_60;
};
PKMN_OFFSET_ASSERT(Unk_efb1b0_Self_160, field_60, 0x60);
struct Unk_efc3b0_Self_30;
struct Unk_efc3b0_Self_50;
struct Unk_efc3b0_Self {
    u8 _0[0x28];
    u8 field_28[0x8];
    Unk_efc3b0_Self_30* field_30;
    u8 _38[0x8];
    u64 field_40;
    u8 _48[0x8];
    Unk_efc3b0_Self_50* field_50;
    u8 _58[0x8];
    u64 field_60;
};
PKMN_OFFSET_ASSERT(Unk_efc3b0_Self, field_28, 0x28);
PKMN_OFFSET_ASSERT(Unk_efc3b0_Self, field_30, 0x30);
PKMN_OFFSET_ASSERT(Unk_efc3b0_Self, field_40, 0x40);
PKMN_OFFSET_ASSERT(Unk_efc3b0_Self, field_50, 0x50);
PKMN_OFFSET_ASSERT(Unk_efc3b0_Self, field_60, 0x60);
struct Unk_efc3b0_Self_30 {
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
};
struct Unk_efc3b0_Self_50 {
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
};
struct Unk_236d228 {
    ~Unk_236d228();
};
struct Unk_23f9748 {
    virtual ~Unk_23f9748();
    virtual void vf2();
    virtual void vf3();
    virtual void vf4();
    virtual void vf5();
    Unk_23f9748() {}
};
struct Unk_23f9788 {
    virtual void vf0();
    virtual void vf1();
    virtual void vf2();
    virtual void vf3();
    Unk_23f9788() {}
};
struct Unk_23daca0 {
    virtual ~Unk_23daca0();
    virtual void vf2();
    virtual void vf3();
    virtual void vf4();
    virtual void vf5();
    Unk_23daca0() {}
};
struct Unk_efc5e0_Self {
    u8 _0[0x8];
    void* field_8;
    u8 _10[0x60];
    u8 field_70[0x8];
    u64 field_78;
};
PKMN_OFFSET_ASSERT(Unk_efc5e0_Self, field_8, 0x8);
PKMN_OFFSET_ASSERT(Unk_efc5e0_Self, field_70, 0x70);
PKMN_OFFSET_ASSERT(Unk_efc5e0_Self, field_78, 0x78);
struct Unk_efc920_Local40_18;
struct Unk_efc920_Local40 {
    u64 field_0;
    u64 field_8;
    u64 field_10;
    Unk_efc920_Local40_18* field_18;
};
PKMN_OFFSET_ASSERT(Unk_efc920_Local40, field_0, 0x0);
PKMN_OFFSET_ASSERT(Unk_efc920_Local40, field_8, 0x8);
PKMN_OFFSET_ASSERT(Unk_efc920_Local40, field_10, 0x10);
PKMN_OFFSET_ASSERT(Unk_efc920_Local40, field_18, 0x18);
struct Unk_efc920_Arg1_0_48 {
    virtual void vf0();
    virtual void vf1();
    virtual void vf2();
    virtual void vf3();
};
struct Unk_efc920_Local40_18_48 {
    virtual void vf0();
    virtual void vf1();
    virtual void vf2();
    virtual void vf3();
};
struct Unk_efc920_Arg1_0;
struct Unk_efc920_Self_0 {
    u8 _0[0x90];
    Unk_efc920_Arg1_0** field_90;
};
PKMN_OFFSET_ASSERT(Unk_efc920_Self_0, field_90, 0x90);
struct Unk_efc920_Arg1_0 {
    u8 _0[0x48];
    u64 field_48;
};
PKMN_OFFSET_ASSERT(Unk_efc920_Arg1_0, field_48, 0x48);
struct Unk_efc920_Local40_18 {
    u8 _0[0x48];
    u64 field_48;
};
PKMN_OFFSET_ASSERT(Unk_efc920_Local40_18, field_48, 0x48);
struct Unk_efca30_Self_78_48 {
    virtual void vf0();
    virtual void vf1();
    virtual void vf2();
    virtual void vf3();
};
struct Unk_efca30_Self_a8_48 {
    virtual void vf0();
    virtual void vf1();
    virtual void vf2();
    virtual void vf3();
};
struct Unk_efca30_Self_a0_48 {
    virtual void vf0();
    virtual void vf1();
    virtual void vf2();
    virtual void vf3();
};
struct Unk_efca30_Self_98_48 {
    virtual void vf0();
    virtual void vf1();
    virtual void vf2();
    virtual void vf3();
};
struct Unk_efca30_Self_90_48 {
    virtual void vf0();
    virtual void vf1();
    virtual void vf2();
    virtual void vf3();
};
struct Unk_efca30_Self_88_48 {
    virtual void vf0();
    virtual void vf1();
    virtual void vf2();
    virtual void vf3();
};
struct Unk_efca30_Self_80_48 {
    virtual void vf0();
    virtual void vf1();
    virtual void vf2();
    virtual void vf3();
};
struct Unk_efca30_Self_78 {
    u8 _0[0x48];
    u64 field_48;
};
PKMN_OFFSET_ASSERT(Unk_efca30_Self_78, field_48, 0x48);
struct Unk_efca30_Self_a8 {
    u8 _0[0x48];
    u64 field_48;
};
PKMN_OFFSET_ASSERT(Unk_efca30_Self_a8, field_48, 0x48);
struct Unk_efca30_Self_a0 {
    u8 _0[0x48];
    u64 field_48;
};
PKMN_OFFSET_ASSERT(Unk_efca30_Self_a0, field_48, 0x48);
struct Unk_efca30_Self_98 {
    u8 _0[0x48];
    u64 field_48;
};
PKMN_OFFSET_ASSERT(Unk_efca30_Self_98, field_48, 0x48);
struct Unk_efca30_Self_90 {
    u8 _0[0x48];
    u64 field_48;
};
PKMN_OFFSET_ASSERT(Unk_efca30_Self_90, field_48, 0x48);
struct Unk_efca30_Self_88 {
    u8 _0[0x48];
    u64 field_48;
};
PKMN_OFFSET_ASSERT(Unk_efca30_Self_88, field_48, 0x48);
struct Unk_efca30_Self_80 {
    u8 _0[0x48];
    u64 field_48;
};
PKMN_OFFSET_ASSERT(Unk_efca30_Self_80, field_48, 0x48);
struct Unk_23f97b8_0 {
    virtual ~Unk_23f97b8_0();
    virtual void vf2();
    virtual void vf3();
    virtual void vf4();
    virtual void vf5();
    virtual void vf6();
    u8 _8[0x40];
};
struct Unk_23f97b8_48 {
    virtual void vf48_0();
    virtual void vf48_1();
    virtual void vf48_2();
    virtual void vf48_3();
    virtual void vf48_4();
    virtual void vf48_5();
};
struct Unk_23f97b8_50 {
    virtual void vf50_0();
    virtual void vf50_1();
    virtual void vf50_2();
};
struct Unk_23f97b8 : Unk_23f97b8_0, Unk_23f97b8_48, Unk_23f97b8_50 {
    ~Unk_23f97b8();
    Unk_23f97b8() {}
};
struct Unk_76f440;
struct Unk_eff2d0_Arg1 {
    virtual void vf0();
    virtual void vf1();
    virtual Unk_76f440* vf2(u64, u64);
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
struct Unk_76f440 {
    Unk_76f440(Unk_239a418_Allocator*);
    u8 _0[0x8];
    Unk_eff2d0_Arg1* field_8;
    Unk_76f440* field_10;
    u64 field_18;
    u64 field_20;
    u8 _28[0x20];
    u64 field_48;
};
PKMN_OFFSET_ASSERT(Unk_76f440, field_8, 0x8);
PKMN_OFFSET_ASSERT(Unk_76f440, field_10, 0x10);
PKMN_OFFSET_ASSERT(Unk_76f440, field_18, 0x18);
PKMN_OFFSET_ASSERT(Unk_76f440, field_20, 0x20);
PKMN_OFFSET_ASSERT(Unk_76f440, field_48, 0x48);
struct Unk_eff2d0_Self_28_48 {
    virtual void vf0();
    virtual void vf1();
    virtual void vf2();
    virtual Unk_76f440* vf3();
};
struct Unk_eff2d0_Self {
    u8 _0[0x28];
    Unk_76f440* field_28;
};
PKMN_OFFSET_ASSERT(Unk_eff2d0_Self, field_28, 0x28);
void Unk_ee4100(void*);
void Unk_617bc0(void*, const u64&);
void Unk_618ec0(void*, Unk_239bd80*, const u64&);
void Unk_ee8660(void*);
void Unk_6025d0(void*);
void Unk_ee9920(void*);
namespace nn {
namespace os {
Unk_17e9010_Result* GetTlsValue(nn::os::TlsSlot);
}
}  // namespace nn
void Unk_eea130(void*, u64, void*, void*, void*);
extern u32 Unk_2771620;
void Unk_eeaf10(void*, u64, void*, void*, void*, u32);
void Unk_60e2c0(void*, void*, void*, u32);
void Unk_609f30(void*);
Unk_eecbc0_Local30 Unk_eecc50(void*, void*, void*);
extern Unk_24ba560_Data_0* Unk_24ba560;
extern u8 Unk_1f26af0;
extern u8 Unk_1f26b10;
extern u8 Unk_1f26b00;
extern u8 Unk_1f26b20;
extern u8 Unk_1f26b30;
extern u8 Unk_1f26b50;
extern u8 Unk_1f26b40;
extern u8 Unk_1f26b60;
extern const u32 Unk_1b163c0[] __attribute__((visibility("hidden")));
bool Unk_13575e0_check(const Unk_13575e0*);
Unk_ea3d10_Result* Unk_ea3d10_getField70Ptr(Unk_ea3d10*);
extern Unk_24ba4e0_Data_0* Unk_24ba4e0;
extern void* Unk_24ba608;
void Unk_ef2b10(void*);
void Unk_14e1a30(u64, u32);
u64 Unk_e843d0(void*, void*);
void Unk_14e1a00(void*, u32);
void* Unk_e83f20(void*, void*);
void* Unk_ef0150(u8);
u8 Unk_eef9d0(const Unk_eef950_Set*);
void Unk_e80580(u64, u32, u32);
u8 Unk_eefa60(s32, u8);
void Unk_67d450(Unk_239a418*, u64*, Unk_239a418*);
void Unk_14ac370(Unk_14abe00_Parts*, u64, u32);
void Unk_ef3c90(void*);
u32 Unk_14eebd0_get(const Unk_14eebd0*);
u32 Unk_14eebe0_get(const Unk_14eebe0*);
u64 Unk_ef6570(void*, u32);
u64 Unk_1500c40(u64);
u8 Unk_eefa10(s32, u8);
void Unk_c33e80(void*);
extern u64 Unk_27e0de8;
namespace nn {
namespace diag {
namespace detail {
[[noreturn]] void AbortImpl(const char*, const char*, const char*, s32);
}
}  // namespace diag
}  // namespace nn
void Unk_efc820(void*, void*, u64, void*);
u32 Unk_762930_call(const Unk_762930*);
void Unk_12faeb0(void*, u32, void*);

// 0x7100ee4060
Unk_23f8090::Unk_23f8090() : Unk_2399d08(0) {
    field_f1 = false;
    field_70 = 0;
    field_100 = 0;
    field_108 = 0;
    field_f8 = 0;
}

// 0x7100ee40d0
void Unk_ee40d0(void* a0, void* a1) {
    static_cast<Unk_2399bf0*>(a0)->vf13(static_cast<const Unk_23c1b18_Arg13*>(a1));
    Unk_ee4100(a0);
}

// 0x7100ee42a0
void Unk_ee42a0(u64 a0, void* a1) {
    reinterpret_cast<Unk_2399bf0*>(a0 - 0x48)->vf13(static_cast<const Unk_23c1b18_Arg13*>(a1));
    Unk_ee4100(reinterpret_cast<void*>(a0 - 0x48));
}

// 0x7100ee5250
Unk_ee5250_Self_70* Unk_ee5250(void* a0, void* a1) {
    Unk_ee5250_Self* self = static_cast<Unk_ee5250_Self*>(a0);
    Unk_ee5250_Arg1* p1_ = static_cast<Unk_ee5250_Arg1*>(a1);
    Unk_ee5250_Self_0* p0 = p1_->field_0;
    self->field_0 = p0;
    if (p0 != nullptr) {
        reinterpret_cast<Unk_ee5250_Self_0_48*>(&p0->field_48)->vf2();
    }
    Unk_ee5250_Self_8* p1 = p1_->field_8;
    self->field_8 = p1;
    if (p1 != nullptr) {
        reinterpret_cast<Unk_ee5250_Self_8_48*>(&p1->field_48)->vf2();
    }
    Unk_ee5250_Self_10* p2 = p1_->field_10;
    self->field_10 = p2;
    if (p2 != nullptr) {
        reinterpret_cast<Unk_ee5250_Self_10_48*>(&p2->field_48)->vf2();
    }
    Unk_ee5250_Self_18* p3 = p1_->field_18;
    self->field_18 = p3;
    if (p3 != nullptr) {
        reinterpret_cast<Unk_ee5250_Self_18_48*>(&p3->field_48)->vf2();
    }
    Unk_ee5250_Self_20* p4 = p1_->field_20;
    self->field_20 = p4;
    if (p4 != nullptr) {
        reinterpret_cast<Unk_ee5250_Self_20_48*>(&p4->field_48)->vf2();
    }
    Unk_ee5250_Self_28* p5 = p1_->field_28;
    self->field_28 = p5;
    if (p5 != nullptr) {
        reinterpret_cast<Unk_ee5250_Self_28_48*>(&p5->field_48)->vf2();
    }
    Unk_ee5250_Self_30* p6 = p1_->field_30;
    self->field_30 = p6;
    if (p6 != nullptr) {
        reinterpret_cast<Unk_ee5250_Self_30_48*>(&p6->field_48)->vf2();
    }
    Unk_ee5250_Self_38* p7 = p1_->field_38;
    self->field_38 = p7;
    if (p7 != nullptr) {
        reinterpret_cast<Unk_ee5250_Self_38_48*>(&p7->field_48)->vf2();
    }
    Unk_ee5250_Self_40* p8 = p1_->field_40;
    self->field_40 = p8;
    if (p8 != nullptr) {
        reinterpret_cast<Unk_ee5250_Self_40_48*>(&p8->field_48)->vf2();
    }
    Unk_ee5250_Self_48* p9 = p1_->field_48;
    self->field_48 = p9;
    if (p9 != nullptr) {
        reinterpret_cast<Unk_ee5250_Self_48_48*>(&p9->field_48)->vf2();
    }
    Unk_ee5250_Self_50* p10 = p1_->field_50;
    self->field_50 = p10;
    if (p10 != nullptr) {
        reinterpret_cast<Unk_ee5250_Self_50_48*>(&p10->field_48)->vf2();
    }
    Unk_ee5250_Self_58* p11 = p1_->field_58;
    self->field_58 = p11;
    if (p11 != nullptr) {
        reinterpret_cast<Unk_ee5250_Self_58_48*>(&p11->field_48)->vf2();
    }
    Unk_ee5250_Self_60* p12 = p1_->field_60;
    self->field_60 = p12;
    if (p12 != nullptr) {
        reinterpret_cast<Unk_ee5250_Self_60_48*>(&p12->field_48)->vf2();
    }
    u16 v0 = p1_->field_68;
    self->field_6a = p1_->field_6a;
    self->field_68 = v0;
    Unk_ee5250_Self_70* p13 = p1_->field_70;
    self->field_70 = p13;
    Unk_ee5250_Self_70* p14;
    if (p13 != nullptr) {
        Unk_ee5250_Self_70* r0 = reinterpret_cast<Unk_ee5250_Self_70_48*>(&p13->field_48)->vf2();
        p14 = r0;
    } else {
        p14 = p13;
    }
    self->field_78 = p1_->field_78;
    return p14;
}

// 0x7100ee5bb0
Unk_ee5bb0_Self_10* Unk_ee5bb0(void* a0) {
    Unk_ee5bb0_Self* self = static_cast<Unk_ee5bb0_Self*>(a0);
    new (self) Unk_23f82b8;
    Unk_ee5bb0_Self_18* p0 = self->field_18;
    if (p0 != nullptr) {
        reinterpret_cast<Unk_ee5bb0_Self_18_48*>(&p0->field_48)->vf3();
        self->field_18 = nullptr;
    }
    Unk_ee5bb0_Self_10* p1 = self->field_10;
    if (p1 != nullptr) {
        u64 r0 = reinterpret_cast<Unk_ee5bb0_Self_10_48*>(&p1->field_48)->vf3();
        self->field_10 = nullptr;
        return reinterpret_cast<Unk_ee5bb0_Self_10*>(r0);
    }
    return p1;
}

// 0x7100ee5c10
void Unk_ee5c10(void* a0) {
    Unk_ee5c10_Self* self = static_cast<Unk_ee5c10_Self*>(a0);
    new (self) Unk_23f82b8;
    Unk_ee5c10_Self_18* p0 = self->field_18;
    if (p0 != nullptr) {
        reinterpret_cast<Unk_ee5c10_Self_18_48*>(&p0->field_48)->vf3();
        self->field_18 = nullptr;
    }
    Unk_ee5c10_Self_10* p1 = self->field_10;
    if (p1 != nullptr) {
        reinterpret_cast<Unk_ee5c10_Self_10_48*>(&p1->field_48)->vf3();
    }
    operator delete(self);
}

// 0x7100ee5c70
void Unk_ee5c70(void* a0, void* a1) {
    void** p1_ = static_cast<void**>(a1);
    void* p0 = *p1_;
    u64 l0;
    l0 = 0x10;
    Unk_617bc0(p0, *&l0);
    void* p1 = *p1_;
    l0 = 0x10;
    Unk_618ec0(p1, static_cast<Unk_239bd80*>(a0), *&l0);
}

// 0x7100ee5fd0
void Unk_ee5fd0(void* a0) {
    Unk_ee5fd0_Self* self = static_cast<Unk_ee5fd0_Self*>(a0);
    void* p0 = self->field_58;
    new (self) Unk_23f82d8;
    self->field_58 = nullptr;
    if (p0 != nullptr) {
        Unk_ee8660(p0);
        self->field_60->vf3(p0, self->field_68, self->field_70);
        void* p1 = self->field_58;
        self->field_58 = nullptr;
        if (p1 == nullptr) {
            return;
        }
        Unk_ee8660(p1);
        self->field_60->vf3(p1, self->field_68, self->field_70);
        return;
    }
    self->field_58 = nullptr;
}

// 0x7100ee6070
void Unk_ee6070(void* a0) {
    Unk_ee6070_S0* self = reinterpret_cast<Unk_ee6070_S0*>(static_cast<u8*>(a0) - 0x48);
    void* p0 = self->field_58;
    new (self) Unk_23f82d8;
    self->field_58 = nullptr;
    if (p0 != nullptr) {
        Unk_ee8660(p0);
        self->field_60->vf3(p0, self->field_68, self->field_70);
        void* p1 = self->field_58;
        self->field_58 = nullptr;
        if (p1 == nullptr) {
            return;
        }
        Unk_ee8660(p1);
        self->field_60->vf3(p1, self->field_68, self->field_70);
        return;
    }
    self->field_58 = nullptr;
}

// 0x7100ee6110
void Unk_ee6110(void* a0) {
    Unk_ee6110_Self* self = static_cast<Unk_ee6110_Self*>(a0);
    void* p0 = self->field_58;
    new (self) Unk_23f82d8;
    self->field_58 = nullptr;
    if (p0 != nullptr) {
        Unk_ee8660(p0);
        self->field_60->vf3(p0, self->field_68, self->field_70);
        void* p1 = self->field_58;
        self->field_58 = nullptr;
        if (p1 == nullptr) {
            return;
        }
        Unk_ee8660(p1);
        self->field_60->vf3(p1, self->field_68, self->field_70);
        return;
    }
    self->field_58 = nullptr;
}

// 0x7100ee61b0
void Unk_ee61b0(void* a0) {
    Unk_ee61b0_S0* self = reinterpret_cast<Unk_ee61b0_S0*>(static_cast<u8*>(a0) - 0x48);
    void* p0 = self->field_58;
    new (self) Unk_23f82d8;
    self->field_58 = nullptr;
    if (p0 != nullptr) {
        Unk_ee8660(p0);
        self->field_60->vf3(p0, self->field_68, self->field_70);
        void* p1 = self->field_58;
        self->field_58 = nullptr;
        if (p1 == nullptr) {
            return;
        }
        Unk_ee8660(p1);
        self->field_60->vf3(p1, self->field_68, self->field_70);
        return;
    }
    self->field_58 = nullptr;
}

// 0x7100ee8a40
void Unk_ee8a40(void* a0) {
    Unk_ee8660(a0);
    operator delete(a0);
}

// 0x7100ee9100
void Unk_ee9100(void* a0) {
    Unk_ee9100_Self* self = static_cast<Unk_ee9100_Self*>(a0);
    Unk_6025d0(self);
    self->field_148->field_20->vf14(0, 0);
}

// 0x7100ee9a30
void Unk_ee9a30(void* a0) {
    Unk_ee9920(a0);
    operator delete(a0);
}

// 0x7100ee9d50
Unk_ee9d50_Return Unk_ee9d50(void* a0, void* a1, void* a2, void* a3, void* a4) {
    Unk_ee9d50_Self* self = static_cast<Unk_ee9d50_Self*>(a0);
    u64* p1_ = static_cast<u64*>(a1);
    void** p2_ = static_cast<void**>(a2);
    Unk_ee9d50_Arg3_0** p3_ = static_cast<Unk_ee9d50_Arg3_0**>(a3);
    Unk_ee9d50_Arg4_0** p4_ = static_cast<Unk_ee9d50_Arg4_0**>(a4);
    Unk_ee9d50_Return result;
    void* r0 = self->vf2(0x18, 8);
    Unk_17e9010_Result* r1 = nn::os::GetTlsValue(nn::os::TlsSlot{Unk_2771620});
    u64 v0 = r1->field_80;
    if (v0 >= 0x10) {
        abort();
    }
    reinterpret_cast<u64*>(r1)[v0] = reinterpret_cast<u64>(self);
    ++r1->field_80;
    u64 v1 = *p1_;
    void* p0 = *p2_;
    Unk_ee9d50_Arg3_0* p1 = *p3_;
    Unk_ee9d50_Arg3_0* l0;
    l0 = p1;
    if (p1 != nullptr) {
        reinterpret_cast<Unk_ee9d50_Arg3_0_48*>(&p1->field_48)->vf2();
    }
    Unk_ee9d50_Arg4_0* p2 = *p4_;
    Unk_ee9d50_Arg4_0* l1;
    l1 = p2;
    if (p2 != nullptr) {
        reinterpret_cast<Unk_ee9d50_Arg4_0_48*>(&p2->field_48)->vf2();
    }
    Unk_eea130(r0, v1, p0, &l0, &l1);
    Unk_ee9d50_Arg4_0* p3 = l1;
    if (p3 != nullptr) {
        reinterpret_cast<Unk_ee9d50_Arg4_0_48*>(&p3->field_48)->vf3();
        l1 = nullptr;
    }
    Unk_ee9d50_Arg3_0* p4 = l0;
    if (p4 != nullptr) {
        reinterpret_cast<Unk_ee9d50_Arg3_0_48*>(&p4->field_48)->vf3();
        l0 = nullptr;
    }
    result.field_0 = r0;
    result.field_8 = self;
    result.field_10 = 0x18;
    result.field_18 = 8;
    --r1->field_80;
    return result;
}

// 0x7100eea6b0
Unk_eea6b0_Return Unk_eea6b0(void* a0, void* a1, void* a2, void* a3, void* a4, void* a5) {
    Unk_eea6b0_Self* self = static_cast<Unk_eea6b0_Self*>(a0);
    u64* p1_ = static_cast<u64*>(a1);
    void** p2_ = static_cast<void**>(a2);
    Unk_eea6b0_Arg3_0** p3_ = static_cast<Unk_eea6b0_Arg3_0**>(a3);
    Unk_eea6b0_Arg4_0** p4_ = static_cast<Unk_eea6b0_Arg4_0**>(a4);
    u8* p5_ = static_cast<u8*>(a5);
    Unk_eea6b0_Return result;
    void* r0 = self->vf2(0x20, 8);
    Unk_17e9010_Result* r1 = nn::os::GetTlsValue(nn::os::TlsSlot{Unk_2771620});
    u64 v0 = r1->field_80;
    if (v0 >= 0x10) {
        abort();
    }
    reinterpret_cast<u64*>(r1)[v0] = reinterpret_cast<u64>(self);
    ++r1->field_80;
    u64 v1 = *p1_;
    void* p0 = *p2_;
    Unk_eea6b0_Arg3_0* p1 = *p3_;
    Unk_eea6b0_Arg3_0* l0;
    l0 = p1;
    if (p1 != nullptr) {
        reinterpret_cast<Unk_eea6b0_Arg3_0_48*>(&p1->field_48)->vf2();
    }
    Unk_eea6b0_Arg4_0* p2 = *p4_;
    Unk_eea6b0_Arg4_0* l1;
    l1 = p2;
    if (p2 != nullptr) {
        reinterpret_cast<Unk_eea6b0_Arg4_0_48*>(&p2->field_48)->vf2();
    }
    Unk_eeaf10(r0, v1, p0, &l0, &l1, *p5_);
    Unk_eea6b0_Arg4_0* p3 = l1;
    if (p3 != nullptr) {
        reinterpret_cast<Unk_eea6b0_Arg4_0_48*>(&p3->field_48)->vf3();
        l1 = nullptr;
    }
    Unk_eea6b0_Arg3_0* p4 = l0;
    if (p4 != nullptr) {
        reinterpret_cast<Unk_eea6b0_Arg3_0_48*>(&p4->field_48)->vf3();
        l0 = nullptr;
    }
    result.field_0 = r0;
    result.field_8 = self;
    result.field_10 = 0x20;
    result.field_18 = 8;
    --r1->field_80;
    return result;
}

// 0x7100eeb530
Unk_eeb530_Local30_18* Unk_eeb530(void* a0, void* a1) {
    Unk_eeb530_Self* self = static_cast<Unk_eeb530_Self*>(a0);
    void* p0 = self->field_268;
    Unk_eeb530_Local30 l0;
    l0.field_0 = 0x5751139dfc7f9bae;
    l0.field_8 = reinterpret_cast<u64>("u_ColorBuffer0");
    l0.field_10 = 0xe;
    l0.field_18 = nullptr;
    Unk_60e2c0(p0, &l0, a1, 4);
    Unk_eeb530_Local30_18* p1 = l0.field_18;
    if (p1 != nullptr) {
        u64 r0 = reinterpret_cast<Unk_eeb530_Local30_18_48*>(&p1->field_48)->vf3();
        l0.field_18 = nullptr;
        return reinterpret_cast<Unk_eeb530_Local30_18*>(r0);
    }
    return p1;
}

// 0x7100eebd80
void Unk_eebd80(void* a0) {
    Unk_eebd80_Self* self = static_cast<Unk_eebd80_Self*>(a0);
    new (self) Unk_23f8680;
    Unk_eebd80_Self_268* p0 = self->field_268;
    if (p0 != nullptr) {
        reinterpret_cast<Unk_eebd80_Self_268_48*>(&p0->field_48)->vf3();
        self->field_268 = nullptr;
    }
    Unk_609f30(self);
}

// 0x7100eebde0
void Unk_eebde0(void* a0) {
    Unk_eebde0_Self* self = static_cast<Unk_eebde0_Self*>(a0);
    new (self) Unk_23f8680;
    Unk_eebde0_Self_268* p0 = self->field_268;
    if (p0 != nullptr) {
        reinterpret_cast<Unk_eebde0_Self_268_48*>(&p0->field_48)->vf3();
        self->field_268 = nullptr;
    }
    Unk_609f30(self);
}

// 0x7100eecbc0
Unk_eecbc0_Local30_0* Unk_eecbc0(void* a0, u32 a1) {
    Unk_eecbc0_Self* self = static_cast<Unk_eecbc0_Self*>(a0);
    u32 l0;
    l0 = a1;
    u64 l1;
    l1 = Unk_24ba560->field_68;
    Unk_eecbc0_Self_68* p0 = self->field_68;
    if (p0 != nullptr) {
        reinterpret_cast<Unk_eecbc0_Self_68_48*>(&p0->field_48)->vf2();
    }
    Unk_eecbc0_Local30 l2 = Unk_eecc50(p0, &l1, &l0);
    Unk_eecbc0_Local30_0* p1 = l2.field_0;
    Unk_eecbc0_Local30_0* p2;
    if (p1 != nullptr) {
        Unk_eecbc0_Local30_0* r0 = reinterpret_cast<Unk_eecbc0_Local30_0_48*>(&p1->field_48)->vf3();
        l2.field_0 = nullptr;
        p2 = r0;
    } else {
        p2 = p1;
    }
    if (p0 == nullptr) {
        return p2;
    }
    return reinterpret_cast<Unk_eecbc0_Local30_0*>(
        reinterpret_cast<Unk_eecbc0_Self_68_48*>(&p0->field_48)->vf3());
}

// 0x7100eed470
Unk_23f8880::Unk_23f8880(void* a0, u32 a1) : Unk_23f41d0(static_cast<Unk_239a418_Allocator*>(a0)) {
    new (reinterpret_cast<Unk_23f89c8*>(field_550)) Unk_23f89c8();
    field_700 = a1;
}

// 0x7100ef0430
u64 Unk_ef0430(u32 a0, u8 a1) {
    return a1 == 0   ? (a0 == 0 ? reinterpret_cast<u64>(&Unk_1f26af0)
                                : reinterpret_cast<u64>(&Unk_1f26b10))
           : a0 == 0 ? reinterpret_cast<u64>(&Unk_1f26b00)
                     : reinterpret_cast<u64>(&Unk_1f26b20);
}

// 0x7100ef0470
u64 Unk_ef0470(u32 a0, u8 a1) {
    return a1 == 0   ? (a0 == 0 ? reinterpret_cast<u64>(&Unk_1f26b30)
                                : reinterpret_cast<u64>(&Unk_1f26b50))
           : a0 == 0 ? reinterpret_cast<u64>(&Unk_1f26b40)
                     : reinterpret_cast<u64>(&Unk_1f26b60);
}

// 0x7100ef04b0
u32 Unk_ef04b0(u32 a0) {
    if (a0 <= 7) {
        return Unk_1b163c0[static_cast<s32>(a0)];
    }
    return 0x10;
}

// 0x7100ef20e0
bool Unk_ef20e0(void* a0) {
    Unk_ef20e0_Self* self = static_cast<Unk_ef20e0_Self*>(a0);
    Unk_24ba4e0_Data_0* p0 = Unk_24ba4e0;
    Unk_24ba4e0_Data_0_1f0* p1 = p0->field_1f0;
    if (p1 != nullptr) {
        reinterpret_cast<Unk_24ba4e0_Data_0_1f0_48*>(&p1->field_48)->vf2();
        bool r0 = Unk_13575e0_check(reinterpret_cast<const Unk_13575e0*>(p1));
        reinterpret_cast<Unk_24ba4e0_Data_0_1f0_48*>(&p1->field_48)->vf3();
        if (r0) {
            return true;
        }
    } else {
        bool r1 = Unk_13575e0_check(nullptr);
        if (r1) {
            return true;
        }
    }
    void* p2 = Unk_24ba608;
    Unk_ea3d10_Result* r2 = Unk_ea3d10_getField70Ptr(static_cast<Unk_ea3d10*>(p2));
    u32 v0 = self->field_710;
    r2->field_e0 = v0;
    return true;
}

// 0x7100ef2850
void Unk_ef2850(void* a0) {
    new (a0) Unk_23f8f98;
    Unk_ef2850_Self_270* p0 = static_cast<Unk_23f4318*>(a0)->field_270;
    if (p0 != nullptr) {
        reinterpret_cast<Unk_ef2850_Self_270_48*>(&p0->field_48)->vf3();
        static_cast<Unk_23f4318*>(a0)->field_270 = nullptr;
    }
    Unk_ef2850_Self_268* p1 = static_cast<Unk_23f4318*>(a0)->field_268;
    if (p1 != nullptr) {
        reinterpret_cast<Unk_ef2850_Self_268_48*>(&p1->field_48)->vf3();
        static_cast<Unk_23f4318*>(a0)->field_268 = nullptr;
    }
    Unk_ef2850_Self_260* p2 = static_cast<Unk_23f4318*>(a0)->field_260;
    if (p2 != nullptr) {
        reinterpret_cast<Unk_ef2850_Self_260_48*>(&p2->field_48)->vf3();
        static_cast<Unk_23f4318*>(a0)->field_260 = nullptr;
    }
    Unk_ef2850_Self_200* p3 = static_cast<Unk_23f4318*>(a0)->field_200;
    if (p3 != nullptr) {
        reinterpret_cast<Unk_ef2850_Self_200_48*>(&p3->field_48)->vf3();
        static_cast<Unk_23f4318*>(a0)->field_200 = nullptr;
    }
    Unk_ef2850_Self_1f8* p4 = static_cast<Unk_23f4318*>(a0)->field_1f8;
    if (p4 != nullptr) {
        reinterpret_cast<Unk_ef2850_Self_1f8_48*>(&p4->field_48)->vf3();
        static_cast<Unk_23f4318*>(a0)->field_1f8 = nullptr;
    }
    Unk_ef2b10(static_cast<Unk_23f4318*>(a0)->field_68);
    static_cast<Unk_23f4318*>(a0)->~Unk_23f4318();
}

// 0x7100ef38a0
void Unk_ef38a0(void* a0, u32 a1) {
    Unk_ef38a0_Self* self = static_cast<Unk_ef38a0_Self*>(a0);
    u64 l0;
    if (a1 & 1 && self->field_5f0->field_e8 != 0) {
        if (self->field_690 == 0 || self->field_5dc != 1) {
            l0 = 0xde84e9d037549cec;
            Unk_14e1a30(Unk_e843d0(self->field_100, &l0), 1);
            return;
        }
    }
    l0 = 0xde84e9d037549cec;
    Unk_14e1a30(Unk_e843d0(self->field_100, &l0), 0);
}

// 0x7100ef39c0
void Unk_ef39c0(void* a0) {
    Unk_ef39c0_Self* self = static_cast<Unk_ef39c0_Self*>(a0);
    void* p0 = self->field_5e8;
    bool v1;
    if (self->field_690 != 0) {
        u32 v0 = self->field_5dc;
        v1 = v0 != 1;
    } else {
        v1 = true;
    }
    Unk_14e1a00(p0, v1);
    void* r0 = Unk_e83f20(self->field_100, Unk_ef0150(0));
    bool v3;
    if (self->field_690 != 0) {
        u32 v2 = self->field_5dc;
        v3 = v2 != 1;
    } else {
        v3 = true;
    }
    Unk_14e1a00(r0, v3);
    void* r1 = Unk_e83f20(self->field_100, Unk_ef0150(1));
    bool v5;
    if (self->field_690 != 0) {
        u32 v4 = self->field_5dc;
        v5 = v4 != 1;
    } else {
        v5 = true;
    }
    Unk_14e1a00(r1, v5);
    void* r2 = Unk_e83f20(self->field_100, Unk_ef0150(2));
    bool v7;
    if (self->field_690 != 0) {
        u32 v6 = self->field_5dc;
        v7 = v6 != 1;
    } else {
        v7 = true;
    }
    Unk_14e1a00(r2, v7);
    void* r3 = Unk_e83f20(self->field_100, Unk_ef0150(3));
    bool v9;
    if (self->field_690 != 0) {
        u32 v8 = self->field_5dc;
        v9 = v8 != 1;
    } else {
        v9 = true;
    }
    Unk_14e1a00(r3, v9);
    void* r4 = Unk_e83f20(self->field_100, Unk_ef0150(4));
    bool v11;
    if (self->field_690 != 0) {
        u32 v10 = self->field_5dc;
        v11 = v10 != 1;
    } else {
        v11 = true;
    }
    Unk_14e1a00(r4, v11);
    void* r5 = Unk_e83f20(self->field_100, Unk_ef0150(5));
    bool v13;
    if (self->field_690 != 0) {
        u32 v12 = self->field_5dc;
        v13 = v12 != 1;
    } else {
        v13 = true;
    }
    Unk_14e1a00(r5, v13);
    void* r6 = Unk_e83f20(self->field_100, Unk_ef0150(6));
    bool v15;
    if (self->field_690 != 0) {
        u32 v14 = self->field_5dc;
        v15 = v14 != 1;
    } else {
        v15 = true;
    }
    Unk_14e1a00(r6, v15);
    void* r7 = Unk_e83f20(self->field_100, Unk_ef0150(7));
    bool v17;
    if (self->field_690 != 0) {
        u32 v16 = self->field_5dc;
        v17 = v16 != 1;
    } else {
        v17 = true;
    }
    Unk_14e1a00(r7, v17);
    void* r8 = Unk_e83f20(self->field_100, Unk_ef0150(8));
    bool v19;
    if (self->field_690 != 0) {
        u32 v18 = self->field_5dc;
        v19 = v18 != 1;
    } else {
        v19 = true;
    }
    Unk_14e1a00(r8, v19);
    void* r9 = Unk_e83f20(self->field_100, Unk_ef0150(9));
    bool v21;
    if (self->field_690 != 0) {
        u32 v20 = self->field_5dc;
        v21 = v20 != 1;
    } else {
        v21 = true;
    }
    Unk_14e1a00(r9, v21);
    void* r10 = Unk_e83f20(self->field_100, Unk_ef0150(0xa));
    bool v23;
    if (self->field_690 != 0) {
        u32 v22 = self->field_5dc;
        v23 = v22 != 1;
    } else {
        v23 = true;
    }
    Unk_14e1a00(r10, v23);
    void* r11 = Unk_e83f20(self->field_100, Unk_ef0150(0xb));
    if (self->field_690 != 0) {
        Unk_14e1a00(r11, self->field_5dc != 1);
        return;
    }
    Unk_14e1a00(r11, 1);
}

// 0x7100ef40c0
void Unk_ef40c0(void* a0, u32 a1) {
    Unk_ef40c0_Self* self = static_cast<Unk_ef40c0_Self*>(a0);
    u32 v0 = Unk_eef9d0(static_cast<const Unk_eef950_Set*>(self->field_5d0->field_60)) != 1 & a1;
    Unk_14e1a00(self->field_5f8, v0);
    Unk_14e1a00(self->field_600, v0);
    Unk_e80580(self->field_688, a1 & 1, 1);
}

// 0x7100ef42c0
u64 Unk_ef42c0(void* a0, u32 a1) {
    Unk_ef42c0_Self* self = static_cast<Unk_ef42c0_Self*>(a0);
    return reinterpret_cast<u64*>(reinterpret_cast<u8*>(self) +
                                  0x660)[Unk_eefa60(a1, self->field_5d0->field_1f8->field_58)];
}

// 0x7100ef4300
u64 Unk_ef4300(void* a0, u32 a1) {
    Unk_ef4300_Self* self = static_cast<Unk_ef4300_Self*>(a0);
    return reinterpret_cast<u64*>(reinterpret_cast<u8*>(self) +
                                  0x638)[Unk_eefa60(a1, self->field_5d0->field_1f8->field_58)];
}

// 0x7100ef4730
void Unk_ef4730(void* a0, void* a1, void* a2, void* a3) {
    Unk_ef4730_Self* self = static_cast<Unk_ef4730_Self*>(a0);
    u64* p1_ = static_cast<u64*>(a1);
    Unk_ef4730_Self_2b0* p0 = self->field_2b0;
    if (p0 != nullptr) {
        reinterpret_cast<Unk_ef4730_Self_2b0_48*>(&p0->field_48)->vf2();
    }
    Unk_ef4730_Self_2b0_2e8* p1 = p0->field_2e8;
    if (p1 != nullptr) {
        reinterpret_cast<Unk_ef4730_Self_2b0_2e8_48*>(&p1->field_48)->vf2();
        Unk_67d450(static_cast<Unk_239a418*>(a3), static_cast<u64*>(a2),
                   reinterpret_cast<Unk_239a418*>(p1));
        reinterpret_cast<Unk_ef4730_Self_2b0_2e8_48*>(&p1->field_48)->vf3();
    } else {
        Unk_67d450(static_cast<Unk_239a418*>(a3), static_cast<u64*>(a2), nullptr);
    }
    reinterpret_cast<Unk_ef4730_Self_2b0_48*>(&p0->field_48)->vf3();
    Unk_ef4730_Self_2b0* p2 = self->field_2b0;
    u64 l0;
    if (p2 != nullptr) {
        reinterpret_cast<Unk_ef4730_Self_2b0_48*>(&p2->field_48)->vf2();
        l0 = *p1_;
        Unk_14ac370(reinterpret_cast<Unk_14abe00_Parts*>(p2), reinterpret_cast<u64>(&l0), 0xa);
        reinterpret_cast<Unk_ef4730_Self_2b0_48*>(&p2->field_48)->vf3();
        return;
    }
    l0 = *p1_;
    Unk_14ac370(nullptr, reinterpret_cast<u64>(&l0), 0xa);
}

// 0x7100ef6060
void Unk_ef6060(void* a0) {
    Unk_ef6060_Self* self = static_cast<Unk_ef6060_Self*>(a0);
    Unk_ef3c90(self);
    Unk_ef6060_Self_5d0* p0 = self->field_5d0;
    Unk_ef6060_Self_5d0_1f8* p1 = p0->field_1f8;
    u32 v0 = self->field_5dc;
    u8 v1 = p1->field_58;
    u8 r0 = Unk_eefa60(v0, v1);
    void* p2 = self->field_5e8;
    u32 r1 = Unk_14eebd0_get(static_cast<const Unk_14eebd0*>(p2));
    Unk_ef6060_S0* p3 =
        reinterpret_cast<Unk_ef6060_S0*>(reinterpret_cast<u8*>(self) + (static_cast<u64>(r0) << 2));
    p3->field_610 = r1;
    void* p4 = self->field_5e8;
    u32 r2 = Unk_14eebe0_get(static_cast<const Unk_14eebe0*>(p4));
    p3->field_624 = r2;
}

// 0x7100ef67a0
void Unk_ef67a0(void* a0) {
    new (a0) Unk_23f9048;
    Unk_ef67a0_Self_5f0* p0 = static_cast<Unk_23f4660*>(a0)->field_5f0;
    if (p0 != nullptr) {
        reinterpret_cast<Unk_ef67a0_Self_5f0_48*>(&p0->field_48)->vf3();
        static_cast<Unk_23f4660*>(a0)->field_5f0 = nullptr;
    }
    static_cast<Unk_23f4660*>(a0)->~Unk_23f4660();
}

// 0x7100ef7120
u8 Unk_ef7120(void* a0, u32 a1) {
    Unk_ef7120_Self* self = static_cast<Unk_ef7120_Self*>(a0);
    return static_cast<Unk_ef7120_S0*>(reinterpret_cast<void*>(self->field_e0))[a1].field_8;
}

// 0x7100ef77f0
u64 Unk_ef77f0(void* a0) {
    Unk_ef77f0_Self_0** self = static_cast<Unk_ef77f0_Self_0**>(a0);
    Unk_ef77f0_Self_0* p0 = *self;
    if (Unk_eefa60(p0->field_5dc, p0->field_5d0->field_1f8->field_58) != 0) {
        return Unk_ef6570(p0, 0);
    }
    u64 v0 = p0->field_4c0;
    if (v0 != 0) {
        return Unk_1500c40(v0);
    }
    return v0;
}

// 0x7100ef7880
u64 Unk_ef7880(void* a0) {
    Unk_ef7880_Self_0** self = static_cast<Unk_ef7880_Self_0**>(a0);
    Unk_ef7880_Self_0* p0 = *self;
    if (Unk_eefa60(p0->field_5dc, p0->field_5d0->field_1f8->field_58) != 0) {
        u64 v0 = p0->field_4c0;
        if (v0 != 0) {
            return Unk_1500c40(v0);
        }
        return v0;
    }
    return Unk_ef6570(p0, 0);
}

// 0x7100ef7910
u64 Unk_ef7910(void* a0) {
    Unk_ef7910_Self_0** self = static_cast<Unk_ef7910_Self_0**>(a0);
    Unk_ef7910_Self_0* p0 = *self;
    u8 r0 = Unk_eefa60(p0->field_5dc, p0->field_5d0->field_1f8->field_58);
    Unk_ef7910_Self_0_5d0* p1 = p0->field_5d0;
    if (Unk_eefa10(*p1->field_60, p1->field_1f8->field_58) - 1 == r0) {
        u64 v0 = p0->field_4c0;
        if (v0 != 0) {
            return Unk_1500c40(v0);
        }
        return v0;
    }
    return Unk_ef6570(p0, 1);
}

// 0x7100ef79d0
u64 Unk_ef79d0(void* a0) {
    Unk_ef79d0_Self_0** self = static_cast<Unk_ef79d0_Self_0**>(a0);
    Unk_ef79d0_Self_0* p0 = *self;
    u8 r0 = Unk_eefa60(p0->field_5dc, p0->field_5d0->field_1f8->field_58);
    Unk_ef79d0_Self_0_5d0* p1 = p0->field_5d0;
    if (Unk_eefa10(*p1->field_60, p1->field_1f8->field_58) - 1 == r0) {
        return Unk_ef6570(p0, 1);
    }
    u64 v0 = p0->field_4c0;
    if (v0 != 0) {
        return Unk_1500c40(v0);
    }
    return v0;
}

// 0x7100ef8700
u64 Unk_ef8700(void* a0, u32 a1, u32 a2) {
    return static_cast<u64*>(
        reinterpret_cast<Unk_ef8700_S0*>(
            static_cast<u8*>(a0) + static_cast<s64>(static_cast<s32>(a1)) * static_cast<s64>(0x30))
            ->field_10)[a2];
}

// 0x7100ef8720
u64 Unk_ef8720(void* a0, u32 a1) {
    Unk_ef8720_S0* p0 = reinterpret_cast<Unk_ef8720_S0*>(
        static_cast<u8*>(a0) + static_cast<s64>(static_cast<s32>(a1)) * static_cast<s64>(0x30));
    return p0->field_18 - p0->field_10 >> 3;
}

// 0x7100ef89a0
void Unk_ef89a0(void* a0, void* a1, void* a2) {
    u64* self = static_cast<u64*>(a0);
    Unk_ef89a0_Arg1* p1_ = static_cast<Unk_ef89a0_Arg1*>(a1);
    Unk_ef89a0_Arg2* p2_ = static_cast<Unk_ef89a0_Arg2*>(a2);
    u64 v0 = *self;
    Unk_17e9010_Result* r0 = nn::os::GetTlsValue(nn::os::TlsSlot{Unk_2771620});
    u64 v1 = r0->field_80;
    if (v1 >= 0x10) {
        abort();
    }
    reinterpret_cast<u64*>(r0)[v1] = v0;
    ++r0->field_80;
    void* p0 = p2_->field_0;
    p2_->field_0 = nullptr;
    p1_->field_0 = p0;
    p1_->field_8 = p2_->field_8;
    u64 v2 = p2_->field_10;
    p1_->field_20 = 0;
    p1_->field_10 = v2;
    p1_->field_18 = 0;
    Unk_ef89a0_Arg1_28* p1 = p2_->field_28;
    p2_->field_8 = 0;
    p1_->field_28 = p1;
    p1_->field_30 = p2_->field_30;
    p1_->field_38 = 0;
    p1_->field_40 = 0;
    u64 v3 = p2_->field_48;
    p1_->field_48 = v3;
    p1_->field_50 = p2_->field_50;
    if (v3 != 0) {
        u64 v4 = p1_->field_8;
        u64 v5 = p1->field_8;
        u64 v6;
        if ((v4 - 1 & v4) != 0) {
            if (v5 >= v4) {
                v6 = v5 - v5 / v4 * v4;
            } else {
                v6 = v5;
            }
        } else {
            v6 = v4 - 1 & v5;
        }
        static_cast<u64*>(p1_->field_0)[v6] = reinterpret_cast<u64>(&p1_->field_28);
        p2_->field_28 = nullptr;
        p2_->field_48 = 0;
    }
    --r0->field_80;
}

// 0x7100efb1b0
void Unk_efb1b0(void* a0) {
    Unk_efb1b0_Self* self = static_cast<Unk_efb1b0_Self*>(a0);
    if (*self->field_160->field_60 != 0) {
        Unk_c33e80(self);
        return;
    }
    self->field_11c = 0x1f;
    Unk_c33e80(self);
}

// 0x7100efc3b0
void Unk_efc3b0(void* a0) {
    Unk_efc3b0_Self* self = static_cast<Unk_efc3b0_Self*>(a0);
    new (self) Unk_23f9748;
    new (reinterpret_cast<u8*>(self) + 0x28) Unk_23f9788;
    Unk_27e0de8 = 0;
    if (self->field_40 != 0) {
        self->field_30->vf23();
    }
    if (self->field_60 != 0) {
        self->field_50->vf23();
    }
    reinterpret_cast<Unk_236d228*>(self->field_28)->~Unk_236d228();
    new (self) Unk_23daca0;
}

// 0x7100efc5e0
void Unk_efc5e0(void* a0, u64 a1) {
    Unk_efc5e0_Self* self = static_cast<Unk_efc5e0_Self*>(a0);
    if (a1 == 0 || self->field_78 != 0) {
        nn::diag::detail::AbortImpl("", "", "", 0);
    }
    u32 l0;
    l0 = 0;
    Unk_efc820(self->field_70, &l0, a1, self->field_8);
}

// 0x7100efc920
void Unk_efc920(void* a0, void* a1) {
    Unk_efc920_Self_0** self = static_cast<Unk_efc920_Self_0**>(a0);
    Unk_efc920_Arg1_0** p1_ = static_cast<Unk_efc920_Arg1_0**>(a1);
    Unk_efc920_Arg1_0* p0 = *p1_;
    *p1_ = nullptr;
    Unk_efc920_Arg1_0* p1 = *(*self)->field_90;
    if (p0 != p1) {
        Unk_efc920_Local40 l0;
        l0.field_0 = 0xeb36a2c5d63a7e96;
        l0.field_8 = reinterpret_cast<u64>("HATCH_OTHER_EGG");
        l0.field_10 = 0xf;
        l0.field_18 = nullptr;
        u32 r0 = Unk_762930_call(reinterpret_cast<const Unk_762930*>(p1));
        Unk_efc920_Arg1_0* l1;
        l1 = p0;
        if (p0 != nullptr) {
            reinterpret_cast<Unk_efc920_Arg1_0_48*>(&p0->field_48)->vf2();
        }
        Unk_12faeb0(&l0, r0, &l1);
        Unk_efc920_Arg1_0* p2 = l1;
        if (p2 != nullptr) {
            reinterpret_cast<Unk_efc920_Arg1_0_48*>(&p2->field_48)->vf3();
            l1 = nullptr;
        }
        Unk_efc920_Local40_18* p3 = l0.field_18;
        if (p3 != nullptr) {
            reinterpret_cast<Unk_efc920_Local40_18_48*>(&p3->field_48)->vf3();
            l0.field_18 = nullptr;
        }
    }
    if (p0 == nullptr) {
        return;
    }
    reinterpret_cast<Unk_efc920_Arg1_0_48*>(&p0->field_48)->vf3();
}

// 0x7100efca30
void Unk_efca30(void* a0) {
    new (a0) Unk_23f97b8;
    Unk_efca30_Self_78* p0 = static_cast<Unk_23f4318*>(a0)->field_78;
    static_cast<Unk_23f4318*>(a0)->field_78 = nullptr;
    if (p0 != nullptr) {
        reinterpret_cast<Unk_efca30_Self_78_48*>(&p0->field_48)->vf3();
    }
    Unk_efca30_Self_a8* p1 = static_cast<Unk_23f4318*>(a0)->field_a8;
    if (p1 != nullptr) {
        reinterpret_cast<Unk_efca30_Self_a8_48*>(&p1->field_48)->vf3();
        static_cast<Unk_23f4318*>(a0)->field_a8 = nullptr;
    }
    Unk_efca30_Self_a0* p2 = static_cast<Unk_23f4318*>(a0)->field_a0;
    if (p2 != nullptr) {
        reinterpret_cast<Unk_efca30_Self_a0_48*>(&p2->field_48)->vf3();
        static_cast<Unk_23f4318*>(a0)->field_a0 = nullptr;
    }
    Unk_efca30_Self_98* p3 = static_cast<Unk_23f4318*>(a0)->field_98;
    if (p3 != nullptr) {
        reinterpret_cast<Unk_efca30_Self_98_48*>(&p3->field_48)->vf3();
        static_cast<Unk_23f4318*>(a0)->field_98 = nullptr;
    }
    Unk_efca30_Self_90* p4 = static_cast<Unk_23f4318*>(a0)->field_90;
    if (p4 != nullptr) {
        reinterpret_cast<Unk_efca30_Self_90_48*>(&p4->field_48)->vf3();
        static_cast<Unk_23f4318*>(a0)->field_90 = nullptr;
    }
    Unk_efca30_Self_88* p5 = static_cast<Unk_23f4318*>(a0)->field_88;
    if (p5 != nullptr) {
        reinterpret_cast<Unk_efca30_Self_88_48*>(&p5->field_48)->vf3();
        static_cast<Unk_23f4318*>(a0)->field_88 = nullptr;
    }
    Unk_efca30_Self_80* p6 = static_cast<Unk_23f4318*>(a0)->field_80;
    if (p6 != nullptr) {
        reinterpret_cast<Unk_efca30_Self_80_48*>(&p6->field_48)->vf3();
        static_cast<Unk_23f4318*>(a0)->field_80 = nullptr;
    }
    Unk_efca30_Self_78* p7 = static_cast<Unk_23f4318*>(a0)->field_78;
    if (p7 != nullptr) {
        reinterpret_cast<Unk_efca30_Self_78_48*>(&p7->field_48)->vf3();
        static_cast<Unk_23f4318*>(a0)->field_78 = nullptr;
    }
    static_cast<Unk_23f4318*>(a0)->~Unk_23f4318();
}

// 0x7100eff2d0
Unk_76f440* Unk_eff2d0(void* a0, void* a1) {
    Unk_eff2d0_Self* self = static_cast<Unk_eff2d0_Self*>(a0);
    Unk_eff2d0_Arg1* p1_ = static_cast<Unk_eff2d0_Arg1*>(a1);
    Unk_17e9010_Result* r0 = nn::os::GetTlsValue(nn::os::TlsSlot{Unk_2771620});
    u64 v0 = r0->field_80;
    if (v0 >= 0x10) {
        abort();
    }
    reinterpret_cast<u64*>(r0)[v0] = reinterpret_cast<u64>(p1_);
    ++r0->field_80;
    Unk_76f440* r1 = p1_->vf2(0xb8, 8);
    if (r1 == nullptr) {
        p1_->vf23();
    }
    new (r1) Unk_76f440(reinterpret_cast<Unk_239a418_Allocator*>(p1_));
    r1->field_8 = p1_;
    r1->field_10 = r1;
    r1->field_18 = 0xb8;
    r1->field_20 = 8;
    --r0->field_80;
    if (r1 != nullptr) {
        reinterpret_cast<Unk_eff2d0_Self_28_48*>(&r1->field_48)->vf2();
    }
    Unk_76f440* p0 = self->field_28;
    Unk_76f440* p1;
    if (p0 != nullptr) {
        Unk_76f440* r2 = reinterpret_cast<Unk_eff2d0_Self_28_48*>(&p0->field_48)->vf3();
        self->field_28 = nullptr;
        p1 = r2;
    } else {
        p1 = p0;
    }
    self->field_28 = r1;
    return p1;
}
