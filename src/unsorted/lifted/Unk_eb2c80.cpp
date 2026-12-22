// Scope: common
// Lifted from the original's instructions by tools/liftgen.py: placeholder
// types and names. Rename and move once the owning classes are known.
#include <stdlib.h>
#include <types.h>
#include <new>

struct Unk_11061d0;
struct Unk_1106200;
struct Unk_1106200_arg1;
struct Unk_1311c60;
struct Unk_239a418_Allocator;
struct Unk_67be60;
struct Unk_762930;
struct Unk_762940;
namespace nn {
namespace os {
struct TlsSlot {
    u32 _innerValue;
};
}  // namespace os
}  // namespace nn
template <u32 N>
struct Unk_Block {
    u32 words[N / 4];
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
    Unk_239a418();
    u8 _58[0x8];
};
struct Unk_23f5ec8 : Unk_239a418 {
    virtual void vf6();
    virtual void vf7();
    virtual void vf8();
    virtual void vf9();
    virtual void vf10();
    virtual void vf11();
    virtual void vf12();
    void vf0();
    Unk_23f5ec8();
    u64 field_60;
    u64 field_68;
    u64 field_70;
    u64 field_78;
};
PKMN_OFFSET_ASSERT(Unk_23f5ec8, field_60, 0x60);
PKMN_OFFSET_ASSERT(Unk_23f5ec8, field_68, 0x68);
PKMN_OFFSET_ASSERT(Unk_23f5ec8, field_70, 0x70);
PKMN_OFFSET_ASSERT(Unk_23f5ec8, field_78, 0x78);
struct Unk_23f5ec8_60;
struct Unk_eb2ee0_Arg1 {
    virtual void vf0();
    virtual void vf1();
    virtual Unk_23f5ec8_60* vf2(u64, u64);
};
struct Unk_17e9010_Result {
    u64 _0[0x10];
    u64 field_80;
};
PKMN_OFFSET_ASSERT(Unk_17e9010_Result, field_80, 0x80);
struct Unk_eb2ee0_Self_68;
struct Unk_eb2ee0_Self {
    u64 _0[0xc];
    Unk_23f5ec8_60* field_60;
    Unk_eb2ee0_Self_68* field_68;
    u64 field_70;
    u64 field_78;
};
PKMN_OFFSET_ASSERT(Unk_eb2ee0_Self, field_60, 0x60);
PKMN_OFFSET_ASSERT(Unk_eb2ee0_Self, field_68, 0x68);
PKMN_OFFSET_ASSERT(Unk_eb2ee0_Self, field_70, 0x70);
PKMN_OFFSET_ASSERT(Unk_eb2ee0_Self, field_78, 0x78);
struct Unk_eb2ee0_Arg2_0;
struct Unk_eb2ee0_Arg3_0;
struct Unk_23f5ec8_60 {
    ~Unk_23f5ec8_60();
    Unk_eb2ee0_Arg2_0* field_0;
    Unk_eb2ee0_Arg3_0* field_8;
    u64 field_10;
};
PKMN_OFFSET_ASSERT(Unk_23f5ec8_60, field_0, 0x0);
PKMN_OFFSET_ASSERT(Unk_23f5ec8_60, field_8, 0x8);
PKMN_OFFSET_ASSERT(Unk_23f5ec8_60, field_10, 0x10);
struct Unk_eb2ee0_Self_68 {
    virtual void vf0();
    virtual void vf1();
    virtual void vf2();
    virtual void vf3(void*, u64, u64);
};
struct Unk_eb2ee0_Arg2_0_48 {
    virtual void vf0();
    virtual void vf1();
    virtual void vf2();
    virtual void vf3();
};
struct Unk_eb2ee0_Arg3_0_48 {
    virtual void vf0();
    virtual void vf1();
    virtual void vf2();
    virtual Unk_eb2ee0_Arg3_0* vf3();
};
struct Unk_eb2ee0_Arg2_0 {
    u64 _0[0x9];
    u64 field_48;
};
PKMN_OFFSET_ASSERT(Unk_eb2ee0_Arg2_0, field_48, 0x48);
struct Unk_eb2ee0_Arg3_0 {
    u64 _0[0x9];
    u64 field_48;
};
PKMN_OFFSET_ASSERT(Unk_eb2ee0_Arg3_0, field_48, 0x48);
struct Unk_eb7080_Self {
    u64 _0[0xc];
    struct {
        u64 field_60;
        u64 field_68;
        u64 field_70;
        u64 field_78;
    };
    u8 field_80[0x8];
};
PKMN_OFFSET_ASSERT(Unk_eb7080_Self, field_60, 0x60);
PKMN_OFFSET_ASSERT(Unk_eb7080_Self, field_68, 0x68);
PKMN_OFFSET_ASSERT(Unk_eb7080_Self, field_70, 0x70);
PKMN_OFFSET_ASSERT(Unk_eb7080_Self, field_78, 0x78);
PKMN_OFFSET_ASSERT(Unk_eb7080_Self, field_80, 0x80);
struct Unk_eb7080_Arg1 {
    u64 _0[0x2];
    u64 field_10;
    u8 _18[0x8];
    u8 field_20[0x8];
};
PKMN_OFFSET_ASSERT(Unk_eb7080_Arg1, field_10, 0x10);
PKMN_OFFSET_ASSERT(Unk_eb7080_Arg1, field_20, 0x20);
struct Unk_eb70f0_Self_20;
struct Unk_eb70f0_Self_28;
struct Unk_eb70f0_Self_30;
struct Unk_eb70f0_Self_38;
struct Unk_eb70f0_Self_40;
struct Unk_eb70f0_Self_48;
struct Unk_eb70f0_Self_50;
struct Unk_eb70f0_Self {
    u64 _0[0x4];
    Unk_eb70f0_Self_20* field_20;
    Unk_eb70f0_Self_28* field_28;
    Unk_eb70f0_Self_30* field_30;
    Unk_eb70f0_Self_38* field_38;
    Unk_eb70f0_Self_40* field_40;
    Unk_eb70f0_Self_48* field_48;
    Unk_eb70f0_Self_50* field_50;
    u8 _58[0x8];
    u64 field_60;
    u64 field_68;
    u64 field_70;
    u64 field_78;
    u8 field_80[0x8];
};
PKMN_OFFSET_ASSERT(Unk_eb70f0_Self, field_20, 0x20);
PKMN_OFFSET_ASSERT(Unk_eb70f0_Self, field_28, 0x28);
PKMN_OFFSET_ASSERT(Unk_eb70f0_Self, field_30, 0x30);
PKMN_OFFSET_ASSERT(Unk_eb70f0_Self, field_38, 0x38);
PKMN_OFFSET_ASSERT(Unk_eb70f0_Self, field_40, 0x40);
PKMN_OFFSET_ASSERT(Unk_eb70f0_Self, field_48, 0x48);
PKMN_OFFSET_ASSERT(Unk_eb70f0_Self, field_50, 0x50);
PKMN_OFFSET_ASSERT(Unk_eb70f0_Self, field_60, 0x60);
PKMN_OFFSET_ASSERT(Unk_eb70f0_Self, field_68, 0x68);
PKMN_OFFSET_ASSERT(Unk_eb70f0_Self, field_70, 0x70);
PKMN_OFFSET_ASSERT(Unk_eb70f0_Self, field_78, 0x78);
PKMN_OFFSET_ASSERT(Unk_eb70f0_Self, field_80, 0x80);
struct Unk_eb70f0_Self_50_48 {
    virtual void vf0();
    virtual void vf1();
    virtual void vf2();
    virtual void vf3();
};
struct Unk_eb70f0_Self_48_48 {
    virtual void vf0();
    virtual void vf1();
    virtual void vf2();
    virtual void vf3();
};
struct Unk_eb70f0_Self_40_48 {
    virtual void vf0();
    virtual void vf1();
    virtual void vf2();
    virtual void vf3();
};
struct Unk_eb70f0_Self_38_48 {
    virtual void vf0();
    virtual void vf1();
    virtual void vf2();
    virtual void vf3();
};
struct Unk_eb70f0_Self_30_48 {
    virtual void vf0();
    virtual void vf1();
    virtual void vf2();
    virtual void vf3();
};
struct Unk_eb70f0_Self_28_48 {
    virtual void vf0();
    virtual void vf1();
    virtual void vf2();
    virtual void vf3();
};
struct Unk_eb70f0_Self_20_48 {
    virtual void vf0();
    virtual void vf1();
    virtual void vf2();
    virtual u64 vf3();
};
struct Unk_eb70f0_Self_50 {
    u64 _0[0x9];
    u64 field_48;
};
PKMN_OFFSET_ASSERT(Unk_eb70f0_Self_50, field_48, 0x48);
struct Unk_eb70f0_Self_48 {
    u64 _0[0x9];
    u64 field_48;
};
PKMN_OFFSET_ASSERT(Unk_eb70f0_Self_48, field_48, 0x48);
struct Unk_eb70f0_Self_40 {
    u64 _0[0x9];
    u64 field_48;
};
PKMN_OFFSET_ASSERT(Unk_eb70f0_Self_40, field_48, 0x48);
struct Unk_eb70f0_Self_38 {
    u64 _0[0x9];
    u64 field_48;
};
PKMN_OFFSET_ASSERT(Unk_eb70f0_Self_38, field_48, 0x48);
struct Unk_eb70f0_Self_30 {
    u64 _0[0x9];
    u64 field_48;
};
PKMN_OFFSET_ASSERT(Unk_eb70f0_Self_30, field_48, 0x48);
struct Unk_eb70f0_Self_28 {
    u64 _0[0x9];
    u64 field_48;
};
PKMN_OFFSET_ASSERT(Unk_eb70f0_Self_28, field_48, 0x48);
struct Unk_eb70f0_Self_20 {
    u64 _0[0x9];
    u64 field_48;
};
PKMN_OFFSET_ASSERT(Unk_eb70f0_Self_20, field_48, 0x48);
struct Unk_23f60d8 {
    virtual ~Unk_23f60d8();
    virtual void vf2();
    Unk_23f60d8() {}
};
struct Unk_eb88a0_Self_5d0;
struct Unk_eb88a0_Self {
    u64 _0[0xba];
    Unk_eb88a0_Self_5d0* field_5d0;
    u8 _5d8[0x118];
    u8 field_6f0;
};
PKMN_OFFSET_ASSERT(Unk_eb88a0_Self, field_5d0, 0x5d0);
PKMN_OFFSET_ASSERT(Unk_eb88a0_Self, field_6f0, 0x6f0);
struct Unk_eb88a0_Self_5d0_48 {
    virtual void vf0();
    virtual void vf1();
    virtual void vf2();
    virtual void vf3();
};
struct Unk_eb88a0_Self_5d0 {
    u64 _0[0x9];
    u64 field_48;
};
PKMN_OFFSET_ASSERT(Unk_eb88a0_Self_5d0, field_48, 0x48);
struct Unk_eb98a0_S0;
struct Unk_1106320_Node {
    Unk_eb98a0_S0 Unk_1106320(u64) const;
};
struct Unk_eb98a0_Self_60;
struct Unk_eb98a0_Self {
    u64 _0[0xb];
    u64 field_58;
    Unk_eb98a0_Self_60* field_60;
    u8 field_68[0x8];
};
PKMN_OFFSET_ASSERT(Unk_eb98a0_Self, field_58, 0x58);
PKMN_OFFSET_ASSERT(Unk_eb98a0_Self, field_60, 0x60);
PKMN_OFFSET_ASSERT(Unk_eb98a0_Self, field_68, 0x68);
struct Unk_eb98a0_Self_60 {
    u64 _0[0x2e];
    u8 field_170[0x8];
};
PKMN_OFFSET_ASSERT(Unk_eb98a0_Self_60, field_170, 0x170);
struct Unk_eb98a0_S0 {
    Unk_eb98a0_S0() {}
    Unk_eb98a0_S0(const Unk_eb98a0_S0&);
    u64 _0[0x2];
};
struct Unk_23f66d8 {
    virtual void vf0();
    virtual void vf1();
    virtual void vf2();
    Unk_23f66d8(u64);
    u64 field_8;
};
PKMN_OFFSET_ASSERT(Unk_23f66d8, field_8, 0x8);
struct Unk_ebd180_Self {
    u64 field_0;
    u64 field_8;
    u64 field_10;
    u64 field_18;
    u64 field_20;
    u64 field_28;
    u64 field_30;
    u64 field_38;
    u64 field_40;
    u64 field_48;
    u64 field_50;
    u64 field_58;
    u64 field_60;
    u64 field_68;
    u64 field_70;
    u64 field_78;
    u64 field_80;
    u64 field_88;
};
PKMN_OFFSET_ASSERT(Unk_ebd180_Self, field_0, 0x0);
PKMN_OFFSET_ASSERT(Unk_ebd180_Self, field_8, 0x8);
PKMN_OFFSET_ASSERT(Unk_ebd180_Self, field_10, 0x10);
PKMN_OFFSET_ASSERT(Unk_ebd180_Self, field_18, 0x18);
PKMN_OFFSET_ASSERT(Unk_ebd180_Self, field_20, 0x20);
PKMN_OFFSET_ASSERT(Unk_ebd180_Self, field_28, 0x28);
PKMN_OFFSET_ASSERT(Unk_ebd180_Self, field_30, 0x30);
PKMN_OFFSET_ASSERT(Unk_ebd180_Self, field_38, 0x38);
PKMN_OFFSET_ASSERT(Unk_ebd180_Self, field_40, 0x40);
PKMN_OFFSET_ASSERT(Unk_ebd180_Self, field_48, 0x48);
PKMN_OFFSET_ASSERT(Unk_ebd180_Self, field_50, 0x50);
PKMN_OFFSET_ASSERT(Unk_ebd180_Self, field_58, 0x58);
PKMN_OFFSET_ASSERT(Unk_ebd180_Self, field_60, 0x60);
PKMN_OFFSET_ASSERT(Unk_ebd180_Self, field_68, 0x68);
PKMN_OFFSET_ASSERT(Unk_ebd180_Self, field_70, 0x70);
PKMN_OFFSET_ASSERT(Unk_ebd180_Self, field_78, 0x78);
PKMN_OFFSET_ASSERT(Unk_ebd180_Self, field_80, 0x80);
PKMN_OFFSET_ASSERT(Unk_ebd180_Self, field_88, 0x88);
struct Unk_24ba4e0_Data_0_248_48 {
    virtual void vf0();
    virtual void vf1();
    virtual void vf2();
    virtual void vf3();
};
struct Unk_ebd180_Arg1_400 {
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
    virtual void* vf11(u32);
};
struct Unk_ebd180_Arg1_408 {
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
    virtual void* vf11(u32);
};
struct Unk_ebd180_Arg1_410 {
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
    virtual void* vf11(u32);
};
struct Unk_ebd180_Arg1_418 {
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
    virtual void* vf11(u32);
};
struct Unk_24ba4e0_Data_0_248;
struct Unk_24ba4e0_Data_0 {
    u64 _0[0x49];
    Unk_24ba4e0_Data_0_248* field_248;
};
PKMN_OFFSET_ASSERT(Unk_24ba4e0_Data_0, field_248, 0x248);
struct Unk_ebd180_S0 {
    u64 field_0;
    u8 _8[0x8];
    u8 field_10;
    u8 field_11;
    u8 _12[0x6];
};
PKMN_OFFSET_ASSERT(Unk_ebd180_S0, field_0, 0x0);
PKMN_OFFSET_ASSERT(Unk_ebd180_S0, field_10, 0x10);
PKMN_OFFSET_ASSERT(Unk_ebd180_S0, field_11, 0x11);
struct Unk_ebd180_Arg1 {
    u64 _0[0x80];
    Unk_ebd180_Arg1_400* field_400;
    Unk_ebd180_Arg1_408* field_408;
    Unk_ebd180_Arg1_410* field_410;
    Unk_ebd180_Arg1_418* field_418;
    u8 _420[0x6b4];
    u32 field_ad4;
    u8 _ad8[0x28];
    u16 field_b00;
};
PKMN_OFFSET_ASSERT(Unk_ebd180_Arg1, field_400, 0x400);
PKMN_OFFSET_ASSERT(Unk_ebd180_Arg1, field_408, 0x408);
PKMN_OFFSET_ASSERT(Unk_ebd180_Arg1, field_410, 0x410);
PKMN_OFFSET_ASSERT(Unk_ebd180_Arg1, field_418, 0x418);
PKMN_OFFSET_ASSERT(Unk_ebd180_Arg1, field_ad4, 0xad4);
PKMN_OFFSET_ASSERT(Unk_ebd180_Arg1, field_b00, 0xb00);
struct Unk_24ba4e0_Data_0_248 {
    u64 _0[0x9];
    u64 field_48;
};
PKMN_OFFSET_ASSERT(Unk_24ba4e0_Data_0_248, field_48, 0x48);
struct Unk_ec1610_Self_290_48 {
    virtual void vf0();
    virtual void vf1();
    virtual void vf2();
    virtual void vf3();
};
struct Unk_ec1610_Self_298_48 {
    virtual void vf0();
    virtual void vf1();
    virtual void vf2();
    virtual void vf3();
};
struct Unk_ec1610_Self_2a0_48 {
    virtual void vf0();
    virtual void vf1();
    virtual void vf2();
    virtual void vf3();
};
struct Unk_ec1610_Self_2a8_48 {
    virtual void vf0();
    virtual void vf1();
    virtual void vf2();
    virtual void vf3();
};
struct Unk_ec1610_Self_2b0_48 {
    virtual void vf0();
    virtual void vf1();
    virtual void vf2();
    virtual void vf3();
};
struct Unk_ec1610_Self_2b8_48 {
    virtual void vf0();
    virtual void vf1();
    virtual void vf2();
    virtual void vf3();
};
struct Unk_ec1610_Self_2c0_48 {
    virtual void vf0();
    virtual void vf1();
    virtual void vf2();
    virtual void vf3();
};
struct Unk_ec1610_Self_290;
struct Unk_ec1610_Self_298;
struct Unk_ec1610_Self_2a0;
struct Unk_ec1610_Self_2a8;
struct Unk_ec1610_Self_2b0;
struct Unk_ec1610_Self_2b8;
struct Unk_ec1610_Self_2c0;
struct Unk_ec1610_Self {
    u64 _0[0x52];
    Unk_ec1610_Self_290* field_290;
    Unk_ec1610_Self_298* field_298;
    Unk_ec1610_Self_2a0* field_2a0;
    Unk_ec1610_Self_2a8* field_2a8;
    Unk_ec1610_Self_2b0* field_2b0;
    Unk_ec1610_Self_2b8* field_2b8;
    Unk_ec1610_Self_2c0* field_2c0;
};
PKMN_OFFSET_ASSERT(Unk_ec1610_Self, field_290, 0x290);
PKMN_OFFSET_ASSERT(Unk_ec1610_Self, field_298, 0x298);
PKMN_OFFSET_ASSERT(Unk_ec1610_Self, field_2a0, 0x2a0);
PKMN_OFFSET_ASSERT(Unk_ec1610_Self, field_2a8, 0x2a8);
PKMN_OFFSET_ASSERT(Unk_ec1610_Self, field_2b0, 0x2b0);
PKMN_OFFSET_ASSERT(Unk_ec1610_Self, field_2b8, 0x2b8);
PKMN_OFFSET_ASSERT(Unk_ec1610_Self, field_2c0, 0x2c0);
struct Unk_ec1610_Self_290 {
    u64 _0[0x9];
    u64 field_48;
};
PKMN_OFFSET_ASSERT(Unk_ec1610_Self_290, field_48, 0x48);
struct Unk_ec1610_Self_298 {
    u64 _0[0x9];
    u64 field_48;
};
PKMN_OFFSET_ASSERT(Unk_ec1610_Self_298, field_48, 0x48);
struct Unk_ec1610_Self_2a0 {
    u64 _0[0x9];
    u64 field_48;
};
PKMN_OFFSET_ASSERT(Unk_ec1610_Self_2a0, field_48, 0x48);
struct Unk_ec1610_Self_2a8 {
    u64 _0[0x9];
    u64 field_48;
};
PKMN_OFFSET_ASSERT(Unk_ec1610_Self_2a8, field_48, 0x48);
struct Unk_ec1610_Self_2b0 {
    u64 _0[0x9];
    u64 field_48;
};
PKMN_OFFSET_ASSERT(Unk_ec1610_Self_2b0, field_48, 0x48);
struct Unk_ec1610_Self_2b8 {
    u64 _0[0x9];
    u64 field_48;
};
PKMN_OFFSET_ASSERT(Unk_ec1610_Self_2b8, field_48, 0x48);
struct Unk_ec1610_Self_2c0 {
    u64 _0[0x9];
    u64 field_48;
};
PKMN_OFFSET_ASSERT(Unk_ec1610_Self_2c0, field_48, 0x48);
struct Unk_ec1a70_S1 {
    virtual void vf0();
    virtual void vf1();
    virtual void vf2();
    virtual void vf3();
};
struct Unk_ec1a70_Self_218_2b0_48 {
    virtual void vf0();
    virtual void vf1();
    virtual void vf2();
    virtual void vf3();
};
struct Unk_ec1a70_Self_218_2b0_2e8_48 {
    virtual void vf0();
    virtual void vf1();
    virtual void vf2();
    virtual void vf3();
};
struct Unk_ec1a70_Self_218_2b0;
struct Unk_ec1a70_Self_218 {
    u64 _0[0x56];
    Unk_ec1a70_Self_218_2b0* field_2b0;
    u8 _2b8[0x320];
    void* field_5d8;
};
PKMN_OFFSET_ASSERT(Unk_ec1a70_Self_218, field_2b0, 0x2b0);
PKMN_OFFSET_ASSERT(Unk_ec1a70_Self_218, field_5d8, 0x5d8);
struct Unk_ec1a70_Self_218_2b0_2e8;
struct Unk_ec1a70_Self_218_2b0 {
    u64 _0[0x9];
    u64 field_48;
    u8 _50[0x298];
    Unk_ec1a70_Self_218_2b0_2e8* field_2e8;
};
PKMN_OFFSET_ASSERT(Unk_ec1a70_Self_218_2b0, field_48, 0x48);
PKMN_OFFSET_ASSERT(Unk_ec1a70_Self_218_2b0, field_2e8, 0x2e8);
struct Unk_ec1a70_Self_200;
struct Unk_ec1a70_Self_208;
struct Unk_ec1a70_Self_210;
struct Unk_ec1a70_Self {
    u64 _0[0x40];
    Unk_ec1a70_Self_200* field_200;
    Unk_ec1a70_Self_208* field_208;
    Unk_ec1a70_Self_210* field_210;
    Unk_ec1a70_Self_218* field_218;
    u8 _220[0xa8];
    void* field_2c8;
};
PKMN_OFFSET_ASSERT(Unk_ec1a70_Self, field_200, 0x200);
PKMN_OFFSET_ASSERT(Unk_ec1a70_Self, field_208, 0x208);
PKMN_OFFSET_ASSERT(Unk_ec1a70_Self, field_210, 0x210);
PKMN_OFFSET_ASSERT(Unk_ec1a70_Self, field_218, 0x218);
PKMN_OFFSET_ASSERT(Unk_ec1a70_Self, field_2c8, 0x2c8);
struct Unk_ec1a70_Self_200 {
    u8 field_0;
    u8 _1[0x1];
    u8 field_2[0x1e];
    u64 field_20;
    u64 field_28;
    u8 _30[0x1];
    u8 field_31;
};
PKMN_OFFSET_ASSERT(Unk_ec1a70_Self_200, field_0, 0x0);
PKMN_OFFSET_ASSERT(Unk_ec1a70_Self_200, field_2, 0x2);
PKMN_OFFSET_ASSERT(Unk_ec1a70_Self_200, field_20, 0x20);
PKMN_OFFSET_ASSERT(Unk_ec1a70_Self_200, field_28, 0x28);
PKMN_OFFSET_ASSERT(Unk_ec1a70_Self_200, field_31, 0x31);
struct Unk_ec1a70_Self_208 {
    u8 field_0;
    u8 _1[0x1];
    u8 field_2[0x1e];
    u64 field_20;
    u64 field_28;
    u8 _30[0x1];
    u8 field_31;
};
PKMN_OFFSET_ASSERT(Unk_ec1a70_Self_208, field_0, 0x0);
PKMN_OFFSET_ASSERT(Unk_ec1a70_Self_208, field_2, 0x2);
PKMN_OFFSET_ASSERT(Unk_ec1a70_Self_208, field_20, 0x20);
PKMN_OFFSET_ASSERT(Unk_ec1a70_Self_208, field_28, 0x28);
PKMN_OFFSET_ASSERT(Unk_ec1a70_Self_208, field_31, 0x31);
struct Unk_ec1a70_Self_210 {
    u8 field_0;
    u8 _1[0x1];
    u8 field_2[0x1e];
    u64 field_20;
    u64 field_28;
    u8 _30[0x1];
    u8 field_31;
};
PKMN_OFFSET_ASSERT(Unk_ec1a70_Self_210, field_0, 0x0);
PKMN_OFFSET_ASSERT(Unk_ec1a70_Self_210, field_2, 0x2);
PKMN_OFFSET_ASSERT(Unk_ec1a70_Self_210, field_20, 0x20);
PKMN_OFFSET_ASSERT(Unk_ec1a70_Self_210, field_28, 0x28);
PKMN_OFFSET_ASSERT(Unk_ec1a70_Self_210, field_31, 0x31);
struct Unk_ec1a70_S0 {
    u64 _0[0x9];
    u64 field_48;
};
PKMN_OFFSET_ASSERT(Unk_ec1a70_S0, field_48, 0x48);
struct Unk_ec1a70_Self_218_2b0_2e8 {
    u64 _0[0x9];
    u64 field_48;
};
PKMN_OFFSET_ASSERT(Unk_ec1a70_Self_218_2b0_2e8, field_48, 0x48);
struct Unk_242f498;
struct Unk_ec6760_Self {
    u64 _0[0x1];
    void* field_8;
    u8 _10[0x9a0];
    Unk_242f498* field_9b0;
    Unk_242f498* field_9b8;
};
PKMN_OFFSET_ASSERT(Unk_ec6760_Self, field_8, 0x8);
PKMN_OFFSET_ASSERT(Unk_ec6760_Self, field_9b0, 0x9b0);
PKMN_OFFSET_ASSERT(Unk_ec6760_Self, field_9b8, 0x9b8);
struct Unk_ec6760_Self_9b0_48 {
    virtual void vf0();
    virtual void vf1();
    virtual void vf2();
    virtual void vf3();
};
struct Unk_ec6760_Local40_18;
struct Unk_New {
    template <class T0, class... T1>
    T0* Create(Unk_239a418_Allocator*, T1&&...);
    u64 _0[0x3];
    Unk_ec6760_Local40_18* field_18;
};
PKMN_OFFSET_ASSERT(Unk_New, field_18, 0x18);
struct Unk_242f498 {
    u64 _0[0x9];
    u64 field_48;
};
PKMN_OFFSET_ASSERT(Unk_242f498, field_48, 0x48);
struct Unk_5cfad0_Literal {
    Unk_New Unk_5cfad0() const;
};
struct Unk_ec6760_Local40_18_48 {
    virtual void vf0();
    virtual void vf1();
    virtual void vf2();
    virtual u64 vf3();
};
struct Unk_ec6760_Local40_18 {
    u64 _0[0x9];
    u64 field_48;
};
PKMN_OFFSET_ASSERT(Unk_ec6760_Local40_18, field_48, 0x48);
namespace nn {
namespace os {
Unk_17e9010_Result* GetTlsValue(nn::os::TlsSlot);
}
}  // namespace nn
void Unk_eb5c10(void*);
extern u32 Unk_2771620;
void Unk_14a8a10(void*);
bool Unk_14a8b70_get(u64);
bool Unk_1106220(void*);
s32 Unk_eb92e0(u64, u64);
void Unk_1106200_set(Unk_1106200*, const Unk_1106200_arg1*);
void Unk_11061d0_set(Unk_11061d0*);
u32 Unk_762930_call(const Unk_762930*);
u16 Unk_762940_call(const Unk_762940*);
u32 Unk_764b40(Unk_239a418*);
extern Unk_24ba4e0_Data_0* Unk_24ba4e0;
void Unk_67bfa0(void*);
void Unk_67be60_call(Unk_67be60*, u64);
void Unk_1314a80(void*, u32, void*, u8, u8);
void Unk_67d450(Unk_239a418*, u64*, Unk_239a418*);
void Unk_1311c60_call(Unk_1311c60*, void*, void*);
void Unk_1307dd0_call(void*, void*, bool);
extern Unk_5cfad0_Literal Unk_23f6fe8 __attribute__((visibility("hidden")));
extern Unk_5cfad0_Literal Unk_23f7000 __attribute__((visibility("hidden")));

