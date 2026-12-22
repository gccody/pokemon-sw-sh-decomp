// Scope: common
// Lifted from the original's instructions by tools/liftgen.py: placeholder
// types and names. Rename and move once the owning classes are known.
#include <stdlib.h>
#include <types.h>
#include <new>

struct Unk_104dbb0;
namespace nn {
namespace os {
struct TlsSlot {
    u32 _innerValue;
};
}  // namespace os
}  // namespace nn
struct Unk_ff9240_Self_58;
struct Unk_ff9240_Self_80;
struct Unk_ff9240_Self {
    u8 _0[0x58];
    Unk_ff9240_Self_58* field_58;
    u8 _60[0x20];
    Unk_ff9240_Self_80* field_80;
};
PKMN_OFFSET_ASSERT(Unk_ff9240_Self, field_58, 0x58);
PKMN_OFFSET_ASSERT(Unk_ff9240_Self, field_80, 0x80);
struct Unk_ff9240_Self_80_48 {
    virtual void vf0();
    virtual void vf1();
    virtual void vf2();
    virtual void vf3();
};
struct Unk_ff9240_Self_58_48 {
    virtual void vf0();
    virtual void vf1();
    virtual void vf2();
    virtual u64 vf3();
};
struct Unk_ff9240_Self_80 {
    u8 _0[0x48];
    u64 field_48;
};
PKMN_OFFSET_ASSERT(Unk_ff9240_Self_80, field_48, 0x48);
struct Unk_ff9240_Self_58 {
    u8 _0[0x48];
    u64 field_48;
};
PKMN_OFFSET_ASSERT(Unk_ff9240_Self_58, field_48, 0x48);
struct Unk_24066c8_0 {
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
    u8 _8[0x40];
};
struct Unk_24066c8_48 {
    virtual void vf48_0();
    virtual void vf48_1();
    virtual void vf48_2();
    virtual void vf48_3();
    virtual void vf48_4();
    virtual void vf48_5();
};
struct Unk_24066c8_50 {
    virtual void vf50_0();
    virtual void vf50_1();
    virtual void vf50_2();
    u8 _58[0x8];
};
struct Unk_24066c8_60 {
    virtual void vf60_0();
    virtual void vf60_1();
    virtual void vf60_2();
    virtual void vf60_3();
    virtual void vf60_4();
    virtual void vf60_5();
    virtual void vf60_6();
    virtual void vf60_7();
    virtual void vf60_8();
    virtual void vf60_9();
};
struct Unk_24066c8 : Unk_24066c8_0, Unk_24066c8_48, Unk_24066c8_50, Unk_24066c8_60 {
    void vf0();
    Unk_24066c8() {}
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
struct Unk_ff92d0_S0;
struct Unk_ff92d0_S2;
struct Unk_ff92d0_S1 {
    u8 _0[0x58];
    Unk_ff92d0_S0* field_58;
    u8 _60[0x20];
    Unk_ff92d0_S2* field_80;
};
PKMN_OFFSET_ASSERT(Unk_ff92d0_S1, field_58, 0x58);
PKMN_OFFSET_ASSERT(Unk_ff92d0_S1, field_80, 0x80);
struct Unk_ff92d0_S3 {
    virtual void vf0();
    virtual void vf1();
    virtual void vf2();
    virtual void vf3();
};
struct Unk_ff92d0_S4 {
    virtual void vf0();
    virtual void vf1();
    virtual void vf2();
    virtual u64 vf3();
};
struct Unk_ff92d0_S2 {
    u8 _0[0x48];
    u64 field_48;
};
PKMN_OFFSET_ASSERT(Unk_ff92d0_S2, field_48, 0x48);
struct Unk_ff92d0_S0 {
    u8 _0[0x48];
    u64 field_48;
};
PKMN_OFFSET_ASSERT(Unk_ff92d0_S0, field_48, 0x48);
struct Unk_ff9360_S0;
struct Unk_ff9360_S2;
struct Unk_ff9360_S1 {
    u8 _0[0x58];
    Unk_ff9360_S0* field_58;
    u8 _60[0x20];
    Unk_ff9360_S2* field_80;
};
PKMN_OFFSET_ASSERT(Unk_ff9360_S1, field_58, 0x58);
PKMN_OFFSET_ASSERT(Unk_ff9360_S1, field_80, 0x80);
struct Unk_ff9360_S3 {
    virtual void vf0();
    virtual void vf1();
    virtual void vf2();
    virtual void vf3();
};
struct Unk_ff9360_S4 {
    virtual void vf0();
    virtual void vf1();
    virtual void vf2();
    virtual u64 vf3();
};
struct Unk_ff9360_S2 {
    u8 _0[0x48];
    u64 field_48;
};
PKMN_OFFSET_ASSERT(Unk_ff9360_S2, field_48, 0x48);
struct Unk_ff9360_S0 {
    u8 _0[0x48];
    u64 field_48;
};
PKMN_OFFSET_ASSERT(Unk_ff9360_S0, field_48, 0x48);
struct Unk_ff93f0_S0;
struct Unk_ff93f0_S2;
struct Unk_ff93f0_S1 {
    u8 _0[0x58];
    Unk_ff93f0_S0* field_58;
    u8 _60[0x20];
    Unk_ff93f0_S2* field_80;
};
PKMN_OFFSET_ASSERT(Unk_ff93f0_S1, field_58, 0x58);
PKMN_OFFSET_ASSERT(Unk_ff93f0_S1, field_80, 0x80);
struct Unk_ff93f0_S3 {
    virtual void vf0();
    virtual void vf1();
    virtual void vf2();
    virtual void vf3();
};
struct Unk_ff93f0_S4 {
    virtual void vf0();
    virtual void vf1();
    virtual void vf2();
    virtual u64 vf3();
};
struct Unk_ff93f0_S2 {
    u8 _0[0x48];
    u64 field_48;
};
PKMN_OFFSET_ASSERT(Unk_ff93f0_S2, field_48, 0x48);
struct Unk_ff93f0_S0 {
    u8 _0[0x48];
    u64 field_48;
};
PKMN_OFFSET_ASSERT(Unk_ff93f0_S0, field_48, 0x48);
struct Unk_ff9480_Self_58;
struct Unk_ff9480_Self_80;
struct Unk_ff9480_Self {
    u8 _0[0x58];
    Unk_ff9480_Self_58* field_58;
    u8 _60[0x20];
    Unk_ff9480_Self_80* field_80;
};
PKMN_OFFSET_ASSERT(Unk_ff9480_Self, field_58, 0x58);
PKMN_OFFSET_ASSERT(Unk_ff9480_Self, field_80, 0x80);
struct Unk_ff9480_Self_80_48 {
    virtual void vf0();
    virtual void vf1();
    virtual void vf2();
    virtual void vf3();
};
struct Unk_ff9480_Self_58_48 {
    virtual void vf0();
    virtual void vf1();
    virtual void vf2();
    virtual u64 vf3();
};
struct Unk_ff9480_Self_80 {
    u8 _0[0x48];
    u64 field_48;
};
PKMN_OFFSET_ASSERT(Unk_ff9480_Self_80, field_48, 0x48);
struct Unk_ff9480_Self_58 {
    u8 _0[0x48];
    u64 field_48;
};
PKMN_OFFSET_ASSERT(Unk_ff9480_Self_58, field_48, 0x48);
struct Unk_ff9510_S0;
struct Unk_ff9510_S2;
struct Unk_ff9510_S1 {
    u8 _0[0x58];
    Unk_ff9510_S0* field_58;
    u8 _60[0x20];
    Unk_ff9510_S2* field_80;
};
PKMN_OFFSET_ASSERT(Unk_ff9510_S1, field_58, 0x58);
PKMN_OFFSET_ASSERT(Unk_ff9510_S1, field_80, 0x80);
struct Unk_ff9510_S3 {
    virtual void vf0();
    virtual void vf1();
    virtual void vf2();
    virtual void vf3();
};
struct Unk_ff9510_S4 {
    virtual void vf0();
    virtual void vf1();
    virtual void vf2();
    virtual u64 vf3();
};
struct Unk_ff9510_S2 {
    u8 _0[0x48];
    u64 field_48;
};
PKMN_OFFSET_ASSERT(Unk_ff9510_S2, field_48, 0x48);
struct Unk_ff9510_S0 {
    u8 _0[0x48];
    u64 field_48;
};
PKMN_OFFSET_ASSERT(Unk_ff9510_S0, field_48, 0x48);
struct Unk_ff95a0_S0;
struct Unk_ff95a0_S2;
struct Unk_ff95a0_S1 {
    u8 _0[0x58];
    Unk_ff95a0_S0* field_58;
    u8 _60[0x20];
    Unk_ff95a0_S2* field_80;
};
PKMN_OFFSET_ASSERT(Unk_ff95a0_S1, field_58, 0x58);
PKMN_OFFSET_ASSERT(Unk_ff95a0_S1, field_80, 0x80);
struct Unk_ff95a0_S3 {
    virtual void vf0();
    virtual void vf1();
    virtual void vf2();
    virtual void vf3();
};
struct Unk_ff95a0_S4 {
    virtual void vf0();
    virtual void vf1();
    virtual void vf2();
    virtual u64 vf3();
};
struct Unk_ff95a0_S2 {
    u8 _0[0x48];
    u64 field_48;
};
PKMN_OFFSET_ASSERT(Unk_ff95a0_S2, field_48, 0x48);
struct Unk_ff95a0_S0 {
    u8 _0[0x48];
    u64 field_48;
};
PKMN_OFFSET_ASSERT(Unk_ff95a0_S0, field_48, 0x48);
struct Unk_ff9630_S0;
struct Unk_ff9630_S2;
struct Unk_ff9630_S1 {
    u8 _0[0x58];
    Unk_ff9630_S0* field_58;
    u8 _60[0x20];
    Unk_ff9630_S2* field_80;
};
PKMN_OFFSET_ASSERT(Unk_ff9630_S1, field_58, 0x58);
PKMN_OFFSET_ASSERT(Unk_ff9630_S1, field_80, 0x80);
struct Unk_ff9630_S3 {
    virtual void vf0();
    virtual void vf1();
    virtual void vf2();
    virtual void vf3();
};
struct Unk_ff9630_S4 {
    virtual void vf0();
    virtual void vf1();
    virtual void vf2();
    virtual u64 vf3();
};
struct Unk_ff9630_S2 {
    u8 _0[0x48];
    u64 field_48;
};
PKMN_OFFSET_ASSERT(Unk_ff9630_S2, field_48, 0x48);
struct Unk_ff9630_S0 {
    u8 _0[0x48];
    u64 field_48;
};
PKMN_OFFSET_ASSERT(Unk_ff9630_S0, field_48, 0x48);
struct Unk_ffa660_Self {
    u8 _0[0x78];
    u32 field_78;
};
PKMN_OFFSET_ASSERT(Unk_ffa660_Self, field_78, 0x78);
struct Unk_ffa7d0_Self {
    u8 _0[0x78];
    u32 field_78;
};
PKMN_OFFSET_ASSERT(Unk_ffa7d0_Self, field_78, 0x78);
struct Unk_ffad50_Self {
    u8 _0[0x70];
    u32 field_70;
    u8 _74[0x4];
    u32 field_78;
};
PKMN_OFFSET_ASSERT(Unk_ffad50_Self, field_70, 0x70);
PKMN_OFFSET_ASSERT(Unk_ffad50_Self, field_78, 0x78);
struct Unk_ffad90_Self {
    u8 _0[0x10];
    u32 field_10;
    u8 _14[0x4];
    u32 field_18;
};
PKMN_OFFSET_ASSERT(Unk_ffad90_Self, field_10, 0x10);
PKMN_OFFSET_ASSERT(Unk_ffad90_Self, field_18, 0x18);
struct Unk_ffb710_Self_58;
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
struct Unk_ffb710_Self {
    u8 _0[0x58];
    Unk_ffb710_Self_58* field_58;
    u8 _60[0x28];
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
PKMN_OFFSET_ASSERT(Unk_ffb710_Self, field_58, 0x58);
PKMN_OFFSET_ASSERT(Unk_ffb710_Self, field_88, 0x88);
PKMN_OFFSET_ASSERT(Unk_ffb710_Self, field_90, 0x90);
PKMN_OFFSET_ASSERT(Unk_ffb710_Self, field_b0, 0xb0);
PKMN_OFFSET_ASSERT(Unk_ffb710_Self, field_b8, 0xb8);
PKMN_OFFSET_ASSERT(Unk_ffb710_Self, field_118, 0x118);
PKMN_OFFSET_ASSERT(Unk_ffb710_Self, field_128, 0x128);
PKMN_OFFSET_ASSERT(Unk_ffb710_Self, field_138, 0x138);
PKMN_OFFSET_ASSERT(Unk_ffb710_Self, field_140, 0x140);
PKMN_OFFSET_ASSERT(Unk_ffb710_Self, field_150, 0x150);
PKMN_OFFSET_ASSERT(Unk_ffb710_Self, field_160, 0x160);
PKMN_OFFSET_ASSERT(Unk_ffb710_Self, field_168, 0x168);
PKMN_OFFSET_ASSERT(Unk_ffb710_Self, field_170, 0x170);
PKMN_OFFSET_ASSERT(Unk_ffb710_Self, field_178, 0x178);
PKMN_OFFSET_ASSERT(Unk_ffb710_Self, field_180, 0x180);
PKMN_OFFSET_ASSERT(Unk_ffb710_Self, field_188, 0x188);
PKMN_OFFSET_ASSERT(Unk_ffb710_Self, field_190, 0x190);
PKMN_OFFSET_ASSERT(Unk_ffb710_Self, field_198, 0x198);
PKMN_OFFSET_ASSERT(Unk_ffb710_Self, field_1a8, 0x1a8);
PKMN_OFFSET_ASSERT(Unk_ffb710_Self, field_1c0, 0x1c0);
PKMN_OFFSET_ASSERT(Unk_ffb710_Self, field_1d8, 0x1d8);
PKMN_OFFSET_ASSERT(Unk_ffb710_Self, field_1f0, 0x1f0);
PKMN_OFFSET_ASSERT(Unk_ffb710_Self, field_208, 0x208);
PKMN_OFFSET_ASSERT(Unk_ffb710_Self, field_220, 0x220);
PKMN_OFFSET_ASSERT(Unk_ffb710_Self, field_238, 0x238);
PKMN_OFFSET_ASSERT(Unk_ffb710_Self, field_250, 0x250);
PKMN_OFFSET_ASSERT(Unk_ffb710_Self, field_268, 0x268);
PKMN_OFFSET_ASSERT(Unk_ffb710_Self, field_300, 0x300);
PKMN_OFFSET_ASSERT(Unk_ffb710_Self, field_308, 0x308);
PKMN_OFFSET_ASSERT(Unk_ffb710_Self, field_310, 0x310);
PKMN_OFFSET_ASSERT(Unk_ffb710_Self, field_318, 0x318);
PKMN_OFFSET_ASSERT(Unk_ffb710_Self, field_320, 0x320);
PKMN_OFFSET_ASSERT(Unk_ffb710_Self, field_328, 0x328);
PKMN_OFFSET_ASSERT(Unk_ffb710_Self, field_330, 0x330);
PKMN_OFFSET_ASSERT(Unk_ffb710_Self, field_338, 0x338);
PKMN_OFFSET_ASSERT(Unk_ffb710_Self, field_340, 0x340);
PKMN_OFFSET_ASSERT(Unk_ffb710_Self, field_358, 0x358);
PKMN_OFFSET_ASSERT(Unk_ffb710_Self, field_360, 0x360);
PKMN_OFFSET_ASSERT(Unk_ffb710_Self, field_380, 0x380);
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
    virtual u64 vf3();
};
struct Unk_ffb710_Self_380 {
    u8 _0[0x48];
    u64 field_48;
};
PKMN_OFFSET_ASSERT(Unk_ffb710_Self_380, field_48, 0x48);
struct Unk_ffb710_Self_358 {
    u8 _0[0x48];
    u64 field_48;
};
PKMN_OFFSET_ASSERT(Unk_ffb710_Self_358, field_48, 0x48);
struct Unk_ffb710_Self_340 {
    u8 _0[0x48];
    u64 field_48;
};
PKMN_OFFSET_ASSERT(Unk_ffb710_Self_340, field_48, 0x48);
struct Unk_ffb710_Self_338 {
    u8 _0[0x48];
    u64 field_48;
};
PKMN_OFFSET_ASSERT(Unk_ffb710_Self_338, field_48, 0x48);
struct Unk_ffb710_Self_330 {
    u8 _0[0x48];
    u64 field_48;
};
PKMN_OFFSET_ASSERT(Unk_ffb710_Self_330, field_48, 0x48);
struct Unk_ffb710_Self_328 {
    u8 _0[0x48];
    u64 field_48;
};
PKMN_OFFSET_ASSERT(Unk_ffb710_Self_328, field_48, 0x48);
struct Unk_ffb710_Self_320 {
    u8 _0[0x48];
    u64 field_48;
};
PKMN_OFFSET_ASSERT(Unk_ffb710_Self_320, field_48, 0x48);
struct Unk_ffb710_Self_318 {
    u8 _0[0x48];
    u64 field_48;
};
PKMN_OFFSET_ASSERT(Unk_ffb710_Self_318, field_48, 0x48);
struct Unk_ffb710_Self_310 {
    u8 _0[0x48];
    u64 field_48;
};
PKMN_OFFSET_ASSERT(Unk_ffb710_Self_310, field_48, 0x48);
struct Unk_ffb710_Self_308 {
    u8 _0[0x48];
    u64 field_48;
};
PKMN_OFFSET_ASSERT(Unk_ffb710_Self_308, field_48, 0x48);
struct Unk_ffb710_Self_300 {
    u8 _0[0x48];
    u64 field_48;
};
PKMN_OFFSET_ASSERT(Unk_ffb710_Self_300, field_48, 0x48);
struct Unk_ffb710_Self_268 {
    u8 _0[0x48];
    u64 field_48;
};
PKMN_OFFSET_ASSERT(Unk_ffb710_Self_268, field_48, 0x48);
struct Unk_ffb710_Self_250 {
    u8 _0[0x48];
    u64 field_48;
};
PKMN_OFFSET_ASSERT(Unk_ffb710_Self_250, field_48, 0x48);
struct Unk_ffb710_Self_238 {
    u8 _0[0x48];
    u64 field_48;
};
PKMN_OFFSET_ASSERT(Unk_ffb710_Self_238, field_48, 0x48);
struct Unk_ffb710_Self_220 {
    u8 _0[0x48];
    u64 field_48;
};
PKMN_OFFSET_ASSERT(Unk_ffb710_Self_220, field_48, 0x48);
struct Unk_ffb710_Self_208 {
    u8 _0[0x48];
    u64 field_48;
};
PKMN_OFFSET_ASSERT(Unk_ffb710_Self_208, field_48, 0x48);
struct Unk_ffb710_Self_1f0 {
    u8 _0[0x48];
    u64 field_48;
};
PKMN_OFFSET_ASSERT(Unk_ffb710_Self_1f0, field_48, 0x48);
struct Unk_ffb710_Self_1d8 {
    u8 _0[0x48];
    u64 field_48;
};
PKMN_OFFSET_ASSERT(Unk_ffb710_Self_1d8, field_48, 0x48);
struct Unk_ffb710_Self_1c0 {
    u8 _0[0x48];
    u64 field_48;
};
PKMN_OFFSET_ASSERT(Unk_ffb710_Self_1c0, field_48, 0x48);
struct Unk_ffb710_Self_1a8 {
    u8 _0[0x48];
    u64 field_48;
};
PKMN_OFFSET_ASSERT(Unk_ffb710_Self_1a8, field_48, 0x48);
struct Unk_ffb710_Self_198 {
    u8 _0[0x48];
    u64 field_48;
};
PKMN_OFFSET_ASSERT(Unk_ffb710_Self_198, field_48, 0x48);
struct Unk_ffb710_Self_190 {
    u8 _0[0x48];
    u64 field_48;
};
PKMN_OFFSET_ASSERT(Unk_ffb710_Self_190, field_48, 0x48);
struct Unk_ffb710_Self_188 {
    u8 _0[0x48];
    u64 field_48;
};
PKMN_OFFSET_ASSERT(Unk_ffb710_Self_188, field_48, 0x48);
struct Unk_ffb710_Self_180 {
    u8 _0[0x48];
    u64 field_48;
};
PKMN_OFFSET_ASSERT(Unk_ffb710_Self_180, field_48, 0x48);
struct Unk_ffb710_Self_178 {
    u8 _0[0x48];
    u64 field_48;
};
PKMN_OFFSET_ASSERT(Unk_ffb710_Self_178, field_48, 0x48);
struct Unk_ffb710_Self_170 {
    u8 _0[0x48];
    u64 field_48;
};
PKMN_OFFSET_ASSERT(Unk_ffb710_Self_170, field_48, 0x48);
struct Unk_ffb710_Self_168 {
    u8 _0[0x48];
    u64 field_48;
};
PKMN_OFFSET_ASSERT(Unk_ffb710_Self_168, field_48, 0x48);
struct Unk_ffb710_Self_160 {
    u8 _0[0x48];
    u64 field_48;
};
PKMN_OFFSET_ASSERT(Unk_ffb710_Self_160, field_48, 0x48);
struct Unk_ffb710_Self_150 {
    u8 _0[0x48];
    u64 field_48;
};
PKMN_OFFSET_ASSERT(Unk_ffb710_Self_150, field_48, 0x48);
struct Unk_ffb710_Self_140 {
    u8 _0[0x48];
    u64 field_48;
};
PKMN_OFFSET_ASSERT(Unk_ffb710_Self_140, field_48, 0x48);
struct Unk_ffb710_Self_138 {
    u8 _0[0x48];
    u64 field_48;
};
PKMN_OFFSET_ASSERT(Unk_ffb710_Self_138, field_48, 0x48);
struct Unk_ffb710_Self_128 {
    u8 _0[0x48];
    u64 field_48;
};
PKMN_OFFSET_ASSERT(Unk_ffb710_Self_128, field_48, 0x48);
struct Unk_ffb710_Self_118 {
    u8 _0[0x48];
    u64 field_48;
};
PKMN_OFFSET_ASSERT(Unk_ffb710_Self_118, field_48, 0x48);
struct Unk_ffb710_Self_b8 {
    u8 _0[0x48];
    u64 field_48;
};
PKMN_OFFSET_ASSERT(Unk_ffb710_Self_b8, field_48, 0x48);
struct Unk_ffb710_Self_b0 {
    u8 _0[0x48];
    u64 field_48;
};
PKMN_OFFSET_ASSERT(Unk_ffb710_Self_b0, field_48, 0x48);
struct Unk_ffb710_Self_90 {
    u8 _0[0x48];
    u64 field_48;
};
PKMN_OFFSET_ASSERT(Unk_ffb710_Self_90, field_48, 0x48);
struct Unk_ffb710_Self_88 {
    u8 _0[0x48];
    u64 field_48;
};
PKMN_OFFSET_ASSERT(Unk_ffb710_Self_88, field_48, 0x48);
struct Unk_ffb710_Self_58 {
    u8 _0[0x48];
    u64 field_48;
};
PKMN_OFFSET_ASSERT(Unk_ffb710_Self_58, field_48, 0x48);
struct Unk_24067f8_0 {
    virtual ~Unk_24067f8_0();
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
    virtual void vf26();
    virtual void vf27();
    u8 _8[0x40];
};
struct Unk_24067f8_48 {
    virtual void vf48_0();
    virtual void vf48_1();
    virtual void vf48_2();
    virtual void vf48_3();
    virtual void vf48_4();
    virtual void vf48_5();
};
struct Unk_24067f8_50 {
    virtual void vf50_0();
    virtual void vf50_1();
    virtual void vf50_2();
    u8 _58[0x8];
};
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
struct Unk_24067f8 : Unk_24067f8_0,
                     Unk_24067f8_48,
                     Unk_24067f8_50,
                     Unk_24067f8_60,
                     Unk_24067f8_68,
                     Unk_24067f8_70,
                     Unk_24067f8_78 {
    ~Unk_24067f8();
    Unk_24067f8() {}
};
struct Unk_ffcd60_Self_90;
struct Unk_ffcd60_Self_90_48 {
    virtual void vf0();
    virtual void vf1();
    virtual void vf2();
    virtual Unk_ffcd60_Self_90* vf3();
};
struct Unk_ffcd60_Self {
    u8 _0[0x90];
    Unk_ffcd60_Self_90* field_90;
    u64 field_98;
};
PKMN_OFFSET_ASSERT(Unk_ffcd60_Self, field_90, 0x90);
PKMN_OFFSET_ASSERT(Unk_ffcd60_Self, field_98, 0x98);
struct Unk_ffcd60_Arg1 {
    Unk_ffcd60_Self_90* field_0;
    u64 field_8;
};
PKMN_OFFSET_ASSERT(Unk_ffcd60_Arg1, field_0, 0x0);
PKMN_OFFSET_ASSERT(Unk_ffcd60_Arg1, field_8, 0x8);
struct Unk_ffcd60_Self_90 {
    u8 _0[0x48];
    u64 field_48;
};
PKMN_OFFSET_ASSERT(Unk_ffcd60_Self_90, field_48, 0x48);
struct Unk_ffcdc0_Self_90;
struct Unk_ffcdc0_Self_90_48 {
    virtual void vf0();
    virtual void vf1();
    virtual void vf2();
    virtual Unk_ffcdc0_Self_90* vf3();
};
struct Unk_ffcdc0_Self {
    u8 _0[0x90];
    Unk_ffcdc0_Self_90* field_90;
    u64 field_98;
};
PKMN_OFFSET_ASSERT(Unk_ffcdc0_Self, field_90, 0x90);
PKMN_OFFSET_ASSERT(Unk_ffcdc0_Self, field_98, 0x98);
struct Unk_ffcdc0_Self_90 {
    u8 _0[0x48];
    u64 field_48;
};
PKMN_OFFSET_ASSERT(Unk_ffcdc0_Self_90, field_48, 0x48);
struct Unk_ffd320_Self {
    u8 _0[0x100];
    u8 field_100;
};
PKMN_OFFSET_ASSERT(Unk_ffd320_Self, field_100, 0x100);
struct Unk_ffd390_Self {
    u8 _0[0x100];
    u8 field_100;
};
PKMN_OFFSET_ASSERT(Unk_ffd390_Self, field_100, 0x100);
struct Unk_ffe120_Self_138;
struct Unk_ffe120_Return {
    Unk_ffe120_Return() {}
    Unk_ffe120_Return(const Unk_ffe120_Return&);
    bool field_0;
    u8 _1[0x7];
    Unk_ffe120_Self_138* field_8;
};
PKMN_OFFSET_ASSERT(Unk_ffe120_Return, field_0, 0x0);
PKMN_OFFSET_ASSERT(Unk_ffe120_Return, field_8, 0x8);
struct Unk_ffe120_Self_138_48 {
    virtual void vf0();
    virtual void vf1();
    virtual void vf2();
};
struct Unk_ffe120_Self {
    u8 _0[0x138];
    Unk_ffe120_Self_138* field_138;
};
PKMN_OFFSET_ASSERT(Unk_ffe120_Self, field_138, 0x138);
struct Unk_ffe120_Self_138 {
    u8 _0[0x48];
    u64 field_48;
};
PKMN_OFFSET_ASSERT(Unk_ffe120_Self_138, field_48, 0x48);
struct Unk_ffe500_Self {
    u8 _0[0x149];
    u8 field_149;
    u8 _14a[0xe];
    bool field_158;
    u8 _159[0x47];
    u8 field_1a0[0xd0];
    bool field_270;
};
PKMN_OFFSET_ASSERT(Unk_ffe500_Self, field_149, 0x149);
PKMN_OFFSET_ASSERT(Unk_ffe500_Self, field_158, 0x158);
PKMN_OFFSET_ASSERT(Unk_ffe500_Self, field_1a0, 0x1a0);
PKMN_OFFSET_ASSERT(Unk_ffe500_Self, field_270, 0x270);
struct Unk_fffa10_Self {};
struct Unk_fffa20_S0 {
    u8 _0[0x349];
    u8 field_349;
};
PKMN_OFFSET_ASSERT(Unk_fffa20_S0, field_349, 0x349);
struct Unk_1000b10_Self_380_48 {
    virtual void vf0();
    virtual void vf1();
    virtual void vf2();
    virtual void vf3();
};
struct Unk_1000b10_Self_380;
struct Unk_1000b10_Self {
    u8 _0[0x360];
    u8 field_360;
    u8 _361[0x1f];
    Unk_1000b10_Self_380* field_380;
};
PKMN_OFFSET_ASSERT(Unk_1000b10_Self, field_360, 0x360);
PKMN_OFFSET_ASSERT(Unk_1000b10_Self, field_380, 0x380);
struct Unk_1000b10_Self_380 {
    u8 _0[0x48];
    u64 field_48;
};
PKMN_OFFSET_ASSERT(Unk_1000b10_Self_380, field_48, 0x48);
struct Unk_1002a00_Self_88 {
    u8 _0[0x2a0];
    u64 field_2a0;
};
PKMN_OFFSET_ASSERT(Unk_1002a00_Self_88, field_2a0, 0x2a0);
struct Unk_1002a00_Self {
    u8 _0[0x88];
    Unk_1002a00_Self_88* field_88;
};
PKMN_OFFSET_ASSERT(Unk_1002a00_Self, field_88, 0x88);
struct Unk_1002a40_Self_18 {
    u8 _0[0x2a0];
    u64 field_2a0;
};
PKMN_OFFSET_ASSERT(Unk_1002a40_Self_18, field_2a0, 0x2a0);
struct Unk_1002a40_Self {
    u8 _0[0x18];
    Unk_1002a40_Self_18* field_18;
};
PKMN_OFFSET_ASSERT(Unk_1002a40_Self, field_18, 0x18);
struct Unk_1004630_Self {
    u8 _0[0x351];
    u8 field_351;
};
PKMN_OFFSET_ASSERT(Unk_1004630_Self, field_351, 0x351);
struct Unk_1004650_Self {
    u8 _0[0x2f1];
    u8 field_2f1;
};
PKMN_OFFSET_ASSERT(Unk_1004650_Self, field_2f1, 0x2f1);
struct Unk_17e9010_Result {
    u8 _0[0x80];
    u64 field_80;
};
PKMN_OFFSET_ASSERT(Unk_17e9010_Result, field_80, 0x80);
struct Unk_23bc550;
struct Unk_1004850_Self_0 {
    virtual void vf0();
    virtual void vf1();
    virtual Unk_23bc550* vf2(u64, u64);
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
struct Unk_23bc550 {
    Unk_23bc550(u64);
    u8 _0[0x8];
    Unk_1004850_Self_0* field_8;
    Unk_23bc550* field_10;
    u64 field_18;
    u64 field_20;
    u8 _28[0x20];
    u64 field_48;
};
PKMN_OFFSET_ASSERT(Unk_23bc550, field_8, 0x8);
PKMN_OFFSET_ASSERT(Unk_23bc550, field_10, 0x10);
PKMN_OFFSET_ASSERT(Unk_23bc550, field_18, 0x18);
PKMN_OFFSET_ASSERT(Unk_23bc550, field_20, 0x20);
PKMN_OFFSET_ASSERT(Unk_23bc550, field_48, 0x48);
struct Unk_1004850_Self_8_48 {
    virtual void vf0();
    virtual void vf1();
    virtual void vf2();
    virtual Unk_23bc550* vf3();
};
struct Unk_1004850_Self {
    Unk_1004850_Self_0* field_0;
    Unk_23bc550* field_8;
};
PKMN_OFFSET_ASSERT(Unk_1004850_Self, field_0, 0x0);
PKMN_OFFSET_ASSERT(Unk_1004850_Self, field_8, 0x8);
struct Unk_1005d20_Self_80 {
    virtual bool vf0(void*, u32, u64, u16, u64);
};
struct Unk_1005d20_Self {
    u8 _0[0x62];
    u16 field_62;
    u8 _64[0x4];
    u64 field_68;
    u8 _70[0x8];
    u64 field_78;
    Unk_1005d20_Self_80* field_80;
    u8 field_88[0x8];
};
PKMN_OFFSET_ASSERT(Unk_1005d20_Self, field_62, 0x62);
PKMN_OFFSET_ASSERT(Unk_1005d20_Self, field_68, 0x68);
PKMN_OFFSET_ASSERT(Unk_1005d20_Self, field_78, 0x78);
PKMN_OFFSET_ASSERT(Unk_1005d20_Self, field_80, 0x80);
PKMN_OFFSET_ASSERT(Unk_1005d20_Self, field_88, 0x88);
struct Unk_1005d60_Self {
    u8 _0[0x60];
    u16 field_60;
    u8 _62[0x16];
    u64 field_78;
    u8 _80[0x8];
    u64 field_88;
    u64 field_90;
    u64 field_98;
    u64 field_a0;
    u64 field_a8;
    u64 field_b0;
    u64 field_b8;
    u64 field_c0;
};
PKMN_OFFSET_ASSERT(Unk_1005d60_Self, field_60, 0x60);
PKMN_OFFSET_ASSERT(Unk_1005d60_Self, field_78, 0x78);
PKMN_OFFSET_ASSERT(Unk_1005d60_Self, field_88, 0x88);
PKMN_OFFSET_ASSERT(Unk_1005d60_Self, field_90, 0x90);
PKMN_OFFSET_ASSERT(Unk_1005d60_Self, field_98, 0x98);
PKMN_OFFSET_ASSERT(Unk_1005d60_Self, field_a0, 0xa0);
PKMN_OFFSET_ASSERT(Unk_1005d60_Self, field_a8, 0xa8);
PKMN_OFFSET_ASSERT(Unk_1005d60_Self, field_b0, 0xb0);
PKMN_OFFSET_ASSERT(Unk_1005d60_Self, field_b8, 0xb8);
PKMN_OFFSET_ASSERT(Unk_1005d60_Self, field_c0, 0xc0);
struct Unk_1005d60_Arg1 {
    u64 field_0;
    u64 field_8;
    u64 field_10;
    u64 field_18;
    u64 field_20;
    u64 field_28;
    u64 field_30;
    u64 field_38;
};
PKMN_OFFSET_ASSERT(Unk_1005d60_Arg1, field_0, 0x0);
PKMN_OFFSET_ASSERT(Unk_1005d60_Arg1, field_8, 0x8);
PKMN_OFFSET_ASSERT(Unk_1005d60_Arg1, field_10, 0x10);
PKMN_OFFSET_ASSERT(Unk_1005d60_Arg1, field_18, 0x18);
PKMN_OFFSET_ASSERT(Unk_1005d60_Arg1, field_20, 0x20);
PKMN_OFFSET_ASSERT(Unk_1005d60_Arg1, field_28, 0x28);
PKMN_OFFSET_ASSERT(Unk_1005d60_Arg1, field_30, 0x30);
PKMN_OFFSET_ASSERT(Unk_1005d60_Arg1, field_38, 0x38);
struct Unk_10062a0_Self_80 {
    virtual bool vf0(void*, u32, u64, u16, u64);
};
struct Unk_10062a0_Self {
    u8 _0[0x62];
    u16 field_62;
    u8 _64[0x4];
    u64 field_68;
    u8 _70[0x8];
    u64 field_78;
    Unk_10062a0_Self_80* field_80;
    u8 field_88[0x8];
};
PKMN_OFFSET_ASSERT(Unk_10062a0_Self, field_62, 0x62);
PKMN_OFFSET_ASSERT(Unk_10062a0_Self, field_68, 0x68);
PKMN_OFFSET_ASSERT(Unk_10062a0_Self, field_78, 0x78);
PKMN_OFFSET_ASSERT(Unk_10062a0_Self, field_80, 0x80);
PKMN_OFFSET_ASSERT(Unk_10062a0_Self, field_88, 0x88);
struct Unk_10062e0_Self {
    u8 _0[0x60];
    u16 field_60;
    u8 _62[0x16];
    u64 field_78;
    u8 _80[0x8];
    u64 field_88;
};
PKMN_OFFSET_ASSERT(Unk_10062e0_Self, field_60, 0x60);
PKMN_OFFSET_ASSERT(Unk_10062e0_Self, field_78, 0x78);
PKMN_OFFSET_ASSERT(Unk_10062e0_Self, field_88, 0x88);
struct Unk_1006800_Self_80 {
    virtual bool vf0(void*, u32, u64, u16, u64);
};
struct Unk_1006800_Self {
    u8 _0[0x62];
    u16 field_62;
    u8 _64[0x4];
    u64 field_68;
    u8 _70[0x8];
    u64 field_78;
    Unk_1006800_Self_80* field_80;
    u8 field_88[0x8];
};
PKMN_OFFSET_ASSERT(Unk_1006800_Self, field_62, 0x62);
PKMN_OFFSET_ASSERT(Unk_1006800_Self, field_68, 0x68);
PKMN_OFFSET_ASSERT(Unk_1006800_Self, field_78, 0x78);
PKMN_OFFSET_ASSERT(Unk_1006800_Self, field_80, 0x80);
PKMN_OFFSET_ASSERT(Unk_1006800_Self, field_88, 0x88);
struct Unk_1006840_Self {
    u8 _0[0x60];
    u16 field_60;
    u8 _62[0x16];
    u64 field_78;
    u8 _80[0x8];
    u8 field_88;
};
PKMN_OFFSET_ASSERT(Unk_1006840_Self, field_60, 0x60);
PKMN_OFFSET_ASSERT(Unk_1006840_Self, field_78, 0x78);
PKMN_OFFSET_ASSERT(Unk_1006840_Self, field_88, 0x88);
struct Unk_1006d60_Self_80 {
    virtual bool vf0(void*, u32, u64, u16, u64);
};
struct Unk_1006d60_Self {
    u8 _0[0x62];
    u16 field_62;
    u8 _64[0x4];
    u64 field_68;
    u8 _70[0x8];
    u64 field_78;
    Unk_1006d60_Self_80* field_80;
    u8 field_88[0x8];
};
PKMN_OFFSET_ASSERT(Unk_1006d60_Self, field_62, 0x62);
PKMN_OFFSET_ASSERT(Unk_1006d60_Self, field_68, 0x68);
PKMN_OFFSET_ASSERT(Unk_1006d60_Self, field_78, 0x78);
PKMN_OFFSET_ASSERT(Unk_1006d60_Self, field_80, 0x80);
PKMN_OFFSET_ASSERT(Unk_1006d60_Self, field_88, 0x88);
struct Unk_1006da0_Self {
    u8 _0[0x60];
    u16 field_60;
    u8 _62[0x16];
    u64 field_78;
    u8 _80[0x8];
    u8 field_88;
};
PKMN_OFFSET_ASSERT(Unk_1006da0_Self, field_60, 0x60);
PKMN_OFFSET_ASSERT(Unk_1006da0_Self, field_78, 0x78);
PKMN_OFFSET_ASSERT(Unk_1006da0_Self, field_88, 0x88);
struct Unk_10072e0_Self_80;
struct Unk_10072e0_Self {
    u8 _0[0x62];
    u16 field_62;
    u8 _64[0x4];
    u64 field_68;
    u8 _70[0x8];
    u64 field_78;
    Unk_10072e0_Self_80* field_80;
    u8 field_88[0x8];
};
PKMN_OFFSET_ASSERT(Unk_10072e0_Self, field_62, 0x62);
PKMN_OFFSET_ASSERT(Unk_10072e0_Self, field_68, 0x68);
PKMN_OFFSET_ASSERT(Unk_10072e0_Self, field_78, 0x78);
PKMN_OFFSET_ASSERT(Unk_10072e0_Self, field_80, 0x80);
PKMN_OFFSET_ASSERT(Unk_10072e0_Self, field_88, 0x88);
struct Unk_10072e0_Self_80 {
    virtual Unk_10072e0_Self_80* vf0(void*, u32, u64, u16, u64);
};
struct Unk_1007310_Self {
    u8 _0[0x60];
    u16 field_60;
    u8 _62[0x16];
    u64 field_78;
    u8 _80[0x8];
    u8 field_88[0x8];
};
PKMN_OFFSET_ASSERT(Unk_1007310_Self, field_60, 0x60);
PKMN_OFFSET_ASSERT(Unk_1007310_Self, field_78, 0x78);
PKMN_OFFSET_ASSERT(Unk_1007310_Self, field_88, 0x88);
struct Unk_1007860_Self_80 {
    virtual bool vf0(void*, u32, u64, u16, u64);
};
struct Unk_1007860_Self {
    u8 _0[0x62];
    u16 field_62;
    u8 _64[0x4];
    u64 field_68;
    u8 _70[0x8];
    u64 field_78;
    Unk_1007860_Self_80* field_80;
    u8 field_88[0x8];
};
PKMN_OFFSET_ASSERT(Unk_1007860_Self, field_62, 0x62);
PKMN_OFFSET_ASSERT(Unk_1007860_Self, field_68, 0x68);
PKMN_OFFSET_ASSERT(Unk_1007860_Self, field_78, 0x78);
PKMN_OFFSET_ASSERT(Unk_1007860_Self, field_80, 0x80);
PKMN_OFFSET_ASSERT(Unk_1007860_Self, field_88, 0x88);
struct Unk_10078a0_Self {
    u8 _0[0x60];
    u16 field_60;
    u8 _62[0x16];
    u64 field_78;
    u8 _80[0x8];
    u64 field_88;
    u64 field_90;
    u64 field_98;
    u64 field_a0;
    u64 field_a8;
    u64 field_b0;
};
PKMN_OFFSET_ASSERT(Unk_10078a0_Self, field_60, 0x60);
PKMN_OFFSET_ASSERT(Unk_10078a0_Self, field_78, 0x78);
PKMN_OFFSET_ASSERT(Unk_10078a0_Self, field_88, 0x88);
PKMN_OFFSET_ASSERT(Unk_10078a0_Self, field_90, 0x90);
PKMN_OFFSET_ASSERT(Unk_10078a0_Self, field_98, 0x98);
PKMN_OFFSET_ASSERT(Unk_10078a0_Self, field_a0, 0xa0);
PKMN_OFFSET_ASSERT(Unk_10078a0_Self, field_a8, 0xa8);
PKMN_OFFSET_ASSERT(Unk_10078a0_Self, field_b0, 0xb0);
struct Unk_10078a0_Arg1 {
    u64 field_0;
    u64 field_8;
    u64 field_10;
    u64 field_18;
    u64 field_20;
    u64 field_28;
};
PKMN_OFFSET_ASSERT(Unk_10078a0_Arg1, field_0, 0x0);
PKMN_OFFSET_ASSERT(Unk_10078a0_Arg1, field_8, 0x8);
PKMN_OFFSET_ASSERT(Unk_10078a0_Arg1, field_10, 0x10);
PKMN_OFFSET_ASSERT(Unk_10078a0_Arg1, field_18, 0x18);
PKMN_OFFSET_ASSERT(Unk_10078a0_Arg1, field_20, 0x20);
PKMN_OFFSET_ASSERT(Unk_10078a0_Arg1, field_28, 0x28);
struct Unk_1007de0_Self_80;
struct Unk_1007de0_Self {
    u8 _0[0x62];
    u16 field_62;
    u8 _64[0x4];
    u64 field_68;
    u8 _70[0x8];
    u64 field_78;
    Unk_1007de0_Self_80* field_80;
    u8 field_88[0x8];
};
PKMN_OFFSET_ASSERT(Unk_1007de0_Self, field_62, 0x62);
PKMN_OFFSET_ASSERT(Unk_1007de0_Self, field_68, 0x68);
PKMN_OFFSET_ASSERT(Unk_1007de0_Self, field_78, 0x78);
PKMN_OFFSET_ASSERT(Unk_1007de0_Self, field_80, 0x80);
PKMN_OFFSET_ASSERT(Unk_1007de0_Self, field_88, 0x88);
struct Unk_1007de0_Self_80 {
    virtual Unk_1007de0_Self_80* vf0(void*, u32, u64, u16, u64);
};
struct Unk_1007e10_Self {
    u8 _0[0x60];
    u16 field_60;
    u8 _62[0x16];
    u64 field_78;
    u8 _80[0x8];
    u8 field_88[0x8];
};
PKMN_OFFSET_ASSERT(Unk_1007e10_Self, field_60, 0x60);
PKMN_OFFSET_ASSERT(Unk_1007e10_Self, field_78, 0x78);
PKMN_OFFSET_ASSERT(Unk_1007e10_Self, field_88, 0x88);
struct Unk_1008370_Self_80;
struct Unk_1008370_Self {
    u8 _0[0x62];
    u16 field_62;
    u8 _64[0x4];
    u64 field_68;
    u8 _70[0x8];
    u64 field_78;
    Unk_1008370_Self_80* field_80;
    u8 field_88[0x8];
};
PKMN_OFFSET_ASSERT(Unk_1008370_Self, field_62, 0x62);
PKMN_OFFSET_ASSERT(Unk_1008370_Self, field_68, 0x68);
PKMN_OFFSET_ASSERT(Unk_1008370_Self, field_78, 0x78);
PKMN_OFFSET_ASSERT(Unk_1008370_Self, field_80, 0x80);
PKMN_OFFSET_ASSERT(Unk_1008370_Self, field_88, 0x88);
struct Unk_1008370_Self_80 {
    virtual Unk_1008370_Self_80* vf0(void*, u32, u64, u16, u64);
};
struct Unk_10083a0_Self {
    u8 _0[0x60];
    u16 field_60;
    u8 _62[0x16];
    u64 field_78;
    u8 _80[0x8];
    u8 field_88[0x8];
};
PKMN_OFFSET_ASSERT(Unk_10083a0_Self, field_60, 0x60);
PKMN_OFFSET_ASSERT(Unk_10083a0_Self, field_78, 0x78);
PKMN_OFFSET_ASSERT(Unk_10083a0_Self, field_88, 0x88);
bool Unk_104dbb0_check(const Unk_104dbb0*);
u8 Unk_6a0d40();
extern void* Unk_24ba598;
void Unk_6ae9d0(u64);
bool Unk_8e0670(void*);
void Unk_ffe520(void*);
void Unk_6d7ac0(u64, u64, u32);
namespace nn {
namespace os {
Unk_17e9010_Result* GetTlsValue(nn::os::TlsSlot);
}
}  // namespace nn
extern u32 Unk_2771620;
extern "C" void* memcpy(void*, const void*, unsigned long);

// 0x7100ff9240
Unk_ff9240_Self_58* Unk_ff9240(void* a0) {
    Unk_ff9240_Self* self = static_cast<Unk_ff9240_Self*>(a0);
    new (self) Unk_24066c8;
    Unk_ff9240_Self_80* p0 = self->field_80;
    if (p0 != nullptr) {
        reinterpret_cast<Unk_ff9240_Self_80_48*>(&p0->field_48)->vf3();
        self->field_80 = nullptr;
    }
    Unk_ff9240_Self_58* p1 = self->field_58;
    new (self) Unk_239a418;
    if (p1 != nullptr) {
        u64 r0 = reinterpret_cast<Unk_ff9240_Self_58_48*>(&p1->field_48)->vf3();
        self->field_58 = nullptr;
        return reinterpret_cast<Unk_ff9240_Self_58*>(r0);
    }
    return p1;
}

// 0x7100ff92d0
Unk_ff92d0_S0* Unk_ff92d0(void* a0) {
    Unk_ff92d0_S1* self = reinterpret_cast<Unk_ff92d0_S1*>(static_cast<u8*>(a0) - 0x48);
    new (self) Unk_24066c8;
    Unk_ff92d0_S2* p0 = self->field_80;
    if (p0 != nullptr) {
        reinterpret_cast<Unk_ff92d0_S3*>(&p0->field_48)->vf3();
        self->field_80 = nullptr;
    }
    Unk_ff92d0_S0* p1 = self->field_58;
    new (self) Unk_239a418;
    if (p1 != nullptr) {
        u64 r0 = reinterpret_cast<Unk_ff92d0_S4*>(&p1->field_48)->vf3();
        self->field_58 = nullptr;
        return reinterpret_cast<Unk_ff92d0_S0*>(r0);
    }
    return p1;
}

// 0x7100ff9360
Unk_ff9360_S0* Unk_ff9360(void* a0) {
    Unk_ff9360_S1* self = reinterpret_cast<Unk_ff9360_S1*>(static_cast<u8*>(a0) - 0x50);
    new (self) Unk_24066c8;
    Unk_ff9360_S2* p0 = self->field_80;
    if (p0 != nullptr) {
        reinterpret_cast<Unk_ff9360_S3*>(&p0->field_48)->vf3();
        self->field_80 = nullptr;
    }
    Unk_ff9360_S0* p1 = self->field_58;
    new (self) Unk_239a418;
    if (p1 != nullptr) {
        u64 r0 = reinterpret_cast<Unk_ff9360_S4*>(&p1->field_48)->vf3();
        self->field_58 = nullptr;
        return reinterpret_cast<Unk_ff9360_S0*>(r0);
    }
    return p1;
}

// 0x7100ff93f0
Unk_ff93f0_S0* Unk_ff93f0(void* a0) {
    Unk_ff93f0_S1* self = reinterpret_cast<Unk_ff93f0_S1*>(static_cast<u8*>(a0) - 0x60);
    new (self) Unk_24066c8;
    Unk_ff93f0_S2* p0 = self->field_80;
    if (p0 != nullptr) {
        reinterpret_cast<Unk_ff93f0_S3*>(&p0->field_48)->vf3();
        self->field_80 = nullptr;
    }
    Unk_ff93f0_S0* p1 = self->field_58;
    new (self) Unk_239a418;
    if (p1 != nullptr) {
        u64 r0 = reinterpret_cast<Unk_ff93f0_S4*>(&p1->field_48)->vf3();
        self->field_58 = nullptr;
        return reinterpret_cast<Unk_ff93f0_S0*>(r0);
    }
    return p1;
}

// 0x7100ff9480
Unk_ff9480_Self_58* Unk_ff9480(void* a0) {
    Unk_ff9480_Self* self = static_cast<Unk_ff9480_Self*>(a0);
    new (self) Unk_24066c8;
    Unk_ff9480_Self_80* p0 = self->field_80;
    if (p0 != nullptr) {
        reinterpret_cast<Unk_ff9480_Self_80_48*>(&p0->field_48)->vf3();
        self->field_80 = nullptr;
    }
    Unk_ff9480_Self_58* p1 = self->field_58;
    new (self) Unk_239a418;
    if (p1 != nullptr) {
        u64 r0 = reinterpret_cast<Unk_ff9480_Self_58_48*>(&p1->field_48)->vf3();
        self->field_58 = nullptr;
        return reinterpret_cast<Unk_ff9480_Self_58*>(r0);
    }
    return p1;
}

// 0x7100ff9510
Unk_ff9510_S0* Unk_ff9510(void* a0) {
    Unk_ff9510_S1* self = reinterpret_cast<Unk_ff9510_S1*>(static_cast<u8*>(a0) - 0x48);
    new (self) Unk_24066c8;
    Unk_ff9510_S2* p0 = self->field_80;
    if (p0 != nullptr) {
        reinterpret_cast<Unk_ff9510_S3*>(&p0->field_48)->vf3();
        self->field_80 = nullptr;
    }
    Unk_ff9510_S0* p1 = self->field_58;
    new (self) Unk_239a418;
    if (p1 != nullptr) {
        u64 r0 = reinterpret_cast<Unk_ff9510_S4*>(&p1->field_48)->vf3();
        self->field_58 = nullptr;
        return reinterpret_cast<Unk_ff9510_S0*>(r0);
    }
    return p1;
}

// 0x7100ff95a0
Unk_ff95a0_S0* Unk_ff95a0(void* a0) {
    Unk_ff95a0_S1* self = reinterpret_cast<Unk_ff95a0_S1*>(static_cast<u8*>(a0) - 0x50);
    new (self) Unk_24066c8;
    Unk_ff95a0_S2* p0 = self->field_80;
    if (p0 != nullptr) {
        reinterpret_cast<Unk_ff95a0_S3*>(&p0->field_48)->vf3();
        self->field_80 = nullptr;
    }
    Unk_ff95a0_S0* p1 = self->field_58;
    new (self) Unk_239a418;
    if (p1 != nullptr) {
        u64 r0 = reinterpret_cast<Unk_ff95a0_S4*>(&p1->field_48)->vf3();
        self->field_58 = nullptr;
        return reinterpret_cast<Unk_ff95a0_S0*>(r0);
    }
    return p1;
}

// 0x7100ff9630
Unk_ff9630_S0* Unk_ff9630(void* a0) {
    Unk_ff9630_S1* self = reinterpret_cast<Unk_ff9630_S1*>(static_cast<u8*>(a0) - 0x60);
    new (self) Unk_24066c8;
    Unk_ff9630_S2* p0 = self->field_80;
    if (p0 != nullptr) {
        reinterpret_cast<Unk_ff9630_S3*>(&p0->field_48)->vf3();
        self->field_80 = nullptr;
    }
    Unk_ff9630_S0* p1 = self->field_58;
    new (self) Unk_239a418;
    if (p1 != nullptr) {
        u64 r0 = reinterpret_cast<Unk_ff9630_S4*>(&p1->field_48)->vf3();
        self->field_58 = nullptr;
        return reinterpret_cast<Unk_ff9630_S0*>(r0);
    }
    return p1;
}

// 0x7100ffa660
bool Unk_ffa660(void* a0) {
    Unk_ffa660_Self* self = static_cast<Unk_ffa660_Self*>(a0);
    u32 v0 = self->field_78 - 7;
    if (v0 <= 6) {
        return (0x47 >> v0 & 1) != 0;
    }
    return false;
}

// 0x7100ffa7d0
bool Unk_ffa7d0(void* a0) {
    Unk_ffa7d0_Self* self = static_cast<Unk_ffa7d0_Self*>(a0);
    u32 v1;
    if (Unk_104dbb0_check(static_cast<const Unk_104dbb0*>(Unk_24ba598))) {
        u32 v0 = self->field_78;
        if ((v0 & -2) != 0x10) {
            if (v0 == 0xf) {
                return true;
            }
            v1 = 0xf;
            self->field_78 = v1;
            return true;
        }
    }
    if (Unk_6a0d40() != 4) {
        return false;
    }
    if (self->field_78 == 0x10) {
        return true;
    }
    v1 = 0x10;
    self->field_78 = v1;
    return true;
}

// 0x7100ffad50
void Unk_ffad50(void* a0) {
    Unk_ffad50_Self* self = static_cast<Unk_ffad50_Self*>(a0);
    u32 v0 = self->field_78;
    if (v0 == 0xf || v0 == 0x11) {
        return;
    }
    if (self->field_70 != 0) {
        if (v0 == 0x10) {
            return;
        }
        self->field_78 = 0x10;
        return;
    }
    if (v0 == 0) {
        return;
    }
    self->field_78 = 0;
}

// 0x7100ffad90
void Unk_ffad90(void* a0) {
    Unk_ffad90_Self* self = static_cast<Unk_ffad90_Self*>(a0);
    u32 v0 = self->field_18;
    if (v0 == 0xf || v0 == 0x11) {
        return;
    }
    if (self->field_10 != 0) {
        if (v0 == 0x10) {
            return;
        }
        self->field_18 = 0x10;
        return;
    }
    if (v0 == 0) {
        return;
    }
    self->field_18 = 0;
}

// 0x7100ffb710
Unk_ffb710_Self_58* Unk_ffb710(void* a0) {
    Unk_ffb710_Self* self = static_cast<Unk_ffb710_Self*>(a0);
    new (self) Unk_24067f8;
    if (self->field_360 != 0) {
        Unk_ffb710_Self_380* p0 = self->field_380;
        if (p0 != nullptr) {
            reinterpret_cast<Unk_ffb710_Self_380_48*>(&p0->field_48)->vf3();
            self->field_380 = nullptr;
        }
        self->field_360 = 0;
    }
    Unk_ffb710_Self_358* p1 = self->field_358;
    if (p1 != nullptr) {
        reinterpret_cast<Unk_ffb710_Self_358_48*>(&p1->field_48)->vf3();
        self->field_358 = nullptr;
    }
    Unk_ffb710_Self_340* p2 = self->field_340;
    if (p2 != nullptr) {
        reinterpret_cast<Unk_ffb710_Self_340_48*>(&p2->field_48)->vf3();
        self->field_340 = nullptr;
    }
    Unk_ffb710_Self_338* p3 = self->field_338;
    if (p3 != nullptr) {
        reinterpret_cast<Unk_ffb710_Self_338_48*>(&p3->field_48)->vf3();
        self->field_338 = nullptr;
    }
    Unk_ffb710_Self_330* p4 = self->field_330;
    if (p4 != nullptr) {
        reinterpret_cast<Unk_ffb710_Self_330_48*>(&p4->field_48)->vf3();
        self->field_330 = nullptr;
    }
    Unk_ffb710_Self_328* p5 = self->field_328;
    if (p5 != nullptr) {
        reinterpret_cast<Unk_ffb710_Self_328_48*>(&p5->field_48)->vf3();
        self->field_328 = nullptr;
    }
    Unk_ffb710_Self_320* p6 = self->field_320;
    if (p6 != nullptr) {
        reinterpret_cast<Unk_ffb710_Self_320_48*>(&p6->field_48)->vf3();
        self->field_320 = nullptr;
    }
    Unk_ffb710_Self_318* p7 = self->field_318;
    if (p7 != nullptr) {
        reinterpret_cast<Unk_ffb710_Self_318_48*>(&p7->field_48)->vf3();
        self->field_318 = nullptr;
    }
    Unk_ffb710_Self_310* p8 = self->field_310;
    if (p8 != nullptr) {
        reinterpret_cast<Unk_ffb710_Self_310_48*>(&p8->field_48)->vf3();
        self->field_310 = nullptr;
    }
    Unk_ffb710_Self_308* p9 = self->field_308;
    if (p9 != nullptr) {
        reinterpret_cast<Unk_ffb710_Self_308_48*>(&p9->field_48)->vf3();
        self->field_308 = nullptr;
    }
    Unk_ffb710_Self_300* p10 = self->field_300;
    if (p10 != nullptr) {
        reinterpret_cast<Unk_ffb710_Self_300_48*>(&p10->field_48)->vf3();
        self->field_300 = nullptr;
    }
    Unk_ffb710_Self_268* p11 = self->field_268;
    if (p11 != nullptr) {
        reinterpret_cast<Unk_ffb710_Self_268_48*>(&p11->field_48)->vf3();
        self->field_268 = nullptr;
    }
    Unk_ffb710_Self_250* p12 = self->field_250;
    if (p12 != nullptr) {
        reinterpret_cast<Unk_ffb710_Self_250_48*>(&p12->field_48)->vf3();
        self->field_250 = nullptr;
    }
    Unk_ffb710_Self_238* p13 = self->field_238;
    if (p13 != nullptr) {
        reinterpret_cast<Unk_ffb710_Self_238_48*>(&p13->field_48)->vf3();
        self->field_238 = nullptr;
    }
    Unk_ffb710_Self_220* p14 = self->field_220;
    if (p14 != nullptr) {
        reinterpret_cast<Unk_ffb710_Self_220_48*>(&p14->field_48)->vf3();
        self->field_220 = nullptr;
    }
    Unk_ffb710_Self_208* p15 = self->field_208;
    if (p15 != nullptr) {
        reinterpret_cast<Unk_ffb710_Self_208_48*>(&p15->field_48)->vf3();
        self->field_208 = nullptr;
    }
    Unk_ffb710_Self_1f0* p16 = self->field_1f0;
    if (p16 != nullptr) {
        reinterpret_cast<Unk_ffb710_Self_1f0_48*>(&p16->field_48)->vf3();
        self->field_1f0 = nullptr;
    }
    Unk_ffb710_Self_1d8* p17 = self->field_1d8;
    if (p17 != nullptr) {
        reinterpret_cast<Unk_ffb710_Self_1d8_48*>(&p17->field_48)->vf3();
        self->field_1d8 = nullptr;
    }
    Unk_ffb710_Self_1c0* p18 = self->field_1c0;
    if (p18 != nullptr) {
        reinterpret_cast<Unk_ffb710_Self_1c0_48*>(&p18->field_48)->vf3();
        self->field_1c0 = nullptr;
    }
    Unk_ffb710_Self_1a8* p19 = self->field_1a8;
    if (p19 != nullptr) {
        reinterpret_cast<Unk_ffb710_Self_1a8_48*>(&p19->field_48)->vf3();
        self->field_1a8 = nullptr;
    }
    Unk_ffb710_Self_198* p20 = self->field_198;
    if (p20 != nullptr) {
        reinterpret_cast<Unk_ffb710_Self_198_48*>(&p20->field_48)->vf3();
        self->field_198 = nullptr;
    }
    Unk_ffb710_Self_190* p21 = self->field_190;
    if (p21 != nullptr) {
        reinterpret_cast<Unk_ffb710_Self_190_48*>(&p21->field_48)->vf3();
        self->field_190 = nullptr;
    }
    Unk_ffb710_Self_188* p22 = self->field_188;
    if (p22 != nullptr) {
        reinterpret_cast<Unk_ffb710_Self_188_48*>(&p22->field_48)->vf3();
        self->field_188 = nullptr;
    }
    Unk_ffb710_Self_180* p23 = self->field_180;
    if (p23 != nullptr) {
        reinterpret_cast<Unk_ffb710_Self_180_48*>(&p23->field_48)->vf3();
        self->field_180 = nullptr;
    }
    Unk_ffb710_Self_178* p24 = self->field_178;
    if (p24 != nullptr) {
        reinterpret_cast<Unk_ffb710_Self_178_48*>(&p24->field_48)->vf3();
        self->field_178 = nullptr;
    }
    Unk_ffb710_Self_170* p25 = self->field_170;
    if (p25 != nullptr) {
        reinterpret_cast<Unk_ffb710_Self_170_48*>(&p25->field_48)->vf3();
        self->field_170 = nullptr;
    }
    Unk_ffb710_Self_168* p26 = self->field_168;
    if (p26 != nullptr) {
        reinterpret_cast<Unk_ffb710_Self_168_48*>(&p26->field_48)->vf3();
        self->field_168 = nullptr;
    }
    Unk_ffb710_Self_160* p27 = self->field_160;
    if (p27 != nullptr) {
        reinterpret_cast<Unk_ffb710_Self_160_48*>(&p27->field_48)->vf3();
        self->field_160 = nullptr;
    }
    Unk_ffb710_Self_150* p28 = self->field_150;
    if (p28 != nullptr) {
        reinterpret_cast<Unk_ffb710_Self_150_48*>(&p28->field_48)->vf3();
        self->field_150 = nullptr;
    }
    Unk_ffb710_Self_140* p29 = self->field_140;
    if (p29 != nullptr) {
        reinterpret_cast<Unk_ffb710_Self_140_48*>(&p29->field_48)->vf3();
        self->field_140 = nullptr;
    }
    Unk_ffb710_Self_138* p30 = self->field_138;
    if (p30 != nullptr) {
        reinterpret_cast<Unk_ffb710_Self_138_48*>(&p30->field_48)->vf3();
        self->field_138 = nullptr;
    }
    Unk_ffb710_Self_128* p31 = self->field_128;
    if (p31 != nullptr) {
        reinterpret_cast<Unk_ffb710_Self_128_48*>(&p31->field_48)->vf3();
        self->field_128 = nullptr;
    }
    Unk_ffb710_Self_118* p32 = self->field_118;
    if (p32 != nullptr) {
        reinterpret_cast<Unk_ffb710_Self_118_48*>(&p32->field_48)->vf3();
        self->field_118 = nullptr;
    }
    Unk_ffb710_Self_b8* p33 = self->field_b8;
    if (p33 != nullptr) {
        reinterpret_cast<Unk_ffb710_Self_b8_48*>(&p33->field_48)->vf3();
        self->field_b8 = nullptr;
    }
    Unk_ffb710_Self_b0* p34 = self->field_b0;
    if (p34 != nullptr) {
        reinterpret_cast<Unk_ffb710_Self_b0_48*>(&p34->field_48)->vf3();
        self->field_b0 = nullptr;
    }
    Unk_ffb710_Self_90* p35 = self->field_90;
    if (p35 != nullptr) {
        reinterpret_cast<Unk_ffb710_Self_90_48*>(&p35->field_48)->vf3();
        self->field_90 = nullptr;
    }
    Unk_ffb710_Self_88* p36 = self->field_88;
    if (p36 != nullptr) {
        reinterpret_cast<Unk_ffb710_Self_88_48*>(&p36->field_48)->vf3();
        self->field_88 = nullptr;
    }
    Unk_ffb710_Self_58* p37 = self->field_58;
    new (self) Unk_239a418;
    if (p37 != nullptr) {
        u64 r0 = reinterpret_cast<Unk_ffb710_Self_58_48*>(&p37->field_48)->vf3();
        self->field_58 = nullptr;
        return reinterpret_cast<Unk_ffb710_Self_58*>(r0);
    }
    return p37;
}

// 0x7100ffcd60
Unk_ffcd60_Self_90* Unk_ffcd60(void* a0, void* a1) {
    Unk_ffcd60_Self* self = static_cast<Unk_ffcd60_Self*>(a0);
    Unk_ffcd60_Arg1* p1_ = static_cast<Unk_ffcd60_Arg1*>(a1);
    Unk_ffcd60_Self_90* p0 = p1_->field_0;
    if (p0 != nullptr) {
        reinterpret_cast<Unk_ffcd60_Self_90_48*>(&p0->field_48)->vf2();
    }
    Unk_ffcd60_Self_90* p1 = self->field_90;
    self->field_90 = p0;
    Unk_ffcd60_Self_90* p2;
    if (p1 != nullptr) {
        Unk_ffcd60_Self_90* r0 = reinterpret_cast<Unk_ffcd60_Self_90_48*>(&p1->field_48)->vf3();
        p2 = r0;
    } else {
        p2 = p1;
    }
    self->field_98 = p1_->field_8;
    return p2;
}

// 0x7100ffcdc0
Unk_ffcdc0_Self_90* Unk_ffcdc0(void* a0) {
    Unk_ffcdc0_Self* self = static_cast<Unk_ffcdc0_Self*>(a0);
    Unk_ffcdc0_Self_90* p0 = self->field_90;
    Unk_ffcdc0_Self_90* p1;
    if (p0 != nullptr) {
        Unk_ffcdc0_Self_90* r0 = reinterpret_cast<Unk_ffcdc0_Self_90_48*>(&p0->field_48)->vf3();
        self->field_90 = nullptr;
        p1 = r0;
    } else {
        p1 = p0;
    }
    self->field_90 = nullptr;
    self->field_98 = 0;
    return p1;
}

// 0x7100ffd320
u64 Unk_ffd320(void* a0, u8 a1) {
    Unk_ffd320_Self* self = static_cast<Unk_ffd320_Self*>(a0);
    u8 v0 = self->field_100;
    if (v0 == 0) {
        return 0;
    }
    u32 v1 = a1;
    return reinterpret_cast<u64*>(reinterpret_cast<u8*>(self) + 0xc0)[v1 - v1 / v0 * v0];
}

// 0x7100ffd390
void Unk_ffd390(void* a0, u8 a1) {
    Unk_ffd390_Self* self = static_cast<Unk_ffd390_Self*>(a0);
    u8 v0 = self->field_100;
    if (v0 != 0) {
        u32 v1 = a1;
        Unk_6ae9d0(reinterpret_cast<u64*>(reinterpret_cast<u8*>(self) + 0xc0)[v1 - v1 / v0 * v0]);
        return;
    }
    Unk_6ae9d0(0);
}

// 0x7100ffe120
Unk_ffe120_Return Unk_ffe120(void* a0) {
    Unk_ffe120_Self* self = static_cast<Unk_ffe120_Self*>(a0);
    Unk_ffe120_Return result;
    Unk_ffe120_Self_138* p0 = self->field_138;
    if (p0 != nullptr && Unk_8e0670(p0)) {
        result.field_0 = false;
        Unk_ffe120_Self_138* p1 = self->field_138;
        result.field_8 = p1;
        if (p1 != nullptr) {
            reinterpret_cast<Unk_ffe120_Self_138_48*>(&p1->field_48)->vf2();
        }
        result.field_0 = true;
        return result;
    }
    result.field_0 = false;
    return result;
}

// 0x7100ffe500
void Unk_ffe500(void* a0) {
    Unk_ffe500_Self* self = static_cast<Unk_ffe500_Self*>(a0);
    u8 v0 = self->field_149;
    self->field_158 = false;
    self->field_149 = v0 + 1;
    self->field_270 = false;
    Unk_ffe520(self->field_1a0);
}

// 0x7100fffa10
void Unk_fffa10(void* a0) {
    Unk_fffa10_Self* self = static_cast<Unk_fffa10_Self*>(a0);
    *reinterpret_cast<u64*>(reinterpret_cast<u8*>(self) + 0x349) = 0;
}

// 0x7100fffa20
bool Unk_fffa20(u64 a0, u8 a1) {
    if (a1 <= 7) {
        return reinterpret_cast<Unk_fffa20_S0*>(static_cast<u8*>(reinterpret_cast<void*>(a0)) +
                                                static_cast<u64>(a1))
                   ->field_349 != 0;
    }
    return false;
}

// 0x7101000b10
void Unk_1000b10(void* a0) {
    Unk_1000b10_Self* self = static_cast<Unk_1000b10_Self*>(a0);
    if (self->field_360 == 0) {
        return;
    }
    Unk_1000b10_Self_380* p0 = self->field_380;
    if (p0 != nullptr) {
        reinterpret_cast<Unk_1000b10_Self_380_48*>(&p0->field_48)->vf3();
        self->field_380 = nullptr;
    }
    self->field_360 = 0;
}

// 0x7101002a00
void Unk_1002a00(void* a0, u64, u64 a2) {
    Unk_1002a00_Self* self = static_cast<Unk_1002a00_Self*>(a0);
    Unk_6ae9d0(a2);
    Unk_6d7ac0(self->field_88->field_2a0, a2, 1);
}

// 0x7101002a40
void Unk_1002a40(void* a0, u64, u64 a2) {
    Unk_1002a40_Self* self = static_cast<Unk_1002a40_Self*>(a0);
    Unk_6ae9d0(a2);
    Unk_6d7ac0(self->field_18->field_2a0, a2, 1);
}

// 0x7101004630
void Unk_1004630(void* a0, u32 a1) {
    Unk_1004630_Self* self = static_cast<Unk_1004630_Self*>(a0);
    if (a1 != 1) {
        return;
    }
    self->field_351 = 1;
}

// 0x7101004650
void Unk_1004650(void* a0, u32 a1) {
    Unk_1004650_Self* self = static_cast<Unk_1004650_Self*>(a0);
    if (a1 != 1) {
        return;
    }
    self->field_2f1 = 1;
}

// 0x7101004850
Unk_23bc550* Unk_1004850(void* a0) {
    Unk_1004850_Self* self = static_cast<Unk_1004850_Self*>(a0);
    Unk_1004850_Self_0* p0 = self->field_0;
    Unk_17e9010_Result* r0 = nn::os::GetTlsValue(nn::os::TlsSlot{Unk_2771620});
    u64 v0 = r0->field_80;
    if (v0 >= 0x10) {
        abort();
    }
    reinterpret_cast<u64*>(r0)[v0] = reinterpret_cast<u64>(p0);
    ++r0->field_80;
    Unk_23bc550* r1 = p0->vf2(0x190, 0x10);
    if (r1 == nullptr) {
        p0->vf23();
    }
    new (r1) Unk_23bc550(reinterpret_cast<u64>(self->field_0));
    r1->field_8 = p0;
    r1->field_10 = r1;
    r1->field_18 = 0x190;
    r1->field_20 = 0x10;
    --r0->field_80;
    if (r1 != nullptr) {
        reinterpret_cast<Unk_1004850_Self_8_48*>(&r1->field_48)->vf2();
    }
    Unk_23bc550* p1 = self->field_8;
    Unk_23bc550* p2;
    if (p1 != nullptr) {
        Unk_23bc550* r2 = reinterpret_cast<Unk_1004850_Self_8_48*>(&p1->field_48)->vf3();
        self->field_8 = nullptr;
        p2 = r2;
    } else {
        p2 = p1;
    }
    self->field_8 = r1;
    return p2;
}

// 0x7101005d20
bool Unk_1005d20(void* a0) {
    Unk_1005d20_Self* self = static_cast<Unk_1005d20_Self*>(a0);
    Unk_1005d20_Self_80* p0 = self->field_80;
    if (p0 == nullptr) {
        return false;
    }
    return p0->vf0(self->field_88, 0x40, self->field_78, self->field_62, self->field_68);
}

// 0x7101005d60
void Unk_1005d60(void* a0, void* a1, u64 a2, u64 a3) {
    Unk_1005d60_Self* self = static_cast<Unk_1005d60_Self*>(a0);
    Unk_1005d60_Arg1* p1_ = static_cast<Unk_1005d60_Arg1*>(a1);
    if (a2 != 0x40) {
        return;
    }
    u64 v0 = p1_->field_0;
    u64 v1 = p1_->field_8;
    u64 v2 = p1_->field_10;
    u64 v3 = p1_->field_18;
    self->field_98 = v2;
    self->field_a0 = v3;
    self->field_88 = v0;
    self->field_90 = v1;
    u64 v4 = p1_->field_20;
    u64 v5 = p1_->field_28;
    u64 v6 = p1_->field_30;
    u64 v7 = p1_->field_38;
    self->field_78 = a3;
    self->field_a8 = v4;
    self->field_b0 = v5;
    self->field_b8 = v6;
    self->field_c0 = v7;
    self->field_60 = 0x100;
}

// 0x71010062a0
bool Unk_10062a0(void* a0) {
    Unk_10062a0_Self* self = static_cast<Unk_10062a0_Self*>(a0);
    Unk_10062a0_Self_80* p0 = self->field_80;
    if (p0 == nullptr) {
        return false;
    }
    return p0->vf0(self->field_88, 8, self->field_78, self->field_62, self->field_68);
}

// 0x71010062e0
void Unk_10062e0(void* a0, void* a1, u64 a2, u64 a3) {
    Unk_10062e0_Self* self = static_cast<Unk_10062e0_Self*>(a0);
    u64* p1_ = static_cast<u64*>(a1);
    if (a2 != 8) {
        return;
    }
    self->field_88 = *p1_;
    self->field_78 = a3;
    self->field_60 = 0x100;
}

// 0x7101006800
bool Unk_1006800(void* a0) {
    Unk_1006800_Self* self = static_cast<Unk_1006800_Self*>(a0);
    Unk_1006800_Self_80* p0 = self->field_80;
    if (p0 == nullptr) {
        return false;
    }
    return p0->vf0(self->field_88, 1, self->field_78, self->field_62, self->field_68);
}

// 0x7101006840
void Unk_1006840(void* a0, void* a1, u64 a2, u64 a3) {
    Unk_1006840_Self* self = static_cast<Unk_1006840_Self*>(a0);
    u8* p1_ = static_cast<u8*>(a1);
    if (a2 != 1) {
        return;
    }
    self->field_88 = *p1_;
    self->field_78 = a3;
    self->field_60 = 0x100;
}

// 0x7101006d60
bool Unk_1006d60(void* a0) {
    Unk_1006d60_Self* self = static_cast<Unk_1006d60_Self*>(a0);
    Unk_1006d60_Self_80* p0 = self->field_80;
    if (p0 == nullptr) {
        return false;
    }
    return p0->vf0(self->field_88, 1, self->field_78, self->field_62, self->field_68);
}

// 0x7101006da0
void Unk_1006da0(void* a0, void* a1, u64 a2, u64 a3) {
    Unk_1006da0_Self* self = static_cast<Unk_1006da0_Self*>(a0);
    u8* p1_ = static_cast<u8*>(a1);
    if (a2 != 1) {
        return;
    }
    self->field_88 = *p1_;
    self->field_78 = a3;
    self->field_60 = 0x100;
}

// 0x71010072e0
Unk_10072e0_Self_80* Unk_10072e0(void* a0) {
    Unk_10072e0_Self* self = static_cast<Unk_10072e0_Self*>(a0);
    Unk_10072e0_Self_80* p0 = self->field_80;
    if (p0 != nullptr) {
        return p0->vf0(self->field_88, 0x88, self->field_78, self->field_62, self->field_68);
    }
    return p0;
}

// 0x7101007310
void Unk_1007310(void* a0, void* a1, u64 a2, u64 a3) {
    Unk_1007310_Self* self = static_cast<Unk_1007310_Self*>(a0);
    if (a2 != 0x88) {
        return;
    }
    memcpy(self->field_88, static_cast<const void*>(a1), a2);
    self->field_78 = a3;
    self->field_60 = 0x100;
}

// 0x7101007860
bool Unk_1007860(void* a0) {
    Unk_1007860_Self* self = static_cast<Unk_1007860_Self*>(a0);
    Unk_1007860_Self_80* p0 = self->field_80;
    if (p0 == nullptr) {
        return false;
    }
    return p0->vf0(self->field_88, 0x30, self->field_78, self->field_62, self->field_68);
}

// 0x71010078a0
void Unk_10078a0(void* a0, void* a1, u64 a2, u64 a3) {
    Unk_10078a0_Self* self = static_cast<Unk_10078a0_Self*>(a0);
    Unk_10078a0_Arg1* p1_ = static_cast<Unk_10078a0_Arg1*>(a1);
    if (a2 != 0x30) {
        return;
    }
    u64 v0 = p1_->field_0;
    u64 v1 = p1_->field_8;
    self->field_88 = v0;
    self->field_90 = v1;
    u64 v2 = p1_->field_10;
    u64 v3 = p1_->field_18;
    u64 v4 = p1_->field_20;
    u64 v5 = p1_->field_28;
    self->field_78 = a3;
    self->field_98 = v2;
    self->field_a0 = v3;
    self->field_a8 = v4;
    self->field_b0 = v5;
    self->field_60 = 0x100;
}

// 0x7101007de0
Unk_1007de0_Self_80* Unk_1007de0(void* a0) {
    Unk_1007de0_Self* self = static_cast<Unk_1007de0_Self*>(a0);
    Unk_1007de0_Self_80* p0 = self->field_80;
    if (p0 != nullptr) {
        return p0->vf0(self->field_88, 0x2300, self->field_78, self->field_62, self->field_68);
    }
    return p0;
}

// 0x7101007e10
void Unk_1007e10(void* a0, void* a1, u64 a2, u64 a3) {
    Unk_1007e10_Self* self = static_cast<Unk_1007e10_Self*>(a0);
    if (a2 != 0x2300) {
        return;
    }
    memcpy(self->field_88, static_cast<const void*>(a1), 0x2300);
    self->field_78 = a3;
    self->field_60 = 0x100;
}

// 0x7101008370
Unk_1008370_Self_80* Unk_1008370(void* a0) {
    Unk_1008370_Self* self = static_cast<Unk_1008370_Self*>(a0);
    Unk_1008370_Self_80* p0 = self->field_80;
    if (p0 != nullptr) {
        return p0->vf0(self->field_88, 0x920, self->field_78, self->field_62, self->field_68);
    }
    return p0;
}

// 0x71010083a0
void Unk_10083a0(void* a0, void* a1, u64 a2, u64 a3) {
    Unk_10083a0_Self* self = static_cast<Unk_10083a0_Self*>(a0);
    if (a2 != 0x920) {
        return;
    }
    memcpy(self->field_88, static_cast<const void*>(a1), a2);
    self->field_78 = a3;
    self->field_60 = 0x100;
}
