// Scope: common
// Lifted from the original's instructions by tools/liftgen.py: placeholder
// types and names. Rename and move once the owning classes are known.
#include <stdlib.h>
#include <types.h>
#include <new>

struct Unk_1787340;
struct Unk_1787490_Info;
struct Unk_17874c0_Info;
struct Unk_2399708_Arg;
struct Unk_5cfaf0_Name;
struct Unk_5d1b50;
namespace nn {
namespace os {
struct TlsSlot {
    u32 _innerValue;
};
}  // namespace os
}  // namespace nn
struct Unk_5f92c0_Return {
    Unk_5f92c0_Return() {}
    Unk_5f92c0_Return(const Unk_5f92c0_Return&);
    u64 field_0;
};
PKMN_OFFSET_ASSERT(Unk_5f92c0_Return, field_0, 0x0);
struct Unk_5f92c0_Self {
    u8 _0[0x130];
    u8 field_130[0x8];
};
PKMN_OFFSET_ASSERT(Unk_5f92c0_Self, field_130, 0x130);
struct Unk_239b1f8_0 {
    virtual ~Unk_239b1f8_0() {}
    virtual void vf2();
    virtual void vf3();
    u8 _8[0x40];
};
struct Unk_239b1f8_48 {
    virtual void vf48_0();
    virtual void vf48_1();
};
struct Unk_239b1f8 : Unk_239b1f8_0, Unk_239b1f8_48 {
    ~Unk_239b1f8();
    u8 _50[0xe0];
};
struct Unk_5f9c50_Self_140;
struct Unk_5f9c50_Self_158;
struct Unk_5f9c50_Self_160;
struct Unk_5f9c50_Self_1a0;
struct Unk_5f9c50_Self_1b8;
struct Unk_239b1a8 : Unk_239b1f8 {
    ~Unk_239b1a8();
    static void operator delete(void*) {}
    u64 field_130;
    u64 field_138;
    Unk_5f9c50_Self_140* field_140;
    u8 _148[0x10];
    Unk_5f9c50_Self_158* field_158;
    Unk_5f9c50_Self_160* field_160;
    u8 _168[0x20];
    u64 field_188;
    u64 field_190;
    u64 field_198;
    Unk_5f9c50_Self_1a0* field_1a0;
    u8 _1a8[0x10];
    Unk_5f9c50_Self_1b8* field_1b8;
};
PKMN_OFFSET_ASSERT(Unk_239b1a8, field_130, 0x130);
PKMN_OFFSET_ASSERT(Unk_239b1a8, field_138, 0x138);
PKMN_OFFSET_ASSERT(Unk_239b1a8, field_140, 0x140);
PKMN_OFFSET_ASSERT(Unk_239b1a8, field_158, 0x158);
PKMN_OFFSET_ASSERT(Unk_239b1a8, field_160, 0x160);
PKMN_OFFSET_ASSERT(Unk_239b1a8, field_188, 0x188);
PKMN_OFFSET_ASSERT(Unk_239b1a8, field_190, 0x190);
PKMN_OFFSET_ASSERT(Unk_239b1a8, field_198, 0x198);
PKMN_OFFSET_ASSERT(Unk_239b1a8, field_1a0, 0x1a0);
PKMN_OFFSET_ASSERT(Unk_239b1a8, field_1b8, 0x1b8);
struct Unk_5f9c50_Self_1b8_48 {
    virtual void vf0();
    virtual void vf1();
    virtual void vf2();
    virtual void vf3();
};
struct Unk_5f9c50_Self_1a0 {
    virtual void vf0();
    virtual void vf1();
    virtual void vf2();
    virtual void vf3(u64, u64, u64);
};
struct Unk_5f9c50_Self_160 {
    virtual void vf0();
    virtual void vf1();
    virtual void vf2();
    virtual void vf3(void*, u64, u64);
};
struct Unk_5f9c50_Self_140 {
    virtual void vf0();
    virtual void vf1();
    virtual void vf2();
    virtual void vf3(u64, u64, u64);
};
struct Unk_5f9c50_Self_158 {
    Unk_5f9c50_Self_158* field_0;
};
PKMN_OFFSET_ASSERT(Unk_5f9c50_Self_158, field_0, 0x0);
struct Unk_5f9c50_Self_1b8 {
    u8 _0[0x48];
    u64 field_48;
};
PKMN_OFFSET_ASSERT(Unk_5f9c50_Self_1b8, field_48, 0x48);
struct Unk_239b248_0 {
    virtual ~Unk_239b248_0() {}
    virtual void vf2();
    virtual void vf3();
    virtual void vf4();
    u8 _8[0x40];
};
struct Unk_239b248_48 {
    virtual ~Unk_239b248_48() {}
    virtual void vf48_2();
    virtual void vf48_3();
};
struct Unk_239b248 : Unk_239b248_0, Unk_239b248_48 {
    ~Unk_239b248();
    static void operator delete(void*) {}
    u8 _50[0x8];
    u8 field_58[0x8];
};
PKMN_OFFSET_ASSERT(Unk_239b248, field_58, 0x58);
struct Unk_239b598_0 {
    virtual ~Unk_239b598_0();
    virtual void vf2();
    virtual void vf3();
    u8 _8[0x40];
};
struct Unk_239b598_48 {
    virtual void vf48_0();
    virtual void vf48_1();
};
struct Unk_239b598 : Unk_239b598_0, Unk_239b598_48 {
    ~Unk_239b598();
    Unk_239b598();
};
struct Unk_239b548 : Unk_239b598 {
    ~Unk_239b548();
    Unk_239b548(u32);
};
struct Unk_5fd060_Local50 {
    u8 field_0;
    u8 _1[0x3];
    u32 field_4;
    u64 field_8;
    u64 field_10;
    u64 field_18;
};
PKMN_OFFSET_ASSERT(Unk_5fd060_Local50, field_0, 0x0);
PKMN_OFFSET_ASSERT(Unk_5fd060_Local50, field_4, 0x4);
PKMN_OFFSET_ASSERT(Unk_5fd060_Local50, field_8, 0x8);
PKMN_OFFSET_ASSERT(Unk_5fd060_Local50, field_10, 0x10);
PKMN_OFFSET_ASSERT(Unk_5fd060_Local50, field_18, 0x18);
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
struct Unk_239b5e8 : Unk_239a360 {
    virtual void vf8();
    virtual void vf9();
    ~Unk_239b5e8();
    Unk_239b5e8(u64, u64);
    u64 field_190;
    u64 field_198;
};
PKMN_OFFSET_ASSERT(Unk_239b5e8, field_190, 0x190);
PKMN_OFFSET_ASSERT(Unk_239b5e8, field_198, 0x198);
struct Unk_601140_Self_60;
struct Unk_601140_Self_70;
struct Unk_601140_Self {
    u8 _0[0x60];
    Unk_601140_Self_60* field_60;
    u8 _68[0x8];
    Unk_601140_Self_70* field_70;
    u32 field_78;
};
PKMN_OFFSET_ASSERT(Unk_601140_Self, field_60, 0x60);
PKMN_OFFSET_ASSERT(Unk_601140_Self, field_70, 0x70);
PKMN_OFFSET_ASSERT(Unk_601140_Self, field_78, 0x78);
struct Unk_601140_Self_60 {
    u8 _0[0x108];
    bool field_108;
};
PKMN_OFFSET_ASSERT(Unk_601140_Self_60, field_108, 0x108);
struct Unk_601140_Self_70 {
    u8 _0[0x138];
    u64 field_138;
};
PKMN_OFFSET_ASSERT(Unk_601140_Self_70, field_138, 0x138);
struct Unk_17e9010_Result {
    u8 _0[0x80];
    u64 field_80;
};
PKMN_OFFSET_ASSERT(Unk_17e9010_Result, field_80, 0x80);
struct Unk_2399708;
struct Unk_601610_Arg1 {
    virtual void vf0();
    virtual void vf1();
    virtual Unk_2399708* vf2(u64, u64);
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
struct Unk_2399708 {
    Unk_2399708(Unk_2399708_Arg*, bool);
    u8 _0[0x8];
    Unk_601610_Arg1* field_8;
    Unk_2399708* field_10;
    u64 field_18;
    u64 field_20;
};
PKMN_OFFSET_ASSERT(Unk_2399708, field_8, 0x8);
PKMN_OFFSET_ASSERT(Unk_2399708, field_10, 0x10);
PKMN_OFFSET_ASSERT(Unk_2399708, field_18, 0x18);
PKMN_OFFSET_ASSERT(Unk_2399708, field_20, 0x20);
struct Unk_601610_Arg2_0 {
    u8 _0[0x48];
    u8 field_48[0x8];
};
PKMN_OFFSET_ASSERT(Unk_601610_Arg2_0, field_48, 0x48);
struct Unk_239ba98_0 {
    virtual void vf0();
    virtual void vf1();
    virtual void vf2();
    virtual void vf3();
    virtual void vf4();
    virtual void vf5();
    virtual void vf6();
    virtual void vf7();
    virtual void vf8();
    u8 _8[0x40];
};
struct Unk_239ba98_48 {
    virtual void vf48_0();
    virtual void vf48_1();
    virtual void vf48_2();
    virtual void vf48_3();
    virtual void vf48_4();
    virtual void vf48_5();
};
struct Unk_239ba98_50 {
    virtual void vf50_0();
    virtual void vf50_1();
    virtual void vf50_2();
};
struct Unk_239ba98 : Unk_239ba98_0, Unk_239ba98_48, Unk_239ba98_50 {
    void vf0();
    Unk_239ba98() {}
};
struct Unk_239c100;
struct Unk_604440_Arg1 {
    virtual void vf0();
    virtual void vf1();
    virtual Unk_239c100* vf2(u64, u64);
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
struct Unk_604440_Local50;
struct Unk_5cfad0_Literal {
    Unk_604440_Local50 Unk_5cfad0() const;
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
    Unk_604440_Arg1* field_8;
    Unk_239c100* field_10;
    u64 field_18;
    u64 field_20;
    u8 _28[0x20];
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
    Unk_239c100(const Unk_5cfaf0_Name&, u32);
};
PKMN_OFFSET_ASSERT(Unk_239c100, field_8, 0x8);
PKMN_OFFSET_ASSERT(Unk_239c100, field_10, 0x10);
PKMN_OFFSET_ASSERT(Unk_239c100, field_18, 0x18);
PKMN_OFFSET_ASSERT(Unk_239c100, field_20, 0x20);
struct Unk_604440_Local50_18_48 {
    virtual void vf0();
    virtual void vf1();
    virtual void vf2();
    virtual void vf3();
};
struct Unk_604440_Local50_18;
struct Unk_604440_Local50 {
    u8 _0[0x18];
    Unk_604440_Local50_18* field_18;
};
PKMN_OFFSET_ASSERT(Unk_604440_Local50, field_18, 0x18);
struct Unk_604440_Local50_18 {
    u8 _0[0x48];
    u64 field_48;
};
PKMN_OFFSET_ASSERT(Unk_604440_Local50_18, field_48, 0x48);
struct Unk_239c208 : Unk_239c100 {
    void vf0();
    Unk_239c208(void*);
};
struct Unk_239bb58_0 {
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
    u8 _8[0x40];
};
struct Unk_239bb58_48 {
    virtual void vf48_0();
    virtual void vf48_1();
    virtual void vf48_2();
    virtual void vf48_3();
    virtual void vf48_4();
    virtual void vf48_5();
};
struct Unk_239bb58_50 {
    virtual void vf50_0();
    virtual void vf50_1();
    virtual void vf50_2();
};
struct Unk_239bb58 : Unk_239bb58_0, Unk_239bb58_48, Unk_239bb58_50 {
    void vf0();
    Unk_239bb58(u32, u32);
    u8 _58[0x58];
};
struct Unk_239c568 : Unk_239bb58 {
    void vf0();
    Unk_239c568(u64);
    u64 field_b0;
    u64 field_b8;
    u64 field_c0;
    u64 field_c8;
    u64 field_d0;
    u32 field_d8;
    u8 _dc[0x4];
    u64 field_e0;
    u64 field_e8;
    u64 field_f0;
    u64 field_f8;
    u32 field_100;
};
PKMN_OFFSET_ASSERT(Unk_239c568, field_b0, 0xb0);
PKMN_OFFSET_ASSERT(Unk_239c568, field_b8, 0xb8);
PKMN_OFFSET_ASSERT(Unk_239c568, field_c0, 0xc0);
PKMN_OFFSET_ASSERT(Unk_239c568, field_c8, 0xc8);
PKMN_OFFSET_ASSERT(Unk_239c568, field_d0, 0xd0);
PKMN_OFFSET_ASSERT(Unk_239c568, field_d8, 0xd8);
PKMN_OFFSET_ASSERT(Unk_239c568, field_e0, 0xe0);
PKMN_OFFSET_ASSERT(Unk_239c568, field_e8, 0xe8);
PKMN_OFFSET_ASSERT(Unk_239c568, field_f0, 0xf0);
PKMN_OFFSET_ASSERT(Unk_239c568, field_f8, 0xf8);
PKMN_OFFSET_ASSERT(Unk_239c568, field_100, 0x100);
struct Unk_60f060_S1 {
    u8 _0[0x3c];
    u32 field_3c;
};
PKMN_OFFSET_ASSERT(Unk_60f060_S1, field_3c, 0x3c);
struct Unk_60f060_Self_b8;
struct Unk_60f060_Self {
    u8 _0[0xb8];
    Unk_60f060_Self_b8* field_b8;
    Unk_60f060_Self_b8* field_c0;
    u8 _c8[0x20];
    u64 field_e8;
};
PKMN_OFFSET_ASSERT(Unk_60f060_Self, field_b8, 0xb8);
PKMN_OFFSET_ASSERT(Unk_60f060_Self, field_c0, 0xc0);
PKMN_OFFSET_ASSERT(Unk_60f060_Self, field_e8, 0xe8);
struct Unk_60f060_Self_b8 {
    u64 field_0;
    s32 field_8;
    s32 field_c;
};
PKMN_OFFSET_ASSERT(Unk_60f060_Self_b8, field_0, 0x0);
PKMN_OFFSET_ASSERT(Unk_60f060_Self_b8, field_8, 0x8);
PKMN_OFFSET_ASSERT(Unk_60f060_Self_b8, field_c, 0xc);
struct Unk_60f060_S0 {
    u8 _0[0x10];
    void* field_10;
    u8 _18[0x20];
    u32 field_38;
};
PKMN_OFFSET_ASSERT(Unk_60f060_S0, field_10, 0x10);
PKMN_OFFSET_ASSERT(Unk_60f060_S0, field_38, 0x38);
struct Unk_610e80_Self_8;
struct Unk_610e80_Self_128;
struct Unk_610e80_Self_248;
struct Unk_610e80_Self_368;
struct Unk_610e80_Self_488;
struct Unk_610e80_Self_5a8;
struct Unk_610e80_Self {
    u8 _0[0x8];
    Unk_610e80_Self_8* field_8;
    u64 field_10;
    u64 field_18;
    u64 field_20;
    u64 field_28;
    u8 field_30[0x60];
    u64 field_90;
    u64 field_98;
    u64 field_a0;
    u64 field_a8;
    u8 field_b0[0x70];
    u8 field_120[0x8];
    Unk_610e80_Self_128* field_128;
    u64 field_130;
    u64 field_138;
    u64 field_140;
    u64 field_148;
    u8 field_150[0x60];
    u64 field_1b0;
    u64 field_1b8;
    u64 field_1c0;
    u64 field_1c8;
    u8 field_1d0[0x70];
    u8 field_240[0x8];
    Unk_610e80_Self_248* field_248;
    u64 field_250;
    u64 field_258;
    u64 field_260;
    u64 field_268;
    u8 field_270[0x60];
    u64 field_2d0;
    u64 field_2d8;
    u64 field_2e0;
    u64 field_2e8;
    u8 field_2f0[0x70];
    u8 field_360[0x8];
    Unk_610e80_Self_368* field_368;
    u64 field_370;
    u64 field_378;
    u64 field_380;
    u64 field_388;
    u8 field_390[0x60];
    u64 field_3f0;
    u64 field_3f8;
    u64 field_400;
    u64 field_408;
    u8 field_410[0x70];
    u8 field_480[0x8];
    Unk_610e80_Self_488* field_488;
    u64 field_490;
    u64 field_498;
    u64 field_4a0;
    u64 field_4a8;
    u8 field_4b0[0x60];
    u64 field_510;
    u64 field_518;
    u64 field_520;
    u64 field_528;
    u8 field_530[0x70];
    u8 field_5a0[0x8];
    Unk_610e80_Self_5a8* field_5a8;
    u64 field_5b0;
    u64 field_5b8;
    u64 field_5c0;
    u64 field_5c8;
    u8 field_5d0[0x60];
    u64 field_630;
    u64 field_638;
    u64 field_640;
    u64 field_648;
    u8 field_650[0x8];
};
PKMN_OFFSET_ASSERT(Unk_610e80_Self, field_8, 0x8);
PKMN_OFFSET_ASSERT(Unk_610e80_Self, field_10, 0x10);
PKMN_OFFSET_ASSERT(Unk_610e80_Self, field_18, 0x18);
PKMN_OFFSET_ASSERT(Unk_610e80_Self, field_20, 0x20);
PKMN_OFFSET_ASSERT(Unk_610e80_Self, field_28, 0x28);
PKMN_OFFSET_ASSERT(Unk_610e80_Self, field_30, 0x30);
PKMN_OFFSET_ASSERT(Unk_610e80_Self, field_90, 0x90);
PKMN_OFFSET_ASSERT(Unk_610e80_Self, field_98, 0x98);
PKMN_OFFSET_ASSERT(Unk_610e80_Self, field_a0, 0xa0);
PKMN_OFFSET_ASSERT(Unk_610e80_Self, field_a8, 0xa8);
PKMN_OFFSET_ASSERT(Unk_610e80_Self, field_b0, 0xb0);
PKMN_OFFSET_ASSERT(Unk_610e80_Self, field_120, 0x120);
PKMN_OFFSET_ASSERT(Unk_610e80_Self, field_128, 0x128);
PKMN_OFFSET_ASSERT(Unk_610e80_Self, field_130, 0x130);
PKMN_OFFSET_ASSERT(Unk_610e80_Self, field_138, 0x138);
PKMN_OFFSET_ASSERT(Unk_610e80_Self, field_140, 0x140);
PKMN_OFFSET_ASSERT(Unk_610e80_Self, field_148, 0x148);
PKMN_OFFSET_ASSERT(Unk_610e80_Self, field_150, 0x150);
PKMN_OFFSET_ASSERT(Unk_610e80_Self, field_1b0, 0x1b0);
PKMN_OFFSET_ASSERT(Unk_610e80_Self, field_1b8, 0x1b8);
PKMN_OFFSET_ASSERT(Unk_610e80_Self, field_1c0, 0x1c0);
PKMN_OFFSET_ASSERT(Unk_610e80_Self, field_1c8, 0x1c8);
PKMN_OFFSET_ASSERT(Unk_610e80_Self, field_1d0, 0x1d0);
PKMN_OFFSET_ASSERT(Unk_610e80_Self, field_240, 0x240);
PKMN_OFFSET_ASSERT(Unk_610e80_Self, field_248, 0x248);
PKMN_OFFSET_ASSERT(Unk_610e80_Self, field_250, 0x250);
PKMN_OFFSET_ASSERT(Unk_610e80_Self, field_258, 0x258);
PKMN_OFFSET_ASSERT(Unk_610e80_Self, field_260, 0x260);
PKMN_OFFSET_ASSERT(Unk_610e80_Self, field_268, 0x268);
PKMN_OFFSET_ASSERT(Unk_610e80_Self, field_270, 0x270);
PKMN_OFFSET_ASSERT(Unk_610e80_Self, field_2d0, 0x2d0);
PKMN_OFFSET_ASSERT(Unk_610e80_Self, field_2d8, 0x2d8);
PKMN_OFFSET_ASSERT(Unk_610e80_Self, field_2e0, 0x2e0);
PKMN_OFFSET_ASSERT(Unk_610e80_Self, field_2e8, 0x2e8);
PKMN_OFFSET_ASSERT(Unk_610e80_Self, field_2f0, 0x2f0);
PKMN_OFFSET_ASSERT(Unk_610e80_Self, field_360, 0x360);
PKMN_OFFSET_ASSERT(Unk_610e80_Self, field_368, 0x368);
PKMN_OFFSET_ASSERT(Unk_610e80_Self, field_370, 0x370);
PKMN_OFFSET_ASSERT(Unk_610e80_Self, field_378, 0x378);
PKMN_OFFSET_ASSERT(Unk_610e80_Self, field_380, 0x380);
PKMN_OFFSET_ASSERT(Unk_610e80_Self, field_388, 0x388);
PKMN_OFFSET_ASSERT(Unk_610e80_Self, field_390, 0x390);
PKMN_OFFSET_ASSERT(Unk_610e80_Self, field_3f0, 0x3f0);
PKMN_OFFSET_ASSERT(Unk_610e80_Self, field_3f8, 0x3f8);
PKMN_OFFSET_ASSERT(Unk_610e80_Self, field_400, 0x400);
PKMN_OFFSET_ASSERT(Unk_610e80_Self, field_408, 0x408);
PKMN_OFFSET_ASSERT(Unk_610e80_Self, field_410, 0x410);
PKMN_OFFSET_ASSERT(Unk_610e80_Self, field_480, 0x480);
PKMN_OFFSET_ASSERT(Unk_610e80_Self, field_488, 0x488);
PKMN_OFFSET_ASSERT(Unk_610e80_Self, field_490, 0x490);
PKMN_OFFSET_ASSERT(Unk_610e80_Self, field_498, 0x498);
PKMN_OFFSET_ASSERT(Unk_610e80_Self, field_4a0, 0x4a0);
PKMN_OFFSET_ASSERT(Unk_610e80_Self, field_4a8, 0x4a8);
PKMN_OFFSET_ASSERT(Unk_610e80_Self, field_4b0, 0x4b0);
PKMN_OFFSET_ASSERT(Unk_610e80_Self, field_510, 0x510);
PKMN_OFFSET_ASSERT(Unk_610e80_Self, field_518, 0x518);
PKMN_OFFSET_ASSERT(Unk_610e80_Self, field_520, 0x520);
PKMN_OFFSET_ASSERT(Unk_610e80_Self, field_528, 0x528);
PKMN_OFFSET_ASSERT(Unk_610e80_Self, field_530, 0x530);
PKMN_OFFSET_ASSERT(Unk_610e80_Self, field_5a0, 0x5a0);
PKMN_OFFSET_ASSERT(Unk_610e80_Self, field_5a8, 0x5a8);
PKMN_OFFSET_ASSERT(Unk_610e80_Self, field_5b0, 0x5b0);
PKMN_OFFSET_ASSERT(Unk_610e80_Self, field_5b8, 0x5b8);
PKMN_OFFSET_ASSERT(Unk_610e80_Self, field_5c0, 0x5c0);
PKMN_OFFSET_ASSERT(Unk_610e80_Self, field_5c8, 0x5c8);
PKMN_OFFSET_ASSERT(Unk_610e80_Self, field_5d0, 0x5d0);
PKMN_OFFSET_ASSERT(Unk_610e80_Self, field_630, 0x630);
PKMN_OFFSET_ASSERT(Unk_610e80_Self, field_638, 0x638);
PKMN_OFFSET_ASSERT(Unk_610e80_Self, field_640, 0x640);
PKMN_OFFSET_ASSERT(Unk_610e80_Self, field_648, 0x648);
PKMN_OFFSET_ASSERT(Unk_610e80_Self, field_650, 0x650);
struct Unk_610e80_Self_5a8_48 {
    virtual void vf0();
    virtual void vf1();
    virtual void vf2();
    virtual void vf3();
};
struct Unk_610e80_Self_488_48 {
    virtual void vf0();
    virtual void vf1();
    virtual void vf2();
    virtual void vf3();
};
struct Unk_610e80_Self_368_48 {
    virtual void vf0();
    virtual void vf1();
    virtual void vf2();
    virtual void vf3();
};
struct Unk_610e80_Self_248_48 {
    virtual void vf0();
    virtual void vf1();
    virtual void vf2();
    virtual void vf3();
};
struct Unk_610e80_Self_128_48 {
    virtual void vf0();
    virtual void vf1();
    virtual void vf2();
    virtual void vf3();
};
struct Unk_610e80_Self_8_48 {
    virtual void vf0();
    virtual void vf1();
    virtual void vf2();
    virtual u64 vf3();
};
struct Unk_610e80_Self_5a8 {
    u8 _0[0x48];
    u64 field_48;
};
PKMN_OFFSET_ASSERT(Unk_610e80_Self_5a8, field_48, 0x48);
struct Unk_610e80_Self_488 {
    u8 _0[0x48];
    u64 field_48;
};
PKMN_OFFSET_ASSERT(Unk_610e80_Self_488, field_48, 0x48);
struct Unk_610e80_Self_368 {
    u8 _0[0x48];
    u64 field_48;
};
PKMN_OFFSET_ASSERT(Unk_610e80_Self_368, field_48, 0x48);
struct Unk_610e80_Self_248 {
    u8 _0[0x48];
    u64 field_48;
};
PKMN_OFFSET_ASSERT(Unk_610e80_Self_248, field_48, 0x48);
struct Unk_610e80_Self_128 {
    u8 _0[0x48];
    u64 field_48;
};
PKMN_OFFSET_ASSERT(Unk_610e80_Self_128, field_48, 0x48);
struct Unk_610e80_Self_8 {
    u8 _0[0x48];
    u64 field_48;
};
PKMN_OFFSET_ASSERT(Unk_610e80_Self_8, field_48, 0x48);
struct Unk_236d1b8 {
    virtual void vf0();
    virtual void vf1();
    Unk_236d1b8() {}
};
struct Unk_612020_Self {
    u8 _0[0x8];
    u64 field_8;
    u64 field_10;
    u32 field_18;
};
PKMN_OFFSET_ASSERT(Unk_612020_Self, field_8, 0x8);
PKMN_OFFSET_ASSERT(Unk_612020_Self, field_10, 0x10);
PKMN_OFFSET_ASSERT(Unk_612020_Self, field_18, 0x18);
struct Unk_2773ff0_Data_0 {
    u8 _0[0x10];
    u64 field_10;
};
PKMN_OFFSET_ASSERT(Unk_2773ff0_Data_0, field_10, 0x10);
struct Unk_239c7a8 {
    virtual ~Unk_239c7a8();
    virtual void vf2();
    Unk_239c7a8() {}
};
struct Unk_613240_Self_a8;
struct Unk_613240_Self_1b0;
struct Unk_613240_Self_1d0;
struct Unk_613240_Self_200;
struct Unk_239c970_0 {
    virtual ~Unk_239c970_0() {}
    virtual void vf2();
    virtual void vf3();
    virtual void vf4();
    u8 _8[0x40];
};
struct Unk_239c970_48 {
    virtual ~Unk_239c970_48() {}
    virtual void vf48_2();
    virtual void vf48_3();
};
struct Unk_239c970 : Unk_239c970_0, Unk_239c970_48 {
    ~Unk_239c970();
    static void operator delete(void*) {}
    u8 _50[0x50];
    u8 field_a0[0x8];
    Unk_613240_Self_a8* field_a8;
    u64 field_b0;
    u64 field_b8;
    u64 field_c0;
    u64 field_c8;
    u8 field_d0[0x60];
    u64 field_130;
    u64 field_138;
    u64 field_140;
    u64 field_148;
    u8 field_150[0x60];
    Unk_613240_Self_1b0* field_1b0;
    u64 field_1b8;
    u64 field_1c0;
    u64 field_1c8;
    Unk_613240_Self_1d0* field_1d0;
    u8 _1d8[0x10];
    u64 field_1e8;
    u64 field_1f0;
    u64 field_1f8;
    Unk_613240_Self_200* field_200;
};
PKMN_OFFSET_ASSERT(Unk_239c970, field_a0, 0xa0);
PKMN_OFFSET_ASSERT(Unk_239c970, field_a8, 0xa8);
PKMN_OFFSET_ASSERT(Unk_239c970, field_b0, 0xb0);
PKMN_OFFSET_ASSERT(Unk_239c970, field_b8, 0xb8);
PKMN_OFFSET_ASSERT(Unk_239c970, field_c0, 0xc0);
PKMN_OFFSET_ASSERT(Unk_239c970, field_c8, 0xc8);
PKMN_OFFSET_ASSERT(Unk_239c970, field_d0, 0xd0);
PKMN_OFFSET_ASSERT(Unk_239c970, field_130, 0x130);
PKMN_OFFSET_ASSERT(Unk_239c970, field_138, 0x138);
PKMN_OFFSET_ASSERT(Unk_239c970, field_140, 0x140);
PKMN_OFFSET_ASSERT(Unk_239c970, field_148, 0x148);
PKMN_OFFSET_ASSERT(Unk_239c970, field_150, 0x150);
PKMN_OFFSET_ASSERT(Unk_239c970, field_1b0, 0x1b0);
PKMN_OFFSET_ASSERT(Unk_239c970, field_1b8, 0x1b8);
PKMN_OFFSET_ASSERT(Unk_239c970, field_1c0, 0x1c0);
PKMN_OFFSET_ASSERT(Unk_239c970, field_1c8, 0x1c8);
PKMN_OFFSET_ASSERT(Unk_239c970, field_1d0, 0x1d0);
PKMN_OFFSET_ASSERT(Unk_239c970, field_1e8, 0x1e8);
PKMN_OFFSET_ASSERT(Unk_239c970, field_1f0, 0x1f0);
PKMN_OFFSET_ASSERT(Unk_239c970, field_1f8, 0x1f8);
PKMN_OFFSET_ASSERT(Unk_239c970, field_200, 0x200);
struct Unk_613240_Self_200 {
    virtual void vf0();
    virtual void vf1();
    virtual void vf2();
    virtual void vf3(u64, u64, u64);
};
struct Unk_613240_Self_1d0 {
    virtual void vf0();
    virtual void vf1();
    virtual void vf2();
    virtual void vf3(u64, u64, u64);
};
struct Unk_613240_Self_1b0_48 {
    virtual void vf0();
    virtual void vf1();
    virtual void vf2();
    virtual void vf3();
};
struct Unk_613240_Self_a8_48 {
    virtual void vf0();
    virtual void vf1();
    virtual void vf2();
    virtual u64 vf3();
};
struct Unk_613240_Self_1b0 {
    u8 _0[0x48];
    u64 field_48;
};
PKMN_OFFSET_ASSERT(Unk_613240_Self_1b0, field_48, 0x48);
struct Unk_613240_Self_a8 {
    u8 _0[0x48];
    u64 field_48;
};
PKMN_OFFSET_ASSERT(Unk_613240_Self_a8, field_48, 0x48);
struct Unk_23c1460 {
    virtual void vf0();
    virtual void vf1();
    Unk_23c1460() {}
};
struct Unk_615280_Self_c0_48 {
    virtual void vf0();
    virtual void vf1();
    virtual void vf2();
    virtual void vf3();
};
struct Unk_615280_Self_18;
struct Unk_615280_Self_38;
struct Unk_615280_Self_68;
struct Unk_615280_Self_98;
struct Unk_615280_Self_b0;
struct Unk_615280_Self_b8;
struct Unk_615280_Self_c0;
struct Unk_615280_Self {
    u8 _0[0x18];
    Unk_615280_Self_18* field_18;
    u64 field_20;
    u8 _28[0x8];
    u64 field_30;
    Unk_615280_Self_38* field_38;
    u8 _40[0x10];
    u64 field_50;
    u64 field_58;
    u64 field_60;
    Unk_615280_Self_68* field_68;
    u8 _70[0x10];
    u64 field_80;
    u64 field_88;
    u64 field_90;
    Unk_615280_Self_98* field_98;
    u8 _a0[0x10];
    Unk_615280_Self_b0* field_b0;
    Unk_615280_Self_b8* field_b8;
    Unk_615280_Self_c0* field_c0;
};
PKMN_OFFSET_ASSERT(Unk_615280_Self, field_18, 0x18);
PKMN_OFFSET_ASSERT(Unk_615280_Self, field_20, 0x20);
PKMN_OFFSET_ASSERT(Unk_615280_Self, field_30, 0x30);
PKMN_OFFSET_ASSERT(Unk_615280_Self, field_38, 0x38);
PKMN_OFFSET_ASSERT(Unk_615280_Self, field_50, 0x50);
PKMN_OFFSET_ASSERT(Unk_615280_Self, field_58, 0x58);
PKMN_OFFSET_ASSERT(Unk_615280_Self, field_60, 0x60);
PKMN_OFFSET_ASSERT(Unk_615280_Self, field_68, 0x68);
PKMN_OFFSET_ASSERT(Unk_615280_Self, field_80, 0x80);
PKMN_OFFSET_ASSERT(Unk_615280_Self, field_88, 0x88);
PKMN_OFFSET_ASSERT(Unk_615280_Self, field_90, 0x90);
PKMN_OFFSET_ASSERT(Unk_615280_Self, field_98, 0x98);
PKMN_OFFSET_ASSERT(Unk_615280_Self, field_b0, 0xb0);
PKMN_OFFSET_ASSERT(Unk_615280_Self, field_b8, 0xb8);
PKMN_OFFSET_ASSERT(Unk_615280_Self, field_c0, 0xc0);
struct Unk_615280_Self_b8_48 {
    virtual void vf0();
    virtual void vf1();
    virtual void vf2();
    virtual void vf3();
};
struct Unk_615280_Self_b0_48 {
    virtual void vf0();
    virtual void vf1();
    virtual void vf2();
    virtual void vf3();
};
struct Unk_615280_Self_98 {
    virtual void vf0();
    virtual void vf1();
    virtual void vf2();
    virtual void vf3(u64, u64, u64);
};
struct Unk_615280_Self_68 {
    virtual void vf0();
    virtual void vf1();
    virtual void vf2();
    virtual void vf3(u64, u64, u64);
};
struct Unk_615280_Self_38 {
    virtual void vf0();
    virtual void vf1();
    virtual void vf2();
    virtual void vf3(u64, u64, u64);
};
struct Unk_615280_Self_18_48 {
    virtual void vf0();
    virtual void vf1();
    virtual void vf2();
    virtual u64 vf3();
};
struct Unk_615280_Self_c0 {
    u8 _0[0x48];
    u64 field_48;
};
PKMN_OFFSET_ASSERT(Unk_615280_Self_c0, field_48, 0x48);
struct Unk_615280_Self_b8 {
    u8 _0[0x48];
    u64 field_48;
};
PKMN_OFFSET_ASSERT(Unk_615280_Self_b8, field_48, 0x48);
struct Unk_615280_Self_b0 {
    u8 _0[0x48];
    u64 field_48;
};
PKMN_OFFSET_ASSERT(Unk_615280_Self_b0, field_48, 0x48);
struct Unk_615280_Self_18 {
    u8 _0[0x48];
    u64 field_48;
};
PKMN_OFFSET_ASSERT(Unk_615280_Self_18, field_48, 0x48);
struct Unk_615d80_Self_68;
struct Unk_615d80_Self_188;
struct Unk_615d80_Self_1b8;
struct Unk_239c9d8_0 {
    virtual ~Unk_239c9d8_0() {}
    virtual void vf2();
    virtual void vf3();
    virtual void vf4();
    u8 _8[0x40];
};
struct Unk_239c9d8_48 {
    virtual ~Unk_239c9d8_48() {}
    virtual void vf48_2();
    virtual void vf48_3();
};
struct Unk_239c9d8 : Unk_239c9d8_0, Unk_239c9d8_48 {
    ~Unk_239c9d8();
    static void operator delete(void*) {}
    u8 _50[0x10];
    u8 field_60[0x8];
    Unk_615d80_Self_68* field_68;
    u64 field_70;
    u64 field_78;
    u64 field_80;
    u64 field_88;
    u8 field_90[0x60];
    u64 field_f0;
    u64 field_f8;
    u64 field_100;
    u64 field_108;
    u8 field_110[0x60];
    u64 field_170;
    u8 _178[0x8];
    u64 field_180;
    Unk_615d80_Self_188* field_188;
    u8 _190[0x10];
    u64 field_1a0;
    u64 field_1a8;
    u64 field_1b0;
    Unk_615d80_Self_1b8* field_1b8;
};
PKMN_OFFSET_ASSERT(Unk_239c9d8, field_60, 0x60);
PKMN_OFFSET_ASSERT(Unk_239c9d8, field_68, 0x68);
PKMN_OFFSET_ASSERT(Unk_239c9d8, field_70, 0x70);
PKMN_OFFSET_ASSERT(Unk_239c9d8, field_78, 0x78);
PKMN_OFFSET_ASSERT(Unk_239c9d8, field_80, 0x80);
PKMN_OFFSET_ASSERT(Unk_239c9d8, field_88, 0x88);
PKMN_OFFSET_ASSERT(Unk_239c9d8, field_90, 0x90);
PKMN_OFFSET_ASSERT(Unk_239c9d8, field_f0, 0xf0);
PKMN_OFFSET_ASSERT(Unk_239c9d8, field_f8, 0xf8);
PKMN_OFFSET_ASSERT(Unk_239c9d8, field_100, 0x100);
PKMN_OFFSET_ASSERT(Unk_239c9d8, field_108, 0x108);
PKMN_OFFSET_ASSERT(Unk_239c9d8, field_110, 0x110);
PKMN_OFFSET_ASSERT(Unk_239c9d8, field_170, 0x170);
PKMN_OFFSET_ASSERT(Unk_239c9d8, field_180, 0x180);
PKMN_OFFSET_ASSERT(Unk_239c9d8, field_188, 0x188);
PKMN_OFFSET_ASSERT(Unk_239c9d8, field_1a0, 0x1a0);
PKMN_OFFSET_ASSERT(Unk_239c9d8, field_1a8, 0x1a8);
PKMN_OFFSET_ASSERT(Unk_239c9d8, field_1b0, 0x1b0);
PKMN_OFFSET_ASSERT(Unk_239c9d8, field_1b8, 0x1b8);
struct Unk_615d80_Self_1b8 {
    virtual void vf0();
    virtual void vf1();
    virtual void vf2();
    virtual void vf3(u64, u64, u64);
};
struct Unk_615d80_Self_188 {
    virtual void vf0();
    virtual void vf1();
    virtual void vf2();
    virtual void vf3(u64, u64, u64);
};
struct Unk_615d80_Self_68_48 {
    virtual void vf0();
    virtual void vf1();
    virtual void vf2();
    virtual u64 vf3();
};
struct Unk_615d80_Self_68 {
    u8 _0[0x48];
    u64 field_48;
};
PKMN_OFFSET_ASSERT(Unk_615d80_Self_68, field_48, 0x48);
struct Unk_6199b0_Self {
    u8 _0[0x50];
    u64 field_50;
    u64 field_58;
    u64 field_60;
    u64 field_68;
    u8 field_70[0x8];
};
PKMN_OFFSET_ASSERT(Unk_6199b0_Self, field_50, 0x50);
PKMN_OFFSET_ASSERT(Unk_6199b0_Self, field_58, 0x58);
PKMN_OFFSET_ASSERT(Unk_6199b0_Self, field_60, 0x60);
PKMN_OFFSET_ASSERT(Unk_6199b0_Self, field_68, 0x68);
PKMN_OFFSET_ASSERT(Unk_6199b0_Self, field_70, 0x70);
struct Unk_239cc00 {
    virtual ~Unk_239cc00();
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
    Unk_239cc00() {}
};
struct Unk_239cde8;
struct Unk_619bb0_Arg1 {
    virtual void vf0();
    virtual void vf1();
    virtual Unk_239cde8* vf2(u64, u64);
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
struct Unk_619bb0_Arg3_0_48 {
    virtual void vf0();
    virtual void vf1();
    virtual void vf2();
    virtual void vf3();
};
struct Unk_239cde8 {
    Unk_239cde8(void*, void*, u32, void*);
    u8 _0[0x8];
    Unk_619bb0_Arg1* field_8;
    Unk_239cde8* field_10;
    u64 field_18;
    u64 field_20;
};
PKMN_OFFSET_ASSERT(Unk_239cde8, field_8, 0x8);
PKMN_OFFSET_ASSERT(Unk_239cde8, field_10, 0x10);
PKMN_OFFSET_ASSERT(Unk_239cde8, field_18, 0x18);
PKMN_OFFSET_ASSERT(Unk_239cde8, field_20, 0x20);
struct Unk_619bb0_Arg3_0 {
    u8 _0[0x48];
    u64 field_48;
};
PKMN_OFFSET_ASSERT(Unk_619bb0_Arg3_0, field_48, 0x48);
struct Unk_61b0c0_Local50 {
    u64 field_0;
    u64 field_8;
    u64 field_10;
    u64 field_18;
    u64 field_20;
    u64 field_28;
};
PKMN_OFFSET_ASSERT(Unk_61b0c0_Local50, field_0, 0x0);
PKMN_OFFSET_ASSERT(Unk_61b0c0_Local50, field_8, 0x8);
PKMN_OFFSET_ASSERT(Unk_61b0c0_Local50, field_10, 0x10);
PKMN_OFFSET_ASSERT(Unk_61b0c0_Local50, field_18, 0x18);
PKMN_OFFSET_ASSERT(Unk_61b0c0_Local50, field_20, 0x20);
PKMN_OFFSET_ASSERT(Unk_61b0c0_Local50, field_28, 0x28);
struct Unk_61b0c0_Local70 {
    u8 field_0;
    u8 _1[0x2];
    bool field_3;
    u8 _4[0x4];
    u64 field_8;
    u64 field_10;
    u64 field_18;
};
PKMN_OFFSET_ASSERT(Unk_61b0c0_Local70, field_0, 0x0);
PKMN_OFFSET_ASSERT(Unk_61b0c0_Local70, field_3, 0x3);
PKMN_OFFSET_ASSERT(Unk_61b0c0_Local70, field_8, 0x8);
PKMN_OFFSET_ASSERT(Unk_61b0c0_Local70, field_10, 0x10);
PKMN_OFFSET_ASSERT(Unk_61b0c0_Local70, field_18, 0x18);
struct Unk_61b0c0_S0 {
    u16 field_0;
    u8 _2[0xe];
    u16 field_10;
};
PKMN_OFFSET_ASSERT(Unk_61b0c0_S0, field_0, 0x0);
PKMN_OFFSET_ASSERT(Unk_61b0c0_S0, field_10, 0x10);
struct Unk_61b0c0_Arg2 {
    u8 _0[0x40];
    s32* field_40;
};
PKMN_OFFSET_ASSERT(Unk_61b0c0_Arg2, field_40, 0x40);
struct Unk_61cbc0_Self_68;
struct Unk_61cbc0_Self_170;
struct Unk_61cbc0_Self_188;
struct Unk_239cce0_0 {
    virtual ~Unk_239cce0_0() {}
    virtual void vf2();
    virtual void vf3();
    virtual void vf4();
    u8 _8[0x40];
};
struct Unk_239cce0_48 {
    virtual ~Unk_239cce0_48() {}
    virtual void vf48_2();
    virtual void vf48_3();
};
struct Unk_239cce0 : Unk_239cce0_0, Unk_239cce0_48 {
    ~Unk_239cce0();
    static void operator delete(void*) {}
    u8 _50[0x10];
    u8 field_60[0x8];
    Unk_61cbc0_Self_68* field_68;
    u64 field_70;
    u64 field_78;
    u64 field_80;
    u64 field_88;
    u8 field_90[0x60];
    u64 field_f0;
    u64 field_f8;
    u64 field_100;
    u64 field_108;
    u8 field_110[0x60];
    Unk_61cbc0_Self_170* field_170;
    Unk_61cbc0_Self_170* field_178;
    u64 field_180;
    Unk_61cbc0_Self_188* field_188;
};
PKMN_OFFSET_ASSERT(Unk_239cce0, field_60, 0x60);
PKMN_OFFSET_ASSERT(Unk_239cce0, field_68, 0x68);
PKMN_OFFSET_ASSERT(Unk_239cce0, field_70, 0x70);
PKMN_OFFSET_ASSERT(Unk_239cce0, field_78, 0x78);
PKMN_OFFSET_ASSERT(Unk_239cce0, field_80, 0x80);
PKMN_OFFSET_ASSERT(Unk_239cce0, field_88, 0x88);
PKMN_OFFSET_ASSERT(Unk_239cce0, field_90, 0x90);
PKMN_OFFSET_ASSERT(Unk_239cce0, field_f0, 0xf0);
PKMN_OFFSET_ASSERT(Unk_239cce0, field_f8, 0xf8);
PKMN_OFFSET_ASSERT(Unk_239cce0, field_100, 0x100);
PKMN_OFFSET_ASSERT(Unk_239cce0, field_108, 0x108);
PKMN_OFFSET_ASSERT(Unk_239cce0, field_110, 0x110);
PKMN_OFFSET_ASSERT(Unk_239cce0, field_170, 0x170);
PKMN_OFFSET_ASSERT(Unk_239cce0, field_178, 0x178);
PKMN_OFFSET_ASSERT(Unk_239cce0, field_180, 0x180);
PKMN_OFFSET_ASSERT(Unk_239cce0, field_188, 0x188);
struct Unk_61cbc0_Self_170_m10_48 {
    virtual void vf0();
    virtual void vf1();
    virtual void vf2();
    virtual void vf3();
};
struct Unk_61cbc0_Self_188 {
    virtual void vf0();
    virtual void vf1();
    virtual void vf2();
    virtual void vf3(void*, u64, u64);
};
struct Unk_61cbc0_Self_68_48 {
    virtual void vf0();
    virtual void vf1();
    virtual void vf2();
    virtual u64 vf3();
};
struct Unk_61cbc0_Self_170 {};
struct Unk_61cbc0_Self_170_m10 {
    u8 _0[0x48];
    u64 field_48;
};
PKMN_OFFSET_ASSERT(Unk_61cbc0_Self_170_m10, field_48, 0x48);
struct Unk_61cbc0_Self_68 {
    u8 _0[0x48];
    u64 field_48;
};
PKMN_OFFSET_ASSERT(Unk_61cbc0_Self_68, field_48, 0x48);
struct Unk_61d610_Self {
    u8 _0[0x50];
    u64 field_50;
    u64 field_58;
    u64 field_60;
    u64 field_68;
    u8 field_70[0x8];
};
PKMN_OFFSET_ASSERT(Unk_61d610_Self, field_50, 0x50);
PKMN_OFFSET_ASSERT(Unk_61d610_Self, field_58, 0x58);
PKMN_OFFSET_ASSERT(Unk_61d610_Self, field_60, 0x60);
PKMN_OFFSET_ASSERT(Unk_61d610_Self, field_68, 0x68);
PKMN_OFFSET_ASSERT(Unk_61d610_Self, field_70, 0x70);
struct Unk_61ee80_Self_58;
struct Unk_61ee80_Self_78;
struct Unk_61ee80_Self_b0;
struct Unk_61ee80_Self_c8;
struct Unk_61ee80_Self_e0;
struct Unk_61ee80_Self_e8;
struct Unk_61ee80_Self {
    u8 _0[0x58];
    Unk_61ee80_Self_58* field_58;
    u8 _60[0x18];
    Unk_61ee80_Self_78* field_78;
    u8 _80[0x30];
    Unk_61ee80_Self_b0* field_b0;
    Unk_61ee80_Self_b0* field_b8;
    u64 field_c0;
    Unk_61ee80_Self_c8* field_c8;
    u8 _d0[0x10];
    Unk_61ee80_Self_e0* field_e0;
    Unk_61ee80_Self_e8* field_e8;
};
PKMN_OFFSET_ASSERT(Unk_61ee80_Self, field_58, 0x58);
PKMN_OFFSET_ASSERT(Unk_61ee80_Self, field_78, 0x78);
PKMN_OFFSET_ASSERT(Unk_61ee80_Self, field_b0, 0xb0);
PKMN_OFFSET_ASSERT(Unk_61ee80_Self, field_b8, 0xb8);
PKMN_OFFSET_ASSERT(Unk_61ee80_Self, field_c0, 0xc0);
PKMN_OFFSET_ASSERT(Unk_61ee80_Self, field_c8, 0xc8);
PKMN_OFFSET_ASSERT(Unk_61ee80_Self, field_e0, 0xe0);
PKMN_OFFSET_ASSERT(Unk_61ee80_Self, field_e8, 0xe8);
struct Unk_61ee80_Self_e8_48 {
    virtual void vf0();
    virtual void vf1();
    virtual void vf2();
    virtual void vf3();
};
struct Unk_61ee80_Self_e0_48 {
    virtual void vf0();
    virtual void vf1();
    virtual void vf2();
    virtual void vf3();
};
struct Unk_61ee80_Self_b0_m3e8_48 {
    virtual void vf0();
    virtual void vf1();
    virtual void vf2();
    virtual void vf3();
};
struct Unk_61ee80_Self_b0 {};
struct Unk_61ee80_Self_c8 {
    virtual void vf0();
    virtual void vf1();
    virtual void vf2();
    virtual void vf3(void*, u64, u64);
};
struct Unk_61ee80_Self_78_48 {
    virtual void vf0();
    virtual void vf1();
    virtual void vf2();
    virtual void vf3();
};
struct Unk_61ee80_Self_58_48 {
    virtual void vf0();
    virtual void vf1();
    virtual void vf2();
    virtual u64 vf3();
};
struct Unk_61ee80_Self_e8 {
    u8 _0[0x48];
    u64 field_48;
};
PKMN_OFFSET_ASSERT(Unk_61ee80_Self_e8, field_48, 0x48);
struct Unk_61ee80_Self_e0 {
    u8 _0[0x48];
    u64 field_48;
};
PKMN_OFFSET_ASSERT(Unk_61ee80_Self_e0, field_48, 0x48);
struct Unk_61ee80_Self_b0_m3e8 {
    u8 _0[0x48];
    u64 field_48;
};
PKMN_OFFSET_ASSERT(Unk_61ee80_Self_b0_m3e8, field_48, 0x48);
struct Unk_61ee80_Self_78 {
    u8 _0[0x48];
    u64 field_48;
};
PKMN_OFFSET_ASSERT(Unk_61ee80_Self_78, field_48, 0x48);
struct Unk_61ee80_Self_58 {
    u8 _0[0x48];
    u64 field_48;
};
PKMN_OFFSET_ASSERT(Unk_61ee80_Self_58, field_48, 0x48);
struct Unk_239cf20_0 {
    virtual ~Unk_239cf20_0();
    virtual void vf2();
    virtual void vf3();
    virtual void vf4();
    virtual void vf5();
    virtual void vf6();
    u8 _8[0x40];
};
struct Unk_239cf20_48 {
    virtual void vf48_0();
    virtual void vf48_1();
    virtual void vf48_2();
    virtual void vf48_3();
    virtual void vf48_4();
    virtual void vf48_5();
};
struct Unk_239cf20_50 {
    virtual void vf50_0();
    virtual void vf50_1();
    virtual void vf50_2();
};
struct Unk_239cf20 : Unk_239cf20_0, Unk_239cf20_48, Unk_239cf20_50 {
    ~Unk_239cf20();
    Unk_239cf20() {}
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
Unk_5f92c0_Return Unk_5f9550(void*);
u64* Unk_5f9690(void*, void*);
void Unk_178e4f0_update(void*);
void Unk_1787340_set(Unk_1787340*);
void Unk_5fd270(void*, void*, u32);
extern u32 Unk_239b540;
extern u64 Unk_2773708;
extern u64 Unk_27fc6a0;
namespace nn {
namespace os {
Unk_17e9010_Result* GetTlsValue(nn::os::TlsSlot);
}
}  // namespace nn
void Unk_5d1b50_set(Unk_5d1b50*);
extern u32 Unk_2771620;
u64 Unk_65d700();
u32 Unk_60ffa0(void*, u32, u32, void*);
void Unk_5e2bc0(Unk_239a418*, void*);
extern Unk_2773ff0_Data_0* Unk_27736f0;
void Unk_1787490(Unk_1787490_Info*);
void Unk_17874c0(Unk_17874c0_Info*);
void Unk_610c20(void*, void*, void*);
void Unk_682dd0(void*);

// 0x71005f92c0
Unk_5f92c0_Return Unk_5f92c0(void* a0, u64 a1) {
    Unk_5f92c0_Self* self = static_cast<Unk_5f92c0_Self*>(a0);
    Unk_5f92c0_Return result;
    u64 l0;
    l0 = a1;
    new (&result) Unk_5f92c0_Return(Unk_5f9550(self));
    u64 v0 = result.field_0;
    *Unk_5f9690(self->field_130, &l0) = v0;
    return result;
}

// 0x71005f9c50
Unk_239b1a8::~Unk_239b1a8() {
    Unk_5f9c50_Self_1b8* p0 = field_1b8;
    if (p0 != nullptr) {
        reinterpret_cast<Unk_5f9c50_Self_1b8_48*>(&p0->field_48)->vf3();
        field_1b8 = nullptr;
    }
    u64 v0 = field_188;
    if (v0 != 0) {
        field_190 = v0;
        field_1a0->vf3(v0, field_198 - v0, 8);
    }
    Unk_5f9c50_Self_158* p1 = field_158;
    Unk_5f9c50_Self_158* p2 = p1;
    while (p2 != nullptr) {
        Unk_5f9c50_Self_160* p3 = field_160;
        Unk_5f9c50_Self_158* p4 = p2->field_0;
        p3->vf3(p2, 0x20, 8);
        p2 = p4;
    }
    u64 v1 = field_130;
    field_130 = 0;
    if (v1 != 0) {
        field_140->vf3(v1, field_138 << 3, 8);
    }
}

// 0x71005fae40
Unk_239b248::~Unk_239b248() {
    Unk_178e4f0_update(field_58);
}

// 0x71005fd060
Unk_239b548::Unk_239b548(u32 a0) : Unk_239b598() {
    u32 l0;
    l0 = 0;
    if (static_cast<s32>(a0) >= 1) {
        Unk_239b540 = a0;
    }
    u64 v0 = Unk_2773708;
    u64 v1 = Unk_27fc6a0;
    reinterpret_cast<void (*)(u64, u32, void*)>(v1)(v0, 0x11, &l0);
    u64 v2 = Unk_2773708;
    u64 v3 = Unk_27fc6a0;
    Unk_5fd060_Local50 l1;
    reinterpret_cast<void (*)(u64, u32, void*)>(v3)(v2, 0x24, &l1);
    l1.field_10 = 0;
    l1.field_18 = 0;
    *reinterpret_cast<u64*>(&l1) = 0;
    l1.field_8 = 0;
    Unk_1787340_set(reinterpret_cast<Unk_1787340*>(&l1));
    l1.field_0 = 1;
    u32 v4 = Unk_239b540;
    u32 v5 = l0;
    l1.field_4 = v4;
    Unk_5fd270(this, &l1, v5);
}

// 0x71005fd620
Unk_239b5e8::Unk_239b5e8(u64, u64) : Unk_239a360() {
    field_190 = 0;
    field_198 = 0;
}

// 0x7100601140
void Unk_601140(Unk_239a418* a0, bool a1, u32 a2) {
    Unk_601140_Self* self = reinterpret_cast<Unk_601140_Self*>(a0);
    u64 v0 = static_cast<u64>(1) << static_cast<u64>(a2);
    if (a1 & 1) {
        *reinterpret_cast<u64*>(reinterpret_cast<u8*>(self) + 0x78) |= v0;
    } else {
        *reinterpret_cast<u64*>(reinterpret_cast<u8*>(self) + 0x78) &= ~v0;
        self->field_60->field_108 = false;
    }
    Unk_601140_Self_70* p0 = self->field_70;
    if (p0 == nullptr) {
        return;
    }
    u32 v1 = self->field_78;
    u64 v2 = p0->field_138;
    p0->field_138 = v1 == static_cast<u32>(-1) ? v2 & -3 : v2 | 2;
}

// 0x7100601610
Unk_2399708* Unk_601610(void*, void* a1, void* a2) {
    Unk_601610_Arg1* p1_ = static_cast<Unk_601610_Arg1*>(a1);
    Unk_601610_Arg2_0** p2_ = static_cast<Unk_601610_Arg2_0**>(a2);
    Unk_17e9010_Result* r0 = nn::os::GetTlsValue(nn::os::TlsSlot{Unk_2771620});
    u64 v0 = r0->field_80;
    if (v0 >= 0x10) {
        abort();
    }
    reinterpret_cast<u64*>(r0)[v0] = reinterpret_cast<u64>(p1_);
    ++r0->field_80;
    Unk_2399708* r1 = p1_->vf2(0x2a0, 8);
    if (r1 == nullptr) {
        p1_->vf23();
    }
    Unk_601610_Arg2_0* p0 = *p2_;
    new (r1) Unk_2399708(
        static_cast<Unk_2399708_Arg*>(p0 == nullptr ? nullptr : static_cast<void*>(p0->field_48)),
        true);
    new (r1) Unk_239ba98;
    r1->field_8 = p1_;
    r1->field_10 = r1;
    r1->field_18 = 0x2a0;
    r1->field_20 = 8;
    --r0->field_80;
    Unk_5d1b50_set(reinterpret_cast<Unk_5d1b50*>(r1));
    return r1;
}

// 0x7100604440
Unk_239c100* Unk_604440(void*, void* a1, void* a2) {
    Unk_604440_Arg1* p1_ = static_cast<Unk_604440_Arg1*>(a1);
    Unk_17e9010_Result* r0 = nn::os::GetTlsValue(nn::os::TlsSlot{Unk_2771620});
    u64 v0 = r0->field_80;
    if (v0 >= 0x10) {
        abort();
    }
    reinterpret_cast<u64*>(r0)[v0] = reinterpret_cast<u64>(p1_);
    ++r0->field_80;
    Unk_239c100* r1 = p1_->vf2(0x268, 8);
    if (r1 == nullptr) {
        p1_->vf23();
    }
    Unk_604440_Local50 l0 = static_cast<Unk_5cfad0_Literal*>(a2)->Unk_5cfad0();
    new (r1) Unk_239c100(*reinterpret_cast<Unk_5cfaf0_Name*>(&l0), 2);
    Unk_604440_Local50_18* p0 = l0.field_18;
    if (p0 != nullptr) {
        reinterpret_cast<Unk_604440_Local50_18_48*>(&p0->field_48)->vf3();
        l0.field_18 = nullptr;
    }
    r1->field_8 = p1_;
    r1->field_10 = r1;
    r1->field_18 = 0x268;
    r1->field_20 = 8;
    --r0->field_80;
    return r1;
}

// 0x7100609a50
Unk_239c208::Unk_239c208(void* a0) : Unk_239c100(*static_cast<Unk_5cfaf0_Name*>(a0), 1) {}

// 0x710060de70
Unk_239c568::Unk_239c568(u64) : Unk_239bb58(0, 1) {
    field_b0 = 0;
    field_b8 = 0;
    field_c0 = 0;
    Unk_17e9010_Result* r0 = nn::os::GetTlsValue(nn::os::TlsSlot{Unk_2771620});
    u64 v2;
    if (r0 != nullptr) {
        u64 v0 = r0->field_80;
        if (v0 != 0) {
            u64 v1 = reinterpret_cast<u64*>(reinterpret_cast<u8*>(r0) - 0x8)[v0];
            v2 = v1;
        } else {
            v2 = 0;
        }
    } else {
        v2 = 0;
    }
    u64 v3;
    if (v2 == 0) {
        u64 r1 = Unk_65d700();
        v3 = r1;
    } else {
        v3 = v2;
    }
    field_c8 = v3;
    field_d0 = 0;
    field_d8 = 0;
    field_100 = 0;
    field_e0 = 0;
    field_e8 = 0;
    field_f0 = 0;
    field_f8 = 3;
}

// 0x710060f060
void Unk_60f060(u64 a0) {
    Unk_60f060_Self_b8* p0 = reinterpret_cast<Unk_60f060_Self*>(a0)->field_b8;
    Unk_60f060_Self_b8* p1 = reinterpret_cast<Unk_60f060_Self*>(a0)->field_c0;
    if (p0 == p1) {
        return;
    }
    Unk_60f060_Self_b8* p2 = p0;
    do {
        s64 v0 = static_cast<s64>(p2->field_8);
        if (static_cast<s32>(static_cast<u32>(v0)) < p2->field_c) {
            u64 v1 = v0 << 6;
            s64 v2 = v0;
            do {
                Unk_60f060_S0* p3 = reinterpret_cast<Unk_60f060_S0*>(
                    static_cast<u8*>(
                        reinterpret_cast<void*>(reinterpret_cast<Unk_60f060_Self*>(a0)->field_e8)) +
                    v1);
                u32 v3 = p3->field_38;
                u32 r0 = Unk_60ffa0(
                    reinterpret_cast<void*>(p2->field_0 + static_cast<u64>(v3) * 0x120 + 0x90), v3,
                    3, p3->field_10);
                if (static_cast<s32>(r0) >= 0) {
                    reinterpret_cast<Unk_60f060_S1*>(
                        static_cast<u8*>(reinterpret_cast<void*>(
                            reinterpret_cast<Unk_60f060_Self*>(a0)->field_e8)) +
                        v1)
                        ->field_3c = r0;
                }
                v1 = v1 + 0x40;
                v2 = v2 + 1;
            } while (v2 < p2->field_c);
        }
        p2 = p2 + 1;
    } while (p2 != p1);
}

// 0x7100610e80
Unk_610e80_Self_8* Unk_610e80(void* a0) {
    Unk_610e80_Self* self = static_cast<Unk_610e80_Self*>(a0);
    new (reinterpret_cast<u8*>(self) + 0x5a0) Unk_236d1b8;
    Unk_610e80_Self_5a8* p0 = self->field_5a8;
    if (p0 != nullptr) {
        Unk_5e2bc0(reinterpret_cast<Unk_239a418*>(p0), self->field_5a0);
        Unk_610e80_Self_5a8* p1 = self->field_5a8;
        self->field_5a8 = nullptr;
        if (p1 != nullptr) {
            reinterpret_cast<Unk_610e80_Self_5a8_48*>(&p1->field_48)->vf3();
        }
    } else {
        self->field_5a8 = nullptr;
    }
    u64 v0 = self->field_638;
    if (v0 != 0) {
        self->field_648 = 0;
        self->field_640 = 0;
        self->field_638 = 0;
        self->field_630 = 0;
        reinterpret_cast<void (*)(void*)>(v0)(self->field_650);
    }
    u64 v1 = self->field_5b8;
    if (v1 != 0) {
        self->field_5c8 = 0;
        self->field_5c0 = 0;
        self->field_5b8 = 0;
        self->field_5b0 = 0;
        reinterpret_cast<void (*)(void*)>(v1)(self->field_5d0);
    }
    Unk_610e80_Self_5a8* p2 = self->field_5a8;
    if (p2 != nullptr) {
        reinterpret_cast<Unk_610e80_Self_5a8_48*>(&p2->field_48)->vf3();
        self->field_5a8 = nullptr;
    }
    Unk_610e80_Self_488* p3 = self->field_488;
    new (reinterpret_cast<u8*>(self) + 0x480) Unk_236d1b8;
    if (p3 != nullptr) {
        Unk_5e2bc0(reinterpret_cast<Unk_239a418*>(p3), self->field_480);
        Unk_610e80_Self_488* p4 = self->field_488;
        self->field_488 = nullptr;
        if (p4 != nullptr) {
            reinterpret_cast<Unk_610e80_Self_488_48*>(&p4->field_48)->vf3();
        }
    } else {
        self->field_488 = nullptr;
    }
    u64 v2 = self->field_518;
    if (v2 != 0) {
        self->field_528 = 0;
        self->field_520 = 0;
        self->field_518 = 0;
        self->field_510 = 0;
        reinterpret_cast<void (*)(void*)>(v2)(self->field_530);
    }
    u64 v3 = self->field_498;
    if (v3 != 0) {
        self->field_4a8 = 0;
        self->field_4a0 = 0;
        self->field_498 = 0;
        self->field_490 = 0;
        reinterpret_cast<void (*)(void*)>(v3)(self->field_4b0);
    }
    Unk_610e80_Self_488* p5 = self->field_488;
    if (p5 != nullptr) {
        reinterpret_cast<Unk_610e80_Self_488_48*>(&p5->field_48)->vf3();
        self->field_488 = nullptr;
    }
    Unk_610e80_Self_368* p6 = self->field_368;
    new (reinterpret_cast<u8*>(self) + 0x360) Unk_236d1b8;
    if (p6 != nullptr) {
        Unk_5e2bc0(reinterpret_cast<Unk_239a418*>(p6), self->field_360);
        Unk_610e80_Self_368* p7 = self->field_368;
        self->field_368 = nullptr;
        if (p7 != nullptr) {
            reinterpret_cast<Unk_610e80_Self_368_48*>(&p7->field_48)->vf3();
        }
    } else {
        self->field_368 = nullptr;
    }
    u64 v4 = self->field_3f8;
    if (v4 != 0) {
        self->field_408 = 0;
        self->field_400 = 0;
        self->field_3f8 = 0;
        self->field_3f0 = 0;
        reinterpret_cast<void (*)(void*)>(v4)(self->field_410);
    }
    u64 v5 = self->field_378;
    if (v5 != 0) {
        self->field_388 = 0;
        self->field_380 = 0;
        self->field_378 = 0;
        self->field_370 = 0;
        reinterpret_cast<void (*)(void*)>(v5)(self->field_390);
    }
    Unk_610e80_Self_368* p8 = self->field_368;
    if (p8 != nullptr) {
        reinterpret_cast<Unk_610e80_Self_368_48*>(&p8->field_48)->vf3();
        self->field_368 = nullptr;
    }
    Unk_610e80_Self_248* p9 = self->field_248;
    new (reinterpret_cast<u8*>(self) + 0x240) Unk_236d1b8;
    if (p9 != nullptr) {
        Unk_5e2bc0(reinterpret_cast<Unk_239a418*>(p9), self->field_240);
        Unk_610e80_Self_248* p10 = self->field_248;
        self->field_248 = nullptr;
        if (p10 != nullptr) {
            reinterpret_cast<Unk_610e80_Self_248_48*>(&p10->field_48)->vf3();
        }
    } else {
        self->field_248 = nullptr;
    }
    u64 v6 = self->field_2d8;
    if (v6 != 0) {
        self->field_2e8 = 0;
        self->field_2e0 = 0;
        self->field_2d8 = 0;
        self->field_2d0 = 0;
        reinterpret_cast<void (*)(void*)>(v6)(self->field_2f0);
    }
    u64 v7 = self->field_258;
    if (v7 != 0) {
        self->field_268 = 0;
        self->field_260 = 0;
        self->field_258 = 0;
        self->field_250 = 0;
        reinterpret_cast<void (*)(void*)>(v7)(self->field_270);
    }
    Unk_610e80_Self_248* p11 = self->field_248;
    if (p11 != nullptr) {
        reinterpret_cast<Unk_610e80_Self_248_48*>(&p11->field_48)->vf3();
        self->field_248 = nullptr;
    }
    Unk_610e80_Self_128* p12 = self->field_128;
    new (reinterpret_cast<u8*>(self) + 0x120) Unk_236d1b8;
    if (p12 != nullptr) {
        Unk_5e2bc0(reinterpret_cast<Unk_239a418*>(p12), self->field_120);
        Unk_610e80_Self_128* p13 = self->field_128;
        self->field_128 = nullptr;
        if (p13 != nullptr) {
            reinterpret_cast<Unk_610e80_Self_128_48*>(&p13->field_48)->vf3();
        }
    } else {
        self->field_128 = nullptr;
    }
    u64 v8 = self->field_1b8;
    if (v8 != 0) {
        self->field_1c0 = 0;
        self->field_1c8 = 0;
        self->field_1b0 = 0;
        self->field_1b8 = 0;
        reinterpret_cast<void (*)(void*)>(v8)(self->field_1d0);
    }
    u64 v9 = self->field_138;
    if (v9 != 0) {
        self->field_140 = 0;
        self->field_148 = 0;
        self->field_130 = 0;
        self->field_138 = 0;
        reinterpret_cast<void (*)(void*)>(v9)(self->field_150);
    }
    Unk_610e80_Self_128* p14 = self->field_128;
    if (p14 != nullptr) {
        reinterpret_cast<Unk_610e80_Self_128_48*>(&p14->field_48)->vf3();
        self->field_128 = nullptr;
    }
    Unk_610e80_Self_8* p15 = self->field_8;
    new (self) Unk_236d1b8;
    if (p15 != nullptr) {
        Unk_5e2bc0(reinterpret_cast<Unk_239a418*>(p15), self);
        Unk_610e80_Self_8* p16 = self->field_8;
        self->field_8 = nullptr;
        if (p16 != nullptr) {
            reinterpret_cast<Unk_610e80_Self_8_48*>(&p16->field_48)->vf3();
        }
    } else {
        self->field_8 = nullptr;
    }
    u64 v10 = self->field_98;
    if (v10 != 0) {
        self->field_a0 = 0;
        self->field_a8 = 0;
        self->field_90 = 0;
        self->field_98 = 0;
        reinterpret_cast<void (*)(void*)>(v10)(self->field_b0);
    }
    u64 v11 = self->field_18;
    if (v11 != 0) {
        self->field_20 = 0;
        self->field_28 = 0;
        self->field_10 = 0;
        self->field_18 = 0;
        reinterpret_cast<void (*)(void*)>(v11)(self->field_30);
    }
    Unk_610e80_Self_8* p17 = self->field_8;
    if (p17 != nullptr) {
        u64 r0 = reinterpret_cast<Unk_610e80_Self_8_48*>(&p17->field_48)->vf3();
        self->field_8 = nullptr;
        return reinterpret_cast<Unk_610e80_Self_8*>(r0);
    }
    return p17;
}

// 0x7100612020
void Unk_612020(void* a0, u64 a1, u32 a2) {
    Unk_612020_Self* self = static_cast<Unk_612020_Self*>(a0);
    u64 v0 = Unk_27736f0->field_10;
    new (self) Unk_239c7a8;
    self->field_8 = a1;
    self->field_18 = a2;
    self->field_10 = v0;
}

// 0x7100613240
Unk_239c970::~Unk_239c970() {
    u64 v0 = field_1e8;
    if (v0 != 0) {
        field_1f0 = v0;
        field_200->vf3(v0, field_1f8 - v0, 4);
    }
    u64 v1 = field_1b8;
    if (v1 != 0) {
        field_1c0 = v1;
        field_1d0->vf3(v1, field_1c8 - v1, 0x10);
    }
    Unk_613240_Self_1b0* p0 = field_1b0;
    if (p0 != nullptr) {
        reinterpret_cast<Unk_613240_Self_1b0_48*>(&p0->field_48)->vf3();
        field_1b0 = nullptr;
    }
    new (reinterpret_cast<u8*>(this) + 0xa0) Unk_23c1460;
    Unk_613240_Self_a8* p1 = field_a8;
    if (p1 != nullptr) {
        Unk_5e2bc0(reinterpret_cast<Unk_239a418*>(p1), field_a0);
        Unk_613240_Self_a8* p2 = field_a8;
        field_a8 = nullptr;
        if (p2 != nullptr) {
            reinterpret_cast<Unk_613240_Self_a8_48*>(&p2->field_48)->vf3();
        }
    } else {
        field_a8 = nullptr;
    }
    u64 v2 = field_138;
    if (v2 != 0) {
        field_140 = 0;
        field_148 = 0;
        field_130 = 0;
        field_138 = 0;
        reinterpret_cast<void (*)(void*)>(v2)(field_150);
    }
    u64 v3 = field_b8;
    if (v3 != 0) {
        field_c0 = 0;
        field_c8 = 0;
        field_b0 = 0;
        field_b8 = 0;
        reinterpret_cast<void (*)(void*)>(v3)(field_d0);
    }
    Unk_613240_Self_a8* p3 = field_a8;
    if (p3 != nullptr) {
        u64 r0 = reinterpret_cast<Unk_613240_Self_a8_48*>(&p3->field_48)->vf3();
        field_a8 = nullptr;
    }
}

// 0x7100615280
Unk_615280_Self_18* Unk_615280(void* a0) {
    Unk_615280_Self* self = static_cast<Unk_615280_Self*>(a0);
    Unk_615280_Self_c0* p0 = self->field_c0;
    if (p0 != nullptr) {
        reinterpret_cast<Unk_615280_Self_c0_48*>(&p0->field_48)->vf3();
        self->field_c0 = nullptr;
    }
    Unk_615280_Self_b8* p1 = self->field_b8;
    if (p1 != nullptr) {
        reinterpret_cast<Unk_615280_Self_b8_48*>(&p1->field_48)->vf3();
        self->field_b8 = nullptr;
    }
    Unk_615280_Self_b0* p2 = self->field_b0;
    if (p2 != nullptr) {
        reinterpret_cast<Unk_615280_Self_b0_48*>(&p2->field_48)->vf3();
        self->field_b0 = nullptr;
    }
    u64 v0 = self->field_80;
    if (v0 != 0) {
        self->field_88 = v0;
        self->field_98->vf3(v0, self->field_90 - v0, 0x10);
    }
    u64 v1 = self->field_50;
    if (v1 != 0) {
        self->field_58 = v1;
        self->field_68->vf3(v1, self->field_60 - v1, 4);
    }
    u64 v2 = self->field_20;
    if (v2 != 0) {
        self->field_38->vf3(v2, self->field_30 << 3, 1);
    }
    Unk_615280_Self_18* p3 = self->field_18;
    if (p3 != nullptr) {
        u64 r0 = reinterpret_cast<Unk_615280_Self_18_48*>(&p3->field_48)->vf3();
        self->field_18 = nullptr;
        return reinterpret_cast<Unk_615280_Self_18*>(r0);
    }
    return p3;
}

// 0x7100615d80
Unk_239c9d8::~Unk_239c9d8() {
    u64 v0 = field_1a0;
    if (v0 != 0) {
        field_1a8 = v0;
        field_1b8->vf3(v0, field_1b0 - v0, 4);
    }
    u64 v1 = field_170;
    if (v1 != 0) {
        field_188->vf3(v1, field_180 << 3, 1);
    }
    new (reinterpret_cast<u8*>(this) + 0x60) Unk_23c1460;
    Unk_615d80_Self_68* p0 = field_68;
    if (p0 != nullptr) {
        Unk_5e2bc0(reinterpret_cast<Unk_239a418*>(p0), field_60);
        Unk_615d80_Self_68* p1 = field_68;
        field_68 = nullptr;
        if (p1 != nullptr) {
            reinterpret_cast<Unk_615d80_Self_68_48*>(&p1->field_48)->vf3();
        }
    } else {
        field_68 = nullptr;
    }
    u64 v2 = field_f8;
    if (v2 != 0) {
        field_100 = 0;
        field_108 = 0;
        field_f0 = 0;
        field_f8 = 0;
        reinterpret_cast<void (*)(void*)>(v2)(field_110);
    }
    u64 v3 = field_78;
    if (v3 != 0) {
        field_80 = 0;
        field_88 = 0;
        field_70 = 0;
        field_78 = 0;
        reinterpret_cast<void (*)(void*)>(v3)(field_90);
    }
    Unk_615d80_Self_68* p2 = field_68;
    if (p2 != nullptr) {
        u64 r0 = reinterpret_cast<Unk_615d80_Self_68_48*>(&p2->field_48)->vf3();
        field_68 = nullptr;
    }
}

// 0x71006199b0
void Unk_6199b0(void* a0) {
    Unk_6199b0_Self* self = static_cast<Unk_6199b0_Self*>(a0);
    new (self) Unk_239cc00;
    u64 v0 = self->field_58;
    if (v0 != 0) {
        self->field_60 = 0;
        self->field_68 = 0;
        self->field_50 = 0;
        self->field_58 = 0;
        reinterpret_cast<void (*)(void*)>(v0)(self->field_70);
    }
    operator delete(self);
}

// 0x7100619bb0
Unk_239cde8* Unk_619bb0(void*, void* a1, void* a2, void* a3, void* a4, void* a5) {
    Unk_619bb0_Arg1* p1_ = static_cast<Unk_619bb0_Arg1*>(a1);
    void** p2_ = static_cast<void**>(a2);
    Unk_619bb0_Arg3_0** p3_ = static_cast<Unk_619bb0_Arg3_0**>(a3);
    u32* p4_ = static_cast<u32*>(a4);
    Unk_17e9010_Result* r0 = nn::os::GetTlsValue(nn::os::TlsSlot{Unk_2771620});
    u64 v0 = r0->field_80;
    if (v0 >= 0x10) {
        abort();
    }
    reinterpret_cast<u64*>(r0)[v0] = reinterpret_cast<u64>(p1_);
    ++r0->field_80;
    Unk_239cde8* r1 = p1_->vf2(0x2a0, 0x10);
    if (r1 == nullptr) {
        p1_->vf23();
    }
    void* p0 = *p2_;
    Unk_619bb0_Arg3_0* p1 = *p3_;
    Unk_619bb0_Arg3_0* l0;
    l0 = p1;
    if (p1 != nullptr) {
        reinterpret_cast<Unk_619bb0_Arg3_0_48*>(&p1->field_48)->vf2();
    }
    new (r1) Unk_239cde8(p0, &l0, *p4_, a5);
    Unk_619bb0_Arg3_0* p2 = l0;
    if (p2 != nullptr) {
        reinterpret_cast<Unk_619bb0_Arg3_0_48*>(&p2->field_48)->vf3();
        l0 = nullptr;
    }
    r1->field_8 = p1_;
    r1->field_10 = r1;
    r1->field_18 = 0x2a0;
    r1->field_20 = 0x10;
    --r0->field_80;
    return r1;
}

// 0x710061b0c0
void Unk_61b0c0(void*, void* a1, void* a2) {
    Unk_61b0c0_Arg2* p2_ = static_cast<Unk_61b0c0_Arg2*>(a2);
    Unk_61b0c0_Local50 l0;
    l0.field_20 = 0;
    l0.field_28 = 0;
    l0.field_10 = 0;
    l0.field_18 = 0;
    l0.field_0 = 0;
    l0.field_8 = 0;
    Unk_61b0c0_Local70 l1;
    l1.field_10 = 0;
    l1.field_18 = 0;
    *reinterpret_cast<u64*>(&l1) = 0;
    l1.field_8 = 0;
    Unk_1787490(reinterpret_cast<Unk_1787490_Info*>(&l1));
    s32* p0 = p2_->field_40;
    s32 v0 = *p0;
    Unk_61b0c0_S0* p1 = reinterpret_cast<Unk_61b0c0_S0*>(reinterpret_cast<u64>(p0) - v0);
    u16 v1 = p1->field_0;
    if (v1 >= 0x11) {
        u16 v2 = p1->field_10;
        if (static_cast<u64>(v2) != 0) {
            u32 v3 = *reinterpret_cast<u32*>(reinterpret_cast<u8*>(p0) + static_cast<u64>(v2));
            u32 v5;
            switch (v3) {
                case 1: {
                    u8 v4 = l1.field_0;
                    l1.field_0 = v4 | 1;
                    l1.field_3 = false;
                    v5 = 0x706;
                    *reinterpret_cast<u16*>(reinterpret_cast<u8*>(&l1) + 0x1) = v5;
                    break;
                }
                case 2: {
                    u8 v6 = l1.field_0;
                    l1.field_0 = v6 | 1;
                    l1.field_3 = false;
                    v5 = 0x101;
                    *reinterpret_cast<u16*>(reinterpret_cast<u8*>(&l1) + 0x1) = v5;
                    break;
                }
                case 3: {
                    u8 v7 = l1.field_0;
                    l1.field_3 = true;
                    l1.field_0 = v7 | 1;
                    v5 = 0x101;
                    *reinterpret_cast<u16*>(reinterpret_cast<u8*>(&l1) + 0x1) = v5;
                    break;
                }
                case 4: {
                    u8 v8 = l1.field_0;
                    l1.field_0 = v8 | 1;
                    l1.field_3 = false;
                    v5 = 0x200;
                    *reinterpret_cast<u16*>(reinterpret_cast<u8*>(&l1) + 0x1) = v5;
                    break;
                }
                case 5: {
                    u8 v9 = l1.field_0;
                    l1.field_0 = v9 | 1;
                    l1.field_3 = false;
                    v5 = 0x701;
                    *reinterpret_cast<u16*>(reinterpret_cast<u8*>(&l1) + 0x1) = v5;
                    break;
                }
            }
        }
    }
    Unk_17874c0(reinterpret_cast<Unk_17874c0_Info*>(&l0));
    Unk_610c20(a1, &l0, &l1);
}

// 0x710061cbc0
Unk_239cce0::~Unk_239cce0() {
    Unk_61cbc0_Self_170* p0 = field_170;
    if (p0 != nullptr) {
        Unk_61cbc0_Self_170* p1 = field_178;
        if (p1 != p0) {
            Unk_61cbc0_Self_170* p2 = p1;
            Unk_61cbc0_Self_170* p3 = p1;
            do {
                Unk_61cbc0_Self_170_m10* p4 =
                    *reinterpret_cast<Unk_61cbc0_Self_170_m10**>(reinterpret_cast<u8*>(p3) - 0x10);
                if (p4 != nullptr) {
                    reinterpret_cast<Unk_61cbc0_Self_170_m10_48*>(&p4->field_48)->vf3();
                    *reinterpret_cast<Unk_61cbc0_Self_170_m10**>(reinterpret_cast<u8*>(p2) - 0x10) =
                        nullptr;
                }
                p2 = reinterpret_cast<Unk_61cbc0_Self_170*>(reinterpret_cast<u8*>(p3) - 0x10);
                p3 = reinterpret_cast<Unk_61cbc0_Self_170*>(reinterpret_cast<u8*>(p3) - 0x10);
            } while (p0 != p3);
        }
        void* p5 = field_170;
        field_178 = p0;
        field_188->vf3(p5, field_180 - reinterpret_cast<u64>(p5), 8);
    }
    new (reinterpret_cast<u8*>(this) + 0x60) Unk_23c1460;
    Unk_61cbc0_Self_68* p6 = field_68;
    if (p6 != nullptr) {
        Unk_5e2bc0(reinterpret_cast<Unk_239a418*>(p6), field_60);
        Unk_61cbc0_Self_68* p7 = field_68;
        field_68 = nullptr;
        if (p7 != nullptr) {
            reinterpret_cast<Unk_61cbc0_Self_68_48*>(&p7->field_48)->vf3();
        }
    } else {
        field_68 = nullptr;
    }
    u64 v0 = field_f8;
    if (v0 != 0) {
        field_100 = 0;
        field_108 = 0;
        field_f0 = 0;
        field_f8 = 0;
        reinterpret_cast<void (*)(void*)>(v0)(field_110);
    }
    u64 v1 = field_78;
    if (v1 != 0) {
        field_80 = 0;
        field_88 = 0;
        field_70 = 0;
        field_78 = 0;
        reinterpret_cast<void (*)(void*)>(v1)(field_90);
    }
    Unk_61cbc0_Self_68* p8 = field_68;
    if (p8 != nullptr) {
        u64 r0 = reinterpret_cast<Unk_61cbc0_Self_68_48*>(&p8->field_48)->vf3();
        field_68 = nullptr;
    }
}

// 0x710061d610
void Unk_61d610(void* a0) {
    Unk_61d610_Self* self = static_cast<Unk_61d610_Self*>(a0);
    new (self) Unk_239cc00;
    u64 v0 = self->field_58;
    if (v0 != 0) {
        self->field_60 = 0;
        self->field_68 = 0;
        self->field_50 = 0;
        self->field_58 = 0;
        reinterpret_cast<void (*)(void*)>(v0)(self->field_70);
    }
    operator delete(self);
}

// 0x710061ee80
Unk_61ee80_Self_58* Unk_61ee80(void* a0) {
    Unk_61ee80_Self* self = static_cast<Unk_61ee80_Self*>(a0);
    new (self) Unk_239cf20;
    if (self->field_e8 != nullptr) {
        reinterpret_cast<Unk_61ee80_Self_e8_48*>(&self->field_e8->field_48)->vf3();
        self->field_e8 = nullptr;
    }
    Unk_61ee80_Self_e0* p0 = self->field_e0;
    if (p0 != nullptr) {
        reinterpret_cast<Unk_61ee80_Self_e0_48*>(&p0->field_48)->vf3();
        self->field_e0 = nullptr;
    }
    Unk_61ee80_Self_b0* p1 = self->field_b0;
    if (p1 != nullptr) {
        Unk_61ee80_Self_b0* p2 = self->field_b8;
        if (p2 != p1) {
            Unk_61ee80_Self_b0* p3 = p2;
            do {
                Unk_61ee80_Self_b0* p4 =
                    reinterpret_cast<Unk_61ee80_Self_b0*>(reinterpret_cast<u8*>(p3) - 0x400);
                Unk_682dd0(reinterpret_cast<u8*>(p3) - 0x1f0);
                Unk_682dd0(reinterpret_cast<u8*>(p3) - 0x3e0);
                Unk_61ee80_Self_b0_m3e8* p5 =
                    *reinterpret_cast<Unk_61ee80_Self_b0_m3e8**>(reinterpret_cast<u8*>(p3) - 0x3e8);
                if (p5 != nullptr) {
                    reinterpret_cast<Unk_61ee80_Self_b0_m3e8_48*>(&p5->field_48)->vf3();
                    *reinterpret_cast<Unk_61ee80_Self_b0_m3e8**>(reinterpret_cast<u8*>(p3) -
                                                                 0x3e8) = nullptr;
                }
                p3 = p4;
            } while (p1 != p3);
        }
        void* p6 = self->field_b0;
        self->field_b8 = p1;
        self->field_c8->vf3(p6, self->field_c0 - reinterpret_cast<u64>(p6), 0x10);
    }
    Unk_61ee80_Self_78* p7 = self->field_78;
    if (p7 != nullptr) {
        reinterpret_cast<Unk_61ee80_Self_78_48*>(&p7->field_48)->vf3();
        self->field_78 = nullptr;
    }
    new (self) Unk_239a418;
    Unk_61ee80_Self_58* p8 = self->field_58;
    if (p8 != nullptr) {
        u64 r0 = reinterpret_cast<Unk_61ee80_Self_58_48*>(&p8->field_48)->vf3();
        self->field_58 = nullptr;
        return reinterpret_cast<Unk_61ee80_Self_58*>(r0);
    }
    return p8;
}