// 0x7100eb2c80
Unk_23f5ec8::Unk_23f5ec8() : Unk_239a418() {
    field_70 = 0;
    field_78 = 0;
    field_60 = 0;
    field_68 = 0;
}

// 0x7100eb2ee0
Unk_eb2ee0_Arg3_0* Unk_eb2ee0(void* a0, void* a1, void* a2, void* a3, void* a4) {
    Unk_eb2ee0_Self* self = static_cast<Unk_eb2ee0_Self*>(a0);
    Unk_eb2ee0_Arg1* p1_ = static_cast<Unk_eb2ee0_Arg1*>(a1);
    Unk_eb2ee0_Arg2_0** p2_ = static_cast<Unk_eb2ee0_Arg2_0**>(a2);
    Unk_eb2ee0_Arg3_0** p3_ = static_cast<Unk_eb2ee0_Arg3_0**>(a3);
    u64* p4_ = static_cast<u64*>(a4);
    Unk_23f5ec8_60* r0 = p1_->vf2(0xb0, 8);
    u32 v0 = Unk_2771620;
    Unk_17e9010_Result* r1 = nn::os::GetTlsValue(nn::os::TlsSlot{v0});
    u64 v1 = r1->field_80;
    if (v1 >= 0x10) {
        abort();
    }
    reinterpret_cast<u64*>(r1)[v1] = reinterpret_cast<u64>(p1_);
    u64 v2 = r1->field_80;
    r1->field_80 = v2 + 1;
    Unk_eb5c10(r0);
    u64 v3 = r1->field_80;
    r1->field_80 = v3 - 1;
    Unk_23f5ec8_60* p0 = self->field_60;
    self->field_60 = r0;
    Unk_eb2ee0_Arg1** p2;
    u64* p3;
    u64* p4;
    if (p0 != nullptr) {
        p0->~Unk_23f5ec8_60();
        Unk_eb2ee0_Self_68* p1 = self->field_68;
        u64 v4 = self->field_70;
        u64 v5 = self->field_78;
        p1->vf3(p0, v4, v5);
        p2 = reinterpret_cast<Unk_eb2ee0_Arg1**>(&self->field_68);
        p3 = &self->field_70;
        p4 = &self->field_78;
    } else {
        p2 = reinterpret_cast<Unk_eb2ee0_Arg1**>(&self->field_68);
        p3 = &self->field_70;
        p4 = &self->field_78;
    }
    Unk_23f5ec8_60* p5 = self->field_60;
    *p2 = p1_;
    *p3 = 0xb0;
    *p4 = 8;
    Unk_eb2ee0_Arg2_0* p6 = *p2_;
    if (p6 != nullptr) {
        reinterpret_cast<Unk_eb2ee0_Arg2_0_48*>(&p6->field_48)->vf2();
    }
    Unk_eb2ee0_Arg2_0* p7 = p5->field_0;
    p5->field_0 = p6;
    if (p7 != nullptr) {
        reinterpret_cast<Unk_eb2ee0_Arg2_0_48*>(&p7->field_48)->vf3();
    }
    Unk_23f5ec8_60* p8 = self->field_60;
    Unk_eb2ee0_Arg3_0* p9 = *p3_;
    if (p9 != nullptr) {
        reinterpret_cast<Unk_eb2ee0_Arg3_0_48*>(&p9->field_48)->vf2();
    }
    Unk_eb2ee0_Arg3_0* p10 = p8->field_8;
    p8->field_8 = p9;
    Unk_eb2ee0_Arg3_0* p11;
    if (p10 != nullptr) {
        Unk_eb2ee0_Arg3_0* r2 = reinterpret_cast<Unk_eb2ee0_Arg3_0_48*>(&p10->field_48)->vf3();
        p11 = r2;
    } else {
        p11 = p10;
    }
    Unk_23f5ec8_60* p12 = self->field_60;
    u64 v6 = *p4_;
    p12->field_10 = v6;
    return p11;
}

