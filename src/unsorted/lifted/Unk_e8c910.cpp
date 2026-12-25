// Scope: common
// Lifted from the original's instructions by tools/liftgen.py: placeholder
// types and names. Rename and move once the owning classes are known.
#include <types.h>
#include <new>

#include "unsorted/Unk_e93d00.h"

struct Unk_239a418;
namespace nn {
namespace os {
struct TlsSlot {
    u32 _innerValue;
};
}  // namespace os
}  // namespace nn
struct Unk_e8c910_Self_18;
struct Unk_e8c910_Self_128;
struct Unk_e8c910_Self_230;
struct Unk_e8c910_Self_238;
struct Unk_e8c910_Self_248;
struct Unk_e8c910_Self_358;
struct Unk_e8c910_Self {
    u64 _0[0x2];
    u8 field_10[0x8];
    Unk_e8c910_Self_18* field_18;
    u64 field_20;
    u64 field_28;
    u64 field_30;
    u64 field_38;
    u8 field_40[0x60];
    u64 field_a0;
    u64 field_a8;
    u64 field_b0;
    u64 field_b8;
    u8 field_c0[0x60];
    u8 field_120[0x8];
    Unk_e8c910_Self_128* field_128;
    u64 field_130;
    u64 field_138;
    u64 field_140;
    u64 field_148;
    u8 field_150[0x60];
    u64 field_1b0;
    u64 field_1b8;
    u64 field_1c0;
    u64 field_1c8;
    u8 field_1d0[0x60];
    Unk_e8c910_Self_230* field_230;
    Unk_e8c910_Self_238* field_238;
    u8 field_240[0x8];
    Unk_e8c910_Self_248* field_248;
    u64 field_250;
    u64 field_258;
    u64 field_260;
    u64 field_268;
    u8 field_270[0x60];
    u64 field_2d0;
    u64 field_2d8;
    u64 field_2e0;
    u64 field_2e8;
    u8 field_2f0[0x60];
    u8 field_350[0x8];
    Unk_e8c910_Self_358* field_358;
    u64 field_360;
    u64 field_368;
    u64 field_370;
    u64 field_378;
    u8 field_380[0x60];
    u64 field_3e0;
    u64 field_3e8;
    u64 field_3f0;
    u64 field_3f8;
    u8 field_400[0x8];
};
PKMN_OFFSET_ASSERT(Unk_e8c910_Self, field_10, 0x10);
PKMN_OFFSET_ASSERT(Unk_e8c910_Self, field_18, 0x18);
PKMN_OFFSET_ASSERT(Unk_e8c910_Self, field_20, 0x20);
PKMN_OFFSET_ASSERT(Unk_e8c910_Self, field_28, 0x28);
PKMN_OFFSET_ASSERT(Unk_e8c910_Self, field_30, 0x30);
PKMN_OFFSET_ASSERT(Unk_e8c910_Self, field_38, 0x38);
PKMN_OFFSET_ASSERT(Unk_e8c910_Self, field_40, 0x40);
PKMN_OFFSET_ASSERT(Unk_e8c910_Self, field_a0, 0xa0);
PKMN_OFFSET_ASSERT(Unk_e8c910_Self, field_a8, 0xa8);
PKMN_OFFSET_ASSERT(Unk_e8c910_Self, field_b0, 0xb0);
PKMN_OFFSET_ASSERT(Unk_e8c910_Self, field_b8, 0xb8);
PKMN_OFFSET_ASSERT(Unk_e8c910_Self, field_c0, 0xc0);
PKMN_OFFSET_ASSERT(Unk_e8c910_Self, field_120, 0x120);
PKMN_OFFSET_ASSERT(Unk_e8c910_Self, field_128, 0x128);
PKMN_OFFSET_ASSERT(Unk_e8c910_Self, field_130, 0x130);
PKMN_OFFSET_ASSERT(Unk_e8c910_Self, field_138, 0x138);
PKMN_OFFSET_ASSERT(Unk_e8c910_Self, field_140, 0x140);
PKMN_OFFSET_ASSERT(Unk_e8c910_Self, field_148, 0x148);
PKMN_OFFSET_ASSERT(Unk_e8c910_Self, field_150, 0x150);
PKMN_OFFSET_ASSERT(Unk_e8c910_Self, field_1b0, 0x1b0);
PKMN_OFFSET_ASSERT(Unk_e8c910_Self, field_1b8, 0x1b8);
PKMN_OFFSET_ASSERT(Unk_e8c910_Self, field_1c0, 0x1c0);
PKMN_OFFSET_ASSERT(Unk_e8c910_Self, field_1c8, 0x1c8);
PKMN_OFFSET_ASSERT(Unk_e8c910_Self, field_1d0, 0x1d0);
PKMN_OFFSET_ASSERT(Unk_e8c910_Self, field_230, 0x230);
PKMN_OFFSET_ASSERT(Unk_e8c910_Self, field_238, 0x238);
PKMN_OFFSET_ASSERT(Unk_e8c910_Self, field_240, 0x240);
PKMN_OFFSET_ASSERT(Unk_e8c910_Self, field_248, 0x248);
PKMN_OFFSET_ASSERT(Unk_e8c910_Self, field_250, 0x250);
PKMN_OFFSET_ASSERT(Unk_e8c910_Self, field_258, 0x258);
PKMN_OFFSET_ASSERT(Unk_e8c910_Self, field_260, 0x260);
PKMN_OFFSET_ASSERT(Unk_e8c910_Self, field_268, 0x268);
PKMN_OFFSET_ASSERT(Unk_e8c910_Self, field_270, 0x270);
PKMN_OFFSET_ASSERT(Unk_e8c910_Self, field_2d0, 0x2d0);
PKMN_OFFSET_ASSERT(Unk_e8c910_Self, field_2d8, 0x2d8);
PKMN_OFFSET_ASSERT(Unk_e8c910_Self, field_2e0, 0x2e0);
PKMN_OFFSET_ASSERT(Unk_e8c910_Self, field_2e8, 0x2e8);
PKMN_OFFSET_ASSERT(Unk_e8c910_Self, field_2f0, 0x2f0);
PKMN_OFFSET_ASSERT(Unk_e8c910_Self, field_350, 0x350);
PKMN_OFFSET_ASSERT(Unk_e8c910_Self, field_358, 0x358);
PKMN_OFFSET_ASSERT(Unk_e8c910_Self, field_360, 0x360);
PKMN_OFFSET_ASSERT(Unk_e8c910_Self, field_368, 0x368);
PKMN_OFFSET_ASSERT(Unk_e8c910_Self, field_370, 0x370);
PKMN_OFFSET_ASSERT(Unk_e8c910_Self, field_378, 0x378);
PKMN_OFFSET_ASSERT(Unk_e8c910_Self, field_380, 0x380);
PKMN_OFFSET_ASSERT(Unk_e8c910_Self, field_3e0, 0x3e0);
PKMN_OFFSET_ASSERT(Unk_e8c910_Self, field_3e8, 0x3e8);
PKMN_OFFSET_ASSERT(Unk_e8c910_Self, field_3f0, 0x3f0);
PKMN_OFFSET_ASSERT(Unk_e8c910_Self, field_3f8, 0x3f8);
PKMN_OFFSET_ASSERT(Unk_e8c910_Self, field_400, 0x400);
struct Unk_e8c910_Self_358_48 {
    virtual void vf0();
    virtual void vf1();
    virtual void vf2();
    virtual void vf3();
};
struct Unk_e8c910_Self_248_48 {
    virtual void vf0();
    virtual void vf1();
    virtual void vf2();
    virtual void vf3();
};
struct Unk_e8c910_Self_238_48 {
    virtual void vf0();
    virtual void vf1();
    virtual void vf2();
    virtual void vf3();
};
struct Unk_e8c910_Self_230_48 {
    virtual void vf0();
    virtual void vf1();
    virtual void vf2();
    virtual void vf3();
};
struct Unk_e8c910_Self_128_48 {
    virtual void vf0();
    virtual void vf1();
    virtual void vf2();
    virtual void vf3();
};
struct Unk_e8c910_Self_18_48 {
    virtual void vf0();
    virtual void vf1();
    virtual void vf2();
    virtual u64 vf3();
};
struct Unk_e8c910_Self_358 {
    u64 _0[0x9];
    u64 field_48;
};
PKMN_OFFSET_ASSERT(Unk_e8c910_Self_358, field_48, 0x48);
struct Unk_e8c910_Self_248 {
    u64 _0[0x9];
    u64 field_48;
};
PKMN_OFFSET_ASSERT(Unk_e8c910_Self_248, field_48, 0x48);
struct Unk_e8c910_Self_238 {
    u64 _0[0x9];
    u64 field_48;
};
PKMN_OFFSET_ASSERT(Unk_e8c910_Self_238, field_48, 0x48);
struct Unk_e8c910_Self_230 {
    u64 _0[0x9];
    u64 field_48;
};
PKMN_OFFSET_ASSERT(Unk_e8c910_Self_230, field_48, 0x48);
struct Unk_e8c910_Self_128 {
    u64 _0[0x9];
    u64 field_48;
};
PKMN_OFFSET_ASSERT(Unk_e8c910_Self_128, field_48, 0x48);
struct Unk_e8c910_Self_18 {
    u64 _0[0x9];
    u64 field_48;
};
PKMN_OFFSET_ASSERT(Unk_e8c910_Self_18, field_48, 0x48);
struct Unk_23f49a8 {
    virtual ~Unk_23f49a8();
    Unk_23f49a8() {}
};
struct Unk_23dba98 {
    virtual void vf0();
    virtual void vf1();
    Unk_23dba98() {}
};
struct Unk_236d3d8 {
    virtual void vf0();
    virtual void vf1();
    Unk_236d3d8() {}
};
struct Unk_e904a0_Self_18;
struct Unk_e904a0_Self_128;
struct Unk_e904a0_Self {
    u64 _0[0x2];
    u8 field_10[0x8];
    Unk_e904a0_Self_18* field_18;
    u64 field_20;
    u64 field_28;
    u64 field_30;
    u64 field_38;
    u8 field_40[0x60];
    u64 field_a0;
    u64 field_a8;
    u64 field_b0;
    u64 field_b8;
    u8 field_c0[0x60];
    u8 field_120[0x8];
    Unk_e904a0_Self_128* field_128;
    u64 field_130;
    u64 field_138;
    u64 field_140;
    u64 field_148;
    u8 field_150[0x60];
    u64 field_1b0;
    u64 field_1b8;
    u64 field_1c0;
    u64 field_1c8;
    u8 field_1d0[0x8];
};
PKMN_OFFSET_ASSERT(Unk_e904a0_Self, field_10, 0x10);
PKMN_OFFSET_ASSERT(Unk_e904a0_Self, field_18, 0x18);
PKMN_OFFSET_ASSERT(Unk_e904a0_Self, field_20, 0x20);
PKMN_OFFSET_ASSERT(Unk_e904a0_Self, field_28, 0x28);
PKMN_OFFSET_ASSERT(Unk_e904a0_Self, field_30, 0x30);
PKMN_OFFSET_ASSERT(Unk_e904a0_Self, field_38, 0x38);
PKMN_OFFSET_ASSERT(Unk_e904a0_Self, field_40, 0x40);
PKMN_OFFSET_ASSERT(Unk_e904a0_Self, field_a0, 0xa0);
PKMN_OFFSET_ASSERT(Unk_e904a0_Self, field_a8, 0xa8);
PKMN_OFFSET_ASSERT(Unk_e904a0_Self, field_b0, 0xb0);
PKMN_OFFSET_ASSERT(Unk_e904a0_Self, field_b8, 0xb8);
PKMN_OFFSET_ASSERT(Unk_e904a0_Self, field_c0, 0xc0);
PKMN_OFFSET_ASSERT(Unk_e904a0_Self, field_120, 0x120);
PKMN_OFFSET_ASSERT(Unk_e904a0_Self, field_128, 0x128);
PKMN_OFFSET_ASSERT(Unk_e904a0_Self, field_130, 0x130);
PKMN_OFFSET_ASSERT(Unk_e904a0_Self, field_138, 0x138);
PKMN_OFFSET_ASSERT(Unk_e904a0_Self, field_140, 0x140);
PKMN_OFFSET_ASSERT(Unk_e904a0_Self, field_148, 0x148);
PKMN_OFFSET_ASSERT(Unk_e904a0_Self, field_150, 0x150);
PKMN_OFFSET_ASSERT(Unk_e904a0_Self, field_1b0, 0x1b0);
PKMN_OFFSET_ASSERT(Unk_e904a0_Self, field_1b8, 0x1b8);
PKMN_OFFSET_ASSERT(Unk_e904a0_Self, field_1c0, 0x1c0);
PKMN_OFFSET_ASSERT(Unk_e904a0_Self, field_1c8, 0x1c8);
PKMN_OFFSET_ASSERT(Unk_e904a0_Self, field_1d0, 0x1d0);
struct Unk_e904a0_Self_128_48 {
    virtual void vf0();
    virtual void vf1();
    virtual void vf2();
    virtual void vf3();
};
struct Unk_e904a0_Self_18_48 {
    virtual void vf0();
    virtual void vf1();
    virtual void vf2();
    virtual u64 vf3();
};
struct Unk_e904a0_Self_128 {
    u64 _0[0x9];
    u64 field_48;
};
PKMN_OFFSET_ASSERT(Unk_e904a0_Self_128, field_48, 0x48);
struct Unk_e904a0_Self_18 {
    u64 _0[0x9];
    u64 field_48;
};
PKMN_OFFSET_ASSERT(Unk_e904a0_Self_18, field_48, 0x48);
struct Unk_e90870_S0 {
    u16 field_0;
    u8 _2[0x2];
    u16 field_4;
};
PKMN_OFFSET_ASSERT(Unk_e90870_S0, field_0, 0x0);
PKMN_OFFSET_ASSERT(Unk_e90870_S0, field_4, 0x4);
struct Unk_e90870_S1 {
    u16 field_0;
    u8 _2[0x1a];
    u16 field_1c;
};
PKMN_OFFSET_ASSERT(Unk_e90870_S1, field_0, 0x0);
PKMN_OFFSET_ASSERT(Unk_e90870_S1, field_1c, 0x1c);
struct Unk_e90930_S0 {
    u16 field_0;
    u8 _2[0x2];
    u16 field_4;
};
PKMN_OFFSET_ASSERT(Unk_e90930_S0, field_0, 0x0);
PKMN_OFFSET_ASSERT(Unk_e90930_S0, field_4, 0x4);
struct Unk_e90930_S1 {
    u16 field_0;
    u8 _2[0x10];
    u16 field_12;
};
PKMN_OFFSET_ASSERT(Unk_e90930_S1, field_0, 0x0);
PKMN_OFFSET_ASSERT(Unk_e90930_S1, field_12, 0x12);
struct Unk_e93680_Local60_0 {
    virtual void vf0();
    void* field_8;
    Unk_e93680_Local60_0* field_10;
    u64 field_18;
    u64 field_20;
    u8 _28[0x20];
    u8 field_48[0x8];
};
PKMN_OFFSET_ASSERT(Unk_e93680_Local60_0, field_8, 0x8);
PKMN_OFFSET_ASSERT(Unk_e93680_Local60_0, field_10, 0x10);
PKMN_OFFSET_ASSERT(Unk_e93680_Local60_0, field_18, 0x18);
PKMN_OFFSET_ASSERT(Unk_e93680_Local60_0, field_20, 0x20);
PKMN_OFFSET_ASSERT(Unk_e93680_Local60_0, field_48, 0x48);
struct Unk_e93680_Local60_8;
struct Unk_e93680_Local80 {
    Unk_e93680_Local60_0* field_0;
    Unk_e93680_Local60_8* field_8;
    u64 field_10;
    u64 field_18;
};
PKMN_OFFSET_ASSERT(Unk_e93680_Local80, field_0, 0x0);
PKMN_OFFSET_ASSERT(Unk_e93680_Local80, field_8, 0x8);
PKMN_OFFSET_ASSERT(Unk_e93680_Local80, field_10, 0x10);
PKMN_OFFSET_ASSERT(Unk_e93680_Local80, field_18, 0x18);
struct Unk_e93680_Local60 {
    Unk_e93680_Local60_0* field_0;
    Unk_e93680_Local60_8* field_8;
    u64 field_10;
    u64 field_18;
};
PKMN_OFFSET_ASSERT(Unk_e93680_Local60, field_0, 0x0);
PKMN_OFFSET_ASSERT(Unk_e93680_Local60, field_8, 0x8);
PKMN_OFFSET_ASSERT(Unk_e93680_Local60, field_10, 0x10);
PKMN_OFFSET_ASSERT(Unk_e93680_Local60, field_18, 0x18);
struct Unk_e93680_Local60_8 {
    virtual void vf0();
    virtual void vf1();
    virtual void vf2();
    virtual void vf3(void*, u64, u64);
};
struct Unk_23f4ad8 {
    Unk_23f4ad8();
};
struct Unk_27d92f8_Data_0 {
    u64 _0[0xa];
    void* field_50;
    u64 field_58;
    u64 field_60;
};
PKMN_OFFSET_ASSERT(Unk_27d92f8_Data_0, field_50, 0x50);
PKMN_OFFSET_ASSERT(Unk_27d92f8_Data_0, field_58, 0x58);
PKMN_OFFSET_ASSERT(Unk_27d92f8_Data_0, field_60, 0x60);
struct Unk_23f4ab8 {
    virtual void vf0();
    virtual void vf1();
    Unk_23f4ab8() {}
};
struct Unk_e94540_Local60_0 {
    virtual void vf0();
    void* field_8;
    Unk_e94540_Local60_0* field_10;
    u64 field_18;
    u64 field_20;
    u8 _28[0x20];
    u8 field_48[0x8];
};
PKMN_OFFSET_ASSERT(Unk_e94540_Local60_0, field_8, 0x8);
PKMN_OFFSET_ASSERT(Unk_e94540_Local60_0, field_10, 0x10);
PKMN_OFFSET_ASSERT(Unk_e94540_Local60_0, field_18, 0x18);
PKMN_OFFSET_ASSERT(Unk_e94540_Local60_0, field_20, 0x20);
PKMN_OFFSET_ASSERT(Unk_e94540_Local60_0, field_48, 0x48);
struct Unk_e94540_Local60_8;
struct Unk_e94540_Local80 {
    Unk_e94540_Local60_0* field_0;
    Unk_e94540_Local60_8* field_8;
    u64 field_10;
    u64 field_18;
};
PKMN_OFFSET_ASSERT(Unk_e94540_Local80, field_0, 0x0);
PKMN_OFFSET_ASSERT(Unk_e94540_Local80, field_8, 0x8);
PKMN_OFFSET_ASSERT(Unk_e94540_Local80, field_10, 0x10);
PKMN_OFFSET_ASSERT(Unk_e94540_Local80, field_18, 0x18);
struct Unk_e94540_Local60 {
    Unk_e94540_Local60_0* field_0;
    Unk_e94540_Local60_8* field_8;
    u64 field_10;
    u64 field_18;
};
PKMN_OFFSET_ASSERT(Unk_e94540_Local60, field_0, 0x0);
PKMN_OFFSET_ASSERT(Unk_e94540_Local60, field_8, 0x8);
PKMN_OFFSET_ASSERT(Unk_e94540_Local60, field_10, 0x10);
PKMN_OFFSET_ASSERT(Unk_e94540_Local60, field_18, 0x18);
struct Unk_e94540_Local60_8 {
    virtual void vf0();
    virtual void vf1();
    virtual void vf2();
    virtual void vf3(void*, u64, u64);
};
struct Unk_23f4b28 {
    Unk_23f4b28();
};
struct Unk_23f4b08 {
    virtual void vf0();
    virtual void vf1();
    Unk_23f4b08() {}
};
struct Unk_e94d40_Local60_0 {
    virtual void vf0();
    void* field_8;
    Unk_e94d40_Local60_0* field_10;
    u64 field_18;
    u64 field_20;
};
PKMN_OFFSET_ASSERT(Unk_e94d40_Local60_0, field_8, 0x8);
PKMN_OFFSET_ASSERT(Unk_e94d40_Local60_0, field_10, 0x10);
PKMN_OFFSET_ASSERT(Unk_e94d40_Local60_0, field_18, 0x18);
PKMN_OFFSET_ASSERT(Unk_e94d40_Local60_0, field_20, 0x20);
struct Unk_e94d40_Local60_8;
struct Unk_e94d40_Local80 {
    Unk_e94d40_Local60_0* field_0;
    Unk_e94d40_Local60_8* field_8;
    u64 field_10;
    u64 field_18;
};
PKMN_OFFSET_ASSERT(Unk_e94d40_Local80, field_0, 0x0);
PKMN_OFFSET_ASSERT(Unk_e94d40_Local80, field_8, 0x8);
PKMN_OFFSET_ASSERT(Unk_e94d40_Local80, field_10, 0x10);
PKMN_OFFSET_ASSERT(Unk_e94d40_Local80, field_18, 0x18);
struct Unk_e94d40_Local60 {
    Unk_e94d40_Local60_0* field_0;
    Unk_e94d40_Local60_8* field_8;
    u64 field_10;
    u64 field_18;
};
PKMN_OFFSET_ASSERT(Unk_e94d40_Local60, field_0, 0x0);
PKMN_OFFSET_ASSERT(Unk_e94d40_Local60, field_8, 0x8);
PKMN_OFFSET_ASSERT(Unk_e94d40_Local60, field_10, 0x10);
PKMN_OFFSET_ASSERT(Unk_e94d40_Local60, field_18, 0x18);
struct Unk_e94d40_Local60_8 {
    virtual void vf0();
    virtual void vf1();
    virtual void vf2();
    virtual void vf3(void*, u64, u64);
};
struct Unk_e951a0_Self_10;
struct Unk_e951a0_Self_68;
struct Unk_e951a0_Self_c0;
struct Unk_e951a0_Self_118;
struct Unk_e951a0_Self_170;
struct Unk_e951a0_Self_1c8;
struct Unk_e951a0_Self_220;
struct Unk_e951a0_Self_278;
struct Unk_e951a0_Self_2d0;
struct Unk_e951a0_Self_328;
struct Unk_e951a0_Self_380;
struct Unk_e951a0_Self_3d8;
struct Unk_e951a0_Self {
    u64 field_0;
    u64 field_8;
    Unk_e951a0_Self_10* field_10;
    u8 _18[0x10];
    void* field_28;
    u8 _30[0x28];
    u64 field_58;
    u64 field_60;
    Unk_e951a0_Self_68* field_68;
    u8 _70[0x10];
    void* field_80;
    u8 _88[0x28];
    u64 field_b0;
    u64 field_b8;
    Unk_e951a0_Self_c0* field_c0;
    u8 _c8[0x10];
    void* field_d8;
    u8 _e0[0x28];
    u64 field_108;
    u64 field_110;
    Unk_e951a0_Self_118* field_118;
    u8 _120[0x10];
    void* field_130;
    u8 _138[0x28];
    u64 field_160;
    u64 field_168;
    Unk_e951a0_Self_170* field_170;
    u8 _178[0x10];
    void* field_188;
    u8 _190[0x28];
    u64 field_1b8;
    u64 field_1c0;
    Unk_e951a0_Self_1c8* field_1c8;
    u8 _1d0[0x10];
    void* field_1e0;
    u8 _1e8[0x28];
    u64 field_210;
    u64 field_218;
    Unk_e951a0_Self_220* field_220;
    u8 _228[0x10];
    void* field_238;
    u8 _240[0x28];
    u64 field_268;
    u64 field_270;
    Unk_e951a0_Self_278* field_278;
    u8 _280[0x10];
    void* field_290;
    u8 _298[0x28];
    u64 field_2c0;
    u64 field_2c8;
    Unk_e951a0_Self_2d0* field_2d0;
    u8 _2d8[0x10];
    void* field_2e8;
    u8 _2f0[0x28];
    u64 field_318;
    u64 field_320;
    Unk_e951a0_Self_328* field_328;
    u8 _330[0x10];
    void* field_340;
    u8 _348[0x28];
    u64 field_370;
    u64 field_378;
    Unk_e951a0_Self_380* field_380;
    u8 _388[0x10];
    void* field_398;
    u8 _3a0[0x28];
    u64 field_3c8;
    u64 field_3d0;
    Unk_e951a0_Self_3d8* field_3d8;
    u8 _3e0[0x10];
    void* field_3f0;
};
PKMN_OFFSET_ASSERT(Unk_e951a0_Self, field_0, 0x0);
PKMN_OFFSET_ASSERT(Unk_e951a0_Self, field_8, 0x8);
PKMN_OFFSET_ASSERT(Unk_e951a0_Self, field_10, 0x10);
PKMN_OFFSET_ASSERT(Unk_e951a0_Self, field_28, 0x28);
PKMN_OFFSET_ASSERT(Unk_e951a0_Self, field_58, 0x58);
PKMN_OFFSET_ASSERT(Unk_e951a0_Self, field_60, 0x60);
PKMN_OFFSET_ASSERT(Unk_e951a0_Self, field_68, 0x68);
PKMN_OFFSET_ASSERT(Unk_e951a0_Self, field_80, 0x80);
PKMN_OFFSET_ASSERT(Unk_e951a0_Self, field_b0, 0xb0);
PKMN_OFFSET_ASSERT(Unk_e951a0_Self, field_b8, 0xb8);
PKMN_OFFSET_ASSERT(Unk_e951a0_Self, field_c0, 0xc0);
PKMN_OFFSET_ASSERT(Unk_e951a0_Self, field_d8, 0xd8);
PKMN_OFFSET_ASSERT(Unk_e951a0_Self, field_108, 0x108);
PKMN_OFFSET_ASSERT(Unk_e951a0_Self, field_110, 0x110);
PKMN_OFFSET_ASSERT(Unk_e951a0_Self, field_118, 0x118);
PKMN_OFFSET_ASSERT(Unk_e951a0_Self, field_130, 0x130);
PKMN_OFFSET_ASSERT(Unk_e951a0_Self, field_160, 0x160);
PKMN_OFFSET_ASSERT(Unk_e951a0_Self, field_168, 0x168);
PKMN_OFFSET_ASSERT(Unk_e951a0_Self, field_170, 0x170);
PKMN_OFFSET_ASSERT(Unk_e951a0_Self, field_188, 0x188);
PKMN_OFFSET_ASSERT(Unk_e951a0_Self, field_1b8, 0x1b8);
PKMN_OFFSET_ASSERT(Unk_e951a0_Self, field_1c0, 0x1c0);
PKMN_OFFSET_ASSERT(Unk_e951a0_Self, field_1c8, 0x1c8);
PKMN_OFFSET_ASSERT(Unk_e951a0_Self, field_1e0, 0x1e0);
PKMN_OFFSET_ASSERT(Unk_e951a0_Self, field_210, 0x210);
PKMN_OFFSET_ASSERT(Unk_e951a0_Self, field_218, 0x218);
PKMN_OFFSET_ASSERT(Unk_e951a0_Self, field_220, 0x220);
PKMN_OFFSET_ASSERT(Unk_e951a0_Self, field_238, 0x238);
PKMN_OFFSET_ASSERT(Unk_e951a0_Self, field_268, 0x268);
PKMN_OFFSET_ASSERT(Unk_e951a0_Self, field_270, 0x270);
PKMN_OFFSET_ASSERT(Unk_e951a0_Self, field_278, 0x278);
PKMN_OFFSET_ASSERT(Unk_e951a0_Self, field_290, 0x290);
PKMN_OFFSET_ASSERT(Unk_e951a0_Self, field_2c0, 0x2c0);
PKMN_OFFSET_ASSERT(Unk_e951a0_Self, field_2c8, 0x2c8);
PKMN_OFFSET_ASSERT(Unk_e951a0_Self, field_2d0, 0x2d0);
PKMN_OFFSET_ASSERT(Unk_e951a0_Self, field_2e8, 0x2e8);
PKMN_OFFSET_ASSERT(Unk_e951a0_Self, field_318, 0x318);
PKMN_OFFSET_ASSERT(Unk_e951a0_Self, field_320, 0x320);
PKMN_OFFSET_ASSERT(Unk_e951a0_Self, field_328, 0x328);
PKMN_OFFSET_ASSERT(Unk_e951a0_Self, field_340, 0x340);
PKMN_OFFSET_ASSERT(Unk_e951a0_Self, field_370, 0x370);
PKMN_OFFSET_ASSERT(Unk_e951a0_Self, field_378, 0x378);
PKMN_OFFSET_ASSERT(Unk_e951a0_Self, field_380, 0x380);
PKMN_OFFSET_ASSERT(Unk_e951a0_Self, field_398, 0x398);
PKMN_OFFSET_ASSERT(Unk_e951a0_Self, field_3c8, 0x3c8);
PKMN_OFFSET_ASSERT(Unk_e951a0_Self, field_3d0, 0x3d0);
PKMN_OFFSET_ASSERT(Unk_e951a0_Self, field_3d8, 0x3d8);
PKMN_OFFSET_ASSERT(Unk_e951a0_Self, field_3f0, 0x3f0);
struct Unk_e951a0_Self_3d8 {
    virtual void vf0();
    virtual void vf1();
    virtual void vf2();
    virtual void vf3(u64, u64, u64);
};
struct Unk_e951a0_Self_380 {
    virtual void vf0();
    virtual void vf1();
    virtual void vf2();
    virtual void vf3(u64, u64, u64);
};
struct Unk_e951a0_Self_328 {
    virtual void vf0();
    virtual void vf1();
    virtual void vf2();
    virtual void vf3(u64, u64, u64);
};
struct Unk_e951a0_Self_2d0 {
    virtual void vf0();
    virtual void vf1();
    virtual void vf2();
    virtual void vf3(u64, u64, u64);
};
struct Unk_e951a0_Self_278 {
    virtual void vf0();
    virtual void vf1();
    virtual void vf2();
    virtual void vf3(u64, u64, u64);
};
struct Unk_e951a0_Self_220 {
    virtual void vf0();
    virtual void vf1();
    virtual void vf2();
    virtual void vf3(u64, u64, u64);
};
struct Unk_e951a0_Self_1c8 {
    virtual void vf0();
    virtual void vf1();
    virtual void vf2();
    virtual void vf3(u64, u64, u64);
};
struct Unk_e951a0_Self_170 {
    virtual void vf0();
    virtual void vf1();
    virtual void vf2();
    virtual void vf3(u64, u64, u64);
};
struct Unk_e951a0_Self_118 {
    virtual void vf0();
    virtual void vf1();
    virtual void vf2();
    virtual void vf3(u64, u64, u64);
};
struct Unk_e951a0_Self_c0 {
    virtual void vf0();
    virtual void vf1();
    virtual void vf2();
    virtual void vf3(u64, u64, u64);
};
struct Unk_e951a0_Self_68 {
    virtual void vf0();
    virtual void vf1();
    virtual void vf2();
    virtual void vf3(u64, u64, u64);
};
struct Unk_e951a0_Self_10 {
    virtual void vf0();
    virtual void vf1();
    virtual void vf2();
    virtual void vf3(u64, u64, u64);
};
struct Unk_e95560_Local60_0 {
    virtual void vf0();
    void* field_8;
    Unk_e95560_Local60_0* field_10;
    u64 field_18;
    u64 field_20;
};
PKMN_OFFSET_ASSERT(Unk_e95560_Local60_0, field_8, 0x8);
PKMN_OFFSET_ASSERT(Unk_e95560_Local60_0, field_10, 0x10);
PKMN_OFFSET_ASSERT(Unk_e95560_Local60_0, field_18, 0x18);
PKMN_OFFSET_ASSERT(Unk_e95560_Local60_0, field_20, 0x20);
struct Unk_e95560_Local60_8;
struct Unk_e95560_Local80 {
    Unk_e95560_Local60_0* field_0;
    Unk_e95560_Local60_8* field_8;
    u64 field_10;
    u64 field_18;
};
PKMN_OFFSET_ASSERT(Unk_e95560_Local80, field_0, 0x0);
PKMN_OFFSET_ASSERT(Unk_e95560_Local80, field_8, 0x8);
PKMN_OFFSET_ASSERT(Unk_e95560_Local80, field_10, 0x10);
PKMN_OFFSET_ASSERT(Unk_e95560_Local80, field_18, 0x18);
struct Unk_e95560_Local60 {
    Unk_e95560_Local60_0* field_0;
    Unk_e95560_Local60_8* field_8;
    u64 field_10;
    u64 field_18;
};
PKMN_OFFSET_ASSERT(Unk_e95560_Local60, field_0, 0x0);
PKMN_OFFSET_ASSERT(Unk_e95560_Local60, field_8, 0x8);
PKMN_OFFSET_ASSERT(Unk_e95560_Local60, field_10, 0x10);
PKMN_OFFSET_ASSERT(Unk_e95560_Local60, field_18, 0x18);
struct Unk_e95560_Local60_8 {
    virtual void vf0();
    virtual void vf1();
    virtual void vf2();
    virtual void vf3(void*, u64, u64);
};
struct Unk_e957d0_Self {
    u64 field_0;
    u64 field_8;
    u64 field_10;
    u64 field_18;
    u32 field_20;
    u8 _24[0x4];
    u64 field_28;
    u64 field_30;
    u64 field_38;
    u32 field_40;
    u8 _44[0x4];
    u64 field_48;
    u32 field_50;
    u8 _54[0x4];
    u64 field_58;
    u64 field_60;
    u64 field_68;
    u64 field_70;
    u32 field_78;
    u8 _7c[0x4];
    u64 field_80;
    u64 field_88;
    u64 field_90;
    u32 field_98;
    u8 _9c[0x4];
    u64 field_a0;
    u32 field_a8;
    u8 _ac[0x4];
    u64 field_b0;
    u64 field_b8;
    u64 field_c0;
    u64 field_c8;
    u32 field_d0;
    u8 _d4[0x4];
    u64 field_d8;
    u64 field_e0;
    u64 field_e8;
    u32 field_f0;
    u8 _f4[0x4];
    u64 field_f8;
    u32 field_100;
    u8 _104[0x4];
    u64 field_108;
    u64 field_110;
    u64 field_118;
    u64 field_120;
    u32 field_128;
    u8 _12c[0x4];
    u64 field_130;
    u64 field_138;
    u64 field_140;
    u32 field_148;
    u8 _14c[0x4];
    u64 field_150;
    u32 field_158;
};
PKMN_OFFSET_ASSERT(Unk_e957d0_Self, field_0, 0x0);
PKMN_OFFSET_ASSERT(Unk_e957d0_Self, field_8, 0x8);
PKMN_OFFSET_ASSERT(Unk_e957d0_Self, field_10, 0x10);
PKMN_OFFSET_ASSERT(Unk_e957d0_Self, field_18, 0x18);
PKMN_OFFSET_ASSERT(Unk_e957d0_Self, field_20, 0x20);
PKMN_OFFSET_ASSERT(Unk_e957d0_Self, field_28, 0x28);
PKMN_OFFSET_ASSERT(Unk_e957d0_Self, field_30, 0x30);
PKMN_OFFSET_ASSERT(Unk_e957d0_Self, field_38, 0x38);
PKMN_OFFSET_ASSERT(Unk_e957d0_Self, field_40, 0x40);
PKMN_OFFSET_ASSERT(Unk_e957d0_Self, field_48, 0x48);
PKMN_OFFSET_ASSERT(Unk_e957d0_Self, field_50, 0x50);
PKMN_OFFSET_ASSERT(Unk_e957d0_Self, field_58, 0x58);
PKMN_OFFSET_ASSERT(Unk_e957d0_Self, field_60, 0x60);
PKMN_OFFSET_ASSERT(Unk_e957d0_Self, field_68, 0x68);
PKMN_OFFSET_ASSERT(Unk_e957d0_Self, field_70, 0x70);
PKMN_OFFSET_ASSERT(Unk_e957d0_Self, field_78, 0x78);
PKMN_OFFSET_ASSERT(Unk_e957d0_Self, field_80, 0x80);
PKMN_OFFSET_ASSERT(Unk_e957d0_Self, field_88, 0x88);
PKMN_OFFSET_ASSERT(Unk_e957d0_Self, field_90, 0x90);
PKMN_OFFSET_ASSERT(Unk_e957d0_Self, field_98, 0x98);
PKMN_OFFSET_ASSERT(Unk_e957d0_Self, field_a0, 0xa0);
PKMN_OFFSET_ASSERT(Unk_e957d0_Self, field_a8, 0xa8);
PKMN_OFFSET_ASSERT(Unk_e957d0_Self, field_b0, 0xb0);
PKMN_OFFSET_ASSERT(Unk_e957d0_Self, field_b8, 0xb8);
PKMN_OFFSET_ASSERT(Unk_e957d0_Self, field_c0, 0xc0);
PKMN_OFFSET_ASSERT(Unk_e957d0_Self, field_c8, 0xc8);
PKMN_OFFSET_ASSERT(Unk_e957d0_Self, field_d0, 0xd0);
PKMN_OFFSET_ASSERT(Unk_e957d0_Self, field_d8, 0xd8);
PKMN_OFFSET_ASSERT(Unk_e957d0_Self, field_e0, 0xe0);
PKMN_OFFSET_ASSERT(Unk_e957d0_Self, field_e8, 0xe8);
PKMN_OFFSET_ASSERT(Unk_e957d0_Self, field_f0, 0xf0);
PKMN_OFFSET_ASSERT(Unk_e957d0_Self, field_f8, 0xf8);
PKMN_OFFSET_ASSERT(Unk_e957d0_Self, field_100, 0x100);
PKMN_OFFSET_ASSERT(Unk_e957d0_Self, field_108, 0x108);
PKMN_OFFSET_ASSERT(Unk_e957d0_Self, field_110, 0x110);
PKMN_OFFSET_ASSERT(Unk_e957d0_Self, field_118, 0x118);
PKMN_OFFSET_ASSERT(Unk_e957d0_Self, field_120, 0x120);
PKMN_OFFSET_ASSERT(Unk_e957d0_Self, field_128, 0x128);
PKMN_OFFSET_ASSERT(Unk_e957d0_Self, field_130, 0x130);
PKMN_OFFSET_ASSERT(Unk_e957d0_Self, field_138, 0x138);
PKMN_OFFSET_ASSERT(Unk_e957d0_Self, field_140, 0x140);
PKMN_OFFSET_ASSERT(Unk_e957d0_Self, field_148, 0x148);
PKMN_OFFSET_ASSERT(Unk_e957d0_Self, field_150, 0x150);
PKMN_OFFSET_ASSERT(Unk_e957d0_Self, field_158, 0x158);
struct Unk_17e9010_Result {
    u64 _0[0x10];
    u64 field_80;
};
PKMN_OFFSET_ASSERT(Unk_17e9010_Result, field_80, 0x80);
struct Unk_e95d90_Local70_0 {
    virtual void vf0();
    void* field_8;
    Unk_e95d90_Local70_0* field_10;
    u64 field_18;
    u64 field_20;
};
PKMN_OFFSET_ASSERT(Unk_e95d90_Local70_0, field_8, 0x8);
PKMN_OFFSET_ASSERT(Unk_e95d90_Local70_0, field_10, 0x10);
PKMN_OFFSET_ASSERT(Unk_e95d90_Local70_0, field_18, 0x18);
PKMN_OFFSET_ASSERT(Unk_e95d90_Local70_0, field_20, 0x20);
struct Unk_e95d90_Local70_8;
struct Unk_e95d90_Local90 {
    Unk_e95d90_Local70_0* field_0;
    Unk_e95d90_Local70_8* field_8;
    u64 field_10;
    u64 field_18;
};
PKMN_OFFSET_ASSERT(Unk_e95d90_Local90, field_0, 0x0);
PKMN_OFFSET_ASSERT(Unk_e95d90_Local90, field_8, 0x8);
PKMN_OFFSET_ASSERT(Unk_e95d90_Local90, field_10, 0x10);
PKMN_OFFSET_ASSERT(Unk_e95d90_Local90, field_18, 0x18);
struct Unk_e95d90_Local70 {
    Unk_e95d90_Local70_0* field_0;
    Unk_e95d90_Local70_8* field_8;
    u64 field_10;
    u64 field_18;
};
PKMN_OFFSET_ASSERT(Unk_e95d90_Local70, field_0, 0x0);
PKMN_OFFSET_ASSERT(Unk_e95d90_Local70, field_8, 0x8);
PKMN_OFFSET_ASSERT(Unk_e95d90_Local70, field_10, 0x10);
PKMN_OFFSET_ASSERT(Unk_e95d90_Local70, field_18, 0x18);
struct Unk_e95d90_Local70_8 {
    virtual void vf0();
    virtual void vf1();
    virtual void vf2();
    virtual void vf3(void*, u64, u64);
};
struct Unk_e9aa50_Self_18;
struct Unk_e9aa50_Self {
    u64 _0[0x2];
    u8 field_10[0x8];
    Unk_e9aa50_Self_18* field_18;
    u64 field_20;
    u64 field_28;
    u64 field_30;
    u64 field_38;
    u8 field_40[0x60];
    u64 field_a0;
    u64 field_a8;
    u64 field_b0;
    u64 field_b8;
    u8 field_c0[0x8];
};
PKMN_OFFSET_ASSERT(Unk_e9aa50_Self, field_10, 0x10);
PKMN_OFFSET_ASSERT(Unk_e9aa50_Self, field_18, 0x18);
PKMN_OFFSET_ASSERT(Unk_e9aa50_Self, field_20, 0x20);
PKMN_OFFSET_ASSERT(Unk_e9aa50_Self, field_28, 0x28);
PKMN_OFFSET_ASSERT(Unk_e9aa50_Self, field_30, 0x30);
PKMN_OFFSET_ASSERT(Unk_e9aa50_Self, field_38, 0x38);
PKMN_OFFSET_ASSERT(Unk_e9aa50_Self, field_40, 0x40);
PKMN_OFFSET_ASSERT(Unk_e9aa50_Self, field_a0, 0xa0);
PKMN_OFFSET_ASSERT(Unk_e9aa50_Self, field_a8, 0xa8);
PKMN_OFFSET_ASSERT(Unk_e9aa50_Self, field_b0, 0xb0);
PKMN_OFFSET_ASSERT(Unk_e9aa50_Self, field_b8, 0xb8);
PKMN_OFFSET_ASSERT(Unk_e9aa50_Self, field_c0, 0xc0);
struct Unk_e9aa50_Self_18_48 {
    virtual void vf0();
    virtual void vf1();
    virtual void vf2();
    virtual void vf3();
};
struct Unk_e9aa50_Self_18 {
    u64 _0[0x9];
    u64 field_48;
};
PKMN_OFFSET_ASSERT(Unk_e9aa50_Self_18, field_48, 0x48);
struct Unk_23f4d20 {
    virtual ~Unk_23f4d20();
    virtual void vf2();
    virtual void vf3();
    Unk_23f4d20() {}
};
struct Unk_23c1460 {
    virtual void vf0();
    virtual void vf1();
    Unk_23c1460() {}
};
struct Unk_e9b1c0_Self_18;
struct Unk_e9b1c0_Self {
    u64 _0[0x2];
    u8 field_10[0x8];
    Unk_e9b1c0_Self_18* field_18;
    u64 field_20;
    u64 field_28;
    u64 field_30;
    u64 field_38;
    u8 field_40[0x60];
    u64 field_a0;
    u64 field_a8;
    u64 field_b0;
    u64 field_b8;
    u8 field_c0[0x8];
};
PKMN_OFFSET_ASSERT(Unk_e9b1c0_Self, field_10, 0x10);
PKMN_OFFSET_ASSERT(Unk_e9b1c0_Self, field_18, 0x18);
PKMN_OFFSET_ASSERT(Unk_e9b1c0_Self, field_20, 0x20);
PKMN_OFFSET_ASSERT(Unk_e9b1c0_Self, field_28, 0x28);
PKMN_OFFSET_ASSERT(Unk_e9b1c0_Self, field_30, 0x30);
PKMN_OFFSET_ASSERT(Unk_e9b1c0_Self, field_38, 0x38);
PKMN_OFFSET_ASSERT(Unk_e9b1c0_Self, field_40, 0x40);
PKMN_OFFSET_ASSERT(Unk_e9b1c0_Self, field_a0, 0xa0);
PKMN_OFFSET_ASSERT(Unk_e9b1c0_Self, field_a8, 0xa8);
PKMN_OFFSET_ASSERT(Unk_e9b1c0_Self, field_b0, 0xb0);
PKMN_OFFSET_ASSERT(Unk_e9b1c0_Self, field_b8, 0xb8);
PKMN_OFFSET_ASSERT(Unk_e9b1c0_Self, field_c0, 0xc0);
struct Unk_e9b1c0_Self_18_48 {
    virtual void vf0();
    virtual void vf1();
    virtual void vf2();
    virtual void vf3();
};
struct Unk_e9b1c0_Self_18 {
    u64 _0[0x9];
    u64 field_48;
};
PKMN_OFFSET_ASSERT(Unk_e9b1c0_Self_18, field_48, 0x48);
struct Unk_23f4d80 {
    virtual ~Unk_23f4d80();
    virtual void vf2();
    virtual void vf3();
    Unk_23f4d80() {}
};
void Unk_5e2bc0(Unk_239a418*, void*);
s32* Unk_e905e0(void*, void*, void*);
struct Unk_e937c0_Self;
void Unk_e937c0(Unk_e937c0_Self*, u64);
Unk_e93680_Local60 Unk_e938f0(void*);
extern Unk_27d92f8_Data_0* Unk_27d92f8;
extern u8 Unk_27e06b8;
Unk_e94540_Local60 Unk_e94680(void*);
extern u8 Unk_27e06a8;
Unk_e94d40_Local60 Unk_e94e70(void*);
extern u8 Unk_27e06a0;
void Unk_e95420(void*, void*);
Unk_e95560_Local60 Unk_e95690(void*);
extern u8 Unk_27e0698;
namespace nn {
namespace os {
Unk_17e9010_Result* GetTlsValue(nn::os::TlsSlot);
}
}  // namespace nn
u64 Unk_65d700();
extern u32 Unk_2771620;
Unk_e95d90_Local70 Unk_e95eb0(void*, void*);
void Unk_e96410(void*, void*);
extern u8 Unk_27e06e0;

