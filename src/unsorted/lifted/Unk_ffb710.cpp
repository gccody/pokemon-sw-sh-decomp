// Scope: common
// Lifted from the original's instructions by tools/liftgen.py: placeholder
// types and names. Rename and move once the owning classes are known.
#include <pia/common/Unk_165e060.h>
#include <types.h>
#include <new>

struct Unk_10056e0_Data;
struct Unk_1652250;
struct Unk_23a24f0_Error;
struct Unk_6d1530;
struct Unk_89a0f0_Data;
template <typename>
struct Unk_6b8ad0_Message;
template <u32 N>
struct Unk_Block {
    u32 words[N / 4];
};
struct Unk_ffb710_Self_58;
struct Unk_239a418_0 {
    virtual ~Unk_239a418_0() {}
    virtual void vf2();
    virtual void vf3();
    virtual void vf4();
    virtual void vf5();
    u8 _8[0x40];
};
struct Unk_239a418_48 {
    virtual ~Unk_239a418_48() {}
    virtual void vf48_2();
    virtual void vf48_3();
    virtual void vf48_4();
    virtual void vf48_5();
};
struct Unk_239a418_50 {
    virtual void vf50_0();
    virtual ~Unk_239a418_50() {}
};
struct Unk_239a418 : Unk_239a418_0, Unk_239a418_48, Unk_239a418_50 {
    inline ~Unk_239a418();
    static void operator delete(void*) {}
    Unk_ffb710_Self_58* field_58;
};
PKMN_OFFSET_ASSERT(Unk_239a418, field_58, 0x58);
struct Unk_ffb710_Self_88;
struct Unk_ffb710_Self_90;
struct Unk_ffb710_Self_b0;
struct Unk_ffb710_Self_b8;
struct Unk_ffb710_Self_118;
struct Unk_ffb710_Self_128;
struct Unk_ffb710_Self_138;
struct Unk_ffb710_Self_140;
struct Unk_ffb710_Self_150;
struct Unk_ffb710_Self_160;
struct Unk_ffb710_Self_168;
struct Unk_ffb710_Self_170;
struct Unk_ffb710_Self_178;
struct Unk_ffb710_Self_180;
struct Unk_ffb710_Self_188;
struct Unk_ffb710_Self_190;
struct Unk_ffb710_Self_198;
struct Unk_ffb710_Self_1a8;
struct Unk_ffb710_Self_1c0;
struct Unk_ffb710_Self_1d8;
struct Unk_ffb710_Self_1f0;
struct Unk_ffb710_Self_208;
struct Unk_ffb710_Self_220;
struct Unk_ffb710_Self_238;
struct Unk_ffb710_Self_250;
struct Unk_ffb710_Self_268;
struct Unk_ffb710_Self_300;
struct Unk_ffb710_Self_308;
struct Unk_ffb710_Self_310;
struct Unk_ffb710_Self_318;
struct Unk_ffb710_Self_320;
struct Unk_ffb710_Self_328;
struct Unk_ffb710_Self_330;
struct Unk_ffb710_Self_338;
struct Unk_ffb710_Self_340;
struct Unk_ffb710_Self_358;
struct Unk_ffb710_Self_380;
struct Unk_24067f8_60 {
    virtual void vf60_0();
};
struct Unk_24067f8_68 {
    virtual void vf68_0();
    virtual void vf68_1();
    virtual void vf68_2();
    virtual void vf68_3();
    virtual void vf68_4();
    virtual void vf68_5();
    virtual void vf68_6();
    virtual void vf68_7();
};
struct Unk_24067f8_70 {
    virtual void vf70_0();
    virtual void vf70_1();
    virtual void vf70_2();
    virtual void vf70_3();
    virtual void vf70_4();
    virtual void vf70_5();
    virtual void vf70_6();
    virtual void vf70_7();
    virtual void vf70_8();
    virtual void vf70_9();
    virtual void vf70_10();
    virtual void vf70_11();
    virtual void vf70_12();
    virtual void vf70_13();
};
struct Unk_24067f8_78 {
    virtual void vf78_0();
    virtual void vf78_1();
    virtual void vf78_2();
};
struct Unk_24067f8 : Unk_239a418, Unk_24067f8_60, Unk_24067f8_68, Unk_24067f8_70, Unk_24067f8_78 {
    ~Unk_24067f8();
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
    virtual void vf26();
    virtual void vf27();
    static void operator delete(void*) {}
    u8 _80[0x8];
    Unk_ffb710_Self_88* field_88;
    Unk_ffb710_Self_90* field_90;
    u8 _98[0x18];
    Unk_ffb710_Self_b0* field_b0;
    Unk_ffb710_Self_b8* field_b8;
    u8 _c0[0x58];
    Unk_ffb710_Self_118* field_118;
    u8 _120[0x8];
    Unk_ffb710_Self_128* field_128;
    u8 _130[0x8];
    Unk_ffb710_Self_138* field_138;
    Unk_ffb710_Self_140* field_140;
    u8 _148[0x8];
    Unk_ffb710_Self_150* field_150;
    u8 _158[0x8];
    Unk_ffb710_Self_160* field_160;
    Unk_ffb710_Self_168* field_168;
    Unk_ffb710_Self_170* field_170;
    Unk_ffb710_Self_178* field_178;
    Unk_ffb710_Self_180* field_180;
    Unk_ffb710_Self_188* field_188;
    Unk_ffb710_Self_190* field_190;
    Unk_ffb710_Self_198* field_198;
    u8 _1a0[0x8];
    Unk_ffb710_Self_1a8* field_1a8;
    u8 _1b0[0x10];
    Unk_ffb710_Self_1c0* field_1c0;
    u8 _1c8[0x10];
    Unk_ffb710_Self_1d8* field_1d8;
    u8 _1e0[0x10];
    Unk_ffb710_Self_1f0* field_1f0;
    u8 _1f8[0x10];
    Unk_ffb710_Self_208* field_208;
    u8 _210[0x10];
    Unk_ffb710_Self_220* field_220;
    u8 _228[0x10];
    Unk_ffb710_Self_238* field_238;
    u8 _240[0x10];
    Unk_ffb710_Self_250* field_250;
    u8 _258[0x10];
    Unk_ffb710_Self_268* field_268;
    u8 _270[0x90];
    Unk_ffb710_Self_300* field_300;
    Unk_ffb710_Self_308* field_308;
    Unk_ffb710_Self_310* field_310;
    Unk_ffb710_Self_318* field_318;
    Unk_ffb710_Self_320* field_320;
    Unk_ffb710_Self_328* field_328;
    Unk_ffb710_Self_330* field_330;
    Unk_ffb710_Self_338* field_338;
    Unk_ffb710_Self_340* field_340;
    u8 _348[0x10];
    Unk_ffb710_Self_358* field_358;
    u8 field_360;
    u8 _361[0x1f];
    Unk_ffb710_Self_380* field_380;
};
PKMN_OFFSET_ASSERT(Unk_24067f8, field_88, 0x88);
PKMN_OFFSET_ASSERT(Unk_24067f8, field_90, 0x90);
PKMN_OFFSET_ASSERT(Unk_24067f8, field_b0, 0xb0);
PKMN_OFFSET_ASSERT(Unk_24067f8, field_b8, 0xb8);
PKMN_OFFSET_ASSERT(Unk_24067f8, field_118, 0x118);
PKMN_OFFSET_ASSERT(Unk_24067f8, field_128, 0x128);
PKMN_OFFSET_ASSERT(Unk_24067f8, field_138, 0x138);
PKMN_OFFSET_ASSERT(Unk_24067f8, field_140, 0x140);
PKMN_OFFSET_ASSERT(Unk_24067f8, field_150, 0x150);
PKMN_OFFSET_ASSERT(Unk_24067f8, field_160, 0x160);
PKMN_OFFSET_ASSERT(Unk_24067f8, field_168, 0x168);
PKMN_OFFSET_ASSERT(Unk_24067f8, field_170, 0x170);
PKMN_OFFSET_ASSERT(Unk_24067f8, field_178, 0x178);
PKMN_OFFSET_ASSERT(Unk_24067f8, field_180, 0x180);
PKMN_OFFSET_ASSERT(Unk_24067f8, field_188, 0x188);
PKMN_OFFSET_ASSERT(Unk_24067f8, field_190, 0x190);
PKMN_OFFSET_ASSERT(Unk_24067f8, field_198, 0x198);
PKMN_OFFSET_ASSERT(Unk_24067f8, field_1a8, 0x1a8);
PKMN_OFFSET_ASSERT(Unk_24067f8, field_1c0, 0x1c0);
PKMN_OFFSET_ASSERT(Unk_24067f8, field_1d8, 0x1d8);
PKMN_OFFSET_ASSERT(Unk_24067f8, field_1f0, 0x1f0);
PKMN_OFFSET_ASSERT(Unk_24067f8, field_208, 0x208);
PKMN_OFFSET_ASSERT(Unk_24067f8, field_220, 0x220);
PKMN_OFFSET_ASSERT(Unk_24067f8, field_238, 0x238);
PKMN_OFFSET_ASSERT(Unk_24067f8, field_250, 0x250);
PKMN_OFFSET_ASSERT(Unk_24067f8, field_268, 0x268);
PKMN_OFFSET_ASSERT(Unk_24067f8, field_300, 0x300);
PKMN_OFFSET_ASSERT(Unk_24067f8, field_308, 0x308);
PKMN_OFFSET_ASSERT(Unk_24067f8, field_310, 0x310);
PKMN_OFFSET_ASSERT(Unk_24067f8, field_318, 0x318);
PKMN_OFFSET_ASSERT(Unk_24067f8, field_320, 0x320);
PKMN_OFFSET_ASSERT(Unk_24067f8, field_328, 0x328);
PKMN_OFFSET_ASSERT(Unk_24067f8, field_330, 0x330);
PKMN_OFFSET_ASSERT(Unk_24067f8, field_338, 0x338);
PKMN_OFFSET_ASSERT(Unk_24067f8, field_340, 0x340);
PKMN_OFFSET_ASSERT(Unk_24067f8, field_358, 0x358);
PKMN_OFFSET_ASSERT(Unk_24067f8, field_360, 0x360);
PKMN_OFFSET_ASSERT(Unk_24067f8, field_380, 0x380);
struct Unk_ffb710_Self_380_48 {
    virtual void vf0();
    virtual void vf1();
    virtual void vf2();
    virtual void vf3();
};
struct Unk_ffb710_Self_358_48 {
    virtual void vf0();
    virtual void vf1();
    virtual void vf2();
    virtual void vf3();
};
struct Unk_ffb710_Self_340_48 {
    virtual void vf0();
    virtual void vf1();
    virtual void vf2();
    virtual void vf3();
};
struct Unk_ffb710_Self_338_48 {
    virtual void vf0();
    virtual void vf1();
    virtual void vf2();
    virtual void vf3();
};
struct Unk_ffb710_Self_330_48 {
    virtual void vf0();
    virtual void vf1();
    virtual void vf2();
    virtual void vf3();
};
struct Unk_ffb710_Self_328_48 {
    virtual void vf0();
    virtual void vf1();
    virtual void vf2();
    virtual void vf3();
};
struct Unk_ffb710_Self_320_48 {
    virtual void vf0();
    virtual void vf1();
    virtual void vf2();
    virtual void vf3();
};
struct Unk_ffb710_Self_318_48 {
    virtual void vf0();
    virtual void vf1();
    virtual void vf2();
    virtual void vf3();
};
struct Unk_ffb710_Self_310_48 {
    virtual void vf0();
    virtual void vf1();
    virtual void vf2();
    virtual void vf3();
};
struct Unk_ffb710_Self_308_48 {
    virtual void vf0();
    virtual void vf1();
    virtual void vf2();
    virtual void vf3();
};
struct Unk_ffb710_Self_300_48 {
    virtual void vf0();
    virtual void vf1();
    virtual void vf2();
    virtual void vf3();
};
struct Unk_ffb710_Self_268_48 {
    virtual void vf0();
    virtual void vf1();
    virtual void vf2();
    virtual void vf3();
};
struct Unk_ffb710_Self_250_48 {
    virtual void vf0();
    virtual void vf1();
    virtual void vf2();
    virtual void vf3();
};
struct Unk_ffb710_Self_238_48 {
    virtual void vf0();
    virtual void vf1();
    virtual void vf2();
    virtual void vf3();
};
struct Unk_ffb710_Self_220_48 {
    virtual void vf0();
    virtual void vf1();
    virtual void vf2();
    virtual void vf3();
};
struct Unk_ffb710_Self_208_48 {
    virtual void vf0();
    virtual void vf1();
    virtual void vf2();
    virtual void vf3();
};
struct Unk_ffb710_Self_1f0_48 {
    virtual void vf0();
    virtual void vf1();
    virtual void vf2();
    virtual void vf3();
};
struct Unk_ffb710_Self_1d8_48 {
    virtual void vf0();
    virtual void vf1();
    virtual void vf2();
    virtual void vf3();
};
struct Unk_ffb710_Self_1c0_48 {
    virtual void vf0();
    virtual void vf1();
    virtual void vf2();
    virtual void vf3();
};
struct Unk_ffb710_Self_1a8_48 {
    virtual void vf0();
    virtual void vf1();
    virtual void vf2();
    virtual void vf3();
};
struct Unk_ffb710_Self_198_48 {
    virtual void vf0();
    virtual void vf1();
    virtual void vf2();
    virtual void vf3();
};
struct Unk_ffb710_Self_190_48 {
    virtual void vf0();
    virtual void vf1();
    virtual void vf2();
    virtual void vf3();
};
struct Unk_ffb710_Self_188_48 {
    virtual void vf0();
    virtual void vf1();
    virtual void vf2();
    virtual void vf3();
};
struct Unk_ffb710_Self_180_48 {
    virtual void vf0();
    virtual void vf1();
    virtual void vf2();
    virtual void vf3();
};
struct Unk_ffb710_Self_178_48 {
    virtual void vf0();
    virtual void vf1();
    virtual void vf2();
    virtual void vf3();
};
struct Unk_ffb710_Self_170_48 {
    virtual void vf0();
    virtual void vf1();
    virtual void vf2();
    virtual void vf3();
};
struct Unk_ffb710_Self_168_48 {
    virtual void vf0();
    virtual void vf1();
    virtual void vf2();
    virtual void vf3();
};
struct Unk_ffb710_Self_160_48 {
    virtual void vf0();
    virtual void vf1();
    virtual void vf2();
    virtual void vf3();
};
struct Unk_ffb710_Self_150_48 {
    virtual void vf0();
    virtual void vf1();
    virtual void vf2();
    virtual void vf3();
};
struct Unk_ffb710_Self_140_48 {
    virtual void vf0();
    virtual void vf1();
    virtual void vf2();
    virtual void vf3();
};
struct Unk_ffb710_Self_138_48 {
    virtual void vf0();
    virtual void vf1();
    virtual void vf2();
    virtual void vf3();
};
struct Unk_ffb710_Self_128_48 {
    virtual void vf0();
    virtual void vf1();
    virtual void vf2();
    virtual void vf3();
};
struct Unk_ffb710_Self_118_48 {
    virtual void vf0();
    virtual void vf1();
    virtual void vf2();
    virtual void vf3();
};
struct Unk_ffb710_Self_b8_48 {
    virtual void vf0();
    virtual void vf1();
    virtual void vf2();
    virtual void vf3();
};
struct Unk_ffb710_Self_b0_48 {
    virtual void vf0();
    virtual void vf1();
    virtual void vf2();
    virtual void vf3();
};
struct Unk_ffb710_Self_90_48 {
    virtual void vf0();
    virtual void vf1();
    virtual void vf2();
    virtual void vf3();
};
struct Unk_ffb710_Self_88_48 {
    virtual void vf0();
    virtual void vf1();
    virtual void vf2();
    virtual void vf3();
};
struct Unk_ffb710_Self_58_48 {
    virtual void vf0();
    virtual void vf1();
    virtual void vf2();
    virtual void vf3();
};
struct Unk_ffb710_Self_380 {
    u64 _0[0x9];
    u64 field_48;
};
PKMN_OFFSET_ASSERT(Unk_ffb710_Self_380, field_48, 0x48);
struct Unk_ffb710_Self_358 {
    u64 _0[0x9];
    u64 field_48;
};
PKMN_OFFSET_ASSERT(Unk_ffb710_Self_358, field_48, 0x48);
struct Unk_ffb710_Self_340 {
    u64 _0[0x9];
    u64 field_48;
};
PKMN_OFFSET_ASSERT(Unk_ffb710_Self_340, field_48, 0x48);
struct Unk_ffb710_Self_338 {
    u64 _0[0x9];
    u64 field_48;
};
PKMN_OFFSET_ASSERT(Unk_ffb710_Self_338, field_48, 0x48);
struct Unk_ffb710_Self_330 {
    u64 _0[0x9];
    u64 field_48;
};
PKMN_OFFSET_ASSERT(Unk_ffb710_Self_330, field_48, 0x48);
struct Unk_ffb710_Self_328 {
    u64 _0[0x9];
    u64 field_48;
};
PKMN_OFFSET_ASSERT(Unk_ffb710_Self_328, field_48, 0x48);
struct Unk_ffb710_Self_320 {
    u64 _0[0x9];
    u64 field_48;
};
PKMN_OFFSET_ASSERT(Unk_ffb710_Self_320, field_48, 0x48);
struct Unk_ffb710_Self_318 {
    u64 _0[0x9];
    u64 field_48;
};
PKMN_OFFSET_ASSERT(Unk_ffb710_Self_318, field_48, 0x48);
struct Unk_ffb710_Self_310 {
    u64 _0[0x9];
    u64 field_48;
};
PKMN_OFFSET_ASSERT(Unk_ffb710_Self_310, field_48, 0x48);
struct Unk_ffb710_Self_308 {
    u64 _0[0x9];
    u64 field_48;
};
PKMN_OFFSET_ASSERT(Unk_ffb710_Self_308, field_48, 0x48);
struct Unk_ffb710_Self_300 {
    u64 _0[0x9];
    u64 field_48;
};
PKMN_OFFSET_ASSERT(Unk_ffb710_Self_300, field_48, 0x48);
struct Unk_ffb710_Self_268 {
    u64 _0[0x9];
    u64 field_48;
};
PKMN_OFFSET_ASSERT(Unk_ffb710_Self_268, field_48, 0x48);
struct Unk_ffb710_Self_250 {
    u64 _0[0x9];
    u64 field_48;
};
PKMN_OFFSET_ASSERT(Unk_ffb710_Self_250, field_48, 0x48);
struct Unk_ffb710_Self_238 {
    u64 _0[0x9];
    u64 field_48;
};
PKMN_OFFSET_ASSERT(Unk_ffb710_Self_238, field_48, 0x48);
struct Unk_ffb710_Self_220 {
    u64 _0[0x9];
    u64 field_48;
};
PKMN_OFFSET_ASSERT(Unk_ffb710_Self_220, field_48, 0x48);
struct Unk_ffb710_Self_208 {
    u64 _0[0x9];
    u64 field_48;
};
PKMN_OFFSET_ASSERT(Unk_ffb710_Self_208, field_48, 0x48);
struct Unk_ffb710_Self_1f0 {
    u64 _0[0x9];
    u64 field_48;
};
PKMN_OFFSET_ASSERT(Unk_ffb710_Self_1f0, field_48, 0x48);
struct Unk_ffb710_Self_1d8 {
    u64 _0[0x9];
    u64 field_48;
};
PKMN_OFFSET_ASSERT(Unk_ffb710_Self_1d8, field_48, 0x48);
struct Unk_ffb710_Self_1c0 {
    u64 _0[0x9];
    u64 field_48;
};
PKMN_OFFSET_ASSERT(Unk_ffb710_Self_1c0, field_48, 0x48);
struct Unk_ffb710_Self_1a8 {
    u64 _0[0x9];
    u64 field_48;
};
PKMN_OFFSET_ASSERT(Unk_ffb710_Self_1a8, field_48, 0x48);
struct Unk_ffb710_Self_198 {
    u64 _0[0x9];
    u64 field_48;
};
PKMN_OFFSET_ASSERT(Unk_ffb710_Self_198, field_48, 0x48);
struct Unk_ffb710_Self_190 {
    u64 _0[0x9];
    u64 field_48;
};
PKMN_OFFSET_ASSERT(Unk_ffb710_Self_190, field_48, 0x48);
struct Unk_ffb710_Self_188 {
    u64 _0[0x9];
    u64 field_48;
};
PKMN_OFFSET_ASSERT(Unk_ffb710_Self_188, field_48, 0x48);
struct Unk_ffb710_Self_180 {
    u64 _0[0x9];
    u64 field_48;
};
PKMN_OFFSET_ASSERT(Unk_ffb710_Self_180, field_48, 0x48);
struct Unk_ffb710_Self_178 {
    u64 _0[0x9];
    u64 field_48;
};
PKMN_OFFSET_ASSERT(Unk_ffb710_Self_178, field_48, 0x48);
struct Unk_ffb710_Self_170 {
    u64 _0[0x9];
    u64 field_48;
};
PKMN_OFFSET_ASSERT(Unk_ffb710_Self_170, field_48, 0x48);
struct Unk_ffb710_Self_168 {
    u64 _0[0x9];
    u64 field_48;
};
PKMN_OFFSET_ASSERT(Unk_ffb710_Self_168, field_48, 0x48);
struct Unk_ffb710_Self_160 {
    u64 _0[0x9];
    u64 field_48;
};
PKMN_OFFSET_ASSERT(Unk_ffb710_Self_160, field_48, 0x48);
struct Unk_ffb710_Self_150 {
    u64 _0[0x9];
    u64 field_48;
};
PKMN_OFFSET_ASSERT(Unk_ffb710_Self_150, field_48, 0x48);
struct Unk_ffb710_Self_140 {
    u64 _0[0x9];
    u64 field_48;
};
PKMN_OFFSET_ASSERT(Unk_ffb710_Self_140, field_48, 0x48);
struct Unk_ffb710_Self_138 {
    u64 _0[0x9];
    u64 field_48;
};
PKMN_OFFSET_ASSERT(Unk_ffb710_Self_138, field_48, 0x48);
struct Unk_ffb710_Self_128 {
    u64 _0[0x9];
    u64 field_48;
};
PKMN_OFFSET_ASSERT(Unk_ffb710_Self_128, field_48, 0x48);
struct Unk_ffb710_Self_118 {
    u64 _0[0x9];
    u64 field_48;
};
PKMN_OFFSET_ASSERT(Unk_ffb710_Self_118, field_48, 0x48);
struct Unk_ffb710_Self_b8 {
    u64 _0[0x9];
    u64 field_48;
};
PKMN_OFFSET_ASSERT(Unk_ffb710_Self_b8, field_48, 0x48);
struct Unk_ffb710_Self_b0 {
    u64 _0[0x9];
    u64 field_48;
};
PKMN_OFFSET_ASSERT(Unk_ffb710_Self_b0, field_48, 0x48);
struct Unk_ffb710_Self_90 {
    u64 _0[0x9];
    u64 field_48;
};
PKMN_OFFSET_ASSERT(Unk_ffb710_Self_90, field_48, 0x48);
struct Unk_ffb710_Self_88 {
    u64 _0[0x9];
    u64 field_48;
};
PKMN_OFFSET_ASSERT(Unk_ffb710_Self_88, field_48, 0x48);
struct Unk_ffb710_Self_58 {
    u64 _0[0x9];
    u64 field_48;
};
PKMN_OFFSET_ASSERT(Unk_ffb710_Self_58, field_48, 0x48);
struct Unk_ffc640_Self_2a8;
struct Unk_ffc640_Self_2b0;
struct Unk_ffc640_Self_2b8;
struct Unk_ffc640_Self_350;
struct Unk_ffc640_Self {
    u64 _0[0x10];
    u32 field_80;
    u16 field_84;
    u8 _86[0x2];
    void* field_88;
    u8 field_90[0x18];
    void* field_a8;
    u8 field_b0[0x20];
    u8 field_d0[0x1d0];
    void* field_2a0;
    Unk_ffc640_Self_2a8* field_2a8;
    Unk_ffc640_Self_2b0* field_2b0;
    Unk_ffc640_Self_2b8* field_2b8;
    u64 field_2c0;
    u8 _2c8[0x88];
    Unk_ffc640_Self_350* field_350;
    u64 field_358;
};
PKMN_OFFSET_ASSERT(Unk_ffc640_Self, field_80, 0x80);
PKMN_OFFSET_ASSERT(Unk_ffc640_Self, field_84, 0x84);
PKMN_OFFSET_ASSERT(Unk_ffc640_Self, field_88, 0x88);
PKMN_OFFSET_ASSERT(Unk_ffc640_Self, field_90, 0x90);
PKMN_OFFSET_ASSERT(Unk_ffc640_Self, field_a8, 0xa8);
PKMN_OFFSET_ASSERT(Unk_ffc640_Self, field_b0, 0xb0);
PKMN_OFFSET_ASSERT(Unk_ffc640_Self, field_d0, 0xd0);
PKMN_OFFSET_ASSERT(Unk_ffc640_Self, field_2a0, 0x2a0);
PKMN_OFFSET_ASSERT(Unk_ffc640_Self, field_2a8, 0x2a8);
PKMN_OFFSET_ASSERT(Unk_ffc640_Self, field_2b0, 0x2b0);
PKMN_OFFSET_ASSERT(Unk_ffc640_Self, field_2b8, 0x2b8);
PKMN_OFFSET_ASSERT(Unk_ffc640_Self, field_2c0, 0x2c0);
PKMN_OFFSET_ASSERT(Unk_ffc640_Self, field_350, 0x350);
PKMN_OFFSET_ASSERT(Unk_ffc640_Self, field_358, 0x358);
struct Unk_ffc640_Self_2a8_48 {
    virtual void vf0();
    virtual void vf1();
    virtual void vf2();
    virtual void vf3();
};
struct Unk_ffc640_Self_2b0_48 {
    virtual void vf0();
    virtual void vf1();
    virtual void vf2();
    virtual void vf3();
};
struct Unk_23f4660_Deleter {
    template <class T0>
    void operator()(T0*) const;
};
struct Unk_ffc640_Self_2b8_48 {
    virtual void vf0();
    virtual void vf1();
    virtual void vf2();
    virtual void vf3();
};
struct Unk_ffc640_Self_2a8 {
    u64 _0[0x9];
    u64 field_48;
    u8 _50[0x118];
    u64 field_168;
};
PKMN_OFFSET_ASSERT(Unk_ffc640_Self_2a8, field_48, 0x48);
PKMN_OFFSET_ASSERT(Unk_ffc640_Self_2a8, field_168, 0x168);
struct Unk_ffc640_Self_350_0;
struct Unk_ffc640_Self_350_8;
struct Unk_ffc640_Self_350 {
    Unk_ffc640_Self_350_0* field_0;
    Unk_ffc640_Self_350_8* field_8;
    u64 field_10;
    u64 field_18;
};
PKMN_OFFSET_ASSERT(Unk_ffc640_Self_350, field_0, 0x0);
PKMN_OFFSET_ASSERT(Unk_ffc640_Self_350, field_8, 0x8);
PKMN_OFFSET_ASSERT(Unk_ffc640_Self_350, field_10, 0x10);
PKMN_OFFSET_ASSERT(Unk_ffc640_Self_350, field_18, 0x18);
struct Unk_ffc640_Self_350_0 {
    u64 field_0;
    u64 field_8;
    u64 field_10;
    u64 field_18;
    u8 field_20[0x8];
};
PKMN_OFFSET_ASSERT(Unk_ffc640_Self_350_0, field_0, 0x0);
PKMN_OFFSET_ASSERT(Unk_ffc640_Self_350_0, field_8, 0x8);
PKMN_OFFSET_ASSERT(Unk_ffc640_Self_350_0, field_10, 0x10);
PKMN_OFFSET_ASSERT(Unk_ffc640_Self_350_0, field_18, 0x18);
PKMN_OFFSET_ASSERT(Unk_ffc640_Self_350_0, field_20, 0x20);
struct Unk_ffc640_Self_350_8 {
    virtual void vf0();
    virtual void vf1();
    virtual void vf2();
    virtual void vf3(void*, u64, u64);
};
struct Unk_ffc640_Self_2b0 {
    u64 _0[0x9];
    u64 field_48;
};
PKMN_OFFSET_ASSERT(Unk_ffc640_Self_2b0, field_48, 0x48);
struct Unk_ffc640_Self_2b8 {
    u64 _0[0x9];
    u64 field_48;
};
PKMN_OFFSET_ASSERT(Unk_ffc640_Self_2b8, field_48, 0x48);
struct Unk_23a24f0 {
    void* Unk_6ac290();
    u64 Unk_6abee0(const Unk_23a24f0_Error&);
};
struct Unk_ffcff0_Self_80;
struct Unk_ffcff0_Self {
    u64 _0[0xc];
    bool field_60;
    u8 _61[0x1];
    u16 field_62;
    u8 _64[0x4];
    u64 field_68;
    u8 field_70;
    u8 _71[0x7];
    u64 field_78;
    Unk_ffcff0_Self_80* field_80;
    struct {
        u8 field_88[0x40];
    };
};
PKMN_OFFSET_ASSERT(Unk_ffcff0_Self, field_60, 0x60);
PKMN_OFFSET_ASSERT(Unk_ffcff0_Self, field_62, 0x62);
PKMN_OFFSET_ASSERT(Unk_ffcff0_Self, field_68, 0x68);
PKMN_OFFSET_ASSERT(Unk_ffcff0_Self, field_70, 0x70);
PKMN_OFFSET_ASSERT(Unk_ffcff0_Self, field_78, 0x78);
PKMN_OFFSET_ASSERT(Unk_ffcff0_Self, field_80, 0x80);
PKMN_OFFSET_ASSERT(Unk_ffcff0_Self, field_88, 0x88);
struct Unk_ffcff0_Local48 {
    u8 field_0;
    u8 _1[0x3];
    u8 field_4[0x14];
};
PKMN_OFFSET_ASSERT(Unk_ffcff0_Local48, field_0, 0x0);
PKMN_OFFSET_ASSERT(Unk_ffcff0_Local48, field_4, 0x4);
struct Unk_ffcff0_Self_80 {
    virtual u64 vf0(void*, u32, u64, u16, u64);
    virtual u64 vf1();
};
struct Unk_ffdba0_Self_80;
struct Unk_ffdba0_Self {
    u64 _0[0xc];
    bool field_60;
    u8 _61[0x1];
    u16 field_62;
    u8 _64[0x4];
    u64 field_68;
    u8 field_70;
    u8 _71[0x7];
    u64 field_78;
    Unk_ffdba0_Self_80* field_80;
    u8 field_88;
};
PKMN_OFFSET_ASSERT(Unk_ffdba0_Self, field_60, 0x60);
PKMN_OFFSET_ASSERT(Unk_ffdba0_Self, field_62, 0x62);
PKMN_OFFSET_ASSERT(Unk_ffdba0_Self, field_68, 0x68);
PKMN_OFFSET_ASSERT(Unk_ffdba0_Self, field_70, 0x70);
PKMN_OFFSET_ASSERT(Unk_ffdba0_Self, field_78, 0x78);
PKMN_OFFSET_ASSERT(Unk_ffdba0_Self, field_80, 0x80);
PKMN_OFFSET_ASSERT(Unk_ffdba0_Self, field_88, 0x88);
struct Unk_ffdba0_Local48 {
    u8 field_0;
    u8 _1[0x3];
    u8 field_4[0x14];
};
PKMN_OFFSET_ASSERT(Unk_ffdba0_Local48, field_0, 0x0);
PKMN_OFFSET_ASSERT(Unk_ffdba0_Local48, field_4, 0x4);
struct Unk_ffdba0_Self_80 {
    virtual u64 vf0(void*, u32, u64, u16, u64);
    virtual u64 vf1();
};
struct Unk_1002bf0_Self_80;
struct Unk_1002bf0_Self {
    u64 _0[0xc];
    bool field_60;
    u8 _61[0x1];
    u16 field_62;
    u8 _64[0x4];
    u64 field_68;
    u8 field_70;
    u8 _71[0x7];
    u64 field_78;
    Unk_1002bf0_Self_80* field_80;
    u64 field_88;
};
PKMN_OFFSET_ASSERT(Unk_1002bf0_Self, field_60, 0x60);
PKMN_OFFSET_ASSERT(Unk_1002bf0_Self, field_62, 0x62);
PKMN_OFFSET_ASSERT(Unk_1002bf0_Self, field_68, 0x68);
PKMN_OFFSET_ASSERT(Unk_1002bf0_Self, field_70, 0x70);
PKMN_OFFSET_ASSERT(Unk_1002bf0_Self, field_78, 0x78);
PKMN_OFFSET_ASSERT(Unk_1002bf0_Self, field_80, 0x80);
PKMN_OFFSET_ASSERT(Unk_1002bf0_Self, field_88, 0x88);
struct Unk_1002bf0_Local48 {
    u8 field_0;
    u8 _1[0x3];
    u8 field_4[0x14];
};
PKMN_OFFSET_ASSERT(Unk_1002bf0_Local48, field_0, 0x0);
PKMN_OFFSET_ASSERT(Unk_1002bf0_Local48, field_4, 0x4);
struct Unk_1002bf0_Self_80 {
    virtual u64 vf0(void*, u32, u64, u16, u64);
    virtual u64 vf1();
};
struct Unk_1002e80_Self_80;
struct Unk_1002e80_Self {
    u64 _0[0xc];
    bool field_60;
    u8 _61[0x1];
    u16 field_62;
    u8 _64[0x4];
    u64 field_68;
    u8 field_70;
    u8 _71[0x7];
    u64 field_78;
    Unk_1002e80_Self_80* field_80;
    u8 field_88;
};
PKMN_OFFSET_ASSERT(Unk_1002e80_Self, field_60, 0x60);
PKMN_OFFSET_ASSERT(Unk_1002e80_Self, field_62, 0x62);
PKMN_OFFSET_ASSERT(Unk_1002e80_Self, field_68, 0x68);
PKMN_OFFSET_ASSERT(Unk_1002e80_Self, field_70, 0x70);
PKMN_OFFSET_ASSERT(Unk_1002e80_Self, field_78, 0x78);
PKMN_OFFSET_ASSERT(Unk_1002e80_Self, field_80, 0x80);
PKMN_OFFSET_ASSERT(Unk_1002e80_Self, field_88, 0x88);
struct Unk_1002e80_Local48 {
    u8 field_0;
    u8 _1[0x3];
    u8 field_4[0x14];
};
PKMN_OFFSET_ASSERT(Unk_1002e80_Local48, field_0, 0x0);
PKMN_OFFSET_ASSERT(Unk_1002e80_Local48, field_4, 0x4);
struct Unk_1002e80_Self_80 {
    virtual u64 vf0(void*, u32, u64, u16, u64);
    virtual u64 vf1();
};
struct Unk_10032b0_Self_80;
struct Unk_10032b0_Self {
    u64 _0[0xc];
    bool field_60;
    u8 _61[0x1];
    u16 field_62;
    u8 _64[0x4];
    u64 field_68;
    u8 field_70;
    u8 _71[0x7];
    u64 field_78;
    Unk_10032b0_Self_80* field_80;
    u8 field_88[0x8];
};
PKMN_OFFSET_ASSERT(Unk_10032b0_Self, field_60, 0x60);
PKMN_OFFSET_ASSERT(Unk_10032b0_Self, field_62, 0x62);
PKMN_OFFSET_ASSERT(Unk_10032b0_Self, field_68, 0x68);
PKMN_OFFSET_ASSERT(Unk_10032b0_Self, field_70, 0x70);
PKMN_OFFSET_ASSERT(Unk_10032b0_Self, field_78, 0x78);
PKMN_OFFSET_ASSERT(Unk_10032b0_Self, field_80, 0x80);
PKMN_OFFSET_ASSERT(Unk_10032b0_Self, field_88, 0x88);
struct Unk_10032b0_Local48 {
    u8 field_0;
    u8 _1[0x3];
    u8 field_4[0x14];
};
PKMN_OFFSET_ASSERT(Unk_10032b0_Local48, field_0, 0x0);
PKMN_OFFSET_ASSERT(Unk_10032b0_Local48, field_4, 0x4);
struct Unk_10032b0_Self_80 {
    virtual u64 vf0(void*, u32, u64, u16, u64);
    virtual u64 vf1();
};
struct Unk_1003730_Self_80;
struct Unk_1003730_Self {
    u64 _0[0xc];
    bool field_60;
    u8 _61[0x1];
    u16 field_62;
    u8 _64[0x4];
    u64 field_68;
    u8 field_70;
    u8 _71[0x7];
    u64 field_78;
    Unk_1003730_Self_80* field_80;
    u8 field_88[0x8];
};
PKMN_OFFSET_ASSERT(Unk_1003730_Self, field_60, 0x60);
PKMN_OFFSET_ASSERT(Unk_1003730_Self, field_62, 0x62);
PKMN_OFFSET_ASSERT(Unk_1003730_Self, field_68, 0x68);
PKMN_OFFSET_ASSERT(Unk_1003730_Self, field_70, 0x70);
PKMN_OFFSET_ASSERT(Unk_1003730_Self, field_78, 0x78);
PKMN_OFFSET_ASSERT(Unk_1003730_Self, field_80, 0x80);
PKMN_OFFSET_ASSERT(Unk_1003730_Self, field_88, 0x88);
struct Unk_1003730_Local48 {
    u8 field_0;
    u8 _1[0x3];
    u8 field_4[0x14];
};
PKMN_OFFSET_ASSERT(Unk_1003730_Local48, field_0, 0x0);
PKMN_OFFSET_ASSERT(Unk_1003730_Local48, field_4, 0x4);
struct Unk_1003730_Self_80 {
    virtual u64 vf0(void*, u32, u64, u16, u64);
    virtual u64 vf1();
};
struct Unk_1003d70_Self_80;
struct Unk_1003d70_Self {
    u64 _0[0xc];
    bool field_60;
    u8 _61[0x1];
    u16 field_62;
    u8 _64[0x4];
    u64 field_68;
    u8 field_70;
    u8 _71[0x7];
    u64 field_78;
    Unk_1003d70_Self_80* field_80;
    u8 field_88[0x8];
};
PKMN_OFFSET_ASSERT(Unk_1003d70_Self, field_60, 0x60);
PKMN_OFFSET_ASSERT(Unk_1003d70_Self, field_62, 0x62);
PKMN_OFFSET_ASSERT(Unk_1003d70_Self, field_68, 0x68);
PKMN_OFFSET_ASSERT(Unk_1003d70_Self, field_70, 0x70);
PKMN_OFFSET_ASSERT(Unk_1003d70_Self, field_78, 0x78);
PKMN_OFFSET_ASSERT(Unk_1003d70_Self, field_80, 0x80);
PKMN_OFFSET_ASSERT(Unk_1003d70_Self, field_88, 0x88);
struct Unk_1003d70_Local48 {
    u8 field_0;
    u8 _1[0x3];
    u8 field_4[0x14];
};
PKMN_OFFSET_ASSERT(Unk_1003d70_Local48, field_0, 0x0);
PKMN_OFFSET_ASSERT(Unk_1003d70_Local48, field_4, 0x4);
struct Unk_1003d70_Self_80 {
    virtual u64 vf0(void*, u32, u64, u16, u64);
    virtual u64 vf1();
};
struct Unk_1004200_Self_80;
struct Unk_1004200_Self {
    u64 _0[0xc];
    bool field_60;
    u8 _61[0x1];
    u16 field_62;
    u8 _64[0x4];
    u64 field_68;
    u8 field_70;
    u8 _71[0x7];
    u64 field_78;
    Unk_1004200_Self_80* field_80;
    struct {
        u8 field_88[0x30];
    };
};
PKMN_OFFSET_ASSERT(Unk_1004200_Self, field_60, 0x60);
PKMN_OFFSET_ASSERT(Unk_1004200_Self, field_62, 0x62);
PKMN_OFFSET_ASSERT(Unk_1004200_Self, field_68, 0x68);
PKMN_OFFSET_ASSERT(Unk_1004200_Self, field_70, 0x70);
PKMN_OFFSET_ASSERT(Unk_1004200_Self, field_78, 0x78);
PKMN_OFFSET_ASSERT(Unk_1004200_Self, field_80, 0x80);
PKMN_OFFSET_ASSERT(Unk_1004200_Self, field_88, 0x88);
struct Unk_1004200_Local48 {
    u8 field_0;
    u8 _1[0x3];
    u8 field_4[0x14];
};
PKMN_OFFSET_ASSERT(Unk_1004200_Local48, field_0, 0x0);
PKMN_OFFSET_ASSERT(Unk_1004200_Local48, field_4, 0x4);
struct Unk_1004200_Self_80 {
    virtual u64 vf0(void*, u32, u64, u16, u64);
    virtual u64 vf1();
};
struct Unk_23a4be8;
struct Unk_1009620_Self_350;
struct Unk_1009620_Self {
    u64 _0[0x10];
    u32 field_80;
    u16 field_84;
    u8 _86[0x2];
    void* field_88;
    u8 field_90[0x18];
    void* field_a8;
    u8 field_b0[0x1f0];
    Unk_23a4be8* field_2a0;
    u8 _2a8[0xa8];
    Unk_1009620_Self_350* field_350;
    u64 field_358;
    u8 _360[0x10];
    bool field_370;
};
PKMN_OFFSET_ASSERT(Unk_1009620_Self, field_80, 0x80);
PKMN_OFFSET_ASSERT(Unk_1009620_Self, field_84, 0x84);
PKMN_OFFSET_ASSERT(Unk_1009620_Self, field_88, 0x88);
PKMN_OFFSET_ASSERT(Unk_1009620_Self, field_90, 0x90);
PKMN_OFFSET_ASSERT(Unk_1009620_Self, field_a8, 0xa8);
PKMN_OFFSET_ASSERT(Unk_1009620_Self, field_b0, 0xb0);
PKMN_OFFSET_ASSERT(Unk_1009620_Self, field_2a0, 0x2a0);
PKMN_OFFSET_ASSERT(Unk_1009620_Self, field_350, 0x350);
PKMN_OFFSET_ASSERT(Unk_1009620_Self, field_358, 0x358);
PKMN_OFFSET_ASSERT(Unk_1009620_Self, field_370, 0x370);
struct Unk_23a4be8 {
    void Unk_6d7d80();
};
struct Unk_1009620_Self_350_0;
struct Unk_1009620_Self_350_8;
struct Unk_1009620_Self_350 {
    Unk_1009620_Self_350_0* field_0;
    Unk_1009620_Self_350_8* field_8;
    u64 field_10;
    u64 field_18;
};
PKMN_OFFSET_ASSERT(Unk_1009620_Self_350, field_0, 0x0);
PKMN_OFFSET_ASSERT(Unk_1009620_Self_350, field_8, 0x8);
PKMN_OFFSET_ASSERT(Unk_1009620_Self_350, field_10, 0x10);
PKMN_OFFSET_ASSERT(Unk_1009620_Self_350, field_18, 0x18);
struct Unk_1009620_Self_350_0 {
    u64 field_0;
    u64 field_8;
    u64 field_10;
    u64 field_18;
    u8 field_20[0x8];
};
PKMN_OFFSET_ASSERT(Unk_1009620_Self_350_0, field_0, 0x0);
PKMN_OFFSET_ASSERT(Unk_1009620_Self_350_0, field_8, 0x8);
PKMN_OFFSET_ASSERT(Unk_1009620_Self_350_0, field_10, 0x10);
PKMN_OFFSET_ASSERT(Unk_1009620_Self_350_0, field_18, 0x18);
PKMN_OFFSET_ASSERT(Unk_1009620_Self_350_0, field_20, 0x20);
struct Unk_1009620_Self_350_8 {
    virtual void vf0();
    virtual void vf1();
    virtual void vf2();
    virtual void vf3(void*, u64, u64);
};
struct Unk_2778c08_Type {
    u64 Unk_6bee70(u8);
};
void Unk_6d1530_setFielda0(Unk_6d1530*, u64);
void Unk_6d7910(void*);
void Unk_6d0890(void*);
u64 Unk_1652250_get(const Unk_1652250*);
extern Unk_23a24f0* Unk_24ba160;
extern "C" void* memcpy(void*, const void*, unsigned long);
extern Unk_2778c08_Type* Unk_2778c08;
inline Unk_239a418::~Unk_239a418() {
    Unk_ffb710_Self_58* p0 = static_cast<Unk_24067f8*>(this)->field_58;
    if (p0 == nullptr) {
        return;
    }
    reinterpret_cast<Unk_ffb710_Self_58_48*>(&p0->field_48)->vf3();
    static_cast<Unk_24067f8*>(this)->field_58 = nullptr;
}