// 0x7100eb7080
void Unk_eb7080(void* a0, void* a1) {
    Unk_eb7080_Self* self = static_cast<Unk_eb7080_Self*>(a0);
    Unk_eb7080_Arg1* p1_ = static_cast<Unk_eb7080_Arg1*>(a1);
    u64 v0 = self->field_68;
    if (v0 != 0) {
        void* p0 = self->field_80;
        self->field_70 = 0;
        self->field_78 = 0;
        self->field_60 = 0;
        self->field_68 = 0;
        reinterpret_cast<void (*)(void*)>(v0)(p0);
    }
    u64 v1 = p1_->field_10;
    if (v1 == 0) {
        return;
    }
    reinterpret_cast<void (*)(void*, void*)>(v1)(p1_->field_20, self->field_80);
    *reinterpret_cast<Unk_Block<0x20>*>(&self->field_60) = *reinterpret_cast<Unk_Block<0x20>*>(p1_);
}

// 0x7100eb70f0
Unk_eb70f0_Self_20* Unk_eb70f0(void* a0) {
    Unk_eb70f0_Self* self = static_cast<Unk_eb70f0_Self*>(a0);
    new (self) Unk_23f60d8;
    u64 v0 = self->field_68;
    if (v0 != 0) {
        void* p0 = self->field_80;
        self->field_70 = 0;
        self->field_78 = 0;
        self->field_60 = 0;
        self->field_68 = 0;
        reinterpret_cast<void (*)(void*)>(v0)(p0);
    }
    Unk_eb70f0_Self_50* p1 = self->field_50;
    if (p1 != nullptr) {
        reinterpret_cast<Unk_eb70f0_Self_50_48*>(&p1->field_48)->vf3();
        self->field_50 = nullptr;
    }
    Unk_eb70f0_Self_48* p2 = self->field_48;
    if (p2 != nullptr) {
        reinterpret_cast<Unk_eb70f0_Self_48_48*>(&p2->field_48)->vf3();
        self->field_48 = nullptr;
    }
    Unk_eb70f0_Self_40* p3 = self->field_40;
    if (p3 != nullptr) {
        reinterpret_cast<Unk_eb70f0_Self_40_48*>(&p3->field_48)->vf3();
        self->field_40 = nullptr;
    }
    Unk_eb70f0_Self_38* p4 = self->field_38;
    if (p4 != nullptr) {
        reinterpret_cast<Unk_eb70f0_Self_38_48*>(&p4->field_48)->vf3();
        self->field_38 = nullptr;
    }
    Unk_eb70f0_Self_30* p5 = self->field_30;
    if (p5 != nullptr) {
        reinterpret_cast<Unk_eb70f0_Self_30_48*>(&p5->field_48)->vf3();
        self->field_30 = nullptr;
    }
    Unk_eb70f0_Self_28* p6 = self->field_28;
    if (p6 != nullptr) {
        reinterpret_cast<Unk_eb70f0_Self_28_48*>(&p6->field_48)->vf3();
        self->field_28 = nullptr;
    }
    Unk_eb70f0_Self_20* p7 = self->field_20;
    if (p7 != nullptr) {
        u64 r0 = reinterpret_cast<Unk_eb70f0_Self_20_48*>(&p7->field_48)->vf3();
        self->field_20 = nullptr;
        return reinterpret_cast<Unk_eb70f0_Self_20*>(r0);
    }
    return p7;
}