// 0x7100e8c910
Unk_e8c910_Self_18* Unk_e8c910(void* a0) {
    Unk_e8c910_Self* self = static_cast<Unk_e8c910_Self*>(a0);
    new (self) Unk_23f49a8;
    new (reinterpret_cast<u8*>(self) + 0x350) Unk_236d3d8;
    Unk_e8c910_Self_358* p0 = self->field_358;
    if (p0 != nullptr) {
        Unk_5e2bc0(reinterpret_cast<Unk_239a418*>(p0), self->field_350);
        Unk_e8c910_Self_358* p1 = self->field_358;
        self->field_358 = nullptr;
        if (p1 != nullptr) {
            reinterpret_cast<Unk_e8c910_Self_358_48*>(&p1->field_48)->vf3();
        }
    } else {
        self->field_358 = nullptr;
    }
    u64 v0 = self->field_3e8;
    if (v0 != 0) {
        void* p2 = self->field_400;
        self->field_3f8 = 0;
        self->field_3f0 = 0;
        self->field_3e8 = 0;
        self->field_3e0 = 0;
        reinterpret_cast<void (*)(void*)>(v0)(p2);
    }
    u64 v1 = self->field_368;
    if (v1 != 0) {
        void* p3 = self->field_380;
        self->field_378 = 0;
        self->field_370 = 0;
        self->field_368 = 0;
        self->field_360 = 0;
        reinterpret_cast<void (*)(void*)>(v1)(p3);
    }
    Unk_e8c910_Self_358* p4 = self->field_358;
    if (p4 != nullptr) {
        reinterpret_cast<Unk_e8c910_Self_358_48*>(&p4->field_48)->vf3();
        self->field_358 = nullptr;
    }
    Unk_e8c910_Self_248* p5 = self->field_248;
    new (reinterpret_cast<u8*>(self) + 0x240) Unk_236d3d8;
    if (p5 != nullptr) {
        Unk_5e2bc0(reinterpret_cast<Unk_239a418*>(p5), self->field_240);
        Unk_e8c910_Self_248* p6 = self->field_248;
        self->field_248 = nullptr;
        if (p6 != nullptr) {
            reinterpret_cast<Unk_e8c910_Self_248_48*>(&p6->field_48)->vf3();
        }
    } else {
        self->field_248 = nullptr;
    }
    u64 v2 = self->field_2d8;
    if (v2 != 0) {
        void* p7 = self->field_2f0;
        self->field_2e8 = 0;
        self->field_2e0 = 0;
        self->field_2d8 = 0;
        self->field_2d0 = 0;
        reinterpret_cast<void (*)(void*)>(v2)(p7);
    }
    u64 v3 = self->field_258;
    if (v3 != 0) {
        void* p8 = self->field_270;
        self->field_268 = 0;
        self->field_260 = 0;
        self->field_258 = 0;
        self->field_250 = 0;
        reinterpret_cast<void (*)(void*)>(v3)(p8);
    }
    Unk_e8c910_Self_248* p9 = self->field_248;
    if (p9 != nullptr) {
        reinterpret_cast<Unk_e8c910_Self_248_48*>(&p9->field_48)->vf3();
        self->field_248 = nullptr;
    }
    Unk_e8c910_Self_238* p10 = self->field_238;
    if (p10 != nullptr) {
        reinterpret_cast<Unk_e8c910_Self_238_48*>(&p10->field_48)->vf3();
        self->field_238 = nullptr;
    }
    Unk_e8c910_Self_230* p11 = self->field_230;
    if (p11 != nullptr) {
        reinterpret_cast<Unk_e8c910_Self_230_48*>(&p11->field_48)->vf3();
        self->field_230 = nullptr;
    }
    new (reinterpret_cast<u8*>(self) + 0x120) Unk_23dba98;
    Unk_e8c910_Self_128* p12 = self->field_128;
    if (p12 != nullptr) {
        Unk_5e2bc0(reinterpret_cast<Unk_239a418*>(p12), self->field_120);
        Unk_e8c910_Self_128* p13 = self->field_128;
        self->field_128 = nullptr;
        if (p13 != nullptr) {
            reinterpret_cast<Unk_e8c910_Self_128_48*>(&p13->field_48)->vf3();
        }
    } else {
        self->field_128 = nullptr;
    }
    u64 v4 = self->field_1b8;
    if (v4 != 0) {
        void* p14 = self->field_1d0;
        self->field_1c0 = 0;
        self->field_1c8 = 0;
        self->field_1b0 = 0;
        self->field_1b8 = 0;
        reinterpret_cast<void (*)(void*)>(v4)(p14);
    }
    u64 v5 = self->field_138;
    if (v5 != 0) {
        void* p15 = self->field_150;
        self->field_140 = 0;
        self->field_148 = 0;
        self->field_130 = 0;
        self->field_138 = 0;
        reinterpret_cast<void (*)(void*)>(v5)(p15);
    }
    Unk_e8c910_Self_128* p16 = self->field_128;
    if (p16 != nullptr) {
        reinterpret_cast<Unk_e8c910_Self_128_48*>(&p16->field_48)->vf3();
        self->field_128 = nullptr;
    }
    new (reinterpret_cast<u8*>(self) + 0x10) Unk_23dba98;
    Unk_e8c910_Self_18* p17 = self->field_18;
    if (p17 != nullptr) {
        Unk_5e2bc0(reinterpret_cast<Unk_239a418*>(p17), self->field_10);
        Unk_e8c910_Self_18* p18 = self->field_18;
        self->field_18 = nullptr;
        if (p18 != nullptr) {
            reinterpret_cast<Unk_e8c910_Self_18_48*>(&p18->field_48)->vf3();
        }
    } else {
        self->field_18 = nullptr;
    }
    u64 v6 = self->field_a8;
    if (v6 != 0) {
        void* p19 = self->field_c0;
        self->field_b0 = 0;
        self->field_b8 = 0;
        self->field_a0 = 0;
        self->field_a8 = 0;
        reinterpret_cast<void (*)(void*)>(v6)(p19);
    }
    u64 v7 = self->field_28;
    if (v7 != 0) {
        void* p20 = self->field_40;
        self->field_30 = 0;
        self->field_38 = 0;
        self->field_20 = 0;
        self->field_28 = 0;
        reinterpret_cast<void (*)(void*)>(v7)(p20);
    }
    Unk_e8c910_Self_18* p21 = self->field_18;
    if (p21 != nullptr) {
        u64 r0 = reinterpret_cast<Unk_e8c910_Self_18_48*>(&p21->field_48)->vf3();
        self->field_18 = nullptr;
        return reinterpret_cast<Unk_e8c910_Self_18*>(r0);
    }
    return p21;
}

