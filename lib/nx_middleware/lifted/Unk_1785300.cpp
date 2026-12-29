// Scope: common
// Lifted from the original's instructions by tools/liftgen.py: placeholder
// types and names. Rename and move once the owning classes are known.
#include <types.h>
#include <types.h>

inline void* operator new(decltype(sizeof(0)), void* place) noexcept { return place; }

struct Unk_1787d90_CommandBuffer;
struct Unk_1788210_State;
struct Unk_1788310_State;
struct Unk_17883c0_State;
struct Unk_1788560_View;
struct Unk_17893e0_Viewport;
struct Unk_17894b0_Scissor;
struct Unk_1789c10_MemoryPool;
struct Unk_178d730_Address;
struct Unk_1790120;
struct Unk_1791080_Device;
struct Unk_17912c0;
struct Unk_179a780;
struct Unk_179cc10_List;
struct Unk_17a9e70;
namespace nn { namespace gfx { namespace util { struct PrimitiveShape; } } }
namespace nn { namespace util { struct BinaryFileHeader; } }
struct Unk_178f140_Self_d8;
struct Unk_178f140_Self {
    bool field_0;
    u8 _1[0x7];
    u64 field_8;
    u8 _10[0xc8];
    Unk_178f140_Self_d8* field_d8;
};
PKMN_OFFSET_ASSERT(Unk_178f140_Self, field_0, 0x0);
PKMN_OFFSET_ASSERT(Unk_178f140_Self, field_8, 0x8);
PKMN_OFFSET_ASSERT(Unk_178f140_Self, field_d8, 0xd8);
struct Unk_178f140_Self_d8 {
    u64 _0[0x20];
    void* field_100;
    u64 field_108;
    void* field_110;
    u8 _118[0x70];
    u64 field_188;
};
PKMN_OFFSET_ASSERT(Unk_178f140_Self_d8, field_100, 0x100);
PKMN_OFFSET_ASSERT(Unk_178f140_Self_d8, field_108, 0x108);
PKMN_OFFSET_ASSERT(Unk_178f140_Self_d8, field_110, 0x110);
PKMN_OFFSET_ASSERT(Unk_178f140_Self_d8, field_188, 0x188);
struct Unk_1791920_Self;
struct Unk_246b0b8 {
    virtual ~Unk_246b0b8();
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
    Unk_246b0b8() {}
};
struct Unk_1794800_Self {
    u64 _0[0x5];
    u64 field_28;
    u64 field_30;
};
PKMN_OFFSET_ASSERT(Unk_1794800_Self, field_28, 0x28);
PKMN_OFFSET_ASSERT(Unk_1794800_Self, field_30, 0x30);
struct Unk_246b1c8 {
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
    Unk_246b1c8() {}
};
struct Unk_17954c0_S1;
struct Unk_17954c0_Self {
    u64 _0[0x6];
    void* field_30;
    u16 field_38;
};
PKMN_OFFSET_ASSERT(Unk_17954c0_Self, field_30, 0x30);
PKMN_OFFSET_ASSERT(Unk_17954c0_Self, field_38, 0x38);
struct Unk_17954c0_S0 {
    u64 field_0;
    u64 field_8;
};
PKMN_OFFSET_ASSERT(Unk_17954c0_S0, field_0, 0x0);
PKMN_OFFSET_ASSERT(Unk_17954c0_S0, field_8, 0x8);
struct Unk_1795530_S0 {
    u8 _0[0x1d];
    u8 field_1d;
};
PKMN_OFFSET_ASSERT(Unk_1795530_S0, field_1d, 0x1d);
struct Unk_1795530_Self {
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
    virtual void vf18(u64, void*);
    virtual void vf19(u64, void*);
    virtual void vf20(u64, void*);
    virtual void vf21(u64, void*);
    u8 _8[0x1c];
    u8 field_24;
    u8 _25[0xb];
    void* field_30;
    u16 field_38;
};
PKMN_OFFSET_ASSERT(Unk_1795530_Self, field_24, 0x24);
PKMN_OFFSET_ASSERT(Unk_1795530_Self, field_30, 0x30);
PKMN_OFFSET_ASSERT(Unk_1795530_Self, field_38, 0x38);
struct Unk_1795530_S1 {
    u64 _0[0x1];
    Unk_1795530_S0* field_8;
};
PKMN_OFFSET_ASSERT(Unk_1795530_S1, field_8, 0x8);
struct Unk_17956c0_Self_30;
struct Unk_17956c0_Self {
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
    virtual void vf19(u64, u64);
    u8 _8[0x1c];
    u8 field_24;
    u8 _25[0xb];
    Unk_17956c0_Self_30* field_30;
    u16 field_38;
};
PKMN_OFFSET_ASSERT(Unk_17956c0_Self, field_24, 0x24);
PKMN_OFFSET_ASSERT(Unk_17956c0_Self, field_30, 0x30);
PKMN_OFFSET_ASSERT(Unk_17956c0_Self, field_38, 0x38);
struct Unk_17956c0_Self_30 {
    u64 field_0;
    u64 field_8;
};
PKMN_OFFSET_ASSERT(Unk_17956c0_Self_30, field_0, 0x0);
PKMN_OFFSET_ASSERT(Unk_17956c0_Self_30, field_8, 0x8);
struct Unk_1797c00_Self_b0;
struct Unk_1797c00_Self {
    u64 _0[0x10];
    u8 field_80[0x10];
    u8 field_90[0x10];
    u8 field_a0[0x10];
    Unk_1797c00_Self_b0* field_b0;
    u64 field_b8;
    u64 field_c0;
};
PKMN_OFFSET_ASSERT(Unk_1797c00_Self, field_80, 0x80);
PKMN_OFFSET_ASSERT(Unk_1797c00_Self, field_90, 0x90);
PKMN_OFFSET_ASSERT(Unk_1797c00_Self, field_a0, 0xa0);
PKMN_OFFSET_ASSERT(Unk_1797c00_Self, field_b0, 0xb0);
PKMN_OFFSET_ASSERT(Unk_1797c00_Self, field_b8, 0xb8);
PKMN_OFFSET_ASSERT(Unk_1797c00_Self, field_c0, 0xc0);
struct Unk_1797c00_Self_b0 {
    u64 _0[0x8];
    void* field_40;
    void* field_48;
};
PKMN_OFFSET_ASSERT(Unk_1797c00_Self_b0, field_40, 0x40);
PKMN_OFFSET_ASSERT(Unk_1797c00_Self_b0, field_48, 0x48);
struct Unk_1797de0_Local28 {
    u8 field_0;
    u8 field_1;
    u8 field_2;
    u8 field_3;
    bool field_4;
    u8 _5[0x3];
};
PKMN_OFFSET_ASSERT(Unk_1797de0_Local28, field_0, 0x0);
PKMN_OFFSET_ASSERT(Unk_1797de0_Local28, field_1, 0x1);
PKMN_OFFSET_ASSERT(Unk_1797de0_Local28, field_2, 0x2);
PKMN_OFFSET_ASSERT(Unk_1797de0_Local28, field_3, 0x3);
PKMN_OFFSET_ASSERT(Unk_1797de0_Local28, field_4, 0x4);
struct Unk_1797de0_Local130 {
    u64 field_0;
    u8 _8[0xf8];
};
PKMN_OFFSET_ASSERT(Unk_1797de0_Local130, field_0, 0x0);
struct Unk_1797de0_Arg1 {
    u8 field_0;
    u8 field_1;
};
PKMN_OFFSET_ASSERT(Unk_1797de0_Arg1, field_0, 0x0);
PKMN_OFFSET_ASSERT(Unk_1797de0_Arg1, field_1, 0x1);
struct Unk_1797de0_Self {
    u64 _0[0x1];
    u8 field_8[0x8];
};
PKMN_OFFSET_ASSERT(Unk_1797de0_Self, field_8, 0x8);
struct Unk_1798ad0_Self {
    u64 _0[0x3];
    u8 field_18[0x8];
};
PKMN_OFFSET_ASSERT(Unk_1798ad0_Self, field_18, 0x18);
struct Unk_1799600_Self {
    u64 _0[0x5];
    u8 field_28[0x8];
};
PKMN_OFFSET_ASSERT(Unk_1799600_Self, field_28, 0x28);
struct Unk_17996e0_Self {
    virtual void vf0();
    virtual void vf1();
    virtual void vf2();
    virtual void vf3();
    virtual void vf4();
    virtual void vf5();
    virtual void vf6();
    virtual void vf7();
    virtual void vf8(u64, u32, u64);
};
struct Unk_1799700_Self {
    virtual void vf0();
    virtual void vf1();
    virtual void vf2();
    virtual void vf3();
    virtual void vf4();
    virtual void vf5();
    virtual void vf6();
    virtual void vf7();
    virtual void vf8();
    virtual void vf9(u64, u32, u64);
};
struct Unk_179a0f0;
struct Unk_179a130_Self {
    u8 field_0;
    u8 _1[0x7];
    u64* field_8;
};
PKMN_OFFSET_ASSERT(Unk_179a130_Self, field_0, 0x0);
PKMN_OFFSET_ASSERT(Unk_179a130_Self, field_8, 0x8);
struct Unk_179a2d0_Self {
    u64 _0[0x2];
    u64 field_10;
};
PKMN_OFFSET_ASSERT(Unk_179a2d0_Self, field_10, 0x10);
struct Unk_179a2f0_Self {
    u64 _0[0x3];
    u64 field_18;
};
PKMN_OFFSET_ASSERT(Unk_179a2f0_Self, field_18, 0x18);
struct Unk_179a530_Arg2 {
    u64 _0[0x4];
    u64 field_20;
    u8 _28[0x22];
    u16 field_4a;
};
PKMN_OFFSET_ASSERT(Unk_179a530_Arg2, field_20, 0x20);
PKMN_OFFSET_ASSERT(Unk_179a530_Arg2, field_4a, 0x4a);
struct Unk_179a7e0_Self {
    u64 _0[0x19];
    void* field_c8;
    void* field_d0;
};
PKMN_OFFSET_ASSERT(Unk_179a7e0_Self, field_c8, 0xc8);
PKMN_OFFSET_ASSERT(Unk_179a7e0_Self, field_d0, 0xd0);
struct Unk_179a900_Self {
    u64 _0[0x1f];
    u8 field_f8[0x8];
    u8 field_100[0x30];
    u8 field_130[0x20];
    void* field_150;
    void* field_158;
    void* field_160;
};
PKMN_OFFSET_ASSERT(Unk_179a900_Self, field_f8, 0xf8);
PKMN_OFFSET_ASSERT(Unk_179a900_Self, field_100, 0x100);
PKMN_OFFSET_ASSERT(Unk_179a900_Self, field_130, 0x130);
PKMN_OFFSET_ASSERT(Unk_179a900_Self, field_150, 0x150);
PKMN_OFFSET_ASSERT(Unk_179a900_Self, field_158, 0x158);
PKMN_OFFSET_ASSERT(Unk_179a900_Self, field_160, 0x160);
struct Unk_179ba90_Local28_0 {
    u8 field_0;
    u8 field_1;
    u8 field_2;
    u8 field_3;
    u8 field_4;
    u8 field_5;
    u8 field_6;
    u8 field_7;
    u8 field_8;
    u8 field_9;
    u8 field_a;
    u8 field_b;
    u8 field_c;
    u8 field_d;
    u8 field_e;
    u8 field_f;
    u8 field_10;
    u8 field_11;
    u8 field_12;
    u8 field_13;
    u8 field_14;
    u8 field_15;
    u8 field_16;
    u8 field_17;
};
PKMN_OFFSET_ASSERT(Unk_179ba90_Local28_0, field_0, 0x0);
PKMN_OFFSET_ASSERT(Unk_179ba90_Local28_0, field_1, 0x1);
PKMN_OFFSET_ASSERT(Unk_179ba90_Local28_0, field_2, 0x2);
PKMN_OFFSET_ASSERT(Unk_179ba90_Local28_0, field_3, 0x3);
PKMN_OFFSET_ASSERT(Unk_179ba90_Local28_0, field_4, 0x4);
PKMN_OFFSET_ASSERT(Unk_179ba90_Local28_0, field_5, 0x5);
PKMN_OFFSET_ASSERT(Unk_179ba90_Local28_0, field_6, 0x6);
PKMN_OFFSET_ASSERT(Unk_179ba90_Local28_0, field_7, 0x7);
PKMN_OFFSET_ASSERT(Unk_179ba90_Local28_0, field_8, 0x8);
PKMN_OFFSET_ASSERT(Unk_179ba90_Local28_0, field_9, 0x9);
PKMN_OFFSET_ASSERT(Unk_179ba90_Local28_0, field_a, 0xa);
PKMN_OFFSET_ASSERT(Unk_179ba90_Local28_0, field_b, 0xb);
PKMN_OFFSET_ASSERT(Unk_179ba90_Local28_0, field_c, 0xc);
PKMN_OFFSET_ASSERT(Unk_179ba90_Local28_0, field_d, 0xd);
PKMN_OFFSET_ASSERT(Unk_179ba90_Local28_0, field_e, 0xe);
PKMN_OFFSET_ASSERT(Unk_179ba90_Local28_0, field_f, 0xf);
PKMN_OFFSET_ASSERT(Unk_179ba90_Local28_0, field_10, 0x10);
PKMN_OFFSET_ASSERT(Unk_179ba90_Local28_0, field_11, 0x11);
PKMN_OFFSET_ASSERT(Unk_179ba90_Local28_0, field_12, 0x12);
PKMN_OFFSET_ASSERT(Unk_179ba90_Local28_0, field_13, 0x13);
PKMN_OFFSET_ASSERT(Unk_179ba90_Local28_0, field_14, 0x14);
PKMN_OFFSET_ASSERT(Unk_179ba90_Local28_0, field_15, 0x15);
PKMN_OFFSET_ASSERT(Unk_179ba90_Local28_0, field_16, 0x16);
PKMN_OFFSET_ASSERT(Unk_179ba90_Local28_0, field_17, 0x17);
struct Unk_179ba90_Self {
    u8 field_0;
    u8 field_1;
    u8 field_2;
    u8 field_3;
};
PKMN_OFFSET_ASSERT(Unk_179ba90_Self, field_0, 0x0);
PKMN_OFFSET_ASSERT(Unk_179ba90_Self, field_1, 0x1);
PKMN_OFFSET_ASSERT(Unk_179ba90_Self, field_2, 0x2);
PKMN_OFFSET_ASSERT(Unk_179ba90_Self, field_3, 0x3);
struct Unk_179ba90_Local30_0 {
    u8 field_0;
    u8 field_1;
    u8 field_2;
    u8 field_3;
    u8 field_4;
    u8 field_5;
    u8 field_6;
    u8 field_7;
    u8 field_8;
    u8 field_9;
    u8 field_a;
    u8 field_b;
    u8 field_c;
    u8 field_d;
    u8 field_e;
    u8 field_f;
    u8 field_10;
    u8 field_11;
    u8 field_12;
    u8 field_13;
    u8 field_14;
    u8 field_15;
    u8 field_16;
    u8 field_17;
};
PKMN_OFFSET_ASSERT(Unk_179ba90_Local30_0, field_0, 0x0);
PKMN_OFFSET_ASSERT(Unk_179ba90_Local30_0, field_1, 0x1);
PKMN_OFFSET_ASSERT(Unk_179ba90_Local30_0, field_2, 0x2);
PKMN_OFFSET_ASSERT(Unk_179ba90_Local30_0, field_3, 0x3);
PKMN_OFFSET_ASSERT(Unk_179ba90_Local30_0, field_4, 0x4);
PKMN_OFFSET_ASSERT(Unk_179ba90_Local30_0, field_5, 0x5);
PKMN_OFFSET_ASSERT(Unk_179ba90_Local30_0, field_6, 0x6);
PKMN_OFFSET_ASSERT(Unk_179ba90_Local30_0, field_7, 0x7);
PKMN_OFFSET_ASSERT(Unk_179ba90_Local30_0, field_8, 0x8);
PKMN_OFFSET_ASSERT(Unk_179ba90_Local30_0, field_9, 0x9);
PKMN_OFFSET_ASSERT(Unk_179ba90_Local30_0, field_a, 0xa);
PKMN_OFFSET_ASSERT(Unk_179ba90_Local30_0, field_b, 0xb);
PKMN_OFFSET_ASSERT(Unk_179ba90_Local30_0, field_c, 0xc);
PKMN_OFFSET_ASSERT(Unk_179ba90_Local30_0, field_d, 0xd);
PKMN_OFFSET_ASSERT(Unk_179ba90_Local30_0, field_e, 0xe);
PKMN_OFFSET_ASSERT(Unk_179ba90_Local30_0, field_f, 0xf);
PKMN_OFFSET_ASSERT(Unk_179ba90_Local30_0, field_10, 0x10);
PKMN_OFFSET_ASSERT(Unk_179ba90_Local30_0, field_11, 0x11);
PKMN_OFFSET_ASSERT(Unk_179ba90_Local30_0, field_12, 0x12);
PKMN_OFFSET_ASSERT(Unk_179ba90_Local30_0, field_13, 0x13);
PKMN_OFFSET_ASSERT(Unk_179ba90_Local30_0, field_14, 0x14);
PKMN_OFFSET_ASSERT(Unk_179ba90_Local30_0, field_15, 0x15);
PKMN_OFFSET_ASSERT(Unk_179ba90_Local30_0, field_16, 0x16);
PKMN_OFFSET_ASSERT(Unk_179ba90_Local30_0, field_17, 0x17);
struct Unk_179ba90_Arg1 {
    u8 field_0;
    u8 field_1;
    u8 field_2;
    u8 field_3;
};
PKMN_OFFSET_ASSERT(Unk_179ba90_Arg1, field_0, 0x0);
PKMN_OFFSET_ASSERT(Unk_179ba90_Arg1, field_1, 0x1);
PKMN_OFFSET_ASSERT(Unk_179ba90_Arg1, field_2, 0x2);
PKMN_OFFSET_ASSERT(Unk_179ba90_Arg1, field_3, 0x3);
struct Unk_179be30_Self {
    u64 _0[0x3e];
    u8 field_1f0[0x8];
};
PKMN_OFFSET_ASSERT(Unk_179be30_Self, field_1f0, 0x1f0);
struct Unk_179e910_Self_10_m8 {
    u64 _0[0x11];
    u64 field_88;
};
PKMN_OFFSET_ASSERT(Unk_179e910_Self_10_m8, field_88, 0x88);
struct Unk_179e910_Self_10;
struct Unk_179e910_Self {
    u64 _0[0x1];
    u8 field_8[0x8];
    Unk_179e910_Self_10* field_10;
};
PKMN_OFFSET_ASSERT(Unk_179e910_Self, field_8, 0x8);
PKMN_OFFSET_ASSERT(Unk_179e910_Self, field_10, 0x10);
struct Unk_179e910_Self_10 {
    u64 _0[0x1];
    Unk_179e910_Self_10* field_8;
};
PKMN_OFFSET_ASSERT(Unk_179e910_Self_10, field_8, 0x8);
struct Unk_179ef20_Result;
struct Unk_179ef20_S0 {
    virtual void vf0();
    virtual void vf1();
    virtual void vf2();
    virtual void vf3();
    virtual void vf4();
    virtual void vf5();
    virtual Unk_179ef20_Result* vf6();
};
struct Unk_179ef20_S1 {
    virtual void vf0();
    virtual void vf1();
    virtual void vf2();
    virtual void vf3();
    virtual void vf4();
    virtual void vf5();
    virtual void vf6();
    virtual void vf7();
};
struct Unk_17ac650_Result_8;
struct Unk_17ac650_Result_58;
struct Unk_17ac650_Result {
    u64 _0[0x1];
    Unk_17ac650_Result_8* field_8;
    u8 _10[0x44];
    bool field_54;
    u8 _55[0x3];
    Unk_17ac650_Result_58* field_58;
    u8 _60[0x30];
    bool field_90;
};
PKMN_OFFSET_ASSERT(Unk_17ac650_Result, field_8, 0x8);
PKMN_OFFSET_ASSERT(Unk_17ac650_Result, field_54, 0x54);
PKMN_OFFSET_ASSERT(Unk_17ac650_Result, field_58, 0x58);
PKMN_OFFSET_ASSERT(Unk_17ac650_Result, field_90, 0x90);
struct Unk_179ef20_S2 {
    virtual void vf0();
    virtual void vf1();
    virtual void vf2();
    virtual void vf3();
    virtual void vf4();
    virtual void vf5();
    virtual void vf6();
    virtual void vf7();
};
struct Unk_179ef20_Self_58;
struct Unk_179ef20_Self {
    u64 _0[0x3];
    u64 field_18;
    u8 _20[0x38];
    Unk_179ef20_Self_58* field_58;
};
PKMN_OFFSET_ASSERT(Unk_179ef20_Self, field_18, 0x18);
PKMN_OFFSET_ASSERT(Unk_179ef20_Self, field_58, 0x58);
struct Unk_179ef20_Self_58 {
    s32 field_0;
    s32 field_4;
    void* field_8;
};
PKMN_OFFSET_ASSERT(Unk_179ef20_Self_58, field_0, 0x0);
PKMN_OFFSET_ASSERT(Unk_179ef20_Self_58, field_4, 0x4);
PKMN_OFFSET_ASSERT(Unk_179ef20_Self_58, field_8, 0x8);
struct Unk_17ac650_Result_8 {
    u32 _0[0x1];
    u8 field_4;
};
PKMN_OFFSET_ASSERT(Unk_17ac650_Result_8, field_4, 0x4);
struct Unk_17ac650_Result_58 {
    u64 _0[0x1];
    u8 field_8;
};
PKMN_OFFSET_ASSERT(Unk_17ac650_Result_58, field_8, 0x8);
struct Unk_179ef20_Result {
    u64 _0[0x16];
    u8 field_b0[0x8];
};
PKMN_OFFSET_ASSERT(Unk_179ef20_Result, field_b0, 0xb0);
struct Unk_179fe50_Self_38 {
    u64 _0[0x1];
    u8 field_8[0x8];
};
PKMN_OFFSET_ASSERT(Unk_179fe50_Self_38, field_8, 0x8);
struct Unk_179fe50_Self {
    u64 _0[0x7];
    u8 field_38[0x8];
    u8 field_40[0x8];
    u32 field_48;
};
PKMN_OFFSET_ASSERT(Unk_179fe50_Self, field_38, 0x38);
PKMN_OFFSET_ASSERT(Unk_179fe50_Self, field_40, 0x40);
PKMN_OFFSET_ASSERT(Unk_179fe50_Self, field_48, 0x48);
struct Unk_179fe50_Self_38_m20 {
    u64 _0[0x2];
    void* field_10;
};
PKMN_OFFSET_ASSERT(Unk_179fe50_Self_38_m20, field_10, 0x10);
struct Unk_17a2e70_Arg1 {
    u64 _0[0x2];
    u32 field_10;
    u8 _14[0x4];
    void* field_18;
    void* field_20;
    void* field_28;
};
PKMN_OFFSET_ASSERT(Unk_17a2e70_Arg1, field_10, 0x10);
PKMN_OFFSET_ASSERT(Unk_17a2e70_Arg1, field_18, 0x18);
PKMN_OFFSET_ASSERT(Unk_17a2e70_Arg1, field_20, 0x20);
PKMN_OFFSET_ASSERT(Unk_17a2e70_Arg1, field_28, 0x28);
struct Unk_17a2e70_Self {
    u64 _0[0x2];
    void* field_10;
    void* field_18;
    void* field_20;
};
PKMN_OFFSET_ASSERT(Unk_17a2e70_Self, field_10, 0x10);
PKMN_OFFSET_ASSERT(Unk_17a2e70_Self, field_18, 0x18);
PKMN_OFFSET_ASSERT(Unk_17a2e70_Self, field_20, 0x20);
struct Unk_17a30b0_Arg1 {
    u64 _0[0x2];
    u32 field_10;
    u8 _14[0xc];
    void* field_20;
    void* field_28;
};
PKMN_OFFSET_ASSERT(Unk_17a30b0_Arg1, field_10, 0x10);
PKMN_OFFSET_ASSERT(Unk_17a30b0_Arg1, field_20, 0x20);
PKMN_OFFSET_ASSERT(Unk_17a30b0_Arg1, field_28, 0x28);
struct Unk_17a30b0_Self {
    u64 _0[0x2];
    void* field_10;
    void* field_18;
};
PKMN_OFFSET_ASSERT(Unk_17a30b0_Self, field_10, 0x10);
PKMN_OFFSET_ASSERT(Unk_17a30b0_Self, field_18, 0x18);
struct Unk_246b3c8 {
    Unk_246b3c8();
    u64 _0[0xb];
    u8 field_58[0x8];
};
PKMN_OFFSET_ASSERT(Unk_246b3c8, field_58, 0x58);
struct Unk_24935b8 {
    virtual void vf0();
    virtual void vf1();
    virtual void vf2();
    virtual void vf3();
    virtual void vf4();
    virtual void vf5();
    virtual void vf6();
    virtual void vf7();
    Unk_24935b8() {}
};
struct Unk_24937a0 {
    virtual ~Unk_24937a0();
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
    Unk_24937a0(u64, u64, void*, void*);
};
struct Unk_2493648 : Unk_24937a0 {
    ~Unk_2493648();
    Unk_2493648(void*, u64, void*);
};
struct Unk_17a5820_Self_38;
struct Unk_17a5820_Self {
    u64 _0[0x2];
    u32 field_10;
    u8 _14[0x24];
    Unk_17a5820_Self_38* field_38;
};
PKMN_OFFSET_ASSERT(Unk_17a5820_Self, field_10, 0x10);
PKMN_OFFSET_ASSERT(Unk_17a5820_Self, field_38, 0x38);
struct Unk_17a5820_Self_38 {
    u32 field_0;
    u32 field_4;
    u32 field_8;
};
PKMN_OFFSET_ASSERT(Unk_17a5820_Self_38, field_0, 0x0);
PKMN_OFFSET_ASSERT(Unk_17a5820_Self_38, field_4, 0x4);
PKMN_OFFSET_ASSERT(Unk_17a5820_Self_38, field_8, 0x8);
struct Unk_17a6e50_Arg1 {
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
    virtual void vf12(u64);
};
struct Unk_17a6e70_Arg1 {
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
    virtual void vf16(u64);
};
struct Unk_17ab0c0_Arg1_8;
struct Unk_17ab0c0_Self;
struct Unk_17ab0c0_Arg1 {
    u64 _0[0x1];
    Unk_17ab0c0_Arg1_8* field_8;
    u8 _10[0x8];
    Unk_17ab0c0_Self* field_18;
    u8 _20[0x38];
    u8 field_58;
};
PKMN_OFFSET_ASSERT(Unk_17ab0c0_Arg1, field_8, 0x8);
PKMN_OFFSET_ASSERT(Unk_17ab0c0_Arg1, field_18, 0x18);
PKMN_OFFSET_ASSERT(Unk_17ab0c0_Arg1, field_58, 0x58);
struct Unk_17ab0c0_Self_28;
struct Unk_17ab0c0_Arg1_8 {
    u64 _0[0x1];
    Unk_17ab0c0_Self_28* field_8;
};
PKMN_OFFSET_ASSERT(Unk_17ab0c0_Arg1_8, field_8, 0x8);
struct Unk_17ab0c0_Self_28 {
    Unk_17ab0c0_Arg1_8* field_0;
};
PKMN_OFFSET_ASSERT(Unk_17ab0c0_Self_28, field_0, 0x0);
struct Unk_17ab0c0_Self {
    u64 _0[0x5];
    Unk_17ab0c0_Self_28* field_28;
};
PKMN_OFFSET_ASSERT(Unk_17ab0c0_Self, field_28, 0x28);
struct Unk_17ab1d0_Self {
    virtual void vf0();
    virtual void vf1();
    virtual void vf2();
    virtual void vf3();
    virtual void vf4();
    virtual void vf5();
    virtual void vf6();
    virtual void vf7();
    virtual u8 vf8(u32);
    u8 _8[0x51];
    u8 field_59;
};
PKMN_OFFSET_ASSERT(Unk_17ab1d0_Self, field_59, 0x59);
struct Unk_17ac6a0_Self {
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
    virtual u8 vf10();
    virtual u64 vf11(u32);
};
struct Unk_17b0cc0_Self;
struct Unk_24939c8 {
    virtual ~Unk_24939c8();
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
    virtual void vf28();
    Unk_24939c8() {}
};
struct nn::gfx::util::PrimitiveShape {
    ~PrimitiveShape();
};
struct Unk_17b2f70_Self {
    virtual void vf0();
    virtual void vf1();
    virtual void vf2();
    virtual void vf3();
    virtual void vf4();
    virtual void vf5();
    virtual void vf6();
    virtual void vf7();
    virtual void vf8(u64, u32, u64);
};
struct Unk_17b2f90_Self {
    virtual void vf0();
    virtual void vf1();
    virtual void vf2();
    virtual void vf3();
    virtual void vf4();
    virtual void vf5();
    virtual void vf6();
    virtual void vf7();
    virtual void vf8();
    virtual void vf9(u64, u32, u64);
};
struct Unk_17e9e10_Result;
struct nn::util::BinaryFileHeader {
    Unk_17e9e10_Result* GetFirstBlock();
};
struct Unk_17b3af0_S0 {
    u64 _0[0xd];
    u64 field_68;
};
PKMN_OFFSET_ASSERT(Unk_17b3af0_S0, field_68, 0x68);
struct Unk_17b3af0_Self {
    nn::util::BinaryFileHeader* field_0;
    u32 field_8;
};
PKMN_OFFSET_ASSERT(Unk_17b3af0_Self, field_0, 0x0);
PKMN_OFFSET_ASSERT(Unk_17b3af0_Self, field_8, 0x8);
struct Unk_17e9e10_Result {
    u64 _0[0x4];
    u64 field_20;
};
PKMN_OFFSET_ASSERT(Unk_17e9e10_Result, field_20, 0x20);
struct Unk_17b4780_Self_8_98;
struct Unk_17b4780_Self_8_80 {
    u64 _0[0x1];
    Unk_17b4780_Self_8_98* field_8;
};
PKMN_OFFSET_ASSERT(Unk_17b4780_Self_8_80, field_8, 0x8);
struct Unk_17b4780_Self_8_98 {
    Unk_17b4780_Self_8_80* field_0;
    Unk_17b4780_Self_8_98* field_8;
    u32 field_10;
    u8 _14[0x4];
    u64 field_18;
    u64 field_20;
    u64 field_28;
    u32 field_30;
};
PKMN_OFFSET_ASSERT(Unk_17b4780_Self_8_98, field_0, 0x0);
PKMN_OFFSET_ASSERT(Unk_17b4780_Self_8_98, field_8, 0x8);
PKMN_OFFSET_ASSERT(Unk_17b4780_Self_8_98, field_10, 0x10);
PKMN_OFFSET_ASSERT(Unk_17b4780_Self_8_98, field_18, 0x18);
PKMN_OFFSET_ASSERT(Unk_17b4780_Self_8_98, field_20, 0x20);
PKMN_OFFSET_ASSERT(Unk_17b4780_Self_8_98, field_28, 0x28);
PKMN_OFFSET_ASSERT(Unk_17b4780_Self_8_98, field_30, 0x30);
struct Unk_17b4780_Self_8 {
    u64 _0[0x10];
    Unk_17b4780_Self_8_80* field_80;
    u8 _88[0x8];
    u8 field_90[0x8];
    Unk_17b4780_Self_8_98* field_98;
};
PKMN_OFFSET_ASSERT(Unk_17b4780_Self_8, field_80, 0x80);
PKMN_OFFSET_ASSERT(Unk_17b4780_Self_8, field_90, 0x90);
PKMN_OFFSET_ASSERT(Unk_17b4780_Self_8, field_98, 0x98);
struct Unk_17b4780_Self {
    u64 _0[0x1];
    Unk_17b4780_Self_8* field_8;
};
PKMN_OFFSET_ASSERT(Unk_17b4780_Self, field_8, 0x8);
struct Unk_17b6f00_Arg1_b8_80 {
    virtual void vf0();
    virtual void vf1();
    virtual void vf2();
    virtual void vf3();
    virtual void vf4(void*, u64);
};
struct Unk_17b6f00_Arg1_b8;
struct Unk_17b6f00_Arg1 {
    u64 _0[0x17];
    Unk_17b6f00_Arg1_b8* field_b8;
    u8 _c0[0xcc];
    u8 field_18c;
};
PKMN_OFFSET_ASSERT(Unk_17b6f00_Arg1, field_b8, 0xb8);
PKMN_OFFSET_ASSERT(Unk_17b6f00_Arg1, field_18c, 0x18c);
struct Unk_17b6f00_Self {
    u8 _0[0x62];
    u8 field_62;
    u8 _63[0x8d];
    u64 field_f0;
    u8 _f8[0x1a];
    u16 field_112;
    u8 _114[0x2c];
    void* field_140;
    u64 field_148;
};
PKMN_OFFSET_ASSERT(Unk_17b6f00_Self, field_62, 0x62);
PKMN_OFFSET_ASSERT(Unk_17b6f00_Self, field_f0, 0xf0);
PKMN_OFFSET_ASSERT(Unk_17b6f00_Self, field_112, 0x112);
PKMN_OFFSET_ASSERT(Unk_17b6f00_Self, field_140, 0x140);
PKMN_OFFSET_ASSERT(Unk_17b6f00_Self, field_148, 0x148);
struct Unk_17b6f00_Arg1_b8 {
    u64 _0[0x10];
    Unk_17b6f00_Arg1_b8_80* field_80;
};
PKMN_OFFSET_ASSERT(Unk_17b6f00_Arg1_b8, field_80, 0x80);
struct Unk_17b6fa0_Self {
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
    virtual void vf22();
    virtual void vf23();
    virtual void vf24();
    virtual void vf25();
    virtual void vf26();
    virtual void vf27();
    virtual void vf28();
    virtual void vf29();
    virtual void vf30(u64, u64, u32);
};
struct Unk_17baf30_Arg3 {
    u32 _0[0x1];
    u32 field_4;
};
PKMN_OFFSET_ASSERT(Unk_17baf30_Arg3, field_4, 0x4);
struct Unk_2494098 {
    virtual void vf0();
    virtual void vf1();
    virtual void vf2();
    virtual void vf3();
    virtual void vf4();
    virtual void vf5();
    virtual void vf6();
    virtual void vf7();
    Unk_2494098() {}
};
struct Unk_17bbfc0_S0 {
    u64 _0[0x1d];
    u8 field_e8;
};
PKMN_OFFSET_ASSERT(Unk_17bbfc0_S0, field_e8, 0xe8);
struct Unk_17bd050_Self {
    u8 _0[0x10a];
    u8 field_10a;
    u8 _10b[0x1d];
    u32 field_128;
};
PKMN_OFFSET_ASSERT(Unk_17bd050_Self, field_10a, 0x10a);
PKMN_OFFSET_ASSERT(Unk_17bd050_Self, field_128, 0x128);
struct Unk_17bd050_Arg1 {
    u64 _0[0x19];
    u8* field_c8;
};
PKMN_OFFSET_ASSERT(Unk_17bd050_Arg1, field_c8, 0xc8);
struct Unk_17c2b70_Self {
    u8 field_0;
    u8 _1[0x35f];
    u64 field_360;
    u8 _368[0x8];
    u8 field_370[0x8];
};
PKMN_OFFSET_ASSERT(Unk_17c2b70_Self, field_0, 0x0);
PKMN_OFFSET_ASSERT(Unk_17c2b70_Self, field_360, 0x360);
PKMN_OFFSET_ASSERT(Unk_17c2b70_Self, field_370, 0x370);
struct Unk_17c4ec0_Arg1_a0 {
    u8 _0[0x752];
    u8 field_752;
};
PKMN_OFFSET_ASSERT(Unk_17c4ec0_Arg1_a0, field_752, 0x752);
struct Unk_17c4ec0_Arg1_c0 {
    void* field_0;
    void* field_8;
    void* field_10;
    void* field_18;
    void* field_20;
    void* field_28;
    void* field_30;
    void* field_38;
    void* field_40;
    void* field_48;
    void* field_50;
};
PKMN_OFFSET_ASSERT(Unk_17c4ec0_Arg1_c0, field_0, 0x0);
PKMN_OFFSET_ASSERT(Unk_17c4ec0_Arg1_c0, field_8, 0x8);
PKMN_OFFSET_ASSERT(Unk_17c4ec0_Arg1_c0, field_10, 0x10);
PKMN_OFFSET_ASSERT(Unk_17c4ec0_Arg1_c0, field_18, 0x18);
PKMN_OFFSET_ASSERT(Unk_17c4ec0_Arg1_c0, field_20, 0x20);
PKMN_OFFSET_ASSERT(Unk_17c4ec0_Arg1_c0, field_28, 0x28);
PKMN_OFFSET_ASSERT(Unk_17c4ec0_Arg1_c0, field_30, 0x30);
PKMN_OFFSET_ASSERT(Unk_17c4ec0_Arg1_c0, field_38, 0x38);
PKMN_OFFSET_ASSERT(Unk_17c4ec0_Arg1_c0, field_40, 0x40);
PKMN_OFFSET_ASSERT(Unk_17c4ec0_Arg1_c0, field_48, 0x48);
PKMN_OFFSET_ASSERT(Unk_17c4ec0_Arg1_c0, field_50, 0x50);
struct Unk_17c4ec0_Arg1 {
    u64 _0[0x5];
    s32 field_28;
    u8 _2c[0x74];
    Unk_17c4ec0_Arg1_a0* field_a0;
    u8 _a8[0x18];
    Unk_17c4ec0_Arg1_c0* field_c0;
    u8 _c8[0x108];
    void* field_1d0;
    void* field_1d8;
    void* field_1e0;
    void* field_1e8;
    void* field_1f0;
    void* field_1f8;
    void* field_200;
    void* field_208;
    void* field_210;
    void* field_218;
    void* field_220;
};
PKMN_OFFSET_ASSERT(Unk_17c4ec0_Arg1, field_28, 0x28);
PKMN_OFFSET_ASSERT(Unk_17c4ec0_Arg1, field_a0, 0xa0);
PKMN_OFFSET_ASSERT(Unk_17c4ec0_Arg1, field_c0, 0xc0);
PKMN_OFFSET_ASSERT(Unk_17c4ec0_Arg1, field_1d0, 0x1d0);
PKMN_OFFSET_ASSERT(Unk_17c4ec0_Arg1, field_1d8, 0x1d8);
PKMN_OFFSET_ASSERT(Unk_17c4ec0_Arg1, field_1e0, 0x1e0);
PKMN_OFFSET_ASSERT(Unk_17c4ec0_Arg1, field_1e8, 0x1e8);
PKMN_OFFSET_ASSERT(Unk_17c4ec0_Arg1, field_1f0, 0x1f0);
PKMN_OFFSET_ASSERT(Unk_17c4ec0_Arg1, field_1f8, 0x1f8);
PKMN_OFFSET_ASSERT(Unk_17c4ec0_Arg1, field_200, 0x200);
PKMN_OFFSET_ASSERT(Unk_17c4ec0_Arg1, field_208, 0x208);
PKMN_OFFSET_ASSERT(Unk_17c4ec0_Arg1, field_210, 0x210);
PKMN_OFFSET_ASSERT(Unk_17c4ec0_Arg1, field_218, 0x218);
PKMN_OFFSET_ASSERT(Unk_17c4ec0_Arg1, field_220, 0x220);
struct Unk_17c91d0_Self {
    u64 _0[0x106];
    u64 field_830;
    u32 field_838;
};
PKMN_OFFSET_ASSERT(Unk_17c91d0_Self, field_830, 0x830);
PKMN_OFFSET_ASSERT(Unk_17c91d0_Self, field_838, 0x838);
void Unk_1785410(void*, u32, void*, void*);
void Unk_17857d0(void*, u32, void*, void*);
extern u64 Unk_246acd8[] __attribute__((visibility("hidden")));
extern "C" void free(void*);
extern u64 Unk_27fc920;
extern u64 Unk_27fc998;
bool Unk_17912c0_check(const Unk_17912c0*);
void* Unk_178df00();
void Unk_17912b0_update();
void Unk_17a9e80();
void Unk_179cd30(u64);
struct Unk_179aa70_Self;
void Unk_179aa70(Unk_179aa70_Self*, u64);
struct Unk_17b8260_Self;
void Unk_17b8260(Unk_17b8260_Self*, u64);
struct Unk_17b3340_Self;
u64 Unk_17b3340(Unk_17b3340_Self*, void*);
void* Unk_1789ca0(Unk_1789c10_MemoryPool*, Unk_1791080_Device*);
namespace nn { namespace util { void SNPrintf(char*, u64, const char*, ...); }}
u32 Unk_1799aa0(void*, void*);
u64 Unk_1799a20(void*, void*, u32);
void Unk_179ab70(void*, void*, u64, bool);
void Unk_17b8540(Unk_179cc10_List*, const char*, bool);
u64* Unk_179cd10(u64);
void Unk_179a350(void*, void*, void*, void*, u32, u64, f32, f32);
bool Unk_179a8c0(void*, u64, u16);
void Unk_17a9e70_call(const Unk_17a9e70*, void*);
void Unk_179a8a0(void*, void*);
void Unk_17a9a00(void*, void*, void*);
void* Unk_177a8b0(void*);
void Unk_1788560(Unk_1787d90_CommandBuffer*, s32, const Unk_1788560_View* const*, const Unk_1788560_View*);
void Unk_17894b0(Unk_1787d90_CommandBuffer*, s32, s32, const Unk_17894b0_Scissor*);
void Unk_17893e0(Unk_1787d90_CommandBuffer*, s32, s32, const Unk_17893e0_Viewport*);
void Unk_17883c0(Unk_1787d90_CommandBuffer*, const Unk_17883c0_State*);
void Unk_1788210(Unk_1787d90_CommandBuffer*, const Unk_1788210_State*);
void Unk_179b4b0(void*, void*);
void Unk_1788610(Unk_1787d90_CommandBuffer*, s32, const Unk_178d730_Address*, s64, u64);
extern "C" int strcmp(const char*, const char*);
Unk_17ac650_Result* Unk_17ac650(void*);
u64 Unk_17b98c0(void*, u32, u64);
extern u8 Unk_239b378;
void Unk_17a9da0(void*, void*);
void Unk_1788310(Unk_1787d90_CommandBuffer*, const Unk_1788310_State*);
void* Unk_179ba80(u64, u32);
void Unk_179a780_set(Unk_179a780*);
void Unk_17b3f70(void*, void*, u32);
void Unk_1790f30_update(u64);
void Unk_17bcc60(void*, void*, void*);
void Unk_17bcf00(void*, void*, void*);
void Unk_1790120_set(Unk_1790120*, u64);
extern "C" void* memcpy(void*, const void*, unsigned long);
extern "C" void* memset(void*, int, unsigned long);

