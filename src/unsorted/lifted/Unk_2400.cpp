// Scope: common
// Lifted from the original's instructions by tools/liftgen.py: placeholder
// types and names. Rename and move once the owning classes are known.
#include <types.h>
#include <new>

struct Unk_239a418;
struct Unk_239f910_Pool;
namespace nn {
namespace os {
struct LightEventType;
}
}  // namespace nn
struct Unk_239f910_0 {
    virtual ~Unk_239f910_0() {}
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
};
struct Unk_239f910_8 {
    virtual void vf8_0();
    virtual ~Unk_239f910_8() {}
};
struct Unk_239f910 : Unk_239f910_0, Unk_239f910_8 {
    ~Unk_239f910();
    u8 _10[0x18];
};
struct Unk_236d0b8 : Unk_239f910 {
    ~Unk_236d0b8();
    u8 field_28[0x90];
    u8 field_b8;
};
PKMN_OFFSET_ASSERT(Unk_236d0b8, field_28, 0x28);
PKMN_OFFSET_ASSERT(Unk_236d0b8, field_b8, 0xb8);
struct Unk_2590_Self {
    u8 _0[0x28];
    u8 field_28[0x7c];
    u8 field_a4[0xc];
    u64 field_b0;
};
PKMN_OFFSET_ASSERT(Unk_2590_Self, field_28, 0x28);
PKMN_OFFSET_ASSERT(Unk_2590_Self, field_a4, 0xa4);
PKMN_OFFSET_ASSERT(Unk_2590_Self, field_b0, 0xb0);
struct Unk_2a10_Self_8;
struct Unk_2a10_Self_118;
struct Unk_2a10_Self_228;
struct Unk_2a10_Self_338;
struct Unk_2a10_Self_448;
struct Unk_2a10_Self_558;
struct Unk_2a10_Self_668;
struct Unk_2a10_Self_778;
struct Unk_2a10_Self_888;
struct Unk_2a10_Self_998;
struct Unk_2a10_Self_aa8;
struct Unk_2a10_Self_bb8;
struct Unk_2a10_Self_cc8;
struct Unk_2a10_Self_dd8;
struct Unk_2a10_Self {
    u8 _0[0x8];
    Unk_2a10_Self_8* field_8;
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
    Unk_2a10_Self_118* field_118;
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
    Unk_2a10_Self_228* field_228;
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
    Unk_2a10_Self_338* field_338;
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
    Unk_2a10_Self_448* field_448;
    u64 field_450;
    u64 field_458;
    u64 field_460;
    u64 field_468;
    u8 field_470[0x60];
    u64 field_4d0;
    u64 field_4d8;
    u64 field_4e0;
    u64 field_4e8;
    u8 field_4f0[0x60];
    u8 field_550[0x8];
    Unk_2a10_Self_558* field_558;
    u64 field_560;
    u64 field_568;
    u64 field_570;
    u64 field_578;
    u8 field_580[0x60];
    u64 field_5e0;
    u64 field_5e8;
    u64 field_5f0;
    u64 field_5f8;
    u8 field_600[0x60];
    u8 field_660[0x8];
    Unk_2a10_Self_668* field_668;
    u64 field_670;
    u64 field_678;
    u64 field_680;
    u64 field_688;
    u8 field_690[0x60];
    u64 field_6f0;
    u64 field_6f8;
    u64 field_700;
    u64 field_708;
    u8 field_710[0x60];
    u8 field_770[0x8];
    Unk_2a10_Self_778* field_778;
    u64 field_780;
    u64 field_788;
    u64 field_790;
    u64 field_798;
    u8 field_7a0[0x60];
    u64 field_800;
    u64 field_808;
    u64 field_810;
    u64 field_818;
    u8 field_820[0x60];
    u8 field_880[0x8];
    Unk_2a10_Self_888* field_888;
    u64 field_890;
    u64 field_898;
    u64 field_8a0;
    u64 field_8a8;
    u8 field_8b0[0x60];
    u64 field_910;
    u64 field_918;
    u64 field_920;
    u64 field_928;
    u8 field_930[0x60];
    u8 field_990[0x8];
    Unk_2a10_Self_998* field_998;
    u64 field_9a0;
    u64 field_9a8;
    u64 field_9b0;
    u64 field_9b8;
    u8 field_9c0[0x60];
    u64 field_a20;
    u64 field_a28;
    u64 field_a30;
    u64 field_a38;
    u8 field_a40[0x60];
    u8 field_aa0[0x8];
    Unk_2a10_Self_aa8* field_aa8;
    u64 field_ab0;
    u64 field_ab8;
    u64 field_ac0;
    u64 field_ac8;
    u8 field_ad0[0x60];
    u64 field_b30;
    u64 field_b38;
    u64 field_b40;
    u64 field_b48;
    u8 field_b50[0x60];
    u8 field_bb0[0x8];
    Unk_2a10_Self_bb8* field_bb8;
    u64 field_bc0;
    u64 field_bc8;
    u64 field_bd0;
    u64 field_bd8;
    u8 field_be0[0x60];
    u64 field_c40;
    u64 field_c48;
    u64 field_c50;
    u64 field_c58;
    u8 field_c60[0x60];
    u8 field_cc0[0x8];
    Unk_2a10_Self_cc8* field_cc8;
    u64 field_cd0;
    u64 field_cd8;
    u64 field_ce0;
    u64 field_ce8;
    u8 field_cf0[0x60];
    u64 field_d50;
    u64 field_d58;
    u64 field_d60;
    u64 field_d68;
    u8 field_d70[0x60];
    u8 field_dd0[0x8];
    Unk_2a10_Self_dd8* field_dd8;
    u64 field_de0;
    u64 field_de8;
    u64 field_df0;
    u64 field_df8;
    u8 field_e00[0x60];
    u64 field_e60;
    u64 field_e68;
    u64 field_e70;
    u64 field_e78;
    u8 field_e80[0x8];
};
PKMN_OFFSET_ASSERT(Unk_2a10_Self, field_8, 0x8);
PKMN_OFFSET_ASSERT(Unk_2a10_Self, field_10, 0x10);
PKMN_OFFSET_ASSERT(Unk_2a10_Self, field_18, 0x18);
PKMN_OFFSET_ASSERT(Unk_2a10_Self, field_20, 0x20);
PKMN_OFFSET_ASSERT(Unk_2a10_Self, field_28, 0x28);
PKMN_OFFSET_ASSERT(Unk_2a10_Self, field_30, 0x30);
PKMN_OFFSET_ASSERT(Unk_2a10_Self, field_90, 0x90);
PKMN_OFFSET_ASSERT(Unk_2a10_Self, field_98, 0x98);
PKMN_OFFSET_ASSERT(Unk_2a10_Self, field_a0, 0xa0);
PKMN_OFFSET_ASSERT(Unk_2a10_Self, field_a8, 0xa8);
PKMN_OFFSET_ASSERT(Unk_2a10_Self, field_b0, 0xb0);
PKMN_OFFSET_ASSERT(Unk_2a10_Self, field_110, 0x110);
PKMN_OFFSET_ASSERT(Unk_2a10_Self, field_118, 0x118);
PKMN_OFFSET_ASSERT(Unk_2a10_Self, field_120, 0x120);
PKMN_OFFSET_ASSERT(Unk_2a10_Self, field_128, 0x128);
PKMN_OFFSET_ASSERT(Unk_2a10_Self, field_130, 0x130);
PKMN_OFFSET_ASSERT(Unk_2a10_Self, field_138, 0x138);
PKMN_OFFSET_ASSERT(Unk_2a10_Self, field_140, 0x140);
PKMN_OFFSET_ASSERT(Unk_2a10_Self, field_1a0, 0x1a0);
PKMN_OFFSET_ASSERT(Unk_2a10_Self, field_1a8, 0x1a8);
PKMN_OFFSET_ASSERT(Unk_2a10_Self, field_1b0, 0x1b0);
PKMN_OFFSET_ASSERT(Unk_2a10_Self, field_1b8, 0x1b8);
PKMN_OFFSET_ASSERT(Unk_2a10_Self, field_1c0, 0x1c0);
PKMN_OFFSET_ASSERT(Unk_2a10_Self, field_220, 0x220);
PKMN_OFFSET_ASSERT(Unk_2a10_Self, field_228, 0x228);
PKMN_OFFSET_ASSERT(Unk_2a10_Self, field_230, 0x230);
PKMN_OFFSET_ASSERT(Unk_2a10_Self, field_238, 0x238);
PKMN_OFFSET_ASSERT(Unk_2a10_Self, field_240, 0x240);
PKMN_OFFSET_ASSERT(Unk_2a10_Self, field_248, 0x248);
PKMN_OFFSET_ASSERT(Unk_2a10_Self, field_250, 0x250);
PKMN_OFFSET_ASSERT(Unk_2a10_Self, field_2b0, 0x2b0);
PKMN_OFFSET_ASSERT(Unk_2a10_Self, field_2b8, 0x2b8);
PKMN_OFFSET_ASSERT(Unk_2a10_Self, field_2c0, 0x2c0);
PKMN_OFFSET_ASSERT(Unk_2a10_Self, field_2c8, 0x2c8);
PKMN_OFFSET_ASSERT(Unk_2a10_Self, field_2d0, 0x2d0);
PKMN_OFFSET_ASSERT(Unk_2a10_Self, field_330, 0x330);
PKMN_OFFSET_ASSERT(Unk_2a10_Self, field_338, 0x338);
PKMN_OFFSET_ASSERT(Unk_2a10_Self, field_340, 0x340);
PKMN_OFFSET_ASSERT(Unk_2a10_Self, field_348, 0x348);
PKMN_OFFSET_ASSERT(Unk_2a10_Self, field_350, 0x350);
PKMN_OFFSET_ASSERT(Unk_2a10_Self, field_358, 0x358);
PKMN_OFFSET_ASSERT(Unk_2a10_Self, field_360, 0x360);
PKMN_OFFSET_ASSERT(Unk_2a10_Self, field_3c0, 0x3c0);
PKMN_OFFSET_ASSERT(Unk_2a10_Self, field_3c8, 0x3c8);
PKMN_OFFSET_ASSERT(Unk_2a10_Self, field_3d0, 0x3d0);
PKMN_OFFSET_ASSERT(Unk_2a10_Self, field_3d8, 0x3d8);
PKMN_OFFSET_ASSERT(Unk_2a10_Self, field_3e0, 0x3e0);
PKMN_OFFSET_ASSERT(Unk_2a10_Self, field_440, 0x440);
PKMN_OFFSET_ASSERT(Unk_2a10_Self, field_448, 0x448);
PKMN_OFFSET_ASSERT(Unk_2a10_Self, field_450, 0x450);
PKMN_OFFSET_ASSERT(Unk_2a10_Self, field_458, 0x458);
PKMN_OFFSET_ASSERT(Unk_2a10_Self, field_460, 0x460);
PKMN_OFFSET_ASSERT(Unk_2a10_Self, field_468, 0x468);
PKMN_OFFSET_ASSERT(Unk_2a10_Self, field_470, 0x470);
PKMN_OFFSET_ASSERT(Unk_2a10_Self, field_4d0, 0x4d0);
PKMN_OFFSET_ASSERT(Unk_2a10_Self, field_4d8, 0x4d8);
PKMN_OFFSET_ASSERT(Unk_2a10_Self, field_4e0, 0x4e0);
PKMN_OFFSET_ASSERT(Unk_2a10_Self, field_4e8, 0x4e8);
PKMN_OFFSET_ASSERT(Unk_2a10_Self, field_4f0, 0x4f0);
PKMN_OFFSET_ASSERT(Unk_2a10_Self, field_550, 0x550);
PKMN_OFFSET_ASSERT(Unk_2a10_Self, field_558, 0x558);
PKMN_OFFSET_ASSERT(Unk_2a10_Self, field_560, 0x560);
PKMN_OFFSET_ASSERT(Unk_2a10_Self, field_568, 0x568);
PKMN_OFFSET_ASSERT(Unk_2a10_Self, field_570, 0x570);
PKMN_OFFSET_ASSERT(Unk_2a10_Self, field_578, 0x578);
PKMN_OFFSET_ASSERT(Unk_2a10_Self, field_580, 0x580);
PKMN_OFFSET_ASSERT(Unk_2a10_Self, field_5e0, 0x5e0);
PKMN_OFFSET_ASSERT(Unk_2a10_Self, field_5e8, 0x5e8);
PKMN_OFFSET_ASSERT(Unk_2a10_Self, field_5f0, 0x5f0);
PKMN_OFFSET_ASSERT(Unk_2a10_Self, field_5f8, 0x5f8);
PKMN_OFFSET_ASSERT(Unk_2a10_Self, field_600, 0x600);
PKMN_OFFSET_ASSERT(Unk_2a10_Self, field_660, 0x660);
PKMN_OFFSET_ASSERT(Unk_2a10_Self, field_668, 0x668);
PKMN_OFFSET_ASSERT(Unk_2a10_Self, field_670, 0x670);
PKMN_OFFSET_ASSERT(Unk_2a10_Self, field_678, 0x678);
PKMN_OFFSET_ASSERT(Unk_2a10_Self, field_680, 0x680);
PKMN_OFFSET_ASSERT(Unk_2a10_Self, field_688, 0x688);
PKMN_OFFSET_ASSERT(Unk_2a10_Self, field_690, 0x690);
PKMN_OFFSET_ASSERT(Unk_2a10_Self, field_6f0, 0x6f0);
PKMN_OFFSET_ASSERT(Unk_2a10_Self, field_6f8, 0x6f8);
PKMN_OFFSET_ASSERT(Unk_2a10_Self, field_700, 0x700);
PKMN_OFFSET_ASSERT(Unk_2a10_Self, field_708, 0x708);
PKMN_OFFSET_ASSERT(Unk_2a10_Self, field_710, 0x710);
PKMN_OFFSET_ASSERT(Unk_2a10_Self, field_770, 0x770);
PKMN_OFFSET_ASSERT(Unk_2a10_Self, field_778, 0x778);
PKMN_OFFSET_ASSERT(Unk_2a10_Self, field_780, 0x780);
PKMN_OFFSET_ASSERT(Unk_2a10_Self, field_788, 0x788);
PKMN_OFFSET_ASSERT(Unk_2a10_Self, field_790, 0x790);
PKMN_OFFSET_ASSERT(Unk_2a10_Self, field_798, 0x798);
PKMN_OFFSET_ASSERT(Unk_2a10_Self, field_7a0, 0x7a0);
PKMN_OFFSET_ASSERT(Unk_2a10_Self, field_800, 0x800);
PKMN_OFFSET_ASSERT(Unk_2a10_Self, field_808, 0x808);
PKMN_OFFSET_ASSERT(Unk_2a10_Self, field_810, 0x810);
PKMN_OFFSET_ASSERT(Unk_2a10_Self, field_818, 0x818);
PKMN_OFFSET_ASSERT(Unk_2a10_Self, field_820, 0x820);
PKMN_OFFSET_ASSERT(Unk_2a10_Self, field_880, 0x880);
PKMN_OFFSET_ASSERT(Unk_2a10_Self, field_888, 0x888);
PKMN_OFFSET_ASSERT(Unk_2a10_Self, field_890, 0x890);
PKMN_OFFSET_ASSERT(Unk_2a10_Self, field_898, 0x898);
PKMN_OFFSET_ASSERT(Unk_2a10_Self, field_8a0, 0x8a0);
PKMN_OFFSET_ASSERT(Unk_2a10_Self, field_8a8, 0x8a8);
PKMN_OFFSET_ASSERT(Unk_2a10_Self, field_8b0, 0x8b0);
PKMN_OFFSET_ASSERT(Unk_2a10_Self, field_910, 0x910);
PKMN_OFFSET_ASSERT(Unk_2a10_Self, field_918, 0x918);
PKMN_OFFSET_ASSERT(Unk_2a10_Self, field_920, 0x920);
PKMN_OFFSET_ASSERT(Unk_2a10_Self, field_928, 0x928);
PKMN_OFFSET_ASSERT(Unk_2a10_Self, field_930, 0x930);
PKMN_OFFSET_ASSERT(Unk_2a10_Self, field_990, 0x990);
PKMN_OFFSET_ASSERT(Unk_2a10_Self, field_998, 0x998);
PKMN_OFFSET_ASSERT(Unk_2a10_Self, field_9a0, 0x9a0);
PKMN_OFFSET_ASSERT(Unk_2a10_Self, field_9a8, 0x9a8);
PKMN_OFFSET_ASSERT(Unk_2a10_Self, field_9b0, 0x9b0);
PKMN_OFFSET_ASSERT(Unk_2a10_Self, field_9b8, 0x9b8);
PKMN_OFFSET_ASSERT(Unk_2a10_Self, field_9c0, 0x9c0);
PKMN_OFFSET_ASSERT(Unk_2a10_Self, field_a20, 0xa20);
PKMN_OFFSET_ASSERT(Unk_2a10_Self, field_a28, 0xa28);
PKMN_OFFSET_ASSERT(Unk_2a10_Self, field_a30, 0xa30);
PKMN_OFFSET_ASSERT(Unk_2a10_Self, field_a38, 0xa38);
PKMN_OFFSET_ASSERT(Unk_2a10_Self, field_a40, 0xa40);
PKMN_OFFSET_ASSERT(Unk_2a10_Self, field_aa0, 0xaa0);
PKMN_OFFSET_ASSERT(Unk_2a10_Self, field_aa8, 0xaa8);
PKMN_OFFSET_ASSERT(Unk_2a10_Self, field_ab0, 0xab0);
PKMN_OFFSET_ASSERT(Unk_2a10_Self, field_ab8, 0xab8);
PKMN_OFFSET_ASSERT(Unk_2a10_Self, field_ac0, 0xac0);
PKMN_OFFSET_ASSERT(Unk_2a10_Self, field_ac8, 0xac8);
PKMN_OFFSET_ASSERT(Unk_2a10_Self, field_ad0, 0xad0);
PKMN_OFFSET_ASSERT(Unk_2a10_Self, field_b30, 0xb30);
PKMN_OFFSET_ASSERT(Unk_2a10_Self, field_b38, 0xb38);
PKMN_OFFSET_ASSERT(Unk_2a10_Self, field_b40, 0xb40);
PKMN_OFFSET_ASSERT(Unk_2a10_Self, field_b48, 0xb48);
PKMN_OFFSET_ASSERT(Unk_2a10_Self, field_b50, 0xb50);
PKMN_OFFSET_ASSERT(Unk_2a10_Self, field_bb0, 0xbb0);
PKMN_OFFSET_ASSERT(Unk_2a10_Self, field_bb8, 0xbb8);
PKMN_OFFSET_ASSERT(Unk_2a10_Self, field_bc0, 0xbc0);
PKMN_OFFSET_ASSERT(Unk_2a10_Self, field_bc8, 0xbc8);
PKMN_OFFSET_ASSERT(Unk_2a10_Self, field_bd0, 0xbd0);
PKMN_OFFSET_ASSERT(Unk_2a10_Self, field_bd8, 0xbd8);
PKMN_OFFSET_ASSERT(Unk_2a10_Self, field_be0, 0xbe0);
PKMN_OFFSET_ASSERT(Unk_2a10_Self, field_c40, 0xc40);
PKMN_OFFSET_ASSERT(Unk_2a10_Self, field_c48, 0xc48);
PKMN_OFFSET_ASSERT(Unk_2a10_Self, field_c50, 0xc50);
PKMN_OFFSET_ASSERT(Unk_2a10_Self, field_c58, 0xc58);
PKMN_OFFSET_ASSERT(Unk_2a10_Self, field_c60, 0xc60);
PKMN_OFFSET_ASSERT(Unk_2a10_Self, field_cc0, 0xcc0);
PKMN_OFFSET_ASSERT(Unk_2a10_Self, field_cc8, 0xcc8);
PKMN_OFFSET_ASSERT(Unk_2a10_Self, field_cd0, 0xcd0);
PKMN_OFFSET_ASSERT(Unk_2a10_Self, field_cd8, 0xcd8);
PKMN_OFFSET_ASSERT(Unk_2a10_Self, field_ce0, 0xce0);
PKMN_OFFSET_ASSERT(Unk_2a10_Self, field_ce8, 0xce8);
PKMN_OFFSET_ASSERT(Unk_2a10_Self, field_cf0, 0xcf0);
PKMN_OFFSET_ASSERT(Unk_2a10_Self, field_d50, 0xd50);
PKMN_OFFSET_ASSERT(Unk_2a10_Self, field_d58, 0xd58);
PKMN_OFFSET_ASSERT(Unk_2a10_Self, field_d60, 0xd60);
PKMN_OFFSET_ASSERT(Unk_2a10_Self, field_d68, 0xd68);
PKMN_OFFSET_ASSERT(Unk_2a10_Self, field_d70, 0xd70);
PKMN_OFFSET_ASSERT(Unk_2a10_Self, field_dd0, 0xdd0);
PKMN_OFFSET_ASSERT(Unk_2a10_Self, field_dd8, 0xdd8);
PKMN_OFFSET_ASSERT(Unk_2a10_Self, field_de0, 0xde0);
PKMN_OFFSET_ASSERT(Unk_2a10_Self, field_de8, 0xde8);
PKMN_OFFSET_ASSERT(Unk_2a10_Self, field_df0, 0xdf0);
PKMN_OFFSET_ASSERT(Unk_2a10_Self, field_df8, 0xdf8);
PKMN_OFFSET_ASSERT(Unk_2a10_Self, field_e00, 0xe00);
PKMN_OFFSET_ASSERT(Unk_2a10_Self, field_e60, 0xe60);
PKMN_OFFSET_ASSERT(Unk_2a10_Self, field_e68, 0xe68);
PKMN_OFFSET_ASSERT(Unk_2a10_Self, field_e70, 0xe70);
PKMN_OFFSET_ASSERT(Unk_2a10_Self, field_e78, 0xe78);
PKMN_OFFSET_ASSERT(Unk_2a10_Self, field_e80, 0xe80);
struct Unk_2a10_Self_dd8_48 {
    virtual void vf0();
    virtual void vf1();
    virtual void vf2();
    virtual void vf3();
};
struct Unk_2a10_Self_cc8_48 {
    virtual void vf0();
    virtual void vf1();
    virtual void vf2();
    virtual void vf3();
};
struct Unk_2a10_Self_bb8_48 {
    virtual void vf0();
    virtual void vf1();
    virtual void vf2();
    virtual void vf3();
};
struct Unk_2a10_Self_aa8_48 {
    virtual void vf0();
    virtual void vf1();
    virtual void vf2();
    virtual void vf3();
};
struct Unk_2a10_Self_998_48 {
    virtual void vf0();
    virtual void vf1();
    virtual void vf2();
    virtual void vf3();
};
struct Unk_2a10_Self_888_48 {
    virtual void vf0();
    virtual void vf1();
    virtual void vf2();
    virtual void vf3();
};
struct Unk_2a10_Self_778_48 {
    virtual void vf0();
    virtual void vf1();
    virtual void vf2();
    virtual void vf3();
};
struct Unk_2a10_Self_668_48 {
    virtual void vf0();
    virtual void vf1();
    virtual void vf2();
    virtual void vf3();
};
struct Unk_2a10_Self_558_48 {
    virtual void vf0();
    virtual void vf1();
    virtual void vf2();
    virtual void vf3();
};
struct Unk_2a10_Self_448_48 {
    virtual void vf0();
    virtual void vf1();
    virtual void vf2();
    virtual void vf3();
};
struct Unk_2a10_Self_338_48 {
    virtual void vf0();
    virtual void vf1();
    virtual void vf2();
    virtual void vf3();
};
struct Unk_2a10_Self_228_48 {
    virtual void vf0();
    virtual void vf1();
    virtual void vf2();
    virtual void vf3();
};
struct Unk_2a10_Self_118_48 {
    virtual void vf0();
    virtual void vf1();
    virtual void vf2();
    virtual void vf3();
};
struct Unk_2a10_Self_8_48 {
    virtual void vf0();
    virtual void vf1();
    virtual void vf2();
    virtual u64 vf3();
};
struct Unk_2a10_Self_dd8 {
    u8 _0[0x48];
    u64 field_48;
};
PKMN_OFFSET_ASSERT(Unk_2a10_Self_dd8, field_48, 0x48);
struct Unk_2a10_Self_cc8 {
    u8 _0[0x48];
    u64 field_48;
};
PKMN_OFFSET_ASSERT(Unk_2a10_Self_cc8, field_48, 0x48);
struct Unk_2a10_Self_bb8 {
    u8 _0[0x48];
    u64 field_48;
};
PKMN_OFFSET_ASSERT(Unk_2a10_Self_bb8, field_48, 0x48);
struct Unk_2a10_Self_aa8 {
    u8 _0[0x48];
    u64 field_48;
};
PKMN_OFFSET_ASSERT(Unk_2a10_Self_aa8, field_48, 0x48);
struct Unk_2a10_Self_998 {
    u8 _0[0x48];
    u64 field_48;
};
PKMN_OFFSET_ASSERT(Unk_2a10_Self_998, field_48, 0x48);
struct Unk_2a10_Self_888 {
    u8 _0[0x48];
    u64 field_48;
};
PKMN_OFFSET_ASSERT(Unk_2a10_Self_888, field_48, 0x48);
struct Unk_2a10_Self_778 {
    u8 _0[0x48];
    u64 field_48;
};
PKMN_OFFSET_ASSERT(Unk_2a10_Self_778, field_48, 0x48);
struct Unk_2a10_Self_668 {
    u8 _0[0x48];
    u64 field_48;
};
PKMN_OFFSET_ASSERT(Unk_2a10_Self_668, field_48, 0x48);
struct Unk_2a10_Self_558 {
    u8 _0[0x48];
    u64 field_48;
};
PKMN_OFFSET_ASSERT(Unk_2a10_Self_558, field_48, 0x48);
struct Unk_2a10_Self_448 {
    u8 _0[0x48];
    u64 field_48;
};
PKMN_OFFSET_ASSERT(Unk_2a10_Self_448, field_48, 0x48);
struct Unk_2a10_Self_338 {
    u8 _0[0x48];
    u64 field_48;
};
PKMN_OFFSET_ASSERT(Unk_2a10_Self_338, field_48, 0x48);
struct Unk_2a10_Self_228 {
    u8 _0[0x48];
    u64 field_48;
};
PKMN_OFFSET_ASSERT(Unk_2a10_Self_228, field_48, 0x48);
struct Unk_2a10_Self_118 {
    u8 _0[0x48];
    u64 field_48;
};
PKMN_OFFSET_ASSERT(Unk_2a10_Self_118, field_48, 0x48);
struct Unk_2a10_Self_8 {
    u8 _0[0x48];
    u64 field_48;
};
PKMN_OFFSET_ASSERT(Unk_2a10_Self_8, field_48, 0x48);
struct Unk_236d1b8 {
    virtual void vf0();
    virtual void vf1();
    Unk_236d1b8() {}
};
struct Unk_236d1d8 {
    virtual void vf0();
    virtual void vf1();
    Unk_236d1d8() {}
};
bool Unk_65f070(const Unk_239f910_Pool*);
void Unk_65edc0(Unk_239f910_Pool*);
namespace nn {
namespace os {
u64 GetCurrentThread();
}
}  // namespace nn
void Unk_5cf8f0(nn::os::LightEventType*);
void Unk_2900(void*, void*);
void Unk_5cf8e0(nn::os::LightEventType*);
void Unk_5e2bc0(Unk_239a418*, void*);