// 0x7100ffb710
Unk_24067f8::~Unk_24067f8() {
    if (field_360 != 0) {
        Unk_ffb710_Self_380* p1 = field_380;
        if (p1 != nullptr) {
            reinterpret_cast<Unk_ffb710_Self_380_48*>(&p1->field_48)->vf3();
            field_380 = nullptr;
        }
        field_360 = 0;
    }
    Unk_ffb710_Self_358* p2 = field_358;
    if (p2 != nullptr) {
        reinterpret_cast<Unk_ffb710_Self_358_48*>(&p2->field_48)->vf3();
        field_358 = nullptr;
    }
    Unk_ffb710_Self_340* p3 = field_340;
    if (p3 != nullptr) {
        reinterpret_cast<Unk_ffb710_Self_340_48*>(&p3->field_48)->vf3();
        field_340 = nullptr;
    }
    Unk_ffb710_Self_338* p4 = field_338;
    if (p4 != nullptr) {
        reinterpret_cast<Unk_ffb710_Self_338_48*>(&p4->field_48)->vf3();
        field_338 = nullptr;
    }
    Unk_ffb710_Self_330* p5 = field_330;
    if (p5 != nullptr) {
        reinterpret_cast<Unk_ffb710_Self_330_48*>(&p5->field_48)->vf3();
        field_330 = nullptr;
    }
    Unk_ffb710_Self_328* p6 = field_328;
    if (p6 != nullptr) {
        reinterpret_cast<Unk_ffb710_Self_328_48*>(&p6->field_48)->vf3();
        field_328 = nullptr;
    }
    Unk_ffb710_Self_320* p7 = field_320;
    if (p7 != nullptr) {
        reinterpret_cast<Unk_ffb710_Self_320_48*>(&p7->field_48)->vf3();
        field_320 = nullptr;
    }
    Unk_ffb710_Self_318* p8 = field_318;
    if (p8 != nullptr) {
        reinterpret_cast<Unk_ffb710_Self_318_48*>(&p8->field_48)->vf3();
        field_318 = nullptr;
    }
    Unk_ffb710_Self_310* p9 = field_310;
    if (p9 != nullptr) {
        reinterpret_cast<Unk_ffb710_Self_310_48*>(&p9->field_48)->vf3();
        field_310 = nullptr;
    }
    Unk_ffb710_Self_308* p10 = field_308;
    if (p10 != nullptr) {
        reinterpret_cast<Unk_ffb710_Self_308_48*>(&p10->field_48)->vf3();
        field_308 = nullptr;
    }
    Unk_ffb710_Self_300* p11 = field_300;
    if (p11 != nullptr) {
        reinterpret_cast<Unk_ffb710_Self_300_48*>(&p11->field_48)->vf3();
        field_300 = nullptr;
    }
    Unk_ffb710_Self_268* p12 = field_268;
    if (p12 != nullptr) {
        reinterpret_cast<Unk_ffb710_Self_268_48*>(&p12->field_48)->vf3();
        field_268 = nullptr;
    }
    Unk_ffb710_Self_250* p13 = field_250;
    if (p13 != nullptr) {
        reinterpret_cast<Unk_ffb710_Self_250_48*>(&p13->field_48)->vf3();
        field_250 = nullptr;
    }
    Unk_ffb710_Self_238* p14 = field_238;
    if (p14 != nullptr) {
        reinterpret_cast<Unk_ffb710_Self_238_48*>(&p14->field_48)->vf3();
        field_238 = nullptr;
    }
    Unk_ffb710_Self_220* p15 = field_220;
    if (p15 != nullptr) {
        reinterpret_cast<Unk_ffb710_Self_220_48*>(&p15->field_48)->vf3();
        field_220 = nullptr;
    }
    Unk_ffb710_Self_208* p16 = field_208;
    if (p16 != nullptr) {
        reinterpret_cast<Unk_ffb710_Self_208_48*>(&p16->field_48)->vf3();
        field_208 = nullptr;
    }
    Unk_ffb710_Self_1f0* p17 = field_1f0;
    if (p17 != nullptr) {
        reinterpret_cast<Unk_ffb710_Self_1f0_48*>(&p17->field_48)->vf3();
        field_1f0 = nullptr;
    }
    Unk_ffb710_Self_1d8* p18 = field_1d8;
    if (p18 != nullptr) {
        reinterpret_cast<Unk_ffb710_Self_1d8_48*>(&p18->field_48)->vf3();
        field_1d8 = nullptr;
    }
    Unk_ffb710_Self_1c0* p19 = field_1c0;
    if (p19 != nullptr) {
        reinterpret_cast<Unk_ffb710_Self_1c0_48*>(&p19->field_48)->vf3();
        field_1c0 = nullptr;
    }
    Unk_ffb710_Self_1a8* p20 = field_1a8;
    if (p20 != nullptr) {
        reinterpret_cast<Unk_ffb710_Self_1a8_48*>(&p20->field_48)->vf3();
        field_1a8 = nullptr;
    }
    Unk_ffb710_Self_198* p21 = field_198;
    if (p21 != nullptr) {
        reinterpret_cast<Unk_ffb710_Self_198_48*>(&p21->field_48)->vf3();
        field_198 = nullptr;
    }
    Unk_ffb710_Self_190* p22 = field_190;
    if (p22 != nullptr) {
        reinterpret_cast<Unk_ffb710_Self_190_48*>(&p22->field_48)->vf3();
        field_190 = nullptr;
    }
    Unk_ffb710_Self_188* p23 = field_188;
    if (p23 != nullptr) {
        reinterpret_cast<Unk_ffb710_Self_188_48*>(&p23->field_48)->vf3();
        field_188 = nullptr;
    }
    Unk_ffb710_Self_180* p24 = field_180;
    if (p24 != nullptr) {
        reinterpret_cast<Unk_ffb710_Self_180_48*>(&p24->field_48)->vf3();
        field_180 = nullptr;
    }
    Unk_ffb710_Self_178* p25 = field_178;
    if (p25 != nullptr) {
        reinterpret_cast<Unk_ffb710_Self_178_48*>(&p25->field_48)->vf3();
        field_178 = nullptr;
    }
    Unk_ffb710_Self_170* p26 = field_170;
    if (p26 != nullptr) {
        reinterpret_cast<Unk_ffb710_Self_170_48*>(&p26->field_48)->vf3();
        field_170 = nullptr;
    }
    Unk_ffb710_Self_168* p27 = field_168;
    if (p27 != nullptr) {
        reinterpret_cast<Unk_ffb710_Self_168_48*>(&p27->field_48)->vf3();
        field_168 = nullptr;
    }
    Unk_ffb710_Self_160* p28 = field_160;
    if (p28 != nullptr) {
        reinterpret_cast<Unk_ffb710_Self_160_48*>(&p28->field_48)->vf3();
        field_160 = nullptr;
    }
    Unk_ffb710_Self_150* p29 = field_150;
    if (p29 != nullptr) {
        reinterpret_cast<Unk_ffb710_Self_150_48*>(&p29->field_48)->vf3();
        field_150 = nullptr;
    }
    Unk_ffb710_Self_140* p30 = field_140;
    if (p30 != nullptr) {
        reinterpret_cast<Unk_ffb710_Self_140_48*>(&p30->field_48)->vf3();
        field_140 = nullptr;
    }
    Unk_ffb710_Self_138* p31 = field_138;
    if (p31 != nullptr) {
        reinterpret_cast<Unk_ffb710_Self_138_48*>(&p31->field_48)->vf3();
        field_138 = nullptr;
    }
    Unk_ffb710_Self_128* p32 = field_128;
    if (p32 != nullptr) {
        reinterpret_cast<Unk_ffb710_Self_128_48*>(&p32->field_48)->vf3();
        field_128 = nullptr;
    }
    Unk_ffb710_Self_118* p33 = field_118;
    if (p33 != nullptr) {
        reinterpret_cast<Unk_ffb710_Self_118_48*>(&p33->field_48)->vf3();
        field_118 = nullptr;
    }
    Unk_ffb710_Self_b8* p34 = field_b8;
    if (p34 != nullptr) {
        reinterpret_cast<Unk_ffb710_Self_b8_48*>(&p34->field_48)->vf3();
        field_b8 = nullptr;
    }
    Unk_ffb710_Self_b0* p35 = field_b0;
    if (p35 != nullptr) {
        reinterpret_cast<Unk_ffb710_Self_b0_48*>(&p35->field_48)->vf3();
        field_b0 = nullptr;
    }
    Unk_ffb710_Self_90* p36 = field_90;
    if (p36 != nullptr) {
        reinterpret_cast<Unk_ffb710_Self_90_48*>(&p36->field_48)->vf3();
        field_90 = nullptr;
    }
    Unk_ffb710_Self_88* p37 = field_88;
    if (p37 != nullptr) {
        reinterpret_cast<Unk_ffb710_Self_88_48*>(&p37->field_48)->vf3();
        field_88 = nullptr;
    }
}

