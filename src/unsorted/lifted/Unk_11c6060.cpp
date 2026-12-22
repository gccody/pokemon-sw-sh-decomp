// Scope: common
// Lifted from the original's instructions by tools/liftgen.py: placeholder
// types and names. Rename and move once the owning classes are known.
#include <stdlib.h>
#include <types.h>
#include <new>

struct Unk_239a418;
struct Unk_23c1b18;
struct Unk_23d4470_Callable;
struct Unk_27771c8;
template <typename>
struct Unk_239a418_Ref;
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
struct Unk_11c6060_Self_610_48 {
    virtual void vf0();
    virtual void vf1();
    virtual void vf2();
    virtual void vf3();
};
struct Unk_11c6060_Self_2b0;
struct Unk_11c6060_Self_2d8;
struct Unk_11c6060_Self_3e0;
struct Unk_11c6060_Self_3f8;
struct Unk_11c6060_Self_508;
struct Unk_11c6060_Self_610;
struct Unk_11c6060_Self {
    u64 _0[0x56];
    Unk_11c6060_Self_2b0* field_2b0;
    u8 _2b8[0x18];
    u8 field_2d0[0x8];
    Unk_11c6060_Self_2d8* field_2d8;
    u64 field_2e0;
    u64 field_2e8;
    u64 field_2f0;
    u64 field_2f8;
    u8 field_300[0x60];
    u64 field_360;
    u64 field_368;
    u64 field_370;
    u64 field_378;
    u8 field_380[0x60];
    Unk_11c6060_Self_3e0* field_3e0;
    u8 _3e8[0x8];
    u8 field_3f0[0x8];
    Unk_11c6060_Self_3f8* field_3f8;
    u64 field_400;
    u64 field_408;
    u64 field_410;
    u64 field_418;
    u8 field_420[0x60];
    u64 field_480;
    u64 field_488;
    u64 field_490;
    u64 field_498;
    u8 field_4a0[0x60];
    u8 field_500[0x8];
    Unk_11c6060_Self_508* field_508;
    u64 field_510;
    u64 field_518;
    u64 field_520;
    u64 field_528;
    u8 field_530[0x60];
    u64 field_590;
    u64 field_598;
    u64 field_5a0;
    u64 field_5a8;
    u8 field_5b0[0x60];
    Unk_11c6060_Self_610* field_610;
};
PKMN_OFFSET_ASSERT(Unk_11c6060_Self, field_2b0, 0x2b0);
PKMN_OFFSET_ASSERT(Unk_11c6060_Self, field_2d0, 0x2d0);
PKMN_OFFSET_ASSERT(Unk_11c6060_Self, field_2d8, 0x2d8);
PKMN_OFFSET_ASSERT(Unk_11c6060_Self, field_2e0, 0x2e0);
PKMN_OFFSET_ASSERT(Unk_11c6060_Self, field_2e8, 0x2e8);
PKMN_OFFSET_ASSERT(Unk_11c6060_Self, field_2f0, 0x2f0);
PKMN_OFFSET_ASSERT(Unk_11c6060_Self, field_2f8, 0x2f8);
PKMN_OFFSET_ASSERT(Unk_11c6060_Self, field_300, 0x300);
PKMN_OFFSET_ASSERT(Unk_11c6060_Self, field_360, 0x360);
PKMN_OFFSET_ASSERT(Unk_11c6060_Self, field_368, 0x368);
PKMN_OFFSET_ASSERT(Unk_11c6060_Self, field_370, 0x370);
PKMN_OFFSET_ASSERT(Unk_11c6060_Self, field_378, 0x378);
PKMN_OFFSET_ASSERT(Unk_11c6060_Self, field_380, 0x380);
PKMN_OFFSET_ASSERT(Unk_11c6060_Self, field_3e0, 0x3e0);
PKMN_OFFSET_ASSERT(Unk_11c6060_Self, field_3f0, 0x3f0);
PKMN_OFFSET_ASSERT(Unk_11c6060_Self, field_3f8, 0x3f8);
PKMN_OFFSET_ASSERT(Unk_11c6060_Self, field_400, 0x400);
PKMN_OFFSET_ASSERT(Unk_11c6060_Self, field_408, 0x408);
PKMN_OFFSET_ASSERT(Unk_11c6060_Self, field_410, 0x410);
PKMN_OFFSET_ASSERT(Unk_11c6060_Self, field_418, 0x418);
PKMN_OFFSET_ASSERT(Unk_11c6060_Self, field_420, 0x420);
PKMN_OFFSET_ASSERT(Unk_11c6060_Self, field_480, 0x480);
PKMN_OFFSET_ASSERT(Unk_11c6060_Self, field_488, 0x488);
PKMN_OFFSET_ASSERT(Unk_11c6060_Self, field_490, 0x490);
PKMN_OFFSET_ASSERT(Unk_11c6060_Self, field_498, 0x498);
PKMN_OFFSET_ASSERT(Unk_11c6060_Self, field_4a0, 0x4a0);
PKMN_OFFSET_ASSERT(Unk_11c6060_Self, field_500, 0x500);
PKMN_OFFSET_ASSERT(Unk_11c6060_Self, field_508, 0x508);
PKMN_OFFSET_ASSERT(Unk_11c6060_Self, field_510, 0x510);
PKMN_OFFSET_ASSERT(Unk_11c6060_Self, field_518, 0x518);
PKMN_OFFSET_ASSERT(Unk_11c6060_Self, field_520, 0x520);
PKMN_OFFSET_ASSERT(Unk_11c6060_Self, field_528, 0x528);
PKMN_OFFSET_ASSERT(Unk_11c6060_Self, field_530, 0x530);
PKMN_OFFSET_ASSERT(Unk_11c6060_Self, field_590, 0x590);
PKMN_OFFSET_ASSERT(Unk_11c6060_Self, field_598, 0x598);
PKMN_OFFSET_ASSERT(Unk_11c6060_Self, field_5a0, 0x5a0);
PKMN_OFFSET_ASSERT(Unk_11c6060_Self, field_5a8, 0x5a8);
PKMN_OFFSET_ASSERT(Unk_11c6060_Self, field_5b0, 0x5b0);
PKMN_OFFSET_ASSERT(Unk_11c6060_Self, field_610, 0x610);
struct Unk_11c6060_Self_508_48 {
    virtual void vf0();
    virtual void vf1();
    virtual void vf2();
    virtual void vf3();
};
struct Unk_11c6060_Self_3f8_48 {
    virtual void vf0();
    virtual void vf1();
    virtual void vf2();
    virtual void vf3();
};
struct Unk_11c6060_Self_3e0_48 {
    virtual void vf0();
    virtual void vf1();
    virtual void vf2();
    virtual void vf3();
};
struct Unk_11c6060_Self_2d8_48 {
    virtual void vf0();
    virtual void vf1();
    virtual void vf2();
    virtual void vf3();
};
struct Unk_11c6060_Self_2b0_58 {
    u32 _0[0x15];
    u32 field_54;
    u8 _58[0x8];
    u64 field_60;
};
PKMN_OFFSET_ASSERT(Unk_11c6060_Self_2b0_58, field_54, 0x54);
PKMN_OFFSET_ASSERT(Unk_11c6060_Self_2b0_58, field_60, 0x60);
struct Unk_11c6060_Self_2b0 {
    virtual void vf0();
    virtual void vf1();
    virtual void vf2();
    virtual Unk_11c6060_Self_2b0* vf3();
    u8 _8[0x50];
    Unk_11c6060_Self_2b0_58* field_58;
};
PKMN_OFFSET_ASSERT(Unk_11c6060_Self_2b0, field_58, 0x58);
struct Unk_11c6060_Self_610 {
    u64 _0[0x9];
    u64 field_48;
};
PKMN_OFFSET_ASSERT(Unk_11c6060_Self_610, field_48, 0x48);
struct Unk_11c6060_Self_508 {
    u64 _0[0x9];
    u64 field_48;
};
PKMN_OFFSET_ASSERT(Unk_11c6060_Self_508, field_48, 0x48);
struct Unk_11c6060_Self_3f8 {
    u64 _0[0x9];
    u64 field_48;
};
PKMN_OFFSET_ASSERT(Unk_11c6060_Self_3f8, field_48, 0x48);
struct Unk_11c6060_Self_3e0 {
    u64 _0[0x9];
    u64 field_48;
};
PKMN_OFFSET_ASSERT(Unk_11c6060_Self_3e0, field_48, 0x48);
struct Unk_11c6060_Self_2d8 {
    u64 _0[0x9];
    u64 field_48;
};
PKMN_OFFSET_ASSERT(Unk_11c6060_Self_2d8, field_48, 0x48);
struct Unk_23c14c0 {
    virtual void vf0();
    virtual void vf1();
    Unk_23c14c0() {}
};
struct Unk_23c1460 {
    virtual void vf0();
    virtual void vf1();
    Unk_23c1460() {}
};
struct Unk_11c62c0_Self_8;
struct Unk_11c62c0_Self_118;
struct Unk_11c62c0_Self_228;
struct Unk_11c62c0_Self_338;
struct Unk_11c62c0_Self_448;
struct Unk_11c62c0_Self {
    u64 _0[0x1];
    Unk_11c62c0_Self_8* field_8;
    u64 field_10;
    u64 field_18;
    u64 field_20;
    u64 field_28;
    u8 field_30[0x60];
    u64 field_90;
    u64 field_98;
    u64 field_a0;
    u64 field_a8;
    u8 field_b0[0x60];
    u8 field_110[0x8];
    Unk_11c62c0_Self_118* field_118;
    u64 field_120;
    u64 field_128;
    u64 field_130;
    u64 field_138;
    u8 field_140[0x60];
    u64 field_1a0;
    u64 field_1a8;
    u64 field_1b0;
    u64 field_1b8;
    u8 field_1c0[0x60];
    u8 field_220[0x8];
    Unk_11c62c0_Self_228* field_228;
    u64 field_230;
    u64 field_238;
    u64 field_240;
    u64 field_248;
    u8 field_250[0x60];
    u64 field_2b0;
    u64 field_2b8;
    u64 field_2c0;
    u64 field_2c8;
    u8 field_2d0[0x60];
    u8 field_330[0x8];
    Unk_11c62c0_Self_338* field_338;
    u64 field_340;
    u64 field_348;
    u64 field_350;
    u64 field_358;
    u8 field_360[0x60];
    u64 field_3c0;
    u64 field_3c8;
    u64 field_3d0;
    u64 field_3d8;
    u8 field_3e0[0x60];
    u8 field_440[0x8];
    Unk_11c62c0_Self_448* field_448;
    u64 field_450;
    u64 field_458;
    u64 field_460;
    u64 field_468;
    u8 field_470[0x60];
    u64 field_4d0;
    u64 field_4d8;
    u64 field_4e0;
    u64 field_4e8;
    u8 field_4f0[0x8];
};
PKMN_OFFSET_ASSERT(Unk_11c62c0_Self, field_8, 0x8);
PKMN_OFFSET_ASSERT(Unk_11c62c0_Self, field_10, 0x10);
PKMN_OFFSET_ASSERT(Unk_11c62c0_Self, field_18, 0x18);
PKMN_OFFSET_ASSERT(Unk_11c62c0_Self, field_20, 0x20);
PKMN_OFFSET_ASSERT(Unk_11c62c0_Self, field_28, 0x28);
PKMN_OFFSET_ASSERT(Unk_11c62c0_Self, field_30, 0x30);
PKMN_OFFSET_ASSERT(Unk_11c62c0_Self, field_90, 0x90);
PKMN_OFFSET_ASSERT(Unk_11c62c0_Self, field_98, 0x98);
PKMN_OFFSET_ASSERT(Unk_11c62c0_Self, field_a0, 0xa0);
PKMN_OFFSET_ASSERT(Unk_11c62c0_Self, field_a8, 0xa8);
PKMN_OFFSET_ASSERT(Unk_11c62c0_Self, field_b0, 0xb0);
PKMN_OFFSET_ASSERT(Unk_11c62c0_Self, field_110, 0x110);
PKMN_OFFSET_ASSERT(Unk_11c62c0_Self, field_118, 0x118);
PKMN_OFFSET_ASSERT(Unk_11c62c0_Self, field_120, 0x120);
PKMN_OFFSET_ASSERT(Unk_11c62c0_Self, field_128, 0x128);
PKMN_OFFSET_ASSERT(Unk_11c62c0_Self, field_130, 0x130);
PKMN_OFFSET_ASSERT(Unk_11c62c0_Self, field_138, 0x138);
PKMN_OFFSET_ASSERT(Unk_11c62c0_Self, field_140, 0x140);
PKMN_OFFSET_ASSERT(Unk_11c62c0_Self, field_1a0, 0x1a0);
PKMN_OFFSET_ASSERT(Unk_11c62c0_Self, field_1a8, 0x1a8);
PKMN_OFFSET_ASSERT(Unk_11c62c0_Self, field_1b0, 0x1b0);
PKMN_OFFSET_ASSERT(Unk_11c62c0_Self, field_1b8, 0x1b8);
PKMN_OFFSET_ASSERT(Unk_11c62c0_Self, field_1c0, 0x1c0);
PKMN_OFFSET_ASSERT(Unk_11c62c0_Self, field_220, 0x220);
PKMN_OFFSET_ASSERT(Unk_11c62c0_Self, field_228, 0x228);
PKMN_OFFSET_ASSERT(Unk_11c62c0_Self, field_230, 0x230);
PKMN_OFFSET_ASSERT(Unk_11c62c0_Self, field_238, 0x238);
PKMN_OFFSET_ASSERT(Unk_11c62c0_Self, field_240, 0x240);
PKMN_OFFSET_ASSERT(Unk_11c62c0_Self, field_248, 0x248);
PKMN_OFFSET_ASSERT(Unk_11c62c0_Self, field_250, 0x250);
PKMN_OFFSET_ASSERT(Unk_11c62c0_Self, field_2b0, 0x2b0);
PKMN_OFFSET_ASSERT(Unk_11c62c0_Self, field_2b8, 0x2b8);
PKMN_OFFSET_ASSERT(Unk_11c62c0_Self, field_2c0, 0x2c0);
PKMN_OFFSET_ASSERT(Unk_11c62c0_Self, field_2c8, 0x2c8);
PKMN_OFFSET_ASSERT(Unk_11c62c0_Self, field_2d0, 0x2d0);
PKMN_OFFSET_ASSERT(Unk_11c62c0_Self, field_330, 0x330);
PKMN_OFFSET_ASSERT(Unk_11c62c0_Self, field_338, 0x338);
PKMN_OFFSET_ASSERT(Unk_11c62c0_Self, field_340, 0x340);
PKMN_OFFSET_ASSERT(Unk_11c62c0_Self, field_348, 0x348);
PKMN_OFFSET_ASSERT(Unk_11c62c0_Self, field_350, 0x350);
PKMN_OFFSET_ASSERT(Unk_11c62c0_Self, field_358, 0x358);
PKMN_OFFSET_ASSERT(Unk_11c62c0_Self, field_360, 0x360);
PKMN_OFFSET_ASSERT(Unk_11c62c0_Self, field_3c0, 0x3c0);
PKMN_OFFSET_ASSERT(Unk_11c62c0_Self, field_3c8, 0x3c8);
PKMN_OFFSET_ASSERT(Unk_11c62c0_Self, field_3d0, 0x3d0);
PKMN_OFFSET_ASSERT(Unk_11c62c0_Self, field_3d8, 0x3d8);
PKMN_OFFSET_ASSERT(Unk_11c62c0_Self, field_3e0, 0x3e0);
PKMN_OFFSET_ASSERT(Unk_11c62c0_Self, field_440, 0x440);
PKMN_OFFSET_ASSERT(Unk_11c62c0_Self, field_448, 0x448);
PKMN_OFFSET_ASSERT(Unk_11c62c0_Self, field_450, 0x450);
PKMN_OFFSET_ASSERT(Unk_11c62c0_Self, field_458, 0x458);
PKMN_OFFSET_ASSERT(Unk_11c62c0_Self, field_460, 0x460);
PKMN_OFFSET_ASSERT(Unk_11c62c0_Self, field_468, 0x468);
PKMN_OFFSET_ASSERT(Unk_11c62c0_Self, field_470, 0x470);
PKMN_OFFSET_ASSERT(Unk_11c62c0_Self, field_4d0, 0x4d0);
PKMN_OFFSET_ASSERT(Unk_11c62c0_Self, field_4d8, 0x4d8);
PKMN_OFFSET_ASSERT(Unk_11c62c0_Self, field_4e0, 0x4e0);
PKMN_OFFSET_ASSERT(Unk_11c62c0_Self, field_4e8, 0x4e8);
PKMN_OFFSET_ASSERT(Unk_11c62c0_Self, field_4f0, 0x4f0);
struct Unk_11c62c0_Self_448_48 {
    virtual void vf0();
    virtual void vf1();
    virtual void vf2();
    virtual void vf3();
};
struct Unk_11c62c0_Self_338_48 {
    virtual void vf0();
    virtual void vf1();
    virtual void vf2();
    virtual void vf3();
};
struct Unk_11c62c0_Self_228_48 {
    virtual void vf0();
    virtual void vf1();
    virtual void vf2();
    virtual void vf3();
};
struct Unk_11c62c0_Self_118_48 {
    virtual void vf0();
    virtual void vf1();
    virtual void vf2();
    virtual void vf3();
};
struct Unk_11c62c0_Self_8_48 {
    virtual void vf0();
    virtual void vf1();
    virtual void vf2();
    virtual u64 vf3();
};
struct Unk_11c62c0_Self_448 {
    u64 _0[0x9];
    u64 field_48;
};
PKMN_OFFSET_ASSERT(Unk_11c62c0_Self_448, field_48, 0x48);
struct Unk_11c62c0_Self_338 {
    u64 _0[0x9];
    u64 field_48;
};
PKMN_OFFSET_ASSERT(Unk_11c62c0_Self_338, field_48, 0x48);
struct Unk_11c62c0_Self_228 {
    u64 _0[0x9];
    u64 field_48;
};
PKMN_OFFSET_ASSERT(Unk_11c62c0_Self_228, field_48, 0x48);
struct Unk_11c62c0_Self_118 {
    u64 _0[0x9];
    u64 field_48;
};
PKMN_OFFSET_ASSERT(Unk_11c62c0_Self_118, field_48, 0x48);
struct Unk_11c62c0_Self_8 {
    u64 _0[0x9];
    u64 field_48;
};
PKMN_OFFSET_ASSERT(Unk_11c62c0_Self_8, field_48, 0x48);
struct Unk_11c8360_Result;
struct Unk_1127d00_Owner;
struct Unk_11c8360_Self_0_68_60 {
    virtual Unk_11c8360_Result* vf0();
    u8 _8[0x8];
    Unk_1127d00_Owner* field_10;
};
PKMN_OFFSET_ASSERT(Unk_11c8360_Self_0_68_60, field_10, 0x10);
struct Unk_1127d00_Owner {
    void Unk_1127d00(u64, Unk_23d4470_Callable&, bool);
    u32 _0[0x19];
    u8 field_64[0xc];
    u64 field_70;
};
PKMN_OFFSET_ASSERT(Unk_1127d00_Owner, field_64, 0x64);
PKMN_OFFSET_ASSERT(Unk_1127d00_Owner, field_70, 0x70);
struct Unk_11c8360_Localc0 {
    u64 field_0;
    u64 field_8;
    u64 field_10;
    u64 field_18;
    u8 field_20[0x60];
};
PKMN_OFFSET_ASSERT(Unk_11c8360_Localc0, field_0, 0x0);
PKMN_OFFSET_ASSERT(Unk_11c8360_Localc0, field_8, 0x8);
PKMN_OFFSET_ASSERT(Unk_11c8360_Localc0, field_10, 0x10);
PKMN_OFFSET_ASSERT(Unk_11c8360_Localc0, field_18, 0x18);
PKMN_OFFSET_ASSERT(Unk_11c8360_Localc0, field_20, 0x20);
struct Unk_11c8360_Self_0_68 {
    u64 _0[0xc];
    Unk_11c8360_Self_0_68_60* field_60;
};
PKMN_OFFSET_ASSERT(Unk_11c8360_Self_0_68, field_60, 0x60);
struct Unk_11c8360_Self_0 {
    u64 _0[0xd];
    Unk_11c8360_Self_0_68* field_68;
};
PKMN_OFFSET_ASSERT(Unk_11c8360_Self_0, field_68, 0x68);
struct Unk_11c8360_Result {
    Unk_11c8360_Result* field_0;
};
PKMN_OFFSET_ASSERT(Unk_11c8360_Result, field_0, 0x0);
struct Unk_241cb78 {
    static Unk_11c8360_Result* Unk_GetType();
};
struct Unk_17e9010_Result {
    u64 _0[0x10];
    u64 field_80;
};
PKMN_OFFSET_ASSERT(Unk_17e9010_Result, field_80, 0x80);
struct Unk_2420800;
struct Unk_11c87a0_Arg1 {
    virtual void vf0();
    virtual void vf1();
    virtual Unk_2420800* vf2(u64, u64);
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
struct Unk_2420800 {
    Unk_2420800(u32);
    u64 _0[0x1];
    Unk_11c87a0_Arg1* field_8;
    Unk_2420800* field_10;
    u64 field_18;
    u64 field_20;
    u8 _28[0x20];
    u64 field_48;
};
PKMN_OFFSET_ASSERT(Unk_2420800, field_8, 0x8);
PKMN_OFFSET_ASSERT(Unk_2420800, field_10, 0x10);
PKMN_OFFSET_ASSERT(Unk_2420800, field_18, 0x18);
PKMN_OFFSET_ASSERT(Unk_2420800, field_20, 0x20);
PKMN_OFFSET_ASSERT(Unk_2420800, field_48, 0x48);
struct Unk_11c87a0_Local38_0_48 {
    virtual void vf0();
    virtual void vf1();
    virtual void vf2();
    virtual void vf3();
};
struct Unk_2420c40;
struct Unk_11c88a0_Arg1 {
    virtual void vf0();
    virtual void vf1();
    virtual Unk_2420c40* vf2(u64, u64);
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
struct Unk_2420c40 {
    Unk_2420c40(u32);
    u64 _0[0x1];
    Unk_11c88a0_Arg1* field_8;
    Unk_2420c40* field_10;
    u64 field_18;
    u64 field_20;
    u8 _28[0x20];
    u64 field_48;
};
PKMN_OFFSET_ASSERT(Unk_2420c40, field_8, 0x8);
PKMN_OFFSET_ASSERT(Unk_2420c40, field_10, 0x10);
PKMN_OFFSET_ASSERT(Unk_2420c40, field_18, 0x18);
PKMN_OFFSET_ASSERT(Unk_2420c40, field_20, 0x20);
PKMN_OFFSET_ASSERT(Unk_2420c40, field_48, 0x48);
struct Unk_11c88a0_Local38_0_48 {
    virtual void vf0();
    virtual void vf1();
    virtual void vf2();
    virtual void vf3();
};
struct Unk_2420fb0;
struct Unk_11c8ee0_Arg1 {
    virtual void vf0();
    virtual void vf1();
    virtual Unk_2420fb0* vf2(u64, u64);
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
struct Unk_2420fb0 {
    Unk_2420fb0(u32);
    u64 _0[0x1];
    Unk_11c8ee0_Arg1* field_8;
    Unk_2420fb0* field_10;
    u64 field_18;
    u64 field_20;
    u8 _28[0x20];
    u64 field_48;
};
PKMN_OFFSET_ASSERT(Unk_2420fb0, field_8, 0x8);
PKMN_OFFSET_ASSERT(Unk_2420fb0, field_10, 0x10);
PKMN_OFFSET_ASSERT(Unk_2420fb0, field_18, 0x18);
PKMN_OFFSET_ASSERT(Unk_2420fb0, field_20, 0x20);
PKMN_OFFSET_ASSERT(Unk_2420fb0, field_48, 0x48);
struct Unk_11c8ee0_Local38_0_48 {
    virtual void vf0();
    virtual void vf1();
    virtual void vf2();
    virtual void vf3();
};
struct Unk_2420e40;
struct Unk_11c8fe0_Arg1 {
    virtual void vf0();
    virtual void vf1();
    virtual Unk_2420e40* vf2(u64, u64);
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
struct Unk_2420e40 {
    Unk_2420e40(u32);
    u64 _0[0x1];
    Unk_11c8fe0_Arg1* field_8;
    Unk_2420e40* field_10;
    u64 field_18;
    u64 field_20;
    u8 _28[0x20];
    u64 field_48;
};
PKMN_OFFSET_ASSERT(Unk_2420e40, field_8, 0x8);
PKMN_OFFSET_ASSERT(Unk_2420e40, field_10, 0x10);
PKMN_OFFSET_ASSERT(Unk_2420e40, field_18, 0x18);
PKMN_OFFSET_ASSERT(Unk_2420e40, field_20, 0x20);
PKMN_OFFSET_ASSERT(Unk_2420e40, field_48, 0x48);
struct Unk_11c8fe0_Local38_0_48 {
    virtual void vf0();
    virtual void vf1();
    virtual void vf2();
    virtual void vf3();
};
struct Unk_2421620 {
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
};
struct Unk_11c99b0_Self_0_290;
struct Unk_11c99b0_Self_0 {
    u64 _0[0x21];
    void* field_108;
    u8 _110[0x180];
    Unk_11c99b0_Self_0_290* field_290;
};
PKMN_OFFSET_ASSERT(Unk_11c99b0_Self_0, field_108, 0x108);
PKMN_OFFSET_ASSERT(Unk_11c99b0_Self_0, field_290, 0x290);
struct Unk_11c99b0_Self_0_290_48 {
    virtual void vf0();
    virtual void vf1();
    virtual void vf2();
    virtual u64 vf3();
};
struct Unk_11c99b0_Self_0_290 {
    u64 _0[0x9];
    u64 field_48;
};
PKMN_OFFSET_ASSERT(Unk_11c99b0_Self_0_290, field_48, 0x48);
struct Unk_11c99b0_S0 {
    u64 _0[0x1];
};
struct Unk_24222e8;
struct Unk_11c9a30_Arg1 {
    virtual void vf0();
    virtual void vf1();
    virtual Unk_24222e8* vf2(u64, u64);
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
struct Unk_24222e8 {
    Unk_24222e8(void*, u32);
    u64 _0[0x1];
    Unk_11c9a30_Arg1* field_8;
    Unk_24222e8* field_10;
    u64 field_18;
    u64 field_20;
    u8 _28[0x20];
    u64 field_48;
};
PKMN_OFFSET_ASSERT(Unk_24222e8, field_8, 0x8);
PKMN_OFFSET_ASSERT(Unk_24222e8, field_10, 0x10);
PKMN_OFFSET_ASSERT(Unk_24222e8, field_18, 0x18);
PKMN_OFFSET_ASSERT(Unk_24222e8, field_20, 0x20);
PKMN_OFFSET_ASSERT(Unk_24222e8, field_48, 0x48);
struct Unk_11c9a30_Local48_0_48 {
    virtual void vf0();
    virtual void vf1();
    virtual void vf2();
    virtual void vf3();
};
void Unk_5e2bc0(Unk_239a418*, void*);
namespace nn {
namespace os {
u64 GetCurrentThread();
}
}  // namespace nn
void Unk_5cf8f0(nn::os::LightEventType*);
void Unk_1260810_update();
void Unk_1260820_update();
void Unk_1260830_update();
void Unk_1260840_update();
void Unk_5cf8e0(nn::os::LightEventType*);
namespace nn {
namespace os {
Unk_17e9010_Result* GetTlsValue(nn::os::TlsSlot);
}
}  // namespace nn
void Unk_5d99d0(Unk_239a418*, const Unk_239a418_Ref<Unk_23c1b18>&);
extern u32 Unk_2771620;
template <class T0>
T0* Unk_59bee0(Unk_27771c8*, const Unk_59bee0_Tag<T0>&);

// 0x71011c6060
Unk_11c6060_Self_2b0* Unk_11c6060(void* a0) {
    Unk_11c6060_Self* self = static_cast<Unk_11c6060_Self*>(a0);
    Unk_11c6060_Self_610* p0 = self->field_610;
    if (p0 != nullptr) {
        reinterpret_cast<Unk_11c6060_Self_610_48*>(&p0->field_48)->vf3();
        self->field_610 = nullptr;
    }
    new (reinterpret_cast<u8*>(self) + 0x500) Unk_23c14c0;
    Unk_11c6060_Self_508* p1 = self->field_508;
    if (p1 != nullptr) {
        Unk_5e2bc0(reinterpret_cast<Unk_239a418*>(p1), self->field_500);
        Unk_11c6060_Self_508* p2 = self->field_508;
        self->field_508 = nullptr;
        if (p2 != nullptr) {
            reinterpret_cast<Unk_11c6060_Self_508_48*>(&p2->field_48)->vf3();
        }
    } else {
        self->field_508 = nullptr;
    }
    u64 v0 = self->field_598;
    if (v0 != 0) {
        void* p3 = self->field_5b0;
        self->field_5a8 = 0;
        self->field_5a0 = 0;
        self->field_598 = 0;
        self->field_590 = 0;
        reinterpret_cast<void (*)(void*)>(v0)(p3);
    }
    u64 v1 = self->field_518;
    if (v1 != 0) {
        void* p4 = self->field_530;
        self->field_528 = 0;
        self->field_520 = 0;
        self->field_518 = 0;
        self->field_510 = 0;
        reinterpret_cast<void (*)(void*)>(v1)(p4);
    }
    Unk_11c6060_Self_508* p5 = self->field_508;
    if (p5 != nullptr) {
        reinterpret_cast<Unk_11c6060_Self_508_48*>(&p5->field_48)->vf3();
        self->field_508 = nullptr;
    }
    Unk_11c6060_Self_3f8* p6 = self->field_3f8;
    new (reinterpret_cast<u8*>(self) + 0x3f0) Unk_23c14c0;
    if (p6 != nullptr) {
        Unk_5e2bc0(reinterpret_cast<Unk_239a418*>(p6), self->field_3f0);
        Unk_11c6060_Self_3f8* p7 = self->field_3f8;
        self->field_3f8 = nullptr;
        if (p7 != nullptr) {
            reinterpret_cast<Unk_11c6060_Self_3f8_48*>(&p7->field_48)->vf3();
        }
    } else {
        self->field_3f8 = nullptr;
    }
    u64 v2 = self->field_488;
    if (v2 != 0) {
        void* p8 = self->field_4a0;
        self->field_498 = 0;
        self->field_490 = 0;
        self->field_488 = 0;
        self->field_480 = 0;
        reinterpret_cast<void (*)(void*)>(v2)(p8);
    }
    u64 v3 = self->field_408;
    if (v3 != 0) {
        void* p9 = self->field_420;
        self->field_418 = 0;
        self->field_410 = 0;
        self->field_408 = 0;
        self->field_400 = 0;
        reinterpret_cast<void (*)(void*)>(v3)(p9);
    }
    Unk_11c6060_Self_3f8* p10 = self->field_3f8;
    if (p10 != nullptr) {
        reinterpret_cast<Unk_11c6060_Self_3f8_48*>(&p10->field_48)->vf3();
        self->field_3f8 = nullptr;
    }
    Unk_11c6060_Self_3e0* p11 = self->field_3e0;
    if (p11 != nullptr) {
        reinterpret_cast<Unk_11c6060_Self_3e0_48*>(&p11->field_48)->vf3();
        self->field_3e0 = nullptr;
    }
    new (reinterpret_cast<u8*>(self) + 0x2d0) Unk_23c1460;
    Unk_11c6060_Self_2d8* p12 = self->field_2d8;
    if (p12 != nullptr) {
        Unk_5e2bc0(reinterpret_cast<Unk_239a418*>(p12), self->field_2d0);
        Unk_11c6060_Self_2d8* p13 = self->field_2d8;
        self->field_2d8 = nullptr;
        if (p13 != nullptr) {
            reinterpret_cast<Unk_11c6060_Self_2d8_48*>(&p13->field_48)->vf3();
        }
    } else {
        self->field_2d8 = nullptr;
    }
    u64 v4 = self->field_368;
    if (v4 != 0) {
        void* p14 = self->field_380;
        self->field_378 = 0;
        self->field_370 = 0;
        self->field_368 = 0;
        self->field_360 = 0;
        reinterpret_cast<void (*)(void*)>(v4)(p14);
    }
    u64 v5 = self->field_2e8;
    if (v5 != 0) {
        void* p15 = self->field_300;
        self->field_2f8 = 0;
        self->field_2f0 = 0;
        self->field_2e8 = 0;
        self->field_2e0 = 0;
        reinterpret_cast<void (*)(void*)>(v5)(p15);
    }
    Unk_11c6060_Self_2d8* p16 = self->field_2d8;
    if (p16 != nullptr) {
        reinterpret_cast<Unk_11c6060_Self_2d8_48*>(&p16->field_48)->vf3();
        self->field_2d8 = nullptr;
    }
    Unk_11c6060_Self_2b0* p17 = self->field_2b0;
    if (p17 != nullptr) {
        Unk_11c6060_Self_2b0_58* p18 = p17->field_58;
        Unk_11c6060_Self_2b0* p19;
        if (__atomic_fetch_sub(&p18->field_54, 1, __ATOMIC_ACQ_REL) == 1) {
            p18->field_60 = 0;
            Unk_11c6060_Self_2b0* r0 = p17->vf3();
            p19 = r0;
        } else {
            p19 = p17;
        }
        self->field_2b0 = nullptr;
        return p19;
    }
    return p17;
}

// 0x71011c62c0
Unk_11c62c0_Self_8* Unk_11c62c0(void* a0) {
    Unk_11c62c0_Self* self = static_cast<Unk_11c62c0_Self*>(a0);
    new (reinterpret_cast<u8*>(self) + 0x440) Unk_23c14c0;
    Unk_11c62c0_Self_448* p0 = self->field_448;
    if (p0 != nullptr) {
        Unk_5e2bc0(reinterpret_cast<Unk_239a418*>(p0), self->field_440);
        Unk_11c62c0_Self_448* p1 = self->field_448;
        self->field_448 = nullptr;
        if (p1 != nullptr) {
            reinterpret_cast<Unk_11c62c0_Self_448_48*>(&p1->field_48)->vf3();
        }
    } else {
        self->field_448 = nullptr;
    }
    u64 v0 = self->field_4d8;
    if (v0 != 0) {
        void* p2 = self->field_4f0;
        self->field_4e8 = 0;
        self->field_4e0 = 0;
        self->field_4d8 = 0;
        self->field_4d0 = 0;
        reinterpret_cast<void (*)(void*)>(v0)(p2);
    }
    u64 v1 = self->field_458;
    if (v1 != 0) {
        void* p3 = self->field_470;
        self->field_468 = 0;
        self->field_460 = 0;
        self->field_458 = 0;
        self->field_450 = 0;
        reinterpret_cast<void (*)(void*)>(v1)(p3);
    }
    Unk_11c62c0_Self_448* p4 = self->field_448;
    if (p4 != nullptr) {
        reinterpret_cast<Unk_11c62c0_Self_448_48*>(&p4->field_48)->vf3();
        self->field_448 = nullptr;
    }
    Unk_11c62c0_Self_338* p5 = self->field_338;
    new (reinterpret_cast<u8*>(self) + 0x330) Unk_23c14c0;
    if (p5 != nullptr) {
        Unk_5e2bc0(reinterpret_cast<Unk_239a418*>(p5), self->field_330);
        Unk_11c62c0_Self_338* p6 = self->field_338;
        self->field_338 = nullptr;
        if (p6 != nullptr) {
            reinterpret_cast<Unk_11c62c0_Self_338_48*>(&p6->field_48)->vf3();
        }
    } else {
        self->field_338 = nullptr;
    }
    u64 v2 = self->field_3c8;
    if (v2 != 0) {
        void* p7 = self->field_3e0;
        self->field_3d8 = 0;
        self->field_3d0 = 0;
        self->field_3c8 = 0;
        self->field_3c0 = 0;
        reinterpret_cast<void (*)(void*)>(v2)(p7);
    }
    u64 v3 = self->field_348;
    if (v3 != 0) {
        void* p8 = self->field_360;
        self->field_358 = 0;
        self->field_350 = 0;
        self->field_348 = 0;
        self->field_340 = 0;
        reinterpret_cast<void (*)(void*)>(v3)(p8);
    }
    Unk_11c62c0_Self_338* p9 = self->field_338;
    if (p9 != nullptr) {
        reinterpret_cast<Unk_11c62c0_Self_338_48*>(&p9->field_48)->vf3();
        self->field_338 = nullptr;
    }
    Unk_11c62c0_Self_228* p10 = self->field_228;
    new (reinterpret_cast<u8*>(self) + 0x220) Unk_23c14c0;
    if (p10 != nullptr) {
        Unk_5e2bc0(reinterpret_cast<Unk_239a418*>(p10), self->field_220);
        Unk_11c62c0_Self_228* p11 = self->field_228;
        self->field_228 = nullptr;
        if (p11 != nullptr) {
            reinterpret_cast<Unk_11c62c0_Self_228_48*>(&p11->field_48)->vf3();
        }
    } else {
        self->field_228 = nullptr;
    }
    u64 v4 = self->field_2b8;
    if (v4 != 0) {
        void* p12 = self->field_2d0;
        self->field_2c8 = 0;
        self->field_2c0 = 0;
        self->field_2b8 = 0;
        self->field_2b0 = 0;
        reinterpret_cast<void (*)(void*)>(v4)(p12);
    }
    u64 v5 = self->field_238;
    if (v5 != 0) {
        void* p13 = self->field_250;
        self->field_248 = 0;
        self->field_240 = 0;
        self->field_238 = 0;
        self->field_230 = 0;
        reinterpret_cast<void (*)(void*)>(v5)(p13);
    }
    Unk_11c62c0_Self_228* p14 = self->field_228;
    if (p14 != nullptr) {
        reinterpret_cast<Unk_11c62c0_Self_228_48*>(&p14->field_48)->vf3();
        self->field_228 = nullptr;
    }
    Unk_11c62c0_Self_118* p15 = self->field_118;
    new (reinterpret_cast<u8*>(self) + 0x110) Unk_23c14c0;
    if (p15 != nullptr) {
        Unk_5e2bc0(reinterpret_cast<Unk_239a418*>(p15), self->field_110);
        Unk_11c62c0_Self_118* p16 = self->field_118;
        self->field_118 = nullptr;
        if (p16 != nullptr) {
            reinterpret_cast<Unk_11c62c0_Self_118_48*>(&p16->field_48)->vf3();
        }
    } else {
        self->field_118 = nullptr;
    }
    u64 v6 = self->field_1a8;
    if (v6 != 0) {
        void* p17 = self->field_1c0;
        self->field_1b0 = 0;
        self->field_1b8 = 0;
        self->field_1a0 = 0;
        self->field_1a8 = 0;
        reinterpret_cast<void (*)(void*)>(v6)(p17);
    }
    u64 v7 = self->field_128;
    if (v7 != 0) {
        void* p18 = self->field_140;
        self->field_130 = 0;
        self->field_138 = 0;
        self->field_120 = 0;
        self->field_128 = 0;
        reinterpret_cast<void (*)(void*)>(v7)(p18);
    }
    Unk_11c62c0_Self_118* p19 = self->field_118;
    if (p19 != nullptr) {
        reinterpret_cast<Unk_11c62c0_Self_118_48*>(&p19->field_48)->vf3();
        self->field_118 = nullptr;
    }
    Unk_11c62c0_Self_8* p20 = self->field_8;
    new (self) Unk_23c14c0;
    if (p20 != nullptr) {
        Unk_5e2bc0(reinterpret_cast<Unk_239a418*>(p20), self);
        Unk_11c62c0_Self_8* p21 = self->field_8;
        self->field_8 = nullptr;
        if (p21 != nullptr) {
            reinterpret_cast<Unk_11c62c0_Self_8_48*>(&p21->field_48)->vf3();
        }
    } else {
        self->field_8 = nullptr;
    }
    u64 v8 = self->field_98;
    if (v8 != 0) {
        void* p22 = self->field_b0;
        self->field_a0 = 0;
        self->field_a8 = 0;
        self->field_90 = 0;
        self->field_98 = 0;
        reinterpret_cast<void (*)(void*)>(v8)(p22);
    }
    u64 v9 = self->field_18;
    if (v9 != 0) {
        void* p23 = self->field_30;
        self->field_20 = 0;
        self->field_28 = 0;
        self->field_10 = 0;
        self->field_18 = 0;
        reinterpret_cast<void (*)(void*)>(v9)(p23);
    }
    Unk_11c62c0_Self_8* p24 = self->field_8;
    if (p24 != nullptr) {
        u64 r0 = reinterpret_cast<Unk_11c62c0_Self_8_48*>(&p24->field_48)->vf3();
        self->field_8 = nullptr;
        return reinterpret_cast<Unk_11c62c0_Self_8*>(r0);
    }
    return p24;
}

// 0x71011c8360
void Unk_11c8360(void* a0, void* a1) {
    Unk_11c8360_Self_0** self = static_cast<Unk_11c8360_Self_0**>(a0);
    u64* p1_ = static_cast<u64*>(a1);
    Unk_11c8360_Self_0_68_60* p0 = (*self)->field_68->field_60;
    u64 v0 = *p1_;
    Unk_11c8360_Result* r0 = p0->vf0();
    Unk_11c8360_Result* r1 = Unk_241cb78::Unk_GetType();
    Unk_11c8360_Result* p1 = r0;
    for (;;) {
        if (p1 == r1) {
            break;
        }
        Unk_11c8360_Result* p2 = p1->field_0;
        p1 = p2;
    }
    Unk_1127d00_Owner* p3 = p0->field_10;
    u64 r2 = nn::os::GetCurrentThread();
    u64 c0 = 0;
    bool b0 = __atomic_compare_exchange_n(&p3->field_70, &c0, r2, false, __ATOMIC_ACQUIRE,
                                          __ATOMIC_ACQUIRE);
    if (!b0) {
        bool b1;
        do {
            Unk_5cf8f0(reinterpret_cast<nn::os::LightEventType*>(p3->field_64));
            u64 c1 = 0;
            b1 = __atomic_compare_exchange_n(&*&p3->field_70, &c1, r2, false, __ATOMIC_ACQUIRE,
                                             __ATOMIC_ACQUIRE);
        } while (!b1);
    }
    Unk_11c8360_Localc0 l0;
    l0.field_0 = reinterpret_cast<u64>(reinterpret_cast<void*>(&Unk_1260810_update));
    l0.field_8 = reinterpret_cast<u64>(reinterpret_cast<void*>(&Unk_1260820_update));
    l0.field_10 = reinterpret_cast<u64>(reinterpret_cast<void*>(&Unk_1260830_update));
    l0.field_18 = reinterpret_cast<u64>(reinterpret_cast<void*>(&Unk_1260840_update));
    p3->Unk_1127d00(v0, *reinterpret_cast<Unk_23d4470_Callable*>(&l0), true);
    u64 v1 = l0.field_8;
    if (v1 != 0) {
        void* p4 = l0.field_20;
        l0.field_10 = 0;
        l0.field_18 = 0;
        l0.field_0 = 0;
        l0.field_8 = 0;
        reinterpret_cast<void (*)(void*)>(v1)(p4);
    }
    __atomic_exchange_n(&*&p3->field_70, 0, __ATOMIC_RELEASE);
    Unk_5cf8e0(reinterpret_cast<nn::os::LightEventType*>(p3->field_64));
}

// 0x71011c87a0
Unk_2420800* Unk_11c87a0(void* a0, void* a1, void* a2) {
    Unk_11c87a0_Arg1* p1_ = static_cast<Unk_11c87a0_Arg1*>(a1);
    u32* p2_ = static_cast<u32*>(a2);
    Unk_17e9010_Result* r0 = nn::os::GetTlsValue(nn::os::TlsSlot{Unk_2771620});
    u64 v0 = r0->field_80;
    if (v0 >= 0x10) {
        abort();
    }
    reinterpret_cast<u64*>(r0)[v0] = reinterpret_cast<u64>(p1_);
    ++r0->field_80;
    Unk_2420800* r1 = p1_->vf2(0x100, 0x10);
    if (r1 == nullptr) {
        p1_->vf23();
    }
    new (r1) Unk_2420800(*p2_);
    r1->field_8 = p1_;
    r1->field_10 = r1;
    r1->field_18 = 0x100;
    r1->field_20 = 0x10;
    --r0->field_80;
    if (r1 != nullptr) {
        reinterpret_cast<Unk_11c87a0_Local38_0_48*>(&r1->field_48)->vf2();
    }
    Unk_2420800* l0;
    l0 = r1;
    Unk_5d99d0(static_cast<Unk_239a418*>(a0),
               *reinterpret_cast<Unk_239a418_Ref<Unk_23c1b18>*>(&l0));
    Unk_2420800* p0 = l0;
    if (p0 != nullptr) {
        reinterpret_cast<Unk_11c87a0_Local38_0_48*>(&p0->field_48)->vf3();
        l0 = nullptr;
        return r1;
    }
    return r1;
}

// 0x71011c88a0
Unk_2420c40* Unk_11c88a0(void* a0, void* a1, void* a2) {
    Unk_11c88a0_Arg1* p1_ = static_cast<Unk_11c88a0_Arg1*>(a1);
    u32* p2_ = static_cast<u32*>(a2);
    Unk_17e9010_Result* r0 = nn::os::GetTlsValue(nn::os::TlsSlot{Unk_2771620});
    u64 v0 = r0->field_80;
    if (v0 >= 0x10) {
        abort();
    }
    reinterpret_cast<u64*>(r0)[v0] = reinterpret_cast<u64>(p1_);
    ++r0->field_80;
    Unk_2420c40* r1 = p1_->vf2(0x210, 0x10);
    if (r1 == nullptr) {
        p1_->vf23();
    }
    new (r1) Unk_2420c40(*p2_);
    r1->field_8 = p1_;
    r1->field_10 = r1;
    r1->field_18 = 0x210;
    r1->field_20 = 0x10;
    --r0->field_80;
    if (r1 != nullptr) {
        reinterpret_cast<Unk_11c88a0_Local38_0_48*>(&r1->field_48)->vf2();
    }
    Unk_2420c40* l0;
    l0 = r1;
    Unk_5d99d0(static_cast<Unk_239a418*>(a0),
               *reinterpret_cast<Unk_239a418_Ref<Unk_23c1b18>*>(&l0));
    Unk_2420c40* p0 = l0;
    if (p0 != nullptr) {
        reinterpret_cast<Unk_11c88a0_Local38_0_48*>(&p0->field_48)->vf3();
        l0 = nullptr;
        return r1;
    }
    return r1;
}

// 0x71011c8ee0
Unk_2420fb0* Unk_11c8ee0(void* a0, void* a1, void* a2) {
    Unk_11c8ee0_Arg1* p1_ = static_cast<Unk_11c8ee0_Arg1*>(a1);
    u32* p2_ = static_cast<u32*>(a2);
    Unk_17e9010_Result* r0 = nn::os::GetTlsValue(nn::os::TlsSlot{Unk_2771620});
    u64 v0 = r0->field_80;
    if (v0 >= 0x10) {
        abort();
    }
    reinterpret_cast<u64*>(r0)[v0] = reinterpret_cast<u64>(p1_);
    ++r0->field_80;
    Unk_2420fb0* r1 = p1_->vf2(0x230, 0x10);
    if (r1 == nullptr) {
        p1_->vf23();
    }
    new (r1) Unk_2420fb0(*p2_);
    r1->field_8 = p1_;
    r1->field_10 = r1;
    r1->field_18 = 0x230;
    r1->field_20 = 0x10;
    --r0->field_80;
    if (r1 != nullptr) {
        reinterpret_cast<Unk_11c8ee0_Local38_0_48*>(&r1->field_48)->vf2();
    }
    Unk_2420fb0* l0;
    l0 = r1;
    Unk_5d99d0(static_cast<Unk_239a418*>(a0),
               *reinterpret_cast<Unk_239a418_Ref<Unk_23c1b18>*>(&l0));
    Unk_2420fb0* p0 = l0;
    if (p0 != nullptr) {
        reinterpret_cast<Unk_11c8ee0_Local38_0_48*>(&p0->field_48)->vf3();
        l0 = nullptr;
        return r1;
    }
    return r1;
}

// 0x71011c8fe0
Unk_2420e40* Unk_11c8fe0(void* a0, void* a1, void* a2) {
    Unk_11c8fe0_Arg1* p1_ = static_cast<Unk_11c8fe0_Arg1*>(a1);
    u32* p2_ = static_cast<u32*>(a2);
    Unk_17e9010_Result* r0 = nn::os::GetTlsValue(nn::os::TlsSlot{Unk_2771620});
    u64 v0 = r0->field_80;
    if (v0 >= 0x10) {
        abort();
    }
    reinterpret_cast<u64*>(r0)[v0] = reinterpret_cast<u64>(p1_);
    ++r0->field_80;
    Unk_2420e40* r1 = p1_->vf2(0x2d0, 0x10);
    if (r1 == nullptr) {
        p1_->vf23();
    }
    new (r1) Unk_2420e40(*p2_);
    r1->field_8 = p1_;
    r1->field_10 = r1;
    r1->field_18 = 0x2d0;
    r1->field_20 = 0x10;
    --r0->field_80;
    if (r1 != nullptr) {
        reinterpret_cast<Unk_11c8fe0_Local38_0_48*>(&r1->field_48)->vf2();
    }
    Unk_2420e40* l0;
    l0 = r1;
    Unk_5d99d0(static_cast<Unk_239a418*>(a0),
               *reinterpret_cast<Unk_239a418_Ref<Unk_23c1b18>*>(&l0));
    Unk_2420e40* p0 = l0;
    if (p0 != nullptr) {
        reinterpret_cast<Unk_11c8fe0_Local38_0_48*>(&p0->field_48)->vf3();
        l0 = nullptr;
        return r1;
    }
    return r1;
}

// 0x71011c99b0
Unk_11c99b0_Self_0_290* Unk_11c99b0(void* a0) {
    Unk_11c99b0_Self_0** self = static_cast<Unk_11c99b0_Self_0**>(a0);
    Unk_11c99b0_Self_0* p0 = *self;
    Unk_11c99b0_S0 l0;
    Unk_2421620* r0 = Unk_59bee0<Unk_2421620>(static_cast<Unk_27771c8*>(p0->field_108),
                                              *reinterpret_cast<Unk_59bee0_Tag<Unk_2421620>*>(&l0));
    r0->vf21();
    Unk_11c99b0_Self_0_290* p1 = p0->field_290;
    p0->field_290 = nullptr;
    if (p1 != nullptr) {
        return reinterpret_cast<Unk_11c99b0_Self_0_290*>(
            reinterpret_cast<Unk_11c99b0_Self_0_290_48*>(&p1->field_48)->vf3());
    }
    return p1;
}

// 0x71011c9a30
Unk_24222e8* Unk_11c9a30(void* a0, void* a1, void* a2, void* a3) {
    Unk_11c9a30_Arg1* p1_ = static_cast<Unk_11c9a30_Arg1*>(a1);
    u32* p3_ = static_cast<u32*>(a3);
    Unk_17e9010_Result* r0 = nn::os::GetTlsValue(nn::os::TlsSlot{Unk_2771620});
    u64 v0 = r0->field_80;
    if (v0 >= 0x10) {
        abort();
    }
    reinterpret_cast<u64*>(r0)[v0] = reinterpret_cast<u64>(p1_);
    ++r0->field_80;
    Unk_24222e8* r1 = p1_->vf2(0x1040, 0x10);
    if (r1 == nullptr) {
        p1_->vf23();
    }
    new (r1) Unk_24222e8(a2, *p3_);
    r1->field_8 = p1_;
    r1->field_10 = r1;
    r1->field_18 = 0x1040;
    r1->field_20 = 0x10;
    --r0->field_80;
    if (r1 != nullptr) {
        reinterpret_cast<Unk_11c9a30_Local48_0_48*>(&r1->field_48)->vf2();
    }
    Unk_24222e8* l0;
    l0 = r1;
    Unk_5d99d0(static_cast<Unk_239a418*>(a0),
               *reinterpret_cast<Unk_239a418_Ref<Unk_23c1b18>*>(&l0));
    Unk_24222e8* p0 = l0;
    if (p0 != nullptr) {
        reinterpret_cast<Unk_11c9a30_Local48_0_48*>(&p0->field_48)->vf3();
        l0 = nullptr;
        return r1;
    }
    return r1;
}