// 0x7100e904a0
Unk_e904a0_Self_18* Unk_e904a0(void* a0) {
    Unk_e904a0_Self* self = static_cast<Unk_e904a0_Self*>(a0);
    new (reinterpret_cast<u8*>(self) + 0x120) Unk_236d3d8;
    Unk_e904a0_Self_128* p0 = self->field_128;
    if (p0 != nullptr) {
        Unk_5e2bc0(reinterpret_cast<Unk_239a418*>(p0), self->field_120);
        Unk_e904a0_Self_128* p1 = self->field_128;
        self->field_128 = nullptr;
        if (p1 != nullptr) {
            reinterpret_cast<Unk_e904a0_Self_128_48*>(&p1->field_48)->vf3();
        }
    } else {
        self->field_128 = nullptr;
    }
    u64 v0 = self->field_1b8;
    if (v0 != 0) {
        void* p2 = self->field_1d0;
        self->field_1c0 = 0;
        self->field_1c8 = 0;
        self->field_1b0 = 0;
        self->field_1b8 = 0;
        reinterpret_cast<void (*)(void*)>(v0)(p2);
    }
    u64 v1 = self->field_138;
    if (v1 != 0) {
        void* p3 = self->field_150;
        self->field_140 = 0;
        self->field_148 = 0;
        self->field_130 = 0;
        self->field_138 = 0;
        reinterpret_cast<void (*)(void*)>(v1)(p3);
    }
    Unk_e904a0_Self_128* p4 = self->field_128;
    if (p4 != nullptr) {
        reinterpret_cast<Unk_e904a0_Self_128_48*>(&p4->field_48)->vf3();
        self->field_128 = nullptr;
    }
    new (reinterpret_cast<u8*>(self) + 0x10) Unk_236d3d8;
    Unk_e904a0_Self_18* p5 = self->field_18;
    if (p5 != nullptr) {
        Unk_5e2bc0(reinterpret_cast<Unk_239a418*>(p5), self->field_10);
        Unk_e904a0_Self_18* p6 = self->field_18;
        self->field_18 = nullptr;
        if (p6 != nullptr) {
            reinterpret_cast<Unk_e904a0_Self_18_48*>(&p6->field_48)->vf3();
        }
    } else {
        self->field_18 = nullptr;
    }
    u64 v2 = self->field_a8;
    if (v2 != 0) {
        void* p7 = self->field_c0;
        self->field_b0 = 0;
        self->field_b8 = 0;
        self->field_a0 = 0;
        self->field_a8 = 0;
        reinterpret_cast<void (*)(void*)>(v2)(p7);
    }
    u64 v3 = self->field_28;
    if (v3 != 0) {
        void* p8 = self->field_40;
        self->field_30 = 0;
        self->field_38 = 0;
        self->field_20 = 0;
        self->field_28 = 0;
        reinterpret_cast<void (*)(void*)>(v3)(p8);
    }
    Unk_e904a0_Self_18* p9 = self->field_18;
    if (p9 != nullptr) {
        u64 r0 = reinterpret_cast<Unk_e904a0_Self_18_48*>(&p9->field_48)->vf3();
        self->field_18 = nullptr;
        return reinterpret_cast<Unk_e904a0_Self_18*>(r0);
    }
    return p9;
}