// 0x7101785300
void Unk_1785300(void* a0, void* a1, void* a2, u32 a3) {
    Unk_1785410(a0, a3, a2, a1);
}

// 0x7101785400
void Unk_1785400(void* a0, void* a1, void* a2, u32 a3) {
    Unk_17857d0(a0, a3, a2, a1);
}

// 0x71017862c0
void Unk_17862c0(void* a0, void* a1) {
    u32* p1_ = static_cast<u32*>(a1);
    reinterpret_cast<void (*)(void*, void*)>(Unk_246acd8[*p1_])(a0, p1_);
}

// 0x710178f140
void Unk_178f140(void* a0, u64 a1) {
    Unk_178f140_Self* self = static_cast<Unk_178f140_Self*>(a0);
    u64 v0 = self->field_8;
    u64 v1 = Unk_27fc920;
    reinterpret_cast<void (*)(u64)>(v1)(v0);
    Unk_178f140_Self_d8* p0 = self->field_d8;
    self->field_8 = 0;
    if (p0 != nullptr) {
        void* p1 = p0->field_100;
        if (p1 != nullptr) {
            u64 v2 = Unk_27fc998;
            reinterpret_cast<void (*)(void*)>(v2)(p0);
            void* p2 = p0->field_100;
            free(p2);
            p0->field_100 = nullptr;
            p0->field_108 = 0;
        }
        void* p3 = p0->field_110;
        if (p3 != nullptr) {
            free(p3);
            p0->field_110 = nullptr;
        }
        p0->field_188 = 0;
        Unk_178f140_Self_d8* p4 = self->field_d8;
        free(p4);
        self->field_d8 = nullptr;
    }
    self->field_0 = false;
}