// 0x7100ffc640
void Unk_ffc640(void* a0) {
    Unk_ffc640_Self* self = static_cast<Unk_ffc640_Self*>(a0);
    if (self->field_80 != 0x10) {
        self->field_80 = 0x10;
    }
    Unk_ffc640_Self_2a8* p0 = self->field_2a8;
    self->field_84 = -1000;
    self->field_2a8 = nullptr;
    if (p0 != nullptr) {
        reinterpret_cast<Unk_ffc640_Self_2a8_48*>(&p0->field_48)->vf3();
    }
    Unk_ffc640_Self_2b0* p1 = self->field_2b0;
    self->field_2b0 = nullptr;
    if (p1 != nullptr) {
        reinterpret_cast<Unk_ffc640_Self_2b0_48*>(&p1->field_48)->vf3();
    }
    void* p2 = self->field_88;
    self->field_88 = nullptr;
    if (p2 != nullptr) {
        reinterpret_cast<Unk_23f4660_Deleter*>(self->field_90)
            ->operator()<Unk_6b8ad0_Message<Unk_10056e0_Data>>(
                static_cast<Unk_6b8ad0_Message<Unk_10056e0_Data>*>(p2));
    }
    void* p3 = self->field_a8;
    self->field_a8 = nullptr;
    if (p3 != nullptr) {
        reinterpret_cast<Unk_23f4660_Deleter*>(self->field_b0)
            ->operator()<Unk_6b8ad0_Message<Unk_89a0f0_Data>>(
                static_cast<Unk_6b8ad0_Message<Unk_89a0f0_Data>*>(p3));
    }
    Unk_ffc640_Self_2b8* p4 = self->field_2b8;
    self->field_2b8 = nullptr;
    if (p4 != nullptr) {
        reinterpret_cast<Unk_ffc640_Self_2b8_48*>(&p4->field_48)->vf3();
    }
    Unk_ffc640_Self_2a8* p5 = self->field_2a8;
    self->field_2c0 = 0;
    if (p5 != nullptr) {
        p5->field_168 = 0;
    }
    Unk_6d1530_setFielda0(reinterpret_cast<Unk_6d1530*>(self->field_d0), 0);
    u64 v0 = self->field_358;
    if (v0 != 0) {
        Unk_ffc640_Self_350* p6 = self->field_350;
        Unk_ffc640_Self_350* p7 = p6;
        u64 v1 = v0;
        do {
            Unk_ffc640_Self_350_0* p8 = p7->field_0;
            u64 v2 = v1 - 1;
            p7->field_0 = nullptr;
            if (p8 != nullptr) {
                u64 v3 = p8->field_8;
                if (v3 != 0) {
                    void* p9 = p8->field_20;
                    p8->field_10 = 0;
                    p8->field_18 = 0;
                    p8->field_0 = 0;
                    p8->field_8 = 0;
                    reinterpret_cast<void (*)(void*)>(v3)(p9);
                }
                p7->field_8->vf3(p8, p7->field_10, p7->field_18);
            }
            p7 = p7 + 1;
            v1 = v2;
        } while (v1 != 0);
    }
    self->field_358 = 0;
    Unk_6d7910(self->field_2a0);
    Unk_6d0890(self->field_d0);
}