// 0x7100e90870
u64 Unk_e90870(void* a0, void* a1) {
    u64 l0;
    l0 = 0;
    s32* r0 = Unk_e905e0(a0, a1, &l0);
    if (r0 != nullptr) {
        Unk_e90870_S0* p0 = reinterpret_cast<Unk_e90870_S0*>(reinterpret_cast<u64>(r0) - *r0);
        s32* p3;
        if (p0->field_0 >= 5) {
            s32* p1 = reinterpret_cast<s32*>(static_cast<u64>(p0->field_4));
            if (p1 != nullptr) {
                u32* p2 =
                    reinterpret_cast<u32*>(reinterpret_cast<u8*>(r0) + reinterpret_cast<u64>(p1));
                u32 v0 = *p2;
                p3 = reinterpret_cast<s32*>(reinterpret_cast<u8*>(p2) + static_cast<u64>(v0));
            } else {
                p3 = p1;
            }
        } else {
            p3 = nullptr;
        }
        Unk_e90870_S1* p4 = reinterpret_cast<Unk_e90870_S1*>(reinterpret_cast<u64>(p3) - *p3);
        if (p4->field_0 >= 0x1d) {
            u16 v1 = p4->field_1c;
            if (static_cast<u64>(v1) != 0) {
                return *reinterpret_cast<u64*>(reinterpret_cast<u8*>(p3) + static_cast<u64>(v1));
            }
            return 0;
        }
        return 0;
    }
    return 0xcbf29ce484222645;
}