// 0x7101791020
void Unk_1791020() {
    if (!Unk_17912c0_check(static_cast<const Unk_17912c0*>(Unk_178df00()))) {
        return;
    }
    Unk_178df00();
    Unk_17912b0_update();
}

// 0x7101791920
void Unk_1791920(void* a0) {
    Unk_1791920_Self* self = static_cast<Unk_1791920_Self*>(a0);
    new (self) Unk_246b0b8;
    Unk_17a9e80();
    operator delete(self);
}

// 0x7101794800
void Unk_1794800(void* a0) {
    Unk_1794800_Self* self = static_cast<Unk_1794800_Self*>(a0);
    new (self) Unk_246b1c8;
    u64 v0 = self->field_30;
    if (v0 != 0) {
        Unk_179cd30(v0);
    }
    u64 v1 = self->field_28;
    if (v1 != 0) {
        Unk_179cd30(v1);
    }
    operator delete(self);
}

// 0x71017954c0
void Unk_17954c0(void* a0, u64 a1) {
    Unk_17954c0_Self* self = static_cast<Unk_17954c0_Self*>(a0);
    u16 v0 = self->field_38;
    u64 v1 = 0;
    u64 v2 = 0;
    void* p0;
    u64 v3;
    do {
        if (v1 >= v0) {
            return;
        }
        p0 = self->field_30;
        v3 = *reinterpret_cast<u64*>(static_cast<u8*>(p0) + v2);
        v1 = v1 + 1;
        v2 = v2 + 0x10;
    } while (v3 != a1);
    if (static_cast<u32>(v1) < v0) {
        Unk_17954c0_S0* p1 = &static_cast<Unk_17954c0_S0*>(p0)[v0 - 1];
        Unk_17954c0_S1* p2 = reinterpret_cast<Unk_17954c0_S1*>(static_cast<u8*>(p0) + v2);
        u64 v4 = p1->field_0;
        u64 v5 = p1->field_8;
        *reinterpret_cast<u64*>(reinterpret_cast<u8*>(p2) - 0x10) = v4;
        *reinterpret_cast<u64*>(reinterpret_cast<u8*>(p2) - 0x8) = v5;
    }
    u16 v6 = self->field_38;
    self->field_38 = v6 - 1;
}