// 0x7100ffcff0
u64 Unk_ffcff0(void* a0, void* a1) {
    Unk_ffcff0_Self* self = static_cast<Unk_ffcff0_Self*>(a0);
    Unk_23a24f0* p0 = Unk_24ba160;
    u64 r0 = Unk_1652250_get(static_cast<const Unk_1652250*>(p0->Unk_6ac290()));
    self->field_78 = r0;
    if (r0 != static_cast<u64>(-1)) {
        *reinterpret_cast<Unk_Block<0x40>*>(self->field_88) = *static_cast<Unk_Block<0x40>*>(a1);
        Unk_ffcff0_Self_80* p1 = self->field_80;
        u64 v0;
        bool v1;
        u64 v2;
        u64 v3;
        if (p1 != nullptr) {
            u64 r1 = p1->vf1();
            if (static_cast<u32>(r1) & 1) {
                Unk_ffcff0_Self_80* p2 = self->field_80;
                if (p2 != nullptr) {
                    u64 r2 = p2->vf0(self->field_88, 0x40, self->field_78, self->field_62,
                                     self->field_68);
                    v0 = r2;
                    v1 = (~static_cast<u32>(r2) & 1) != 0;
                } else {
                    v2 = 0;
                    v0 = v2;
                    v1 = true;
                }
                self->field_60 = v1;
                return v0;
            }
            v3 = r1;
        } else {
            v3 = 0;
        }
        if (self->field_70 != 0) {
            Unk_ffcff0_Self_80* p3 = self->field_80;
            if (p3 != nullptr) {
                u64 r3 =
                    p3->vf0(self->field_88, 0x40, self->field_78, self->field_62, self->field_68);
                v0 = r3;
                v1 = (~static_cast<u32>(r3) & 1) != 0;
                self->field_60 = v1;
                return v0;
            }
            v2 = 0;
        } else {
            v2 = v3;
        }
        v0 = v2;
        v1 = true;
        self->field_60 = v1;
        return v0;
    }
    Unk_ffcff0_Local48 l1;
    nn::pia::Unk_165e060 l0((0x2c27));
    nn::pia::Unk_165e060* p4 = reinterpret_cast<nn::pia::Unk_165e060*>(l1.field_4);
    l1.field_0 = 0;
    new (p4) nn::pia::Unk_165e060(*&l0);
    l1.field_0 = 1;
    u64 r4 = p0->Unk_6abee0(*reinterpret_cast<Unk_23a24f0_Error*>(&l1));
    if (l1.field_0 != 0) {
        l1.field_0 = 0;
        return r4;
    }
    return r4;
}