// 0x7100e90930
u64 Unk_e90930(void* a0, void* a1) {
    u64 l0;
    l0 = 0;
    s32* r0 = Unk_e905e0(a0, a1, &l0);
    if (r0 != nullptr) {
        Unk_e90930_S0* p0 = reinterpret_cast<Unk_e90930_S0*>(reinterpret_cast<u64>(r0) - *r0);
        s32* p3;
        if (p0->field_0 >= 5) {
            s32* p1 = reinterpret_cast<s32*>(static_cast<u64>(p0->field_4));
            if (p1 != nullptr) {
                u32* p2 =
                    reinterpret_cast<u32*>(reinterpret_cast<u8*>(r0) + reinterpret_cast<u64>(p1));
                u32 v0 = *p2;
                p3 = reinterpret_cast<s32*>(reinterpret_cast<u8*>(p2) + static_cast<u64>(v0));
            } else {
                p3 = p1;
            }
        } else {
            p3 = nullptr;
        }
        Unk_e90930_S1* p4 = reinterpret_cast<Unk_e90930_S1*>(reinterpret_cast<u64>(p3) - *p3);
        if (p4->field_0 >= 0x13) {
            u16 v1 = p4->field_12;
            if (static_cast<u64>(v1) != 0) {
                return *reinterpret_cast<u64*>(reinterpret_cast<u8*>(p3) + static_cast<u64>(v1));
            }
            return 0;
        }
        return 0;
    }
    return 0xcbf29ce484222645;
}