// 0x7101795530
void Unk_1795530(void* a0) {
    Unk_1795530_Self* self = static_cast<Unk_1795530_Self*>(a0);
    if (self->field_24 == 0) {
        return;
    }
    u16 v0 = self->field_38;
    if (static_cast<u64>(v0) == 0) {
        return;
    }
    u64 v1 = 0;
    do {
        void* p0 = self->field_30;
        Unk_1795530_S0* p1 = reinterpret_cast<Unk_1795530_S1*>(static_cast<u8*>(p0) + v1)->field_8;
        u8 v2 = p1->field_1d;
        switch (v2) {
        case 0:
        case 3:
            self->vf18(*reinterpret_cast<u64*>(static_cast<u8*>(p0) + v1), p1);
            break;
        case 1:
            self->vf19(*reinterpret_cast<u64*>(static_cast<u8*>(p0) + v1), p1);
            break;
        case 2:
            self->vf20(*reinterpret_cast<u64*>(static_cast<u8*>(p0) + v1), p1);
            break;
        case 4:
            self->vf21(*reinterpret_cast<u64*>(static_cast<u8*>(p0) + v1), p1);
            break;
        }
        v1 = v1 + 0x10;
    } while (static_cast<u64>(v0) << 4 != v1);
}

// 0x71017956c0
void Unk_17956c0(void* a0, u64 a1) {
    Unk_17956c0_Self* self = static_cast<Unk_17956c0_Self*>(a0);
    u8 v0 = self->field_24;
    if (v0 == 0) {
        return;
    }
    u16 v1 = self->field_38;
    if (static_cast<u64>(v1) == 0) {
        return;
    }
    Unk_17956c0_Self_30* p0 = self->field_30;
    Unk_17956c0_Self_30* p1 = p0;
    u64 v2 = 0;
    for (;;) {
        u64 v3 = p1->field_0;
        if (v3 == a1) {
            break;
        }
        if (v2 + 1 >= v1) {
            return;
        }
        p1 = p1 + 1;
        v2 = v2 + 1;
    }
    u64 v4 = p1->field_8;
    self->vf19(a1, v4);
}