// 0x7100002400
Unk_236d0b8::~Unk_236d0b8() {
    u8 v0 = field_b8;
    if (v0 == 0 && !Unk_65f070(reinterpret_cast<const Unk_239f910_Pool*>(field_28))) {
        vf23();
    }
    Unk_65edc0(reinterpret_cast<Unk_239f910_Pool*>(field_28));
}

// 0x7100002590
void Unk_2590(u64 a0, void* a1) {
    u64 r0 = nn::os::GetCurrentThread();
    u64 c0 = 0;
    bool b0 = __atomic_compare_exchange_n(&reinterpret_cast<Unk_2590_Self*>(a0)->field_b0, &c0, r0,
                                          false, __ATOMIC_ACQUIRE, __ATOMIC_ACQUIRE);
    void* p0;
    if (b0) {
        p0 = reinterpret_cast<Unk_2590_Self*>(a0)->field_a4;
    } else {
        bool b1;
        do {
            Unk_5cf8f0(reinterpret_cast<nn::os::LightEventType*>(
                reinterpret_cast<Unk_2590_Self*>(a0)->field_a4));
            u64 c1 = 0;
            b1 = __atomic_compare_exchange_n(&*&reinterpret_cast<Unk_2590_Self*>(a0)->field_b0, &c1,
                                             r0, false, __ATOMIC_ACQUIRE, __ATOMIC_ACQUIRE);
        } while (!b1);
        p0 = reinterpret_cast<Unk_2590_Self*>(a0)->field_a4;
    }
    Unk_2900(reinterpret_cast<Unk_2590_Self*>(a0)->field_28, a1);
    __atomic_exchange_n(&*&reinterpret_cast<Unk_2590_Self*>(a0)->field_b0, 0, __ATOMIC_RELEASE);
    Unk_5cf8e0(static_cast<nn::os::LightEventType*>(p0));
}