// 0x7100eb88a0
bool Unk_eb88a0(void* a0) {
    Unk_eb88a0_Self* self = static_cast<Unk_eb88a0_Self*>(a0);
    Unk_eb88a0_Self_5d0* p0 = self->field_5d0;
    if (p0 != nullptr) {
        Unk_eb88a0_Self_5d0* p1;
        if (self->field_6f0 != 0) {
            p1 = p0;
        } else {
            Unk_14a8a10(p0);
            Unk_eb88a0_Self_5d0* p2 = self->field_5d0;
            self->field_6f0 = 1;
            p1 = p2;
        }
        if (!Unk_14a8b70_get(reinterpret_cast<u64>(p1))) {
            return false;
        }
        Unk_eb88a0_Self_5d0* p3 = self->field_5d0;
        self->field_5d0 = nullptr;
        if (p3 == nullptr) {
            return true;
        }
        reinterpret_cast<Unk_eb88a0_Self_5d0_48*>(&p3->field_48)->vf3();
        return true;
    }
    self->field_5d0 = nullptr;
    return true;
}

// 0x7100eb98a0
void Unk_eb98a0(void* a0) {
    Unk_eb98a0_Self* self = static_cast<Unk_eb98a0_Self*>(a0);
    u64 v0 = self->field_58;
    Unk_eb98a0_Self_60* p0 = self->field_60;
    Unk_eb98a0_S0 l0;
    if (Unk_1106220(reinterpret_cast<Unk_1106320_Node*>(p0->field_170))) {
        s32 r0 = Unk_eb92e0(reinterpret_cast<u64>(p0), v0);
        if (r0 != -1) {
            new (&l0) Unk_eb98a0_S0(reinterpret_cast<Unk_1106320_Node*>(p0->field_170)
                                        ->Unk_1106320(static_cast<s64>(r0)));
            Unk_1106200_set(reinterpret_cast<Unk_1106200*>(self->field_68),
                            reinterpret_cast<const Unk_1106200_arg1*>(&l0));
            Unk_1106220(self->field_68);
            return;
        }
    }
    Unk_11061d0_set(reinterpret_cast<Unk_11061d0*>(&l0));
    Unk_1106200_set(reinterpret_cast<Unk_1106200*>(self->field_68),
                    reinterpret_cast<const Unk_1106200_arg1*>(&l0));
    Unk_1106220(self->field_68);
}