// 0x7100ffdba0
u64 Unk_ffdba0(void* a0, void* a1) {
    Unk_ffdba0_Self* self = static_cast<Unk_ffdba0_Self*>(a0);
    u8* p1_ = static_cast<u8*>(a1);
    Unk_23a24f0* p0 = Unk_24ba160;
    u64 r0 = Unk_1652250_get(static_cast<const Unk_1652250*>(p0->Unk_6ac290()));
    self->field_78 = r0;
    if (r0 != static_cast<u64>(-1)) {
        self->field_88 = *p1_;
        Unk_ffdba0_Self_80* p1 = self->field_80;
        u64 v0;
        bool v1;
        u64 v2;
        u64 v3;
        if (p1 != nullptr) {
            u64 r1 = p1->vf1();
            if (static_cast<u32>(r1) & 1) {
                Unk_ffdba0_Self_80* p2 = self->field_80;
                if (p2 != nullptr) {
                    u64 r2 =
                        p2->vf0(&self->field_88, 1, self->field_78, self->field_62, self->field_68);
                    v0 = r2;
                    v1 = (~static_cast<u32>(r2) & 1) != 0;
                } else {
                    v2 = 0;
                    v0 = v2;
                    v1 = true;
                }
                self->field_60 = v1;
                return v0;
            }
            v3 = r1;
        } else {
            v3 = 0;
        }
        if (self->field_70 != 0) {
            Unk_ffdba0_Self_80* p3 = self->field_80;
            if (p3 != nullptr) {
                u64 r3 =
                    p3->vf0(&self->field_88, 1, self->field_78, self->field_62, self->field_68);
                v0 = r3;
                v1 = (~static_cast<u32>(r3) & 1) != 0;
                self->field_60 = v1;
                return v0;
            }
            v2 = 0;
        } else {
            v2 = v3;
        }
        v0 = v2;
        v1 = true;
        self->field_60 = v1;
        return v0;
    }
    Unk_ffdba0_Local48 l1;
    nn::pia::Unk_165e060 l0((0x2c27));
    nn::pia::Unk_165e060* p4 = reinterpret_cast<nn::pia::Unk_165e060*>(l1.field_4);
    l1.field_0 = 0;
    new (p4) nn::pia::Unk_165e060(*&l0);
    l1.field_0 = 1;
    u64 r4 = p0->Unk_6abee0(*reinterpret_cast<Unk_23a24f0_Error*>(&l1));
    if (l1.field_0 != 0) {
        l1.field_0 = 0;
        return r4;
    }
    return r4;
}