// 0x7100e93680
u64 Unk_e93680(void* a0, u32 a1) {
    s64 v0 = static_cast<s64>(static_cast<s32>(a1)) << 3;
    Unk_e937c0(reinterpret_cast<Unk_e937c0_Self*>(Unk_27d92f8),
               *reinterpret_cast<u64*>(&Unk_27e06b8 + v0));
    Unk_e93680_Local60 l0 = Unk_e938f0(a0);
    Unk_e93680_Local60_0* p0 = l0.field_0;
    p0->field_8 = a0;
    p0->field_10 = p0;
    p0->field_18 = 0x2c0;
    p0->field_20 = 8;
    Unk_e93680_Local60_8* p1 = l0.field_8;
    *reinterpret_cast<u64*>(&Unk_27e06b8 + v0) = reinterpret_cast<u64>(p0);
    Unk_27d92f8_Data_0* p2 = Unk_27d92f8;
    Unk_e93680_Local80 l1;
    l1.field_0 = p0;
    l1.field_8 = p1;
    l1.field_10 = l0.field_10;
    l1.field_18 = l0.field_18;
    l0.field_0 = nullptr;
    void* p3 = p2->field_50;
    if (p2->field_58 - reinterpret_cast<u64>(p3) < p2->field_60 - reinterpret_cast<u64>(p3)) {
        Unk_e93d00_Insert(&p2->field_50, p3, &l1);
    }
    Unk_e93680_Local60_0* p4 = l1.field_0;
    l1.field_0 = nullptr;
    if (p4 != nullptr) {
        p4->vf0();
        l1.field_8->vf3(p4, l1.field_10, l1.field_18);
    }
    Unk_e93680_Local60_0* p5 = l0.field_0;
    u64 v1 = reinterpret_cast<u64*>(&Unk_27e06b8)[static_cast<s32>(a1)];
    l0.field_0 = nullptr;
    if (p5 != nullptr) {
        new (p5) Unk_23f4ab8;
        new (reinterpret_cast<Unk_23f4ad8*>(p5->field_48)) Unk_23f4ad8();
        l0.field_8->vf3(p5, l0.field_10, l0.field_18);
        return v1;
    }
    return v1;
}