// 0x7100002a10
Unk_2a10_Self_8* Unk_2a10(void* a0) {
    Unk_2a10_Self* self = static_cast<Unk_2a10_Self*>(a0);
    new (reinterpret_cast<u8*>(self) + 0xdd0) Unk_236d1b8;
    Unk_2a10_Self_dd8* p0 = self->field_dd8;
    if (p0 != nullptr) {
        Unk_5e2bc0(reinterpret_cast<Unk_239a418*>(p0), self->field_dd0);
        Unk_2a10_Self_dd8* p1 = self->field_dd8;
        self->field_dd8 = nullptr;
        if (p1 != nullptr) {
            reinterpret_cast<Unk_2a10_Self_dd8_48*>(&p1->field_48)->vf3();
        }
    } else {
        self->field_dd8 = nullptr;
    }
    u64 v0 = self->field_e68;
    if (v0 != 0) {
        self->field_e78 = 0;
        self->field_e70 = 0;
        self->field_e68 = 0;
        self->field_e60 = 0;
        reinterpret_cast<void (*)(void*)>(v0)(self->field_e80);
    }
    u64 v1 = self->field_de8;
    if (v1 != 0) {
        self->field_df8 = 0;
        self->field_df0 = 0;
        self->field_de8 = 0;
        self->field_de0 = 0;
        reinterpret_cast<void (*)(void*)>(v1)(self->field_e00);
    }
    Unk_2a10_Self_dd8* p2 = self->field_dd8;
    if (p2 != nullptr) {
        reinterpret_cast<Unk_2a10_Self_dd8_48*>(&p2->field_48)->vf3();
        self->field_dd8 = nullptr;
    }
    Unk_2a10_Self_cc8* p3 = self->field_cc8;
    new (reinterpret_cast<u8*>(self) + 0xcc0) Unk_236d1b8;
    if (p3 != nullptr) {
        Unk_5e2bc0(reinterpret_cast<Unk_239a418*>(p3), self->field_cc0);
        Unk_2a10_Self_cc8* p4 = self->field_cc8;
        self->field_cc8 = nullptr;
        if (p4 != nullptr) {
            reinterpret_cast<Unk_2a10_Self_cc8_48*>(&p4->field_48)->vf3();
        }
    } else {
        self->field_cc8 = nullptr;
    }
    u64 v2 = self->field_d58;
    if (v2 != 0) {
        self->field_d68 = 0;
        self->field_d60 = 0;
        self->field_d58 = 0;
        self->field_d50 = 0;
        reinterpret_cast<void (*)(void*)>(v2)(self->field_d70);
    }
    u64 v3 = self->field_cd8;
    if (v3 != 0) {
        self->field_ce8 = 0;
        self->field_ce0 = 0;
        self->field_cd8 = 0;
        self->field_cd0 = 0;
        reinterpret_cast<void (*)(void*)>(v3)(self->field_cf0);
    }
    Unk_2a10_Self_cc8* p5 = self->field_cc8;
    if (p5 != nullptr) {
        reinterpret_cast<Unk_2a10_Self_cc8_48*>(&p5->field_48)->vf3();
        self->field_cc8 = nullptr;
    }
    Unk_2a10_Self_bb8* p6 = self->field_bb8;
    new (reinterpret_cast<u8*>(self) + 0xbb0) Unk_236d1b8;
    if (p6 != nullptr) {
        Unk_5e2bc0(reinterpret_cast<Unk_239a418*>(p6), self->field_bb0);
        Unk_2a10_Self_bb8* p7 = self->field_bb8;
        self->field_bb8 = nullptr;
        if (p7 != nullptr) {
            reinterpret_cast<Unk_2a10_Self_bb8_48*>(&p7->field_48)->vf3();
        }
    } else {
        self->field_bb8 = nullptr;
    }
    u64 v4 = self->field_c48;
    if (v4 != 0) {
        self->field_c58 = 0;
        self->field_c50 = 0;
        self->field_c48 = 0;
        self->field_c40 = 0;
        reinterpret_cast<void (*)(void*)>(v4)(self->field_c60);
    }
    u64 v5 = self->field_bc8;
    if (v5 != 0) {
        self->field_bd8 = 0;
        self->field_bd0 = 0;
        self->field_bc8 = 0;
        self->field_bc0 = 0;
        reinterpret_cast<void (*)(void*)>(v5)(self->field_be0);
    }
    Unk_2a10_Self_bb8* p8 = self->field_bb8;
    if (p8 != nullptr) {
        reinterpret_cast<Unk_2a10_Self_bb8_48*>(&p8->field_48)->vf3();
        self->field_bb8 = nullptr;
    }
    Unk_2a10_Self_aa8* p9 = self->field_aa8;
    new (reinterpret_cast<u8*>(self) + 0xaa0) Unk_236d1b8;
    if (p9 != nullptr) {
        Unk_5e2bc0(reinterpret_cast<Unk_239a418*>(p9), self->field_aa0);
        Unk_2a10_Self_aa8* p10 = self->field_aa8;
        self->field_aa8 = nullptr;
        if (p10 != nullptr) {
            reinterpret_cast<Unk_2a10_Self_aa8_48*>(&p10->field_48)->vf3();
        }
    } else {
        self->field_aa8 = nullptr;
    }
    u64 v6 = self->field_b38;
    if (v6 != 0) {
        self->field_b48 = 0;
        self->field_b40 = 0;
        self->field_b38 = 0;
        self->field_b30 = 0;
        reinterpret_cast<void (*)(void*)>(v6)(self->field_b50);
    }
    u64 v7 = self->field_ab8;
    if (v7 != 0) {
        self->field_ac8 = 0;
        self->field_ac0 = 0;
        self->field_ab8 = 0;
        self->field_ab0 = 0;
        reinterpret_cast<void (*)(void*)>(v7)(self->field_ad0);
    }
    Unk_2a10_Self_aa8* p11 = self->field_aa8;
    if (p11 != nullptr) {
        reinterpret_cast<Unk_2a10_Self_aa8_48*>(&p11->field_48)->vf3();
        self->field_aa8 = nullptr;
    }
    Unk_2a10_Self_998* p12 = self->field_998;
    new (reinterpret_cast<u8*>(self) + 0x990) Unk_236d1b8;
    if (p12 != nullptr) {
        Unk_5e2bc0(reinterpret_cast<Unk_239a418*>(p12), self->field_990);
        Unk_2a10_Self_998* p13 = self->field_998;
        self->field_998 = nullptr;
        if (p13 != nullptr) {
            reinterpret_cast<Unk_2a10_Self_998_48*>(&p13->field_48)->vf3();
        }
    } else {
        self->field_998 = nullptr;
    }
    u64 v8 = self->field_a28;
    if (v8 != 0) {
        self->field_a38 = 0;
        self->field_a30 = 0;
        self->field_a28 = 0;
        self->field_a20 = 0;
        reinterpret_cast<void (*)(void*)>(v8)(self->field_a40);
    }
    u64 v9 = self->field_9a8;
    if (v9 != 0) {
        self->field_9b8 = 0;
        self->field_9b0 = 0;
        self->field_9a8 = 0;
        self->field_9a0 = 0;
        reinterpret_cast<void (*)(void*)>(v9)(self->field_9c0);
    }
    Unk_2a10_Self_998* p14 = self->field_998;
    if (p14 != nullptr) {
        reinterpret_cast<Unk_2a10_Self_998_48*>(&p14->field_48)->vf3();
        self->field_998 = nullptr;
    }
    Unk_2a10_Self_888* p15 = self->field_888;
    new (reinterpret_cast<u8*>(self) + 0x880) Unk_236d1b8;
    if (p15 != nullptr) {
        Unk_5e2bc0(reinterpret_cast<Unk_239a418*>(p15), self->field_880);
        Unk_2a10_Self_888* p16 = self->field_888;
        self->field_888 = nullptr;
        if (p16 != nullptr) {
            reinterpret_cast<Unk_2a10_Self_888_48*>(&p16->field_48)->vf3();
        }
    } else {
        self->field_888 = nullptr;
    }
    u64 v10 = self->field_918;
    if (v10 != 0) {
        self->field_928 = 0;
        self->field_920 = 0;
        self->field_918 = 0;
        self->field_910 = 0;
        reinterpret_cast<void (*)(void*)>(v10)(self->field_930);
    }
    u64 v11 = self->field_898;
    if (v11 != 0) {
        self->field_8a8 = 0;
        self->field_8a0 = 0;
        self->field_898 = 0;
        self->field_890 = 0;
        reinterpret_cast<void (*)(void*)>(v11)(self->field_8b0);
    }
    Unk_2a10_Self_888* p17 = self->field_888;
    if (p17 != nullptr) {
        reinterpret_cast<Unk_2a10_Self_888_48*>(&p17->field_48)->vf3();
        self->field_888 = nullptr;
    }
    Unk_2a10_Self_778* p18 = self->field_778;
    new (reinterpret_cast<u8*>(self) + 0x770) Unk_236d1b8;
    if (p18 != nullptr) {
        Unk_5e2bc0(reinterpret_cast<Unk_239a418*>(p18), self->field_770);
        Unk_2a10_Self_778* p19 = self->field_778;
        self->field_778 = nullptr;
        if (p19 != nullptr) {
            reinterpret_cast<Unk_2a10_Self_778_48*>(&p19->field_48)->vf3();
        }
    } else {
        self->field_778 = nullptr;
    }
    u64 v12 = self->field_808;
    if (v12 != 0) {
        self->field_818 = 0;
        self->field_810 = 0;
        self->field_808 = 0;
        self->field_800 = 0;
        reinterpret_cast<void (*)(void*)>(v12)(self->field_820);
    }
    u64 v13 = self->field_788;
    if (v13 != 0) {
        self->field_798 = 0;
        self->field_790 = 0;
        self->field_788 = 0;
        self->field_780 = 0;
        reinterpret_cast<void (*)(void*)>(v13)(self->field_7a0);
    }
    Unk_2a10_Self_778* p20 = self->field_778;
    if (p20 != nullptr) {
        reinterpret_cast<Unk_2a10_Self_778_48*>(&p20->field_48)->vf3();
        self->field_778 = nullptr;
    }
    Unk_2a10_Self_668* p21 = self->field_668;
    new (reinterpret_cast<u8*>(self) + 0x660) Unk_236d1b8;
    if (p21 != nullptr) {
        Unk_5e2bc0(reinterpret_cast<Unk_239a418*>(p21), self->field_660);
        Unk_2a10_Self_668* p22 = self->field_668;
        self->field_668 = nullptr;
        if (p22 != nullptr) {
            reinterpret_cast<Unk_2a10_Self_668_48*>(&p22->field_48)->vf3();
        }
    } else {
        self->field_668 = nullptr;
    }
    u64 v14 = self->field_6f8;
    if (v14 != 0) {
        self->field_708 = 0;
        self->field_700 = 0;
        self->field_6f8 = 0;
        self->field_6f0 = 0;
        reinterpret_cast<void (*)(void*)>(v14)(self->field_710);
    }
    u64 v15 = self->field_678;
    if (v15 != 0) {
        self->field_688 = 0;
        self->field_680 = 0;
        self->field_678 = 0;
        self->field_670 = 0;
        reinterpret_cast<void (*)(void*)>(v15)(self->field_690);
    }
    Unk_2a10_Self_668* p23 = self->field_668;
    if (p23 != nullptr) {
        reinterpret_cast<Unk_2a10_Self_668_48*>(&p23->field_48)->vf3();
        self->field_668 = nullptr;
    }
    Unk_2a10_Self_558* p24 = self->field_558;
    new (reinterpret_cast<u8*>(self) + 0x550) Unk_236d1b8;
    if (p24 != nullptr) {
        Unk_5e2bc0(reinterpret_cast<Unk_239a418*>(p24), self->field_550);
        Unk_2a10_Self_558* p25 = self->field_558;
        self->field_558 = nullptr;
        if (p25 != nullptr) {
            reinterpret_cast<Unk_2a10_Self_558_48*>(&p25->field_48)->vf3();
        }
    } else {
        self->field_558 = nullptr;
    }
    u64 v16 = self->field_5e8;
    if (v16 != 0) {
        self->field_5f8 = 0;
        self->field_5f0 = 0;
        self->field_5e8 = 0;
        self->field_5e0 = 0;
        reinterpret_cast<void (*)(void*)>(v16)(self->field_600);
    }
    u64 v17 = self->field_568;
    if (v17 != 0) {
        self->field_578 = 0;
        self->field_570 = 0;
        self->field_568 = 0;
        self->field_560 = 0;
        reinterpret_cast<void (*)(void*)>(v17)(self->field_580);
    }
    Unk_2a10_Self_558* p26 = self->field_558;
    if (p26 != nullptr) {
        reinterpret_cast<Unk_2a10_Self_558_48*>(&p26->field_48)->vf3();
        self->field_558 = nullptr;
    }
    Unk_2a10_Self_448* p27 = self->field_448;
    new (reinterpret_cast<u8*>(self) + 0x440) Unk_236d1b8;
    if (p27 != nullptr) {
        Unk_5e2bc0(reinterpret_cast<Unk_239a418*>(p27), self->field_440);
        Unk_2a10_Self_448* p28 = self->field_448;
        self->field_448 = nullptr;
        if (p28 != nullptr) {
            reinterpret_cast<Unk_2a10_Self_448_48*>(&p28->field_48)->vf3();
        }
    } else {
        self->field_448 = nullptr;
    }
    u64 v18 = self->field_4d8;
    if (v18 != 0) {
        self->field_4e8 = 0;
        self->field_4e0 = 0;
        self->field_4d8 = 0;
        self->field_4d0 = 0;
        reinterpret_cast<void (*)(void*)>(v18)(self->field_4f0);
    }
    u64 v19 = self->field_458;
    if (v19 != 0) {
        self->field_468 = 0;
        self->field_460 = 0;
        self->field_458 = 0;
        self->field_450 = 0;
        reinterpret_cast<void (*)(void*)>(v19)(self->field_470);
    }
    Unk_2a10_Self_448* p29 = self->field_448;
    if (p29 != nullptr) {
        reinterpret_cast<Unk_2a10_Self_448_48*>(&p29->field_48)->vf3();
        self->field_448 = nullptr;
    }
    Unk_2a10_Self_338* p30 = self->field_338;
    new (reinterpret_cast<u8*>(self) + 0x330) Unk_236d1b8;
    if (p30 != nullptr) {
        Unk_5e2bc0(reinterpret_cast<Unk_239a418*>(p30), self->field_330);
        Unk_2a10_Self_338* p31 = self->field_338;
        self->field_338 = nullptr;
        if (p31 != nullptr) {
            reinterpret_cast<Unk_2a10_Self_338_48*>(&p31->field_48)->vf3();
        }
    } else {
        self->field_338 = nullptr;
    }
    u64 v20 = self->field_3c8;
    if (v20 != 0) {
        self->field_3d8 = 0;
        self->field_3d0 = 0;
        self->field_3c8 = 0;
        self->field_3c0 = 0;
        reinterpret_cast<void (*)(void*)>(v20)(self->field_3e0);
    }
    u64 v21 = self->field_348;
    if (v21 != 0) {
        self->field_358 = 0;
        self->field_350 = 0;
        self->field_348 = 0;
        self->field_340 = 0;
        reinterpret_cast<void (*)(void*)>(v21)(self->field_360);
    }
    Unk_2a10_Self_338* p32 = self->field_338;
    if (p32 != nullptr) {
        reinterpret_cast<Unk_2a10_Self_338_48*>(&p32->field_48)->vf3();
        self->field_338 = nullptr;
    }
    Unk_2a10_Self_228* p33 = self->field_228;
    new (reinterpret_cast<u8*>(self) + 0x220) Unk_236d1b8;
    if (p33 != nullptr) {
        Unk_5e2bc0(reinterpret_cast<Unk_239a418*>(p33), self->field_220);
        Unk_2a10_Self_228* p34 = self->field_228;
        self->field_228 = nullptr;
        if (p34 != nullptr) {
            reinterpret_cast<Unk_2a10_Self_228_48*>(&p34->field_48)->vf3();
        }
    } else {
        self->field_228 = nullptr;
    }
    u64 v22 = self->field_2b8;
    if (v22 != 0) {
        self->field_2c8 = 0;
        self->field_2c0 = 0;
        self->field_2b8 = 0;
        self->field_2b0 = 0;
        reinterpret_cast<void (*)(void*)>(v22)(self->field_2d0);
    }
    u64 v23 = self->field_238;
    if (v23 != 0) {
        self->field_248 = 0;
        self->field_240 = 0;
        self->field_238 = 0;
        self->field_230 = 0;
        reinterpret_cast<void (*)(void*)>(v23)(self->field_250);
    }
    Unk_2a10_Self_228* p35 = self->field_228;
    if (p35 != nullptr) {
        reinterpret_cast<Unk_2a10_Self_228_48*>(&p35->field_48)->vf3();
        self->field_228 = nullptr;
    }
    Unk_2a10_Self_118* p36 = self->field_118;
    new (reinterpret_cast<u8*>(self) + 0x110) Unk_236d1d8;
    if (p36 != nullptr) {
        Unk_5e2bc0(reinterpret_cast<Unk_239a418*>(p36), self->field_110);
        Unk_2a10_Self_118* p37 = self->field_118;
        self->field_118 = nullptr;
        if (p37 != nullptr) {
            reinterpret_cast<Unk_2a10_Self_118_48*>(&p37->field_48)->vf3();
        }
    } else {
        self->field_118 = nullptr;
    }
    u64 v24 = self->field_1a8;
    if (v24 != 0) {
        self->field_1b0 = 0;
        self->field_1b8 = 0;
        self->field_1a0 = 0;
        self->field_1a8 = 0;
        reinterpret_cast<void (*)(void*)>(v24)(self->field_1c0);
    }
    u64 v25 = self->field_128;
    if (v25 != 0) {
        self->field_130 = 0;
        self->field_138 = 0;
        self->field_120 = 0;
        self->field_128 = 0;
        reinterpret_cast<void (*)(void*)>(v25)(self->field_140);
    }
    Unk_2a10_Self_118* p38 = self->field_118;
    if (p38 != nullptr) {
        reinterpret_cast<Unk_2a10_Self_118_48*>(&p38->field_48)->vf3();
        self->field_118 = nullptr;
    }
    Unk_2a10_Self_8* p39 = self->field_8;
    new (self) Unk_236d1b8;
    if (p39 != nullptr) {
        Unk_5e2bc0(reinterpret_cast<Unk_239a418*>(p39), self);
        Unk_2a10_Self_8* p40 = self->field_8;
        self->field_8 = nullptr;
        if (p40 != nullptr) {
            reinterpret_cast<Unk_2a10_Self_8_48*>(&p40->field_48)->vf3();
        }
    } else {
        self->field_8 = nullptr;
    }
    u64 v26 = self->field_98;
    if (v26 != 0) {
        self->field_a0 = 0;
        self->field_a8 = 0;
        self->field_90 = 0;
        self->field_98 = 0;
        reinterpret_cast<void (*)(void*)>(v26)(self->field_b0);
    }
    u64 v27 = self->field_18;
    if (v27 != 0) {
        self->field_20 = 0;
        self->field_28 = 0;
        self->field_10 = 0;
        self->field_18 = 0;
        reinterpret_cast<void (*)(void*)>(v27)(self->field_30);
    }
    Unk_2a10_Self_8* p41 = self->field_8;
    if (p41 != nullptr) {
        u64 r0 = reinterpret_cast<Unk_2a10_Self_8_48*>(&p41->field_48)->vf3();
        self->field_8 = nullptr;
        return reinterpret_cast<Unk_2a10_Self_8*>(r0);
    }
    return p41;
}