// 0x7101002bf0
u64 Unk_1002bf0(void* a0, void* a1) {
    Unk_1002bf0_Self* self = static_cast<Unk_1002bf0_Self*>(a0);
    u64* p1_ = static_cast<u64*>(a1);
    Unk_23a24f0* p0 = Unk_24ba160;
    u64 r0 = Unk_1652250_get(static_cast<const Unk_1652250*>(p0->Unk_6ac290()));
    self->field_78 = r0;
    if (r0 != static_cast<u64>(-1)) {
        self->field_88 = *p1_;
        Unk_1002bf0_Self_80* p1 = self->field_80;
        u64 v0;
        bool v1;
        u64 v2;
        u64 v3;
        if (p1 != nullptr) {
            u64 r1 = p1->vf1();
            if (static_cast<u32>(r1) & 1) {
                Unk_1002bf0_Self_80* p2 = self->field_80;
                if (p2 != nullptr) {
                    u64 r2 =
                        p2->vf0(&self->field_88, 8, self->field_78, self->field_62, self->field_68);
                    v0 = r2;
                    v1 = (~static_cast<u32>(r2) & 1) != 0;
                } else {
                    v2 = 0;
                    v0 = v2;
                    v1 = true;
                }
                self->field_60 = v1;
                return v0;
            }
            v3 = r1;
        } else {
            v3 = 0;
        }
        if (self->field_70 != 0) {
            Unk_1002bf0_Self_80* p3 = self->field_80;
            if (p3 != nullptr) {
                u64 r3 =
                    p3->vf0(&self->field_88, 8, self->field_78, self->field_62, self->field_68);
                v0 = r3;
                v1 = (~static_cast<u32>(r3) & 1) != 0;
                self->field_60 = v1;
                return v0;
            }
            v2 = 0;
        } else {
            v2 = v3;
        }
        v0 = v2;
        v1 = true;
        self->field_60 = v1;
        return v0;
    }
    Unk_1002bf0_Local48 l1;
    nn::pia::Unk_165e060 l0((0x2c27));
    nn::pia::Unk_165e060* p4 = reinterpret_cast<nn::pia::Unk_165e060*>(l1.field_4);
    l1.field_0 = 0;
    new (p4) nn::pia::Unk_165e060(*&l0);
    l1.field_0 = 1;
    u64 r4 = p0->Unk_6abee0(*reinterpret_cast<Unk_23a24f0_Error*>(&l1));
    if (l1.field_0 != 0) {
        l1.field_0 = 0;
        return r4;
    }
    return r4;
}

