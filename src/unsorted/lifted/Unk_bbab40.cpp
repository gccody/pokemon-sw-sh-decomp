// Scope: common
// Lifted from the original's instructions by tools/liftgen.py: placeholder
// types and names. Rename and move once the owning classes are known.
#include <stdlib.h>
#include <types.h>
#include <new>

struct Unk_236d838;
struct Unk_239a418;
struct Unk_239a418_Allocator;
struct Unk_c12df0;
struct Unk_c12df0_arg1;
struct Unk_c12e00;
struct Unk_c12e00_arg1;
template <typename>
struct Unk_239a418_Ref;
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
struct Unk_bbab40_Result;
struct Unk_bbab40_Self_68_60_58;
struct Unk_bbab40_Self_68_60 {
    virtual Unk_bbab40_Result* vf0();
    u8 _8[0x50];
    Unk_bbab40_Self_68_60_58* field_58;
};
PKMN_OFFSET_ASSERT(Unk_bbab40_Self_68_60, field_58, 0x58);
struct Unk_bbab40_Self_68_60_58_48 {
    virtual void vf0();
    virtual void vf1();
    virtual void vf2();
    virtual void vf3();
};
struct Unk_bbab40_Self_68_60_58_60_48 {
    virtual void vf0();
    virtual void vf1();
    virtual void vf2();
    virtual u64 vf3();
};
struct Unk_bbab40_Self_88_2b0_48 {
    virtual void vf0();
    virtual void vf1();
    virtual void vf2();
    virtual void vf3();
};
struct Unk_bbab40_Local38_0;
struct Unk_bbab40_Local38_0_48 {
    virtual void vf0();
    virtual void vf1();
    virtual void vf2();
    virtual Unk_bbab40_Local38_0* vf3();
};
struct Unk_bbab40_Self_88_2b0;
struct Unk_23f6118 {
    void Unk_eb7640(const Unk_239a418_Ref<Unk_239a418>&);
    u64 _0[0x56];
    Unk_bbab40_Self_88_2b0* field_2b0;
};
PKMN_OFFSET_ASSERT(Unk_23f6118, field_2b0, 0x2b0);
struct Unk_bbab40_Self_68 {
    u64 _0[0xc];
    Unk_bbab40_Self_68_60* field_60;
};
PKMN_OFFSET_ASSERT(Unk_bbab40_Self_68, field_60, 0x60);
struct Unk_bbab40_Self_68_60_58_60;
struct Unk_bbab40_Self_68_60_58 {
    u64 _0[0x9];
    u64 field_48;
    u8 _50[0x10];
    Unk_bbab40_Self_68_60_58_60* field_60;
};
PKMN_OFFSET_ASSERT(Unk_bbab40_Self_68_60_58, field_48, 0x48);
PKMN_OFFSET_ASSERT(Unk_bbab40_Self_68_60_58, field_60, 0x60);
struct Unk_bbab40_Self_88_2b0 {
    u64 _0[0x9];
    u64 field_48;
    u8 _50[0x298];
    Unk_bbab40_Local38_0* field_2e8;
};
PKMN_OFFSET_ASSERT(Unk_bbab40_Self_88_2b0, field_48, 0x48);
PKMN_OFFSET_ASSERT(Unk_bbab40_Self_88_2b0, field_2e8, 0x2e8);
struct Unk_bbab40_Self {
    u64 _0[0xd];
    Unk_bbab40_Self_68* field_68;
    u8 _70[0x18];
    Unk_23f6118* field_88;
};
PKMN_OFFSET_ASSERT(Unk_bbab40_Self, field_68, 0x68);
PKMN_OFFSET_ASSERT(Unk_bbab40_Self, field_88, 0x88);
struct Unk_bbab40_Result {
    Unk_bbab40_Result* field_0;
};
PKMN_OFFSET_ASSERT(Unk_bbab40_Result, field_0, 0x0);
struct Unk_bbab40_Self_68_60_58_60 {
    u64 _0[0x9];
    u64 field_48;
};
PKMN_OFFSET_ASSERT(Unk_bbab40_Self_68_60_58_60, field_48, 0x48);
struct Unk_bbab40_Local38_0 {
    u64 _0[0x9];
    u64 field_48;
};
PKMN_OFFSET_ASSERT(Unk_bbab40_Local38_0, field_48, 0x48);
struct Unk_23d2f58 {
    static Unk_bbab40_Result* Unk_GetType();
};
struct Unk_bbcab0_Self_1a8;
struct Unk_bbcab0_Self_1b0;
struct Unk_23f43c8 {
    ~Unk_23f43c8();
    u64 _0[0x12];
    u64 field_90;
    u64 field_98;
    u64 field_a0;
    u64 field_a8;
    u8 field_b0[0x60];
    u64 field_110;
    u64 field_118;
    u64 field_120;
    u64 field_128;
    u8 field_130[0x78];
    Unk_bbcab0_Self_1a8* field_1a8;
    Unk_bbcab0_Self_1b0* field_1b0;
};
PKMN_OFFSET_ASSERT(Unk_23f43c8, field_90, 0x90);
PKMN_OFFSET_ASSERT(Unk_23f43c8, field_98, 0x98);
PKMN_OFFSET_ASSERT(Unk_23f43c8, field_a0, 0xa0);
PKMN_OFFSET_ASSERT(Unk_23f43c8, field_a8, 0xa8);
PKMN_OFFSET_ASSERT(Unk_23f43c8, field_b0, 0xb0);
PKMN_OFFSET_ASSERT(Unk_23f43c8, field_110, 0x110);
PKMN_OFFSET_ASSERT(Unk_23f43c8, field_118, 0x118);
PKMN_OFFSET_ASSERT(Unk_23f43c8, field_120, 0x120);
PKMN_OFFSET_ASSERT(Unk_23f43c8, field_128, 0x128);
PKMN_OFFSET_ASSERT(Unk_23f43c8, field_130, 0x130);
PKMN_OFFSET_ASSERT(Unk_23f43c8, field_1a8, 0x1a8);
PKMN_OFFSET_ASSERT(Unk_23f43c8, field_1b0, 0x1b0);
struct Unk_bbcab0_Self_1b0_48 {
    virtual void vf0();
    virtual void vf1();
    virtual void vf2();
    virtual void vf3();
};
struct Unk_bbcab0_Self_1a8_48 {
    virtual void vf0();
    virtual void vf1();
    virtual void vf2();
    virtual void vf3();
};
struct Unk_bbcab0_Self_1b0 {
    u64 _0[0x9];
    u64 field_48;
};
PKMN_OFFSET_ASSERT(Unk_bbcab0_Self_1b0, field_48, 0x48);
struct Unk_bbcab0_Self_1a8 {
    u64 _0[0x9];
    u64 field_48;
};
PKMN_OFFSET_ASSERT(Unk_bbcab0_Self_1a8, field_48, 0x48);
struct Unk_23d3f58_0 {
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
struct Unk_23d3f58_48 {
    virtual void vf48_0();
    virtual void vf48_1();
    virtual void vf48_2();
    virtual void vf48_3();
    virtual void vf48_4();
    virtual void vf48_5();
};
struct Unk_23d3f58_50 {
    virtual void vf50_0();
    virtual void vf50_1();
    virtual void vf50_2();
};
struct Unk_23d3f58 : Unk_23d3f58_0, Unk_23d3f58_48, Unk_23d3f58_50 {
    void vf0();
    Unk_23d3f58() {}
};
struct Unk_23d3e88_0 {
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
struct Unk_23d3e88_48 {
    virtual void vf48_0();
    virtual void vf48_1();
    virtual void vf48_2();
    virtual void vf48_3();
    virtual void vf48_4();
    virtual void vf48_5();
};
struct Unk_23d3e88_50 {
    virtual void vf50_0();
    virtual void vf50_1();
    virtual void vf50_2();
};
struct Unk_23d3e88 : Unk_23d3e88_0, Unk_23d3e88_48, Unk_23d3e88_50 {
    void vf0();
    Unk_23d3e88() {}
};
struct Unk_bc6860_Self_290;
struct Unk_2399590 {
    ~Unk_2399590();
    u64 _0[0x52];
    Unk_bc6860_Self_290* field_290;
    u8 _298[0x8];
    u64 field_2a0;
    u64 field_2a8;
    u64 field_2b0;
    u64 field_2b8;
    u8 field_2c0[0x8];
};
PKMN_OFFSET_ASSERT(Unk_2399590, field_290, 0x290);
PKMN_OFFSET_ASSERT(Unk_2399590, field_2a0, 0x2a0);
PKMN_OFFSET_ASSERT(Unk_2399590, field_2a8, 0x2a8);
PKMN_OFFSET_ASSERT(Unk_2399590, field_2b0, 0x2b0);
PKMN_OFFSET_ASSERT(Unk_2399590, field_2b8, 0x2b8);
PKMN_OFFSET_ASSERT(Unk_2399590, field_2c0, 0x2c0);
struct Unk_bc6860_Self_290_48 {
    virtual void vf0();
    virtual void vf1();
    virtual void vf2();
    virtual void vf3();
};
struct Unk_bc6860_Self_290 {
    u64 _0[0x9];
    u64 field_48;
};
PKMN_OFFSET_ASSERT(Unk_bc6860_Self_290, field_48, 0x48);
struct Unk_23d41b0_0 {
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
struct Unk_23d41b0_48 {
    virtual void vf48_0();
    virtual void vf48_1();
    virtual void vf48_2();
    virtual void vf48_3();
    virtual void vf48_4();
    virtual void vf48_5();
};
struct Unk_23d41b0_50 {
    virtual void vf50_0();
    virtual void vf50_1();
    virtual void vf50_2();
};
struct Unk_23d41b0 : Unk_23d41b0_0, Unk_23d41b0_48, Unk_23d41b0_50 {
    void vf0();
    Unk_23d41b0() {}
};
struct Unk_2399708_0 {
    virtual ~Unk_2399708_0();
    virtual void vf2();
    virtual void vf3();
    virtual void vf4();
    virtual void vf5();
    virtual void vf6();
    virtual void vf7();
    virtual void vf8();
    u8 _8[0x40];
};
struct Unk_2399708_48 {
    virtual void vf48_0();
    virtual void vf48_1();
    virtual void vf48_2();
    virtual void vf48_3();
    virtual void vf48_4();
    virtual void vf48_5();
};
struct Unk_2399708_50 {
    virtual void vf50_0();
    virtual void vf50_1();
    virtual void vf50_2();
};
struct Unk_2399708 : Unk_2399708_0, Unk_2399708_48, Unk_2399708_50 {
    ~Unk_2399708();
    Unk_2399708() {}
};
struct Unk_bce110_Self_368;
struct Unk_bce110_Self_368_48 {
    virtual void vf0();
    virtual void vf1();
    virtual void vf2();
    virtual Unk_bce110_Self_368* vf3();
};
struct Unk_bce110_Self {
    u64 _0[0x69];
    u8 field_348;
    u8 _349[0x1f];
    Unk_bce110_Self_368* field_368;
    u8 field_370[0x8];
};
PKMN_OFFSET_ASSERT(Unk_bce110_Self, field_348, 0x348);
PKMN_OFFSET_ASSERT(Unk_bce110_Self, field_368, 0x368);
PKMN_OFFSET_ASSERT(Unk_bce110_Self, field_370, 0x370);
struct Unk_bce110_Self_368 {
    u64 _0[0x9];
    u64 field_48;
};
PKMN_OFFSET_ASSERT(Unk_bce110_Self_368, field_48, 0x48);
struct Unk_bce110_Local28 {
    Unk_bce110_Local28() {}
    Unk_bce110_Local28(const Unk_bce110_Local28&);
    Unk_bce110_Self_368* field_0;
};
PKMN_OFFSET_ASSERT(Unk_bce110_Local28, field_0, 0x0);
struct Unk_be8250_Self_0_m20_8;
struct Unk_be8250_Self_0_m20_10;
struct Unk_be8250_Self_0_m20_28;
struct Unk_be8250_Self_0_m20_30;
struct Unk_be8250_Self_0_m20 {
    u64 _0[0x1];
    Unk_be8250_Self_0_m20_8* field_8;
    Unk_be8250_Self_0_m20_10* field_10;
    u64 field_18;
    u64 field_20;
    Unk_be8250_Self_0_m20_28* field_28;
    Unk_be8250_Self_0_m20_30* field_30;
    u64 field_38;
    u64 field_40;
};
PKMN_OFFSET_ASSERT(Unk_be8250_Self_0_m20, field_8, 0x8);
PKMN_OFFSET_ASSERT(Unk_be8250_Self_0_m20, field_10, 0x10);
PKMN_OFFSET_ASSERT(Unk_be8250_Self_0_m20, field_18, 0x18);
PKMN_OFFSET_ASSERT(Unk_be8250_Self_0_m20, field_20, 0x20);
PKMN_OFFSET_ASSERT(Unk_be8250_Self_0_m20, field_28, 0x28);
PKMN_OFFSET_ASSERT(Unk_be8250_Self_0_m20, field_30, 0x30);
PKMN_OFFSET_ASSERT(Unk_be8250_Self_0_m20, field_38, 0x38);
PKMN_OFFSET_ASSERT(Unk_be8250_Self_0_m20, field_40, 0x40);
struct Unk_be8250_Self_0_m20_28 {
    u64 field_0;
    u64 field_8;
    u64 field_10;
    u64 field_18;
    u8 field_20[0x8];
};
PKMN_OFFSET_ASSERT(Unk_be8250_Self_0_m20_28, field_0, 0x0);
PKMN_OFFSET_ASSERT(Unk_be8250_Self_0_m20_28, field_8, 0x8);
PKMN_OFFSET_ASSERT(Unk_be8250_Self_0_m20_28, field_10, 0x10);
PKMN_OFFSET_ASSERT(Unk_be8250_Self_0_m20_28, field_18, 0x18);
PKMN_OFFSET_ASSERT(Unk_be8250_Self_0_m20_28, field_20, 0x20);
struct Unk_be8250_Self_0_m20_30 {
    virtual void vf0();
    virtual void vf1();
    virtual void vf2();
    virtual void vf3(void*, u64, u64);
};
struct Unk_be8250_Self_0_m20_8 {
    u64 field_0;
    u64 field_8;
    u64 field_10;
    u64 field_18;
    u8 field_20[0x8];
};
PKMN_OFFSET_ASSERT(Unk_be8250_Self_0_m20_8, field_0, 0x0);
PKMN_OFFSET_ASSERT(Unk_be8250_Self_0_m20_8, field_8, 0x8);
PKMN_OFFSET_ASSERT(Unk_be8250_Self_0_m20_8, field_10, 0x10);
PKMN_OFFSET_ASSERT(Unk_be8250_Self_0_m20_8, field_18, 0x18);
PKMN_OFFSET_ASSERT(Unk_be8250_Self_0_m20_8, field_20, 0x20);
struct Unk_be8250_Self_0_m20_10 {
    virtual void vf0();
    virtual void vf1();
    virtual void vf2();
    virtual void vf3(void*, u64, u64);
};
struct Unk_be8250_Self_0_m18 {
    virtual void vf0();
    virtual void vf1();
    virtual void vf2();
    virtual void vf3(void*, u64, u64);
};
struct Unk_be8250_Self_0;
struct Unk_be8250_Self_18;
struct Unk_be8250_Self {
    Unk_be8250_Self_0* field_0;
    Unk_be8250_Self_0* field_8;
    u64 field_10;
    Unk_be8250_Self_18* field_18;
};
PKMN_OFFSET_ASSERT(Unk_be8250_Self, field_0, 0x0);
PKMN_OFFSET_ASSERT(Unk_be8250_Self, field_8, 0x8);
PKMN_OFFSET_ASSERT(Unk_be8250_Self, field_10, 0x10);
PKMN_OFFSET_ASSERT(Unk_be8250_Self, field_18, 0x18);
struct Unk_be8250_Self_18 {
    virtual void vf0();
    virtual void vf1();
    virtual void vf2();
    virtual void vf3(void*, u64, u64);
};
struct Unk_be8250_Self_0;
struct Unk_be9a20_Self_370;
struct Unk_23d4470 {
    ~Unk_23d4470();
    u64 _0[0x6e];
    Unk_be9a20_Self_370* field_370;
};
PKMN_OFFSET_ASSERT(Unk_23d4470, field_370, 0x370);
struct Unk_be9a20_Self_370_48 {
    virtual void vf0();
    virtual void vf1();
    virtual void vf2();
    virtual void vf3();
};
struct Unk_be9a20_Self_370 {
    u64 _0[0x9];
    u64 field_48;
};
PKMN_OFFSET_ASSERT(Unk_be9a20_Self_370, field_48, 0x48);
struct Unk_23d67f0_0 {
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
struct Unk_23d67f0_48 {
    virtual void vf48_0();
    virtual void vf48_1();
    virtual void vf48_2();
    virtual void vf48_3();
    virtual void vf48_4();
    virtual void vf48_5();
};
struct Unk_23d67f0_50 {
    virtual void vf50_0();
    virtual void vf50_1();
    virtual void vf50_2();
};
struct Unk_23d67f0 : Unk_23d67f0_0, Unk_23d67f0_48, Unk_23d67f0_50 {
    void vf0();
    Unk_23d67f0() {}
};
struct Unk_c12b60_Self {
    u64 _0[0x18];
    struct {
        u64 field_c0;
        u64 field_c8;
        u64 field_d0;
        u64 field_d8;
    };
    u8 field_e0[0x8];
};
PKMN_OFFSET_ASSERT(Unk_c12b60_Self, field_c0, 0xc0);
PKMN_OFFSET_ASSERT(Unk_c12b60_Self, field_c8, 0xc8);
PKMN_OFFSET_ASSERT(Unk_c12b60_Self, field_d0, 0xd0);
PKMN_OFFSET_ASSERT(Unk_c12b60_Self, field_d8, 0xd8);
PKMN_OFFSET_ASSERT(Unk_c12b60_Self, field_e0, 0xe0);
struct Unk_c18300_Arg1_0_170 {
    u32 _0[0x53];
    u8 field_14c[0xc];
    u64 field_158;
};
PKMN_OFFSET_ASSERT(Unk_c18300_Arg1_0_170, field_14c, 0x14c);
PKMN_OFFSET_ASSERT(Unk_c18300_Arg1_0_170, field_158, 0x158);
struct Unk_c18300_Arg1_0_178 {
    u32 _0[0x53];
    u8 field_14c[0xc];
    u64 field_158;
};
PKMN_OFFSET_ASSERT(Unk_c18300_Arg1_0_178, field_14c, 0x14c);
PKMN_OFFSET_ASSERT(Unk_c18300_Arg1_0_178, field_158, 0x158);
struct Unk_c18300_Arg1_0 {
    u64 _0[0x2e];
    Unk_c18300_Arg1_0_170* field_170;
    Unk_c18300_Arg1_0_178* field_178;
};
PKMN_OFFSET_ASSERT(Unk_c18300_Arg1_0, field_170, 0x170);
PKMN_OFFSET_ASSERT(Unk_c18300_Arg1_0, field_178, 0x178);
struct Unk_c18300_Self_70;
struct Unk_c18300_Self_78;
struct Unk_c18300_Self {
    u64 _0[0xe];
    Unk_c18300_Self_70* field_70;
    Unk_c18300_Self_78* field_78;
};
PKMN_OFFSET_ASSERT(Unk_c18300_Self, field_70, 0x70);
PKMN_OFFSET_ASSERT(Unk_c18300_Self, field_78, 0x78);
struct Unk_c18300_Self_70 {
    u64 _0[0x24];
    Unk_c18300_Self_70* field_120;
    Unk_c18300_Self_70* field_128;
};
PKMN_OFFSET_ASSERT(Unk_c18300_Self_70, field_120, 0x120);
PKMN_OFFSET_ASSERT(Unk_c18300_Self_70, field_128, 0x128);
struct Unk_c18300_Self_78 {
    u64 _0[0x24];
    Unk_c18300_Self_78* field_120;
    Unk_c18300_Self_78* field_128;
};
PKMN_OFFSET_ASSERT(Unk_c18300_Self_78, field_120, 0x120);
PKMN_OFFSET_ASSERT(Unk_c18300_Self_78, field_128, 0x128);
struct Unk_c1f2b0_Self_80_0_48;
struct Unk_c1f2b0_Self_80_0_158;
struct Unk_c1f2b0_Self_80_0_268;
struct Unk_c1f2b0_Self_80_0_378;
struct Unk_c1f2b0_Self_80_0_488;
struct Unk_c1f2b0_Self_80_0_598;
struct Unk_c1f2b0_Self_80_0 {
    u64 _0[0x7];
    u8 field_38;
    u8 _39[0xf];
    Unk_c1f2b0_Self_80_0_48* field_48;
    u8 _50[0x108];
    Unk_c1f2b0_Self_80_0_158* field_158;
    u8 _160[0x108];
    Unk_c1f2b0_Self_80_0_268* field_268;
    u8 _270[0x108];
    Unk_c1f2b0_Self_80_0_378* field_378;
    u8 _380[0x108];
    Unk_c1f2b0_Self_80_0_488* field_488;
    u8 _490[0x108];
    Unk_c1f2b0_Self_80_0_598* field_598;
};
PKMN_OFFSET_ASSERT(Unk_c1f2b0_Self_80_0, field_38, 0x38);
PKMN_OFFSET_ASSERT(Unk_c1f2b0_Self_80_0, field_48, 0x48);
PKMN_OFFSET_ASSERT(Unk_c1f2b0_Self_80_0, field_158, 0x158);
PKMN_OFFSET_ASSERT(Unk_c1f2b0_Self_80_0, field_268, 0x268);
PKMN_OFFSET_ASSERT(Unk_c1f2b0_Self_80_0, field_378, 0x378);
PKMN_OFFSET_ASSERT(Unk_c1f2b0_Self_80_0, field_488, 0x488);
PKMN_OFFSET_ASSERT(Unk_c1f2b0_Self_80_0, field_598, 0x598);
struct Unk_c1f2b0_Self_80_0_598 {
    u64 _0[0x2e];
    u8 field_170;
};
PKMN_OFFSET_ASSERT(Unk_c1f2b0_Self_80_0_598, field_170, 0x170);
struct Unk_c1f2b0_Self_80_0_488 {
    u64 _0[0x2e];
    u8 field_170;
};
PKMN_OFFSET_ASSERT(Unk_c1f2b0_Self_80_0_488, field_170, 0x170);
struct Unk_c1f2b0_Self_80_0_378 {
    u64 _0[0x2e];
    u8 field_170;
};
PKMN_OFFSET_ASSERT(Unk_c1f2b0_Self_80_0_378, field_170, 0x170);
struct Unk_c1f2b0_Self_80_0_268 {
    u64 _0[0x2e];
    u8 field_170;
};
PKMN_OFFSET_ASSERT(Unk_c1f2b0_Self_80_0_268, field_170, 0x170);
struct Unk_c1f2b0_Self_80_0_158 {
    u64 _0[0x2e];
    u8 field_170;
};
PKMN_OFFSET_ASSERT(Unk_c1f2b0_Self_80_0_158, field_170, 0x170);
struct Unk_c1f2b0_Self_80_0_48 {
    u64 _0[0x2e];
    u8 field_170;
};
PKMN_OFFSET_ASSERT(Unk_c1f2b0_Self_80_0_48, field_170, 0x170);
struct Unk_c1f2b0_Self_80;
struct Unk_c1f2b0_Self {
    u64 _0[0x10];
    Unk_c1f2b0_Self_80* field_80;
    u64 field_88;
};
PKMN_OFFSET_ASSERT(Unk_c1f2b0_Self, field_80, 0x80);
PKMN_OFFSET_ASSERT(Unk_c1f2b0_Self, field_88, 0x88);
struct Unk_c1f2b0_Self_80 {
    Unk_c1f2b0_Self_80_0* field_0;
    u8 _8[0x18];
};
PKMN_OFFSET_ASSERT(Unk_c1f2b0_Self_80, field_0, 0x0);
struct Unk_17e9010_Result {
    u64 _0[0x10];
    u64 field_80;
};
PKMN_OFFSET_ASSERT(Unk_17e9010_Result, field_80, 0x80);
struct Unk_23f41d0;
struct Unk_c22730_Arg1 {
    virtual void vf0();
    virtual void vf1();
    virtual Unk_23f41d0* vf2(u64, u64);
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
struct Unk_23f41d0 {
    Unk_23f41d0(Unk_239a418_Allocator*);
    u64 _0[0x1];
    Unk_c22730_Arg1* field_8;
    Unk_23f41d0* field_10;
    u64 field_18;
    u64 field_20;
    u8 _28[0x528];
    u8 field_550[0x1b0];
    u64 field_700;
    u64 field_708;
    u64 field_710;
    u32 field_718;
};
PKMN_OFFSET_ASSERT(Unk_23f41d0, field_8, 0x8);
PKMN_OFFSET_ASSERT(Unk_23f41d0, field_10, 0x10);
PKMN_OFFSET_ASSERT(Unk_23f41d0, field_18, 0x18);
PKMN_OFFSET_ASSERT(Unk_23f41d0, field_20, 0x20);
PKMN_OFFSET_ASSERT(Unk_23f41d0, field_550, 0x550);
PKMN_OFFSET_ASSERT(Unk_23f41d0, field_700, 0x700);
PKMN_OFFSET_ASSERT(Unk_23f41d0, field_708, 0x708);
PKMN_OFFSET_ASSERT(Unk_23f41d0, field_710, 0x710);
PKMN_OFFSET_ASSERT(Unk_23f41d0, field_718, 0x718);
struct Unk_23d9dd0 {
    Unk_23d9dd0();
};
struct Unk_23d9e40_0 {
    virtual ~Unk_23d9e40_0();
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
struct Unk_23d9e40_48 {
    virtual void vf48_0();
    virtual void vf48_1();
    virtual void vf48_2();
    virtual void vf48_3();
    virtual void vf48_4();
    virtual void vf48_5();
};
struct Unk_23d9e40_50 {
    virtual void vf50_0();
    virtual void vf50_1();
    virtual void vf50_2();
};
struct Unk_23d9e40 : Unk_23d9e40_0, Unk_23d9e40_48, Unk_23d9e40_50 {
    ~Unk_23d9e40();
    Unk_23d9e40() {}
};
void Unk_67d450(Unk_239a418*, u64*, Unk_239a418*);
void Unk_140b690(u64, void*, u32);
void Unk_140bcf0(void*, void*, s32, u32);
Unk_bce110_Local28 Unk_5cff50(Unk_236d838*, const char*);
Unk_bce110_Self_368* Unk_5e6770();
extern void* Unk_24ba100;
void Unk_c12d80(void*) __attribute__((visibility("hidden")));
void Unk_c12de0_update() __attribute__((visibility("hidden")));
void Unk_c12df0_set(const Unk_c12df0*, Unk_c12df0_arg1*) __attribute__((visibility("hidden")));
void Unk_c12e00_set(const Unk_c12e00*, Unk_c12e00_arg1*) __attribute__((visibility("hidden")));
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

// 0x7100bbab40
Unk_bbab40_Local38_0* Unk_bbab40(void* a0, void* a1) {
    Unk_bbab40_Self* self = static_cast<Unk_bbab40_Self*>(a0);
    Unk_bbab40_Self_68_60* p0 = self->field_68->field_60;
    Unk_bbab40_Result* r0 = p0->vf0();
    Unk_bbab40_Result* r1 = Unk_23d2f58::Unk_GetType();
    Unk_bbab40_Result* p1 = r0;
    for (;;) {
        if (p1 == r1) {
            break;
        }
        Unk_bbab40_Result* p2 = p1->field_0;
        p1 = p2;
    }
    Unk_bbab40_Self_68_60_58* p3 = p0->field_58;
    if (p3 != nullptr) {
        reinterpret_cast<Unk_bbab40_Self_68_60_58_48*>(&p3->field_48)->vf2();
    }
    Unk_bbab40_Self_68_60_58_60* p4 = p3->field_60;
    if (p4 != nullptr) {
        reinterpret_cast<Unk_bbab40_Self_68_60_58_60_48*>(&p4->field_48)->vf2();
    }
    reinterpret_cast<Unk_bbab40_Self_68_60_58_48*>(&p3->field_48)->vf3();
    Unk_bbab40_Self_88_2b0* p5 = self->field_88->field_2b0;
    if (p5 != nullptr) {
        reinterpret_cast<Unk_bbab40_Self_88_2b0_48*>(&p5->field_48)->vf2();
    }
    Unk_bbab40_Local38_0* p6 = p5->field_2e8;
    if (p6 != nullptr) {
        reinterpret_cast<Unk_bbab40_Local38_0_48*>(&p6->field_48)->vf2();
    }
    reinterpret_cast<Unk_bbab40_Self_88_2b0_48*>(&p5->field_48)->vf3();
    Unk_67d450(reinterpret_cast<Unk_239a418*>(p4), static_cast<u64*>(a1),
               reinterpret_cast<Unk_239a418*>(p6));
    Unk_23f6118* p7 = self->field_88;
    Unk_bbab40_Local38_0* l0;
    l0 = p6;
    if (p6 != nullptr) {
        reinterpret_cast<Unk_bbab40_Local38_0_48*>(&p6->field_48)->vf2();
    }
    p7->Unk_eb7640(*reinterpret_cast<Unk_239a418_Ref<Unk_239a418>*>(&l0));
    Unk_bbab40_Local38_0* p8 = l0;
    Unk_bbab40_Local38_0* p9;
    if (p8 != nullptr) {
        Unk_bbab40_Local38_0* r2 = reinterpret_cast<Unk_bbab40_Local38_0_48*>(&p8->field_48)->vf3();
        l0 = nullptr;
        p9 = r2;
    } else {
        p9 = p8;
    }
    Unk_bbab40_Local38_0* p10;
    if (p6 != nullptr) {
        Unk_bbab40_Local38_0* r3 = reinterpret_cast<Unk_bbab40_Local38_0_48*>(&p6->field_48)->vf3();
        p10 = r3;
    } else {
        p10 = p9;
    }
    if (p4 == nullptr) {
        return p10;
    }
    return reinterpret_cast<Unk_bbab40_Local38_0*>(
        reinterpret_cast<Unk_bbab40_Self_68_60_58_60_48*>(&p4->field_48)->vf3());
}

// 0x7100bbcab0
void Unk_bbcab0(void* a0) {
    new (a0) Unk_23d3f58;
    Unk_bbcab0_Self_1b0* p0 = static_cast<Unk_23f43c8*>(a0)->field_1b0;
    if (p0 != nullptr) {
        reinterpret_cast<Unk_bbcab0_Self_1b0_48*>(&p0->field_48)->vf3();
        static_cast<Unk_23f43c8*>(a0)->field_1b0 = nullptr;
    }
    Unk_bbcab0_Self_1a8* p1 = static_cast<Unk_23f43c8*>(a0)->field_1a8;
    if (p1 != nullptr) {
        reinterpret_cast<Unk_bbcab0_Self_1a8_48*>(&p1->field_48)->vf3();
        static_cast<Unk_23f43c8*>(a0)->field_1a8 = nullptr;
    }
    new (a0) Unk_23d3e88;
    u64 v0 = static_cast<Unk_23f43c8*>(a0)->field_118;
    if (v0 != 0) {
        void* p2 = static_cast<Unk_23f43c8*>(a0)->field_130;
        static_cast<Unk_23f43c8*>(a0)->field_120 = 0;
        static_cast<Unk_23f43c8*>(a0)->field_128 = 0;
        static_cast<Unk_23f43c8*>(a0)->field_110 = 0;
        static_cast<Unk_23f43c8*>(a0)->field_118 = 0;
        reinterpret_cast<void (*)(void*)>(v0)(p2);
    }
    u64 v1 = static_cast<Unk_23f43c8*>(a0)->field_98;
    if (v1 != 0) {
        void* p3 = static_cast<Unk_23f43c8*>(a0)->field_b0;
        static_cast<Unk_23f43c8*>(a0)->field_a0 = 0;
        static_cast<Unk_23f43c8*>(a0)->field_a8 = 0;
        static_cast<Unk_23f43c8*>(a0)->field_90 = 0;
        static_cast<Unk_23f43c8*>(a0)->field_98 = 0;
        reinterpret_cast<void (*)(void*)>(v1)(p3);
    }
    static_cast<Unk_23f43c8*>(a0)->~Unk_23f43c8();
}

// 0x7100bc6860
void Unk_bc6860(void* a0) {
    new (a0) Unk_23d41b0;
    u64 v0 = static_cast<Unk_2399590*>(a0)->field_2a8;
    if (v0 != 0) {
        void* p0 = static_cast<Unk_2399590*>(a0)->field_2c0;
        static_cast<Unk_2399590*>(a0)->field_2b8 = 0;
        static_cast<Unk_2399590*>(a0)->field_2b0 = 0;
        static_cast<Unk_2399590*>(a0)->field_2a8 = 0;
        static_cast<Unk_2399590*>(a0)->field_2a0 = 0;
        reinterpret_cast<void (*)(void*)>(v0)(p0);
    }
    new (a0) Unk_2399708;
    Unk_bc6860_Self_290* p1 = static_cast<Unk_2399590*>(a0)->field_290;
    if (p1 != nullptr) {
        reinterpret_cast<Unk_bc6860_Self_290_48*>(&p1->field_48)->vf3();
        static_cast<Unk_2399590*>(a0)->field_290 = nullptr;
    }
    static_cast<Unk_2399590*>(a0)->~Unk_2399590();
}

// 0x7100bce110
Unk_bce110_Self_368* Unk_bce110(void* a0, void* a1) {
    Unk_bce110_Self* self = static_cast<Unk_bce110_Self*>(a0);
    Unk_140b690(reinterpret_cast<u64>(a1), self->field_370, 1);
    Unk_140bcf0(a1, &self->field_348, 0x20, 1);
    Unk_bce110_Self_368* p1;
    if (self->field_348 != 0) {
        Unk_bce110_Local28 l0 = Unk_5cff50(static_cast<Unk_236d838*>(Unk_24ba100),
                                           reinterpret_cast<const char*>(&self->field_348));
        Unk_bce110_Self_368* p0 = l0.field_0;
        p1 = p0;
    } else {
        Unk_bce110_Self_368* r0 = Unk_5e6770();
        if (r0 != nullptr) {
            reinterpret_cast<Unk_bce110_Self_368_48*>(&r0->field_48)->vf2();
            p1 = r0;
        } else {
            p1 = r0;
        }
    }
    Unk_bce110_Self_368* p2 = self->field_368;
    Unk_bce110_Self_368* p3;
    if (p2 != nullptr) {
        Unk_bce110_Self_368* r1 = reinterpret_cast<Unk_bce110_Self_368_48*>(&p2->field_48)->vf3();
        self->field_368 = nullptr;
        p3 = r1;
    } else {
        p3 = p2;
    }
    self->field_368 = p1;
    return p3;
}

// 0x7100be8250
void Unk_be8250(void* a0) {
    Unk_be8250_Self* self = static_cast<Unk_be8250_Self*>(a0);
    Unk_be8250_Self_0* p0 = self->field_0;
    if (p0 == nullptr) {
        return;
    }
    Unk_be8250_Self_0* p1 = self->field_8;
    if (p1 != p0) {
        Unk_be8250_Self_0* p2 = p1;
        Unk_be8250_Self_0* p3 = p1;
        do {
            Unk_be8250_Self_0_m20* p4 =
                *reinterpret_cast<Unk_be8250_Self_0_m20**>(reinterpret_cast<u8*>(p2) - 0x20);
            *reinterpret_cast<Unk_be8250_Self_0_m20**>(reinterpret_cast<u8*>(p2) - 0x20) = nullptr;
            if (p4 != nullptr) {
                Unk_be8250_Self_0_m20_28* p5 = p4->field_28;
                p4->field_28 = nullptr;
                if (p5 != nullptr) {
                    u64 v0 = p5->field_8;
                    if (v0 != 0) {
                        void* p6 = p5->field_20;
                        p5->field_10 = 0;
                        p5->field_18 = 0;
                        p5->field_0 = 0;
                        p5->field_8 = 0;
                        reinterpret_cast<void (*)(void*)>(v0)(p6);
                    }
                    p4->field_30->vf3(p5, p4->field_38, p4->field_40);
                }
                Unk_be8250_Self_0_m20_8* p7 = p4->field_8;
                p4->field_8 = nullptr;
                if (p7 != nullptr) {
                    u64 v1 = p7->field_8;
                    if (v1 != 0) {
                        void* p8 = p7->field_20;
                        p7->field_10 = 0;
                        p7->field_18 = 0;
                        p7->field_0 = 0;
                        p7->field_8 = 0;
                        reinterpret_cast<void (*)(void*)>(v1)(p8);
                    }
                    p4->field_10->vf3(p7, p4->field_18, p4->field_20);
                }
                (*reinterpret_cast<Unk_be8250_Self_0_m18**>(reinterpret_cast<u8*>(p3) - 0x18))
                    ->vf3(p4, *reinterpret_cast<u64*>(reinterpret_cast<u8*>(p3) - 0x10),
                          *reinterpret_cast<u64*>(reinterpret_cast<u8*>(p3) - 0x8));
            }
            p3 = reinterpret_cast<Unk_be8250_Self_0*>(reinterpret_cast<u8*>(p2) - 0x20);
            p2 = reinterpret_cast<Unk_be8250_Self_0*>(reinterpret_cast<u8*>(p2) - 0x20);
        } while (p0 != p2);
    }
    void* p9 = self->field_0;
    self->field_8 = p0;
    self->field_18->vf3(p9, self->field_10 - reinterpret_cast<u64>(p9), 8);
}

// 0x7100be9a20
void Unk_be9a20(void* a0) {
    new (a0) Unk_23d67f0;
    Unk_be9a20_Self_370* p0 = static_cast<Unk_23d4470*>(a0)->field_370;
    if (p0 != nullptr) {
        reinterpret_cast<Unk_be9a20_Self_370_48*>(&p0->field_48)->vf3();
        static_cast<Unk_23d4470*>(a0)->field_370 = nullptr;
    }
    static_cast<Unk_23d4470*>(a0)->~Unk_23d4470();
}

// 0x7100c12b60
bool Unk_c12b60(void* a0) {
    Unk_c12b60_Self* self = static_cast<Unk_c12b60_Self*>(a0);
    u64 v0 = self->field_c8;
    Unk_c12b60_Self** p0;
    if (v0 != 0) {
        self->field_d0 = 0;
        self->field_d8 = 0;
        self->field_c0 = 0;
        self->field_c8 = 0;
        reinterpret_cast<void (*)(void*)>(v0)(reinterpret_cast<Unk_c12b60_Self**>(self->field_e0));
        p0 = reinterpret_cast<Unk_c12b60_Self**>(self->field_e0);
    } else {
        p0 = reinterpret_cast<Unk_c12b60_Self**>(self->field_e0);
    }
    *p0 = self;
    self->field_c0 = reinterpret_cast<u64>(reinterpret_cast<void*>(&Unk_c12d80));
    self->field_c8 = reinterpret_cast<u64>(reinterpret_cast<void*>(&Unk_c12de0_update));
    self->field_d0 = reinterpret_cast<u64>(reinterpret_cast<void*>(&Unk_c12df0_set));
    self->field_d8 = reinterpret_cast<u64>(reinterpret_cast<void*>(&Unk_c12e00_set));
    return true;
}

// 0x7100c18300
void Unk_c18300(void* a0, void* a1) {
    Unk_c18300_Self* self = static_cast<Unk_c18300_Self*>(a0);
    Unk_c18300_Arg1_0** p1_ = static_cast<Unk_c18300_Arg1_0**>(a1);
    Unk_c18300_Arg1_0_170* p0 = (*p1_)->field_170;
    u64 r0 = nn::os::GetCurrentThread();
    u64 c0 = 0;
    bool b0 = __atomic_compare_exchange_n(&p0->field_158, &c0, r0, false, __ATOMIC_ACQUIRE,
                                          __ATOMIC_ACQUIRE);
    if (!b0) {
        bool b1;
        do {
            Unk_5cf8f0(reinterpret_cast<nn::os::LightEventType*>(p0->field_14c));
            u64 c1 = 0;
            b1 = __atomic_compare_exchange_n(&*&p0->field_158, &c1, r0, false, __ATOMIC_ACQUIRE,
                                             __ATOMIC_ACQUIRE);
        } while (!b1);
    }
    Unk_c18300_Arg1_0_178* p1 = (*p1_)->field_178;
    u64 r1 = nn::os::GetCurrentThread();
    u64 c2 = 0;
    bool b2 = __atomic_compare_exchange_n(&p1->field_158, &c2, r1, false, __ATOMIC_ACQUIRE,
                                          __ATOMIC_ACQUIRE);
    void* p2;
    if (b2) {
        p2 = p1->field_14c;
    } else {
        bool b3;
        do {
            Unk_5cf8f0(reinterpret_cast<nn::os::LightEventType*>(p1->field_14c));
            u64 c3 = 0;
            b3 = __atomic_compare_exchange_n(&*&p1->field_158, &c3, r1, false, __ATOMIC_ACQUIRE,
                                             __ATOMIC_ACQUIRE);
        } while (!b3);
        p2 = p1->field_14c;
    }
    Unk_c18300_Self_70* p3 = self->field_70;
    Unk_c18300_Self_70* p4 = p3->field_120;
    Unk_c18300_Self_70* p5 = p3->field_128;
    Unk_5d2010(p0, reinterpret_cast<u64>(p4 == nullptr ? p3 : p4),
               reinterpret_cast<u64>(p5 == nullptr ? p3 : p5));
    Unk_c18300_Self_78* p6 = self->field_78;
    Unk_c18300_Self_78* p7 = p6->field_120;
    Unk_c18300_Self_78* p8 = p6->field_128;
    Unk_5d2010(p1, reinterpret_cast<u64>(p7 == nullptr ? p6 : p7),
               reinterpret_cast<u64>(p8 == nullptr ? p6 : p8));
    __atomic_exchange_n(&*&p1->field_158, 0, __ATOMIC_RELEASE);
    Unk_5cf8e0(static_cast<nn::os::LightEventType*>(p2));
    __atomic_exchange_n(&*&p0->field_158, 0, __ATOMIC_RELEASE);
    Unk_5cf8e0(reinterpret_cast<nn::os::LightEventType*>(p0->field_14c));
}

// 0x7100c1f2b0
bool Unk_c1f2b0(void* a0) {
    Unk_c1f2b0_Self* self = static_cast<Unk_c1f2b0_Self*>(a0);
    u64 v0 = self->field_88;
    Unk_c1f2b0_Self_80* p0 = self->field_80;
    Unk_c1f2b0_Self_80* p1 = p0;
    for (;;) {
        if (p1 == &p0[v0]) {
            return true;
        }
        Unk_c1f2b0_Self_80_0* p2 = p1->field_0;
        if (p2->field_38 != 0) {
            break;
        }
        Unk_c1f2b0_Self_80_0_48* p3 = p2->field_48;
        if (p3 != nullptr) {
            if (p3->field_170 == 0) {
                return false;
            }
            p1 = p1 + 1;
        } else {
            Unk_c1f2b0_Self_80_0_158* p4 = p2->field_158;
            if (p4 != nullptr) {
                if (p4->field_170 == 0) {
                    return false;
                }
                p1 = p1 + 1;
            } else {
                Unk_c1f2b0_Self_80_0_268* p5 = p2->field_268;
                if (p5 != nullptr) {
                    if (p5->field_170 == 0) {
                        return false;
                    }
                    p1 = p1 + 1;
                } else {
                    Unk_c1f2b0_Self_80_0_378* p6 = p2->field_378;
                    if (p6 != nullptr) {
                        if (p6->field_170 == 0) {
                            return false;
                        }
                        p1 = p1 + 1;
                    } else {
                        Unk_c1f2b0_Self_80_0_488* p7 = p2->field_488;
                        if (p7 != nullptr) {
                            if (p7->field_170 == 0) {
                                return false;
                            }
                            p1 = p1 + 1;
                        } else {
                            Unk_c1f2b0_Self_80_0_598* p8 = p2->field_598;
                            if (p8 != nullptr && p8->field_170 == 0) {
                                return false;
                            }
                            p1 = p1 + 1;
                        }
                    }
                }
            }
        }
    }
    return false;
}

// 0x7100c22730
Unk_23f41d0* Unk_c22730(void*, void* a1, void* a2) {
    Unk_c22730_Arg1* p1_ = static_cast<Unk_c22730_Arg1*>(a1);
    void** p2_ = static_cast<void**>(a2);
    Unk_17e9010_Result* r0 = nn::os::GetTlsValue(nn::os::TlsSlot{Unk_2771620});
    u64 v0 = r0->field_80;
    if (v0 >= 0x10) {
        abort();
    }
    reinterpret_cast<u64*>(r0)[v0] = reinterpret_cast<u64>(p1_);
    ++r0->field_80;
    Unk_23f41d0* r1 = p1_->vf2(0x720, 0x10);
    if (r1 == nullptr) {
        p1_->vf23();
    }
    new (r1) Unk_23f41d0(static_cast<Unk_239a418_Allocator*>(*p2_));
    new (r1) Unk_23d9e40;
    new (reinterpret_cast<Unk_23d9dd0*>(r1->field_550)) Unk_23d9dd0();
    r1->field_718 = 0;
    r1->field_710 = 0;
    r1->field_708 = 0;
    r1->field_700 = 0;
    r1->field_8 = p1_;
    r1->field_10 = r1;
    r1->field_18 = 0x720;
    r1->field_20 = 0x10;
    --r0->field_80;
    return r1;
}