// 0x7100e94540
u64 Unk_e94540(void* a0, u32 a1) {
    s64 v0 = static_cast<s64>(static_cast<s32>(a1)) << 3;
    Unk_e937c0(reinterpret_cast<Unk_e937c0_Self*>(Unk_27d92f8),
               *reinterpret_cast<u64*>(&Unk_27e06a8 + v0));
    Unk_e94540_Local60 l0 = Unk_e94680(a0);
    Unk_e94540_Local60_0* p0 = l0.field_0;
    p0->field_8 = a0;
    p0->field_10 = p0;
    p0->field_18 = 0x268;
    p0->field_20 = 8;
    Unk_e94540_Local60_8* p1 = l0.field_8;
    *reinterpret_cast<u64*>(&Unk_27e06a8 + v0) = reinterpret_cast<u64>(p0);
    Unk_27d92f8_Data_0* p2 = Unk_27d92f8;
    Unk_e94540_Local80 l1;
    l1.field_0 = p0;
    l1.field_8 = p1;
    l1.field_10 = l0.field_10;
    l1.field_18 = l0.field_18;
    l0.field_0 = nullptr;
    void* p3 = p2->field_50;
    if (p2->field_58 - reinterpret_cast<u64>(p3) < p2->field_60 - reinterpret_cast<u64>(p3)) {
        Unk_e93d00_Insert(&p2->field_50, p3, &l1);
    }
    Unk_e94540_Local60_0* p4 = l1.field_0;
    l1.field_0 = nullptr;
    if (p4 != nullptr) {
        p4->vf0();
        l1.field_8->vf3(p4, l1.field_10, l1.field_18);
    }
    Unk_e94540_Local60_0* p5 = l0.field_0;
    u64 v1 = reinterpret_cast<u64*>(&Unk_27e06a8)[static_cast<s32>(a1)];
    l0.field_0 = nullptr;
    if (p5 != nullptr) {
        new (p5) Unk_23f4b08;
        new (reinterpret_cast<Unk_23f4b28*>(p5->field_48)) Unk_23f4b28();
        l0.field_8->vf3(p5, l0.field_10, l0.field_18);
        return v1;
    }
    return v1;
}

// 0x7100e94d40
u64 Unk_e94d40(void* a0, u32 a1) {
    s64 v0 = static_cast<s64>(static_cast<s32>(a1)) << 3;
    Unk_e937c0(reinterpret_cast<Unk_e937c0_Self*>(Unk_27d92f8),
               *reinterpret_cast<u64*>(&Unk_27e06a0 + v0));
    Unk_e94d40_Local60 l0 = Unk_e94e70(a0);
    Unk_e94d40_Local60_0* p0 = l0.field_0;
    p0->field_8 = a0;
    p0->field_10 = p0;
    p0->field_18 = 0x4c0;
    p0->field_20 = 8;
    Unk_e94d40_Local60_8* p1 = l0.field_8;
    *reinterpret_cast<u64*>(&Unk_27e06a0 + v0) = reinterpret_cast<u64>(p0);
    Unk_27d92f8_Data_0* p2 = Unk_27d92f8;
    Unk_e94d40_Local80 l1;
    l1.field_0 = p0;
    l1.field_8 = p1;
    l1.field_10 = l0.field_10;
    l1.field_18 = l0.field_18;
    l0.field_0 = nullptr;
    void* p3 = p2->field_50;
    if (p2->field_58 - reinterpret_cast<u64>(p3) < p2->field_60 - reinterpret_cast<u64>(p3)) {
        Unk_e93d00_Insert(&p2->field_50, p3, &l1);
    }
    Unk_e94d40_Local60_0* p4 = l1.field_0;
    l1.field_0 = nullptr;
    if (p4 != nullptr) {
        p4->vf0();
        l1.field_8->vf3(p4, l1.field_10, l1.field_18);
    }
    Unk_e94d40_Local60_0* p5 = l0.field_0;
    u64 v1 = reinterpret_cast<u64*>(&Unk_27e06a0)[static_cast<s32>(a1)];
    l0.field_0 = nullptr;
    if (p5 != nullptr) {
        p5->vf0();
        l0.field_8->vf3(p5, l0.field_10, l0.field_18);
        return v1;
    }
    return v1;
}

// 0x7100e951a0
void Unk_e951a0(void* a0) {
    Unk_e951a0_Self* self = static_cast<Unk_e951a0_Self*>(a0);
    Unk_e95420(&self->field_3c8, self->field_3f0);
    u64 v0 = self->field_3c8;
    self->field_3c8 = 0;
    if (v0 != 0) {
        u64 v1 = self->field_3d0;
        Unk_e951a0_Self_3d8* p0 = self->field_3d8;
        p0->vf3(v0, v1 << 3, 0x10);
    }
    Unk_e95420(&self->field_370, self->field_398);
    u64 v2 = self->field_370;
    self->field_370 = 0;
    if (v2 != 0) {
        u64 v3 = self->field_378;
        Unk_e951a0_Self_380* p1 = self->field_380;
        p1->vf3(v2, v3 << 3, 0x10);
    }
    Unk_e95420(&self->field_318, self->field_340);
    u64 v4 = self->field_318;
    self->field_318 = 0;
    if (v4 != 0) {
        u64 v5 = self->field_320;
        Unk_e951a0_Self_328* p2 = self->field_328;
        p2->vf3(v4, v5 << 3, 0x10);
    }
    Unk_e95420(&self->field_2c0, self->field_2e8);
    u64 v6 = self->field_2c0;
    self->field_2c0 = 0;
    if (v6 != 0) {
        u64 v7 = self->field_2c8;
        Unk_e951a0_Self_2d0* p3 = self->field_2d0;
        p3->vf3(v6, v7 << 3, 0x10);
    }
    Unk_e95420(&self->field_268, self->field_290);
    u64 v8 = self->field_268;
    self->field_268 = 0;
    if (v8 != 0) {
        u64 v9 = self->field_270;
        Unk_e951a0_Self_278* p4 = self->field_278;
        p4->vf3(v8, v9 << 3, 0x10);
    }
    Unk_e95420(&self->field_210, self->field_238);
    u64 v10 = self->field_210;
    self->field_210 = 0;
    if (v10 != 0) {
        u64 v11 = self->field_218;
        Unk_e951a0_Self_220* p5 = self->field_220;
        p5->vf3(v10, v11 << 3, 0x10);
    }
    Unk_e95420(&self->field_1b8, self->field_1e0);
    u64 v12 = self->field_1b8;
    self->field_1b8 = 0;
    if (v12 != 0) {
        u64 v13 = self->field_1c0;
        Unk_e951a0_Self_1c8* p6 = self->field_1c8;
        p6->vf3(v12, v13 << 3, 0x10);
    }
    Unk_e95420(&self->field_160, self->field_188);
    u64 v14 = self->field_160;
    self->field_160 = 0;
    if (v14 != 0) {
        u64 v15 = self->field_168;
        Unk_e951a0_Self_170* p7 = self->field_170;
        p7->vf3(v14, v15 << 3, 0x10);
    }
    Unk_e95420(&self->field_108, self->field_130);
    u64 v16 = self->field_108;
    self->field_108 = 0;
    if (v16 != 0) {
        u64 v17 = self->field_110;
        Unk_e951a0_Self_118* p8 = self->field_118;
        p8->vf3(v16, v17 << 3, 0x10);
    }
    Unk_e95420(&self->field_b0, self->field_d8);
    u64 v18 = self->field_b0;
    self->field_b0 = 0;
    if (v18 != 0) {
        u64 v19 = self->field_b8;
        Unk_e951a0_Self_c0* p9 = self->field_c0;
        p9->vf3(v18, v19 << 3, 0x10);
    }
    Unk_e95420(&self->field_58, self->field_80);
    u64 v20 = self->field_58;
    self->field_58 = 0;
    if (v20 != 0) {
        u64 v21 = self->field_60;
        Unk_e951a0_Self_68* p10 = self->field_68;
        p10->vf3(v20, v21 << 3, 0x10);
    }
    Unk_e95420(self, self->field_28);
    u64 v22 = self->field_0;
    self->field_0 = 0;
    if (v22 == 0) {
        return;
    }
    u64 v23 = self->field_8;
    Unk_e951a0_Self_10* p11 = self->field_10;
    p11->vf3(v22, v23 << 3, 0x10);
}

// 0x7100e95560
u64 Unk_e95560(void* a0, u32 a1) {
    s64 v0 = static_cast<s64>(static_cast<s32>(a1)) << 3;
    Unk_e937c0(reinterpret_cast<Unk_e937c0_Self*>(Unk_27d92f8),
               *reinterpret_cast<u64*>(&Unk_27e0698 + v0));
    Unk_e95560_Local60 l0 = Unk_e95690(a0);
    Unk_e95560_Local60_0* p0 = l0.field_0;
    p0->field_8 = a0;
    p0->field_10 = p0;
    p0->field_18 = 0x1f0;
    p0->field_20 = 8;
    Unk_e95560_Local60_8* p1 = l0.field_8;
    *reinterpret_cast<u64*>(&Unk_27e0698 + v0) = reinterpret_cast<u64>(p0);
    Unk_27d92f8_Data_0* p2 = Unk_27d92f8;
    Unk_e95560_Local80 l1;
    l1.field_0 = p0;
    l1.field_8 = p1;
    l1.field_10 = l0.field_10;
    l1.field_18 = l0.field_18;
    l0.field_0 = nullptr;
    void* p3 = p2->field_50;
    if (p2->field_58 - reinterpret_cast<u64>(p3) < p2->field_60 - reinterpret_cast<u64>(p3)) {
        Unk_e93d00_Insert(&p2->field_50, p3, &l1);
    }
    Unk_e95560_Local60_0* p4 = l1.field_0;
    l1.field_0 = nullptr;
    if (p4 != nullptr) {
        p4->vf0();
        l1.field_8->vf3(p4, l1.field_10, l1.field_18);
    }
    Unk_e95560_Local60_0* p5 = l0.field_0;
    u64 v1 = reinterpret_cast<u64*>(&Unk_27e0698)[static_cast<s32>(a1)];
    l0.field_0 = nullptr;
    if (p5 != nullptr) {
        p5->vf0();
        l0.field_8->vf3(p5, l0.field_10, l0.field_18);
        return v1;
    }
    return v1;
}