// 0x7101002e80
u64 Unk_1002e80(void* a0, void* a1) {
    Unk_1002e80_Self* self = static_cast<Unk_1002e80_Self*>(a0);
    u8* p1_ = static_cast<u8*>(a1);
    Unk_23a24f0* p0 = Unk_24ba160;
    u64 r0 = Unk_1652250_get(static_cast<const Unk_1652250*>(p0->Unk_6ac290()));
    self->field_78 = r0;
    if (r0 != static_cast<u64>(-1)) {
        self->field_88 = *p1_;
        Unk_1002e80_Self_80* p1 = self->field_80;
        u64 v0;
        bool v1;
        u64 v2;
        u64 v3;
        if (p1 != nullptr) {
            u64 r1 = p1->vf1();
            if (static_cast<u32>(r1) & 1) {
                Unk_1002e80_Self_80* p2 = self->field_80;
                if (p2 != nullptr) {
                    u64 r2 =
                        p2->vf0(&self->field_88, 1, self->field_78, self->field_62, self->field_68);
                    v0 = r2;
                    v1 = (~static_cast<u32>(r2) & 1) != 0;
                } else {
                    v2 = 0;
                    v0 = v2;
                    v1 = true;
                }
                self->field_60 = v1;
                return v0;
            }
            v3 = r1;
        } else {
            v3 = 0;
        }
        if (self->field_70 != 0) {
            Unk_1002e80_Self_80* p3 = self->field_80;
            if (p3 != nullptr) {
                u64 r3 =
                    p3->vf0(&self->field_88, 1, self->field_78, self->field_62, self->field_68);
                v0 = r3;
                v1 = (~static_cast<u32>(r3) & 1) != 0;
                self->field_60 = v1;
                return v0;
            }
            v2 = 0;
        } else {
            v2 = v3;
        }
        v0 = v2;
        v1 = true;
        self->field_60 = v1;
        return v0;
    }
    Unk_1002e80_Local48 l1;
    nn::pia::Unk_165e060 l0((0x2c27));
    nn::pia::Unk_165e060* p4 = reinterpret_cast<nn::pia::Unk_165e060*>(l1.field_4);
    l1.field_0 = 0;
    new (p4) nn::pia::Unk_165e060(*&l0);
    l1.field_0 = 1;
    u64 r4 = p0->Unk_6abee0(*reinterpret_cast<Unk_23a24f0_Error*>(&l1));
    if (l1.field_0 != 0) {
        l1.field_0 = 0;
        return r4;
    }
    return r4;
}

// 0x71010032b0
u64 Unk_10032b0(void* a0, void* a1) {
    Unk_10032b0_Self* self = static_cast<Unk_10032b0_Self*>(a0);
    Unk_23a24f0* p0 = Unk_24ba160;
    u64 r0 = Unk_1652250_get(static_cast<const Unk_1652250*>(p0->Unk_6ac290()));
    self->field_78 = r0;
    if (r0 != static_cast<u64>(-1)) {
        memcpy(self->field_88, static_cast<const void*>(a1), 0x2300);
        Unk_10032b0_Self_80* p1 = self->field_80;
        u64 v0;
        bool v1;
        u64 v2;
        u64 v3;
        if (p1 != nullptr) {
            u64 r1 = p1->vf1();
            if (static_cast<u32>(r1) & 1) {
                Unk_10032b0_Self_80* p2 = self->field_80;
                if (p2 != nullptr) {
                    u64 r2 = p2->vf0(self->field_88, 0x2300, self->field_78, self->field_62,
                                     self->field_68);
                    v0 = r2;
                    v1 = (~static_cast<u32>(r2) & 1) != 0;
                } else {
                    v2 = 0;
                    v0 = v2;
                    v1 = true;
                }
                self->field_60 = v1;
                return v0;
            }
            v3 = r1;
        } else {
            v3 = 0;
        }
        if (self->field_70 != 0) {
            Unk_10032b0_Self_80* p3 = self->field_80;
            if (p3 != nullptr) {
                u64 r3 =
                    p3->vf0(self->field_88, 0x2300, self->field_78, self->field_62, self->field_68);
                v0 = r3;
                v1 = (~static_cast<u32>(r3) & 1) != 0;
                self->field_60 = v1;
                return v0;
            }
            v2 = 0;
        } else {
            v2 = v3;
        }
        v0 = v2;
        v1 = true;
        self->field_60 = v1;
        return v0;
    }
    Unk_10032b0_Local48 l1;
    nn::pia::Unk_165e060 l0((0x2c27));
    nn::pia::Unk_165e060* p4 = reinterpret_cast<nn::pia::Unk_165e060*>(l1.field_4);
    l1.field_0 = 0;
    new (p4) nn::pia::Unk_165e060(*&l0);
    l1.field_0 = 1;
    u64 r4 = p0->Unk_6abee0(*reinterpret_cast<Unk_23a24f0_Error*>(&l1));
    if (l1.field_0 != 0) {
        l1.field_0 = 0;
        return r4;
    }
    return r4;
}

