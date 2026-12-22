// Scope: common
// Lifted from the original's instructions by tools/liftgen.py: placeholder
// types and names. Rename and move once the owning classes are known.
#include <stdlib.h>
#include <types.h>
#include <new>

struct Unk_23982a8;
struct Unk_239a418;
struct Unk_239a418_Allocator;
struct Unk_59a650;
struct Unk_59a650_arg1;
struct Unk_59b060;
struct Unk_5cfaf0_Name;
struct Unk_ee72b0_Owner;
template <typename>
struct Unk_239a418_Ref;
namespace nn {
namespace os {
struct TlsSlot {
    u32 _innerValue;
};
}  // namespace os
}  // namespace nn
struct Unk_ed2a90_Self_f0;
struct Unk_ed2a90_Self_f8;
struct Unk_ed2a90_Self_100;
struct Unk_ed2a90_Self_108;
struct Unk_ed2a90_Self_118;
struct Unk_ed2a90_Self_120;
struct Unk_ed2a90_Self_128;
struct Unk_ed2a90_Self_130;
struct Unk_ed2a90_Self_138;
struct Unk_ed2a90_Self_140;
struct Unk_ed2a90_Self_148;
struct Unk_ed2a90_Self_188;
struct Unk_ed2a90_Self_190;
struct Unk_ed2a90_Self_1a0;
struct Unk_ed2a90_Self_1a8;
struct Unk_ed2a90_Self_1b0;
struct Unk_ed2a90_Self_1b8;
struct Unk_ed2a90_Self_1c0;
struct Unk_ed2a90_Self_1c8;
struct Unk_ed2a90_Self_1d0;
struct Unk_ed2a90_Self_1d8;
struct Unk_ed2a90_Self_1f0;
struct Unk_ed2a90_Self_1f8;
struct Unk_ed2a90_Self_200;
struct Unk_ed2a90_Self_208;
struct Unk_ed2a90_Self_210;
struct Unk_ed2a90_Self_218;
struct Unk_ed2a90_Self_220;
struct Unk_ed2a90_Self_228;
struct Unk_ed2a90_Self_230;
struct Unk_ed2a90_Self_238;
struct Unk_ed2a90_Self_240;
struct Unk_ed2a90_Self_248;
struct Unk_ed2a90_Self_298;
struct Unk_ed2a90_Self {
    u64 _0[0x1e];
    Unk_ed2a90_Self_f0* field_f0;
    Unk_ed2a90_Self_f8* field_f8;
    Unk_ed2a90_Self_100* field_100;
    Unk_ed2a90_Self_108* field_108;
    u8 _110[0x8];
    Unk_ed2a90_Self_118* field_118;
    Unk_ed2a90_Self_120* field_120;
    Unk_ed2a90_Self_128* field_128;
    Unk_ed2a90_Self_130* field_130;
    Unk_ed2a90_Self_138* field_138;
    Unk_ed2a90_Self_140* field_140;
    Unk_ed2a90_Self_148* field_148;
    u8 _150[0x38];
    Unk_ed2a90_Self_188* field_188;
    Unk_ed2a90_Self_190* field_190;
    u32 field_198;
    u32 field_19c;
    Unk_ed2a90_Self_1a0* field_1a0;
    Unk_ed2a90_Self_1a8* field_1a8;
    Unk_ed2a90_Self_1b0* field_1b0;
    Unk_ed2a90_Self_1b8* field_1b8;
    Unk_ed2a90_Self_1c0* field_1c0;
    Unk_ed2a90_Self_1c8* field_1c8;
    Unk_ed2a90_Self_1d0* field_1d0;
    Unk_ed2a90_Self_1d8* field_1d8;
    u8 _1e0[0x10];
    Unk_ed2a90_Self_1f0* field_1f0;
    Unk_ed2a90_Self_1f8* field_1f8;
    Unk_ed2a90_Self_200* field_200;
    Unk_ed2a90_Self_208* field_208;
    Unk_ed2a90_Self_210* field_210;
    Unk_ed2a90_Self_218* field_218;
    Unk_ed2a90_Self_220* field_220;
    Unk_ed2a90_Self_228* field_228;
    Unk_ed2a90_Self_230* field_230;
    Unk_ed2a90_Self_238* field_238;
    Unk_ed2a90_Self_240* field_240;
    Unk_ed2a90_Self_248* field_248;
    u8 _250[0x48];
    Unk_ed2a90_Self_298* field_298;
    u8 field_2a0;
    u8 _2a1[0x3];
    s32 field_2a4;
};
PKMN_OFFSET_ASSERT(Unk_ed2a90_Self, field_f0, 0xf0);
PKMN_OFFSET_ASSERT(Unk_ed2a90_Self, field_f8, 0xf8);
PKMN_OFFSET_ASSERT(Unk_ed2a90_Self, field_100, 0x100);
PKMN_OFFSET_ASSERT(Unk_ed2a90_Self, field_108, 0x108);
PKMN_OFFSET_ASSERT(Unk_ed2a90_Self, field_118, 0x118);
PKMN_OFFSET_ASSERT(Unk_ed2a90_Self, field_120, 0x120);
PKMN_OFFSET_ASSERT(Unk_ed2a90_Self, field_128, 0x128);
PKMN_OFFSET_ASSERT(Unk_ed2a90_Self, field_130, 0x130);
PKMN_OFFSET_ASSERT(Unk_ed2a90_Self, field_138, 0x138);
PKMN_OFFSET_ASSERT(Unk_ed2a90_Self, field_140, 0x140);
PKMN_OFFSET_ASSERT(Unk_ed2a90_Self, field_148, 0x148);
PKMN_OFFSET_ASSERT(Unk_ed2a90_Self, field_188, 0x188);
PKMN_OFFSET_ASSERT(Unk_ed2a90_Self, field_190, 0x190);
PKMN_OFFSET_ASSERT(Unk_ed2a90_Self, field_198, 0x198);
PKMN_OFFSET_ASSERT(Unk_ed2a90_Self, field_19c, 0x19c);
PKMN_OFFSET_ASSERT(Unk_ed2a90_Self, field_1a0, 0x1a0);
PKMN_OFFSET_ASSERT(Unk_ed2a90_Self, field_1a8, 0x1a8);
PKMN_OFFSET_ASSERT(Unk_ed2a90_Self, field_1b0, 0x1b0);
PKMN_OFFSET_ASSERT(Unk_ed2a90_Self, field_1b8, 0x1b8);
PKMN_OFFSET_ASSERT(Unk_ed2a90_Self, field_1c0, 0x1c0);
PKMN_OFFSET_ASSERT(Unk_ed2a90_Self, field_1c8, 0x1c8);
PKMN_OFFSET_ASSERT(Unk_ed2a90_Self, field_1d0, 0x1d0);
PKMN_OFFSET_ASSERT(Unk_ed2a90_Self, field_1d8, 0x1d8);
PKMN_OFFSET_ASSERT(Unk_ed2a90_Self, field_1f0, 0x1f0);
PKMN_OFFSET_ASSERT(Unk_ed2a90_Self, field_1f8, 0x1f8);
PKMN_OFFSET_ASSERT(Unk_ed2a90_Self, field_200, 0x200);
PKMN_OFFSET_ASSERT(Unk_ed2a90_Self, field_208, 0x208);
PKMN_OFFSET_ASSERT(Unk_ed2a90_Self, field_210, 0x210);
PKMN_OFFSET_ASSERT(Unk_ed2a90_Self, field_218, 0x218);
PKMN_OFFSET_ASSERT(Unk_ed2a90_Self, field_220, 0x220);
PKMN_OFFSET_ASSERT(Unk_ed2a90_Self, field_228, 0x228);
PKMN_OFFSET_ASSERT(Unk_ed2a90_Self, field_230, 0x230);
PKMN_OFFSET_ASSERT(Unk_ed2a90_Self, field_238, 0x238);
PKMN_OFFSET_ASSERT(Unk_ed2a90_Self, field_240, 0x240);
PKMN_OFFSET_ASSERT(Unk_ed2a90_Self, field_248, 0x248);
PKMN_OFFSET_ASSERT(Unk_ed2a90_Self, field_298, 0x298);
PKMN_OFFSET_ASSERT(Unk_ed2a90_Self, field_2a0, 0x2a0);
PKMN_OFFSET_ASSERT(Unk_ed2a90_Self, field_2a4, 0x2a4);
struct Unk_ed2a90_Self_1d8_48 {
    virtual void vf0();
    virtual void vf1();
    virtual void vf2();
    virtual void vf3();
};
struct Unk_ed2a90_Self_298_48 {
    virtual void vf0();
    virtual void vf1();
    virtual void vf2();
    virtual void vf3();
};
struct Unk_ed2a90_Self_208_48 {
    virtual void vf0();
    virtual void vf1();
    virtual void vf2();
    virtual void vf3();
};
struct Unk_ed2a90_Self_1d0_48 {
    virtual void vf0();
    virtual void vf1();
    virtual void vf2();
    virtual void vf3();
};
struct Unk_ed2a90_Self_200_48 {
    virtual void vf0();
    virtual void vf1();
    virtual void vf2();
    virtual void vf3();
};
struct Unk_ed2a90_Self_1f8_48 {
    virtual void vf0();
    virtual void vf1();
    virtual void vf2();
    virtual void vf3();
};
struct Unk_ed2a90_Self_1f0_48 {
    virtual void vf0();
    virtual void vf1();
    virtual void vf2();
    virtual void vf3();
};
struct Unk_ed2a90_Self_148_48 {
    virtual void vf0();
    virtual void vf1();
    virtual void vf2();
    virtual void vf3();
};
struct Unk_ed2a90_Self_128_48 {
    virtual void vf0();
    virtual void vf1();
    virtual void vf2();
    virtual void vf3();
};
struct Unk_ed2a90_Self_140_48 {
    virtual void vf0();
    virtual void vf1();
    virtual void vf2();
    virtual void vf3();
};
struct Unk_ed2a90_Self_118_48 {
    virtual void vf0();
    virtual void vf1();
    virtual void vf2();
    virtual void vf3();
};
struct Unk_ed2a90_Self_120_48 {
    virtual void vf0();
    virtual void vf1();
    virtual void vf2();
    virtual void vf3();
};
struct Unk_ed2a90_Self_108_48 {
    virtual void vf0();
    virtual void vf1();
    virtual void vf2();
    virtual void vf3();
};
struct Unk_ed2a90_Self_100_48 {
    virtual void vf0();
    virtual void vf1();
    virtual void vf2();
    virtual void vf3();
};
struct Unk_ed2a90_Self_f0_48 {
    virtual void vf0();
    virtual void vf1();
    virtual void vf2();
    virtual void vf3();
};
struct Unk_ed2a90_Self_f8_48 {
    virtual void vf0();
    virtual void vf1();
    virtual void vf2();
    virtual void vf3();
};
struct Unk_ed2a90_Self_188_48 {
    virtual void vf0();
    virtual void vf1();
    virtual void vf2();
    virtual void vf3();
};
struct Unk_ed2a90_Self_1b8_48 {
    virtual void vf0();
    virtual void vf1();
    virtual void vf2();
    virtual void vf3();
};
struct Unk_ed2a90_Self_1b0_48 {
    virtual void vf0();
    virtual void vf1();
    virtual void vf2();
    virtual void vf3();
};
struct Unk_ed2a90_Self_1a8_48 {
    virtual void vf0();
    virtual void vf1();
    virtual void vf2();
    virtual void vf3();
};
struct Unk_ed2a90_Self_1a0_48 {
    virtual void vf0();
    virtual void vf1();
    virtual void vf2();
    virtual void vf3();
};
struct Unk_ed2a90_Self_1c8_48 {
    virtual void vf0();
    virtual void vf1();
    virtual void vf2();
    virtual void vf3();
};
struct Unk_ed2a90_Self_1c0_48 {
    virtual void vf0();
    virtual void vf1();
    virtual void vf2();
    virtual void vf3();
};
struct Unk_ed2a90_Self_130_48 {
    virtual void vf0();
    virtual void vf1();
    virtual void vf2();
    virtual void vf3();
};
struct Unk_ed2a90_Self_138_48 {
    virtual void vf0();
    virtual void vf1();
    virtual void vf2();
    virtual void vf3();
};
struct Unk_ed2a90_Self_190_48 {
    virtual void vf0();
    virtual void vf1();
    virtual void vf2();
    virtual void vf3();
};
struct Unk_ed2a90_Self_210_48 {
    virtual void vf0();
    virtual void vf1();
    virtual void vf2();
    virtual void vf3();
};
struct Unk_ed2a90_Self_218_48 {
    virtual void vf0();
    virtual void vf1();
    virtual void vf2();
    virtual void vf3();
};
struct Unk_ed2a90_Self_220_48 {
    virtual void vf0();
    virtual void vf1();
    virtual void vf2();
    virtual void vf3();
};
struct Unk_ed2a90_Self_228_48 {
    virtual void vf0();
    virtual void vf1();
    virtual void vf2();
    virtual void vf3();
};
struct Unk_ed2a90_Self_230_48 {
    virtual void vf0();
    virtual void vf1();
    virtual void vf2();
    virtual void vf3();
};
struct Unk_ed2a90_Self_238_48 {
    virtual void vf0();
    virtual void vf1();
    virtual void vf2();
    virtual void vf3();
};
struct Unk_ed2a90_Self_240_48 {
    virtual void vf0();
    virtual void vf1();
    virtual void vf2();
    virtual void vf3();
};
struct Unk_ed2a90_Self_248_48 {
    virtual void vf0();
    virtual void vf1();
    virtual void vf2();
    virtual void vf3();
};
struct Unk_ed2a90_Self_1b0 {
    u64 _0[0x9];
    u64 field_48;
    u8 _50[0x60];
    void* field_b0;
};
PKMN_OFFSET_ASSERT(Unk_ed2a90_Self_1b0, field_48, 0x48);
PKMN_OFFSET_ASSERT(Unk_ed2a90_Self_1b0, field_b0, 0xb0);
struct Unk_ed2a90_Self_1b8 {
    u64 _0[0x9];
    u64 field_48;
    u8 _50[0x60];
    void* field_b0;
};
PKMN_OFFSET_ASSERT(Unk_ed2a90_Self_1b8, field_48, 0x48);
PKMN_OFFSET_ASSERT(Unk_ed2a90_Self_1b8, field_b0, 0xb0);
struct Unk_ed2a90_Self_1d8 {
    u64 _0[0x9];
    u64 field_48;
};
PKMN_OFFSET_ASSERT(Unk_ed2a90_Self_1d8, field_48, 0x48);
struct Unk_ed2a90_Self_298 {
    u64 _0[0x9];
    u64 field_48;
};
PKMN_OFFSET_ASSERT(Unk_ed2a90_Self_298, field_48, 0x48);
struct Unk_ed2a90_Self_208 {
    u64 _0[0x9];
    u64 field_48;
};
PKMN_OFFSET_ASSERT(Unk_ed2a90_Self_208, field_48, 0x48);
struct Unk_ed2a90_Self_1d0 {
    u64 _0[0x9];
    u64 field_48;
};
PKMN_OFFSET_ASSERT(Unk_ed2a90_Self_1d0, field_48, 0x48);
struct Unk_ed2a90_Self_200 {
    u64 _0[0x9];
    u64 field_48;
};
PKMN_OFFSET_ASSERT(Unk_ed2a90_Self_200, field_48, 0x48);
struct Unk_ed2a90_Self_1f8 {
    u64 _0[0x9];
    u64 field_48;
};
PKMN_OFFSET_ASSERT(Unk_ed2a90_Self_1f8, field_48, 0x48);
struct Unk_ed2a90_Self_1f0 {
    u64 _0[0x9];
    u64 field_48;
};
PKMN_OFFSET_ASSERT(Unk_ed2a90_Self_1f0, field_48, 0x48);
struct Unk_ed2a90_Self_148 {
    u64 _0[0x9];
    u64 field_48;
};
PKMN_OFFSET_ASSERT(Unk_ed2a90_Self_148, field_48, 0x48);
struct Unk_ed2a90_Self_128 {
    u64 _0[0x9];
    u64 field_48;
};
PKMN_OFFSET_ASSERT(Unk_ed2a90_Self_128, field_48, 0x48);
struct Unk_ed2a90_Self_140 {
    u64 _0[0x9];
    u64 field_48;
};
PKMN_OFFSET_ASSERT(Unk_ed2a90_Self_140, field_48, 0x48);
struct Unk_ed2a90_Self_118 {
    u64 _0[0x9];
    u64 field_48;
};
PKMN_OFFSET_ASSERT(Unk_ed2a90_Self_118, field_48, 0x48);
struct Unk_ed2a90_Self_120 {
    u64 _0[0x9];
    u64 field_48;
};
PKMN_OFFSET_ASSERT(Unk_ed2a90_Self_120, field_48, 0x48);
struct Unk_ed2a90_Self_108 {
    u64 _0[0x9];
    u64 field_48;
};
PKMN_OFFSET_ASSERT(Unk_ed2a90_Self_108, field_48, 0x48);
struct Unk_ed2a90_Self_100 {
    u64 _0[0x9];
    u64 field_48;
};
PKMN_OFFSET_ASSERT(Unk_ed2a90_Self_100, field_48, 0x48);
struct Unk_ed2a90_Self_f0 {
    u64 _0[0x9];
    u64 field_48;
};
PKMN_OFFSET_ASSERT(Unk_ed2a90_Self_f0, field_48, 0x48);
struct Unk_ed2a90_Self_f8 {
    u64 _0[0x9];
    u64 field_48;
};
PKMN_OFFSET_ASSERT(Unk_ed2a90_Self_f8, field_48, 0x48);
struct Unk_ed2a90_Self_188 {
    u64 _0[0x9];
    u64 field_48;
};
PKMN_OFFSET_ASSERT(Unk_ed2a90_Self_188, field_48, 0x48);
struct Unk_ed2a90_Self_1a8 {
    u64 _0[0x9];
    u64 field_48;
};
PKMN_OFFSET_ASSERT(Unk_ed2a90_Self_1a8, field_48, 0x48);
struct Unk_ed2a90_Self_1a0 {
    u64 _0[0x9];
    u64 field_48;
};
PKMN_OFFSET_ASSERT(Unk_ed2a90_Self_1a0, field_48, 0x48);
struct Unk_ed2a90_Self_1c8 {
    u64 _0[0x9];
    u64 field_48;
};
PKMN_OFFSET_ASSERT(Unk_ed2a90_Self_1c8, field_48, 0x48);
struct Unk_ed2a90_Self_1c0 {
    u64 _0[0x9];
    u64 field_48;
};
PKMN_OFFSET_ASSERT(Unk_ed2a90_Self_1c0, field_48, 0x48);
struct Unk_ed2a90_Self_130 {
    u64 _0[0x9];
    u64 field_48;
};
PKMN_OFFSET_ASSERT(Unk_ed2a90_Self_130, field_48, 0x48);
struct Unk_ed2a90_Self_138 {
    u64 _0[0x9];
    u64 field_48;
};
PKMN_OFFSET_ASSERT(Unk_ed2a90_Self_138, field_48, 0x48);
struct Unk_ed2a90_Self_190 {
    u64 _0[0x9];
    u64 field_48;
};
PKMN_OFFSET_ASSERT(Unk_ed2a90_Self_190, field_48, 0x48);
struct Unk_ed2a90_Self_210 {
    u64 _0[0x9];
    u64 field_48;
};
PKMN_OFFSET_ASSERT(Unk_ed2a90_Self_210, field_48, 0x48);
struct Unk_ed2a90_Self_218 {
    u64 _0[0x9];
    u64 field_48;
};
PKMN_OFFSET_ASSERT(Unk_ed2a90_Self_218, field_48, 0x48);
struct Unk_ed2a90_Self_220 {
    u64 _0[0x9];
    u64 field_48;
};
PKMN_OFFSET_ASSERT(Unk_ed2a90_Self_220, field_48, 0x48);
struct Unk_ed2a90_Self_228 {
    u64 _0[0x9];
    u64 field_48;
};
PKMN_OFFSET_ASSERT(Unk_ed2a90_Self_228, field_48, 0x48);
struct Unk_ed2a90_Self_230 {
    u64 _0[0x9];
    u64 field_48;
};
PKMN_OFFSET_ASSERT(Unk_ed2a90_Self_230, field_48, 0x48);
struct Unk_ed2a90_Self_238 {
    u64 _0[0x9];
    u64 field_48;
};
PKMN_OFFSET_ASSERT(Unk_ed2a90_Self_238, field_48, 0x48);
struct Unk_ed2a90_Self_240 {
    u64 _0[0x9];
    u64 field_48;
};
PKMN_OFFSET_ASSERT(Unk_ed2a90_Self_240, field_48, 0x48);
struct Unk_ed2a90_Self_248 {
    u64 _0[0x9];
    u64 field_48;
};
PKMN_OFFSET_ASSERT(Unk_ed2a90_Self_248, field_48, 0x48);
struct Unk_ed2fe0_Self_148_148 {
    u64 _0[0x26];
    void* field_130;
};
PKMN_OFFSET_ASSERT(Unk_ed2fe0_Self_148_148, field_130, 0x130);
struct Unk_ed2fe0_Self_148 {
    u64 _0[0x1c];
    u32 field_e0;
    u8 _e4[0x64];
    Unk_ed2fe0_Self_148_148* field_148;
};
PKMN_OFFSET_ASSERT(Unk_ed2fe0_Self_148, field_e0, 0xe0);
PKMN_OFFSET_ASSERT(Unk_ed2fe0_Self_148, field_148, 0x148);
struct Unk_ed2fe0_Self {
    u64 _0[0x29];
    Unk_ed2fe0_Self_148* field_148;
};
PKMN_OFFSET_ASSERT(Unk_ed2fe0_Self, field_148, 0x148);
struct Unk_ed2fe0_S0 {
    u64 _0[0x3e];
};
struct Unk_ed30d0_Self_148_60 {
    u64 _0[0x25];
    u64 field_128;
};
PKMN_OFFSET_ASSERT(Unk_ed30d0_Self_148_60, field_128, 0x128);
struct Unk_ed30d0_Self_148 {
    u64 _0[0xc];
    Unk_ed30d0_Self_148_60* field_60;
};
PKMN_OFFSET_ASSERT(Unk_ed30d0_Self_148, field_60, 0x60);
struct Unk_ed30d0_Self {
    u64 _0[0x29];
    Unk_ed30d0_Self_148* field_148;
};
PKMN_OFFSET_ASSERT(Unk_ed30d0_Self, field_148, 0x148);
struct Unk_ed3960_Arg1_18;
struct Unk_ed3960_Arg2_18;
struct Unk_ed3960_Self_148 {
    u64 _0[0x4a];
    u64 field_250;
    u64 field_258;
    u64 field_260;
    Unk_ed3960_Arg1_18* field_268;
    u64 field_270;
    u64 field_278;
    u64 field_280;
    Unk_ed3960_Arg2_18* field_288;
    f32 field_290;
};
PKMN_OFFSET_ASSERT(Unk_ed3960_Self_148, field_250, 0x250);
PKMN_OFFSET_ASSERT(Unk_ed3960_Self_148, field_258, 0x258);
PKMN_OFFSET_ASSERT(Unk_ed3960_Self_148, field_260, 0x260);
PKMN_OFFSET_ASSERT(Unk_ed3960_Self_148, field_268, 0x268);
PKMN_OFFSET_ASSERT(Unk_ed3960_Self_148, field_270, 0x270);
PKMN_OFFSET_ASSERT(Unk_ed3960_Self_148, field_278, 0x278);
PKMN_OFFSET_ASSERT(Unk_ed3960_Self_148, field_280, 0x280);
PKMN_OFFSET_ASSERT(Unk_ed3960_Self_148, field_288, 0x288);
PKMN_OFFSET_ASSERT(Unk_ed3960_Self_148, field_290, 0x290);
struct Unk_ed3960_Arg1_18_48 {
    virtual void vf0();
    virtual void vf1();
    virtual void vf2();
    virtual void vf3();
};
struct Unk_ed3960_Arg2_18_48 {
    virtual void vf0();
    virtual void vf1();
    virtual void vf2();
    virtual Unk_ed3960_Arg2_18* vf3();
};
struct Unk_ed3960_Self {
    u64 _0[0x29];
    Unk_ed3960_Self_148* field_148;
};
PKMN_OFFSET_ASSERT(Unk_ed3960_Self, field_148, 0x148);
struct Unk_ed3960_Arg1 {
    u64 field_0;
    u64 field_8;
    u64 field_10;
    Unk_ed3960_Arg1_18* field_18;
};
PKMN_OFFSET_ASSERT(Unk_ed3960_Arg1, field_0, 0x0);
PKMN_OFFSET_ASSERT(Unk_ed3960_Arg1, field_8, 0x8);
PKMN_OFFSET_ASSERT(Unk_ed3960_Arg1, field_10, 0x10);
PKMN_OFFSET_ASSERT(Unk_ed3960_Arg1, field_18, 0x18);
struct Unk_ed3960_Arg2 {
    u64 field_0;
    u64 field_8;
    u64 field_10;
    Unk_ed3960_Arg2_18* field_18;
};
PKMN_OFFSET_ASSERT(Unk_ed3960_Arg2, field_0, 0x0);
PKMN_OFFSET_ASSERT(Unk_ed3960_Arg2, field_8, 0x8);
PKMN_OFFSET_ASSERT(Unk_ed3960_Arg2, field_10, 0x10);
PKMN_OFFSET_ASSERT(Unk_ed3960_Arg2, field_18, 0x18);
struct Unk_ed3960_Arg1_18 {
    u64 _0[0x9];
    u64 field_48;
};
PKMN_OFFSET_ASSERT(Unk_ed3960_Arg1_18, field_48, 0x48);
struct Unk_ed3960_Arg2_18 {
    u64 _0[0x9];
    u64 field_48;
};
PKMN_OFFSET_ASSERT(Unk_ed3960_Arg2_18, field_48, 0x48);
struct Unk_ed4d10_Self_148;
struct Unk_ed4d10_Self_150;
struct Unk_239bd80 {
    ~Unk_239bd80();
    u64 _0[0x29];
    Unk_ed4d10_Self_148* field_148;
    Unk_ed4d10_Self_150* field_150;
};
PKMN_OFFSET_ASSERT(Unk_239bd80, field_148, 0x148);
PKMN_OFFSET_ASSERT(Unk_239bd80, field_150, 0x150);
struct Unk_ed4d10_Self_150_48 {
    virtual void vf0();
    virtual void vf1();
    virtual void vf2();
    virtual void vf3();
};
struct Unk_ed4d10_Self_148_48 {
    virtual void vf0();
    virtual void vf1();
    virtual void vf2();
    virtual void vf3();
};
struct Unk_ed4d10_Self_150 {
    u64 _0[0x9];
    u64 field_48;
};
PKMN_OFFSET_ASSERT(Unk_ed4d10_Self_150, field_48, 0x48);
struct Unk_ed4d10_Self_148 {
    u64 _0[0x9];
    u64 field_48;
};
PKMN_OFFSET_ASSERT(Unk_ed4d10_Self_148, field_48, 0x48);
struct Unk_23f78b8_0 {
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
    u8 _8[0x40];
};
struct Unk_23f78b8_48 {
    virtual void vf48_0();
    virtual void vf48_1();
    virtual void vf48_2();
    virtual void vf48_3();
    virtual void vf48_4();
    virtual void vf48_5();
};
struct Unk_23f78b8_50 {
    virtual void vf50_0();
    virtual void vf50_1();
    virtual void vf50_2();
};
struct Unk_23f78b8 : Unk_23f78b8_0, Unk_23f78b8_48, Unk_23f78b8_50 {
    void vf0();
    Unk_23f78b8() {}
};
struct Unk_24ba5a8_Data_0_88_48 {
    virtual void vf0();
    virtual void vf1();
    virtual void vf2();
    virtual void vf3();
};
struct Unk_ed74f0_Self_68_48 {
    virtual void vf0();
    virtual void vf1();
    virtual void vf2();
    virtual void vf3();
};
struct Unk_ed74f0_Self_68;
struct Unk_ed74f0_Local38 {
    Unk_ed74f0_Local38() {}
    Unk_ed74f0_Local38(const Unk_ed74f0_Local38&);
    Unk_ed74f0_Self_68* field_0;
};
PKMN_OFFSET_ASSERT(Unk_ed74f0_Local38, field_0, 0x0);
struct Unk_17e9010_Result {
    u64 _0[0x10];
    u64 field_80;
};
PKMN_OFFSET_ASSERT(Unk_17e9010_Result, field_80, 0x80);
struct Unk_23f7ae0;
struct Unk_ed74f0_Arg1 {
    virtual void vf0();
    virtual void vf1();
    virtual Unk_23f7ae0* vf2(u64, u64);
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
struct Unk_23f7ae0 {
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
    Unk_23f7ae0(Unk_239a418_Allocator*);
    void Unk_ed9880(const Unk_239a418_Ref<Unk_239a418>&);
    Unk_ed74f0_Arg1* field_8;
    Unk_23f7ae0* field_10;
    u64 field_18;
    u64 field_20;
    u8 _28[0x20];
    u64 field_48;
};
PKMN_OFFSET_ASSERT(Unk_23f7ae0, field_8, 0x8);
PKMN_OFFSET_ASSERT(Unk_23f7ae0, field_10, 0x10);
PKMN_OFFSET_ASSERT(Unk_23f7ae0, field_18, 0x18);
PKMN_OFFSET_ASSERT(Unk_23f7ae0, field_20, 0x20);
PKMN_OFFSET_ASSERT(Unk_23f7ae0, field_48, 0x48);
struct Unk_ed74f0_Self_208_48 {
    virtual void vf0();
    virtual void vf1();
    virtual void vf2();
    virtual void vf3();
};
struct Unk_ed74f0_Self {
    u64 _0[0xc];
    void* field_60;
    Unk_ed74f0_Self_68* field_68;
    u8 _70[0x62];
    u8 field_d2;
    u8 _d3[0x135];
    Unk_23f7ae0* field_208;
};
PKMN_OFFSET_ASSERT(Unk_ed74f0_Self, field_60, 0x60);
PKMN_OFFSET_ASSERT(Unk_ed74f0_Self, field_68, 0x68);
PKMN_OFFSET_ASSERT(Unk_ed74f0_Self, field_d2, 0xd2);
PKMN_OFFSET_ASSERT(Unk_ed74f0_Self, field_208, 0x208);
struct Unk_24ba5a8_Data_0_88;
struct Unk_24ba5a8_Data_0 {
    u64 _0[0x11];
    Unk_24ba5a8_Data_0_88* field_88;
};
PKMN_OFFSET_ASSERT(Unk_24ba5a8_Data_0, field_88, 0x88);
struct Unk_24ba5a8_Data_0_88 {
    u64 _0[0x9];
    u64 field_48;
};
PKMN_OFFSET_ASSERT(Unk_24ba5a8_Data_0_88, field_48, 0x48);
struct Unk_ed74f0_Self_68 {
    u64 _0[0x9];
    u64 field_48;
};
PKMN_OFFSET_ASSERT(Unk_ed74f0_Self_68, field_48, 0x48);
struct Unk_239c100;
struct Unk_ed86b0_Arg1 {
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
struct Unk_ed86b0_Arg2;
struct Unk_ed86b0_Local60_18;
struct Unk_ed86b0_Local60 {
    u64 field_0;
    Unk_ed86b0_Arg2* field_8;
    u64 field_10;
    Unk_ed86b0_Local60_18* field_18;
};
PKMN_OFFSET_ASSERT(Unk_ed86b0_Local60, field_0, 0x0);
PKMN_OFFSET_ASSERT(Unk_ed86b0_Local60, field_8, 0x8);
PKMN_OFFSET_ASSERT(Unk_ed86b0_Local60, field_10, 0x10);
PKMN_OFFSET_ASSERT(Unk_ed86b0_Local60, field_18, 0x18);
struct Unk_239c100 {
    Unk_239c100(const Unk_5cfaf0_Name&, u32);
    u64 _0[0x1];
    Unk_ed86b0_Arg1* field_8;
    Unk_239c100* field_10;
    u64 field_18;
    u64 field_20;
};
PKMN_OFFSET_ASSERT(Unk_239c100, field_8, 0x8);
PKMN_OFFSET_ASSERT(Unk_239c100, field_10, 0x10);
PKMN_OFFSET_ASSERT(Unk_239c100, field_18, 0x18);
PKMN_OFFSET_ASSERT(Unk_239c100, field_20, 0x20);
struct Unk_ed86b0_Local60_18_48 {
    virtual void vf0();
    virtual void vf1();
    virtual void vf2();
    virtual void vf3();
};
struct Unk_ed86b0_Arg2 {
    u8 field_0;
    u8 field_1[0x8];
};
PKMN_OFFSET_ASSERT(Unk_ed86b0_Arg2, field_0, 0x0);
PKMN_OFFSET_ASSERT(Unk_ed86b0_Arg2, field_1, 0x1);
struct Unk_ed86b0_Local60_18 {
    u64 _0[0x9];
    u64 field_48;
};
PKMN_OFFSET_ASSERT(Unk_ed86b0_Local60_18, field_48, 0x48);
struct Unk_239e630;
struct Unk_ed89a0_Arg1 {
    virtual void vf0();
    virtual void vf1();
    virtual Unk_239e630* vf2(u64, u64);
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
struct Unk_ed89a0_Local60;
struct Unk_5cfad0_Literal {
    Unk_ed89a0_Local60 Unk_5cfad0() const;
};
struct Unk_239e630 {
    Unk_239e630(void*, u32);
    u64 _0[0x1];
    Unk_ed89a0_Arg1* field_8;
    Unk_239e630* field_10;
    u64 field_18;
    u64 field_20;
};
PKMN_OFFSET_ASSERT(Unk_239e630, field_8, 0x8);
PKMN_OFFSET_ASSERT(Unk_239e630, field_10, 0x10);
PKMN_OFFSET_ASSERT(Unk_239e630, field_18, 0x18);
PKMN_OFFSET_ASSERT(Unk_239e630, field_20, 0x20);
struct Unk_ed89a0_Local60_18_48 {
    virtual void vf0();
    virtual void vf1();
    virtual void vf2();
    virtual void vf3();
};
struct Unk_ed89a0_Local60_18;
struct Unk_ed89a0_Local60 {
    u64 _0[0x3];
    Unk_ed89a0_Local60_18* field_18;
};
PKMN_OFFSET_ASSERT(Unk_ed89a0_Local60, field_18, 0x18);
struct Unk_ed89a0_Local60_18 {
    u64 _0[0x9];
    u64 field_48;
};
PKMN_OFFSET_ASSERT(Unk_ed89a0_Local60_18, field_48, 0x48);
struct Unk_23a20c8;
struct Unk_ed8aa0_Arg1 {
    virtual void vf0();
    virtual void vf1();
    virtual Unk_23a20c8* vf2(u64, u64);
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
struct Unk_ed8aa0_Arg2_0_48 {
    virtual void vf0();
    virtual void vf1();
    virtual void vf2();
    virtual void vf3();
};
struct Unk_23a20c8 {
    Unk_23a20c8(void*);
    u64 _0[0x1];
    Unk_ed8aa0_Arg1* field_8;
    Unk_23a20c8* field_10;
    u64 field_18;
    u64 field_20;
};
PKMN_OFFSET_ASSERT(Unk_23a20c8, field_8, 0x8);
PKMN_OFFSET_ASSERT(Unk_23a20c8, field_10, 0x10);
PKMN_OFFSET_ASSERT(Unk_23a20c8, field_18, 0x18);
PKMN_OFFSET_ASSERT(Unk_23a20c8, field_20, 0x20);
struct Unk_ed8aa0_Arg2_0 {
    u64 _0[0x9];
    u64 field_48;
};
PKMN_OFFSET_ASSERT(Unk_ed8aa0_Arg2_0, field_48, 0x48);
struct Unk_edeb50_Arg1_28_28;
struct Unk_edeb50_Arg1_28_48;
struct Unk_edeb50_Arg1_28 {
    Unk_edeb50_Arg1_28* field_0;
    u8 _8[0x20];
    Unk_edeb50_Arg1_28_28* field_28;
    u64 field_30;
    u64 field_38;
    u64 field_40;
    Unk_edeb50_Arg1_28_48* field_48;
    u8 _50[0x10];
    u64 field_60;
    u64 field_68;
    u64 field_70;
    u64 field_78;
    u8 field_80[0x8];
};
PKMN_OFFSET_ASSERT(Unk_edeb50_Arg1_28, field_0, 0x0);
PKMN_OFFSET_ASSERT(Unk_edeb50_Arg1_28, field_28, 0x28);
PKMN_OFFSET_ASSERT(Unk_edeb50_Arg1_28, field_30, 0x30);
PKMN_OFFSET_ASSERT(Unk_edeb50_Arg1_28, field_38, 0x38);
PKMN_OFFSET_ASSERT(Unk_edeb50_Arg1_28, field_40, 0x40);
PKMN_OFFSET_ASSERT(Unk_edeb50_Arg1_28, field_48, 0x48);
PKMN_OFFSET_ASSERT(Unk_edeb50_Arg1_28, field_60, 0x60);
PKMN_OFFSET_ASSERT(Unk_edeb50_Arg1_28, field_68, 0x68);
PKMN_OFFSET_ASSERT(Unk_edeb50_Arg1_28, field_70, 0x70);
PKMN_OFFSET_ASSERT(Unk_edeb50_Arg1_28, field_78, 0x78);
PKMN_OFFSET_ASSERT(Unk_edeb50_Arg1_28, field_80, 0x80);
struct Unk_edeb50_Arg1_28_48 {
    virtual void vf0();
    virtual void vf1();
    virtual void vf2();
    virtual void vf3(u64, u64, u64);
};
struct Unk_edeb50_Arg1_28_28_48 {
    virtual void vf0();
    virtual void vf1();
    virtual void vf2();
    virtual void vf3();
};
struct Unk_edeb50_Arg1_30 {
    virtual void vf0();
    virtual void vf1();
    virtual void vf2();
    virtual void vf3(void*, u64, u64);
};
struct Unk_edeb50_Arg1_10;
struct Unk_edeb50_Arg1 {
    u64 field_0;
    u64 field_8;
    Unk_edeb50_Arg1_10* field_10;
    u8 _18[0x10];
    Unk_edeb50_Arg1_28* field_28;
    Unk_edeb50_Arg1_30* field_30;
};
PKMN_OFFSET_ASSERT(Unk_edeb50_Arg1, field_0, 0x0);
PKMN_OFFSET_ASSERT(Unk_edeb50_Arg1, field_8, 0x8);
PKMN_OFFSET_ASSERT(Unk_edeb50_Arg1, field_10, 0x10);
PKMN_OFFSET_ASSERT(Unk_edeb50_Arg1, field_28, 0x28);
PKMN_OFFSET_ASSERT(Unk_edeb50_Arg1, field_30, 0x30);
struct Unk_edeb50_Arg1_10 {
    virtual void vf0();
    virtual void vf1();
    virtual void vf2();
    virtual void vf3(u64, u64, u64);
};
struct Unk_edeb50_Self_0 {
    virtual void vf0();
    virtual void vf1();
    virtual void vf2();
    virtual void vf3(void*, u64, u64);
};
struct Unk_edeb50_Self {
    Unk_edeb50_Self_0* field_0;
    u64 field_8;
    u64 field_10;
};
PKMN_OFFSET_ASSERT(Unk_edeb50_Self, field_0, 0x0);
PKMN_OFFSET_ASSERT(Unk_edeb50_Self, field_8, 0x8);
PKMN_OFFSET_ASSERT(Unk_edeb50_Self, field_10, 0x10);
struct Unk_edeb50_Arg1_28_28 {
    u64 _0[0x9];
    u64 field_48;
};
PKMN_OFFSET_ASSERT(Unk_edeb50_Arg1_28_28, field_48, 0x48);
struct Unk_edec40_Arg1_28_28;
struct Unk_edec40_Arg1_28_48;
struct Unk_edec40_Arg1_28 {
    Unk_edec40_Arg1_28* field_0;
    u8 _8[0x20];
    Unk_edec40_Arg1_28_28* field_28;
    u64 field_30;
    u64 field_38;
    u64 field_40;
    Unk_edec40_Arg1_28_48* field_48;
    u8 _50[0x10];
    u64 field_60;
    u64 field_68;
    u64 field_70;
    u64 field_78;
    u8 field_80[0x8];
};
PKMN_OFFSET_ASSERT(Unk_edec40_Arg1_28, field_0, 0x0);
PKMN_OFFSET_ASSERT(Unk_edec40_Arg1_28, field_28, 0x28);
PKMN_OFFSET_ASSERT(Unk_edec40_Arg1_28, field_30, 0x30);
PKMN_OFFSET_ASSERT(Unk_edec40_Arg1_28, field_38, 0x38);
PKMN_OFFSET_ASSERT(Unk_edec40_Arg1_28, field_40, 0x40);
PKMN_OFFSET_ASSERT(Unk_edec40_Arg1_28, field_48, 0x48);
PKMN_OFFSET_ASSERT(Unk_edec40_Arg1_28, field_60, 0x60);
PKMN_OFFSET_ASSERT(Unk_edec40_Arg1_28, field_68, 0x68);
PKMN_OFFSET_ASSERT(Unk_edec40_Arg1_28, field_70, 0x70);
PKMN_OFFSET_ASSERT(Unk_edec40_Arg1_28, field_78, 0x78);
PKMN_OFFSET_ASSERT(Unk_edec40_Arg1_28, field_80, 0x80);
struct Unk_edec40_Arg1_28_48 {
    virtual void vf0();
    virtual void vf1();
    virtual void vf2();
    virtual void vf3(u64, u64, u64);
};
struct Unk_edec40_Arg1_28_28_48 {
    virtual void vf0();
    virtual void vf1();
    virtual void vf2();
    virtual void vf3();
};
struct Unk_edec40_Arg1_30 {
    virtual void vf0();
    virtual void vf1();
    virtual void vf2();
    virtual void vf3(void*, u64, u64);
};
struct Unk_edec40_Arg1_10;
struct Unk_edec40_Arg1 {
    u64 field_0;
    u64 field_8;
    Unk_edec40_Arg1_10* field_10;
    u8 _18[0x10];
    Unk_edec40_Arg1_28* field_28;
    Unk_edec40_Arg1_30* field_30;
};
PKMN_OFFSET_ASSERT(Unk_edec40_Arg1, field_0, 0x0);
PKMN_OFFSET_ASSERT(Unk_edec40_Arg1, field_8, 0x8);
PKMN_OFFSET_ASSERT(Unk_edec40_Arg1, field_10, 0x10);
PKMN_OFFSET_ASSERT(Unk_edec40_Arg1, field_28, 0x28);
PKMN_OFFSET_ASSERT(Unk_edec40_Arg1, field_30, 0x30);
struct Unk_edec40_Arg1_10 {
    virtual void vf0();
    virtual void vf1();
    virtual void vf2();
    virtual void vf3(u64, u64, u64);
};
struct Unk_edec40_Self_0 {
    virtual void vf0();
    virtual void vf1();
    virtual void vf2();
    virtual void vf3(void*, u64, u64);
};
struct Unk_edec40_Self {
    Unk_edec40_Self_0* field_0;
    u64 field_8;
    u64 field_10;
};
PKMN_OFFSET_ASSERT(Unk_edec40_Self, field_0, 0x0);
PKMN_OFFSET_ASSERT(Unk_edec40_Self, field_8, 0x8);
PKMN_OFFSET_ASSERT(Unk_edec40_Self, field_10, 0x10);
struct Unk_edec40_Arg1_28_28 {
    u64 _0[0x9];
    u64 field_48;
};
PKMN_OFFSET_ASSERT(Unk_edec40_Arg1_28_28, field_48, 0x48);
struct Unk_eded30_Arg1_28_28;
struct Unk_eded30_Arg1_28_48;
struct Unk_eded30_Arg1_28 {
    Unk_eded30_Arg1_28* field_0;
    u8 _8[0x20];
    Unk_eded30_Arg1_28_28* field_28;
    u64 field_30;
    u64 field_38;
    u64 field_40;
    Unk_eded30_Arg1_28_48* field_48;
    u8 _50[0x10];
    u64 field_60;
    u64 field_68;
    u64 field_70;
    u64 field_78;
    u8 field_80[0x8];
};
PKMN_OFFSET_ASSERT(Unk_eded30_Arg1_28, field_0, 0x0);
PKMN_OFFSET_ASSERT(Unk_eded30_Arg1_28, field_28, 0x28);
PKMN_OFFSET_ASSERT(Unk_eded30_Arg1_28, field_30, 0x30);
PKMN_OFFSET_ASSERT(Unk_eded30_Arg1_28, field_38, 0x38);
PKMN_OFFSET_ASSERT(Unk_eded30_Arg1_28, field_40, 0x40);
PKMN_OFFSET_ASSERT(Unk_eded30_Arg1_28, field_48, 0x48);
PKMN_OFFSET_ASSERT(Unk_eded30_Arg1_28, field_60, 0x60);
PKMN_OFFSET_ASSERT(Unk_eded30_Arg1_28, field_68, 0x68);
PKMN_OFFSET_ASSERT(Unk_eded30_Arg1_28, field_70, 0x70);
PKMN_OFFSET_ASSERT(Unk_eded30_Arg1_28, field_78, 0x78);
PKMN_OFFSET_ASSERT(Unk_eded30_Arg1_28, field_80, 0x80);
struct Unk_eded30_Arg1_28_48 {
    virtual void vf0();
    virtual void vf1();
    virtual void vf2();
    virtual void vf3(u64, u64, u64);
};
struct Unk_eded30_Arg1_28_28_48 {
    virtual void vf0();
    virtual void vf1();
    virtual void vf2();
    virtual void vf3();
};
struct Unk_eded30_Arg1_30 {
    virtual void vf0();
    virtual void vf1();
    virtual void vf2();
    virtual void vf3(void*, u64, u64);
};
struct Unk_eded30_Arg1_10;
struct Unk_eded30_Arg1 {
    u64 field_0;
    u64 field_8;
    Unk_eded30_Arg1_10* field_10;
    u8 _18[0x10];
    Unk_eded30_Arg1_28* field_28;
    Unk_eded30_Arg1_30* field_30;
};
PKMN_OFFSET_ASSERT(Unk_eded30_Arg1, field_0, 0x0);
PKMN_OFFSET_ASSERT(Unk_eded30_Arg1, field_8, 0x8);
PKMN_OFFSET_ASSERT(Unk_eded30_Arg1, field_10, 0x10);
PKMN_OFFSET_ASSERT(Unk_eded30_Arg1, field_28, 0x28);
PKMN_OFFSET_ASSERT(Unk_eded30_Arg1, field_30, 0x30);
struct Unk_eded30_Arg1_10 {
    virtual void vf0();
    virtual void vf1();
    virtual void vf2();
    virtual void vf3(u64, u64, u64);
};
struct Unk_eded30_Self_0 {
    virtual void vf0();
    virtual void vf1();
    virtual void vf2();
    virtual void vf3(void*, u64, u64);
};
struct Unk_eded30_Self {
    Unk_eded30_Self_0* field_0;
    u64 field_8;
    u64 field_10;
};
PKMN_OFFSET_ASSERT(Unk_eded30_Self, field_0, 0x0);
PKMN_OFFSET_ASSERT(Unk_eded30_Self, field_8, 0x8);
PKMN_OFFSET_ASSERT(Unk_eded30_Self, field_10, 0x10);
struct Unk_eded30_Arg1_28_28 {
    u64 _0[0x9];
    u64 field_48;
};
PKMN_OFFSET_ASSERT(Unk_eded30_Arg1_28_28, field_48, 0x48);
struct Unk_ee1910_Self_78_0 {
    u32 _0[0x15];
    u32 field_54;
};
PKMN_OFFSET_ASSERT(Unk_ee1910_Self_78_0, field_54, 0x54);
struct Unk_ee1910_S0 {
    u32 _0[0x15];
    u32 field_54;
};
PKMN_OFFSET_ASSERT(Unk_ee1910_S0, field_54, 0x54);
struct Unk_ee1910_Self_78 {
    Unk_ee1910_Self_78_0* field_0;
    u8 _8[0x8];
    void* field_10;
};
PKMN_OFFSET_ASSERT(Unk_ee1910_Self_78, field_0, 0x0);
PKMN_OFFSET_ASSERT(Unk_ee1910_Self_78, field_10, 0x10);
struct Unk_ee1910_S1 {
    u64 _0[0x2];
    void* field_10;
    void* field_18;
};
PKMN_OFFSET_ASSERT(Unk_ee1910_S1, field_10, 0x10);
PKMN_OFFSET_ASSERT(Unk_ee1910_S1, field_18, 0x18);
struct Unk_ee1910_S2 {
    u64 _0[0x2];
    void* field_10;
};
PKMN_OFFSET_ASSERT(Unk_ee1910_S2, field_10, 0x10);
struct Unk_ee1910_Self {
    u64 _0[0xf];
    Unk_ee1910_Self_78* field_78;
    u8 _80[0x18];
    u8 field_98[0x8];
};
PKMN_OFFSET_ASSERT(Unk_ee1910_Self, field_78, 0x78);
PKMN_OFFSET_ASSERT(Unk_ee1910_Self, field_98, 0x98);
struct Unk_ee1b90_Self_78_0 {
    u32 _0[0x15];
    u32 field_54;
};
PKMN_OFFSET_ASSERT(Unk_ee1b90_Self_78_0, field_54, 0x54);
struct Unk_ee1b90_S0 {
    u32 _0[0x15];
    u32 field_54;
};
PKMN_OFFSET_ASSERT(Unk_ee1b90_S0, field_54, 0x54);
struct Unk_ee1b90_Self_78 {
    Unk_ee1b90_Self_78_0* field_0;
    u8 _8[0x8];
    void* field_10;
};
PKMN_OFFSET_ASSERT(Unk_ee1b90_Self_78, field_0, 0x0);
PKMN_OFFSET_ASSERT(Unk_ee1b90_Self_78, field_10, 0x10);
struct Unk_ee1b90_S1 {
    u64 _0[0x2];
    void* field_10;
    void* field_18;
};
PKMN_OFFSET_ASSERT(Unk_ee1b90_S1, field_10, 0x10);
PKMN_OFFSET_ASSERT(Unk_ee1b90_S1, field_18, 0x18);
struct Unk_ee1b90_S2 {
    u64 _0[0x2];
    void* field_10;
};
PKMN_OFFSET_ASSERT(Unk_ee1b90_S2, field_10, 0x10);
struct Unk_ee1b90_Self {
    u64 _0[0xf];
    Unk_ee1b90_Self_78* field_78;
    u8 _80[0x18];
    u8 field_98[0x8];
};
PKMN_OFFSET_ASSERT(Unk_ee1b90_Self, field_78, 0x78);
PKMN_OFFSET_ASSERT(Unk_ee1b90_Self, field_98, 0x98);
struct Unk_ee1c50_Self_78_0 {
    u32 _0[0x15];
    u32 field_54;
};
PKMN_OFFSET_ASSERT(Unk_ee1c50_Self_78_0, field_54, 0x54);
struct Unk_ee1c50_S0 {
    u32 _0[0x15];
    u32 field_54;
};
PKMN_OFFSET_ASSERT(Unk_ee1c50_S0, field_54, 0x54);
struct Unk_ee1c50_Self_78 {
    Unk_ee1c50_Self_78_0* field_0;
    u8 _8[0x8];
    void* field_10;
};
PKMN_OFFSET_ASSERT(Unk_ee1c50_Self_78, field_0, 0x0);
PKMN_OFFSET_ASSERT(Unk_ee1c50_Self_78, field_10, 0x10);
struct Unk_ee1c50_S1 {
    u64 _0[0x2];
    void* field_10;
    void* field_18;
    u8 _20[0x2];
    u8 field_22;
};
PKMN_OFFSET_ASSERT(Unk_ee1c50_S1, field_10, 0x10);
PKMN_OFFSET_ASSERT(Unk_ee1c50_S1, field_18, 0x18);
PKMN_OFFSET_ASSERT(Unk_ee1c50_S1, field_22, 0x22);
struct Unk_ee1c50_Self {
    u64 _0[0xf];
    Unk_ee1c50_Self_78* field_78;
    u8 _80[0x18];
    u8 field_98[0x8];
};
PKMN_OFFSET_ASSERT(Unk_ee1c50_Self, field_78, 0x78);
PKMN_OFFSET_ASSERT(Unk_ee1c50_Self, field_98, 0x98);
struct Unk_ee1dc0_Self_78_0 {
    u32 _0[0x15];
    u32 field_54;
};
PKMN_OFFSET_ASSERT(Unk_ee1dc0_Self_78_0, field_54, 0x54);
struct Unk_ee1dc0_S0 {
    u32 _0[0x15];
    u32 field_54;
};
PKMN_OFFSET_ASSERT(Unk_ee1dc0_S0, field_54, 0x54);
struct Unk_ee1dc0_Self_78 {
    Unk_ee1dc0_Self_78_0* field_0;
    u8 _8[0x8];
    void* field_10;
};
PKMN_OFFSET_ASSERT(Unk_ee1dc0_Self_78, field_0, 0x0);
PKMN_OFFSET_ASSERT(Unk_ee1dc0_Self_78, field_10, 0x10);
struct Unk_ee1dc0_S1 {
    u64 _0[0x2];
    void* field_10;
    void* field_18;
    u8 _20[0x2];
    u8 field_22;
};
PKMN_OFFSET_ASSERT(Unk_ee1dc0_S1, field_10, 0x10);
PKMN_OFFSET_ASSERT(Unk_ee1dc0_S1, field_18, 0x18);
PKMN_OFFSET_ASSERT(Unk_ee1dc0_S1, field_22, 0x22);
struct Unk_ee1dc0_Self {
    u64 _0[0xf];
    Unk_ee1dc0_Self_78* field_78;
    u8 _80[0x18];
    u8 field_98[0x8];
};
PKMN_OFFSET_ASSERT(Unk_ee1dc0_Self, field_78, 0x78);
PKMN_OFFSET_ASSERT(Unk_ee1dc0_Self, field_98, 0x98);
struct Unk_ee1f90_Self_78_0 {
    u32 _0[0x15];
    u32 field_54;
};
PKMN_OFFSET_ASSERT(Unk_ee1f90_Self_78_0, field_54, 0x54);
struct Unk_ee1f90_S0 {
    u32 _0[0x15];
    u32 field_54;
};
PKMN_OFFSET_ASSERT(Unk_ee1f90_S0, field_54, 0x54);
struct Unk_ee1f90_Self_78 {
    Unk_ee1f90_Self_78_0* field_0;
    u8 _8[0x8];
    void* field_10;
};
PKMN_OFFSET_ASSERT(Unk_ee1f90_Self_78, field_0, 0x0);
PKMN_OFFSET_ASSERT(Unk_ee1f90_Self_78, field_10, 0x10);
struct Unk_ee1f90_S1 {
    u64 _0[0x2];
    void* field_10;
    void* field_18;
    u8 _20[0x2];
    u8 field_22;
};
PKMN_OFFSET_ASSERT(Unk_ee1f90_S1, field_10, 0x10);
PKMN_OFFSET_ASSERT(Unk_ee1f90_S1, field_18, 0x18);
PKMN_OFFSET_ASSERT(Unk_ee1f90_S1, field_22, 0x22);
struct Unk_ee1f90_Self {
    u64 _0[0xf];
    Unk_ee1f90_Self_78* field_78;
    u8 _80[0x18];
    u8 field_98[0x8];
};
PKMN_OFFSET_ASSERT(Unk_ee1f90_Self, field_78, 0x78);
PKMN_OFFSET_ASSERT(Unk_ee1f90_Self, field_98, 0x98);
struct Unk_ee2040_Self_58;
struct Unk_ee2040_Self_68;
struct Unk_ee2040_Self_78_0;
struct Unk_ee2040_Self_80;
struct Unk_ee2040_Self {
    u64 _0[0xb];
    Unk_ee2040_Self_58* field_58;
    u8 _60[0x8];
    Unk_ee2040_Self_68* field_68;
    u8 _70[0x8];
    Unk_ee2040_Self_78_0** field_78;
    Unk_ee2040_Self_80* field_80;
    u64 field_88;
    u64 field_90;
};
PKMN_OFFSET_ASSERT(Unk_ee2040_Self, field_58, 0x58);
PKMN_OFFSET_ASSERT(Unk_ee2040_Self, field_68, 0x68);
PKMN_OFFSET_ASSERT(Unk_ee2040_Self, field_78, 0x78);
PKMN_OFFSET_ASSERT(Unk_ee2040_Self, field_80, 0x80);
PKMN_OFFSET_ASSERT(Unk_ee2040_Self, field_88, 0x88);
PKMN_OFFSET_ASSERT(Unk_ee2040_Self, field_90, 0x90);
struct Unk_ee2040_S1;
struct Unk_ee2040_S3;
struct Unk_ee2040_S0 {
    u64 _0[0xf];
    Unk_ee2040_S1** field_78;
    Unk_ee2040_S3* field_80;
    u64 field_88;
    u64 field_90;
};
PKMN_OFFSET_ASSERT(Unk_ee2040_S0, field_78, 0x78);
PKMN_OFFSET_ASSERT(Unk_ee2040_S0, field_80, 0x80);
PKMN_OFFSET_ASSERT(Unk_ee2040_S0, field_88, 0x88);
PKMN_OFFSET_ASSERT(Unk_ee2040_S0, field_90, 0x90);
struct Unk_ee2040_S2 {
    virtual void vf0();
    virtual void vf1();
    virtual void vf2();
    virtual void vf3();
};
struct Unk_ee2040_S3 {
    virtual void vf0();
    virtual void vf1();
    virtual void vf2();
    virtual void vf3(void*, u64, u64);
};
struct Unk_ee2040_Self_78_0_48 {
    virtual void vf0();
    virtual void vf1();
    virtual void vf2();
    virtual void vf3();
};
struct Unk_ee2040_Self_80 {
    virtual void vf0();
    virtual void vf1();
    virtual void vf2();
    virtual void vf3(void*, u64, u64);
};
struct Unk_ee2040_Self_68_48 {
    virtual void vf0();
    virtual void vf1();
    virtual void vf2();
    virtual void vf3();
};
struct Unk_ee2040_Self_58_48 {
    virtual void vf0();
    virtual void vf1();
    virtual void vf2();
    virtual u64 vf3();
};
struct Unk_ee2040_S1 {
    u64 _0[0x9];
    u64 field_48;
};
PKMN_OFFSET_ASSERT(Unk_ee2040_S1, field_48, 0x48);
struct Unk_ee2040_Self_78_0 {
    u64 _0[0x9];
    u64 field_48;
};
PKMN_OFFSET_ASSERT(Unk_ee2040_Self_78_0, field_48, 0x48);
struct Unk_ee2040_Self_68 {
    u64 _0[0x9];
    u64 field_48;
};
PKMN_OFFSET_ASSERT(Unk_ee2040_Self_68, field_48, 0x48);
struct Unk_ee2040_Self_58 {
    u64 _0[0x9];
    u64 field_48;
};
PKMN_OFFSET_ASSERT(Unk_ee2040_Self_58, field_48, 0x48);
struct Unk_23f7e30_0 {
    virtual ~Unk_23f7e30_0();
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
    u8 _8[0x40];
};
struct Unk_23f7e30_48 {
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
struct Unk_23f7e30_50 {
    virtual void vf50_0();
    virtual void vf50_1();
    virtual void vf50_2();
};
struct Unk_23f7e30 : Unk_23f7e30_0, Unk_23f7e30_48, Unk_23f7e30_50 {
    ~Unk_23f7e30();
    Unk_23f7e30() {}
};
struct Unk_23c1b18_0 {
    virtual ~Unk_23c1b18_0();
    virtual void vf2();
    virtual void vf3();
    virtual void vf4();
    virtual void vf5();
    u8 _8[0x40];
};
struct Unk_23c1b18_48 {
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
struct Unk_23c1b18_50 {
    virtual void vf50_0();
    virtual void vf50_1();
    virtual void vf50_2();
};
struct Unk_23c1b18 : Unk_23c1b18_0, Unk_23c1b18_48, Unk_23c1b18_50 {
    ~Unk_23c1b18();
    Unk_23c1b18() {}
};
struct Unk_2399bf0_0 {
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
    u8 _8[0x40];
};
struct Unk_2399bf0_48 {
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
struct Unk_2399bf0_50 {
    virtual void vf50_0();
    virtual void vf50_1();
    virtual void vf50_2();
};
struct Unk_2399bf0 : Unk_2399bf0_0, Unk_2399bf0_48, Unk_2399bf0_50 {
    void vf0();
    Unk_2399bf0() {}
};
struct Unk_ee3440_Arg1_20_48 {
    virtual void vf0();
    virtual void vf1();
    virtual void vf2();
    virtual void vf3();
};
struct Unk_ee3440_Return_0;
struct Unk_ee3440_Return {
    Unk_ee3440_Return() {}
    Unk_ee3440_Return(const Unk_ee3440_Return&);
    Unk_ee3440_Return_0* field_0;
};
PKMN_OFFSET_ASSERT(Unk_ee3440_Return, field_0, 0x0);
struct Unk_ee3440_Return_0_48 {
    virtual void vf0();
    virtual void vf1();
    virtual void vf2();
};
struct Unk_ee3440_Arg1_20;
struct Unk_ee3440_Arg1 {
    u64 _0[0x1];
    u64 field_8;
    u8 _10[0x10];
    Unk_ee3440_Arg1_20* field_20;
};
PKMN_OFFSET_ASSERT(Unk_ee3440_Arg1, field_8, 0x8);
PKMN_OFFSET_ASSERT(Unk_ee3440_Arg1, field_20, 0x20);
struct Unk_ee3440_Self {
    u64 _0[0x1];
    void* field_8;
    u64 field_10;
};
PKMN_OFFSET_ASSERT(Unk_ee3440_Self, field_8, 0x8);
PKMN_OFFSET_ASSERT(Unk_ee3440_Self, field_10, 0x10);
struct Unk_ee3440_Arg1_20 {
    u64 _0[0x9];
    u64 field_48;
};
PKMN_OFFSET_ASSERT(Unk_ee3440_Arg1_20, field_48, 0x48);
struct Unk_ee3440_Return_0 {
    u64 _0[0x9];
    u64 field_48;
};
PKMN_OFFSET_ASSERT(Unk_ee3440_Return_0, field_48, 0x48);
struct Unk_ee3440_S0 {
    u64 _0[0x1];
};
void Unk_63d820(void*, void*);
void Unk_63b210(void*, void*, void*);
Unk_ed2fe0_S0 Unk_5f32b0(void*);
void Unk_619250(void*, void*);
void Unk_619300(u64, u32);
void Unk_682dd0(void*);
Unk_ed74f0_Local38 Unk_ee72b0(const Unk_ee72b0_Owner*);
namespace nn {
namespace os {
Unk_17e9010_Result* GetTlsValue(nn::os::TlsSlot);
}
}  // namespace nn
void Unk_602710(void*, void*);
extern Unk_24ba5a8_Data_0* Unk_24ba5a8;
extern u32 Unk_2771620;
void Unk_ed0960(Unk_59b060*, u64, u32);
void Unk_ee1910(void*, u64, u32);
bool Unk_59b060_check(const Unk_59b060*);
void Unk_ed0a80(Unk_59b060*, u64);
void Unk_ee1b90(void*, u64);
void Unk_59a5a0(Unk_23982a8*);
void Unk_ee1c50(void*);
void Unk_59a650_set(const Unk_59a650*, const Unk_59a650_arg1*);
void Unk_ee1dc0(void*, void*);
void Unk_59a6f0(void*);
void Unk_ee1f90(void*);
Unk_ee3440_Return_0* Unk_68ca30(void*, void*, void*, void*);

// 0x7100ed2a90
bool Unk_ed2a90(void* a0) {
    Unk_ed2a90_Self* self = static_cast<Unk_ed2a90_Self*>(a0);
    self->field_2a0 = 1;
    s32 v0 = self->field_2a4;
    bool v1;
    if (v0 != 3) {
        if (v0 == 1) {
            Unk_ed2a90_Self_298* p0 = self->field_298;
            if (p0 != nullptr) {
                reinterpret_cast<Unk_ed2a90_Self_298_48*>(&p0->field_48)->vf3();
                self->field_298 = nullptr;
            }
            Unk_ed2a90_Self_208* p1 = self->field_208;
            if (p1 != nullptr) {
                reinterpret_cast<Unk_ed2a90_Self_208_48*>(&p1->field_48)->vf3();
                self->field_208 = nullptr;
            }
            Unk_ed2a90_Self_1d0* p2 = self->field_1d0;
            if (p2 != nullptr) {
                reinterpret_cast<Unk_ed2a90_Self_1d0_48*>(&p2->field_48)->vf3();
                self->field_1d0 = nullptr;
            }
            Unk_ed2a90_Self_200* p3 = self->field_200;
            if (p3 != nullptr) {
                reinterpret_cast<Unk_ed2a90_Self_200_48*>(&p3->field_48)->vf3();
                self->field_200 = nullptr;
            }
            Unk_ed2a90_Self_1f8* p4 = self->field_1f8;
            if (p4 != nullptr) {
                reinterpret_cast<Unk_ed2a90_Self_1f8_48*>(&p4->field_48)->vf3();
                self->field_1f8 = nullptr;
            }
            Unk_ed2a90_Self_1f0* p5 = self->field_1f0;
            if (p5 != nullptr) {
                reinterpret_cast<Unk_ed2a90_Self_1f0_48*>(&p5->field_48)->vf3();
                self->field_1f0 = nullptr;
            }
            Unk_ed2a90_Self_148* p6 = self->field_148;
            if (p6 != nullptr) {
                reinterpret_cast<Unk_ed2a90_Self_148_48*>(&p6->field_48)->vf3();
                self->field_148 = nullptr;
            }
            Unk_ed2a90_Self_128* p7 = self->field_128;
            if (p7 != nullptr) {
                reinterpret_cast<Unk_ed2a90_Self_128_48*>(&p7->field_48)->vf3();
                self->field_128 = nullptr;
            }
            Unk_ed2a90_Self_140* p8 = self->field_140;
            if (p8 != nullptr) {
                reinterpret_cast<Unk_ed2a90_Self_140_48*>(&p8->field_48)->vf3();
                self->field_140 = nullptr;
            }
            Unk_ed2a90_Self_118* p9 = self->field_118;
            if (p9 != nullptr) {
                reinterpret_cast<Unk_ed2a90_Self_118_48*>(&p9->field_48)->vf3();
                self->field_118 = nullptr;
            }
            Unk_ed2a90_Self_120* p10 = self->field_120;
            if (p10 != nullptr) {
                reinterpret_cast<Unk_ed2a90_Self_120_48*>(&p10->field_48)->vf3();
                self->field_120 = nullptr;
            }
            Unk_ed2a90_Self_108* p11 = self->field_108;
            if (p11 != nullptr) {
                reinterpret_cast<Unk_ed2a90_Self_108_48*>(&p11->field_48)->vf3();
                self->field_108 = nullptr;
            }
            Unk_ed2a90_Self_100* p12 = self->field_100;
            if (p12 != nullptr) {
                reinterpret_cast<Unk_ed2a90_Self_100_48*>(&p12->field_48)->vf3();
                self->field_100 = nullptr;
            }
            Unk_ed2a90_Self_f0* p13 = self->field_f0;
            if (p13 != nullptr) {
                reinterpret_cast<Unk_ed2a90_Self_f0_48*>(&p13->field_48)->vf3();
                self->field_f0 = nullptr;
            }
            Unk_ed2a90_Self_f8* p14 = self->field_f8;
            if (p14 != nullptr) {
                reinterpret_cast<Unk_ed2a90_Self_f8_48*>(&p14->field_48)->vf3();
                self->field_f8 = nullptr;
            }
            Unk_ed2a90_Self_188* p15 = self->field_188;
            if (p15 != nullptr) {
                reinterpret_cast<Unk_ed2a90_Self_188_48*>(&p15->field_48)->vf3();
                self->field_188 = nullptr;
            }
            if (self->field_198 != 0) {
                Unk_63d820(self->field_1b0->field_b0, &self->field_198);
                Unk_ed2a90_Self_1b0* p16 = self->field_1b0;
                self->field_198 = 0;
                u32 l0;
                l0 = 0;
                Unk_63b210(p16->field_b0, &l0, &self->field_198);
            }
            if (self->field_19c != 0) {
                Unk_63d820(self->field_1b8->field_b0, &self->field_19c);
                Unk_ed2a90_Self_1b8* p17 = self->field_1b8;
                self->field_19c = 0;
                u32 l1;
                l1 = 0;
                Unk_63b210(p17->field_b0, &l1, &self->field_19c);
            }
            Unk_ed2a90_Self_1b8* p18 = self->field_1b8;
            if (p18 != nullptr) {
                reinterpret_cast<Unk_ed2a90_Self_1b8_48*>(&p18->field_48)->vf3();
                self->field_1b8 = nullptr;
            }
            Unk_ed2a90_Self_1b0* p19 = self->field_1b0;
            if (p19 != nullptr) {
                reinterpret_cast<Unk_ed2a90_Self_1b0_48*>(&p19->field_48)->vf3();
                self->field_1b0 = nullptr;
            }
            Unk_ed2a90_Self_1a8* p20 = self->field_1a8;
            if (p20 != nullptr) {
                reinterpret_cast<Unk_ed2a90_Self_1a8_48*>(&p20->field_48)->vf3();
                self->field_1a8 = nullptr;
            }
            Unk_ed2a90_Self_1a0* p21 = self->field_1a0;
            if (p21 != nullptr) {
                reinterpret_cast<Unk_ed2a90_Self_1a0_48*>(&p21->field_48)->vf3();
                self->field_1a0 = nullptr;
            }
            Unk_ed2a90_Self_1c8* p22 = self->field_1c8;
            if (p22 != nullptr) {
                reinterpret_cast<Unk_ed2a90_Self_1c8_48*>(&p22->field_48)->vf3();
                self->field_1c8 = nullptr;
            }
            Unk_ed2a90_Self_1c0* p23 = self->field_1c0;
            if (p23 != nullptr) {
                reinterpret_cast<Unk_ed2a90_Self_1c0_48*>(&p23->field_48)->vf3();
                self->field_1c0 = nullptr;
            }
            Unk_ed2a90_Self_130* p24 = self->field_130;
            if (p24 != nullptr) {
                reinterpret_cast<Unk_ed2a90_Self_130_48*>(&p24->field_48)->vf3();
                self->field_130 = nullptr;
            }
            Unk_ed2a90_Self_138* p25 = self->field_138;
            if (p25 != nullptr) {
                reinterpret_cast<Unk_ed2a90_Self_138_48*>(&p25->field_48)->vf3();
                self->field_138 = nullptr;
            }
            Unk_ed2a90_Self_190* p26 = self->field_190;
            if (p26 != nullptr) {
                reinterpret_cast<Unk_ed2a90_Self_190_48*>(&p26->field_48)->vf3();
                self->field_190 = nullptr;
            }
            Unk_ed2a90_Self_210* p27 = self->field_210;
            if (p27 != nullptr) {
                reinterpret_cast<Unk_ed2a90_Self_210_48*>(&p27->field_48)->vf3();
                self->field_210 = nullptr;
            }
            Unk_ed2a90_Self_218* p28 = self->field_218;
            if (p28 != nullptr) {
                reinterpret_cast<Unk_ed2a90_Self_218_48*>(&p28->field_48)->vf3();
                self->field_218 = nullptr;
            }
            Unk_ed2a90_Self_220* p29 = self->field_220;
            if (p29 != nullptr) {
                reinterpret_cast<Unk_ed2a90_Self_220_48*>(&p29->field_48)->vf3();
                self->field_220 = nullptr;
            }
            Unk_ed2a90_Self_228* p30 = self->field_228;
            if (p30 != nullptr) {
                reinterpret_cast<Unk_ed2a90_Self_228_48*>(&p30->field_48)->vf3();
                self->field_228 = nullptr;
            }
            Unk_ed2a90_Self_230* p31 = self->field_230;
            if (p31 != nullptr) {
                reinterpret_cast<Unk_ed2a90_Self_230_48*>(&p31->field_48)->vf3();
                self->field_230 = nullptr;
            }
            Unk_ed2a90_Self_238* p32 = self->field_238;
            if (p32 != nullptr) {
                reinterpret_cast<Unk_ed2a90_Self_238_48*>(&p32->field_48)->vf3();
                self->field_238 = nullptr;
            }
            Unk_ed2a90_Self_240* p33 = self->field_240;
            if (p33 != nullptr) {
                reinterpret_cast<Unk_ed2a90_Self_240_48*>(&p33->field_48)->vf3();
                self->field_240 = nullptr;
            }
            Unk_ed2a90_Self_248* p34 = self->field_248;
            if (p34 != nullptr) {
                reinterpret_cast<Unk_ed2a90_Self_248_48*>(&p34->field_48)->vf3();
                self->field_248 = nullptr;
                v1 = true;
            } else {
                v1 = true;
            }
        } else {
            v1 = v0 < 5;
        }
    } else {
        Unk_ed2a90_Self_1d8* p35 = self->field_1d8;
        if (p35 != nullptr) {
            reinterpret_cast<Unk_ed2a90_Self_1d8_48*>(&p35->field_48)->vf3();
            self->field_1d8 = nullptr;
            v1 = true;
        } else {
            v1 = true;
        }
    }
    s32 v2 = self->field_2a4;
    if (v2 > 5) {
        return v1;
    }
    self->field_2a4 = v2 + 1;
    return v1;
}

// 0x7100ed2fe0
void Unk_ed2fe0(u64 a0, u64 a1) {
    Unk_ed2fe0_S0 l0 =
        Unk_5f32b0(reinterpret_cast<Unk_ed2fe0_Self*>(a0)->field_148->field_148->field_130);
    Unk_619250(reinterpret_cast<void*>(a1), &l0);
    Unk_619300(a1, reinterpret_cast<Unk_ed2fe0_Self*>(a0)->field_148->field_e0);
    Unk_682dd0(&l0);
}

// 0x7100ed30d0
u64 Unk_ed30d0(void* a0, u32 a1) {
    Unk_ed30d0_Self* self = static_cast<Unk_ed30d0_Self*>(a0);
    return self->field_148->field_60->field_128 + (static_cast<u64>(a1) << 6) + 0x120;
}

// 0x7100ed3960
Unk_ed3960_Arg2_18* Unk_ed3960(void* a0, void* a1, void* a2, f32 a3) {
    Unk_ed3960_Self* self = static_cast<Unk_ed3960_Self*>(a0);
    Unk_ed3960_Arg1* p1_ = static_cast<Unk_ed3960_Arg1*>(a1);
    Unk_ed3960_Arg2* p2_ = static_cast<Unk_ed3960_Arg2*>(a2);
    Unk_ed3960_Self_148* p0 = self->field_148;
    p0->field_250 = p1_->field_0;
    p0->field_258 = p1_->field_8;
    p0->field_260 = p1_->field_10;
    Unk_ed3960_Arg1_18* p1 = p1_->field_18;
    if (p1 != nullptr) {
        reinterpret_cast<Unk_ed3960_Arg1_18_48*>(&p1->field_48)->vf2();
    }
    Unk_ed3960_Arg1_18* p2 = p0->field_268;
    p0->field_268 = p1;
    if (p2 != nullptr) {
        reinterpret_cast<Unk_ed3960_Arg1_18_48*>(&p2->field_48)->vf3();
    }
    Unk_ed3960_Self_148* p3 = self->field_148;
    p3->field_270 = p2_->field_0;
    p3->field_278 = p2_->field_8;
    p3->field_280 = p2_->field_10;
    Unk_ed3960_Arg2_18* p4 = p2_->field_18;
    if (p4 != nullptr) {
        reinterpret_cast<Unk_ed3960_Arg2_18_48*>(&p4->field_48)->vf2();
    }
    Unk_ed3960_Arg2_18* p5 = p3->field_288;
    p3->field_288 = p4;
    Unk_ed3960_Arg2_18* p6;
    if (p5 != nullptr) {
        Unk_ed3960_Arg2_18* r0 = reinterpret_cast<Unk_ed3960_Arg2_18_48*>(&p5->field_48)->vf3();
        p6 = r0;
    } else {
        p6 = p5;
    }
    self->field_148->field_290 = a3;
    return p6;
}

// 0x7100ed4d10
void Unk_ed4d10(void* a0) {
    new (a0) Unk_23f78b8;
    Unk_ed4d10_Self_150* p0 = static_cast<Unk_239bd80*>(a0)->field_150;
    if (p0 != nullptr) {
        reinterpret_cast<Unk_ed4d10_Self_150_48*>(&p0->field_48)->vf3();
        static_cast<Unk_239bd80*>(a0)->field_150 = nullptr;
    }
    Unk_ed4d10_Self_148* p1 = static_cast<Unk_239bd80*>(a0)->field_148;
    if (p1 != nullptr) {
        reinterpret_cast<Unk_ed4d10_Self_148_48*>(&p1->field_48)->vf3();
        static_cast<Unk_239bd80*>(a0)->field_148 = nullptr;
    }
    static_cast<Unk_239bd80*>(a0)->~Unk_239bd80();
}

// 0x7100ed74f0
void Unk_ed74f0(void* a0, void* a1) {
    Unk_ed74f0_Self* self = static_cast<Unk_ed74f0_Self*>(a0);
    Unk_ed74f0_Arg1* p1_ = static_cast<Unk_ed74f0_Arg1*>(a1);
    if (self->field_d2 == 0) {
        return;
    }
    Unk_24ba5a8_Data_0_88* p0 = Unk_24ba5a8->field_88;
    if (p0 != nullptr) {
        reinterpret_cast<Unk_24ba5a8_Data_0_88_48*>(&p0->field_48)->vf2();
    }
    Unk_ed74f0_Local38 l0 = Unk_ee72b0(reinterpret_cast<const Unk_ee72b0_Owner*>(p0));
    Unk_ed74f0_Self_68* p1 = self->field_68;
    if (p1 != nullptr) {
        reinterpret_cast<Unk_ed74f0_Self_68_48*>(&p1->field_48)->vf2();
        Unk_ed74f0_Self_68* p2 = l0.field_0;
        l0.field_0 = p1;
        if (p2 != nullptr) {
            reinterpret_cast<Unk_ed74f0_Self_68_48*>(&p2->field_48)->vf3();
        }
    }
    Unk_17e9010_Result* r0 = nn::os::GetTlsValue(nn::os::TlsSlot{Unk_2771620});
    u64 v0 = r0->field_80;
    if (v0 >= 0x10) {
        abort();
    }
    reinterpret_cast<u64*>(r0)[v0] = reinterpret_cast<u64>(p1_);
    ++r0->field_80;
    Unk_23f7ae0* r1 = p1_->vf2(0x288, 8);
    if (r1 == nullptr) {
        p1_->vf23();
    }
    new (r1) Unk_23f7ae0(reinterpret_cast<Unk_239a418_Allocator*>(p1_));
    r1->field_8 = p1_;
    r1->field_10 = r1;
    r1->field_18 = 0x288;
    r1->field_20 = 8;
    --r0->field_80;
    if (r1 != nullptr) {
        reinterpret_cast<Unk_ed74f0_Self_208_48*>(&r1->field_48)->vf2();
    }
    Unk_23f7ae0* p3 = self->field_208;
    if (p3 != nullptr) {
        reinterpret_cast<Unk_ed74f0_Self_208_48*>(&p3->field_48)->vf3();
        self->field_208 = nullptr;
    }
    self->field_208 = r1;
    Unk_ed74f0_Self_68* p4 = l0.field_0;
    Unk_ed74f0_Self_68* l1;
    l1 = p4;
    if (p4 != nullptr) {
        reinterpret_cast<Unk_ed74f0_Self_68_48*>(&p4->field_48)->vf2();
    }
    r1->Unk_ed9880(*reinterpret_cast<Unk_239a418_Ref<Unk_239a418>*>(&l1));
    Unk_ed74f0_Self_68* p5 = l1;
    if (p5 != nullptr) {
        reinterpret_cast<Unk_ed74f0_Self_68_48*>(&p5->field_48)->vf3();
        l1 = nullptr;
    }
    Unk_602710(self->field_60, self->field_208);
    self->field_208->vf14(0, 0);
    Unk_ed74f0_Self_68* p6 = l0.field_0;
    if (p6 != nullptr) {
        reinterpret_cast<Unk_ed74f0_Self_68_48*>(&p6->field_48)->vf3();
        l0.field_0 = nullptr;
    }
    if (p0 == nullptr) {
        return;
    }
    reinterpret_cast<Unk_24ba5a8_Data_0_88_48*>(&p0->field_48)->vf3();
}

// 0x7100ed86b0
Unk_239c100* Unk_ed86b0(void*, void* a1, void* a2, void* a3) {
    Unk_ed86b0_Arg1* p1_ = static_cast<Unk_ed86b0_Arg1*>(a1);
    Unk_ed86b0_Arg2* p2_ = static_cast<Unk_ed86b0_Arg2*>(a2);
    u32* p3_ = static_cast<u32*>(a3);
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
    u8 v1 = p2_->field_0;
    u64 v6;
    if (v1 != 0) {
        u8* p0 = p2_->field_1;
        u64 v2 = 0xcbf29ce484222645;
        u32 v3 = v1;
        do {
            u64 v4 = (v2 ^ static_cast<u8>(static_cast<u64>(v3))) * 0x100000001b3;
            u8 v5 = *p0;
            p0 = p0 + 1;
            v2 = v4;
            v3 = v5;
        } while (v3 != 0);
        v6 = v2;
    } else {
        v6 = 0xcbf29ce484222645;
    }
    Unk_ed86b0_Local60 l0;
    l0.field_0 = v6;
    l0.field_8 = p2_;
    l0.field_10 = 8;
    l0.field_18 = nullptr;
    new (r1) Unk_239c100(*reinterpret_cast<Unk_5cfaf0_Name*>(&l0), *p3_);
    Unk_ed86b0_Local60_18* p1 = l0.field_18;
    if (p1 != nullptr) {
        reinterpret_cast<Unk_ed86b0_Local60_18_48*>(&p1->field_48)->vf3();
        l0.field_18 = nullptr;
    }
    r1->field_8 = p1_;
    r1->field_10 = r1;
    r1->field_18 = 0x268;
    r1->field_20 = 8;
    --r0->field_80;
    return r1;
}

// 0x7100ed89a0
Unk_239e630* Unk_ed89a0(u64, void* a1, void* a2, void* a3) {
    Unk_ed89a0_Arg1* p1_ = static_cast<Unk_ed89a0_Arg1*>(a1);
    u32* p3_ = static_cast<u32*>(a3);
    Unk_17e9010_Result* r0 = nn::os::GetTlsValue(nn::os::TlsSlot{Unk_2771620});
    u64 v0 = r0->field_80;
    if (v0 >= 0x10) {
        abort();
    }
    reinterpret_cast<u64*>(r0)[v0] = reinterpret_cast<u64>(p1_);
    ++r0->field_80;
    Unk_239e630* r1 = p1_->vf2(0x300, 8);
    if (r1 == nullptr) {
        p1_->vf23();
    }
    Unk_ed89a0_Local60 l0 = static_cast<Unk_5cfad0_Literal*>(a2)->Unk_5cfad0();
    new (r1) Unk_239e630(&l0, *p3_);
    Unk_ed89a0_Local60_18* p0 = l0.field_18;
    if (p0 != nullptr) {
        reinterpret_cast<Unk_ed89a0_Local60_18_48*>(&p0->field_48)->vf3();
        l0.field_18 = nullptr;
    }
    r1->field_8 = p1_;
    r1->field_10 = r1;
    r1->field_18 = 0x300;
    r1->field_20 = 8;
    --r0->field_80;
    return r1;
}

// 0x7100ed8aa0
Unk_23a20c8* Unk_ed8aa0(u64, void* a1, void* a2) {
    Unk_ed8aa0_Arg1* p1_ = static_cast<Unk_ed8aa0_Arg1*>(a1);
    Unk_ed8aa0_Arg2_0** p2_ = static_cast<Unk_ed8aa0_Arg2_0**>(a2);
    Unk_17e9010_Result* r0 = nn::os::GetTlsValue(nn::os::TlsSlot{Unk_2771620});
    u64 v0 = r0->field_80;
    if (v0 >= 0x10) {
        abort();
    }
    reinterpret_cast<u64*>(r0)[v0] = reinterpret_cast<u64>(p1_);
    ++r0->field_80;
    Unk_23a20c8* r1 = p1_->vf2(0x8c0, 0x10);
    if (r1 == nullptr) {
        p1_->vf23();
    }
    Unk_ed8aa0_Arg2_0* p0 = *p2_;
    Unk_ed8aa0_Arg2_0* l0;
    l0 = p0;
    if (p0 != nullptr) {
        reinterpret_cast<Unk_ed8aa0_Arg2_0_48*>(&p0->field_48)->vf2();
    }
    new (r1) Unk_23a20c8(&l0);
    Unk_ed8aa0_Arg2_0* p1 = l0;
    if (p1 != nullptr) {
        reinterpret_cast<Unk_ed8aa0_Arg2_0_48*>(&p1->field_48)->vf3();
        l0 = nullptr;
    }
    r1->field_8 = p1_;
    r1->field_10 = r1;
    r1->field_18 = 0x8c0;
    r1->field_20 = 0x10;
    --r0->field_80;
    return r1;
}

// 0x7100edeb50
void Unk_edeb50(void* a0, void* a1) {
    Unk_edeb50_Self* self = static_cast<Unk_edeb50_Self*>(a0);
    Unk_edeb50_Arg1* p1_ = static_cast<Unk_edeb50_Arg1*>(a1);
    Unk_edeb50_Arg1_28* p0 = p1_->field_28;
    Unk_edeb50_Arg1_28* p1 = p0;
    while (p1 != nullptr) {
        Unk_edeb50_Arg1_28* p2 = p1->field_0;
        u64 v0 = p1->field_68;
        if (v0 != 0) {
            void* p3 = p1->field_80;
            p1->field_70 = 0;
            p1->field_78 = 0;
            p1->field_60 = 0;
            p1->field_68 = 0;
            reinterpret_cast<void (*)(void*)>(v0)(p3);
        }
        u64 v1 = p1->field_30;
        if (v1 != 0) {
            p1->field_38 = v1;
            p1->field_48->vf3(v1, p1->field_40 - v1, 4);
        }
        Unk_edeb50_Arg1_28_28* p4 = p1->field_28;
        if (p4 != nullptr) {
            reinterpret_cast<Unk_edeb50_Arg1_28_28_48*>(&p4->field_48)->vf3();
            p1->field_28 = nullptr;
        }
        p1_->field_30->vf3(p1, 0xf0, 0x10);
        p1 = p2;
    }
    u64 v2 = p1_->field_0;
    p1_->field_0 = 0;
    if (v2 != 0) {
        p1_->field_10->vf3(v2, p1_->field_8 << 3, 0x10);
    }
    self->field_0->vf3(p1_, self->field_8, self->field_10);
}

// 0x7100edec40
void Unk_edec40(void* a0, void* a1) {
    Unk_edec40_Self* self = static_cast<Unk_edec40_Self*>(a0);
    Unk_edec40_Arg1* p1_ = static_cast<Unk_edec40_Arg1*>(a1);
    Unk_edec40_Arg1_28* p0 = p1_->field_28;
    Unk_edec40_Arg1_28* p1 = p0;
    while (p1 != nullptr) {
        Unk_edec40_Arg1_28* p2 = p1->field_0;
        u64 v0 = p1->field_68;
        if (v0 != 0) {
            void* p3 = p1->field_80;
            p1->field_70 = 0;
            p1->field_78 = 0;
            p1->field_60 = 0;
            p1->field_68 = 0;
            reinterpret_cast<void (*)(void*)>(v0)(p3);
        }
        u64 v1 = p1->field_30;
        if (v1 != 0) {
            p1->field_38 = v1;
            p1->field_48->vf3(v1, p1->field_40 - v1, 4);
        }
        Unk_edec40_Arg1_28_28* p4 = p1->field_28;
        if (p4 != nullptr) {
            reinterpret_cast<Unk_edec40_Arg1_28_28_48*>(&p4->field_48)->vf3();
            p1->field_28 = nullptr;
        }
        p1_->field_30->vf3(p1, 0xf0, 0x10);
        p1 = p2;
    }
    u64 v2 = p1_->field_0;
    p1_->field_0 = 0;
    if (v2 != 0) {
        p1_->field_10->vf3(v2, p1_->field_8 << 3, 0x10);
    }
    self->field_0->vf3(p1_, self->field_8, self->field_10);
}

// 0x7100eded30
void Unk_eded30(void* a0, void* a1) {
    Unk_eded30_Self* self = static_cast<Unk_eded30_Self*>(a0);
    Unk_eded30_Arg1* p1_ = static_cast<Unk_eded30_Arg1*>(a1);
    Unk_eded30_Arg1_28* p0 = p1_->field_28;
    Unk_eded30_Arg1_28* p1 = p0;
    while (p1 != nullptr) {
        Unk_eded30_Arg1_28* p2 = p1->field_0;
        u64 v0 = p1->field_68;
        if (v0 != 0) {
            void* p3 = p1->field_80;
            p1->field_70 = 0;
            p1->field_78 = 0;
            p1->field_60 = 0;
            p1->field_68 = 0;
            reinterpret_cast<void (*)(void*)>(v0)(p3);
        }
        u64 v1 = p1->field_30;
        if (v1 != 0) {
            p1->field_38 = v1;
            p1->field_48->vf3(v1, p1->field_40 - v1, 4);
        }
        Unk_eded30_Arg1_28_28* p4 = p1->field_28;
        if (p4 != nullptr) {
            reinterpret_cast<Unk_eded30_Arg1_28_28_48*>(&p4->field_48)->vf3();
            p1->field_28 = nullptr;
        }
        p1_->field_30->vf3(p1, 0xf0, 0x10);
        p1 = p2;
    }
    u64 v2 = p1_->field_0;
    p1_->field_0 = 0;
    if (v2 != 0) {
        p1_->field_10->vf3(v2, p1_->field_8 << 3, 0x10);
    }
    self->field_0->vf3(p1_, self->field_8, self->field_10);
}

// 0x7100ee1910
void Unk_ee1910(void* a0, u64 a1, u32 a2) {
    Unk_ee1910_Self* self = static_cast<Unk_ee1910_Self*>(a0);
    Unk_ee1910_Self_78_0* p0 = self->field_78->field_0;
    u64 v0;
    if (p0 != nullptr) {
        if (__atomic_load_n(&p0->field_54, __ATOMIC_ACQUIRE) != 0) {
            Unk_ed0960(static_cast<Unk_59b060*>(self->field_78->field_10), a1, a2);
            v0 = 0;
        } else {
            v0 = 0;
        }
    } else {
        v0 = 0;
    }
    do {
        Unk_ee1910_S0* p1 =
            *reinterpret_cast<Unk_ee1910_S0**>(*reinterpret_cast<u64*>(self->field_98 + v0));
        if (p1 != nullptr) {
            if (__atomic_load_n(&p1->field_54, __ATOMIC_ACQUIRE) != 0) {
                Unk_ee1910_S1* p2 =
                    reinterpret_cast<Unk_ee1910_S1*>(*reinterpret_cast<u64*>(self->field_98 + v0));
                void* p3 = p2->field_18;
                if (p3 != nullptr) {
                    Unk_ee1910(p3, a1, a2);
                } else {
                    void* p4 = p2->field_10;
                    if (p4 != nullptr && Unk_59b060_check(static_cast<const Unk_59b060*>(p4))) {
                        Unk_ed0960(static_cast<Unk_59b060*>(
                                       reinterpret_cast<Unk_ee1910_S2*>(
                                           *reinterpret_cast<u64*>(self->field_98 + v0))
                                           ->field_10),
                                   a1, a2);
                    }
                }
            }
        }
        v0 = v0 + 0x20;
    } while (v0 != 0x200);
}

// 0x7100ee1b90
void Unk_ee1b90(void* a0, u64 a1) {
    Unk_ee1b90_Self* self = static_cast<Unk_ee1b90_Self*>(a0);
    Unk_ee1b90_Self_78_0* p0 = self->field_78->field_0;
    u64 v0;
    if (p0 != nullptr) {
        if (__atomic_load_n(&p0->field_54, __ATOMIC_ACQUIRE) != 0) {
            Unk_ed0a80(static_cast<Unk_59b060*>(self->field_78->field_10), a1);
            v0 = 0;
        } else {
            v0 = 0;
        }
    } else {
        v0 = 0;
    }
    do {
        Unk_ee1b90_S0* p1 =
            *reinterpret_cast<Unk_ee1b90_S0**>(*reinterpret_cast<u64*>(self->field_98 + v0));
        if (p1 != nullptr) {
            if (__atomic_load_n(&p1->field_54, __ATOMIC_ACQUIRE) != 0) {
                Unk_ee1b90_S1* p2 =
                    reinterpret_cast<Unk_ee1b90_S1*>(*reinterpret_cast<u64*>(self->field_98 + v0));
                void* p3 = p2->field_18;
                if (p3 != nullptr) {
                    Unk_ee1b90(p3, a1);
                } else {
                    void* p4 = p2->field_10;
                    if (p4 != nullptr && Unk_59b060_check(static_cast<const Unk_59b060*>(p4))) {
                        Unk_ed0a80(static_cast<Unk_59b060*>(
                                       reinterpret_cast<Unk_ee1b90_S2*>(
                                           *reinterpret_cast<u64*>(self->field_98 + v0))
                                           ->field_10),
                                   a1);
                    }
                }
            }
        }
        v0 = v0 + 0x20;
    } while (v0 != 0x200);
}

// 0x7100ee1c50
void Unk_ee1c50(void* a0) {
    Unk_ee1c50_Self* self = static_cast<Unk_ee1c50_Self*>(a0);
    Unk_ee1c50_Self_78_0* p0 = self->field_78->field_0;
    u64 v0;
    if (p0 != nullptr) {
        if (__atomic_load_n(&p0->field_54, __ATOMIC_ACQUIRE) != 0) {
            void* p1 = self->field_78->field_10;
            if (p1 != nullptr) {
                Unk_59a5a0(static_cast<Unk_23982a8*>(p1));
                v0 = 0;
            } else {
                v0 = 0;
            }
        } else {
            v0 = 0;
        }
    } else {
        v0 = 0;
    }
    do {
        Unk_ee1c50_S0* p2 =
            *reinterpret_cast<Unk_ee1c50_S0**>(*reinterpret_cast<u64*>(self->field_98 + v0));
        if (p2 != nullptr) {
            if (__atomic_load_n(&p2->field_54, __ATOMIC_ACQUIRE) != 0) {
                Unk_ee1c50_S1* p3 =
                    reinterpret_cast<Unk_ee1c50_S1*>(*reinterpret_cast<u64*>(self->field_98 + v0));
                if (p3->field_22 != 0) {
                    void* p4 = p3->field_18;
                    if (p4 != nullptr) {
                        Unk_ee1c50(p4);
                    } else {
                        void* p5 = p3->field_10;
                        if (p5 != nullptr) {
                            Unk_59a5a0(static_cast<Unk_23982a8*>(p5));
                        }
                    }
                }
            }
        }
        v0 = v0 + 0x20;
    } while (v0 != 0x200);
}

// 0x7100ee1dc0
void Unk_ee1dc0(void* a0, void* a1) {
    Unk_ee1dc0_Self* self = static_cast<Unk_ee1dc0_Self*>(a0);
    Unk_ee1dc0_Self_78_0* p0 = self->field_78->field_0;
    u64 v0;
    if (p0 != nullptr) {
        if (__atomic_load_n(&p0->field_54, __ATOMIC_ACQUIRE) != 0) {
            void* p1 = self->field_78->field_10;
            if (p1 != nullptr) {
                Unk_59a650_set(static_cast<const Unk_59a650*>(p1),
                               static_cast<const Unk_59a650_arg1*>(a1));
                v0 = 0;
            } else {
                v0 = 0;
            }
        } else {
            v0 = 0;
        }
    } else {
        v0 = 0;
    }
    do {
        Unk_ee1dc0_S0* p2 =
            *reinterpret_cast<Unk_ee1dc0_S0**>(*reinterpret_cast<u64*>(self->field_98 + v0));
        if (p2 != nullptr) {
            if (__atomic_load_n(&p2->field_54, __ATOMIC_ACQUIRE) != 0) {
                Unk_ee1dc0_S1* p3 =
                    reinterpret_cast<Unk_ee1dc0_S1*>(*reinterpret_cast<u64*>(self->field_98 + v0));
                if (p3->field_22 != 0) {
                    void* p4 = p3->field_18;
                    if (p4 != nullptr) {
                        Unk_ee1dc0(p4, a1);
                    } else {
                        void* p5 = p3->field_10;
                        if (p5 != nullptr) {
                            Unk_59a650_set(static_cast<const Unk_59a650*>(p5),
                                           static_cast<const Unk_59a650_arg1*>(a1));
                        }
                    }
                }
            }
        }
        v0 = v0 + 0x20;
    } while (v0 != 0x200);
}

// 0x7100ee1f90
void Unk_ee1f90(void* a0) {
    Unk_ee1f90_Self* self = static_cast<Unk_ee1f90_Self*>(a0);
    Unk_ee1f90_Self_78_0* p0 = self->field_78->field_0;
    u64 v0;
    if (p0 != nullptr) {
        if (__atomic_load_n(&p0->field_54, __ATOMIC_ACQUIRE) != 0) {
            void* p1 = self->field_78->field_10;
            if (p1 != nullptr) {
                Unk_59a6f0(p1);
                v0 = 0;
            } else {
                v0 = 0;
            }
        } else {
            v0 = 0;
        }
    } else {
        v0 = 0;
    }
    do {
        Unk_ee1f90_S0* p2 =
            *reinterpret_cast<Unk_ee1f90_S0**>(*reinterpret_cast<u64*>(self->field_98 + v0));
        if (p2 != nullptr) {
            if (__atomic_load_n(&p2->field_54, __ATOMIC_ACQUIRE) != 0) {
                Unk_ee1f90_S1* p3 =
                    reinterpret_cast<Unk_ee1f90_S1*>(*reinterpret_cast<u64*>(self->field_98 + v0));
                if (p3->field_22 != 0) {
                    void* p4 = p3->field_18;
                    if (p4 != nullptr) {
                        Unk_ee1f90(p4);
                    } else {
                        void* p5 = p3->field_10;
                        if (p5 != nullptr) {
                            Unk_59a6f0(p5);
                        }
                    }
                }
            }
        }
        v0 = v0 + 0x20;
    } while (v0 != 0x200);
}

// 0x7100ee2040
Unk_ee2040_Self_58* Unk_ee2040(void* a0) {
    Unk_ee2040_Self* self = static_cast<Unk_ee2040_Self*>(a0);
    new (self) Unk_23f7e30;
    u64 v0 = 0x200;
    do {
        Unk_ee2040_S0* p0 = reinterpret_cast<Unk_ee2040_S0*>(reinterpret_cast<u8*>(self) + v0);
        Unk_ee2040_S1** p1 = p0->field_78;
        p0->field_78 = nullptr;
        if (p1 != nullptr) {
            Unk_ee2040_S1* p2 = *p1;
            if (p2 != nullptr) {
                reinterpret_cast<Unk_ee2040_S2*>(&p2->field_48)->vf3();
                *p1 = nullptr;
            }
            p0->field_80->vf3(p1, p0->field_88, p0->field_90);
        }
        v0 = v0 - 0x20;
    } while (v0 != 0);
    Unk_ee2040_Self_78_0** p3 = self->field_78;
    self->field_78 = nullptr;
    if (p3 != nullptr) {
        Unk_ee2040_Self_78_0* p4 = *p3;
        if (p4 != nullptr) {
            reinterpret_cast<Unk_ee2040_Self_78_0_48*>(&p4->field_48)->vf3();
            *p3 = nullptr;
        }
        self->field_80->vf3(p3, self->field_88, self->field_90);
    }
    new (self) Unk_2399bf0;
    Unk_ee2040_Self_68* p5 = self->field_68;
    if (p5 != nullptr) {
        reinterpret_cast<Unk_ee2040_Self_68_48*>(&p5->field_48)->vf3();
        self->field_68 = nullptr;
    }
    new (self) Unk_23c1b18;
    Unk_ee2040_Self_58* p6 = self->field_58;
    if (p6 != nullptr) {
        u64 r0 = reinterpret_cast<Unk_ee2040_Self_58_48*>(&p6->field_48)->vf3();
        self->field_58 = nullptr;
        return reinterpret_cast<Unk_ee2040_Self_58*>(r0);
    }
    return p6;
}

// 0x7100ee3440
Unk_ee3440_Return Unk_ee3440(void* a0, void* a1) {
    Unk_ee3440_Self* self = static_cast<Unk_ee3440_Self*>(a0);
    Unk_ee3440_Arg1* p1_ = static_cast<Unk_ee3440_Arg1*>(a1);
    Unk_ee3440_Return result;
    u64 v0 = p1_->field_8;
    Unk_ee3440_Arg1_20* p0 = p1_->field_20;
    if (p0 != nullptr) {
        reinterpret_cast<Unk_ee3440_Arg1_20_48*>(&p0->field_48)->vf2();
    }
    if (v0 == 0xf83cdac6d02da449) {
        Unk_ee3440_S0 l2;
        u32 l0;
        l0 = 0x10;
        void* p1 = self->field_8;
        u64 l1;
        l1 = self->field_10;
        Unk_ee3440_Return_0* r0 = Unk_68ca30(&l2, p1, &l0, &l1);
        result.field_0 = r0;
        if (r0 != nullptr) {
            reinterpret_cast<Unk_ee3440_Return_0_48*>(&r0->field_48)->vf2();
        }
    } else {
        result.field_0 = nullptr;
    }
    if (p0 == nullptr) {
        return result;
    }
    reinterpret_cast<Unk_ee3440_Arg1_20_48*>(&p0->field_48)->vf3();
    return result;
}