// 0x7100ebd130
Unk_23f66d8::Unk_23f66d8(u64 a0) {
    field_8 = a0;
}

// 0x7100ebd180
void Unk_ebd180(void* a0, void* a1, void* a2, u32 a3) {
    Unk_ebd180_Self* self = static_cast<Unk_ebd180_Self*>(a0);
    Unk_ebd180_Arg1* p1_ = static_cast<Unk_ebd180_Arg1*>(a1);
    s32* p2_ = static_cast<s32*>(a2);
    u32 v0 = p1_->field_ad4;
    self->field_20 = static_cast<u64>(a3);
    self->field_10 = 0;
    self->field_18 = 0;
    self->field_0 = static_cast<u64>(v0);
    self->field_8 = 0;
    self->field_78 = 0;
    self->field_80 = 0;
    self->field_68 = 0;
    self->field_70 = 0;
    self->field_58 = 0;
    self->field_60 = 0;
    self->field_48 = 0;
    self->field_50 = 0;
    self->field_38 = 0;
    self->field_40 = 0;
    self->field_28 = 0;
    self->field_30 = 0;
    self->field_88 = static_cast<u64>(p1_->field_b00);
    Unk_24ba4e0_Data_0_248* p0 = Unk_24ba4e0->field_248;
    if (p0 != nullptr) {
        reinterpret_cast<Unk_24ba4e0_Data_0_248_48*>(&p0->field_48)->vf2();
    }
    Unk_ebd180_S0* p1 = &reinterpret_cast<Unk_ebd180_S0*>(reinterpret_cast<u8*>(p0) + 0x60)[*p2_];
    self->field_8 = p1->field_0;
    self->field_10 = static_cast<u64>(p1->field_11);
    self->field_18 = static_cast<u64>(p1->field_10);
    Unk_ebd180_Arg1_400* p2 = p1_->field_400;
    if (p2 != nullptr) {
        void* r0 = p2->vf11(0);
        if (r0 != nullptr) {
            self->field_28 = static_cast<u64>(Unk_762930_call(static_cast<const Unk_762930*>(r0)));
            self->field_48 = Unk_762940_call(static_cast<const Unk_762940*>(r0));
            self->field_68 = static_cast<u64>(Unk_764b40(static_cast<Unk_239a418*>(r0)));
        }
    }
    Unk_ebd180_Arg1_408* p3 = p1_->field_408;
    if (p3 != nullptr) {
        void* r1 = p3->vf11(0);
        if (r1 != nullptr) {
            self->field_30 = static_cast<u64>(Unk_762930_call(static_cast<const Unk_762930*>(r1)));
            self->field_50 = Unk_762940_call(static_cast<const Unk_762940*>(r1));
            self->field_70 = static_cast<u64>(Unk_764b40(static_cast<Unk_239a418*>(r1)));
        }
    }
    Unk_ebd180_Arg1_410* p4 = p1_->field_410;
    if (p4 != nullptr) {
        void* r2 = p4->vf11(0);
        if (r2 != nullptr) {
            self->field_38 = static_cast<u64>(Unk_762930_call(static_cast<const Unk_762930*>(r2)));
            self->field_58 = Unk_762940_call(static_cast<const Unk_762940*>(r2));
            self->field_78 = static_cast<u64>(Unk_764b40(static_cast<Unk_239a418*>(r2)));
        }
    }
    Unk_ebd180_Arg1_418* p5 = p1_->field_418;
    if (p5 != nullptr) {
        void* r3 = p5->vf11(0);
        if (r3 != nullptr) {
            self->field_40 = static_cast<u64>(Unk_762930_call(static_cast<const Unk_762930*>(r3)));
            self->field_60 = Unk_762940_call(static_cast<const Unk_762940*>(r3));
            self->field_80 = static_cast<u64>(Unk_764b40(static_cast<Unk_239a418*>(r3)));
        }
    }
    reinterpret_cast<Unk_24ba4e0_Data_0_248_48*>(&p0->field_48)->vf3();
}

