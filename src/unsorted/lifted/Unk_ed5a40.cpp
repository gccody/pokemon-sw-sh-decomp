// Scope: common
// Lifted from the original's instructions by tools/liftgen.py: placeholder
// types and names. Rename and move once the owning classes are known.
#include <stdlib.h>
#include <types.h>
#include <new>

#include "gflib3/Unk_5e2bc0.h"

struct Unk_239a418_Allocator;
struct Unk_68bde0;
struct Unk_ee72b0_Owner;
namespace nn {
namespace os {
struct TlsSlot {
    u32 _innerValue;
};
}  // namespace os
}  // namespace nn
struct Unk_ed4d10_Self_148;
struct Unk_ed4d10_Self_150;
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
struct Unk_ed5a40_Self_f0_48 {
    virtual void vf0();
    virtual void vf1();
    virtual void vf2();
    virtual void vf3();
};
struct Unk_ed5a40_Self_70;
struct Unk_ed5a40_Self_78;
struct Unk_ed5a40_Self_f0;
struct Unk_ed5a40_Self_100;
struct Unk_23a1898;
struct Unk_ed5a40_Self {
    u64 _0[0xc];
    void* field_60;
    u8 _68[0x8];
    Unk_ed5a40_Self_70* field_70;
    Unk_ed5a40_Self_78* field_78;
    u8 _80[0x50];
    u8 field_d0;
    u8 _d1[0x1f];
    Unk_ed5a40_Self_f0* field_f0;
    Unk_ed5a40_Self_f0* field_f8;
    Unk_ed5a40_Self_100* field_100;
    Unk_23a1898* field_108;
    u8 field_110;
    u8 _111[0x7];
    Unk_ed5a40_Self_100* field_118;
    Unk_ed5a40_Self_100* field_120;
};
PKMN_OFFSET_ASSERT(Unk_ed5a40_Self, field_60, 0x60);
PKMN_OFFSET_ASSERT(Unk_ed5a40_Self, field_70, 0x70);
PKMN_OFFSET_ASSERT(Unk_ed5a40_Self, field_78, 0x78);
PKMN_OFFSET_ASSERT(Unk_ed5a40_Self, field_d0, 0xd0);
PKMN_OFFSET_ASSERT(Unk_ed5a40_Self, field_f0, 0xf0);
PKMN_OFFSET_ASSERT(Unk_ed5a40_Self, field_f8, 0xf8);
PKMN_OFFSET_ASSERT(Unk_ed5a40_Self, field_100, 0x100);
PKMN_OFFSET_ASSERT(Unk_ed5a40_Self, field_108, 0x108);
PKMN_OFFSET_ASSERT(Unk_ed5a40_Self, field_110, 0x110);
PKMN_OFFSET_ASSERT(Unk_ed5a40_Self, field_118, 0x118);
PKMN_OFFSET_ASSERT(Unk_ed5a40_Self, field_120, 0x120);
struct Unk_ed5a40_Arg2_48_48 {
    virtual void vf0();
    virtual void vf1();
    virtual void vf2();
    virtual void vf3();
};
struct Unk_ed5a40_Arg2_30_48 {
    virtual void vf0();
    virtual void vf1();
    virtual void vf2();
    virtual void vf3();
};
struct Unk_ed5a40_Arg2_58_48 {
    virtual void vf0();
    virtual void vf1();
    virtual void vf2();
    virtual void vf3();
};
struct Unk_ed5a40_Arg2_60_48 {
    virtual void vf0();
    virtual void vf1();
    virtual void vf2();
    virtual void vf3();
};
struct Unk_ed5a40_Self_100_48 {
    virtual void vf0();
    virtual void vf1();
    virtual void vf2();
    virtual void vf3();
};
struct Unk_ed5a40_Arg2_48;
struct Unk_ed5a40_Arg2_58;
struct Unk_ed5a40_Arg2_60;
struct Unk_ed5a40_Self_f0_e0;
struct Unk_ed5a40_Self_f0_f0;
struct Unk_ed5a40_Self_f0_100;
struct Unk_ed5a40_Self_f0_110;
struct Unk_ed5a40_Self_f0_120;
struct Unk_ed5a40_Arg2_30;
struct Unk_ed5a40_Self_100 {
    u64 _0[0x9];
    u64 field_48;
    u8 _50[0x60];
    Unk_ed5a40_Arg2_48* field_b0;
    u8 _b8[0x8];
    Unk_ed5a40_Arg2_58* field_c0;
    u8 _c8[0x8];
    Unk_ed5a40_Arg2_60* field_d0;
    u8 _d8[0x8];
    Unk_ed5a40_Self_f0_e0* field_e0;
    u8 _e8[0x8];
    Unk_ed5a40_Self_f0_f0* field_f0;
    u8 _f8[0x8];
    Unk_ed5a40_Self_f0_100* field_100;
    u8 _108[0x8];
    Unk_ed5a40_Self_f0_110* field_110;
    u8 _118[0x8];
    Unk_ed5a40_Self_f0_120* field_120;
    u8 _128[0x8];
    Unk_ed5a40_Arg2_30* field_130;
    u8 _138[0x70];
    u32 field_1a8;
    u8 _1ac[0x34];
    Unk_ed5a40_Self_70* field_1e0;
    Unk_ed5a40_Self_78* field_1e8;
    u8 _1f0[0x18];
    u8 field_208;
};
PKMN_OFFSET_ASSERT(Unk_ed5a40_Self_100, field_48, 0x48);
PKMN_OFFSET_ASSERT(Unk_ed5a40_Self_100, field_b0, 0xb0);
PKMN_OFFSET_ASSERT(Unk_ed5a40_Self_100, field_c0, 0xc0);
PKMN_OFFSET_ASSERT(Unk_ed5a40_Self_100, field_d0, 0xd0);
PKMN_OFFSET_ASSERT(Unk_ed5a40_Self_100, field_e0, 0xe0);
PKMN_OFFSET_ASSERT(Unk_ed5a40_Self_100, field_f0, 0xf0);
PKMN_OFFSET_ASSERT(Unk_ed5a40_Self_100, field_100, 0x100);
PKMN_OFFSET_ASSERT(Unk_ed5a40_Self_100, field_110, 0x110);
PKMN_OFFSET_ASSERT(Unk_ed5a40_Self_100, field_120, 0x120);
PKMN_OFFSET_ASSERT(Unk_ed5a40_Self_100, field_130, 0x130);
PKMN_OFFSET_ASSERT(Unk_ed5a40_Self_100, field_1a8, 0x1a8);
PKMN_OFFSET_ASSERT(Unk_ed5a40_Self_100, field_1e0, 0x1e0);
PKMN_OFFSET_ASSERT(Unk_ed5a40_Self_100, field_1e8, 0x1e8);
PKMN_OFFSET_ASSERT(Unk_ed5a40_Self_100, field_208, 0x208);
struct Unk_ed5a40_Self_f0_e0_48 {
    virtual void vf0();
    virtual void vf1();
    virtual void vf2();
    virtual void vf3();
};
struct Unk_ed5a40_Self_f0_f0_48 {
    virtual void vf0();
    virtual void vf1();
    virtual void vf2();
    virtual void vf3();
};
struct Unk_ed5a40_Self_f0_100_48 {
    virtual void vf0();
    virtual void vf1();
    virtual void vf2();
    virtual void vf3();
};
struct Unk_ed5a40_Self_f0_110_48 {
    virtual void vf0();
    virtual void vf1();
    virtual void vf2();
    virtual void vf3();
};
struct Unk_ed5a40_Self_f0_120_48 {
    virtual void vf0();
    virtual void vf1();
    virtual void vf2();
    virtual void vf3();
};
struct Unk_New {
    template <class T0, class... T1>
    T0* Create(Unk_239a418_Allocator*, T1&&...);
};
struct Unk_23a1898 {
    u64 _0[0x9];
    u64 field_48;
    u8 _50[0x60];
    Unk_ed5a40_Arg2_48* field_b0;
    u8 _b8[0x78];
    Unk_ed5a40_Arg2_30* field_130;
    u8 _138[0xd0];
    u8 field_208;
};
PKMN_OFFSET_ASSERT(Unk_23a1898, field_48, 0x48);
PKMN_OFFSET_ASSERT(Unk_23a1898, field_b0, 0xb0);
PKMN_OFFSET_ASSERT(Unk_23a1898, field_130, 0x130);
PKMN_OFFSET_ASSERT(Unk_23a1898, field_208, 0x208);
struct Unk_ed5a40_Self_108_48 {
    virtual void vf0();
    virtual void vf1();
    virtual void vf2();
    virtual void vf3();
};
struct Unk_ed5a40_Self_70_48 {
    virtual void vf0();
    virtual void vf1();
    virtual void vf2();
    virtual void vf3();
};
struct Unk_ed5a40_Self_78_48 {
    virtual void vf0();
    virtual void vf1();
    virtual void vf2();
    virtual void vf3();
};
struct Unk_ed5a40_Arg2 {
    u64 _0[0x6];
    Unk_ed5a40_Arg2_30* field_30;
    u8 _38[0x10];
    Unk_ed5a40_Arg2_48* field_48;
    Unk_ed5a40_Arg2_30* field_50;
    Unk_ed5a40_Arg2_58* field_58;
    Unk_ed5a40_Arg2_60* field_60;
};
PKMN_OFFSET_ASSERT(Unk_ed5a40_Arg2, field_30, 0x30);
PKMN_OFFSET_ASSERT(Unk_ed5a40_Arg2, field_48, 0x48);
PKMN_OFFSET_ASSERT(Unk_ed5a40_Arg2, field_50, 0x50);
PKMN_OFFSET_ASSERT(Unk_ed5a40_Arg2, field_58, 0x58);
PKMN_OFFSET_ASSERT(Unk_ed5a40_Arg2, field_60, 0x60);
struct Unk_ed5a40_Self_f0 {
    u64 _0[0x9];
    u64 field_48;
    u8 _50[0x60];
    Unk_ed5a40_Arg2_48* field_b0;
    bool field_b8;
    u8 _b9[0x7];
    Unk_ed5a40_Arg2_58* field_c0;
    u8 field_c8;
    u8 _c9[0x7];
    Unk_ed5a40_Arg2_60* field_d0;
    u8 field_d8;
    u8 _d9[0x7];
    Unk_ed5a40_Self_f0_e0* field_e0;
    u8 _e8[0x8];
    Unk_ed5a40_Self_f0_f0* field_f0;
    u8 _f8[0x8];
    Unk_ed5a40_Self_f0_100* field_100;
    u8 _108[0x8];
    Unk_ed5a40_Self_f0_110* field_110;
    u8 _118[0x8];
    Unk_ed5a40_Self_f0_120* field_120;
    u8 _128[0x8];
    Unk_ed5a40_Arg2_30* field_130;
    u8 _138[0x74];
    bool field_1ac;
    u8 _1ad[0x5b];
    u8 field_208;
};
PKMN_OFFSET_ASSERT(Unk_ed5a40_Self_f0, field_48, 0x48);
PKMN_OFFSET_ASSERT(Unk_ed5a40_Self_f0, field_b0, 0xb0);
PKMN_OFFSET_ASSERT(Unk_ed5a40_Self_f0, field_b8, 0xb8);
PKMN_OFFSET_ASSERT(Unk_ed5a40_Self_f0, field_c0, 0xc0);
PKMN_OFFSET_ASSERT(Unk_ed5a40_Self_f0, field_c8, 0xc8);
PKMN_OFFSET_ASSERT(Unk_ed5a40_Self_f0, field_d0, 0xd0);
PKMN_OFFSET_ASSERT(Unk_ed5a40_Self_f0, field_d8, 0xd8);
PKMN_OFFSET_ASSERT(Unk_ed5a40_Self_f0, field_e0, 0xe0);
PKMN_OFFSET_ASSERT(Unk_ed5a40_Self_f0, field_f0, 0xf0);
PKMN_OFFSET_ASSERT(Unk_ed5a40_Self_f0, field_100, 0x100);
PKMN_OFFSET_ASSERT(Unk_ed5a40_Self_f0, field_110, 0x110);
PKMN_OFFSET_ASSERT(Unk_ed5a40_Self_f0, field_120, 0x120);
PKMN_OFFSET_ASSERT(Unk_ed5a40_Self_f0, field_130, 0x130);
PKMN_OFFSET_ASSERT(Unk_ed5a40_Self_f0, field_1ac, 0x1ac);
PKMN_OFFSET_ASSERT(Unk_ed5a40_Self_f0, field_208, 0x208);
struct Unk_ed5a40_Arg2_48 {
    u64 _0[0x9];
    u64 field_48;
};
PKMN_OFFSET_ASSERT(Unk_ed5a40_Arg2_48, field_48, 0x48);
struct Unk_ed5a40_Arg2_58 {
    u64 _0[0x9];
    u64 field_48;
};
PKMN_OFFSET_ASSERT(Unk_ed5a40_Arg2_58, field_48, 0x48);
struct Unk_ed5a40_Arg2_60 {
    u64 _0[0x9];
    u64 field_48;
};
PKMN_OFFSET_ASSERT(Unk_ed5a40_Arg2_60, field_48, 0x48);
struct Unk_ed5a40_Self_f0_e0 {
    u64 _0[0x9];
    u64 field_48;
};
PKMN_OFFSET_ASSERT(Unk_ed5a40_Self_f0_e0, field_48, 0x48);
struct Unk_ed5a40_Self_f0_f0 {
    u64 _0[0x9];
    u64 field_48;
};
PKMN_OFFSET_ASSERT(Unk_ed5a40_Self_f0_f0, field_48, 0x48);
struct Unk_ed5a40_Self_f0_100 {
    u64 _0[0x9];
    u64 field_48;
};
PKMN_OFFSET_ASSERT(Unk_ed5a40_Self_f0_100, field_48, 0x48);
struct Unk_ed5a40_Self_f0_110 {
    u64 _0[0x9];
    u64 field_48;
};
PKMN_OFFSET_ASSERT(Unk_ed5a40_Self_f0_110, field_48, 0x48);
struct Unk_ed5a40_Self_f0_120 {
    u64 _0[0x9];
    u64 field_48;
};
PKMN_OFFSET_ASSERT(Unk_ed5a40_Self_f0_120, field_48, 0x48);
struct Unk_ed5a40_Arg2_30 {
    u64 _0[0x9];
    u64 field_48;
};
PKMN_OFFSET_ASSERT(Unk_ed5a40_Arg2_30, field_48, 0x48);
struct Unk_ed5a40_Self_70 {
    u64 _0[0x9];
    u64 field_48;
};
PKMN_OFFSET_ASSERT(Unk_ed5a40_Self_70, field_48, 0x48);
struct Unk_ed5a40_Self_78 {
    u64 _0[0x9];
    u64 field_48;
};
PKMN_OFFSET_ASSERT(Unk_ed5a40_Self_78, field_48, 0x48);
struct Unk_ed5a40_S0 {
    u64 _0[0x1];
};
struct Unk_ed5a40_S1 {
    u64 _0[0x1];
};
struct Unk_ed5a40_S2 {
    u64 _0[0x1];
};
struct Unk_ed5a40_S3 {
    u64 _0[0x1];
};
struct Unk_ed5a40_S4 {
    u64 _0[0x1];
};
struct Unk_ed6830_Self_188_48 {
    virtual void vf0();
    virtual void vf1();
    virtual void vf2();
    virtual void vf3();
};
struct Unk_ed6830_Self_88;
struct Unk_ed6830_Self_90;
struct Unk_ed6830_Self_f0;
struct Unk_ed6830_Self_108;
struct Unk_ed6830_Self_188;
struct Unk_ed6830_Self_190;
struct Unk_ed6830_Self_1a0;
struct Unk_ed6830_Self_1a8;
struct Unk_239e3c0;
struct Unk_ed6830_Self {
    u64 _0[0xc];
    void* field_60;
    u8 _68[0x18];
    u64 field_80;
    Unk_ed6830_Self_88* field_88;
    Unk_ed6830_Self_90* field_90;
    u8 _98[0x39];
    u8 field_d1;
    u8 _d2[0x1e];
    Unk_ed6830_Self_f0* field_f0;
    u8 _f8[0x10];
    Unk_ed6830_Self_108* field_108;
    u8 _110[0x78];
    Unk_ed6830_Self_188* field_188;
    Unk_ed6830_Self_190* field_190;
    u64 field_198;
    Unk_ed6830_Self_1a0* field_1a0;
    Unk_ed6830_Self_1a8* field_1a8;
    Unk_239e3c0* field_1b0;
    Unk_239e3c0* field_1b8;
    Unk_ed6830_Self_88* field_1c0;
    Unk_ed6830_Self_90* field_1c8;
};
PKMN_OFFSET_ASSERT(Unk_ed6830_Self, field_60, 0x60);
PKMN_OFFSET_ASSERT(Unk_ed6830_Self, field_80, 0x80);
PKMN_OFFSET_ASSERT(Unk_ed6830_Self, field_88, 0x88);
PKMN_OFFSET_ASSERT(Unk_ed6830_Self, field_90, 0x90);
PKMN_OFFSET_ASSERT(Unk_ed6830_Self, field_d1, 0xd1);
PKMN_OFFSET_ASSERT(Unk_ed6830_Self, field_f0, 0xf0);
PKMN_OFFSET_ASSERT(Unk_ed6830_Self, field_108, 0x108);
PKMN_OFFSET_ASSERT(Unk_ed6830_Self, field_188, 0x188);
PKMN_OFFSET_ASSERT(Unk_ed6830_Self, field_190, 0x190);
PKMN_OFFSET_ASSERT(Unk_ed6830_Self, field_198, 0x198);
PKMN_OFFSET_ASSERT(Unk_ed6830_Self, field_1a0, 0x1a0);
PKMN_OFFSET_ASSERT(Unk_ed6830_Self, field_1a8, 0x1a8);
PKMN_OFFSET_ASSERT(Unk_ed6830_Self, field_1b0, 0x1b0);
PKMN_OFFSET_ASSERT(Unk_ed6830_Self, field_1b8, 0x1b8);
PKMN_OFFSET_ASSERT(Unk_ed6830_Self, field_1c0, 0x1c0);
PKMN_OFFSET_ASSERT(Unk_ed6830_Self, field_1c8, 0x1c8);
struct Unk_ed6830_Self_108_130_48 {
    virtual void vf0();
    virtual void vf1();
    virtual void vf2();
    virtual void vf3();
};
struct Unk_ed6830_Self_108_130;
struct Unk_ed6830_Self_188 {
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
    u8 _8[0x40];
    u64 field_48;
    u8 _50[0x68];
    bool field_b8;
    u8 _b9[0x77];
    Unk_ed6830_Self_108_130* field_130;
    u8 _138[0x74];
    bool field_1ac;
    u8 _1ad[0x5b];
    u8 field_208;
    u8 _209[0x7];
    Unk_ed6830_Self_190* field_210;
};
PKMN_OFFSET_ASSERT(Unk_ed6830_Self_188, field_48, 0x48);
PKMN_OFFSET_ASSERT(Unk_ed6830_Self_188, field_b8, 0xb8);
PKMN_OFFSET_ASSERT(Unk_ed6830_Self_188, field_130, 0x130);
PKMN_OFFSET_ASSERT(Unk_ed6830_Self_188, field_1ac, 0x1ac);
PKMN_OFFSET_ASSERT(Unk_ed6830_Self_188, field_208, 0x208);
PKMN_OFFSET_ASSERT(Unk_ed6830_Self_188, field_210, 0x210);
struct Unk_ed6830_Self_190_48 {
    virtual void vf0();
    virtual void vf1();
    virtual void vf2();
    virtual void vf3();
};
struct Unk_24ba5a8_Data_0_88_48 {
    virtual void vf0();
    virtual void vf1();
    virtual void vf2();
    virtual void vf3();
};
struct Unk_ed6830_Self_88_48 {
    virtual void vf0();
    virtual void vf1();
    virtual void vf2();
    virtual void vf3();
};
struct Unk_ed6830_Self_90_48 {
    virtual void vf0();
    virtual void vf1();
    virtual void vf2();
    virtual void vf3();
};
struct Unk_ed6830_Self_1a0_48 {
    virtual void vf0();
    virtual void vf1();
    virtual void vf2();
    virtual void vf3();
};
struct Unk_ed6830_Self_1a0_130;
struct Unk_ed6830_Self_1a0 {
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
    virtual void vf13(u32);
    virtual void vf14();
    virtual void vf15(void*);
    u8 _8[0x40];
    u64 field_48;
    u8 _50[0x60];
    Unk_ed6830_Self_88* field_b0;
    u8 _b8[0x78];
    Unk_ed6830_Self_1a0_130* field_130;
};
PKMN_OFFSET_ASSERT(Unk_ed6830_Self_1a0, field_48, 0x48);
PKMN_OFFSET_ASSERT(Unk_ed6830_Self_1a0, field_b0, 0xb0);
PKMN_OFFSET_ASSERT(Unk_ed6830_Self_1a0, field_130, 0x130);
struct Unk_ed6830_Self_1a0_130_48 {
    virtual void vf0();
    virtual void vf1();
    virtual void vf2();
    virtual void vf3();
};
struct Unk_ed6830_Self_1a8_48 {
    virtual void vf0();
    virtual void vf1();
    virtual void vf2();
    virtual void vf3();
};
struct Unk_ed6830_Self_1a8_130;
struct Unk_ed6830_Self_1a8 {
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
    virtual void vf13(u32);
    virtual void vf14();
    virtual void vf15(void*);
    u8 _8[0x40];
    u64 field_48;
    u8 _50[0x60];
    Unk_ed6830_Self_90* field_b0;
    u8 _b8[0x78];
    Unk_ed6830_Self_1a8_130* field_130;
};
PKMN_OFFSET_ASSERT(Unk_ed6830_Self_1a8, field_48, 0x48);
PKMN_OFFSET_ASSERT(Unk_ed6830_Self_1a8, field_b0, 0xb0);
PKMN_OFFSET_ASSERT(Unk_ed6830_Self_1a8, field_130, 0x130);
struct Unk_ed6830_Self_1a8_130_48 {
    virtual void vf0();
    virtual void vf1();
    virtual void vf2();
    virtual void vf3();
};
struct Unk_17e9010_Result {
    u64 _0[0x10];
    u64 field_80;
};
PKMN_OFFSET_ASSERT(Unk_17e9010_Result, field_80, 0x80);
struct Unk_ed6830_Arg1 {
    virtual void vf0();
    virtual void vf1();
    virtual Unk_239e3c0* vf2(u64, u64);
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
struct Unk_239e3c0 {
    Unk_239e3c0(void*);
    u64 _0[0x1];
    Unk_ed6830_Arg1* field_8;
    Unk_239e3c0* field_10;
    u64 field_18;
    u64 field_20;
    u8 _28[0x20];
    u64 field_48;
    u8 _50[0x60];
    void* field_b0;
};
PKMN_OFFSET_ASSERT(Unk_239e3c0, field_8, 0x8);
PKMN_OFFSET_ASSERT(Unk_239e3c0, field_10, 0x10);
PKMN_OFFSET_ASSERT(Unk_239e3c0, field_18, 0x18);
PKMN_OFFSET_ASSERT(Unk_239e3c0, field_20, 0x20);
PKMN_OFFSET_ASSERT(Unk_239e3c0, field_48, 0x48);
PKMN_OFFSET_ASSERT(Unk_239e3c0, field_b0, 0xb0);
struct Unk_ed6830_Self_1b0_48 {
    virtual void vf0();
    virtual void vf1();
    virtual void vf2();
    virtual void vf3();
};
struct Unk_ed6830_Local240 {
    u32 field_0;
    u8 _4[0x1ec];
};
PKMN_OFFSET_ASSERT(Unk_ed6830_Local240, field_0, 0x0);
struct Unk_ed6830_Self_f0 {
    u64 _0[0x16];
    u64 field_b0;
};
PKMN_OFFSET_ASSERT(Unk_ed6830_Self_f0, field_b0, 0xb0);
struct Unk_ed6830_Self_108 {
    u64 _0[0x26];
    Unk_ed6830_Self_108_130* field_130;
};
PKMN_OFFSET_ASSERT(Unk_ed6830_Self_108, field_130, 0x130);
struct Unk_24ba5a8_Data_0_88;
struct Unk_24ba5a8_Data_0 {
    u64 _0[0x11];
    Unk_24ba5a8_Data_0_88* field_88;
};
PKMN_OFFSET_ASSERT(Unk_24ba5a8_Data_0, field_88, 0x88);
struct Unk_ed6830_Self_108_130 {
    u64 _0[0x9];
    u64 field_48;
};
PKMN_OFFSET_ASSERT(Unk_ed6830_Self_108_130, field_48, 0x48);
struct Unk_ed6830_Self_190 {
    u64 _0[0x9];
    u64 field_48;
};
PKMN_OFFSET_ASSERT(Unk_ed6830_Self_190, field_48, 0x48);
struct Unk_24ba5a8_Data_0_88 {
    u64 _0[0x9];
    u64 field_48;
};
PKMN_OFFSET_ASSERT(Unk_24ba5a8_Data_0_88, field_48, 0x48);
struct Unk_ed6830_Self_88 {
    u64 _0[0x9];
    u64 field_48;
};
PKMN_OFFSET_ASSERT(Unk_ed6830_Self_88, field_48, 0x48);
struct Unk_ed6830_Self_90 {
    u64 _0[0x9];
    u64 field_48;
};
PKMN_OFFSET_ASSERT(Unk_ed6830_Self_90, field_48, 0x48);
struct Unk_ed6830_Self_1a0_130 {
    u64 _0[0x9];
    u64 field_48;
};
PKMN_OFFSET_ASSERT(Unk_ed6830_Self_1a0_130, field_48, 0x48);
struct Unk_ed6830_Self_1a8_130 {
    u64 _0[0x9];
    u64 field_48;
};
PKMN_OFFSET_ASSERT(Unk_ed6830_Self_1a8_130, field_48, 0x48);
struct Unk_ed7ce0_Self_58;
struct Unk_ed7ce0_Self_f0;
struct Unk_ed7ce0_Self_f8;
struct Unk_ed7ce0_Self_100;
struct Unk_ed7ce0_Self_108;
struct Unk_ed7ce0_Self_118;
struct Unk_ed7ce0_Self_120;
struct Unk_ed7ce0_Self_128;
struct Unk_ed7ce0_Self_130;
struct Unk_ed7ce0_Self_138;
struct Unk_ed7ce0_Self_140;
struct Unk_ed7ce0_Self_148;
struct Unk_ed7ce0_Self_188;
struct Unk_ed7ce0_Self_190;
struct Unk_ed7ce0_Self_1a0;
struct Unk_ed7ce0_Self_1a8;
struct Unk_ed7ce0_Self_1b0;
struct Unk_ed7ce0_Self_1b8;
struct Unk_ed7ce0_Self_1c0;
struct Unk_ed7ce0_Self_1c8;
struct Unk_ed7ce0_Self_1d0;
struct Unk_ed7ce0_Self_1d8;
struct Unk_ed7ce0_Self_1f0;
struct Unk_ed7ce0_Self_1f8;
struct Unk_ed7ce0_Self_200;
struct Unk_ed7ce0_Self_208;
struct Unk_ed7ce0_Self_210;
struct Unk_ed7ce0_Self_218;
struct Unk_ed7ce0_Self_220;
struct Unk_ed7ce0_Self_228;
struct Unk_ed7ce0_Self_230;
struct Unk_ed7ce0_Self_238;
struct Unk_ed7ce0_Self_240;
struct Unk_ed7ce0_Self_248;
struct Unk_ed7ce0_Self_268;
struct Unk_ed7ce0_Self_288;
struct Unk_ed7ce0_Self_298;
struct Unk_ed7ce0_Self_838;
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
    Unk_ed7ce0_Self_58* field_58;
    u8 _60[0x8];
    u8 field_68[0x88];
    Unk_ed7ce0_Self_f0* field_f0;
    Unk_ed7ce0_Self_f8* field_f8;
    Unk_ed7ce0_Self_100* field_100;
    Unk_ed7ce0_Self_108* field_108;
    u8 _110[0x8];
    Unk_ed7ce0_Self_118* field_118;
    Unk_ed7ce0_Self_120* field_120;
    Unk_ed7ce0_Self_128* field_128;
    Unk_ed7ce0_Self_130* field_130;
    Unk_ed7ce0_Self_138* field_138;
    Unk_ed7ce0_Self_140* field_140;
    Unk_ed7ce0_Self_148* field_148;
    u8 _150[0x38];
    Unk_ed7ce0_Self_188* field_188;
    Unk_ed7ce0_Self_190* field_190;
    u8 _198[0x8];
    Unk_ed7ce0_Self_1a0* field_1a0;
    Unk_ed7ce0_Self_1a8* field_1a8;
    Unk_ed7ce0_Self_1b0* field_1b0;
    Unk_ed7ce0_Self_1b8* field_1b8;
    Unk_ed7ce0_Self_1c0* field_1c0;
    Unk_ed7ce0_Self_1c8* field_1c8;
    Unk_ed7ce0_Self_1d0* field_1d0;
    Unk_ed7ce0_Self_1d8* field_1d8;
    u8 _1e0[0x10];
    Unk_ed7ce0_Self_1f0* field_1f0;
    Unk_ed7ce0_Self_1f8* field_1f8;
    Unk_ed7ce0_Self_200* field_200;
    Unk_ed7ce0_Self_208* field_208;
    Unk_ed7ce0_Self_210* field_210;
    Unk_ed7ce0_Self_218* field_218;
    Unk_ed7ce0_Self_220* field_220;
    Unk_ed7ce0_Self_228* field_228;
    Unk_ed7ce0_Self_230* field_230;
    Unk_ed7ce0_Self_238* field_238;
    Unk_ed7ce0_Self_240* field_240;
    Unk_ed7ce0_Self_248* field_248;
    u8 _250[0x18];
    Unk_ed7ce0_Self_268* field_268;
    u8 _270[0x18];
    Unk_ed7ce0_Self_288* field_288;
    u8 _290[0x8];
    Unk_ed7ce0_Self_298* field_298;
    u8 _2a0[0x4];
    s32 field_2a4;
    u8 _2a8[0x588];
    u8 field_830[0x8];
    Unk_ed7ce0_Self_838* field_838;
    u64 field_840;
    u64 field_848;
    u64 field_850;
    u64 field_858;
    u8 field_860[0x60];
    u64 field_8c0;
    u64 field_8c8;
    u64 field_8d0;
    u64 field_8d8;
    u8 field_8e0[0x60];
    u8 field_940[0x8];
};
PKMN_OFFSET_ASSERT(Unk_239a418, field_58, 0x58);
PKMN_OFFSET_ASSERT(Unk_239a418, field_68, 0x68);
PKMN_OFFSET_ASSERT(Unk_239a418, field_f0, 0xf0);
PKMN_OFFSET_ASSERT(Unk_239a418, field_f8, 0xf8);
PKMN_OFFSET_ASSERT(Unk_239a418, field_100, 0x100);
PKMN_OFFSET_ASSERT(Unk_239a418, field_108, 0x108);
PKMN_OFFSET_ASSERT(Unk_239a418, field_118, 0x118);
PKMN_OFFSET_ASSERT(Unk_239a418, field_120, 0x120);
PKMN_OFFSET_ASSERT(Unk_239a418, field_128, 0x128);
PKMN_OFFSET_ASSERT(Unk_239a418, field_130, 0x130);
PKMN_OFFSET_ASSERT(Unk_239a418, field_138, 0x138);
PKMN_OFFSET_ASSERT(Unk_239a418, field_140, 0x140);
PKMN_OFFSET_ASSERT(Unk_239a418, field_148, 0x148);
PKMN_OFFSET_ASSERT(Unk_239a418, field_188, 0x188);
PKMN_OFFSET_ASSERT(Unk_239a418, field_190, 0x190);
PKMN_OFFSET_ASSERT(Unk_239a418, field_1a0, 0x1a0);
PKMN_OFFSET_ASSERT(Unk_239a418, field_1a8, 0x1a8);
PKMN_OFFSET_ASSERT(Unk_239a418, field_1b0, 0x1b0);
PKMN_OFFSET_ASSERT(Unk_239a418, field_1b8, 0x1b8);
PKMN_OFFSET_ASSERT(Unk_239a418, field_1c0, 0x1c0);
PKMN_OFFSET_ASSERT(Unk_239a418, field_1c8, 0x1c8);
PKMN_OFFSET_ASSERT(Unk_239a418, field_1d0, 0x1d0);
PKMN_OFFSET_ASSERT(Unk_239a418, field_1d8, 0x1d8);
PKMN_OFFSET_ASSERT(Unk_239a418, field_1f0, 0x1f0);
PKMN_OFFSET_ASSERT(Unk_239a418, field_1f8, 0x1f8);
PKMN_OFFSET_ASSERT(Unk_239a418, field_200, 0x200);
PKMN_OFFSET_ASSERT(Unk_239a418, field_208, 0x208);
PKMN_OFFSET_ASSERT(Unk_239a418, field_210, 0x210);
PKMN_OFFSET_ASSERT(Unk_239a418, field_218, 0x218);
PKMN_OFFSET_ASSERT(Unk_239a418, field_220, 0x220);
PKMN_OFFSET_ASSERT(Unk_239a418, field_228, 0x228);
PKMN_OFFSET_ASSERT(Unk_239a418, field_230, 0x230);
PKMN_OFFSET_ASSERT(Unk_239a418, field_238, 0x238);
PKMN_OFFSET_ASSERT(Unk_239a418, field_240, 0x240);
PKMN_OFFSET_ASSERT(Unk_239a418, field_248, 0x248);
PKMN_OFFSET_ASSERT(Unk_239a418, field_268, 0x268);
PKMN_OFFSET_ASSERT(Unk_239a418, field_288, 0x288);
PKMN_OFFSET_ASSERT(Unk_239a418, field_298, 0x298);
PKMN_OFFSET_ASSERT(Unk_239a418, field_2a4, 0x2a4);
PKMN_OFFSET_ASSERT(Unk_239a418, field_830, 0x830);
PKMN_OFFSET_ASSERT(Unk_239a418, field_838, 0x838);
PKMN_OFFSET_ASSERT(Unk_239a418, field_840, 0x840);
PKMN_OFFSET_ASSERT(Unk_239a418, field_848, 0x848);
PKMN_OFFSET_ASSERT(Unk_239a418, field_850, 0x850);
PKMN_OFFSET_ASSERT(Unk_239a418, field_858, 0x858);
PKMN_OFFSET_ASSERT(Unk_239a418, field_860, 0x860);
PKMN_OFFSET_ASSERT(Unk_239a418, field_8c0, 0x8c0);
PKMN_OFFSET_ASSERT(Unk_239a418, field_8c8, 0x8c8);
PKMN_OFFSET_ASSERT(Unk_239a418, field_8d0, 0x8d0);
PKMN_OFFSET_ASSERT(Unk_239a418, field_8d8, 0x8d8);
PKMN_OFFSET_ASSERT(Unk_239a418, field_8e0, 0x8e0);
PKMN_OFFSET_ASSERT(Unk_239a418, field_940, 0x940);
struct Unk_23f79b0 : Unk_239a418 {
    ~Unk_23f79b0();
    virtual void vf6();
    static void operator delete(void*) {}
};
struct Unk_ed7ce0_Self_838_48 {
    virtual void vf0();
    virtual void vf1();
    virtual void vf2();
    virtual void vf3();
};
struct Unk_ed7ce0_Self_298_48 {
    virtual void vf0();
    virtual void vf1();
    virtual void vf2();
    virtual void vf3();
};
struct Unk_ed7ce0_Self_288_48 {
    virtual void vf0();
    virtual void vf1();
    virtual void vf2();
    virtual void vf3();
};
struct Unk_ed7ce0_Self_268_48 {
    virtual void vf0();
    virtual void vf1();
    virtual void vf2();
    virtual void vf3();
};
struct Unk_ed7ce0_Self_248_48 {
    virtual void vf0();
    virtual void vf1();
    virtual void vf2();
    virtual void vf3();
};
struct Unk_ed7ce0_Self_240_48 {
    virtual void vf0();
    virtual void vf1();
    virtual void vf2();
    virtual void vf3();
};
struct Unk_ed7ce0_Self_238_48 {
    virtual void vf0();
    virtual void vf1();
    virtual void vf2();
    virtual void vf3();
};
struct Unk_ed7ce0_Self_230_48 {
    virtual void vf0();
    virtual void vf1();
    virtual void vf2();
    virtual void vf3();
};
struct Unk_ed7ce0_Self_228_48 {
    virtual void vf0();
    virtual void vf1();
    virtual void vf2();
    virtual void vf3();
};
struct Unk_ed7ce0_Self_220_48 {
    virtual void vf0();
    virtual void vf1();
    virtual void vf2();
    virtual void vf3();
};
struct Unk_ed7ce0_Self_218_48 {
    virtual void vf0();
    virtual void vf1();
    virtual void vf2();
    virtual void vf3();
};
struct Unk_ed7ce0_Self_210_48 {
    virtual void vf0();
    virtual void vf1();
    virtual void vf2();
    virtual void vf3();
};
struct Unk_ed7ce0_Self_208_48 {
    virtual void vf0();
    virtual void vf1();
    virtual void vf2();
    virtual void vf3();
};
struct Unk_ed7ce0_Self_200_48 {
    virtual void vf0();
    virtual void vf1();
    virtual void vf2();
    virtual void vf3();
};
struct Unk_ed7ce0_Self_1f8_48 {
    virtual void vf0();
    virtual void vf1();
    virtual void vf2();
    virtual void vf3();
};
struct Unk_ed7ce0_Self_1f0_48 {
    virtual void vf0();
    virtual void vf1();
    virtual void vf2();
    virtual void vf3();
};
struct Unk_ed7ce0_Self_1d8_48 {
    virtual void vf0();
    virtual void vf1();
    virtual void vf2();
    virtual void vf3();
};
struct Unk_ed7ce0_Self_1d0_48 {
    virtual void vf0();
    virtual void vf1();
    virtual void vf2();
    virtual void vf3();
};
struct Unk_ed7ce0_Self_1c8_48 {
    virtual void vf0();
    virtual void vf1();
    virtual void vf2();
    virtual void vf3();
};
struct Unk_ed7ce0_Self_1c0_48 {
    virtual void vf0();
    virtual void vf1();
    virtual void vf2();
    virtual void vf3();
};
struct Unk_ed7ce0_Self_1b8_48 {
    virtual void vf0();
    virtual void vf1();
    virtual void vf2();
    virtual void vf3();
};
struct Unk_ed7ce0_Self_1b0_48 {
    virtual void vf0();
    virtual void vf1();
    virtual void vf2();
    virtual void vf3();
};
struct Unk_ed7ce0_Self_1a8_48 {
    virtual void vf0();
    virtual void vf1();
    virtual void vf2();
    virtual void vf3();
};
struct Unk_ed7ce0_Self_1a0_48 {
    virtual void vf0();
    virtual void vf1();
    virtual void vf2();
    virtual void vf3();
};
struct Unk_ed7ce0_Self_190_48 {
    virtual void vf0();
    virtual void vf1();
    virtual void vf2();
    virtual void vf3();
};
struct Unk_ed7ce0_Self_188_48 {
    virtual void vf0();
    virtual void vf1();
    virtual void vf2();
    virtual void vf3();
};
struct Unk_ed7ce0_Self_148_48 {
    virtual void vf0();
    virtual void vf1();
    virtual void vf2();
    virtual void vf3();
};
struct Unk_ed7ce0_Self_140_48 {
    virtual void vf0();
    virtual void vf1();
    virtual void vf2();
    virtual void vf3();
};
struct Unk_ed7ce0_Self_138_48 {
    virtual void vf0();
    virtual void vf1();
    virtual void vf2();
    virtual void vf3();
};
struct Unk_ed7ce0_Self_130_48 {
    virtual void vf0();
    virtual void vf1();
    virtual void vf2();
    virtual void vf3();
};
struct Unk_ed7ce0_Self_128_48 {
    virtual void vf0();
    virtual void vf1();
    virtual void vf2();
    virtual void vf3();
};
struct Unk_ed7ce0_Self_120_48 {
    virtual void vf0();
    virtual void vf1();
    virtual void vf2();
    virtual void vf3();
};
struct Unk_ed7ce0_Self_118_48 {
    virtual void vf0();
    virtual void vf1();
    virtual void vf2();
    virtual void vf3();
};
struct Unk_ed7ce0_Self_108_48 {
    virtual void vf0();
    virtual void vf1();
    virtual void vf2();
    virtual void vf3();
};
struct Unk_ed7ce0_Self_100_48 {
    virtual void vf0();
    virtual void vf1();
    virtual void vf2();
    virtual void vf3();
};
struct Unk_ed7ce0_Self_f8_48 {
    virtual void vf0();
    virtual void vf1();
    virtual void vf2();
    virtual void vf3();
};
struct Unk_ed7ce0_Self_f0_48 {
    virtual void vf0();
    virtual void vf1();
    virtual void vf2();
    virtual void vf3();
};
struct Unk_ed9480 {
    ~Unk_ed9480();
};
struct Unk_ed7ce0_Self_58_48 {
    virtual void vf0();
    virtual void vf1();
    virtual void vf2();
    virtual void vf3();
};
struct Unk_ed7ce0_Self_838 {
    u64 _0[0x9];
    u64 field_48;
};
PKMN_OFFSET_ASSERT(Unk_ed7ce0_Self_838, field_48, 0x48);
struct Unk_ed7ce0_Self_298 {
    u64 _0[0x9];
    u64 field_48;
};
PKMN_OFFSET_ASSERT(Unk_ed7ce0_Self_298, field_48, 0x48);
struct Unk_ed7ce0_Self_288 {
    u64 _0[0x9];
    u64 field_48;
};
PKMN_OFFSET_ASSERT(Unk_ed7ce0_Self_288, field_48, 0x48);
struct Unk_ed7ce0_Self_268 {
    u64 _0[0x9];
    u64 field_48;
};
PKMN_OFFSET_ASSERT(Unk_ed7ce0_Self_268, field_48, 0x48);
struct Unk_ed7ce0_Self_248 {
    u64 _0[0x9];
    u64 field_48;
};
PKMN_OFFSET_ASSERT(Unk_ed7ce0_Self_248, field_48, 0x48);
struct Unk_ed7ce0_Self_240 {
    u64 _0[0x9];
    u64 field_48;
};
PKMN_OFFSET_ASSERT(Unk_ed7ce0_Self_240, field_48, 0x48);
struct Unk_ed7ce0_Self_238 {
    u64 _0[0x9];
    u64 field_48;
};
PKMN_OFFSET_ASSERT(Unk_ed7ce0_Self_238, field_48, 0x48);
struct Unk_ed7ce0_Self_230 {
    u64 _0[0x9];
    u64 field_48;
};
PKMN_OFFSET_ASSERT(Unk_ed7ce0_Self_230, field_48, 0x48);
struct Unk_ed7ce0_Self_228 {
    u64 _0[0x9];
    u64 field_48;
};
PKMN_OFFSET_ASSERT(Unk_ed7ce0_Self_228, field_48, 0x48);
struct Unk_ed7ce0_Self_220 {
    u64 _0[0x9];
    u64 field_48;
};
PKMN_OFFSET_ASSERT(Unk_ed7ce0_Self_220, field_48, 0x48);
struct Unk_ed7ce0_Self_218 {
    u64 _0[0x9];
    u64 field_48;
};
PKMN_OFFSET_ASSERT(Unk_ed7ce0_Self_218, field_48, 0x48);
struct Unk_ed7ce0_Self_210 {
    u64 _0[0x9];
    u64 field_48;
};
PKMN_OFFSET_ASSERT(Unk_ed7ce0_Self_210, field_48, 0x48);
struct Unk_ed7ce0_Self_208 {
    u64 _0[0x9];
    u64 field_48;
};
PKMN_OFFSET_ASSERT(Unk_ed7ce0_Self_208, field_48, 0x48);
struct Unk_ed7ce0_Self_200 {
    u64 _0[0x9];
    u64 field_48;
};
PKMN_OFFSET_ASSERT(Unk_ed7ce0_Self_200, field_48, 0x48);
struct Unk_ed7ce0_Self_1f8 {
    u64 _0[0x9];
    u64 field_48;
};
PKMN_OFFSET_ASSERT(Unk_ed7ce0_Self_1f8, field_48, 0x48);
struct Unk_ed7ce0_Self_1f0 {
    u64 _0[0x9];
    u64 field_48;
};
PKMN_OFFSET_ASSERT(Unk_ed7ce0_Self_1f0, field_48, 0x48);
struct Unk_ed7ce0_Self_1d8 {
    u64 _0[0x9];
    u64 field_48;
};
PKMN_OFFSET_ASSERT(Unk_ed7ce0_Self_1d8, field_48, 0x48);
struct Unk_ed7ce0_Self_1d0 {
    u64 _0[0x9];
    u64 field_48;
};
PKMN_OFFSET_ASSERT(Unk_ed7ce0_Self_1d0, field_48, 0x48);
struct Unk_ed7ce0_Self_1c8 {
    u64 _0[0x9];
    u64 field_48;
};
PKMN_OFFSET_ASSERT(Unk_ed7ce0_Self_1c8, field_48, 0x48);
struct Unk_ed7ce0_Self_1c0 {
    u64 _0[0x9];
    u64 field_48;
};
PKMN_OFFSET_ASSERT(Unk_ed7ce0_Self_1c0, field_48, 0x48);
struct Unk_ed7ce0_Self_1b8 {
    u64 _0[0x9];
    u64 field_48;
};
PKMN_OFFSET_ASSERT(Unk_ed7ce0_Self_1b8, field_48, 0x48);
struct Unk_ed7ce0_Self_1b0 {
    u64 _0[0x9];
    u64 field_48;
};
PKMN_OFFSET_ASSERT(Unk_ed7ce0_Self_1b0, field_48, 0x48);
struct Unk_ed7ce0_Self_1a8 {
    u64 _0[0x9];
    u64 field_48;
};
PKMN_OFFSET_ASSERT(Unk_ed7ce0_Self_1a8, field_48, 0x48);
struct Unk_ed7ce0_Self_1a0 {
    u64 _0[0x9];
    u64 field_48;
};
PKMN_OFFSET_ASSERT(Unk_ed7ce0_Self_1a0, field_48, 0x48);
struct Unk_ed7ce0_Self_190 {
    u64 _0[0x9];
    u64 field_48;
};
PKMN_OFFSET_ASSERT(Unk_ed7ce0_Self_190, field_48, 0x48);
struct Unk_ed7ce0_Self_188 {
    u64 _0[0x9];
    u64 field_48;
};
PKMN_OFFSET_ASSERT(Unk_ed7ce0_Self_188, field_48, 0x48);
struct Unk_ed7ce0_Self_148 {
    u64 _0[0x9];
    u64 field_48;
};
PKMN_OFFSET_ASSERT(Unk_ed7ce0_Self_148, field_48, 0x48);
struct Unk_ed7ce0_Self_140 {
    u64 _0[0x9];
    u64 field_48;
};
PKMN_OFFSET_ASSERT(Unk_ed7ce0_Self_140, field_48, 0x48);
struct Unk_ed7ce0_Self_138 {
    u64 _0[0x9];
    u64 field_48;
};
PKMN_OFFSET_ASSERT(Unk_ed7ce0_Self_138, field_48, 0x48);
struct Unk_ed7ce0_Self_130 {
    u64 _0[0x9];
    u64 field_48;
};
PKMN_OFFSET_ASSERT(Unk_ed7ce0_Self_130, field_48, 0x48);
struct Unk_ed7ce0_Self_128 {
    u64 _0[0x9];
    u64 field_48;
};
PKMN_OFFSET_ASSERT(Unk_ed7ce0_Self_128, field_48, 0x48);
struct Unk_ed7ce0_Self_120 {
    u64 _0[0x9];
    u64 field_48;
};
PKMN_OFFSET_ASSERT(Unk_ed7ce0_Self_120, field_48, 0x48);
struct Unk_ed7ce0_Self_118 {
    u64 _0[0x9];
    u64 field_48;
};
PKMN_OFFSET_ASSERT(Unk_ed7ce0_Self_118, field_48, 0x48);
struct Unk_ed7ce0_Self_108 {
    u64 _0[0x9];
    u64 field_48;
};
PKMN_OFFSET_ASSERT(Unk_ed7ce0_Self_108, field_48, 0x48);
struct Unk_ed7ce0_Self_100 {
    u64 _0[0x9];
    u64 field_48;
};
PKMN_OFFSET_ASSERT(Unk_ed7ce0_Self_100, field_48, 0x48);
struct Unk_ed7ce0_Self_f8 {
    u64 _0[0x9];
    u64 field_48;
};
PKMN_OFFSET_ASSERT(Unk_ed7ce0_Self_f8, field_48, 0x48);
struct Unk_ed7ce0_Self_f0 {
    u64 _0[0x9];
    u64 field_48;
};
PKMN_OFFSET_ASSERT(Unk_ed7ce0_Self_f0, field_48, 0x48);
struct Unk_ed7ce0_Self_58 {
    u64 _0[0x9];
    u64 field_48;
};
PKMN_OFFSET_ASSERT(Unk_ed7ce0_Self_58, field_48, 0x48);
struct Unk_236d1d8 {
    virtual void vf0();
    virtual void vf1();
    Unk_236d1d8() {}
};
struct Unk_ede370_Self_58;
struct Unk_ede370_Self_68;
struct Unk_ede370_Self_68 {
    u64 _0[0x9];
    u64 field_48;
};
PKMN_OFFSET_ASSERT(Unk_ede370_Self_68, field_48, 0x48);
struct Unk_ede370_Self_58 {
    u64 _0[0x9];
    u64 field_48;
};
PKMN_OFFSET_ASSERT(Unk_ede370_Self_58, field_48, 0x48);
struct Unk_ee2040_Self_58;
struct Unk_ee2040_Self_68;
struct Unk_ee2040_Self_78_0;
struct Unk_ee2040_Self_80;
struct Unk_ee2040_S1;
struct Unk_ee2040_S3;
struct Unk_ee2040_S3 {
    virtual void vf0();
    virtual void vf1();
    virtual void vf2();
    virtual void vf3(void*, u64, u64);
};
struct Unk_ee2040_Self_80 {
    virtual void vf0();
    virtual void vf1();
    virtual void vf2();
    virtual void vf3(void*, u64, u64);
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
struct Unk_ee2d60_Self_268;
struct Unk_ee2d60_Self_268 {
    u64 _0[0x9];
    u64 field_48;
};
PKMN_OFFSET_ASSERT(Unk_ee2d60_Self_268, field_48, 0x48);
Unk_ed5a40_Self_f0* Unk_604440(void*, void*, void*);
void Unk_602710(void*, void*);
Unk_ed5a40_Self_100* Unk_604740(void*, void*, void*);
namespace nn {
namespace diag {
namespace detail {
[[noreturn]] void AbortImpl(const char*, const char*, const char*, s32);
}
}  // namespace diag
}  // namespace nn
void Unk_68afc0(void*, u64, u64, u64);
void Unk_68bde0_call(const Unk_68bde0*, void*);
extern u8 Unk_239b818;
extern u8 Unk_239b830;
extern u8 Unk_239b848;
extern u8 Unk_23f7888;
extern u8 Unk_239b890;
Unk_ed6830_Self_188* Unk_ed8aa0(u64, void*, void*);
Unk_ed6830_Local240 Unk_6829a0(u64);
struct Unk_611bd0_Fields;
class Unk_23a20c8 {
public:
    void Unk_699f50(const Unk_611bd0_Fields& record);
};
void Unk_682dd0(void*);
Unk_ed6830_Self_190* Unk_ed8b90(u64, void*);
Unk_ed6830_Self_1a0* Unk_ed8e10(void*, void*, void*);
Unk_ed6830_Self_1a8* Unk_ed8f30(u64, void*, void*);
namespace nn {
namespace os {
Unk_17e9010_Result* GetTlsValue(nn::os::TlsSlot);
}
}  // namespace nn
void* Unk_ee7490(const Unk_ee72b0_Owner*);
class Unk_239e4b0;
class Unk_236d2e8;
u32 Unk_63a9a0(Unk_239e4b0*, const Unk_236d2e8&, const u32&);
inline u32 Unk_63a9a0(void* a0, void* a1, void* a2) {
    return Unk_63a9a0(static_cast<Unk_239e4b0*>(a0), *static_cast<const Unk_236d2e8*>(a1),
                      *static_cast<const u32*>(a2));
}
void Unk_63a930(void*, void*);
extern Unk_24ba5a8_Data_0* Unk_24ba5a8;
extern u32 Unk_2771620;
inline Unk_239a418::~Unk_239a418() {
    Unk_ed7ce0_Self_58* p0 = static_cast<Unk_23f79b0*>(this)->field_58;
    if (p0 == nullptr) {
        return;
    }
    reinterpret_cast<Unk_ed7ce0_Self_58_48*>(&p0->field_48)->vf3();
    static_cast<Unk_23f79b0*>(this)->field_58 = nullptr;
}

// 0x7100ed5a40
void Unk_ed5a40(void* a0, void* a1, void* a2) {
    Unk_ed5a40_Self* self = static_cast<Unk_ed5a40_Self*>(a0);
    Unk_ed5a40_Arg2* p2_ = static_cast<Unk_ed5a40_Arg2*>(a2);
    Unk_New l3;
    Unk_ed5a40_S3 l4;
    Unk_ed5a40_S2 l2;
    Unk_ed5a40_S4 l5;
    Unk_ed5a40_S1 l1;
    Unk_ed5a40_S0 l0;
    Unk_ed5a40_Self_f0* r0 = Unk_604440(&l0, a1, &Unk_239b818);
    if (r0 != nullptr) {
        reinterpret_cast<Unk_ed5a40_Self_f0_48*>(&r0->field_48)->vf2();
    }
    Unk_ed5a40_Self_f0* p0 = self->field_f0;
    if (p0 != nullptr) {
        reinterpret_cast<Unk_ed5a40_Self_f0_48*>(&p0->field_48)->vf3();
        self->field_f0 = nullptr;
    }
    self->field_f0 = r0;
    Unk_ed5a40_Arg2_48* p1 = p2_->field_48;
    if (p1 != nullptr) {
        reinterpret_cast<Unk_ed5a40_Arg2_48_48*>(&p1->field_48)->vf2();
    }
    Unk_ed5a40_Arg2_48* p2 = r0->field_b0;
    if (p2 != nullptr) {
        reinterpret_cast<Unk_ed5a40_Arg2_48_48*>(&p2->field_48)->vf3();
        r0->field_b0 = nullptr;
    }
    r0->field_b0 = p1;
    Unk_ed5a40_Self_f0* p3 = self->field_f0;
    Unk_ed5a40_Arg2_30* p4 = p2_->field_50;
    if (p4 != nullptr) {
        reinterpret_cast<Unk_ed5a40_Arg2_30_48*>(&p4->field_48)->vf2();
    }
    Unk_ed5a40_Arg2_30* p5 = p3->field_130;
    if (p5 != nullptr) {
        reinterpret_cast<Unk_ed5a40_Arg2_30_48*>(&p5->field_48)->vf3();
        p3->field_130 = nullptr;
    }
    p3->field_130 = p4;
    if (self->field_d0 == 0) {
        self->field_f0->field_b8 = true;
    }
    self->field_f0->field_1ac = false;
    self->field_f0->field_208 = 1;
    Unk_602710(self->field_60, self->field_f0);
    Unk_ed5a40_Self_f0* r1 = Unk_604440(&l1, a1, &Unk_239b830);
    if (r1 != nullptr) {
        reinterpret_cast<Unk_ed5a40_Self_f0_48*>(&r1->field_48)->vf2();
    }
    Unk_ed5a40_Self_f0* p6 = self->field_f8;
    if (p6 != nullptr) {
        reinterpret_cast<Unk_ed5a40_Self_f0_48*>(&p6->field_48)->vf3();
        self->field_f8 = nullptr;
    }
    self->field_f8 = r1;
    Unk_ed5a40_Arg2_48* p7 = p2_->field_48;
    if (p7 != nullptr) {
        reinterpret_cast<Unk_ed5a40_Arg2_48_48*>(&p7->field_48)->vf2();
    }
    Unk_ed5a40_Arg2_48* p8 = r1->field_b0;
    if (p8 != nullptr) {
        reinterpret_cast<Unk_ed5a40_Arg2_48_48*>(&p8->field_48)->vf3();
        r1->field_b0 = nullptr;
    }
    r1->field_b0 = p7;
    Unk_ed5a40_Self_f0* p9 = self->field_f8;
    Unk_ed5a40_Arg2_58* p10 = p2_->field_58;
    if (p10 != nullptr) {
        reinterpret_cast<Unk_ed5a40_Arg2_58_48*>(&p10->field_48)->vf2();
    }
    Unk_ed5a40_Arg2_58* p11 = p9->field_c0;
    if (p11 != nullptr) {
        reinterpret_cast<Unk_ed5a40_Arg2_58_48*>(&p11->field_48)->vf3();
        p9->field_c0 = nullptr;
    }
    p9->field_c0 = p10;
    Unk_ed5a40_Self_f0* p12 = self->field_f8;
    Unk_ed5a40_Arg2_60* p13 = p2_->field_60;
    if (p13 != nullptr) {
        reinterpret_cast<Unk_ed5a40_Arg2_60_48*>(&p13->field_48)->vf2();
    }
    Unk_ed5a40_Arg2_60* p14 = p12->field_d0;
    if (p14 != nullptr) {
        reinterpret_cast<Unk_ed5a40_Arg2_60_48*>(&p14->field_48)->vf3();
        p12->field_d0 = nullptr;
    }
    p12->field_d0 = p13;
    Unk_ed5a40_Self_f0* p15 = self->field_f8;
    Unk_ed5a40_Arg2_30* p16 = p2_->field_50;
    if (p16 != nullptr) {
        reinterpret_cast<Unk_ed5a40_Arg2_30_48*>(&p16->field_48)->vf2();
    }
    Unk_ed5a40_Arg2_30* p17 = p15->field_130;
    if (p17 != nullptr) {
        reinterpret_cast<Unk_ed5a40_Arg2_30_48*>(&p17->field_48)->vf3();
        p15->field_130 = nullptr;
    }
    p15->field_130 = p16;
    self->field_f8->field_b8 = false;
    self->field_f8->field_c8 = 1;
    self->field_f8->field_d8 = 1;
    self->field_f8->field_1ac = false;
    self->field_f8->field_208 = 1;
    Unk_602710(self->field_60, self->field_f8);
    Unk_ed5a40_Self_100* r2 = Unk_604740(&l2, a1, &Unk_239b848);
    if (r2 != nullptr) {
        reinterpret_cast<Unk_ed5a40_Self_100_48*>(&r2->field_48)->vf2();
    }
    Unk_ed5a40_Self_100* p18 = self->field_100;
    if (p18 != nullptr) {
        reinterpret_cast<Unk_ed5a40_Self_100_48*>(&p18->field_48)->vf3();
        self->field_100 = nullptr;
    }
    self->field_100 = r2;
    r2->field_1a8 = 1;
    Unk_ed5a40_Arg2_48* p19 = self->field_f8->field_b0;
    if (p19 != nullptr) {
        Unk_ed5a40_Self_100* p20 = self->field_100;
        reinterpret_cast<Unk_ed5a40_Arg2_48_48*>(&p19->field_48)->vf2();
        Unk_ed5a40_Arg2_48* p21 = p20->field_b0;
        if (p21 != nullptr) {
            reinterpret_cast<Unk_ed5a40_Arg2_48_48*>(&p21->field_48)->vf3();
            p20->field_b0 = nullptr;
        }
        p20->field_b0 = p19;
    }
    Unk_ed5a40_Self_f0* p22 = self->field_f8;
    Unk_ed5a40_Arg2_58* p23 = p22->field_c0;
    Unk_ed5a40_Self_f0* p27;
    if (p23 != nullptr) {
        Unk_ed5a40_Self_100* p24 = self->field_100;
        reinterpret_cast<Unk_ed5a40_Arg2_58_48*>(&p23->field_48)->vf2();
        Unk_ed5a40_Arg2_58* p25 = p24->field_c0;
        if (p25 != nullptr) {
            reinterpret_cast<Unk_ed5a40_Arg2_58_48*>(&p25->field_48)->vf3();
            p24->field_c0 = nullptr;
        }
        p24->field_c0 = p23;
        Unk_ed5a40_Self_f0* p26 = self->field_f8;
        p27 = p26;
    } else {
        p27 = p22;
    }
    Unk_ed5a40_Arg2_60* p28 = p27->field_d0;
    Unk_ed5a40_Self_f0* p32;
    if (p28 != nullptr) {
        Unk_ed5a40_Self_100* p29 = self->field_100;
        reinterpret_cast<Unk_ed5a40_Arg2_60_48*>(&p28->field_48)->vf2();
        Unk_ed5a40_Arg2_60* p30 = p29->field_d0;
        if (p30 != nullptr) {
            reinterpret_cast<Unk_ed5a40_Arg2_60_48*>(&p30->field_48)->vf3();
            p29->field_d0 = nullptr;
        }
        p29->field_d0 = p28;
        Unk_ed5a40_Self_f0* p31 = self->field_f8;
        p32 = p31;
    } else {
        p32 = p27;
    }
    Unk_ed5a40_Self_f0_e0* p33 = p32->field_e0;
    Unk_ed5a40_Self_f0* p37;
    if (p33 != nullptr) {
        Unk_ed5a40_Self_100* p34 = self->field_100;
        reinterpret_cast<Unk_ed5a40_Self_f0_e0_48*>(&p33->field_48)->vf2();
        Unk_ed5a40_Self_f0_e0* p35 = p34->field_e0;
        if (p35 != nullptr) {
            reinterpret_cast<Unk_ed5a40_Self_f0_e0_48*>(&p35->field_48)->vf3();
            p34->field_e0 = nullptr;
        }
        p34->field_e0 = p33;
        Unk_ed5a40_Self_f0* p36 = self->field_f8;
        p37 = p36;
    } else {
        p37 = p32;
    }
    Unk_ed5a40_Self_f0_f0* p38 = p37->field_f0;
    Unk_ed5a40_Self_f0* p42;
    if (p38 != nullptr) {
        Unk_ed5a40_Self_100* p39 = self->field_100;
        reinterpret_cast<Unk_ed5a40_Self_f0_f0_48*>(&p38->field_48)->vf2();
        Unk_ed5a40_Self_f0_f0* p40 = p39->field_f0;
        if (p40 != nullptr) {
            reinterpret_cast<Unk_ed5a40_Self_f0_f0_48*>(&p40->field_48)->vf3();
            p39->field_f0 = nullptr;
        }
        p39->field_f0 = p38;
        Unk_ed5a40_Self_f0* p41 = self->field_f8;
        p42 = p41;
    } else {
        p42 = p37;
    }
    Unk_ed5a40_Self_f0_100* p43 = p42->field_100;
    Unk_ed5a40_Self_f0* p47;
    if (p43 != nullptr) {
        Unk_ed5a40_Self_100* p44 = self->field_100;
        reinterpret_cast<Unk_ed5a40_Self_f0_100_48*>(&p43->field_48)->vf2();
        Unk_ed5a40_Self_f0_100* p45 = p44->field_100;
        if (p45 != nullptr) {
            reinterpret_cast<Unk_ed5a40_Self_f0_100_48*>(&p45->field_48)->vf3();
            p44->field_100 = nullptr;
        }
        p44->field_100 = p43;
        Unk_ed5a40_Self_f0* p46 = self->field_f8;
        p47 = p46;
    } else {
        p47 = p42;
    }
    Unk_ed5a40_Self_f0_110* p48 = p47->field_110;
    Unk_ed5a40_Self_f0* p52;
    if (p48 != nullptr) {
        Unk_ed5a40_Self_100* p49 = self->field_100;
        reinterpret_cast<Unk_ed5a40_Self_f0_110_48*>(&p48->field_48)->vf2();
        Unk_ed5a40_Self_f0_110* p50 = p49->field_110;
        if (p50 != nullptr) {
            reinterpret_cast<Unk_ed5a40_Self_f0_110_48*>(&p50->field_48)->vf3();
            p49->field_110 = nullptr;
        }
        p49->field_110 = p48;
        Unk_ed5a40_Self_f0* p51 = self->field_f8;
        p52 = p51;
    } else {
        p52 = p47;
    }
    Unk_ed5a40_Self_f0_120* p53 = p52->field_120;
    if (p53 != nullptr) {
        Unk_ed5a40_Self_100* p54 = self->field_100;
        reinterpret_cast<Unk_ed5a40_Self_f0_120_48*>(&p53->field_48)->vf2();
        Unk_ed5a40_Self_f0_120* p55 = p54->field_120;
        if (p55 != nullptr) {
            reinterpret_cast<Unk_ed5a40_Self_f0_120_48*>(&p55->field_48)->vf3();
            p54->field_120 = nullptr;
        }
        p54->field_120 = p53;
    }
    Unk_ed5a40_Arg2_30* p56 = self->field_f0->field_130;
    if (p56 != nullptr) {
        Unk_ed5a40_Self_100* p57 = self->field_100;
        reinterpret_cast<Unk_ed5a40_Arg2_30_48*>(&p56->field_48)->vf2();
        Unk_ed5a40_Arg2_30* p58 = p57->field_130;
        if (p58 != nullptr) {
            reinterpret_cast<Unk_ed5a40_Arg2_30_48*>(&p58->field_48)->vf3();
            p57->field_130 = nullptr;
        }
        p57->field_130 = p56;
    }
    self->field_100->field_208 = 1;
    Unk_602710(self->field_60, self->field_100);
    Unk_23a1898* r3 = (&l3)->Create<Unk_23a1898>(static_cast<Unk_239a418_Allocator*>(a1));
    if (r3 != nullptr) {
        reinterpret_cast<Unk_ed5a40_Self_108_48*>(&r3->field_48)->vf2();
    }
    Unk_23a1898* p59 = self->field_108;
    if (p59 != nullptr) {
        reinterpret_cast<Unk_ed5a40_Self_108_48*>(&p59->field_48)->vf3();
        self->field_108 = nullptr;
    }
    self->field_108 = r3;
    Unk_ed5a40_Arg2_48* p60 = self->field_f8->field_b0;
    if (p60 != nullptr) {
        reinterpret_cast<Unk_ed5a40_Arg2_48_48*>(&p60->field_48)->vf2();
    }
    Unk_ed5a40_Arg2_48* p61 = r3->field_b0;
    if (p61 != nullptr) {
        reinterpret_cast<Unk_ed5a40_Arg2_48_48*>(&p61->field_48)->vf3();
        r3->field_b0 = nullptr;
    }
    r3->field_b0 = p60;
    Unk_ed5a40_Arg2_30* p62 = p2_->field_30;
    if (p62 == nullptr) {
        nn::diag::detail::AbortImpl("", "", "", 0);
    }
    Unk_23a1898* p63 = self->field_108;
    reinterpret_cast<Unk_ed5a40_Arg2_30_48*>(&p62->field_48)->vf2();
    Unk_ed5a40_Arg2_30* p64 = p63->field_130;
    if (p64 != nullptr) {
        reinterpret_cast<Unk_ed5a40_Arg2_30_48*>(&p64->field_48)->vf3();
        p63->field_130 = nullptr;
    }
    p63->field_130 = p62;
    Unk_602710(self->field_60, self->field_108);
    Unk_ed5a40_Self_f0* p65 = self->field_f8;
    Unk_68afc0(self->field_108, reinterpret_cast<u64>(p65->field_c0),
               reinterpret_cast<u64>(p65->field_d0), reinterpret_cast<u64>(p65->field_130));
    Unk_68bde0_call(reinterpret_cast<const Unk_68bde0*>(self->field_108), self->field_60);
    self->field_108->field_208 = 1;
    self->field_110 = 1;
    Unk_ed5a40_Self_100* r4 = Unk_604740(&l4, a1, &Unk_23f7888);
    if (r4 != nullptr) {
        reinterpret_cast<Unk_ed5a40_Self_100_48*>(&r4->field_48)->vf2();
    }
    Unk_ed5a40_Self_100* p66 = self->field_118;
    if (p66 != nullptr) {
        reinterpret_cast<Unk_ed5a40_Self_100_48*>(&p66->field_48)->vf3();
        self->field_118 = nullptr;
    }
    self->field_118 = r4;
    Unk_ed5a40_Arg2_48* p67 = self->field_108->field_b0;
    if (p67 != nullptr) {
        reinterpret_cast<Unk_ed5a40_Arg2_48_48*>(&p67->field_48)->vf2();
    }
    Unk_ed5a40_Arg2_48* p68 = r4->field_b0;
    if (p68 != nullptr) {
        reinterpret_cast<Unk_ed5a40_Arg2_48_48*>(&p68->field_48)->vf3();
        r4->field_b0 = nullptr;
    }
    r4->field_b0 = p67;
    Unk_23a1898* p69 = self->field_108;
    Unk_ed5a40_Self_100* p70 = self->field_118;
    Unk_ed5a40_Arg2_30* p71 = p69->field_130;
    if (p71 != nullptr) {
        reinterpret_cast<Unk_ed5a40_Arg2_30_48*>(&p71->field_48)->vf2();
    }
    Unk_ed5a40_Arg2_30* p72 = p70->field_130;
    if (p72 != nullptr) {
        reinterpret_cast<Unk_ed5a40_Arg2_30_48*>(&p72->field_48)->vf3();
        p70->field_130 = nullptr;
    }
    p70->field_130 = p71;
    self->field_118->field_208 = 1;
    Unk_602710(self->field_60, self->field_118);
    if (self->field_70 == nullptr) {
        return;
    }
    if (self->field_78 == nullptr) {
        return;
    }
    Unk_ed5a40_Self_100* r5 = Unk_604740(&l5, a1, &Unk_239b890);
    if (r5 != nullptr) {
        reinterpret_cast<Unk_ed5a40_Self_100_48*>(&r5->field_48)->vf2();
    }
    Unk_ed5a40_Self_100* p73 = self->field_120;
    if (p73 != nullptr) {
        reinterpret_cast<Unk_ed5a40_Self_100_48*>(&p73->field_48)->vf3();
        self->field_120 = nullptr;
    }
    self->field_120 = r5;
    Unk_ed5a40_Arg2_48* p74 = self->field_108->field_b0;
    if (p74 != nullptr) {
        reinterpret_cast<Unk_ed5a40_Arg2_48_48*>(&p74->field_48)->vf2();
    }
    Unk_ed5a40_Arg2_48* p75 = r5->field_b0;
    if (p75 != nullptr) {
        reinterpret_cast<Unk_ed5a40_Arg2_48_48*>(&p75->field_48)->vf3();
        r5->field_b0 = nullptr;
    }
    r5->field_b0 = p74;
    Unk_23a1898* p76 = self->field_108;
    Unk_ed5a40_Self_100* p77 = self->field_120;
    Unk_ed5a40_Arg2_30* p78 = p76->field_130;
    if (p78 != nullptr) {
        reinterpret_cast<Unk_ed5a40_Arg2_30_48*>(&p78->field_48)->vf2();
    }
    Unk_ed5a40_Arg2_30* p79 = p77->field_130;
    if (p79 != nullptr) {
        reinterpret_cast<Unk_ed5a40_Arg2_30_48*>(&p79->field_48)->vf3();
        p77->field_130 = nullptr;
    }
    p77->field_130 = p78;
    Unk_ed5a40_Self_100* p80 = self->field_120;
    Unk_ed5a40_Self_70* p81 = self->field_70;
    if (p81 != nullptr) {
        reinterpret_cast<Unk_ed5a40_Self_70_48*>(&p81->field_48)->vf2();
    }
    Unk_ed5a40_Self_70* p82 = p80->field_1e0;
    if (p82 != nullptr) {
        reinterpret_cast<Unk_ed5a40_Self_70_48*>(&p82->field_48)->vf3();
        p80->field_1e0 = nullptr;
    }
    p80->field_1e0 = p81;
    Unk_ed5a40_Self_100* p83 = self->field_120;
    Unk_ed5a40_Self_78* p84 = self->field_78;
    if (p84 != nullptr) {
        reinterpret_cast<Unk_ed5a40_Self_78_48*>(&p84->field_48)->vf2();
    }
    Unk_ed5a40_Self_78* p85 = p83->field_1e8;
    if (p85 != nullptr) {
        reinterpret_cast<Unk_ed5a40_Self_78_48*>(&p85->field_48)->vf3();
        p83->field_1e8 = nullptr;
    }
    p83->field_1e8 = p84;
    self->field_120->field_208 = 1;
    Unk_ed5a40_Self_100* p86 = self->field_100;
    Unk_ed5a40_Self_70* p87 = self->field_70;
    if (p87 != nullptr) {
        reinterpret_cast<Unk_ed5a40_Self_70_48*>(&p87->field_48)->vf2();
    }
    Unk_ed5a40_Self_70* p88 = p86->field_1e0;
    if (p88 != nullptr) {
        reinterpret_cast<Unk_ed5a40_Self_70_48*>(&p88->field_48)->vf3();
        p86->field_1e0 = nullptr;
    }
    p86->field_1e0 = p87;
    Unk_ed5a40_Self_100* p89 = self->field_100;
    Unk_ed5a40_Self_78* p90 = self->field_78;
    if (p90 != nullptr) {
        reinterpret_cast<Unk_ed5a40_Self_78_48*>(&p90->field_48)->vf2();
    }
    Unk_ed5a40_Self_78* p91 = p89->field_1e8;
    if (p91 != nullptr) {
        reinterpret_cast<Unk_ed5a40_Self_78_48*>(&p91->field_48)->vf3();
        p89->field_1e8 = nullptr;
    }
    p89->field_1e8 = p90;
    Unk_602710(self->field_60, self->field_120);
}

// 0x7100ed6830
void Unk_ed6830(void* a0, void* a1) {
    Unk_ed6830_Self* self = static_cast<Unk_ed6830_Self*>(a0);
    Unk_ed6830_Arg1* p1_ = static_cast<Unk_ed6830_Arg1*>(a1);
    if (self->field_d1 == 0) {
        return;
    }
    if (self->field_80 == 0) {
        nn::diag::detail::AbortImpl("", "", "", 0);
    }
    u32 l1;
    Unk_ed6830_Local240 l0;
    Unk_ed6830_Self_188* r0 = Unk_ed8aa0(reinterpret_cast<u64>(&l0), p1_, &self->field_80);
    if (r0 != nullptr) {
        reinterpret_cast<Unk_ed6830_Self_188_48*>(&r0->field_48)->vf2();
    }
    Unk_ed6830_Self_188* p0 = self->field_188;
    if (p0 != nullptr) {
        reinterpret_cast<Unk_ed6830_Self_188_48*>(&p0->field_48)->vf3();
        self->field_188 = nullptr;
    }
    self->field_188 = r0;
    new (&l0) Unk_ed6830_Local240(Unk_6829a0(self->field_f0->field_b0));
    reinterpret_cast<Unk_23a20c8*>(r0)->Unk_699f50(reinterpret_cast<const Unk_611bd0_Fields&>(l0));
    Unk_682dd0(&l0);
    Unk_ed6830_Self_108* p1 = self->field_108;
    Unk_ed6830_Self_188* p2 = self->field_188;
    Unk_ed6830_Self_108_130* p3 = p1->field_130;
    if (p3 != nullptr) {
        reinterpret_cast<Unk_ed6830_Self_108_130_48*>(&p3->field_48)->vf2();
    }
    Unk_ed6830_Self_108_130* p4 = p2->field_130;
    if (p4 != nullptr) {
        reinterpret_cast<Unk_ed6830_Self_108_130_48*>(&p4->field_48)->vf3();
        p2->field_130 = nullptr;
    }
    p2->field_130 = p3;
    self->field_188->field_b8 = false;
    self->field_188->field_1ac = false;
    self->field_188->field_208 = 1;
    Unk_602710(self->field_60, self->field_188);
    Unk_ed6830_Self_190* r1 = Unk_ed8b90(reinterpret_cast<u64>(&l0), p1_);
    if (r1 != nullptr) {
        reinterpret_cast<Unk_ed6830_Self_190_48*>(&r1->field_48)->vf2();
    }
    Unk_ed6830_Self_190* p5 = self->field_190;
    if (p5 != nullptr) {
        reinterpret_cast<Unk_ed6830_Self_190_48*>(&p5->field_48)->vf3();
        self->field_190 = nullptr;
    }
    Unk_ed6830_Self_188* p6 = self->field_188;
    self->field_190 = r1;
    if (r1 != nullptr) {
        reinterpret_cast<Unk_ed6830_Self_190_48*>(&r1->field_48)->vf2();
    }
    Unk_ed6830_Self_190* p7 = p6->field_210;
    p6->field_210 = r1;
    if (p7 != nullptr) {
        reinterpret_cast<Unk_ed6830_Self_190_48*>(&p7->field_48)->vf3();
    }
    self->field_188->vf14(1, 0);
    Unk_24ba5a8_Data_0_88* p8 = Unk_24ba5a8->field_88;
    if (p8 != nullptr) {
        reinterpret_cast<Unk_24ba5a8_Data_0_88_48*>(&p8->field_48)->vf2();
    }
    Unk_ed6830_Self_88* p9 = self->field_88;
    self->field_198 = 0;
    if (p9 == nullptr) {
        nn::diag::detail::AbortImpl("", "", "", 0);
    }
    if (self->field_90 == nullptr) {
        nn::diag::detail::AbortImpl("", "", "", 0);
    }
    reinterpret_cast<Unk_ed6830_Self_88_48*>(&p9->field_48)->vf2();
    Unk_ed6830_Self_88* p10 = self->field_1c0;
    self->field_1c0 = p9;
    if (p10 != nullptr) {
        reinterpret_cast<Unk_ed6830_Self_88_48*>(&p10->field_48)->vf3();
    }
    Unk_ed6830_Self_90* p11 = self->field_90;
    if (p11 != nullptr) {
        reinterpret_cast<Unk_ed6830_Self_90_48*>(&p11->field_48)->vf2();
    }
    Unk_ed6830_Self_90* p12 = self->field_1c8;
    self->field_1c8 = p11;
    if (p12 != nullptr) {
        reinterpret_cast<Unk_ed6830_Self_90_48*>(&p12->field_48)->vf3();
    }
    Unk_ed6830_Self_1a0* r2 = Unk_ed8e10(&l0, p1_, const_cast<char*>("PfxEffectMaskCopyPath"));
    if (r2 != nullptr) {
        reinterpret_cast<Unk_ed6830_Self_1a0_48*>(&r2->field_48)->vf2();
    }
    Unk_ed6830_Self_1a0* p13 = self->field_1a0;
    if (p13 != nullptr) {
        reinterpret_cast<Unk_ed6830_Self_1a0_48*>(&p13->field_48)->vf3();
        self->field_1a0 = nullptr;
    }
    Unk_ed6830_Self_88* p14 = self->field_1c0;
    self->field_1a0 = r2;
    if (p14 != nullptr) {
        reinterpret_cast<Unk_ed6830_Self_88_48*>(&p14->field_48)->vf2();
    }
    Unk_ed6830_Self_88* p15 = r2->field_b0;
    if (p15 != nullptr) {
        reinterpret_cast<Unk_ed6830_Self_88_48*>(&p15->field_48)->vf3();
        r2->field_b0 = nullptr;
    }
    r2->field_b0 = p14;
    Unk_ed6830_Self_1a0* p16 = self->field_1a0;
    Unk_ed6830_Self_1a0_130* p17 = p16->field_130;
    if (p17 != nullptr) {
        reinterpret_cast<Unk_ed6830_Self_1a0_130_48*>(&p17->field_48)->vf3();
        p16->field_130 = nullptr;
    }
    p16->field_130 = nullptr;
    Unk_602710(self->field_60, self->field_1a0);
    self->field_1a0->vf13(0);
    Unk_ed6830_Self_1a8* r3 =
        Unk_ed8f30(reinterpret_cast<u64>(&l0), p1_, const_cast<char*>("PfxGlareMaskCopyPath"));
    if (r3 != nullptr) {
        reinterpret_cast<Unk_ed6830_Self_1a8_48*>(&r3->field_48)->vf2();
    }
    Unk_ed6830_Self_1a8* p18 = self->field_1a8;
    if (p18 != nullptr) {
        reinterpret_cast<Unk_ed6830_Self_1a8_48*>(&p18->field_48)->vf3();
        self->field_1a8 = nullptr;
    }
    Unk_ed6830_Self_90* p19 = self->field_1c8;
    self->field_1a8 = r3;
    if (p19 != nullptr) {
        reinterpret_cast<Unk_ed6830_Self_90_48*>(&p19->field_48)->vf2();
    }
    Unk_ed6830_Self_90* p20 = r3->field_b0;
    if (p20 != nullptr) {
        reinterpret_cast<Unk_ed6830_Self_90_48*>(&p20->field_48)->vf3();
        r3->field_b0 = nullptr;
    }
    r3->field_b0 = p19;
    Unk_ed6830_Self_1a8* p21 = self->field_1a8;
    Unk_ed6830_Self_1a8_130* p22 = p21->field_130;
    if (p22 != nullptr) {
        reinterpret_cast<Unk_ed6830_Self_1a8_130_48*>(&p22->field_48)->vf3();
        p21->field_130 = nullptr;
    }
    p21->field_130 = nullptr;
    Unk_602710(self->field_60, self->field_1a8);
    self->field_1a8->vf13(0);
    Unk_17e9010_Result* r4 = nn::os::GetTlsValue(nn::os::TlsSlot{Unk_2771620});
    u64 v0 = r4->field_80;
    if (v0 >= 0x10) {
        abort();
    }
    reinterpret_cast<u64*>(r4)[v0] = reinterpret_cast<u64>(p1_);
    ++r4->field_80;
    Unk_239e3c0* r5 = p1_->vf2(0x180, 0x10);
    if (r5 == nullptr) {
        p1_->vf23();
    }
    new (r5) Unk_239e3c0(p1_);
    r5->field_8 = p1_;
    r5->field_10 = r5;
    r5->field_18 = 0x180;
    r5->field_20 = 0x10;
    --r4->field_80;
    if (r5 != nullptr) {
        reinterpret_cast<Unk_ed6830_Self_1b0_48*>(&r5->field_48)->vf2();
    }
    Unk_239e3c0* p23 = self->field_1b0;
    if (p23 != nullptr) {
        reinterpret_cast<Unk_ed6830_Self_1b0_48*>(&p23->field_48)->vf3();
        self->field_1b0 = nullptr;
    }
    self->field_1b0 = r5;
    void* r6 = Unk_ee7490(reinterpret_cast<const Unk_ee72b0_Owner*>(p8));
    l1 = 1;
    l0.field_0 = Unk_63a9a0(r5->field_b0, r6, &l1);
    Unk_63a930(r5->field_b0, &l0);
    self->field_1a0->vf15(self->field_1b0);
    Unk_17e9010_Result* r7 = nn::os::GetTlsValue(nn::os::TlsSlot{Unk_2771620});
    u64 v1 = r7->field_80;
    if (v1 >= 0x10) {
        abort();
    }
    reinterpret_cast<u64*>(r7)[v1] = reinterpret_cast<u64>(p1_);
    ++r7->field_80;
    Unk_239e3c0* r8 = p1_->vf2(0x180, 0x10);
    if (r8 == nullptr) {
        p1_->vf23();
    }
    new (r8) Unk_239e3c0(p1_);
    r8->field_8 = p1_;
    r8->field_10 = r8;
    r8->field_18 = 0x180;
    r8->field_20 = 0x10;
    --r7->field_80;
    if (r8 != nullptr) {
        reinterpret_cast<Unk_ed6830_Self_1b0_48*>(&r8->field_48)->vf2();
    }
    Unk_239e3c0* p24 = self->field_1b8;
    if (p24 != nullptr) {
        reinterpret_cast<Unk_ed6830_Self_1b0_48*>(&p24->field_48)->vf3();
        self->field_1b8 = nullptr;
    }
    self->field_1b8 = r8;
    void* r9 = Unk_ee7490(reinterpret_cast<const Unk_ee72b0_Owner*>(p8));
    l1 = 1;
    l0.field_0 = Unk_63a9a0(r8->field_b0, r9, &l1);
    Unk_63a930(r8->field_b0, &l0);
    self->field_1a8->vf15(self->field_1b8);
    if (p8 == nullptr) {
        return;
    }
    reinterpret_cast<Unk_24ba5a8_Data_0_88_48*>(&p8->field_48)->vf3();
}

// 0x7100ed7ce0
Unk_23f79b0::~Unk_23f79b0() {
    if (field_2a4 <= 5) {
        nn::diag::detail::AbortImpl("", "", "", 0);
    }
    Unk_682dd0(field_940);
    new (reinterpret_cast<u8*>(this) + 0x830) Unk_236d1d8;
    Unk_ed7ce0_Self_838* p1 = field_838;
    if (p1 != nullptr) {
        Unk_5e2bc0(reinterpret_cast<Unk_239a418*>(p1), field_830);
        Unk_ed7ce0_Self_838* p2 = field_838;
        field_838 = nullptr;
        if (p2 != nullptr) {
            reinterpret_cast<Unk_ed7ce0_Self_838_48*>(&p2->field_48)->vf3();
        }
    } else {
        field_838 = nullptr;
    }
    u64 v0 = field_8c8;
    if (v0 != 0) {
        void* p3 = field_8e0;
        field_8d8 = 0;
        field_8d0 = 0;
        field_8c8 = 0;
        field_8c0 = 0;
        reinterpret_cast<void (*)(void*)>(v0)(p3);
    }
    u64 v1 = field_848;
    if (v1 != 0) {
        void* p4 = field_860;
        field_858 = 0;
        field_850 = 0;
        field_848 = 0;
        field_840 = 0;
        reinterpret_cast<void (*)(void*)>(v1)(p4);
    }
    Unk_ed7ce0_Self_838* p5 = field_838;
    if (p5 != nullptr) {
        reinterpret_cast<Unk_ed7ce0_Self_838_48*>(&p5->field_48)->vf3();
        field_838 = nullptr;
    }
    Unk_ed7ce0_Self_298* p6 = field_298;
    if (p6 != nullptr) {
        reinterpret_cast<Unk_ed7ce0_Self_298_48*>(&p6->field_48)->vf3();
        field_298 = nullptr;
    }
    Unk_ed7ce0_Self_288* p7 = field_288;
    if (p7 != nullptr) {
        reinterpret_cast<Unk_ed7ce0_Self_288_48*>(&p7->field_48)->vf3();
        field_288 = nullptr;
    }
    Unk_ed7ce0_Self_268* p8 = field_268;
    if (p8 != nullptr) {
        reinterpret_cast<Unk_ed7ce0_Self_268_48*>(&p8->field_48)->vf3();
        field_268 = nullptr;
    }
    Unk_ed7ce0_Self_248* p9 = field_248;
    if (p9 != nullptr) {
        reinterpret_cast<Unk_ed7ce0_Self_248_48*>(&p9->field_48)->vf3();
        field_248 = nullptr;
    }
    Unk_ed7ce0_Self_240* p10 = field_240;
    if (p10 != nullptr) {
        reinterpret_cast<Unk_ed7ce0_Self_240_48*>(&p10->field_48)->vf3();
        field_240 = nullptr;
    }
    Unk_ed7ce0_Self_238* p11 = field_238;
    if (p11 != nullptr) {
        reinterpret_cast<Unk_ed7ce0_Self_238_48*>(&p11->field_48)->vf3();
        field_238 = nullptr;
    }
    Unk_ed7ce0_Self_230* p12 = field_230;
    if (p12 != nullptr) {
        reinterpret_cast<Unk_ed7ce0_Self_230_48*>(&p12->field_48)->vf3();
        field_230 = nullptr;
    }
    Unk_ed7ce0_Self_228* p13 = field_228;
    if (p13 != nullptr) {
        reinterpret_cast<Unk_ed7ce0_Self_228_48*>(&p13->field_48)->vf3();
        field_228 = nullptr;
    }
    Unk_ed7ce0_Self_220* p14 = field_220;
    if (p14 != nullptr) {
        reinterpret_cast<Unk_ed7ce0_Self_220_48*>(&p14->field_48)->vf3();
        field_220 = nullptr;
    }
    Unk_ed7ce0_Self_218* p15 = field_218;
    if (p15 != nullptr) {
        reinterpret_cast<Unk_ed7ce0_Self_218_48*>(&p15->field_48)->vf3();
        field_218 = nullptr;
    }
    Unk_ed7ce0_Self_210* p16 = field_210;
    if (p16 != nullptr) {
        reinterpret_cast<Unk_ed7ce0_Self_210_48*>(&p16->field_48)->vf3();
        field_210 = nullptr;
    }
    Unk_ed7ce0_Self_208* p17 = field_208;
    if (p17 != nullptr) {
        reinterpret_cast<Unk_ed7ce0_Self_208_48*>(&p17->field_48)->vf3();
        field_208 = nullptr;
    }
    Unk_ed7ce0_Self_200* p18 = field_200;
    if (p18 != nullptr) {
        reinterpret_cast<Unk_ed7ce0_Self_200_48*>(&p18->field_48)->vf3();
        field_200 = nullptr;
    }
    Unk_ed7ce0_Self_1f8* p19 = field_1f8;
    if (p19 != nullptr) {
        reinterpret_cast<Unk_ed7ce0_Self_1f8_48*>(&p19->field_48)->vf3();
        field_1f8 = nullptr;
    }
    Unk_ed7ce0_Self_1f0* p20 = field_1f0;
    if (p20 != nullptr) {
        reinterpret_cast<Unk_ed7ce0_Self_1f0_48*>(&p20->field_48)->vf3();
        field_1f0 = nullptr;
    }
    Unk_ed7ce0_Self_1d8* p21 = field_1d8;
    if (p21 != nullptr) {
        reinterpret_cast<Unk_ed7ce0_Self_1d8_48*>(&p21->field_48)->vf3();
        field_1d8 = nullptr;
    }
    Unk_ed7ce0_Self_1d0* p22 = field_1d0;
    if (p22 != nullptr) {
        reinterpret_cast<Unk_ed7ce0_Self_1d0_48*>(&p22->field_48)->vf3();
        field_1d0 = nullptr;
    }
    Unk_ed7ce0_Self_1c8* p23 = field_1c8;
    if (p23 != nullptr) {
        reinterpret_cast<Unk_ed7ce0_Self_1c8_48*>(&p23->field_48)->vf3();
        field_1c8 = nullptr;
    }
    Unk_ed7ce0_Self_1c0* p24 = field_1c0;
    if (p24 != nullptr) {
        reinterpret_cast<Unk_ed7ce0_Self_1c0_48*>(&p24->field_48)->vf3();
        field_1c0 = nullptr;
    }
    Unk_ed7ce0_Self_1b8* p25 = field_1b8;
    if (p25 != nullptr) {
        reinterpret_cast<Unk_ed7ce0_Self_1b8_48*>(&p25->field_48)->vf3();
        field_1b8 = nullptr;
    }
    Unk_ed7ce0_Self_1b0* p26 = field_1b0;
    if (p26 != nullptr) {
        reinterpret_cast<Unk_ed7ce0_Self_1b0_48*>(&p26->field_48)->vf3();
        field_1b0 = nullptr;
    }
    Unk_ed7ce0_Self_1a8* p27 = field_1a8;
    if (p27 != nullptr) {
        reinterpret_cast<Unk_ed7ce0_Self_1a8_48*>(&p27->field_48)->vf3();
        field_1a8 = nullptr;
    }
    Unk_ed7ce0_Self_1a0* p28 = field_1a0;
    if (p28 != nullptr) {
        reinterpret_cast<Unk_ed7ce0_Self_1a0_48*>(&p28->field_48)->vf3();
        field_1a0 = nullptr;
    }
    Unk_ed7ce0_Self_190* p29 = field_190;
    if (p29 != nullptr) {
        reinterpret_cast<Unk_ed7ce0_Self_190_48*>(&p29->field_48)->vf3();
        field_190 = nullptr;
    }
    Unk_ed7ce0_Self_188* p30 = field_188;
    if (p30 != nullptr) {
        reinterpret_cast<Unk_ed7ce0_Self_188_48*>(&p30->field_48)->vf3();
        field_188 = nullptr;
    }
    Unk_ed7ce0_Self_148* p31 = field_148;
    if (p31 != nullptr) {
        reinterpret_cast<Unk_ed7ce0_Self_148_48*>(&p31->field_48)->vf3();
        field_148 = nullptr;
    }
    Unk_ed7ce0_Self_140* p32 = field_140;
    if (p32 != nullptr) {
        reinterpret_cast<Unk_ed7ce0_Self_140_48*>(&p32->field_48)->vf3();
        field_140 = nullptr;
    }
    Unk_ed7ce0_Self_138* p33 = field_138;
    if (p33 != nullptr) {
        reinterpret_cast<Unk_ed7ce0_Self_138_48*>(&p33->field_48)->vf3();
        field_138 = nullptr;
    }
    Unk_ed7ce0_Self_130* p34 = field_130;
    if (p34 != nullptr) {
        reinterpret_cast<Unk_ed7ce0_Self_130_48*>(&p34->field_48)->vf3();
        field_130 = nullptr;
    }
    Unk_ed7ce0_Self_128* p35 = field_128;
    if (p35 != nullptr) {
        reinterpret_cast<Unk_ed7ce0_Self_128_48*>(&p35->field_48)->vf3();
        field_128 = nullptr;
    }
    Unk_ed7ce0_Self_120* p36 = field_120;
    if (p36 != nullptr) {
        reinterpret_cast<Unk_ed7ce0_Self_120_48*>(&p36->field_48)->vf3();
        field_120 = nullptr;
    }
    Unk_ed7ce0_Self_118* p37 = field_118;
    if (p37 != nullptr) {
        reinterpret_cast<Unk_ed7ce0_Self_118_48*>(&p37->field_48)->vf3();
        field_118 = nullptr;
    }
    Unk_ed7ce0_Self_108* p38 = field_108;
    if (p38 != nullptr) {
        reinterpret_cast<Unk_ed7ce0_Self_108_48*>(&p38->field_48)->vf3();
        field_108 = nullptr;
    }
    Unk_ed7ce0_Self_100* p39 = field_100;
    if (p39 != nullptr) {
        reinterpret_cast<Unk_ed7ce0_Self_100_48*>(&p39->field_48)->vf3();
        field_100 = nullptr;
    }
    Unk_ed7ce0_Self_f8* p40 = field_f8;
    if (p40 != nullptr) {
        reinterpret_cast<Unk_ed7ce0_Self_f8_48*>(&p40->field_48)->vf3();
        field_f8 = nullptr;
    }
    Unk_ed7ce0_Self_f0* p41 = field_f0;
    if (p41 != nullptr) {
        reinterpret_cast<Unk_ed7ce0_Self_f0_48*>(&p41->field_48)->vf3();
        field_f0 = nullptr;
    }
    reinterpret_cast<Unk_ed9480*>(field_68)->~Unk_ed9480();
}
