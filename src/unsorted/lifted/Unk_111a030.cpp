// Scope: common
// Lifted from the original's instructions by tools/liftgen.py: placeholder
// types and names. Rename and move once the owning classes are known.
#include <stdlib.h>
#include <types.h>
#include <new>

namespace nn {
namespace os {
enum EventClearMode : s32;
}
}  // namespace nn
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
struct Unk_111a030_Arg1_0 {
    u32 _0[0x53];
    u8 field_14c[0xc];
    u64 field_158;
};
PKMN_OFFSET_ASSERT(Unk_111a030_Arg1_0, field_14c, 0x14c);
PKMN_OFFSET_ASSERT(Unk_111a030_Arg1_0, field_158, 0x158);
struct Unk_111a030_Arg1_8 {
    u32 _0[0x53];
    u8 field_14c[0xc];
    u64 field_158;
};
PKMN_OFFSET_ASSERT(Unk_111a030_Arg1_8, field_14c, 0x14c);
PKMN_OFFSET_ASSERT(Unk_111a030_Arg1_8, field_158, 0x158);
struct Unk_111a030_Arg1 {
    Unk_111a030_Arg1_0* field_0;
    Unk_111a030_Arg1_8* field_8;
};
PKMN_OFFSET_ASSERT(Unk_111a030_Arg1, field_0, 0x0);
PKMN_OFFSET_ASSERT(Unk_111a030_Arg1, field_8, 0x8);
struct Unk_111a030_Self_128;
struct Unk_111a030_Self_130;
struct Unk_111a030_Self {
    u64 _0[0x25];
    Unk_111a030_Self_128* field_128;
    Unk_111a030_Self_130* field_130;
};
PKMN_OFFSET_ASSERT(Unk_111a030_Self, field_128, 0x128);
PKMN_OFFSET_ASSERT(Unk_111a030_Self, field_130, 0x130);
struct Unk_111a030_Self_128 {
    u64 _0[0x24];
    Unk_111a030_Self_128* field_120;
    Unk_111a030_Self_128* field_128;
};
PKMN_OFFSET_ASSERT(Unk_111a030_Self_128, field_120, 0x120);
PKMN_OFFSET_ASSERT(Unk_111a030_Self_128, field_128, 0x128);
struct Unk_111a030_Self_130 {
    u64 _0[0x24];
    Unk_111a030_Self_130* field_120;
    Unk_111a030_Self_130* field_128;
};
PKMN_OFFSET_ASSERT(Unk_111a030_Self_130, field_120, 0x120);
PKMN_OFFSET_ASSERT(Unk_111a030_Self_130, field_128, 0x128);
struct Unk_17e9010_Result {
    u64 _0[0x10];
    u64 field_80;
};
PKMN_OFFSET_ASSERT(Unk_17e9010_Result, field_80, 0x80);
struct Unk_2419350;
struct Unk_11224f0_Arg1 {
    virtual void vf0();
    virtual void vf1();
    virtual Unk_2419350* vf2(u64, u64);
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
struct Unk_239a418;
struct Unk_2419350 {
    Unk_2419350(Unk_239a418*, Unk_239a418*);
    u64 _0[0x1];
    Unk_11224f0_Arg1* field_8;
    Unk_2419350* field_10;
    u64 field_18;
    u64 field_20;
    u8 _28[0x40];
    u8 field_68[0x1b0];
    bool field_218;
    u8 _219[0x7];
    u64 field_220;
    u64 field_228;
    u64 field_230;
    u64 field_238;
};
PKMN_OFFSET_ASSERT(Unk_2419350, field_8, 0x8);
PKMN_OFFSET_ASSERT(Unk_2419350, field_10, 0x10);
PKMN_OFFSET_ASSERT(Unk_2419350, field_18, 0x18);
PKMN_OFFSET_ASSERT(Unk_2419350, field_20, 0x20);
PKMN_OFFSET_ASSERT(Unk_2419350, field_68, 0x68);
PKMN_OFFSET_ASSERT(Unk_2419350, field_218, 0x218);
PKMN_OFFSET_ASSERT(Unk_2419350, field_220, 0x220);
PKMN_OFFSET_ASSERT(Unk_2419350, field_228, 0x228);
PKMN_OFFSET_ASSERT(Unk_2419350, field_230, 0x230);
PKMN_OFFSET_ASSERT(Unk_2419350, field_238, 0x238);
struct Unk_2419240 {
    Unk_2419240();
};
struct Unk_2424628_0 {
    virtual ~Unk_2424628_0();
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
    u8 _8[0x40];
};
struct Unk_2424628_48 {
    virtual void vf48_0();
    virtual void vf48_1();
    virtual void vf48_2();
    virtual void vf48_3();
};
struct Unk_2424628 : Unk_2424628_0, Unk_2424628_48 {
    ~Unk_2424628();
    Unk_2424628() {}
};
struct Unk_1123030_Arg1 {
    virtual void vf0();
    virtual void vf1();
    virtual Unk_239a418* vf2(u64, u64);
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
struct Unk_239a418 {
    Unk_239a418();
    u64 _0[0x1];
    Unk_1123030_Arg1* field_8;
    Unk_239a418* field_10;
    u64 field_18;
    u64 field_20;
    u8 _28[0x3c];
    u8 field_64[0xc];
    u64 field_70;
    u8 _78[0x8];
    u64 field_80;
    u8 _88[0x8];
    u64 field_90;
    u64 field_98;
    u64 field_a0;
    u64 field_a8;
    u64 field_b0;
    u64 field_b8;
    u64 field_c0;
    u64 field_c8;
    u64 field_d0;
    u64 field_d8;
    u64 field_e0;
    u64 field_e8;
    u64 field_f0;
    u64 field_f8;
    u64 field_100;
    u64 field_108;
    u64 field_110;
    u8 _118[0x8];
    u64 field_120;
    u64 field_128;
    u64 field_130;
    u64 field_138;
    u64 field_140;
    u64 field_148;
    u64 field_150;
    u64 field_158;
    u64 field_160;
    u64 field_168;
    u64 field_170;
    u64 field_178;
    u64 field_180;
    u64 field_188;
    u64 field_190;
    u64 field_198;
    u64 field_1a0;
    u8 _1a8[0x8];
    u64 field_1b0;
    u64 field_1b8;
    u64 field_1c0;
    u64 field_1c8;
    u64 field_1d0;
    u64 field_1d8;
    u64 field_1e0;
    u64 field_1e8;
    u64 field_1f0;
    u64 field_1f8;
    u64 field_200;
    u64 field_208;
    u64 field_210;
    u64 field_218;
    u64 field_220;
    u64 field_228;
    u64 field_230;
    u8 _238[0x8];
    u64 field_240;
    u64 field_248;
    u64 field_250;
    u64 field_258;
    u64 field_260;
    u64 field_268;
    u64 field_270;
    u64 field_278;
    u64 field_280;
    u64 field_288;
    u64 field_290;
    u64 field_298;
    u64 field_2a0;
    u64 field_2a8;
    u64 field_2b0;
    u64 field_2b8;
    u64 field_2c0;
    u8 _2c8[0x8];
    u64 field_2d0;
    u64 field_2d8;
    u64 field_2e0;
    u64 field_2e8;
    u64 field_2f0;
    u64 field_2f8;
    u64 field_300;
    u64 field_308;
    u64 field_310;
    u64 field_318;
    u64 field_320;
    u64 field_328;
    u64 field_330;
    u64 field_338;
    u64 field_340;
    u64 field_348;
    u64 field_350;
    u8 _358[0x8];
    u64 field_360;
    u64 field_368;
    u64 field_370;
    u64 field_378;
    u64 field_380;
    u64 field_388;
    u64 field_390;
    u64 field_398;
    u64 field_3a0;
    u64 field_3a8;
    u64 field_3b0;
    u64 field_3b8;
    u64 field_3c0;
    u64 field_3c8;
    u64 field_3d0;
    u64 field_3d8;
    u64 field_3e0;
    u8 _3e8[0x8];
    u64 field_3f0;
    u64 field_3f8;
    u64 field_400;
    u64 field_408;
    u64 field_410;
    u64 field_418;
    u64 field_420;
    u64 field_428;
    u64 field_430;
    u64 field_438;
    u64 field_440;
    u64 field_448;
    u64 field_450;
    u64 field_458;
    u64 field_460;
    u64 field_468;
    u64 field_470;
    u8 _478[0x8];
    u64 field_480;
    u64 field_488;
    u64 field_490;
    u64 field_498;
    u64 field_4a0;
    u64 field_4a8;
    u64 field_4b0;
    u64 field_4b8;
    u64 field_4c0;
    u64 field_4c8;
    u64 field_4d0;
    u64 field_4d8;
    u64 field_4e0;
    u64 field_4e8;
    u64 field_4f0;
    u64 field_4f8;
    u64 field_500;
    u8 _508[0x8];
    u64 field_510;
    u64 field_518;
    u64 field_520;
    u64 field_528;
    u64 field_530;
    u64 field_538;
    u64 field_540;
    u64 field_548;
    u64 field_550;
    u64 field_558;
    u64 field_560;
    u64 field_568;
    u64 field_570;
    u64 field_578;
    u64 field_580;
    u64 field_588;
    u64 field_590;
    u8 _598[0x8];
    u64 field_5a0;
    u64 field_5a8;
    u64 field_5b0;
    u64 field_5b8;
    u64 field_5c0;
    u64 field_5c8;
    u64 field_5d0;
    u64 field_5d8;
    u64 field_5e0;
    u64 field_5e8;
    u64 field_5f0;
    u64 field_5f8;
    u64 field_600;
    u64 field_608;
    u64 field_610;
    u64 field_618;
    u64 field_620;
    u8 _628[0x8];
    u64 field_630;
    u64 field_638;
    u64 field_640;
    u64 field_648;
    u64 field_650;
    u64 field_658;
    u64 field_660;
    u64 field_668;
    u64 field_670;
    u64 field_678;
    u64 field_680;
    u64 field_688;
    u64 field_690;
    u64 field_698;
    u64 field_6a0;
    u64 field_6a8;
    u64 field_6b0;
    u8 _6b8[0x8];
    u64 field_6c0;
    u64 field_6c8;
    u64 field_6d0;
    u64 field_6d8;
    u64 field_6e0;
    u64 field_6e8;
    u64 field_6f0;
    u64 field_6f8;
    u64 field_700;
    u64 field_708;
    u64 field_710;
    u64 field_718;
    u64 field_720;
    u64 field_728;
    u64 field_730;
    u64 field_738;
    u64 field_740;
    u8 _748[0x8];
    u64 field_750;
    u64 field_758;
    u64 field_760;
    u64 field_768;
    u64 field_770;
    u64 field_778;
    u64 field_780;
    u64 field_788;
    u64 field_790;
    u64 field_798;
    u64 field_7a0;
    u64 field_7a8;
    u64 field_7b0;
    u64 field_7b8;
    u64 field_7c0;
    u64 field_7c8;
    u64 field_7d0;
    u8 _7d8[0x8];
    u64 field_7e0;
    u64 field_7e8;
    u64 field_7f0;
    u64 field_7f8;
    u64 field_800;
    u64 field_808;
    u64 field_810;
    u64 field_818;
    u64 field_820;
    u64 field_828;
    u64 field_830;
    u64 field_838;
    u64 field_840;
    u64 field_848;
    u64 field_850;
    u64 field_858;
    u64 field_860;
    u8 _868[0x8];
    u64 field_870;
    u64 field_878;
    u64 field_880;
    u64 field_888;
    u64 field_890;
    u64 field_898;
    u64 field_8a0;
    u64 field_8a8;
    u64 field_8b0;
    u64 field_8b8;
    u64 field_8c0;
    u64 field_8c8;
    u64 field_8d0;
    u64 field_8d8;
    u64 field_8e0;
    u64 field_8e8;
    u64 field_8f0;
    u8 _8f8[0x8];
    u64 field_900;
    u64 field_908;
    u64 field_910;
    u64 field_918;
    u64 field_920;
    u64 field_928;
    u64 field_930;
    u64 field_938;
    u64 field_940;
    u64 field_948;
    u64 field_950;
    u64 field_958;
    u64 field_960;
    u64 field_968;
    u64 field_970;
    u64 field_978;
};
PKMN_OFFSET_ASSERT(Unk_239a418, field_8, 0x8);
PKMN_OFFSET_ASSERT(Unk_239a418, field_10, 0x10);
PKMN_OFFSET_ASSERT(Unk_239a418, field_18, 0x18);
PKMN_OFFSET_ASSERT(Unk_239a418, field_20, 0x20);
PKMN_OFFSET_ASSERT(Unk_239a418, field_64, 0x64);
PKMN_OFFSET_ASSERT(Unk_239a418, field_70, 0x70);
PKMN_OFFSET_ASSERT(Unk_239a418, field_80, 0x80);
PKMN_OFFSET_ASSERT(Unk_239a418, field_90, 0x90);
PKMN_OFFSET_ASSERT(Unk_239a418, field_98, 0x98);
PKMN_OFFSET_ASSERT(Unk_239a418, field_a0, 0xa0);
PKMN_OFFSET_ASSERT(Unk_239a418, field_a8, 0xa8);
PKMN_OFFSET_ASSERT(Unk_239a418, field_b0, 0xb0);
PKMN_OFFSET_ASSERT(Unk_239a418, field_b8, 0xb8);
PKMN_OFFSET_ASSERT(Unk_239a418, field_c0, 0xc0);
PKMN_OFFSET_ASSERT(Unk_239a418, field_c8, 0xc8);
PKMN_OFFSET_ASSERT(Unk_239a418, field_d0, 0xd0);
PKMN_OFFSET_ASSERT(Unk_239a418, field_d8, 0xd8);
PKMN_OFFSET_ASSERT(Unk_239a418, field_e0, 0xe0);
PKMN_OFFSET_ASSERT(Unk_239a418, field_e8, 0xe8);
PKMN_OFFSET_ASSERT(Unk_239a418, field_f0, 0xf0);
PKMN_OFFSET_ASSERT(Unk_239a418, field_f8, 0xf8);
PKMN_OFFSET_ASSERT(Unk_239a418, field_100, 0x100);
PKMN_OFFSET_ASSERT(Unk_239a418, field_108, 0x108);
PKMN_OFFSET_ASSERT(Unk_239a418, field_110, 0x110);
PKMN_OFFSET_ASSERT(Unk_239a418, field_120, 0x120);
PKMN_OFFSET_ASSERT(Unk_239a418, field_128, 0x128);
PKMN_OFFSET_ASSERT(Unk_239a418, field_130, 0x130);
PKMN_OFFSET_ASSERT(Unk_239a418, field_138, 0x138);
PKMN_OFFSET_ASSERT(Unk_239a418, field_140, 0x140);
PKMN_OFFSET_ASSERT(Unk_239a418, field_148, 0x148);
PKMN_OFFSET_ASSERT(Unk_239a418, field_150, 0x150);
PKMN_OFFSET_ASSERT(Unk_239a418, field_158, 0x158);
PKMN_OFFSET_ASSERT(Unk_239a418, field_160, 0x160);
PKMN_OFFSET_ASSERT(Unk_239a418, field_168, 0x168);
PKMN_OFFSET_ASSERT(Unk_239a418, field_170, 0x170);
PKMN_OFFSET_ASSERT(Unk_239a418, field_178, 0x178);
PKMN_OFFSET_ASSERT(Unk_239a418, field_180, 0x180);
PKMN_OFFSET_ASSERT(Unk_239a418, field_188, 0x188);
PKMN_OFFSET_ASSERT(Unk_239a418, field_190, 0x190);
PKMN_OFFSET_ASSERT(Unk_239a418, field_198, 0x198);
PKMN_OFFSET_ASSERT(Unk_239a418, field_1a0, 0x1a0);
PKMN_OFFSET_ASSERT(Unk_239a418, field_1b0, 0x1b0);
PKMN_OFFSET_ASSERT(Unk_239a418, field_1b8, 0x1b8);
PKMN_OFFSET_ASSERT(Unk_239a418, field_1c0, 0x1c0);
PKMN_OFFSET_ASSERT(Unk_239a418, field_1c8, 0x1c8);
PKMN_OFFSET_ASSERT(Unk_239a418, field_1d0, 0x1d0);
PKMN_OFFSET_ASSERT(Unk_239a418, field_1d8, 0x1d8);
PKMN_OFFSET_ASSERT(Unk_239a418, field_1e0, 0x1e0);
PKMN_OFFSET_ASSERT(Unk_239a418, field_1e8, 0x1e8);
PKMN_OFFSET_ASSERT(Unk_239a418, field_1f0, 0x1f0);
PKMN_OFFSET_ASSERT(Unk_239a418, field_1f8, 0x1f8);
PKMN_OFFSET_ASSERT(Unk_239a418, field_200, 0x200);
PKMN_OFFSET_ASSERT(Unk_239a418, field_208, 0x208);
PKMN_OFFSET_ASSERT(Unk_239a418, field_210, 0x210);
PKMN_OFFSET_ASSERT(Unk_239a418, field_218, 0x218);
PKMN_OFFSET_ASSERT(Unk_239a418, field_220, 0x220);
PKMN_OFFSET_ASSERT(Unk_239a418, field_228, 0x228);
PKMN_OFFSET_ASSERT(Unk_239a418, field_230, 0x230);
PKMN_OFFSET_ASSERT(Unk_239a418, field_240, 0x240);
PKMN_OFFSET_ASSERT(Unk_239a418, field_248, 0x248);
PKMN_OFFSET_ASSERT(Unk_239a418, field_250, 0x250);
PKMN_OFFSET_ASSERT(Unk_239a418, field_258, 0x258);
PKMN_OFFSET_ASSERT(Unk_239a418, field_260, 0x260);
PKMN_OFFSET_ASSERT(Unk_239a418, field_268, 0x268);
PKMN_OFFSET_ASSERT(Unk_239a418, field_270, 0x270);
PKMN_OFFSET_ASSERT(Unk_239a418, field_278, 0x278);
PKMN_OFFSET_ASSERT(Unk_239a418, field_280, 0x280);
PKMN_OFFSET_ASSERT(Unk_239a418, field_288, 0x288);
PKMN_OFFSET_ASSERT(Unk_239a418, field_290, 0x290);
PKMN_OFFSET_ASSERT(Unk_239a418, field_298, 0x298);
PKMN_OFFSET_ASSERT(Unk_239a418, field_2a0, 0x2a0);
PKMN_OFFSET_ASSERT(Unk_239a418, field_2a8, 0x2a8);
PKMN_OFFSET_ASSERT(Unk_239a418, field_2b0, 0x2b0);
PKMN_OFFSET_ASSERT(Unk_239a418, field_2b8, 0x2b8);
PKMN_OFFSET_ASSERT(Unk_239a418, field_2c0, 0x2c0);
PKMN_OFFSET_ASSERT(Unk_239a418, field_2d0, 0x2d0);
PKMN_OFFSET_ASSERT(Unk_239a418, field_2d8, 0x2d8);
PKMN_OFFSET_ASSERT(Unk_239a418, field_2e0, 0x2e0);
PKMN_OFFSET_ASSERT(Unk_239a418, field_2e8, 0x2e8);
PKMN_OFFSET_ASSERT(Unk_239a418, field_2f0, 0x2f0);
PKMN_OFFSET_ASSERT(Unk_239a418, field_2f8, 0x2f8);
PKMN_OFFSET_ASSERT(Unk_239a418, field_300, 0x300);
PKMN_OFFSET_ASSERT(Unk_239a418, field_308, 0x308);
PKMN_OFFSET_ASSERT(Unk_239a418, field_310, 0x310);
PKMN_OFFSET_ASSERT(Unk_239a418, field_318, 0x318);
PKMN_OFFSET_ASSERT(Unk_239a418, field_320, 0x320);
PKMN_OFFSET_ASSERT(Unk_239a418, field_328, 0x328);
PKMN_OFFSET_ASSERT(Unk_239a418, field_330, 0x330);
PKMN_OFFSET_ASSERT(Unk_239a418, field_338, 0x338);
PKMN_OFFSET_ASSERT(Unk_239a418, field_340, 0x340);
PKMN_OFFSET_ASSERT(Unk_239a418, field_348, 0x348);
PKMN_OFFSET_ASSERT(Unk_239a418, field_350, 0x350);
PKMN_OFFSET_ASSERT(Unk_239a418, field_360, 0x360);
PKMN_OFFSET_ASSERT(Unk_239a418, field_368, 0x368);
PKMN_OFFSET_ASSERT(Unk_239a418, field_370, 0x370);
PKMN_OFFSET_ASSERT(Unk_239a418, field_378, 0x378);
PKMN_OFFSET_ASSERT(Unk_239a418, field_380, 0x380);
PKMN_OFFSET_ASSERT(Unk_239a418, field_388, 0x388);
PKMN_OFFSET_ASSERT(Unk_239a418, field_390, 0x390);
PKMN_OFFSET_ASSERT(Unk_239a418, field_398, 0x398);
PKMN_OFFSET_ASSERT(Unk_239a418, field_3a0, 0x3a0);
PKMN_OFFSET_ASSERT(Unk_239a418, field_3a8, 0x3a8);
PKMN_OFFSET_ASSERT(Unk_239a418, field_3b0, 0x3b0);
PKMN_OFFSET_ASSERT(Unk_239a418, field_3b8, 0x3b8);
PKMN_OFFSET_ASSERT(Unk_239a418, field_3c0, 0x3c0);
PKMN_OFFSET_ASSERT(Unk_239a418, field_3c8, 0x3c8);
PKMN_OFFSET_ASSERT(Unk_239a418, field_3d0, 0x3d0);
PKMN_OFFSET_ASSERT(Unk_239a418, field_3d8, 0x3d8);
PKMN_OFFSET_ASSERT(Unk_239a418, field_3e0, 0x3e0);
PKMN_OFFSET_ASSERT(Unk_239a418, field_3f0, 0x3f0);
PKMN_OFFSET_ASSERT(Unk_239a418, field_3f8, 0x3f8);
PKMN_OFFSET_ASSERT(Unk_239a418, field_400, 0x400);
PKMN_OFFSET_ASSERT(Unk_239a418, field_408, 0x408);
PKMN_OFFSET_ASSERT(Unk_239a418, field_410, 0x410);
PKMN_OFFSET_ASSERT(Unk_239a418, field_418, 0x418);
PKMN_OFFSET_ASSERT(Unk_239a418, field_420, 0x420);
PKMN_OFFSET_ASSERT(Unk_239a418, field_428, 0x428);
PKMN_OFFSET_ASSERT(Unk_239a418, field_430, 0x430);
PKMN_OFFSET_ASSERT(Unk_239a418, field_438, 0x438);
PKMN_OFFSET_ASSERT(Unk_239a418, field_440, 0x440);
PKMN_OFFSET_ASSERT(Unk_239a418, field_448, 0x448);
PKMN_OFFSET_ASSERT(Unk_239a418, field_450, 0x450);
PKMN_OFFSET_ASSERT(Unk_239a418, field_458, 0x458);
PKMN_OFFSET_ASSERT(Unk_239a418, field_460, 0x460);
PKMN_OFFSET_ASSERT(Unk_239a418, field_468, 0x468);
PKMN_OFFSET_ASSERT(Unk_239a418, field_470, 0x470);
PKMN_OFFSET_ASSERT(Unk_239a418, field_480, 0x480);
PKMN_OFFSET_ASSERT(Unk_239a418, field_488, 0x488);
PKMN_OFFSET_ASSERT(Unk_239a418, field_490, 0x490);
PKMN_OFFSET_ASSERT(Unk_239a418, field_498, 0x498);
PKMN_OFFSET_ASSERT(Unk_239a418, field_4a0, 0x4a0);
PKMN_OFFSET_ASSERT(Unk_239a418, field_4a8, 0x4a8);
PKMN_OFFSET_ASSERT(Unk_239a418, field_4b0, 0x4b0);
PKMN_OFFSET_ASSERT(Unk_239a418, field_4b8, 0x4b8);
PKMN_OFFSET_ASSERT(Unk_239a418, field_4c0, 0x4c0);
PKMN_OFFSET_ASSERT(Unk_239a418, field_4c8, 0x4c8);
PKMN_OFFSET_ASSERT(Unk_239a418, field_4d0, 0x4d0);
PKMN_OFFSET_ASSERT(Unk_239a418, field_4d8, 0x4d8);
PKMN_OFFSET_ASSERT(Unk_239a418, field_4e0, 0x4e0);
PKMN_OFFSET_ASSERT(Unk_239a418, field_4e8, 0x4e8);
PKMN_OFFSET_ASSERT(Unk_239a418, field_4f0, 0x4f0);
PKMN_OFFSET_ASSERT(Unk_239a418, field_4f8, 0x4f8);
PKMN_OFFSET_ASSERT(Unk_239a418, field_500, 0x500);
PKMN_OFFSET_ASSERT(Unk_239a418, field_510, 0x510);
PKMN_OFFSET_ASSERT(Unk_239a418, field_518, 0x518);
PKMN_OFFSET_ASSERT(Unk_239a418, field_520, 0x520);
PKMN_OFFSET_ASSERT(Unk_239a418, field_528, 0x528);
PKMN_OFFSET_ASSERT(Unk_239a418, field_530, 0x530);
PKMN_OFFSET_ASSERT(Unk_239a418, field_538, 0x538);
PKMN_OFFSET_ASSERT(Unk_239a418, field_540, 0x540);
PKMN_OFFSET_ASSERT(Unk_239a418, field_548, 0x548);
PKMN_OFFSET_ASSERT(Unk_239a418, field_550, 0x550);
PKMN_OFFSET_ASSERT(Unk_239a418, field_558, 0x558);
PKMN_OFFSET_ASSERT(Unk_239a418, field_560, 0x560);
PKMN_OFFSET_ASSERT(Unk_239a418, field_568, 0x568);
PKMN_OFFSET_ASSERT(Unk_239a418, field_570, 0x570);
PKMN_OFFSET_ASSERT(Unk_239a418, field_578, 0x578);
PKMN_OFFSET_ASSERT(Unk_239a418, field_580, 0x580);
PKMN_OFFSET_ASSERT(Unk_239a418, field_588, 0x588);
PKMN_OFFSET_ASSERT(Unk_239a418, field_590, 0x590);
PKMN_OFFSET_ASSERT(Unk_239a418, field_5a0, 0x5a0);
PKMN_OFFSET_ASSERT(Unk_239a418, field_5a8, 0x5a8);
PKMN_OFFSET_ASSERT(Unk_239a418, field_5b0, 0x5b0);
PKMN_OFFSET_ASSERT(Unk_239a418, field_5b8, 0x5b8);
PKMN_OFFSET_ASSERT(Unk_239a418, field_5c0, 0x5c0);
PKMN_OFFSET_ASSERT(Unk_239a418, field_5c8, 0x5c8);
PKMN_OFFSET_ASSERT(Unk_239a418, field_5d0, 0x5d0);
PKMN_OFFSET_ASSERT(Unk_239a418, field_5d8, 0x5d8);
PKMN_OFFSET_ASSERT(Unk_239a418, field_5e0, 0x5e0);
PKMN_OFFSET_ASSERT(Unk_239a418, field_5e8, 0x5e8);
PKMN_OFFSET_ASSERT(Unk_239a418, field_5f0, 0x5f0);
PKMN_OFFSET_ASSERT(Unk_239a418, field_5f8, 0x5f8);
PKMN_OFFSET_ASSERT(Unk_239a418, field_600, 0x600);
PKMN_OFFSET_ASSERT(Unk_239a418, field_608, 0x608);
PKMN_OFFSET_ASSERT(Unk_239a418, field_610, 0x610);
PKMN_OFFSET_ASSERT(Unk_239a418, field_618, 0x618);
PKMN_OFFSET_ASSERT(Unk_239a418, field_620, 0x620);
PKMN_OFFSET_ASSERT(Unk_239a418, field_630, 0x630);
PKMN_OFFSET_ASSERT(Unk_239a418, field_638, 0x638);
PKMN_OFFSET_ASSERT(Unk_239a418, field_640, 0x640);
PKMN_OFFSET_ASSERT(Unk_239a418, field_648, 0x648);
PKMN_OFFSET_ASSERT(Unk_239a418, field_650, 0x650);
PKMN_OFFSET_ASSERT(Unk_239a418, field_658, 0x658);
PKMN_OFFSET_ASSERT(Unk_239a418, field_660, 0x660);
PKMN_OFFSET_ASSERT(Unk_239a418, field_668, 0x668);
PKMN_OFFSET_ASSERT(Unk_239a418, field_670, 0x670);
PKMN_OFFSET_ASSERT(Unk_239a418, field_678, 0x678);
PKMN_OFFSET_ASSERT(Unk_239a418, field_680, 0x680);
PKMN_OFFSET_ASSERT(Unk_239a418, field_688, 0x688);
PKMN_OFFSET_ASSERT(Unk_239a418, field_690, 0x690);
PKMN_OFFSET_ASSERT(Unk_239a418, field_698, 0x698);
PKMN_OFFSET_ASSERT(Unk_239a418, field_6a0, 0x6a0);
PKMN_OFFSET_ASSERT(Unk_239a418, field_6a8, 0x6a8);
PKMN_OFFSET_ASSERT(Unk_239a418, field_6b0, 0x6b0);
PKMN_OFFSET_ASSERT(Unk_239a418, field_6c0, 0x6c0);
PKMN_OFFSET_ASSERT(Unk_239a418, field_6c8, 0x6c8);
PKMN_OFFSET_ASSERT(Unk_239a418, field_6d0, 0x6d0);
PKMN_OFFSET_ASSERT(Unk_239a418, field_6d8, 0x6d8);
PKMN_OFFSET_ASSERT(Unk_239a418, field_6e0, 0x6e0);
PKMN_OFFSET_ASSERT(Unk_239a418, field_6e8, 0x6e8);
PKMN_OFFSET_ASSERT(Unk_239a418, field_6f0, 0x6f0);
PKMN_OFFSET_ASSERT(Unk_239a418, field_6f8, 0x6f8);
PKMN_OFFSET_ASSERT(Unk_239a418, field_700, 0x700);
PKMN_OFFSET_ASSERT(Unk_239a418, field_708, 0x708);
PKMN_OFFSET_ASSERT(Unk_239a418, field_710, 0x710);
PKMN_OFFSET_ASSERT(Unk_239a418, field_718, 0x718);
PKMN_OFFSET_ASSERT(Unk_239a418, field_720, 0x720);
PKMN_OFFSET_ASSERT(Unk_239a418, field_728, 0x728);
PKMN_OFFSET_ASSERT(Unk_239a418, field_730, 0x730);
PKMN_OFFSET_ASSERT(Unk_239a418, field_738, 0x738);
PKMN_OFFSET_ASSERT(Unk_239a418, field_740, 0x740);
PKMN_OFFSET_ASSERT(Unk_239a418, field_750, 0x750);
PKMN_OFFSET_ASSERT(Unk_239a418, field_758, 0x758);
PKMN_OFFSET_ASSERT(Unk_239a418, field_760, 0x760);
PKMN_OFFSET_ASSERT(Unk_239a418, field_768, 0x768);
PKMN_OFFSET_ASSERT(Unk_239a418, field_770, 0x770);
PKMN_OFFSET_ASSERT(Unk_239a418, field_778, 0x778);
PKMN_OFFSET_ASSERT(Unk_239a418, field_780, 0x780);
PKMN_OFFSET_ASSERT(Unk_239a418, field_788, 0x788);
PKMN_OFFSET_ASSERT(Unk_239a418, field_790, 0x790);
PKMN_OFFSET_ASSERT(Unk_239a418, field_798, 0x798);
PKMN_OFFSET_ASSERT(Unk_239a418, field_7a0, 0x7a0);
PKMN_OFFSET_ASSERT(Unk_239a418, field_7a8, 0x7a8);
PKMN_OFFSET_ASSERT(Unk_239a418, field_7b0, 0x7b0);
PKMN_OFFSET_ASSERT(Unk_239a418, field_7b8, 0x7b8);
PKMN_OFFSET_ASSERT(Unk_239a418, field_7c0, 0x7c0);
PKMN_OFFSET_ASSERT(Unk_239a418, field_7c8, 0x7c8);
PKMN_OFFSET_ASSERT(Unk_239a418, field_7d0, 0x7d0);
PKMN_OFFSET_ASSERT(Unk_239a418, field_7e0, 0x7e0);
PKMN_OFFSET_ASSERT(Unk_239a418, field_7e8, 0x7e8);
PKMN_OFFSET_ASSERT(Unk_239a418, field_7f0, 0x7f0);
PKMN_OFFSET_ASSERT(Unk_239a418, field_7f8, 0x7f8);
PKMN_OFFSET_ASSERT(Unk_239a418, field_800, 0x800);
PKMN_OFFSET_ASSERT(Unk_239a418, field_808, 0x808);
PKMN_OFFSET_ASSERT(Unk_239a418, field_810, 0x810);
PKMN_OFFSET_ASSERT(Unk_239a418, field_818, 0x818);
PKMN_OFFSET_ASSERT(Unk_239a418, field_820, 0x820);
PKMN_OFFSET_ASSERT(Unk_239a418, field_828, 0x828);
PKMN_OFFSET_ASSERT(Unk_239a418, field_830, 0x830);
PKMN_OFFSET_ASSERT(Unk_239a418, field_838, 0x838);
PKMN_OFFSET_ASSERT(Unk_239a418, field_840, 0x840);
PKMN_OFFSET_ASSERT(Unk_239a418, field_848, 0x848);
PKMN_OFFSET_ASSERT(Unk_239a418, field_850, 0x850);
PKMN_OFFSET_ASSERT(Unk_239a418, field_858, 0x858);
PKMN_OFFSET_ASSERT(Unk_239a418, field_860, 0x860);
PKMN_OFFSET_ASSERT(Unk_239a418, field_870, 0x870);
PKMN_OFFSET_ASSERT(Unk_239a418, field_878, 0x878);
PKMN_OFFSET_ASSERT(Unk_239a418, field_880, 0x880);
PKMN_OFFSET_ASSERT(Unk_239a418, field_888, 0x888);
PKMN_OFFSET_ASSERT(Unk_239a418, field_890, 0x890);
PKMN_OFFSET_ASSERT(Unk_239a418, field_898, 0x898);
PKMN_OFFSET_ASSERT(Unk_239a418, field_8a0, 0x8a0);
PKMN_OFFSET_ASSERT(Unk_239a418, field_8a8, 0x8a8);
PKMN_OFFSET_ASSERT(Unk_239a418, field_8b0, 0x8b0);
PKMN_OFFSET_ASSERT(Unk_239a418, field_8b8, 0x8b8);
PKMN_OFFSET_ASSERT(Unk_239a418, field_8c0, 0x8c0);
PKMN_OFFSET_ASSERT(Unk_239a418, field_8c8, 0x8c8);
PKMN_OFFSET_ASSERT(Unk_239a418, field_8d0, 0x8d0);
PKMN_OFFSET_ASSERT(Unk_239a418, field_8d8, 0x8d8);
PKMN_OFFSET_ASSERT(Unk_239a418, field_8e0, 0x8e0);
PKMN_OFFSET_ASSERT(Unk_239a418, field_8e8, 0x8e8);
PKMN_OFFSET_ASSERT(Unk_239a418, field_8f0, 0x8f0);
PKMN_OFFSET_ASSERT(Unk_239a418, field_900, 0x900);
PKMN_OFFSET_ASSERT(Unk_239a418, field_908, 0x908);
PKMN_OFFSET_ASSERT(Unk_239a418, field_910, 0x910);
PKMN_OFFSET_ASSERT(Unk_239a418, field_918, 0x918);
PKMN_OFFSET_ASSERT(Unk_239a418, field_920, 0x920);
PKMN_OFFSET_ASSERT(Unk_239a418, field_928, 0x928);
PKMN_OFFSET_ASSERT(Unk_239a418, field_930, 0x930);
PKMN_OFFSET_ASSERT(Unk_239a418, field_938, 0x938);
PKMN_OFFSET_ASSERT(Unk_239a418, field_940, 0x940);
PKMN_OFFSET_ASSERT(Unk_239a418, field_948, 0x948);
PKMN_OFFSET_ASSERT(Unk_239a418, field_950, 0x950);
PKMN_OFFSET_ASSERT(Unk_239a418, field_958, 0x958);
PKMN_OFFSET_ASSERT(Unk_239a418, field_960, 0x960);
PKMN_OFFSET_ASSERT(Unk_239a418, field_968, 0x968);
PKMN_OFFSET_ASSERT(Unk_239a418, field_970, 0x970);
PKMN_OFFSET_ASSERT(Unk_239a418, field_978, 0x978);
struct Unk_24193f0_0 {
    virtual void vf0();
    virtual void vf1();
    virtual void vf2();
    virtual void vf3();
    virtual void vf4();
    virtual void vf5();
    virtual void vf6();
    u8 _8[0x40];
};
struct Unk_24193f0_48 {
    virtual void vf48_0();
    virtual void vf48_1();
    virtual void vf48_2();
    virtual void vf48_3();
    virtual void vf48_4();
    virtual void vf48_5();
};
struct Unk_24193f0_50 {
    virtual void vf50_0();
    virtual void vf50_1();
    virtual void vf50_2();
};
struct Unk_24193f0 : Unk_24193f0_0, Unk_24193f0_48, Unk_24193f0_50 {
    void vf0();
    Unk_24193f0() {}
};
struct Unk_2423d30;
struct Unk_11258d0_Arg1 {
    virtual void vf0();
    virtual void vf1();
    virtual Unk_2423d30* vf2(u64, u64);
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
struct Unk_2423d30 {
    Unk_2423d30(void*, void*);
    u64 _0[0x1];
    Unk_11258d0_Arg1* field_8;
    Unk_2423d30* field_10;
    u64 field_18;
    u64 field_20;
};
PKMN_OFFSET_ASSERT(Unk_2423d30, field_8, 0x8);
PKMN_OFFSET_ASSERT(Unk_2423d30, field_10, 0x10);
PKMN_OFFSET_ASSERT(Unk_2423d30, field_18, 0x18);
PKMN_OFFSET_ASSERT(Unk_2423d30, field_20, 0x20);
struct Unk_11258d0_Arg3_0_48 {
    virtual void vf0();
    virtual void vf1();
    virtual void vf2();
    virtual void vf3();
};
struct Unk_11258d0_Arg2_0_48 {
    virtual void vf0();
    virtual void vf1();
    virtual void vf2();
    virtual void vf3();
};
struct Unk_11258d0_Arg3_0 {
    u64 _0[0x9];
    u64 field_48;
};
PKMN_OFFSET_ASSERT(Unk_11258d0_Arg3_0, field_48, 0x48);
struct Unk_11258d0_Arg2_0 {
    u64 _0[0x9];
    u64 field_48;
};
PKMN_OFFSET_ASSERT(Unk_11258d0_Arg2_0, field_48, 0x48);
struct Unk_2424798_0 {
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
    u8 _8[0x40];
};
struct Unk_2424798_48 {
    virtual void vf48_0();
    virtual void vf48_1();
    virtual void vf48_2();
    virtual void vf48_3();
    virtual void vf48_4();
    virtual void vf48_5();
};
struct Unk_2424798_50 {
    virtual void vf50_0();
    virtual void vf50_1();
    virtual void vf50_2();
    u8 _58[0x20];
};
struct Unk_2424798_78 {
    virtual void vf78_0();
    virtual void vf78_1();
    virtual void vf78_2();
    virtual void vf78_3();
    virtual void vf78_4();
    virtual void vf78_5();
    virtual void vf78_6();
};
struct Unk_2424798_80 {
    virtual void vf80_0();
};
struct Unk_2424798_88 {
    virtual void vf88_0();
};
struct Unk_2424798 : Unk_2424798_0,
                     Unk_2424798_48,
                     Unk_2424798_50,
                     Unk_2424798_78,
                     Unk_2424798_80,
                     Unk_2424798_88 {
    void vf0();
    Unk_2424798() {}
};
struct Unk_2420058;
struct Unk_1125de0_Arg1 {
    virtual void vf0();
    virtual void vf1();
    virtual Unk_2420058* vf2(u64, u64);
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
struct Unk_2420058 {
    Unk_2420058(void*, void*, u32);
    u64 _0[0x1];
    Unk_1125de0_Arg1* field_8;
    Unk_2420058* field_10;
    u64 field_18;
    u64 field_20;
};
PKMN_OFFSET_ASSERT(Unk_2420058, field_8, 0x8);
PKMN_OFFSET_ASSERT(Unk_2420058, field_10, 0x10);
PKMN_OFFSET_ASSERT(Unk_2420058, field_18, 0x18);
PKMN_OFFSET_ASSERT(Unk_2420058, field_20, 0x20);
struct Unk_1125de0_Arg3_0_48 {
    virtual void vf0();
    virtual void vf1();
    virtual void vf2();
    virtual void vf3();
};
struct Unk_1125de0_Arg2_0_48 {
    virtual void vf0();
    virtual void vf1();
    virtual void vf2();
    virtual void vf3();
};
struct Unk_1125de0_Arg3_0 {
    u64 _0[0x9];
    u64 field_48;
};
PKMN_OFFSET_ASSERT(Unk_1125de0_Arg3_0, field_48, 0x48);
struct Unk_1125de0_Arg2_0 {
    u64 _0[0x9];
    u64 field_48;
};
PKMN_OFFSET_ASSERT(Unk_1125de0_Arg2_0, field_48, 0x48);
struct Unk_241fd60;
struct Unk_1126090_Arg1 {
    virtual void vf0();
    virtual void vf1();
    virtual Unk_241fd60* vf2(u64, u64);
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
struct Unk_241fd60 {
    Unk_241fd60(void*, void*, u32);
    u64 _0[0x1];
    Unk_1126090_Arg1* field_8;
    Unk_241fd60* field_10;
    u64 field_18;
    u64 field_20;
};
PKMN_OFFSET_ASSERT(Unk_241fd60, field_8, 0x8);
PKMN_OFFSET_ASSERT(Unk_241fd60, field_10, 0x10);
PKMN_OFFSET_ASSERT(Unk_241fd60, field_18, 0x18);
PKMN_OFFSET_ASSERT(Unk_241fd60, field_20, 0x20);
struct Unk_1126090_Arg3_0_48 {
    virtual void vf0();
    virtual void vf1();
    virtual void vf2();
    virtual void vf3();
};
struct Unk_1126090_Arg2_0_48 {
    virtual void vf0();
    virtual void vf1();
    virtual void vf2();
    virtual void vf3();
};
struct Unk_1126090_Arg3_0 {
    u64 _0[0x9];
    u64 field_48;
};
PKMN_OFFSET_ASSERT(Unk_1126090_Arg3_0, field_48, 0x48);
struct Unk_1126090_Arg2_0 {
    u64 _0[0x9];
    u64 field_48;
};
PKMN_OFFSET_ASSERT(Unk_1126090_Arg2_0, field_48, 0x48);
struct Unk_241caa8;
struct Unk_1126410_Arg1 {
    virtual void vf0();
    virtual void vf1();
    virtual Unk_241caa8* vf2(u64, u64);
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
struct Unk_241caa8 {
    Unk_241caa8(void*, void*, bool);
    u64 _0[0x1];
    Unk_1126410_Arg1* field_8;
    Unk_241caa8* field_10;
    u64 field_18;
    u64 field_20;
};
PKMN_OFFSET_ASSERT(Unk_241caa8, field_8, 0x8);
PKMN_OFFSET_ASSERT(Unk_241caa8, field_10, 0x10);
PKMN_OFFSET_ASSERT(Unk_241caa8, field_18, 0x18);
PKMN_OFFSET_ASSERT(Unk_241caa8, field_20, 0x20);
struct Unk_1126410_Arg3_0_48 {
    virtual void vf0();
    virtual void vf1();
    virtual void vf2();
    virtual void vf3();
};
struct Unk_1126410_Arg2_0_48 {
    virtual void vf0();
    virtual void vf1();
    virtual void vf2();
    virtual void vf3();
};
struct Unk_1126410_Arg3_0 {
    u64 _0[0x9];
    u64 field_48;
};
PKMN_OFFSET_ASSERT(Unk_1126410_Arg3_0, field_48, 0x48);
struct Unk_1126410_Arg2_0 {
    u64 _0[0x9];
    u64 field_48;
};
PKMN_OFFSET_ASSERT(Unk_1126410_Arg2_0, field_48, 0x48);
namespace nn {
namespace os {
u64 GetCurrentThread();
}
}  // namespace nn
void Unk_5cf8f0(nn::os::LightEventType*);
void Unk_5d2010(void*, u64, u64);
void Unk_5cf8e0(nn::os::LightEventType*);
namespace nn {
namespace os {
Unk_17e9010_Result* GetTlsValue(nn::os::TlsSlot);
}
}  // namespace nn
extern u32 Unk_2771620;
extern "C" void* memset(void*, int, unsigned long);
void Unk_5cf8c0(nn::os::LightEventType*, nn::os::EventClearMode, bool);

// 0x710111a030
void Unk_111a030(void* a0, void* a1) {
    Unk_111a030_Self* self = static_cast<Unk_111a030_Self*>(a0);
    Unk_111a030_Arg1* p1_ = static_cast<Unk_111a030_Arg1*>(a1);
    Unk_111a030_Arg1_0* p0 = p1_->field_0;
    u64 r0 = nn::os::GetCurrentThread();
    u64 c0 = 0;
    bool b0 = __atomic_compare_exchange_n(&p0->field_158, &c0, r0, false, __ATOMIC_ACQUIRE,
                                          __ATOMIC_ACQUIRE);
    void* p1;
    if (b0) {
        p1 = p0->field_14c;
    } else {
        bool b1;
        do {
            Unk_5cf8f0(reinterpret_cast<nn::os::LightEventType*>(p0->field_14c));
            u64 c1 = 0;
            b1 = __atomic_compare_exchange_n(&*&p0->field_158, &c1, r0, false, __ATOMIC_ACQUIRE,
                                             __ATOMIC_ACQUIRE);
        } while (!b1);
        p1 = p0->field_14c;
    }
    Unk_111a030_Self_128* p2 = self->field_128;
    Unk_111a030_Self_128* p3 = p2->field_120;
    Unk_111a030_Self_128* p4 = p2->field_128;
    Unk_5d2010(p0, reinterpret_cast<u64>(p3 == nullptr ? p2 : p3),
               reinterpret_cast<u64>(p4 == nullptr ? p2 : p4));
    __atomic_exchange_n(&*&p0->field_158, 0, __ATOMIC_RELEASE);
    Unk_5cf8e0(static_cast<nn::os::LightEventType*>(p1));
    Unk_111a030_Arg1_8* p5 = p1_->field_8;
    u64 r1 = nn::os::GetCurrentThread();
    u64 c2 = 0;
    bool b2 = __atomic_compare_exchange_n(&p5->field_158, &c2, r1, false, __ATOMIC_ACQUIRE,
                                          __ATOMIC_ACQUIRE);
    void* p6;
    if (b2) {
        p6 = p5->field_14c;
    } else {
        bool b3;
        do {
            Unk_5cf8f0(reinterpret_cast<nn::os::LightEventType*>(p5->field_14c));
            u64 c3 = 0;
            b3 = __atomic_compare_exchange_n(&*&p5->field_158, &c3, r1, false, __ATOMIC_ACQUIRE,
                                             __ATOMIC_ACQUIRE);
        } while (!b3);
        p6 = p5->field_14c;
    }
    Unk_111a030_Self_130* p7 = self->field_130;
    Unk_111a030_Self_130* p8 = p7->field_120;
    Unk_111a030_Self_130* p9 = p7->field_128;
    Unk_5d2010(p5, reinterpret_cast<u64>(p8 == nullptr ? p7 : p8),
               reinterpret_cast<u64>(p9 == nullptr ? p7 : p9));
    __atomic_exchange_n(&*&p5->field_158, 0, __ATOMIC_RELEASE);
    Unk_5cf8e0(static_cast<nn::os::LightEventType*>(p6));
}

// 0x71011224f0
Unk_2419350* Unk_11224f0(void*, void* a1, void* a2, void* a3) {
    Unk_11224f0_Arg1* p1_ = static_cast<Unk_11224f0_Arg1*>(a1);
    void** p2_ = static_cast<void**>(a2);
    void** p3_ = static_cast<void**>(a3);
    Unk_17e9010_Result* r0 = nn::os::GetTlsValue(nn::os::TlsSlot{Unk_2771620});
    u64 v0 = r0->field_80;
    if (v0 >= 0x10) {
        abort();
    }
    reinterpret_cast<u64*>(r0)[v0] = reinterpret_cast<u64>(p1_);
    ++r0->field_80;
    Unk_2419350* r1 = p1_->vf2(0x240, 8);
    if (r1 == nullptr) {
        p1_->vf23();
    }
    new (r1) Unk_2419350(static_cast<Unk_239a418*>(*p2_), static_cast<Unk_239a418*>(*p3_));
    new (r1) Unk_2424628;
    new (reinterpret_cast<Unk_2419240*>(r1->field_68)) Unk_2419240();
    r1->field_218 = false;
    r1->field_238 = 0;
    r1->field_230 = 0;
    r1->field_228 = 0;
    r1->field_220 = 0;
    r1->field_8 = p1_;
    r1->field_10 = r1;
    r1->field_18 = 0x240;
    r1->field_20 = 8;
    --r0->field_80;
    return r1;
}

// 0x7101123030
Unk_239a418* Unk_1123030(void*, void* a1) {
    Unk_1123030_Arg1* p1_ = static_cast<Unk_1123030_Arg1*>(a1);
    Unk_17e9010_Result* r0 = nn::os::GetTlsValue(nn::os::TlsSlot{Unk_2771620});
    u64 v0 = r0->field_80;
    if (v0 >= 0x10) {
        abort();
    }
    reinterpret_cast<u64*>(r0)[v0] = reinterpret_cast<u64>(p1_);
    ++r0->field_80;
    Unk_239a418* r1 = p1_->vf2(0x980, 0x10);
    if (r1 != nullptr) {
        memset(r1, 0, 0x980);
        new (r1) Unk_239a418();
        new (r1) Unk_24193f0;
        Unk_5cf8c0(reinterpret_cast<nn::os::LightEventType*>(r1->field_64),
                   static_cast<nn::os::EventClearMode>(1), false);
        r1->field_70 = 0;
        r1->field_80 = 0;
        r1->field_108 = 0;
        r1->field_110 = 0;
        r1->field_90 = 0;
        r1->field_120 = 0;
        r1->field_230 = 0;
        r1->field_228 = 0;
        r1->field_220 = 0;
        r1->field_218 = 0;
        r1->field_210 = 0;
        r1->field_208 = 0;
        r1->field_1b0 = 0;
        r1->field_2c0 = 0;
        r1->field_2b8 = 0;
        r1->field_2b0 = 0;
        r1->field_2a8 = 0;
        r1->field_2a0 = 0;
        r1->field_298 = 0;
        r1->field_290 = 0;
        r1->field_288 = 0;
        r1->field_280 = 0;
        r1->field_278 = 0;
        r1->field_270 = 0;
        r1->field_268 = 0;
        r1->field_260 = 0;
        r1->field_258 = 0;
        r1->field_250 = 0;
        r1->field_248 = 0;
        r1->field_240 = 0;
        r1->field_350 = 0;
        r1->field_348 = 0;
        r1->field_340 = 0;
        r1->field_338 = 0;
        r1->field_330 = 0;
        r1->field_328 = 0;
        r1->field_320 = 0;
        r1->field_318 = 0;
        r1->field_310 = 0;
        r1->field_308 = 0;
        r1->field_300 = 0;
        r1->field_2f8 = 0;
        r1->field_2f0 = 0;
        r1->field_2e8 = 0;
        r1->field_2e0 = 0;
        r1->field_2d8 = 0;
        r1->field_2d0 = 0;
        r1->field_3e0 = 0;
        r1->field_3d8 = 0;
        r1->field_3d0 = 0;
        r1->field_3c8 = 0;
        r1->field_3c0 = 0;
        r1->field_3b8 = 0;
        r1->field_3b0 = 0;
        r1->field_3a8 = 0;
        r1->field_3a0 = 0;
        r1->field_398 = 0;
        r1->field_390 = 0;
        r1->field_388 = 0;
        r1->field_380 = 0;
        r1->field_378 = 0;
        r1->field_370 = 0;
        r1->field_368 = 0;
        r1->field_360 = 0;
        r1->field_470 = 0;
        r1->field_468 = 0;
        r1->field_460 = 0;
        r1->field_458 = 0;
        r1->field_450 = 0;
        r1->field_448 = 0;
        r1->field_440 = 0;
        r1->field_438 = 0;
        r1->field_430 = 0;
        r1->field_428 = 0;
        r1->field_420 = 0;
        r1->field_418 = 0;
        r1->field_410 = 0;
        r1->field_408 = 0;
        r1->field_400 = 0;
        r1->field_3f8 = 0;
        r1->field_3f0 = 0;
        r1->field_500 = 0;
        r1->field_4f8 = 0;
        r1->field_4f0 = 0;
        r1->field_4e8 = 0;
        r1->field_4e0 = 0;
        r1->field_4d8 = 0;
        r1->field_4d0 = 0;
        r1->field_4c8 = 0;
        r1->field_4c0 = 0;
        r1->field_4b8 = 0;
        r1->field_4b0 = 0;
        r1->field_4a8 = 0;
        r1->field_4a0 = 0;
        r1->field_498 = 0;
        r1->field_490 = 0;
        r1->field_488 = 0;
        r1->field_480 = 0;
        r1->field_590 = 0;
        r1->field_588 = 0;
        r1->field_580 = 0;
        r1->field_578 = 0;
        r1->field_570 = 0;
        r1->field_568 = 0;
        r1->field_560 = 0;
        r1->field_558 = 0;
        r1->field_550 = 0;
        r1->field_548 = 0;
        r1->field_540 = 0;
        r1->field_538 = 0;
        r1->field_530 = 0;
        r1->field_528 = 0;
        r1->field_520 = 0;
        r1->field_518 = 0;
        r1->field_510 = 0;
        r1->field_620 = 0;
        r1->field_618 = 0;
        r1->field_610 = 0;
        r1->field_608 = 0;
        r1->field_600 = 0;
        r1->field_5f8 = 0;
        r1->field_5f0 = 0;
        r1->field_5e8 = 0;
        r1->field_5e0 = 0;
        r1->field_5d8 = 0;
        r1->field_5d0 = 0;
        r1->field_5c8 = 0;
        r1->field_5c0 = 0;
        r1->field_5b8 = 0;
        r1->field_5b0 = 0;
        r1->field_5a8 = 0;
        r1->field_5a0 = 0;
        r1->field_6b0 = 0;
        r1->field_6a8 = 0;
        r1->field_6a0 = 0;
        r1->field_698 = 0;
        r1->field_690 = 0;
        r1->field_688 = 0;
        r1->field_680 = 0;
        r1->field_678 = 0;
        r1->field_670 = 0;
        r1->field_668 = 0;
        r1->field_660 = 0;
        r1->field_658 = 0;
        r1->field_650 = 0;
        r1->field_648 = 0;
        r1->field_640 = 0;
        r1->field_638 = 0;
        r1->field_630 = 0;
        r1->field_740 = 0;
        r1->field_738 = 0;
        r1->field_730 = 0;
        r1->field_728 = 0;
        r1->field_720 = 0;
        r1->field_718 = 0;
        r1->field_710 = 0;
        r1->field_708 = 0;
        r1->field_700 = 0;
        r1->field_6f8 = 0;
        r1->field_6f0 = 0;
        r1->field_6e8 = 0;
        r1->field_6e0 = 0;
        r1->field_6d8 = 0;
        r1->field_6d0 = 0;
        r1->field_6c8 = 0;
        r1->field_6c0 = 0;
        r1->field_7d0 = 0;
        r1->field_7c8 = 0;
        r1->field_7c0 = 0;
        r1->field_7b8 = 0;
        r1->field_7b0 = 0;
        r1->field_7a8 = 0;
        r1->field_7a0 = 0;
        r1->field_798 = 0;
        r1->field_790 = 0;
        r1->field_788 = 0;
        r1->field_780 = 0;
        r1->field_778 = 0;
        r1->field_770 = 0;
        r1->field_768 = 0;
        r1->field_760 = 0;
        r1->field_758 = 0;
        r1->field_750 = 0;
        r1->field_860 = 0;
        r1->field_858 = 0;
        r1->field_850 = 0;
        r1->field_848 = 0;
        r1->field_840 = 0;
        r1->field_838 = 0;
        r1->field_830 = 0;
        r1->field_828 = 0;
        r1->field_820 = 0;
        r1->field_818 = 0;
        r1->field_810 = 0;
        r1->field_808 = 0;
        r1->field_800 = 0;
        r1->field_7f8 = 0;
        r1->field_7f0 = 0;
        r1->field_7e8 = 0;
        r1->field_7e0 = 0;
        r1->field_8f0 = 0;
        r1->field_8e8 = 0;
        r1->field_8e0 = 0;
        r1->field_8d8 = 0;
        r1->field_8d0 = 0;
        r1->field_8c8 = 0;
        r1->field_8c0 = 0;
        r1->field_8b8 = 0;
        r1->field_8b0 = 0;
        r1->field_8a8 = 0;
        r1->field_8a0 = 0;
        r1->field_898 = 0;
        r1->field_890 = 0;
        r1->field_888 = 0;
        r1->field_880 = 0;
        r1->field_878 = 0;
        r1->field_870 = 0;
        r1->field_978 = 0;
        r1->field_970 = 0;
        r1->field_968 = 0;
        r1->field_960 = 0;
        r1->field_958 = 0;
        r1->field_950 = 0;
        r1->field_948 = 0;
        r1->field_940 = 0;
        r1->field_938 = 0;
        r1->field_930 = 0;
        r1->field_928 = 0;
        r1->field_920 = 0;
        r1->field_918 = 0;
        r1->field_910 = 0;
        r1->field_908 = 0;
        r1->field_900 = 0;
        r1->field_f8 = 0;
        r1->field_100 = 0;
        r1->field_e8 = 0;
        r1->field_f0 = 0;
        r1->field_d8 = 0;
        r1->field_e0 = 0;
        r1->field_c8 = 0;
        r1->field_d0 = 0;
        r1->field_b8 = 0;
        r1->field_c0 = 0;
        r1->field_a8 = 0;
        r1->field_b0 = 0;
        r1->field_98 = 0;
        r1->field_a0 = 0;
        r1->field_198 = 0;
        r1->field_1a0 = 0;
        r1->field_188 = 0;
        r1->field_190 = 0;
        r1->field_178 = 0;
        r1->field_180 = 0;
        r1->field_168 = 0;
        r1->field_170 = 0;
        r1->field_158 = 0;
        r1->field_160 = 0;
        r1->field_148 = 0;
        r1->field_150 = 0;
        r1->field_138 = 0;
        r1->field_140 = 0;
        r1->field_128 = 0;
        r1->field_130 = 0;
        r1->field_1f8 = 0;
        r1->field_200 = 0;
        r1->field_1e8 = 0;
        r1->field_1f0 = 0;
        r1->field_1d8 = 0;
        r1->field_1e0 = 0;
        r1->field_1c8 = 0;
        r1->field_1d0 = 0;
        r1->field_1b8 = 0;
        r1->field_1c0 = 0;
        r1->field_8 = p1_;
        r1->field_10 = r1;
        r1->field_18 = 0x980;
        r1->field_20 = 0x10;
        --r0->field_80;
        return r1;
    }
    p1_->vf23();
    memset(nullptr, 0, 0x980);
    new (nullptr) Unk_239a418();
    __builtin_trap();
}

// 0x71011258d0
Unk_2423d30* Unk_11258d0(void*, void* a1, void* a2, void* a3) {
    Unk_11258d0_Arg1* p1_ = static_cast<Unk_11258d0_Arg1*>(a1);
    Unk_11258d0_Arg2_0** p2_ = static_cast<Unk_11258d0_Arg2_0**>(a2);
    Unk_11258d0_Arg3_0** p3_ = static_cast<Unk_11258d0_Arg3_0**>(a3);
    Unk_17e9010_Result* r0 = nn::os::GetTlsValue(nn::os::TlsSlot{Unk_2771620});
    u64 v0 = r0->field_80;
    if (v0 >= 0x10) {
        abort();
    }
    reinterpret_cast<u64*>(r0)[v0] = reinterpret_cast<u64>(p1_);
    ++r0->field_80;
    Unk_2423d30* r1 = p1_->vf2(0xa8, 8);
    if (r1 == nullptr) {
        p1_->vf23();
    }
    Unk_11258d0_Arg2_0* p0 = *p2_;
    *p2_ = nullptr;
    Unk_11258d0_Arg2_0* l0;
    l0 = p0;
    Unk_11258d0_Arg3_0* p1 = *p3_;
    *p3_ = nullptr;
    Unk_11258d0_Arg3_0* l1;
    l1 = p1;
    new (r1) Unk_2423d30(&l0, &l1);
    new (r1) Unk_2424798;
    Unk_11258d0_Arg3_0* p2 = l1;
    if (p2 != nullptr) {
        reinterpret_cast<Unk_11258d0_Arg3_0_48*>(&p2->field_48)->vf3();
        l1 = nullptr;
    }
    Unk_11258d0_Arg2_0* p3 = l0;
    if (p3 != nullptr) {
        reinterpret_cast<Unk_11258d0_Arg2_0_48*>(&p3->field_48)->vf3();
        l0 = nullptr;
    }
    r1->field_8 = p1_;
    r1->field_10 = r1;
    r1->field_18 = 0xa8;
    r1->field_20 = 8;
    --r0->field_80;
    return r1;
}

// 0x7101125de0
Unk_2420058* Unk_1125de0(void*, void* a1, void* a2, void* a3) {
    Unk_1125de0_Arg1* p1_ = static_cast<Unk_1125de0_Arg1*>(a1);
    Unk_1125de0_Arg2_0** p2_ = static_cast<Unk_1125de0_Arg2_0**>(a2);
    Unk_1125de0_Arg3_0** p3_ = static_cast<Unk_1125de0_Arg3_0**>(a3);
    Unk_17e9010_Result* r0 = nn::os::GetTlsValue(nn::os::TlsSlot{Unk_2771620});
    u64 v0 = r0->field_80;
    if (v0 >= 0x10) {
        abort();
    }
    reinterpret_cast<u64*>(r0)[v0] = reinterpret_cast<u64>(p1_);
    ++r0->field_80;
    Unk_2420058* r1 = p1_->vf2(0x2b0, 8);
    if (r1 == nullptr) {
        p1_->vf23();
    }
    Unk_1125de0_Arg2_0* p0 = *p2_;
    *p2_ = nullptr;
    Unk_1125de0_Arg2_0* l0;
    l0 = p0;
    Unk_1125de0_Arg3_0* p1 = *p3_;
    *p3_ = nullptr;
    Unk_1125de0_Arg3_0* l1;
    l1 = p1;
    new (r1) Unk_2420058(&l0, &l1, static_cast<u32>(-1));
    Unk_1125de0_Arg3_0* p2 = l1;
    if (p2 != nullptr) {
        reinterpret_cast<Unk_1125de0_Arg3_0_48*>(&p2->field_48)->vf3();
        l1 = nullptr;
    }
    Unk_1125de0_Arg2_0* p3 = l0;
    if (p3 != nullptr) {
        reinterpret_cast<Unk_1125de0_Arg2_0_48*>(&p3->field_48)->vf3();
        l0 = nullptr;
    }
    r1->field_8 = p1_;
    r1->field_10 = r1;
    r1->field_18 = 0x2b0;
    r1->field_20 = 8;
    --r0->field_80;
    return r1;
}

// 0x7101126090
Unk_241fd60* Unk_1126090(void*, void* a1, void* a2, void* a3, void* a4) {
    Unk_1126090_Arg1* p1_ = static_cast<Unk_1126090_Arg1*>(a1);
    Unk_1126090_Arg2_0** p2_ = static_cast<Unk_1126090_Arg2_0**>(a2);
    Unk_1126090_Arg3_0** p3_ = static_cast<Unk_1126090_Arg3_0**>(a3);
    u32* p4_ = static_cast<u32*>(a4);
    Unk_17e9010_Result* r0 = nn::os::GetTlsValue(nn::os::TlsSlot{Unk_2771620});
    u64 v0 = r0->field_80;
    if (v0 >= 0x10) {
        abort();
    }
    reinterpret_cast<u64*>(r0)[v0] = reinterpret_cast<u64>(p1_);
    ++r0->field_80;
    Unk_241fd60* r1 = p1_->vf2(0x80, 8);
    if (r1 == nullptr) {
        p1_->vf23();
    }
    Unk_1126090_Arg2_0* p0 = *p2_;
    *p2_ = nullptr;
    Unk_1126090_Arg2_0* l0;
    l0 = p0;
    Unk_1126090_Arg3_0* p1 = *p3_;
    *p3_ = nullptr;
    Unk_1126090_Arg3_0* l1;
    l1 = p1;
    new (r1) Unk_241fd60(&l0, &l1, *p4_);
    Unk_1126090_Arg3_0* p2 = l1;
    if (p2 != nullptr) {
        reinterpret_cast<Unk_1126090_Arg3_0_48*>(&p2->field_48)->vf3();
        l1 = nullptr;
    }
    Unk_1126090_Arg2_0* p3 = l0;
    if (p3 != nullptr) {
        reinterpret_cast<Unk_1126090_Arg2_0_48*>(&p3->field_48)->vf3();
        l0 = nullptr;
    }
    r1->field_8 = p1_;
    r1->field_10 = r1;
    r1->field_18 = 0x80;
    r1->field_20 = 8;
    --r0->field_80;
    return r1;
}

// 0x7101126410
Unk_241caa8* Unk_1126410(void*, void* a1, void* a2, void* a3, void* a4) {
    Unk_1126410_Arg1* p1_ = static_cast<Unk_1126410_Arg1*>(a1);
    Unk_1126410_Arg2_0** p2_ = static_cast<Unk_1126410_Arg2_0**>(a2);
    Unk_1126410_Arg3_0** p3_ = static_cast<Unk_1126410_Arg3_0**>(a3);
    u8* p4_ = static_cast<u8*>(a4);
    Unk_17e9010_Result* r0 = nn::os::GetTlsValue(nn::os::TlsSlot{Unk_2771620});
    u64 v0 = r0->field_80;
    if (v0 >= 0x10) {
        abort();
    }
    reinterpret_cast<u64*>(r0)[v0] = reinterpret_cast<u64>(p1_);
    ++r0->field_80;
    Unk_241caa8* r1 = p1_->vf2(0xa0, 8);
    if (r1 == nullptr) {
        p1_->vf23();
    }
    Unk_1126410_Arg2_0* p0 = *p2_;
    *p2_ = nullptr;
    Unk_1126410_Arg2_0* l0;
    l0 = p0;
    Unk_1126410_Arg3_0* p1 = *p3_;
    *p3_ = nullptr;
    Unk_1126410_Arg3_0* l1;
    l1 = p1;
    new (r1) Unk_241caa8(&l0, &l1, *p4_);
    Unk_1126410_Arg3_0* p2 = l1;
    if (p2 != nullptr) {
        reinterpret_cast<Unk_1126410_Arg3_0_48*>(&p2->field_48)->vf3();
        l1 = nullptr;
    }
    Unk_1126410_Arg2_0* p3 = l0;
    if (p3 != nullptr) {
        reinterpret_cast<Unk_1126410_Arg2_0_48*>(&p3->field_48)->vf3();
        l0 = nullptr;
    }
    r1->field_8 = p1_;
    r1->field_10 = r1;
    r1->field_18 = 0xa0;
    r1->field_20 = 8;
    --r0->field_80;
    return r1;
}