// 0x7100ec1610
void Unk_ec1610(void* a0) {
    Unk_ec1610_Self* self = static_cast<Unk_ec1610_Self*>(a0);
    Unk_ec1610_Self_290* p0 = self->field_290;
    if (p0 != nullptr) {
        reinterpret_cast<Unk_ec1610_Self_290_48*>(&p0->field_48)->vf2();
        Unk_67bfa0(p0);
        reinterpret_cast<Unk_ec1610_Self_290_48*>(&p0->field_48)->vf3();
    } else {
        Unk_67bfa0(nullptr);
    }
    Unk_ec1610_Self_298* p1 = self->field_298;
    if (p1 == nullptr) {
        Unk_67bfa0(nullptr);
    } else {
        reinterpret_cast<Unk_ec1610_Self_298_48*>(&p1->field_48)->vf2();
        Unk_67bfa0(p1);
        reinterpret_cast<Unk_ec1610_Self_298_48*>(&p1->field_48)->vf3();
    }
    Unk_ec1610_Self_2a0* p2 = self->field_2a0;
    if (p2 == nullptr) {
        Unk_67bfa0(nullptr);
    } else {
        reinterpret_cast<Unk_ec1610_Self_2a0_48*>(&p2->field_48)->vf2();
        Unk_67bfa0(p2);
        reinterpret_cast<Unk_ec1610_Self_2a0_48*>(&p2->field_48)->vf3();
    }
    Unk_ec1610_Self_2a8* p3 = self->field_2a8;
    if (p3 == nullptr) {
        Unk_67bfa0(nullptr);
    } else {
        reinterpret_cast<Unk_ec1610_Self_2a8_48*>(&p3->field_48)->vf2();
        Unk_67bfa0(p3);
        reinterpret_cast<Unk_ec1610_Self_2a8_48*>(&p3->field_48)->vf3();
    }
    Unk_ec1610_Self_2b0* p4 = self->field_2b0;
    if (p4 == nullptr) {
        Unk_67bfa0(nullptr);
    } else {
        reinterpret_cast<Unk_ec1610_Self_2b0_48*>(&p4->field_48)->vf2();
        Unk_67bfa0(p4);
        reinterpret_cast<Unk_ec1610_Self_2b0_48*>(&p4->field_48)->vf3();
    }
    Unk_ec1610_Self_2b8* p5 = self->field_2b8;
    if (p5 == nullptr) {
        Unk_67bfa0(nullptr);
    } else {
        reinterpret_cast<Unk_ec1610_Self_2b8_48*>(&p5->field_48)->vf2();
        Unk_67bfa0(p5);
        reinterpret_cast<Unk_ec1610_Self_2b8_48*>(&p5->field_48)->vf3();
    }
    Unk_ec1610_Self_2c0* p6 = self->field_2c0;
    if (p6 == nullptr) {
        Unk_67bfa0(nullptr);
        return;
    }
    reinterpret_cast<Unk_ec1610_Self_2c0_48*>(&p6->field_48)->vf2();
    Unk_67bfa0(p6);
    reinterpret_cast<Unk_ec1610_Self_2c0_48*>(&p6->field_48)->vf3();
}