// 0x7101003730
u64 Unk_1003730(void* a0, void* a1) {
    Unk_1003730_Self* self = static_cast<Unk_1003730_Self*>(a0);
    Unk_23a24f0* p0 = Unk_24ba160;
    u64 r0 = Unk_1652250_get(static_cast<const Unk_1652250*>(p0->Unk_6ac290()));
    self->field_78 = r0;
    if (r0 != static_cast<u64>(-1)) {
        memcpy(self->field_88, static_cast<const void*>(a1), 0x920);
        Unk_1003730_Self_80* p1 = self->field_80;
        u64 v0;
        bool v1;
        u64 v2;
        u64 v3;
        if (p1 != nullptr) {
            u64 r1 = p1->vf1();
            if (static_cast<u32>(r1) & 1) {
                Unk_1003730_Self_80* p2 = self->field_80;
                if (p2 != nullptr) {
                    u64 r2 = p2->vf0(self->field_88, 0x920, self->field_78, self->field_62,
                                     self->field_68);
                    v0 = r2;
                    v1 = (~static_cast<u32>(r2) & 1) != 0;
                } else {
                    v2 = 0;
                    v0 = v2;
                    v1 = true;
                }
                self->field_60 = v1;
                return v0;
            }
            v3 = r1;
        } else {
            v3 = 0;
        }
        if (self->field_70 != 0) {
            Unk_1003730_Self_80* p3 = self->field_80;
            if (p3 != nullptr) {
                u64 r3 =
                    p3->vf0(self->field_88, 0x920, self->field_78, self->field_62, self->field_68);
                v0 = r3;
                v1 = (~static_cast<u32>(r3) & 1) != 0;
                self->field_60 = v1;
                return v0;
            }
            v2 = 0;
        } else {
            v2 = v3;
        }
        v0 = v2;
        v1 = true;
        self->field_60 = v1;
        return v0;
    }
    Unk_1003730_Local48 l1;
    nn::pia::Unk_165e060 l0((0x2c27));
    nn::pia::Unk_165e060* p4 = reinterpret_cast<nn::pia::Unk_165e060*>(l1.field_4);
    l1.field_0 = 0;
    new (p4) nn::pia::Unk_165e060(*&l0);
    l1.field_0 = 1;
    u64 r4 = p0->Unk_6abee0(*reinterpret_cast<Unk_23a24f0_Error*>(&l1));
    if (l1.field_0 != 0) {
        l1.field_0 = 0;
        return r4;
    }
    return r4;
}

// 0x7101003d70
u64 Unk_1003d70(void* a0, void* a1) {
    Unk_1003d70_Self* self = static_cast<Unk_1003d70_Self*>(a0);
    Unk_23a24f0* p0 = Unk_24ba160;
    u64 r0 = Unk_1652250_get(static_cast<const Unk_1652250*>(p0->Unk_6ac290()));
    self->field_78 = r0;
    if (r0 != static_cast<u64>(-1)) {
        memcpy(self->field_88, static_cast<const void*>(a1), 0x88);
        Unk_1003d70_Self_80* p1 = self->field_80;
        u64 v0;
        bool v1;
        u64 v2;
        u64 v3;
        if (p1 != nullptr) {
            u64 r1 = p1->vf1();
            if (static_cast<u32>(r1) & 1) {
                Unk_1003d70_Self_80* p2 = self->field_80;
                if (p2 != nullptr) {
                    u64 r2 = p2->vf0(self->field_88, 0x88, self->field_78, self->field_62,
                                     self->field_68);
                    v0 = r2;
                    v1 = (~static_cast<u32>(r2) & 1) != 0;
                } else {
                    v2 = 0;
                    v0 = v2;
                    v1 = true;
                }
                self->field_60 = v1;
                return v0;
            }
            v3 = r1;
        } else {
            v3 = 0;
        }
        if (self->field_70 != 0) {
            Unk_1003d70_Self_80* p3 = self->field_80;
            if (p3 != nullptr) {
                u64 r3 =
                    p3->vf0(self->field_88, 0x88, self->field_78, self->field_62, self->field_68);
                v0 = r3;
                v1 = (~static_cast<u32>(r3) & 1) != 0;
                self->field_60 = v1;
                return v0;
            }
            v2 = 0;
        } else {
            v2 = v3;
        }
        v0 = v2;
        v1 = true;
        self->field_60 = v1;
        return v0;
    }
    Unk_1003d70_Local48 l1;
    nn::pia::Unk_165e060 l0((0x2c27));
    nn::pia::Unk_165e060* p4 = reinterpret_cast<nn::pia::Unk_165e060*>(l1.field_4);
    l1.field_0 = 0;
    new (p4) nn::pia::Unk_165e060(*&l0);
    l1.field_0 = 1;
    u64 r4 = p0->Unk_6abee0(*reinterpret_cast<Unk_23a24f0_Error*>(&l1));
    if (l1.field_0 != 0) {
        l1.field_0 = 0;
        return r4;
    }
    return r4;
}

// 0x7101004200
u64 Unk_1004200(void* a0, void* a1) {
    Unk_1004200_Self* self = static_cast<Unk_1004200_Self*>(a0);
    Unk_23a24f0* p0 = Unk_24ba160;
    u64 r0 = Unk_1652250_get(static_cast<const Unk_1652250*>(p0->Unk_6ac290()));
    self->field_78 = r0;
    if (r0 != static_cast<u64>(-1)) {
        *reinterpret_cast<Unk_Block<0x30>*>(self->field_88) = *static_cast<Unk_Block<0x30>*>(a1);
        Unk_1004200_Self_80* p1 = self->field_80;
        u64 v0;
        bool v1;
        u64 v2;
        u64 v3;
        if (p1 != nullptr) {
            u64 r1 = p1->vf1();
            if (static_cast<u32>(r1) & 1) {
                Unk_1004200_Self_80* p2 = self->field_80;
                if (p2 != nullptr) {
                    u64 r2 = p2->vf0(self->field_88, 0x30, self->field_78, self->field_62,
                                     self->field_68);
                    v0 = r2;
                    v1 = (~static_cast<u32>(r2) & 1) != 0;
                } else {
                    v2 = 0;
                    v0 = v2;
                    v1 = true;
                }
                self->field_60 = v1;
                return v0;
            }
            v3 = r1;
        } else {
            v3 = 0;
        }
        if (self->field_70 != 0) {
            Unk_1004200_Self_80* p3 = self->field_80;
            if (p3 != nullptr) {
                u64 r3 =
                    p3->vf0(self->field_88, 0x30, self->field_78, self->field_62, self->field_68);
                v0 = r3;
                v1 = (~static_cast<u32>(r3) & 1) != 0;
                self->field_60 = v1;
                return v0;
            }
            v2 = 0;
        } else {
            v2 = v3;
        }
        v0 = v2;
        v1 = true;
        self->field_60 = v1;
        return v0;
    }
    Unk_1004200_Local48 l1;
    nn::pia::Unk_165e060 l0((0x2c27));
    nn::pia::Unk_165e060* p4 = reinterpret_cast<nn::pia::Unk_165e060*>(l1.field_4);
    l1.field_0 = 0;
    new (p4) nn::pia::Unk_165e060(*&l0);
    l1.field_0 = 1;
    u64 r4 = p0->Unk_6abee0(*reinterpret_cast<Unk_23a24f0_Error*>(&l1));
    if (l1.field_0 != 0) {
        l1.field_0 = 0;
        return r4;
    }
    return r4;
}

// 0x7101009620
u64 Unk_1009620(void* a0, u16 a1) {
    Unk_1009620_Self* self = static_cast<Unk_1009620_Self*>(a0);
    void* p0 = self->field_88;
    self->field_88 = nullptr;
    if (p0 != nullptr) {
        reinterpret_cast<Unk_23f4660_Deleter*>(self->field_90)
            ->operator()<Unk_6b8ad0_Message<Unk_10056e0_Data>>(
                static_cast<Unk_6b8ad0_Message<Unk_10056e0_Data>*>(p0));
    }
    self->field_84 = a1;
    self->field_2a0->Unk_6d7d80();
    u64 v0 = self->field_358;
    if (v0 != 0) {
        Unk_1009620_Self_350* p1 = self->field_350;
        Unk_1009620_Self_350* p2 = p1;
        u64 v1 = v0;
        do {
            Unk_1009620_Self_350_0* p3 = p2->field_0;
            u64 v2 = v1 - 1;
            p2->field_0 = nullptr;
            if (p3 != nullptr) {
                u64 v3 = p3->field_8;
                if (v3 != 0) {
                    void* p4 = p3->field_20;
                    p3->field_10 = 0;
                    p3->field_18 = 0;
                    p3->field_0 = 0;
                    p3->field_8 = 0;
                    reinterpret_cast<void (*)(void*)>(v3)(p4);
                }
                p2->field_8->vf3(p3, p2->field_10, p2->field_18);
            }
            p2 = p2 + 1;
            v1 = v2;
        } while (v1 != 0);
    }
    void* p5 = self->field_a8;
    self->field_358 = 0;
    self->field_a8 = nullptr;
    if (p5 != nullptr) {
        reinterpret_cast<Unk_23f4660_Deleter*>(self->field_b0)
            ->operator()<Unk_6b8ad0_Message<Unk_89a0f0_Data>>(
                static_cast<Unk_6b8ad0_Message<Unk_89a0f0_Data>*>(p5));
    }
    if (self->field_80 != 0x10) {
        self->field_80 = 2;
    }
    self->field_370 = false;
    Unk_2778c08_Type* p6 = Unk_2778c08;
    if (p6 == nullptr) {
        return 0;
    }
    return p6->Unk_6bee70(0);
}