// 0x7100e957d0
u64 Unk_e957d0(void* a0) {
    Unk_e957d0_Self* self = static_cast<Unk_e957d0_Self*>(a0);
    self->field_0 = 0;
    self->field_8 = 0;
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
    self->field_10 = v3;
    self->field_18 = 0;
    self->field_20 = 0;
    self->field_28 = 0;
    Unk_17e9010_Result* r2 = nn::os::GetTlsValue(nn::os::TlsSlot{Unk_2771620});
    u64 v6;
    if (r2 != nullptr) {
        u64 v4 = r2->field_80;
        if (v4 != 0) {
            u64 v5 = reinterpret_cast<u64*>(reinterpret_cast<u8*>(r2) - 0x8)[v4];
            v6 = v5;
        } else {
            v6 = 0;
        }
    } else {
        v6 = 0;
    }
    u64 v7;
    if (v6 == 0) {
        u64 r3 = Unk_65d700();
        v7 = r3;
    } else {
        v7 = v6;
    }
    self->field_30 = v7;
    self->field_38 = 0;
    self->field_40 = 0;
    self->field_48 = 0;
    self->field_50 = 0x3f800000;
    self->field_58 = 0;
    self->field_60 = 0;
    Unk_17e9010_Result* r4 = nn::os::GetTlsValue(nn::os::TlsSlot{Unk_2771620});
    u64 v10;
    if (r4 != nullptr) {
        u64 v8 = r4->field_80;
        if (v8 != 0) {
            u64 v9 = reinterpret_cast<u64*>(reinterpret_cast<u8*>(r4) - 0x8)[v8];
            v10 = v9;
        } else {
            v10 = 0;
        }
    } else {
        v10 = 0;
    }
    u64 v11;
    if (v10 == 0) {
        u64 r5 = Unk_65d700();
        v11 = r5;
    } else {
        v11 = v10;
    }
    self->field_68 = v11;
    self->field_70 = 0;
    self->field_78 = 0;
    self->field_80 = 0;
    Unk_17e9010_Result* r6 = nn::os::GetTlsValue(nn::os::TlsSlot{Unk_2771620});
    u64 v14;
    if (r6 != nullptr) {
        u64 v12 = r6->field_80;
        if (v12 != 0) {
            u64 v13 = reinterpret_cast<u64*>(reinterpret_cast<u8*>(r6) - 0x8)[v12];
            v14 = v13;
        } else {
            v14 = 0;
        }
    } else {
        v14 = 0;
    }
    u64 v15;
    if (v14 == 0) {
        u64 r7 = Unk_65d700();
        v15 = r7;
    } else {
        v15 = v14;
    }
    self->field_88 = v15;
    self->field_90 = 0;
    self->field_98 = 0;
    self->field_a0 = 0;
    self->field_a8 = 0x3f800000;
    self->field_b0 = 0;
    self->field_b8 = 0;
    Unk_17e9010_Result* r8 = nn::os::GetTlsValue(nn::os::TlsSlot{Unk_2771620});
    u64 v18;
    if (r8 != nullptr) {
        u64 v16 = r8->field_80;
        if (v16 != 0) {
            u64 v17 = reinterpret_cast<u64*>(reinterpret_cast<u8*>(r8) - 0x8)[v16];
            v18 = v17;
        } else {
            v18 = 0;
        }
    } else {
        v18 = 0;
    }
    u64 v19;
    if (v18 == 0) {
        u64 r9 = Unk_65d700();
        v19 = r9;
    } else {
        v19 = v18;
    }
    self->field_c0 = v19;
    self->field_c8 = 0;
    self->field_d0 = 0;
    self->field_d8 = 0;
    Unk_17e9010_Result* r10 = nn::os::GetTlsValue(nn::os::TlsSlot{Unk_2771620});
    u64 v22;
    if (r10 != nullptr) {
        u64 v20 = r10->field_80;
        if (v20 != 0) {
            u64 v21 = reinterpret_cast<u64*>(reinterpret_cast<u8*>(r10) - 0x8)[v20];
            v22 = v21;
        } else {
            v22 = 0;
        }
    } else {
        v22 = 0;
    }
    u64 v23;
    if (v22 == 0) {
        u64 r11 = Unk_65d700();
        v23 = r11;
    } else {
        v23 = v22;
    }
    self->field_e0 = v23;
    self->field_e8 = 0;
    self->field_f0 = 0;
    self->field_f8 = 0;
    self->field_100 = 0x3f800000;
    self->field_108 = 0;
    self->field_110 = 0;
    Unk_17e9010_Result* r12 = nn::os::GetTlsValue(nn::os::TlsSlot{Unk_2771620});
    u64 v26;
    if (r12 != nullptr) {
        u64 v24 = r12->field_80;
        if (v24 != 0) {
            u64 v25 = reinterpret_cast<u64*>(reinterpret_cast<u8*>(r12) - 0x8)[v24];
            v26 = v25;
        } else {
            v26 = 0;
        }
    } else {
        v26 = 0;
    }
    u64 v27;
    if (v26 == 0) {
        u64 r13 = Unk_65d700();
        v27 = r13;
    } else {
        v27 = v26;
    }
    self->field_118 = v27;
    self->field_120 = 0;
    self->field_128 = 0;
    self->field_130 = 0;
    Unk_17e9010_Result* r14 = nn::os::GetTlsValue(nn::os::TlsSlot{Unk_2771620});
    u64 v30;
    if (r14 != nullptr) {
        u64 v28 = r14->field_80;
        if (v28 != 0) {
            u64 v29 = reinterpret_cast<u64*>(reinterpret_cast<u8*>(r14) - 0x8)[v28];
            v30 = v29;
        } else {
            v30 = 0;
        }
    } else {
        v30 = 0;
    }
    u64 v31;
    if (v30 == 0) {
        u64 r15 = Unk_65d700();
        v31 = r15;
    } else {
        v31 = v30;
    }
    self->field_138 = v31;
    self->field_140 = 0;
    self->field_148 = 0;
    self->field_150 = 0;
    self->field_158 = 0x3f800000;
    return v31;
}

// 0x7100e95d90
u64 Unk_e95d90(void* a0, u32 a1, void* a2) {
    Unk_27d92f8_Data_0* p0 = Unk_27d92f8;
    s64 v0 = static_cast<s64>(static_cast<s32>(a1)) << 3;
    u64 v1 = *reinterpret_cast<u64*>(&Unk_27e06e0 + v0);
    Unk_e937c0(reinterpret_cast<Unk_e937c0_Self*>(p0), v1);
    Unk_e95d90_Local70 l0 = Unk_e95eb0(a0, a2);
    Unk_e95d90_Local70_0* p1 = l0.field_0;
    p1->field_8 = a0;
    p1->field_10 = p1;
    p1->field_18 = 0xf0;
    p1->field_20 = 0x10;
    Unk_e95d90_Local70_8* p2 = l0.field_8;
    *reinterpret_cast<u64*>(&Unk_27e06e0 + v0) = reinterpret_cast<u64>(p1);
    Unk_27d92f8_Data_0* p3 = Unk_27d92f8;
    Unk_e95d90_Local90 l1;
    l1.field_0 = p1;
    l1.field_8 = p2;
    u64 v2 = l0.field_10;
    l1.field_10 = v2;
    u64 v3 = l0.field_18;
    l1.field_18 = v3;
    l0.field_0 = nullptr;
    void* p4 = p3->field_50;
    u64 v4 = p3->field_58;
    u64 v5 = p3->field_60;
    if (v4 - reinterpret_cast<u64>(p4) < v5 - reinterpret_cast<u64>(p4)) {
        Unk_e93d00_Insert(&p3->field_50, p4, &l1);
    }
    Unk_e95d90_Local70_0* p5 = l1.field_0;
    l1.field_0 = nullptr;
    if (p5 != nullptr) {
        p5->vf0();
        Unk_e95d90_Local70_8* p6 = l1.field_8;
        u64 v6 = l1.field_10;
        u64 v7 = l1.field_18;
        p6->vf3(p5, v6, v7);
    }
    Unk_e95d90_Local70_0* p7 = l0.field_0;
    u64 v8 = reinterpret_cast<u64*>(&Unk_27e06e0)[static_cast<s32>(a1)];
    l0.field_0 = nullptr;
    if (p7 != nullptr) {
        Unk_e96410(&l0.field_8, p7);
        return v8;
    }
    return v8;
}

// 0x7100e9aa50
void Unk_e9aa50(void* a0) {
    Unk_e9aa50_Self* self = static_cast<Unk_e9aa50_Self*>(a0);
    new (self) Unk_23f4d20;
    new (reinterpret_cast<u8*>(self) + 0x10) Unk_23c1460;
    Unk_e9aa50_Self_18* p0 = self->field_18;
    if (p0 != nullptr) {
        Unk_5e2bc0(reinterpret_cast<Unk_239a418*>(p0), self->field_10);
        Unk_e9aa50_Self_18* p1 = self->field_18;
        self->field_18 = nullptr;
        if (p1 != nullptr) {
            reinterpret_cast<Unk_e9aa50_Self_18_48*>(&p1->field_48)->vf3();
        }
    } else {
        self->field_18 = nullptr;
    }
    u64 v0 = self->field_a8;
    if (v0 != 0) {
        void* p2 = self->field_c0;
        self->field_b0 = 0;
        self->field_b8 = 0;
        self->field_a0 = 0;
        self->field_a8 = 0;
        reinterpret_cast<void (*)(void*)>(v0)(p2);
    }
    u64 v1 = self->field_28;
    if (v1 != 0) {
        void* p3 = self->field_40;
        self->field_30 = 0;
        self->field_38 = 0;
        self->field_20 = 0;
        self->field_28 = 0;
        reinterpret_cast<void (*)(void*)>(v1)(p3);
    }
    Unk_e9aa50_Self_18* p4 = self->field_18;
    if (p4 != nullptr) {
        reinterpret_cast<Unk_e9aa50_Self_18_48*>(&p4->field_48)->vf3();
    }
    operator delete(self);
}

// 0x7100e9b1c0
void Unk_e9b1c0(void* a0) {
    Unk_e9b1c0_Self* self = static_cast<Unk_e9b1c0_Self*>(a0);
    new (self) Unk_23f4d80;
    new (reinterpret_cast<u8*>(self) + 0x10) Unk_236d3d8;
    Unk_e9b1c0_Self_18* p0 = self->field_18;
    if (p0 != nullptr) {
        Unk_5e2bc0(reinterpret_cast<Unk_239a418*>(p0), self->field_10);
        Unk_e9b1c0_Self_18* p1 = self->field_18;
        self->field_18 = nullptr;
        if (p1 != nullptr) {
            reinterpret_cast<Unk_e9b1c0_Self_18_48*>(&p1->field_48)->vf3();
        }
    } else {
        self->field_18 = nullptr;
    }
    u64 v0 = self->field_a8;
    if (v0 != 0) {
        void* p2 = self->field_c0;
        self->field_b0 = 0;
        self->field_b8 = 0;
        self->field_a0 = 0;
        self->field_a8 = 0;
        reinterpret_cast<void (*)(void*)>(v0)(p2);
    }
    u64 v1 = self->field_28;
    if (v1 != 0) {
        void* p3 = self->field_40;
        self->field_30 = 0;
        self->field_38 = 0;
        self->field_20 = 0;
        self->field_28 = 0;
        reinterpret_cast<void (*)(void*)>(v1)(p3);
    }
    Unk_e9b1c0_Self_18* p4 = self->field_18;
    if (p4 != nullptr) {
        reinterpret_cast<Unk_e9b1c0_Self_18_48*>(&p4->field_48)->vf3();
    }
    operator delete(self);
}