// 0x7101797c00
void* Unk_1797c00(void* a0, void* a1) {
    Unk_1797c00_Self* self = static_cast<Unk_1797c00_Self*>(a0);
    void* p0 = self->field_80;
    self->field_b8 = 0;
    self->field_c0 = 0;
    Unk_179aa70(reinterpret_cast<Unk_179aa70_Self*>(p0), reinterpret_cast<u64>(a1));
    Unk_17b8260(reinterpret_cast<Unk_17b8260_Self*>(self->field_90), reinterpret_cast<u64>(a1));
    u64 r0 = Unk_17b3340(reinterpret_cast<Unk_17b3340_Self*>(self->field_a0), a1);
    Unk_1797c00_Self_b0* p1 = self->field_b0;
    if (p1 != nullptr) {
        void* p2 = p1->field_48;
        void* p3;
        if (p2 == p1->field_40) {
            void* r1 = Unk_1789ca0(static_cast<Unk_1789c10_MemoryPool*>(p2), static_cast<Unk_1791080_Device*>(a1));
            p3 = r1;
        } else {
            p3 = p2;
        }
        p1->field_48 = nullptr;
        self->field_b0 = nullptr;
        return p3;
    }
    return reinterpret_cast<void*>(r0);
}

// 0x7101797de0
u64 Unk_1797de0(void* a0, void* a1, u32 a2, u64 a3, void* a4) {
    Unk_1797de0_Self* self = static_cast<Unk_1797de0_Self*>(a0);
    Unk_1797de0_Arg1* p1_ = static_cast<Unk_1797de0_Arg1*>(a1);
    u64* p4_ = static_cast<u64*>(a4);
    Unk_1797de0_Local28 l0;
    l0.field_0 = a2 >> 0x18;
    l0.field_1 = a2 >> 0x10;
    l0.field_2 = a2 >> 8;
    l0.field_3 = a2;
    l0.field_4 = false;
    Unk_1797de0_Local130 l1;
    if (p1_->field_0 != 0x2e || p1_->field_1 != 0) {
        nn::util::SNPrintf(reinterpret_cast<char*>(&l1), 0xff, "%s/%s/%s", reinterpret_cast<const char*>(p1_), reinterpret_cast<const char*>(&l0), reinterpret_cast<const char*>(a3));
    } else {
        nn::util::SNPrintf(reinterpret_cast<char*>(&l1), 0xff, "%s/%s", reinterpret_cast<const char*>(&l0), reinterpret_cast<const char*>(a3));
    }
    u32 r0 = Unk_1799aa0(self->field_8, &l1);
    if (r0 == static_cast<u32>(-1)) {
        return 0;
    }
    l1.field_0 = 0;
    u64 r1 = Unk_1799a20(self->field_8, &l1, r0);
    if (p4_ != nullptr) {
        *p4_ = *reinterpret_cast<s32*>(reinterpret_cast<u8*>(&l1) + 0x4);
        return r1;
    }
    return r1;
}