// 0x7100ec1a70
void Unk_ec1a70(void* a0, u32 a1, u64 a2) {
    Unk_ec1a70_Self* self = static_cast<Unk_ec1a70_Self*>(a0);
    u64 l0;
    l0 = a2;
    Unk_ec1a70_S0* p0 = reinterpret_cast<Unk_ec1a70_S0**>(reinterpret_cast<u8*>(self) +
                                                          0x290)[static_cast<s32>(a1)];
    if (p0 != nullptr) {
        reinterpret_cast<Unk_ec1a70_S1*>(&p0->field_48)->vf2();
        reinterpret_cast<Unk_ec1a70_S1*>(&p0->field_48)->vf3();
    }
    Unk_ec1a70_Self_218_2b0* p1 = self->field_218->field_2b0;
    if (p1 != nullptr) {
        reinterpret_cast<Unk_ec1a70_Self_218_2b0_48*>(&p1->field_48)->vf2();
    }
    Unk_ec1a70_Self_218_2b0_2e8* p2 = p1->field_2e8;
    if (p2 != nullptr) {
        reinterpret_cast<Unk_ec1a70_Self_218_2b0_2e8_48*>(&p2->field_48)->vf2();
        reinterpret_cast<Unk_ec1a70_Self_218_2b0_2e8_48*>(&p2->field_48)->vf3();
    }
    reinterpret_cast<Unk_ec1a70_Self_218_2b0_48*>(&p1->field_48)->vf3();
    void* p3 = self->field_218->field_5d8;
    Unk_ec1a70_Self_200* p4 = self->field_200;
    bool v0;
    if (p4 != nullptr && (p4->field_20 != 0 || p4->field_28 != 0)) {
        Unk_67be60_call(reinterpret_cast<Unk_67be60*>(p2), reinterpret_cast<u64>(p4->field_2));
        Unk_ec1a70_Self_200* p5 = self->field_200;
        Unk_1314a80(p3, 0, p2, p5->field_31, p5->field_0);
        v0 = true;
    } else {
        v0 = false;
    }
    Unk_ec1a70_Self_208* p6 = self->field_208;
    u32 v1;
    if (p6 != nullptr && (p6->field_20 != 0 || p6->field_28 != 0)) {
        Unk_67be60_call(reinterpret_cast<Unk_67be60*>(p2), reinterpret_cast<u64>(p6->field_2));
        Unk_ec1a70_Self_208* p7 = self->field_208;
        Unk_1314a80(p3, v0, p2, p7->field_31, p7->field_0);
        v1 = v0 + 1;
    } else {
        v1 = v0;
    }
    Unk_ec1a70_Self_210* p8 = self->field_210;
    if (p8 != nullptr && (p8->field_20 != 0 || p8->field_28 != 0)) {
        Unk_67be60_call(reinterpret_cast<Unk_67be60*>(p2), reinterpret_cast<u64>(p8->field_2));
        Unk_ec1a70_Self_210* p9 = self->field_210;
        Unk_1314a80(p3, v1, p2, p9->field_31, p9->field_0);
    }
    Unk_67d450(static_cast<Unk_239a418*>(self->field_2c8), &l0, reinterpret_cast<Unk_239a418*>(p2));
    Unk_1311c60_call(static_cast<Unk_1311c60*>(p3), p0, p2);
}

