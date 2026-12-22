// Scope: common
// Lifted from the original's instructions by tools/liftgen.py: placeholder
// types and names. Rename and move once the owning classes are known.
#include <stdlib.h>
#include <types.h>
#include <new>

struct Unk_17c1c30_T;
struct Unk_239a498;
struct Unk_239ea00;
struct Unk_27771c8;
template <typename>
struct Unk_59bee0_Tag;
namespace nn {
namespace os {
struct LightEventType;
}
}  // namespace nn
namespace nn {
namespace os {
struct TlsSlot {
    u32 _innerValue;
};
}  // namespace os
}  // namespace nn
struct Unk_239a360_0 {
    virtual ~Unk_239a360_0();
    virtual void vf2();
    virtual void vf3();
    virtual void vf4();
    virtual void vf5();
    virtual void vf6();
    virtual void vf7();
    u8 _8[0x40];
};
struct Unk_239a360_48 {
    virtual void vf48_0();
    virtual void vf48_1();
    virtual void vf48_2();
    virtual void vf48_3();
    virtual void vf48_4();
    virtual void vf48_5();
};
struct Unk_239a360_50 {
    virtual void vf50_0();
    virtual void vf50_1();
    virtual void vf50_2();
};
struct Unk_239a360 : Unk_239a360_0, Unk_239a360_48, Unk_239a360_50 {
    ~Unk_239a360();
    Unk_239a360();
    u8 _58[0x138];
};
struct Unk_23a1510 : Unk_239a360 {
    virtual void vf8();
    virtual void vf9();
    ~Unk_23a1510();
    Unk_23a1510(u64, u64);
    u64 field_190;
    u64 field_198;
};
PKMN_OFFSET_ASSERT(Unk_23a1510, field_190, 0x190);
PKMN_OFFSET_ASSERT(Unk_23a1510, field_198, 0x198);
struct Unk_68c590_Self_210;
struct Unk_68c590_Self_228;
struct Unk_68c590_Self_260;
struct Unk_68c590_Self_280;
struct Unk_68c590_Self_298;
struct Unk_68c590_Self_2b0;
struct Unk_68c590_Self_2b8;
struct Unk_239b8d8 {
    ~Unk_239b8d8();
    u8 _0[0x210];
    Unk_68c590_Self_210* field_210;
    Unk_68c590_Self_210* field_218;
    u64 field_220;
    Unk_68c590_Self_228* field_228;
    u8 _230[0x14];
    u8 field_244[0x1c];
    Unk_68c590_Self_260* field_260;
    u8 _268[0x18];
    Unk_68c590_Self_280* field_280;
    u64 field_288;
    u64 field_290;
    Unk_68c590_Self_298* field_298;
    u8 _2a0[0x10];
    Unk_68c590_Self_2b0* field_2b0;
    Unk_68c590_Self_2b8* field_2b8;
};
PKMN_OFFSET_ASSERT(Unk_239b8d8, field_210, 0x210);
PKMN_OFFSET_ASSERT(Unk_239b8d8, field_218, 0x218);
PKMN_OFFSET_ASSERT(Unk_239b8d8, field_220, 0x220);
PKMN_OFFSET_ASSERT(Unk_239b8d8, field_228, 0x228);
PKMN_OFFSET_ASSERT(Unk_239b8d8, field_244, 0x244);
PKMN_OFFSET_ASSERT(Unk_239b8d8, field_260, 0x260);
PKMN_OFFSET_ASSERT(Unk_239b8d8, field_280, 0x280);
PKMN_OFFSET_ASSERT(Unk_239b8d8, field_288, 0x288);
PKMN_OFFSET_ASSERT(Unk_239b8d8, field_290, 0x290);
PKMN_OFFSET_ASSERT(Unk_239b8d8, field_298, 0x298);
PKMN_OFFSET_ASSERT(Unk_239b8d8, field_2b0, 0x2b0);
PKMN_OFFSET_ASSERT(Unk_239b8d8, field_2b8, 0x2b8);
struct Unk_68c590_Self_2b0_28_48 {
    virtual void vf0();
    virtual void vf1();
    virtual void vf2();
    virtual void vf3();
};
struct Unk_68c590_Self_2b0_28;
struct Unk_68c590_Self_2b0 {
    Unk_68c590_Self_2b0* field_0;
    u8 _8[0x20];
    Unk_68c590_Self_2b0_28* field_28;
};
PKMN_OFFSET_ASSERT(Unk_68c590_Self_2b0, field_0, 0x0);
PKMN_OFFSET_ASSERT(Unk_68c590_Self_2b0, field_28, 0x28);
struct Unk_68c590_Self_2b8 {
    virtual void vf0();
    virtual void vf1();
    virtual void vf2();
    virtual void vf3(void*, u64, u64);
};
struct Unk_68c590_Self_298 {
    virtual void vf0();
    virtual void vf1();
    virtual void vf2();
    virtual void vf3(u64, u64, u64);
};
struct Unk_68c590_Self_280_48 {
    virtual void vf0();
    virtual void vf1();
    virtual void vf2();
    virtual void vf3();
};
struct Unk_68c590_Self_260_48 {
    virtual void vf0();
    virtual void vf1();
    virtual void vf2();
    virtual void vf3();
};
struct Unk_68c590_Self_210_m8_48 {
    virtual void vf0();
    virtual void vf1();
    virtual void vf2();
    virtual void vf3();
};
struct Unk_68c590_Self_228 {
    virtual void vf0();
    virtual void vf1();
    virtual void vf2();
    virtual void vf3(void*, u64, u64);
};
struct Unk_68c590_Self_210 {};
struct Unk_68c590_Self_2b0_28 {
    u8 _0[0x48];
    u64 field_48;
};
PKMN_OFFSET_ASSERT(Unk_68c590_Self_2b0_28, field_48, 0x48);
struct Unk_68c590_Self_280 {
    u8 _0[0x48];
    u64 field_48;
};
PKMN_OFFSET_ASSERT(Unk_68c590_Self_280, field_48, 0x48);
struct Unk_68c590_Self_260 {
    u8 _0[0x48];
    u64 field_48;
};
PKMN_OFFSET_ASSERT(Unk_68c590_Self_260, field_48, 0x48);
struct Unk_68c590_Self_210_m8 {
    u8 _0[0x48];
    u64 field_48;
};
PKMN_OFFSET_ASSERT(Unk_68c590_Self_210_m8, field_48, 0x48);
struct Unk_23a1898_0 {
    virtual ~Unk_23a1898_0();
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
struct Unk_23a1898_48 {
    virtual void vf48_0();
    virtual void vf48_1();
    virtual void vf48_2();
    virtual void vf48_3();
    virtual void vf48_4();
    virtual void vf48_5();
};
struct Unk_23a1898_50 {
    virtual void vf50_0();
    virtual void vf50_1();
    virtual void vf50_2();
};
struct Unk_23a1898 : Unk_23a1898_0, Unk_23a1898_48, Unk_23a1898_50 {
    ~Unk_23a1898();
    Unk_23a1898() {}
};
struct Unk_239c100_0 {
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
struct Unk_239c100_48 {
    virtual void vf48_0();
    virtual void vf48_1();
    virtual void vf48_2();
    virtual void vf48_3();
    virtual void vf48_4();
    virtual void vf48_5();
};
struct Unk_239c100_50 {
    virtual void vf50_0();
    virtual void vf50_1();
    virtual void vf50_2();
};
struct Unk_239c100 : Unk_239c100_0, Unk_239c100_48, Unk_239c100_50 {
    void vf0();
    Unk_239c100() {}
};
struct Unk_17e9010_Result {
    u8 _0[0x80];
    u64 field_80;
};
PKMN_OFFSET_ASSERT(Unk_17e9010_Result, field_80, 0x80);
struct Unk_239aa40;
struct Unk_68ca30_Arg1 {
    virtual void vf0();
    virtual void vf1();
    virtual Unk_239aa40* vf2(u64, u64);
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
struct Unk_239aa40 {
    Unk_239aa40(u32, u64, void*);
    u8 _0[0x8];
    Unk_68ca30_Arg1* field_8;
    Unk_239aa40* field_10;
    u64 field_18;
    u64 field_20;
    u8 _28[0x110];
    u32 field_138;
};
PKMN_OFFSET_ASSERT(Unk_239aa40, field_8, 0x8);
PKMN_OFFSET_ASSERT(Unk_239aa40, field_10, 0x10);
PKMN_OFFSET_ASSERT(Unk_239aa40, field_18, 0x18);
PKMN_OFFSET_ASSERT(Unk_239aa40, field_20, 0x20);
PKMN_OFFSET_ASSERT(Unk_239aa40, field_138, 0x138);
struct Unk_239c6c8_0 {
    virtual void vf0();
    virtual void vf1();
    virtual void vf2();
    virtual void vf3();
    virtual void vf4();
    virtual void vf5();
    u8 _8[0x40];
};
struct Unk_239c6c8_48 {
    virtual void vf48_0();
    virtual void vf48_1();
    virtual void vf48_2();
    virtual void vf48_3();
};
struct Unk_239c6c8 : Unk_239c6c8_0, Unk_239c6c8_48 {
    void vf0();
    Unk_239c6c8() {}
};
struct Unk_68ffb0_Self_58;
struct Unk_68ffb0_Self_70;
struct Unk_68ffb0_Self_88;
struct Unk_68ffb0_Self_a0;
struct Unk_68ffb0_Self {
    u8 _0[0x58];
    Unk_68ffb0_Self_58* field_58;
    u8 _60[0x10];
    Unk_68ffb0_Self_70* field_70;
    Unk_68ffb0_Self_70* field_78;
    u64 field_80;
    Unk_68ffb0_Self_88* field_88;
    u8 _90[0x10];
    Unk_68ffb0_Self_a0* field_a0;
};
PKMN_OFFSET_ASSERT(Unk_68ffb0_Self, field_58, 0x58);
PKMN_OFFSET_ASSERT(Unk_68ffb0_Self, field_70, 0x70);
PKMN_OFFSET_ASSERT(Unk_68ffb0_Self, field_78, 0x78);
PKMN_OFFSET_ASSERT(Unk_68ffb0_Self, field_80, 0x80);
PKMN_OFFSET_ASSERT(Unk_68ffb0_Self, field_88, 0x88);
PKMN_OFFSET_ASSERT(Unk_68ffb0_Self, field_a0, 0xa0);
struct Unk_68ffb0_Self_a0_48 {
    virtual void vf0();
    virtual void vf1();
    virtual void vf2();
    virtual void vf3();
};
struct Unk_68ffb0_Self_70_m60_48 {
    virtual void vf0();
    virtual void vf1();
    virtual void vf2();
    virtual void vf3();
};
struct Unk_68ffb0_Self_88 {
    virtual void vf0();
    virtual void vf1();
    virtual void vf2();
    virtual void vf3(void*, u64, u64);
};
struct Unk_68ffb0_Self_58_48 {
    virtual void vf0();
    virtual void vf1();
    virtual void vf2();
    virtual u64 vf3();
};
struct Unk_68ffb0_Self_70 {};
struct Unk_68ffb0_Self_a0 {
    u8 _0[0x48];
    u64 field_48;
};
PKMN_OFFSET_ASSERT(Unk_68ffb0_Self_a0, field_48, 0x48);
struct Unk_68ffb0_Self_70_m60 {
    u8 _0[0x48];
    u64 field_48;
};
PKMN_OFFSET_ASSERT(Unk_68ffb0_Self_70_m60, field_48, 0x48);
struct Unk_68ffb0_Self_58 {
    u8 _0[0x48];
    u64 field_48;
};
PKMN_OFFSET_ASSERT(Unk_68ffb0_Self_58, field_48, 0x48);
struct Unk_23a1be8_0 {
    virtual ~Unk_23a1be8_0();
    virtual void vf2();
    virtual void vf3();
    virtual void vf4();
    virtual void vf5();
    virtual void vf6();
    u8 _8[0x40];
};
struct Unk_23a1be8_48 {
    virtual void vf48_0();
    virtual void vf48_1();
    virtual void vf48_2();
    virtual void vf48_3();
    virtual void vf48_4();
    virtual void vf48_5();
};
struct Unk_23a1be8_50 {
    virtual void vf50_0();
    virtual void vf50_1();
    virtual void vf50_2();
};
struct Unk_23a1be8 : Unk_23a1be8_0, Unk_23a1be8_48, Unk_23a1be8_50 {
    ~Unk_23a1be8();
    Unk_23a1be8() {}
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
struct Unk_6911d0_Self_58;
struct Unk_6911d0_Self_e0;
struct Unk_6911d0_Self {
    u8 _0[0x58];
    Unk_6911d0_Self_58* field_58;
    u8 _60[0x80];
    Unk_6911d0_Self_e0* field_e0;
    u32 field_e8;
};
PKMN_OFFSET_ASSERT(Unk_6911d0_Self, field_58, 0x58);
PKMN_OFFSET_ASSERT(Unk_6911d0_Self, field_e0, 0xe0);
PKMN_OFFSET_ASSERT(Unk_6911d0_Self, field_e8, 0xe8);
struct Unk_6911d0_Self_58_48 {
    virtual void vf0();
    virtual void vf1();
    virtual void vf2();
    virtual u64 vf3();
};
struct Unk_6911d0_Self_e0 {
    u8 _0[0x2c];
    u32 field_2c;
};
PKMN_OFFSET_ASSERT(Unk_6911d0_Self_e0, field_2c, 0x2c);
struct Unk_6911d0_Self_58 {
    u8 _0[0x48];
    u64 field_48;
};
PKMN_OFFSET_ASSERT(Unk_6911d0_Self_58, field_48, 0x48);
struct Unk_23a1c98_0 {
    virtual void vf0();
    virtual void vf1();
    virtual void vf2();
    virtual void vf3();
    virtual void vf4();
    virtual void vf5();
    virtual void vf6();
    u8 _8[0x40];
};
struct Unk_23a1c98_48 {
    virtual void vf48_0();
    virtual void vf48_1();
    virtual void vf48_2();
    virtual void vf48_3();
    virtual void vf48_4();
    virtual void vf48_5();
};
struct Unk_23a1c98_50 {
    virtual void vf50_0();
    virtual void vf50_1();
    virtual void vf50_2();
};
struct Unk_23a1c98 : Unk_23a1c98_0, Unk_23a1c98_48, Unk_23a1c98_50 {
    void vf0();
    Unk_23a1c98() {}
};
struct Unk_691290_S0;
struct Unk_691290_S2;
struct Unk_691290_S1 {
    u8 _0[0x58];
    Unk_691290_S0* field_58;
    u8 _60[0x80];
    Unk_691290_S2* field_e0;
    u32 field_e8;
};
PKMN_OFFSET_ASSERT(Unk_691290_S1, field_58, 0x58);
PKMN_OFFSET_ASSERT(Unk_691290_S1, field_e0, 0xe0);
PKMN_OFFSET_ASSERT(Unk_691290_S1, field_e8, 0xe8);
struct Unk_691290_S3 {
    virtual void vf0();
    virtual void vf1();
    virtual void vf2();
    virtual u64 vf3();
};
struct Unk_691290_S2 {
    u8 _0[0x2c];
    u32 field_2c;
};
PKMN_OFFSET_ASSERT(Unk_691290_S2, field_2c, 0x2c);
struct Unk_691290_S0 {
    u8 _0[0x48];
    u64 field_48;
};
PKMN_OFFSET_ASSERT(Unk_691290_S0, field_48, 0x48);
struct Unk_691320_S0;
struct Unk_691320_S2;
struct Unk_691320_S1 {
    u8 _0[0x58];
    Unk_691320_S0* field_58;
    u8 _60[0x80];
    Unk_691320_S2* field_e0;
    u32 field_e8;
};
PKMN_OFFSET_ASSERT(Unk_691320_S1, field_58, 0x58);
PKMN_OFFSET_ASSERT(Unk_691320_S1, field_e0, 0xe0);
PKMN_OFFSET_ASSERT(Unk_691320_S1, field_e8, 0xe8);
struct Unk_691320_S3 {
    virtual void vf0();
    virtual void vf1();
    virtual void vf2();
    virtual u64 vf3();
};
struct Unk_691320_S2 {
    u8 _0[0x2c];
    u32 field_2c;
};
PKMN_OFFSET_ASSERT(Unk_691320_S2, field_2c, 0x2c);
struct Unk_691320_S0 {
    u8 _0[0x48];
    u64 field_48;
};
PKMN_OFFSET_ASSERT(Unk_691320_S0, field_48, 0x48);
struct Unk_6913b0_Self_58;
struct Unk_6913b0_Self_e0;
struct Unk_6913b0_Self {
    u8 _0[0x58];
    Unk_6913b0_Self_58* field_58;
    u8 _60[0x80];
    Unk_6913b0_Self_e0* field_e0;
    u32 field_e8;
};
PKMN_OFFSET_ASSERT(Unk_6913b0_Self, field_58, 0x58);
PKMN_OFFSET_ASSERT(Unk_6913b0_Self, field_e0, 0xe0);
PKMN_OFFSET_ASSERT(Unk_6913b0_Self, field_e8, 0xe8);
struct Unk_6913b0_Self_58_48 {
    virtual void vf0();
    virtual void vf1();
    virtual void vf2();
    virtual u64 vf3();
};
struct Unk_6913b0_Self_e0 {
    u8 _0[0x2c];
    u32 field_2c;
};
PKMN_OFFSET_ASSERT(Unk_6913b0_Self_e0, field_2c, 0x2c);
struct Unk_6913b0_Self_58 {
    u8 _0[0x48];
    u64 field_48;
};
PKMN_OFFSET_ASSERT(Unk_6913b0_Self_58, field_48, 0x48);
struct Unk_691440_S0;
struct Unk_691440_S2;
struct Unk_691440_S1 {
    u8 _0[0x58];
    Unk_691440_S0* field_58;
    u8 _60[0x80];
    Unk_691440_S2* field_e0;
    u32 field_e8;
};
PKMN_OFFSET_ASSERT(Unk_691440_S1, field_58, 0x58);
PKMN_OFFSET_ASSERT(Unk_691440_S1, field_e0, 0xe0);
PKMN_OFFSET_ASSERT(Unk_691440_S1, field_e8, 0xe8);
struct Unk_691440_S3 {
    virtual void vf0();
    virtual void vf1();
    virtual void vf2();
    virtual u64 vf3();
};
struct Unk_691440_S2 {
    u8 _0[0x2c];
    u32 field_2c;
};
PKMN_OFFSET_ASSERT(Unk_691440_S2, field_2c, 0x2c);
struct Unk_691440_S0 {
    u8 _0[0x48];
    u64 field_48;
};
PKMN_OFFSET_ASSERT(Unk_691440_S0, field_48, 0x48);
struct Unk_6914d0_S0;
struct Unk_6914d0_S2;
struct Unk_6914d0_S1 {
    u8 _0[0x58];
    Unk_6914d0_S0* field_58;
    u8 _60[0x80];
    Unk_6914d0_S2* field_e0;
    u32 field_e8;
};
PKMN_OFFSET_ASSERT(Unk_6914d0_S1, field_58, 0x58);
PKMN_OFFSET_ASSERT(Unk_6914d0_S1, field_e0, 0xe0);
PKMN_OFFSET_ASSERT(Unk_6914d0_S1, field_e8, 0xe8);
struct Unk_6914d0_S3 {
    virtual void vf0();
    virtual void vf1();
    virtual void vf2();
    virtual u64 vf3();
};
struct Unk_6914d0_S2 {
    u8 _0[0x2c];
    u32 field_2c;
};
PKMN_OFFSET_ASSERT(Unk_6914d0_S2, field_2c, 0x2c);
struct Unk_6914d0_S0 {
    u8 _0[0x48];
    u64 field_48;
};
PKMN_OFFSET_ASSERT(Unk_6914d0_S0, field_48, 0x48);
struct Unk_691560_Self_e0;
struct Unk_691560_Self {
    u8 _0[0xe0];
    Unk_691560_Self_e0* field_e0;
    u32 field_e8;
};
PKMN_OFFSET_ASSERT(Unk_691560_Self, field_e0, 0xe0);
PKMN_OFFSET_ASSERT(Unk_691560_Self, field_e8, 0xe8);
struct Unk_691560_Self_e0 {
    u8 _0[0x2c];
    u32 field_2c;
};
PKMN_OFFSET_ASSERT(Unk_691560_Self_e0, field_2c, 0x2c);
struct Unk_696f40_Self_58;
struct Unk_239b130 {
    ~Unk_239b130();
    u8 _0[0x58];
    Unk_696f40_Self_58* field_58;
    u32 field_60;
};
PKMN_OFFSET_ASSERT(Unk_239b130, field_58, 0x58);
PKMN_OFFSET_ASSERT(Unk_239b130, field_60, 0x60);
struct Unk_696f40_Self_58_48 {
    virtual void vf0();
    virtual void vf1();
    virtual void vf2();
    virtual void vf3();
};
struct Unk_696f40_Self_58 {
    u8 _0[0x48];
    u64 field_48;
    u8 _50[0x4a8];
    u8 field_4f8[0x8];
};
PKMN_OFFSET_ASSERT(Unk_696f40_Self_58, field_48, 0x48);
PKMN_OFFSET_ASSERT(Unk_696f40_Self_58, field_4f8, 0x4f8);
struct Unk_23a1f38_0 {
    virtual void vf0();
    virtual void vf1();
    virtual void vf2();
    virtual void vf3();
    virtual void vf4();
    virtual void vf5();
    u8 _8[0x40];
};
struct Unk_23a1f38_48 {
    virtual void vf48_0();
    virtual void vf48_1();
    virtual void vf48_2();
    virtual void vf48_3();
};
struct Unk_23a1f38 : Unk_23a1f38_0, Unk_23a1f38_48 {
    void vf0();
    Unk_23a1f38() {}
};
struct Unk_607550_Result_78;
struct Unk_239ee90 {
    u8 _0[0x78];
    Unk_607550_Result_78* field_78;
};
PKMN_OFFSET_ASSERT(Unk_239ee90, field_78, 0x78);
struct Unk_6996a0_Self_0_268 {
    u8 _0[0xfc];
    u32 field_fc;
};
PKMN_OFFSET_ASSERT(Unk_6996a0_Self_0_268, field_fc, 0xfc);
struct Unk_6996a0_Self_0_68_278;
struct Unk_6996a0_Self_0_68 {
    u8 _0[0x278];
    Unk_6996a0_Self_0_68_278* field_278;
};
PKMN_OFFSET_ASSERT(Unk_6996a0_Self_0_68, field_278, 0x278);
struct Unk_6996a0_Self_0_68_278 {
    u8 _0[0x60];
    void* field_60;
};
PKMN_OFFSET_ASSERT(Unk_6996a0_Self_0_68_278, field_60, 0x60);
struct Unk_6996a0_Self_0 {
    u8 _0[0x68];
    Unk_6996a0_Self_0_68* field_68;
    u8 _70[0x1f8];
    Unk_6996a0_Self_0_268* field_268;
};
PKMN_OFFSET_ASSERT(Unk_6996a0_Self_0, field_68, 0x68);
PKMN_OFFSET_ASSERT(Unk_6996a0_Self_0, field_268, 0x268);
struct Unk_607550_Result_78 {
    u8 _0[0x2a4];
    u32 field_2a4;
};
PKMN_OFFSET_ASSERT(Unk_607550_Result_78, field_2a4, 0x2a4);
struct Unk_6996a0_S0 {
    u8 _0[0x8];
};
void Unk_5cf8d0(nn::os::LightEventType*);
namespace nn {
namespace os {
Unk_17e9010_Result* GetTlsValue(nn::os::TlsSlot);
}
}  // namespace nn
void Unk_5f7320(u64, u64);
extern "C" void* memset(void*, int, unsigned long);
void* Unk_5f7110_call(void*);
void Unk_5f7120_call(u64);
extern u32 Unk_2771620;
extern s32 Unk_2777120;
extern u64 Unk_24ba120;
void Unk_690740(void*);
u64 Unk_17c1c30(const Unk_17c1c30_T*);
void Unk_694ef0(void*, void*);
template <class T0>
bool Unk_61a530(Unk_239a498*);
template <class T0>
T0* Unk_59bee0(Unk_27771c8*, const Unk_59bee0_Tag<T0>&);

// 0x7100687cf0
Unk_23a1510::Unk_23a1510(u64, u64) : Unk_239a360() {
    field_190 = 0;
    field_198 = 0;
}

// 0x710068c590
void Unk_68c590(void* a0) {
    Unk_68c590_Self_2b0* p0 = static_cast<Unk_239b8d8*>(a0)->field_2b0;
    new (a0) Unk_23a1898;
    Unk_68c590_Self_2b0* p1 = p0;
    while (p1 != nullptr) {
        Unk_68c590_Self_2b0* p2 = p1->field_0;
        Unk_68c590_Self_2b0_28* p3 = p1->field_28;
        if (p3 != nullptr) {
            reinterpret_cast<Unk_68c590_Self_2b0_28_48*>(&p3->field_48)->vf3();
            p1->field_28 = nullptr;
        }
        Unk_68c590_Self_2b8* p4 = static_cast<Unk_239b8d8*>(a0)->field_2b8;
        p4->vf3(p1, 0x38, 8);
        p1 = p2;
    }
    u64 v0 = static_cast<Unk_239b8d8*>(a0)->field_288;
    static_cast<Unk_239b8d8*>(a0)->field_288 = 0;
    if (v0 != 0) {
        u64 v1 = static_cast<Unk_239b8d8*>(a0)->field_290;
        Unk_68c590_Self_298* p5 = static_cast<Unk_239b8d8*>(a0)->field_298;
        p5->vf3(v0, v1 << 3, 8);
    }
    Unk_68c590_Self_280* p6 = static_cast<Unk_239b8d8*>(a0)->field_280;
    if (p6 != nullptr) {
        reinterpret_cast<Unk_68c590_Self_280_48*>(&p6->field_48)->vf3();
        static_cast<Unk_239b8d8*>(a0)->field_280 = nullptr;
    }
    Unk_68c590_Self_260* p7 = static_cast<Unk_239b8d8*>(a0)->field_260;
    new (a0) Unk_239c100;
    if (p7 != nullptr) {
        reinterpret_cast<Unk_68c590_Self_260_48*>(&p7->field_48)->vf3();
        static_cast<Unk_239b8d8*>(a0)->field_260 = nullptr;
    }
    Unk_5cf8d0(reinterpret_cast<nn::os::LightEventType*>(static_cast<Unk_239b8d8*>(a0)->field_244));
    Unk_68c590_Self_210* p8 = static_cast<Unk_239b8d8*>(a0)->field_210;
    if (p8 != nullptr) {
        Unk_68c590_Self_210* p9 = static_cast<Unk_239b8d8*>(a0)->field_218;
        if (p9 != p8) {
            Unk_68c590_Self_210* p10 = p9;
            Unk_68c590_Self_210* p11 = p9;
            do {
                Unk_68c590_Self_210_m8* p12 =
                    *reinterpret_cast<Unk_68c590_Self_210_m8**>(reinterpret_cast<u8*>(p11) - 0x8);
                if (p12 != nullptr) {
                    reinterpret_cast<Unk_68c590_Self_210_m8_48*>(&p12->field_48)->vf3();
                    *reinterpret_cast<Unk_68c590_Self_210_m8**>(reinterpret_cast<u8*>(p10) - 0x8) =
                        nullptr;
                }
                p10 = reinterpret_cast<Unk_68c590_Self_210*>(reinterpret_cast<u8*>(p11) - 0x8);
                p11 = reinterpret_cast<Unk_68c590_Self_210*>(reinterpret_cast<u8*>(p11) - 0x8);
            } while (p8 != p11);
        }
        static_cast<Unk_239b8d8*>(a0)->field_218 = p8;
        void* p13 = static_cast<Unk_239b8d8*>(a0)->field_210;
        u64 v2 = static_cast<Unk_239b8d8*>(a0)->field_220;
        Unk_68c590_Self_228* p14 = static_cast<Unk_239b8d8*>(a0)->field_228;
        p14->vf3(p13, v2 - reinterpret_cast<u64>(p13), 8);
    }
    static_cast<Unk_239b8d8*>(a0)->~Unk_239b8d8();
}

// 0x710068ca30
Unk_239aa40* Unk_68ca30(void*, void* a1, void* a2, void* a3) {
    Unk_68ca30_Arg1* p1_ = static_cast<Unk_68ca30_Arg1*>(a1);
    s32* p2_ = static_cast<s32*>(a2);
    void** p3_ = static_cast<void**>(a3);
    Unk_17e9010_Result* r0 = nn::os::GetTlsValue(nn::os::TlsSlot{Unk_2771620});
    u64 v0 = r0->field_80;
    if (v0 >= 0x10) {
        abort();
    }
    reinterpret_cast<u64*>(r0)[v0] = reinterpret_cast<u64>(p1_);
    ++r0->field_80;
    Unk_239aa40* r1 = p1_->vf2(0x140, 8);
    if (r1 == nullptr) {
        p1_->vf23();
    }
    s32 v1 = *p2_;
    new (r1) Unk_239aa40(0x10, v1, *p3_);
    new (r1) Unk_239c6c8;
    s32 v2 = Unk_2777120;
    r1->field_138 = v2;
    Unk_5f7320(Unk_24ba120, reinterpret_cast<u64>(r1));
    memset(Unk_5f7110_call(reinterpret_cast<void*>(reinterpret_cast<u64>(r1) +
                                                   static_cast<u64>(v2) * 0x70 + 0x58)),
           0, v1);
    Unk_5f7120_call(reinterpret_cast<u64>(r1) + static_cast<u64>(v2) * 0x70 + 0x58);
    r1->field_8 = p1_;
    r1->field_10 = r1;
    r1->field_18 = 0x140;
    r1->field_20 = 8;
    --r0->field_80;
    return r1;
}

// 0x710068ffb0
Unk_68ffb0_Self_58* Unk_68ffb0(void* a0) {
    Unk_68ffb0_Self* self = static_cast<Unk_68ffb0_Self*>(a0);
    new (self) Unk_23a1be8;
    Unk_68ffb0_Self_a0* p0 = self->field_a0;
    if (p0 != nullptr) {
        reinterpret_cast<Unk_68ffb0_Self_a0_48*>(&p0->field_48)->vf3();
        self->field_a0 = nullptr;
    }
    Unk_68ffb0_Self_70* p1 = self->field_70;
    if (p1 != nullptr) {
        Unk_68ffb0_Self_70* p2 = self->field_78;
        if (p2 != p1) {
            Unk_68ffb0_Self_70* p3 = p2;
            Unk_68ffb0_Self_70* p4 = p2;
            do {
                Unk_690740(reinterpret_cast<u8*>(p3) - 0x58);
                Unk_68ffb0_Self_70_m60* p5 =
                    *reinterpret_cast<Unk_68ffb0_Self_70_m60**>(reinterpret_cast<u8*>(p4) - 0x60);
                if (p5 != nullptr) {
                    reinterpret_cast<Unk_68ffb0_Self_70_m60_48*>(&p5->field_48)->vf3();
                    *reinterpret_cast<Unk_68ffb0_Self_70_m60**>(reinterpret_cast<u8*>(p3) - 0x60) =
                        nullptr;
                }
                p3 = reinterpret_cast<Unk_68ffb0_Self_70*>(reinterpret_cast<u8*>(p4) - 0x60);
                p4 = reinterpret_cast<Unk_68ffb0_Self_70*>(reinterpret_cast<u8*>(p4) - 0x60);
            } while (p1 != p4);
        }
        void* p6 = self->field_70;
        self->field_78 = p1;
        self->field_88->vf3(p6, self->field_80 - reinterpret_cast<u64>(p6), 8);
    }
    Unk_68ffb0_Self_58* p7 = self->field_58;
    new (self) Unk_239a418;
    if (p7 != nullptr) {
        u64 r0 = reinterpret_cast<Unk_68ffb0_Self_58_48*>(&p7->field_48)->vf3();
        self->field_58 = nullptr;
        return reinterpret_cast<Unk_68ffb0_Self_58*>(r0);
    }
    return p7;
}

// 0x71006911d0
Unk_6911d0_Self_58* Unk_6911d0(void* a0) {
    Unk_6911d0_Self* self = static_cast<Unk_6911d0_Self*>(a0);
    new (self) Unk_23a1c98;
    Unk_6911d0_Self_e0* p0 = self->field_e0;
    if (p0 != nullptr && self->field_e8 == p0->field_2c) {
        self->field_e0 = nullptr;
        self->field_e8 = static_cast<u32>(-1);
    }
    Unk_6911d0_Self_58* p1 = self->field_58;
    new (self) Unk_239a418;
    if (p1 != nullptr) {
        u64 r0 = reinterpret_cast<Unk_6911d0_Self_58_48*>(&p1->field_48)->vf3();
        self->field_58 = nullptr;
        return reinterpret_cast<Unk_6911d0_Self_58*>(r0);
    }
    return p1;
}

// 0x7100691290
Unk_691290_S0* Unk_691290(void* a0) {
    Unk_691290_S1* self = reinterpret_cast<Unk_691290_S1*>(static_cast<u8*>(a0) - 0x48);
    new (self) Unk_23a1c98;
    Unk_691290_S2* p0 = self->field_e0;
    if (p0 != nullptr && self->field_e8 == p0->field_2c) {
        self->field_e0 = nullptr;
        self->field_e8 = static_cast<u32>(-1);
    }
    Unk_691290_S0* p1 = self->field_58;
    new (self) Unk_239a418;
    if (p1 != nullptr) {
        u64 r0 = reinterpret_cast<Unk_691290_S3*>(&p1->field_48)->vf3();
        self->field_58 = nullptr;
        return reinterpret_cast<Unk_691290_S0*>(r0);
    }
    return p1;
}

// 0x7100691320
Unk_691320_S0* Unk_691320(void* a0) {
    Unk_691320_S1* self = reinterpret_cast<Unk_691320_S1*>(static_cast<u8*>(a0) - 0x50);
    new (self) Unk_23a1c98;
    Unk_691320_S2* p0 = self->field_e0;
    if (p0 != nullptr && self->field_e8 == p0->field_2c) {
        self->field_e0 = nullptr;
        self->field_e8 = static_cast<u32>(-1);
    }
    Unk_691320_S0* p1 = self->field_58;
    new (self) Unk_239a418;
    if (p1 != nullptr) {
        u64 r0 = reinterpret_cast<Unk_691320_S3*>(&p1->field_48)->vf3();
        self->field_58 = nullptr;
        return reinterpret_cast<Unk_691320_S0*>(r0);
    }
    return p1;
}

// 0x71006913b0
Unk_6913b0_Self_58* Unk_6913b0(void* a0) {
    Unk_6913b0_Self* self = static_cast<Unk_6913b0_Self*>(a0);
    new (self) Unk_23a1c98;
    Unk_6913b0_Self_e0* p0 = self->field_e0;
    if (p0 != nullptr && self->field_e8 == p0->field_2c) {
        self->field_e0 = nullptr;
        self->field_e8 = static_cast<u32>(-1);
    }
    Unk_6913b0_Self_58* p1 = self->field_58;
    new (self) Unk_239a418;
    if (p1 != nullptr) {
        u64 r0 = reinterpret_cast<Unk_6913b0_Self_58_48*>(&p1->field_48)->vf3();
        self->field_58 = nullptr;
        return reinterpret_cast<Unk_6913b0_Self_58*>(r0);
    }
    return p1;
}

// 0x7100691440
Unk_691440_S0* Unk_691440(void* a0) {
    Unk_691440_S1* self = reinterpret_cast<Unk_691440_S1*>(static_cast<u8*>(a0) - 0x48);
    new (self) Unk_23a1c98;
    Unk_691440_S2* p0 = self->field_e0;
    if (p0 != nullptr && self->field_e8 == p0->field_2c) {
        self->field_e0 = nullptr;
        self->field_e8 = static_cast<u32>(-1);
    }
    Unk_691440_S0* p1 = self->field_58;
    new (self) Unk_239a418;
    if (p1 != nullptr) {
        u64 r0 = reinterpret_cast<Unk_691440_S3*>(&p1->field_48)->vf3();
        self->field_58 = nullptr;
        return reinterpret_cast<Unk_691440_S0*>(r0);
    }
    return p1;
}

// 0x71006914d0
Unk_6914d0_S0* Unk_6914d0(void* a0) {
    Unk_6914d0_S1* self = reinterpret_cast<Unk_6914d0_S1*>(static_cast<u8*>(a0) - 0x50);
    new (self) Unk_23a1c98;
    Unk_6914d0_S2* p0 = self->field_e0;
    if (p0 != nullptr && self->field_e8 == p0->field_2c) {
        self->field_e0 = nullptr;
        self->field_e8 = static_cast<u32>(-1);
    }
    Unk_6914d0_S0* p1 = self->field_58;
    new (self) Unk_239a418;
    if (p1 != nullptr) {
        u64 r0 = reinterpret_cast<Unk_6914d0_S3*>(&p1->field_48)->vf3();
        self->field_58 = nullptr;
        return reinterpret_cast<Unk_6914d0_S0*>(r0);
    }
    return p1;
}

// 0x7100691560
u64 Unk_691560(void* a0) {
    Unk_691560_Self* self = static_cast<Unk_691560_Self*>(a0);
    Unk_691560_Self_e0* p0 = self->field_e0;
    if (p0 == nullptr) {
        return 0;
    }
    if (self->field_e8 != p0->field_2c) {
        return 0;
    }
    return Unk_17c1c30(reinterpret_cast<const Unk_17c1c30_T*>(&self->field_e0));
}

// 0x7100696f40
void Unk_696f40(void* a0) {
    new (a0) Unk_23a1f38;
    Unk_696f40_Self_58* p0 = static_cast<Unk_239b130*>(a0)->field_58;
    if (p0 != nullptr) {
        u32 l0;
        l0 = static_cast<Unk_239b130*>(a0)->field_60;
        Unk_694ef0(p0->field_4f8, &l0);
        Unk_696f40_Self_58* p1 = static_cast<Unk_239b130*>(a0)->field_58;
        if (p1 != nullptr) {
            reinterpret_cast<Unk_696f40_Self_58_48*>(&p1->field_48)->vf3();
            static_cast<Unk_239b130*>(a0)->field_58 = nullptr;
        }
    }
    static_cast<Unk_239b130*>(a0)->~Unk_239b130();
}

// 0x71006996a0
bool Unk_6996a0(void* a0) {
    Unk_6996a0_Self_0** self = static_cast<Unk_6996a0_Self_0**>(a0);
    Unk_6996a0_Self_0* p0 = *self;
    Unk_6996a0_Self_0_68_278* p1 = p0->field_68->field_278;
    if (p1 == nullptr) {
        return false;
    }
    void* p2 = p1->field_60;
    if (p2 == nullptr) {
        return false;
    }
    if (!Unk_61a530<Unk_239ea00>(static_cast<Unk_239a498*>(p2))) {
        return false;
    }
    Unk_6996a0_S0 l0;
    Unk_239ee90* r0 =
        Unk_59bee0<Unk_239ee90>(reinterpret_cast<Unk_27771c8*>(static_cast<u8*>(p2) - 0x50),
                                *reinterpret_cast<Unk_59bee0_Tag<Unk_239ee90>*>(&l0));
    if (r0 == nullptr) {
        return false;
    }
    Unk_607550_Result_78* p3 = r0->field_78;
    if (p3 == nullptr) {
        return false;
    }
    p0->field_268->field_fc = p3->field_2a4;
    return false;
}