// 0x7101798ad0
void Unk_1798ad0(u64 a0, void* a1, u64 a2) {
    Unk_179ab70(reinterpret_cast<Unk_1798ad0_Self*>(a0)->field_18, a1, a2, 0);
}

// 0x7101799600
void Unk_1799600(void* a0, void* a1) {
    Unk_1799600_Self* self = static_cast<Unk_1799600_Self*>(a0);
    Unk_17b8540(reinterpret_cast<Unk_179cc10_List*>(self->field_28), static_cast<const char*>(a1), false);
}

// 0x71017996e0
void Unk_17996e0(void* a0, u32 a1, u64 a2) {
    Unk_17996e0_Self* self = static_cast<Unk_17996e0_Self*>(a0);
    self->vf8(0, a1, a2);
}

// 0x7101799700
void Unk_1799700(void* a0, u32 a1, u64 a2) {
    Unk_1799700_Self* self = static_cast<Unk_1799700_Self*>(a0);
    self->vf9(0, a1, a2);
}

// 0x710179a130
void Unk_179a130(Unk_179a0f0* a0, u32 a1) {
    Unk_179a130_Self* self = reinterpret_cast<Unk_179a130_Self*>(a0);
    if (self->field_0 >= static_cast<s32>(a1)) {
        return;
    }
    u64* p0 = self->field_8;
    if (p0 != nullptr) {
        Unk_179cd30(reinterpret_cast<u64>(p0));
        self->field_8 = nullptr;
        *reinterpret_cast<u16*>(self) = 0;
    }
    u64* r0 = Unk_179cd10(static_cast<u64>(a1) << 5);
    *r0 = 0;
    self->field_8 = r0;
    if (r0 == nullptr) {
        return;
    }
    self->field_0 = a1;
}

// 0x710179a2d0
u64 Unk_179a2d0(void* a0, u16 a1) {
    Unk_179a2d0_Self* self = static_cast<Unk_179a2d0_Self*>(a0);
    u64 v0 = self->field_10;
    return v0 + static_cast<u64>(reinterpret_cast<u32*>(reinterpret_cast<u8*>(reinterpret_cast<void*>(v0)) + 0xc)[a1]);
}

// 0x710179a2f0
u64 Unk_179a2f0(void* a0, u32 a1) {
    Unk_179a2f0_Self* self = static_cast<Unk_179a2f0_Self*>(a0);
    u64 v0 = self->field_18;
    return v0 + static_cast<u64>(reinterpret_cast<u32*>(reinterpret_cast<u8*>(reinterpret_cast<void*>(v0)) + 0xc)[a1]);
}

// 0x710179a340
void Unk_179a340(void* a0, void* a1, void* a2, void* a3, u32 a4, u64 a5) {
    Unk_179a350(a0, a1, a2, a3, a4, a5, 0.0f, 0.0f);
}

// 0x710179a530
void Unk_179a530(void* a0, void* a1, void* a2) {
    Unk_179a530_Arg2* p2_ = static_cast<Unk_179a530_Arg2*>(a2);
    if (Unk_179a8c0(a1, p2_->field_20, p2_->field_4a)) {
        Unk_17a9e70_call(reinterpret_cast<const Unk_17a9e70*>(p2_), a0);
    }
    Unk_179a8a0(a1, a0);
    Unk_17a9a00(p2_, a0, a1);
}

// 0x710179a7e0
void* Unk_179a7e0(void* a0) {
    Unk_179a7e0_Self* self = static_cast<Unk_179a7e0_Self*>(a0);
    void* p0 = self->field_c8;
    if (p0 != nullptr) {
        Unk_177a8b0(p0);
    }
    void* p1 = self->field_d0;
    if (p1 != nullptr) {
        return Unk_177a8b0(p1);
    }
    return p1;
}

// 0x710179a900
void Unk_179a900(void* a0, void* a1) {
    Unk_179a900_Self* self = static_cast<Unk_179a900_Self*>(a0);
    Unk_1788560(static_cast<Unk_1787d90_CommandBuffer*>(a1), 1, reinterpret_cast<const Unk_1788560_View* const*>(self->field_f8), static_cast<const Unk_1788560_View*>(self->field_150));
    Unk_17894b0(static_cast<Unk_1787d90_CommandBuffer*>(a1), 0, 1, reinterpret_cast<const Unk_17894b0_Scissor*>(self->field_130));
    Unk_17893e0(static_cast<Unk_1787d90_CommandBuffer*>(a1), 0, 1, reinterpret_cast<const Unk_17893e0_Viewport*>(self->field_100));
    void* p0 = self->field_158;
    if (p0 != nullptr) {
        Unk_17883c0(static_cast<Unk_1787d90_CommandBuffer*>(a1), static_cast<const Unk_17883c0_State*>(p0));
    }
    void* p1 = self->field_160;
    if (p1 == nullptr) {
        return;
    }
    Unk_1788210(static_cast<Unk_1787d90_CommandBuffer*>(a1), static_cast<const Unk_1788210_State*>(p1));
}

// 0x710179ba90
u32 Unk_179ba90(void* a0, void* a1) {
    Unk_179ba90_Self* self = static_cast<Unk_179ba90_Self*>(a0);
    Unk_179ba90_Arg1* p1_ = static_cast<Unk_179ba90_Arg1*>(a1);
    Unk_179ba90_Local28_0* l0;
    Unk_179ba90_Local30_0* l1;
    Unk_179b4b0(&l0, &l1);
    Unk_179ba90_Local30_0* p0 = l1;
    Unk_179ba90_Local28_0* p1 = l0;
    u8 v0 = self->field_0;
    if (p1->field_0 == v0 && p1->field_1 == self->field_1 && p1->field_2 == self->field_2 && p1->field_3 == self->field_3 && p0->field_0 == p1_->field_0 && p0->field_1 == p1_->field_1 && p0->field_2 == p1_->field_2 && p0->field_3 == p1_->field_3) {
        return 0;
    }
    if (p1->field_4 == v0 && p1->field_5 == self->field_1 && p1->field_6 == self->field_2 && p1->field_7 == self->field_3 && p0->field_4 == p1_->field_0 && p0->field_5 == p1_->field_1 && p0->field_6 == p1_->field_2 && p0->field_7 == p1_->field_3) {
        return 1;
    }
    if (p1->field_8 == v0 && p1->field_9 == self->field_1 && p1->field_a == self->field_2 && p1->field_b == self->field_3 && p0->field_8 == p1_->field_0 && p0->field_9 == p1_->field_1 && p0->field_a == p1_->field_2 && p0->field_b == p1_->field_3) {
        return 2;
    }
    if (p1->field_c == v0 && p1->field_d == self->field_1 && p1->field_e == self->field_2 && p1->field_f == self->field_3 && p0->field_c == p1_->field_0 && p0->field_d == p1_->field_1 && p0->field_e == p1_->field_2 && p0->field_f == p1_->field_3) {
        return 3;
    }
    if (p1->field_10 == v0 && p1->field_11 == self->field_1 && p1->field_12 == self->field_2 && p1->field_13 == self->field_3 && p0->field_10 == p1_->field_0 && p0->field_11 == p1_->field_1 && p0->field_12 == p1_->field_2 && p0->field_13 == p1_->field_3) {
        return 4;
    }
    if (p1->field_14 == v0 && p1->field_15 == self->field_1 && p1->field_16 == self->field_2 && p1->field_17 == self->field_3 && p0->field_14 == p1_->field_0 && p0->field_15 == p1_->field_1 && p0->field_16 == p1_->field_2 && p0->field_17 == p1_->field_3) {
        return 5;
    }
    return 7;
}