// 0x7100ec6760
Unk_ec6760_Local40_18* Unk_ec6760(void* a0) {
    Unk_ec6760_Self* self = static_cast<Unk_ec6760_Self*>(a0);
    Unk_242f498* p0 = self->field_9b8;
    self->field_9b8 = nullptr;
    if (p0 != nullptr) {
        reinterpret_cast<Unk_ec6760_Self_9b0_48*>(&p0->field_48)->vf3();
    }
    Unk_242f498* p1 = self->field_9b0;
    self->field_9b0 = nullptr;
    if (p1 != nullptr) {
        reinterpret_cast<Unk_ec6760_Self_9b0_48*>(&p1->field_48)->vf3();
    }
    Unk_New l0;
    Unk_242f498* r0 =
        (&l0)->Create<Unk_242f498>(static_cast<Unk_239a418_Allocator*>(self->field_8));
    if (r0 != nullptr) {
        reinterpret_cast<Unk_ec6760_Self_9b0_48*>(&r0->field_48)->vf2();
    }
    Unk_242f498* p2 = self->field_9b0;
    if (p2 != nullptr) {
        reinterpret_cast<Unk_ec6760_Self_9b0_48*>(&p2->field_48)->vf3();
        self->field_9b0 = nullptr;
    }
    self->field_9b0 = r0;
    new (&l0) Unk_New((&Unk_23f6fe8)->Unk_5cfad0());
    Unk_1307dd0_call(r0, &l0, true);
    Unk_ec6760_Local40_18* p3 = l0.field_18;
    if (p3 != nullptr) {
        reinterpret_cast<Unk_ec6760_Local40_18_48*>(&p3->field_48)->vf3();
        l0.field_18 = nullptr;
    }
    Unk_242f498* r1 =
        (&l0)->Create<Unk_242f498>(static_cast<Unk_239a418_Allocator*>(self->field_8));
    if (r1 != nullptr) {
        reinterpret_cast<Unk_ec6760_Self_9b0_48*>(&r1->field_48)->vf2();
    }
    Unk_242f498* p4 = self->field_9b8;
    if (p4 != nullptr) {
        reinterpret_cast<Unk_ec6760_Self_9b0_48*>(&p4->field_48)->vf3();
        self->field_9b8 = nullptr;
    }
    self->field_9b8 = r1;
    new (&l0) Unk_New((&Unk_23f7000)->Unk_5cfad0());
    Unk_1307dd0_call(r1, &l0, true);
    Unk_ec6760_Local40_18* p5 = l0.field_18;
    if (p5 != nullptr) {
        u64 r2 = reinterpret_cast<Unk_ec6760_Local40_18_48*>(&p5->field_48)->vf3();
        l0.field_18 = nullptr;
        return reinterpret_cast<Unk_ec6760_Local40_18*>(r2);
    }
    return p5;
}