// 0x710179be30
void Unk_179be30(void* a0, void* a1) {
    Unk_179be30_Self* self = static_cast<Unk_179be30_Self*>(a0);
    Unk_1788610(static_cast<Unk_1787d90_CommandBuffer*>(a1), 0, reinterpret_cast<const Unk_178d730_Address*>(self->field_1f0), 8, 0x20);
}

// 0x710179e910
void Unk_179e910(void* a0) {
    Unk_179e910_Self* self = static_cast<Unk_179e910_Self*>(a0);
    Unk_179e910_Self_10* p0 = self->field_10;
    Unk_179e910_Self_10* p1 = p0;
    for (;;) {
        if (p1 == reinterpret_cast<Unk_179e910_Self_10*>(self->field_8)) {
            break;
        }
        reinterpret_cast<void (*)(void*)>((*reinterpret_cast<Unk_179e910_Self_10_m8**>(reinterpret_cast<u8*>(p1) - 0x8))->field_88)(reinterpret_cast<u8*>(p1) - 0x8);
        Unk_179e910_Self_10* p2 = p1->field_8;
        p1 = p2;
    }
}

// 0x710179ef20
void Unk_179ef20(void* a0, void* a1) {
    Unk_179ef20_Self* self = static_cast<Unk_179ef20_Self*>(a0);
    u64 v0 = self->field_18;
    if (v0 == 0) {
        return;
    }
    Unk_179ef20_Self_58* p0 = self->field_58;
    if (p0 == nullptr) {
        return;
    }
    void* p1 = p0->field_8;
    if (p1 == nullptr) {
        return;
    }
    s32 v1 = p0->field_0;
    s32 v2 = p0->field_4;
    u64 v3 = static_cast<u64>(v2) + v1;
    if (static_cast<s32>(static_cast<u32>(v3)) < 1) {
        return;
    }
    void* p2 = p1;
    s64 v4 = 0;
    Unk_17ac650_Result* r1;
    for (;;) {
        Unk_179ef20_S0* p3 = reinterpret_cast<Unk_179ef20_S0*>(static_cast<u64*>(p2)[v4]);
        Unk_179ef20_Result* r0 = p3->vf6();
        if (r0 != nullptr && strcmp(reinterpret_cast<const char*>(r0->field_b0), static_cast<const char*>(a1)) == 0) {
            r1 = Unk_17ac650(r0);
            if (r1 != nullptr) {
                Unk_17ac650_Result_8* p4 = r1->field_8;
                if (p4 != nullptr && p4->field_4 & 2) {
                    Unk_179ef20_Self_58* p5 = self->field_58;
                    void* p6 = p5->field_8;
                    Unk_179ef20_S1* p7 = reinterpret_cast<Unk_179ef20_S1*>(static_cast<u64*>(p6)[v4]);
                    p7->vf7();
                    Unk_17ac650_Result_8* p8 = r1->field_8;
                    if (p8 != nullptr && p8->field_4 & 2) {
                        r1->field_54 = false;
                    }
                }
                Unk_17ac650_Result_58* p9 = r1->field_58;
                if (p9 != nullptr && p9->field_8 & 0x20) {
                    break;
                }
            }
        }
        s64 v5 = v4 + 1;
        if (v5 >= static_cast<s64>(v3)) {
            return;
        }
        Unk_179ef20_Self_58* p10 = self->field_58;
        void* p11 = p10->field_8;
        p2 = p11;
        v4 = v5;
    }
    Unk_179ef20_Self_58* p12 = self->field_58;
    void* p13 = p12->field_8;
    Unk_179ef20_S2* p14 = reinterpret_cast<Unk_179ef20_S2*>(static_cast<u64*>(p13)[v4]);
    p14->vf7();
    Unk_17ac650_Result_58* p15 = r1->field_58;
    if (p15 == nullptr) {
        return;
    }
    u8 v6 = p15->field_8;
    if (!(v6 & 0x20)) {
        return;
    }
    r1->field_90 = false;
}

// 0x710179fe50
Unk_179fe50_Self_38_m20* Unk_179fe50(void* a0, void* a1) {
    Unk_179fe50_Self* self = static_cast<Unk_179fe50_Self*>(a0);
    if (self->field_48 == 0) {
        return nullptr;
    }
    Unk_179fe50_Self_38** p0 = reinterpret_cast<Unk_179fe50_Self_38**>(self->field_40);
    Unk_179fe50_Self_38* p1;
    do {
        p1 = *p0;
        if (p1 == reinterpret_cast<Unk_179fe50_Self_38*>(self->field_38)) {
            return nullptr;
        }
        p0 = reinterpret_cast<Unk_179fe50_Self_38**>(p1->field_8);
    } while (strcmp(static_cast<const char*>(a1), static_cast<const char*>((*reinterpret_cast<Unk_179fe50_Self_38_m20**>(reinterpret_cast<u8*>(p1) - 0x20))->field_10)) != 0);
    return *reinterpret_cast<Unk_179fe50_Self_38_m20**>(reinterpret_cast<u8*>(p1) - 0x20);
}

// 0x71017a2e70
bool Unk_17a2e70(void* a0, void* a1) {
    Unk_17a2e70_Self* self = static_cast<Unk_17a2e70_Self*>(a0);
    Unk_17a2e70_Arg1* p1_ = static_cast<Unk_17a2e70_Arg1*>(a1);
    u32 v0 = p1_->field_10;
    if (v0 != 6) {
        if (v0 == 5 && strcmp(static_cast<const char*>(self->field_10), static_cast<const char*>(p1_->field_18)) == 0 && strcmp(static_cast<const char*>(self->field_18), static_cast<const char*>(p1_->field_20)) == 0) {
            return true;
        }
    } else {
        u32 r0 = strcmp(static_cast<const char*>(self->field_10), static_cast<const char*>(p1_->field_18));
        if (r0 == 0 && strcmp(static_cast<const char*>(self->field_18), static_cast<const char*>(p1_->field_20)) == 0 && strcmp(static_cast<const char*>(self->field_20), static_cast<const char*>(p1_->field_28)) == 0) {
            return true;
        }
    }
    return false;
}

// 0x71017a30b0
bool Unk_17a30b0(void* a0, void* a1) {
    Unk_17a30b0_Self* self = static_cast<Unk_17a30b0_Self*>(a0);
    Unk_17a30b0_Arg1* p1_ = static_cast<Unk_17a30b0_Arg1*>(a1);
    if (p1_->field_10 != 8) {
        return false;
    }
    if (strcmp(static_cast<const char*>(p1_->field_20), static_cast<const char*>(self->field_10)) != 0) {
        return false;
    }
    return strcmp(static_cast<const char*>(p1_->field_28), static_cast<const char*>(self->field_18)) == 0;
}

// 0x71017a3600
void Unk_17a3600(void* a0) {
    Unk_17a9e80();
    operator delete(a0);
}

// 0x71017a3870
void Unk_17a3870(void* a0) {
    new (a0) Unk_24935b8;
    new (a0) Unk_246b3c8();
    operator delete(a0);
}

// 0x71017a4350
Unk_2493648::Unk_2493648(void* a0, u64, void* a2) : Unk_24937a0(0, 0, a0, a2) {

}

// 0x71017a5820
void Unk_17a5820(void* a0, void* a1, void* a2) {
    Unk_17a5820_Self* self = static_cast<Unk_17a5820_Self*>(a0);
    u64* p1_ = static_cast<u64*>(a1);
    if (p1_ == nullptr) {
        return;
    }
    Unk_17a5820_Self_38* p0 = self->field_38;
    u64 v1;
    if (p0 != nullptr) {
        u32 v0 = p0->field_0;
        v1 = static_cast<u64>(v0) + 0x230;
    } else {
        v1 = 0x230;
    }
    *p1_ += Unk_17b98c0(a2, 0x10, v1);
    u32 v2 = self->field_10;
    u64 v4;
    if (!(v2 & 0x10000)) {
        if (!(v2 & 0x20000)) {
            Unk_17a5820_Self_38* p1 = self->field_38;
            if (p1 != nullptr) {
                u32 v3 = p1->field_4;
                v4 = static_cast<u64>(v3) + 0x90;
            } else {
                v4 = 0x90;
            }
        } else {
            v4 = 0x220;
        }
    } else {
        v4 = 0xe0;
    }
    *p1_ += Unk_17b98c0(a2, 0x10, v4);
    Unk_17a5820_Self_38* p2 = self->field_38;
    if (p2 == nullptr) {
        return;
    }
    u32 v5 = p2->field_8;
    if (v5 == 0) {
        return;
    }
    *p1_ += Unk_17b98c0(a2, 0x10, static_cast<u64>(v5));
}

// 0x71017a6e50
void Unk_17a6e50(u64 a0, void* a1) {
    Unk_17a6e50_Arg1* p1_ = static_cast<Unk_17a6e50_Arg1*>(a1);
    p1_->vf12(a0);
}

// 0x71017a6e70
void Unk_17a6e70(u64 a0, void* a1) {
    Unk_17a6e70_Arg1* p1_ = static_cast<Unk_17a6e70_Arg1*>(a1);
    p1_->vf16(a0);
}

// 0x71017ab0c0
void Unk_17ab0c0(void* a0, void* a1) {
    Unk_17ab0c0_Self* self = static_cast<Unk_17ab0c0_Self*>(a0);
    Unk_17ab0c0_Arg1* p1_ = static_cast<Unk_17ab0c0_Arg1*>(a1);
    Unk_17ab0c0_Self_28* p0 = self->field_28;
    Unk_17ab0c0_Arg1_8* p1 = p1_->field_8;
    p1_->field_8 = p0->field_0;
    p1->field_8 = p0;
    p0->field_0->field_8 = reinterpret_cast<Unk_17ab0c0_Self_28*>(&p1_->field_8);
    p0->field_0 = p1;
    p1_->field_18 = self;
    p1_->field_58 |= 0x10;
}

// 0x71017ab1d0
u8 Unk_17ab1d0(void* a0, u32 a1) {
    Unk_17ab1d0_Self* self = static_cast<Unk_17ab1d0_Self*>(a0);
    if (a1 == 0x10) {
        return self->field_59;
    }
    return self->vf8(a1);
}

// 0x71017ac6a0
u64 Unk_17ac6a0(void* a0) {
    Unk_17ac6a0_Self* self = static_cast<Unk_17ac6a0_Self*>(a0);
    if (self->vf10() == 0) {
        return 0;
    }
    return self->vf11(0);
}

// 0x71017b05c0
void Unk_17b05c0(void* a0) {
    Unk_17a9e80();
    operator delete(a0);
}

// 0x71017b0cc0
void Unk_17b0cc0(void* a0) {
    Unk_17b0cc0_Self* self = static_cast<Unk_17b0cc0_Self*>(a0);
    new (self) Unk_24939c8;
    Unk_17a9e80();
}

// 0x71017b0fa0
u32 Unk_17b0fa0(u64 a0, u32 a1) {
    return reinterpret_cast<u32*>(reinterpret_cast<u8*>(reinterpret_cast<void*>(a0)) + 0xe0)[static_cast<s32>(a1)];
}

// 0x71017b2bd0
void Unk_17b2bd0(void* a0) {
    static_cast<nn::gfx::util::PrimitiveShape*>(a0)->~PrimitiveShape();
    operator delete(a0);
}

// 0x71017b2f70
void Unk_17b2f70(void* a0, u32 a1, u64 a2) {
    Unk_17b2f70_Self* self = static_cast<Unk_17b2f70_Self*>(a0);
    self->vf8(0, a1, a2);
}

// 0x71017b2f90
void Unk_17b2f90(void* a0, u32 a1, u64 a2) {
    Unk_17b2f90_Self* self = static_cast<Unk_17b2f90_Self*>(a0);
    self->vf9(0, a1, a2);
}

// 0x71017b2fc0
void Unk_17b2fc0(void* a0) {
    Unk_17a9e80();
    operator delete(a0);
}

// 0x71017b3af0
u64 Unk_17b3af0(void* a0, u32 a1) {
    Unk_17b3af0_Self* self = static_cast<Unk_17b3af0_Self*>(a0);
    return reinterpret_cast<Unk_17b3af0_S0*>(*reinterpret_cast<u64*>(static_cast<u8*>(reinterpret_cast<void*>(self->field_0->GetFirstBlock()->field_20 + (static_cast<s64>(static_cast<s32>(a1)) << 6))) + reinterpret_cast<u64*>(&Unk_239b378)[static_cast<u64>(self->field_8) & 7]))->field_68;
}

// 0x71017b4780
void Unk_17b4780(void* a0, u64 a1, u64 a2, u64 a3) {
    Unk_17b4780_Self* self = static_cast<Unk_17b4780_Self*>(a0);
    Unk_17b4780_Self_8* p0 = self->field_8;
    if (p0 == nullptr) {
        return;
    }
    Unk_17b4780_Self_8_98* p1 = p0->field_98;
    if (p1 == reinterpret_cast<Unk_17b4780_Self_8_98*>(p0->field_90)) {
        return;
    }
    Unk_17b4780_Self_8_80* p2 = p1->field_0;
    Unk_17b4780_Self_8_98* p3 = p1->field_8;
    Unk_17b4780_Self_8_80* p4 = p3->field_0;
    p2->field_8 = p3;
    p3->field_0 = p1->field_0;
    p4->field_8 = p1;
    p1->field_0 = p4;
    p1->field_18 = a2;
    p1->field_20 = a3;
    p1->field_10 = 6;
    p1->field_28 = a1;
    p1->field_30 = 0;
    p1->field_0 = p0->field_80;
    p4->field_8 = reinterpret_cast<Unk_17b4780_Self_8_98*>(&p0->field_80);
    p0->field_80->field_8 = p1;
    p0->field_80 = p4;
}

// 0x71017b6f00
void Unk_17b6f00(void* a0, void* a1, void* a2) {
    Unk_17b6f00_Self* self = static_cast<Unk_17b6f00_Self*>(a0);
    Unk_17b6f00_Arg1* p1_ = static_cast<Unk_17b6f00_Arg1*>(a1);
    u16 v0 = self->field_112;
    if (v0 == 0) {
        return;
    }
    u64 v1 = self->field_f0;
    if (v1 == 0) {
        return;
    }
    void* p0 = self->field_140;
    if (p0 == nullptr) {
        return;
    }
    Unk_17a9da0(p0, a2);
    u8 v2 = self->field_62;
    if (v2 & 2) {
        Unk_17b6f00_Arg1_b8* p1 = p1_->field_b8;
        Unk_1788310(static_cast<Unk_1787d90_CommandBuffer*>(a2), static_cast<const Unk_1788310_State*>(Unk_179ba80(reinterpret_cast<u64>(p1), 1)));
    }
    Unk_17b6f00_Arg1_b8* p2 = p1_->field_b8;
    Unk_17b6f00_Arg1_b8_80* p3 = p2->field_80;
    Unk_179a780_set(reinterpret_cast<Unk_179a780*>(p1_));
    u64 v3 = self->field_148;
    p3->vf4(a2, v3);
    p1_->field_18c = 1;
}

// 0x71017b6fa0
void Unk_17b6fa0(void* a0, u64 a1, u64 a2) {
    Unk_17b6fa0_Self* self = static_cast<Unk_17b6fa0_Self*>(a0);
    self->vf30(a1, a2, static_cast<u32>(a2));
}

// 0x71017b9db0
f32 Unk_17b9db0(void* a0, f32 a1, f32 a2) {
    f32* self = static_cast<f32*>(a0);
    f32 v0 = *self;
    f32 v1 = v0 < a1 ? a1 : v0;
    if (!!(v0 < a1) || !!(v1 > a2)) {
        *self = v1 > a2 ? a2 : v1;
        return v1 > a2 ? a2 : v1;
    }
    return v1;
}

// 0x71017b9f00
void Unk_17b9f00(void* a0, void* a1, void* a2, u32 a3) {
    if (Unk_179a8c0(a0, reinterpret_cast<u64>(a2), static_cast<u8>(a3))) {
        Unk_17b3f70(a2, a1, a3);
    }
    Unk_179a8a0(a0, a1);
}

// 0x71017baf30
void Unk_17baf30(void* a0, u32 a1, u64 a2, void* a3) {
    Unk_17baf30_Arg3* p3_ = static_cast<Unk_17baf30_Arg3*>(a3);
    nn::util::SNPrintf(static_cast<char*>(a0), static_cast<s64>(static_cast<s32>(a1)), "%s_%d", reinterpret_cast<const char*>(a2), p3_->field_4);
}

// 0x71017bb2a0
void Unk_17bb2a0(void* a0) {
    new (a0) Unk_2494098;
    Unk_1790f30_update(reinterpret_cast<u64>(static_cast<Unk_246b3c8*>(a0)->field_58));
    new (a0) Unk_246b3c8();
    operator delete(a0);
}

// 0x71017bbfc0
void Unk_17bbfc0(u64 a0, u32 a1, u8 a2) {
    u32 v0 = static_cast<s32>(a1) < 0 ? a1 + 3 : a1;
    reinterpret_cast<Unk_17bbfc0_S0*>(static_cast<u8*>(reinterpret_cast<void*>(a0 + (static_cast<s64>(static_cast<s32>(v0) >> 2) << 2))) + static_cast<s64>(static_cast<s32>(a1 - (v0 & -4))))->field_e8 = a2;
}

// 0x71017bd050
void Unk_17bd050(void* a0, void* a1, void* a2) {
    Unk_17bd050_Self* self = static_cast<Unk_17bd050_Self*>(a0);
    Unk_17bd050_Arg1* p1_ = static_cast<Unk_17bd050_Arg1*>(a1);
    if (*p1_->field_c8 & 2) {
        return;
    }
    if (self->field_10a & 2 || self->field_128 != 0) {
        Unk_17bcc60(self, p1_, a2);
        return;
    }
    Unk_17bcf00(self, p1_, a2);
}

// 0x71017c2b70
void Unk_17c2b70(void* a0, u64 a1) {
    Unk_17c2b70_Self* self = static_cast<Unk_17c2b70_Self*>(a0);
    if (self->field_0 == 0) {
        return;
    }
    Unk_1790120_set(reinterpret_cast<Unk_1790120*>(self->field_370), a1);
    self->field_360 = 0;
}

// 0x71017c4ec0
void Unk_17c4ec0(u64 a0, void* a1) {
    Unk_17c4ec0_Arg1* p1_ = static_cast<Unk_17c4ec0_Arg1*>(a1);
    if (p1_->field_a0->field_752 != 0) {
        return;
    }
    Unk_17c4ec0_Arg1_c0* p0 = p1_->field_c0;
    u64 v0 = static_cast<u64>(p1_->field_28) << 4;
    memcpy(p0->field_0, static_cast<const void*>(p1_->field_1d0), v0);
    memcpy(p0->field_8, static_cast<const void*>(p1_->field_1d8), v0);
    memcpy(p0->field_10, static_cast<const void*>(p1_->field_1e0), v0);
    memcpy(p0->field_20, static_cast<const void*>(p1_->field_1f0), v0);
    memcpy(p0->field_18, static_cast<const void*>(p1_->field_1e8), v0);
    memcpy(p0->field_28, static_cast<const void*>(p1_->field_1f8), v0);
    void* p1 = p0->field_30;
    if (p1 != nullptr) {
        memcpy(p1, static_cast<const void*>(p1_->field_200), v0);
        memcpy(p0->field_38, static_cast<const void*>(p1_->field_208), v0);
    }
    void* p2 = p0->field_40;
    if (p2 == nullptr) {
        return;
    }
    memcpy(p2, static_cast<const void*>(p1_->field_210), v0);
    memcpy(p0->field_48, static_cast<const void*>(p1_->field_218), v0);
    memcpy(p0->field_50, static_cast<const void*>(p1_->field_220), v0);
}

// 0x71017c91d0
void Unk_17c91d0(void* a0) {
    Unk_17c91d0_Self* self = static_cast<Unk_17c91d0_Self*>(a0);
    memset(self, 0, 0x6c0);
    self->field_830 = 0;
    self->field_838 = 0;
}
