// Scope: common
// Lifted from the original's instructions by tools/liftgen.py: placeholder
// types and names. Rename and move once the owning classes are known.
#include <stdlib.h>
#include <types.h>
#include <new>

struct Unk_1787d90_CommandBuffer;
struct Unk_1788210_State;
struct Unk_1788310_State;
struct Unk_17883c0_State;
struct Unk_1789530_Slot;
struct Unk_1789940_Pool;
struct Unk_178e4c0;
struct Unk_178f700_Info;
struct Unk_178f8d0;
struct Unk_178f910;
struct Unk_178f930_Info;
struct Unk_178fb40;
struct Unk_178fb70_Info;
struct Unk_178fd20;
struct Unk_1791080_Device;
struct Unk_5faec0_Block;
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
template <u32 N>
struct Unk_Stride {
    u8 _0[N];
};
struct Unk_5f9d50_Self_98;
struct Unk_5f9d50_Self_b0_0;
struct Unk_5f9d50_Self_c8;
struct Unk_5f9d50_Self_f8;
struct Unk_5f9d50_Self_110;
struct Unk_239b1f8_0 {
    virtual ~Unk_239b1f8_0() {}
    virtual void vf2();
    virtual void vf3();
    u8 _8[0x40];
};
struct Unk_239b1f8_48 {
    virtual void vf48_0();
    virtual void vf3();
};
struct Unk_239b1f8 : Unk_239b1f8_0, Unk_239b1f8_48 {
    ~Unk_239b1f8();
    static void operator delete(void*) {}
    u8 field_50[0x40];
    u8 field_90[0x8];
    Unk_5f9d50_Self_98* field_98;
    u8 _a0[0x10];
    Unk_5f9d50_Self_b0_0** field_b0;
    Unk_5f9d50_Self_b0_0** field_b8;
    u64 field_c0;
    Unk_5f9d50_Self_c8* field_c8;
    u8 _d0[0x14];
    u8 field_e4[0x14];
    Unk_5f9d50_Self_f8* field_f8;
    Unk_5f9d50_Self_f8* field_100;
    u64 field_108;
    Unk_5f9d50_Self_110* field_110;
};
PKMN_OFFSET_ASSERT(Unk_239b1f8, field_50, 0x50);
PKMN_OFFSET_ASSERT(Unk_239b1f8, field_90, 0x90);
PKMN_OFFSET_ASSERT(Unk_239b1f8, field_98, 0x98);
PKMN_OFFSET_ASSERT(Unk_239b1f8, field_b0, 0xb0);
PKMN_OFFSET_ASSERT(Unk_239b1f8, field_b8, 0xb8);
PKMN_OFFSET_ASSERT(Unk_239b1f8, field_c0, 0xc0);
PKMN_OFFSET_ASSERT(Unk_239b1f8, field_c8, 0xc8);
PKMN_OFFSET_ASSERT(Unk_239b1f8, field_e4, 0xe4);
PKMN_OFFSET_ASSERT(Unk_239b1f8, field_f8, 0xf8);
PKMN_OFFSET_ASSERT(Unk_239b1f8, field_100, 0x100);
PKMN_OFFSET_ASSERT(Unk_239b1f8, field_108, 0x108);
PKMN_OFFSET_ASSERT(Unk_239b1f8, field_110, 0x110);
struct Unk_5f9d50_Self_b0_0_8;
struct Unk_5f9d50_Self_b0_0 {
    virtual void vf0();
    Unk_5f9d50_Self_b0_0_8* field_8;
    u64 field_10;
    u64 field_18;
    u64 field_20;
};
PKMN_OFFSET_ASSERT(Unk_5f9d50_Self_b0_0, field_8, 0x8);
PKMN_OFFSET_ASSERT(Unk_5f9d50_Self_b0_0, field_10, 0x10);
PKMN_OFFSET_ASSERT(Unk_5f9d50_Self_b0_0, field_18, 0x18);
PKMN_OFFSET_ASSERT(Unk_5f9d50_Self_b0_0, field_20, 0x20);
struct Unk_5f9d50_Self_b0_0_8 {
    virtual void vf0();
    virtual void vf1();
    virtual void vf2();
    virtual void vf3(u64, u64, u64);
};
struct Unk_5f9d50_Self_f8_8_8;
struct Unk_5f9d50_Self_f8_8 {
    virtual void vf0();
    Unk_5f9d50_Self_f8_8_8* field_8;
    u64 field_10;
    u64 field_18;
    u64 field_20;
};
PKMN_OFFSET_ASSERT(Unk_5f9d50_Self_f8_8, field_8, 0x8);
PKMN_OFFSET_ASSERT(Unk_5f9d50_Self_f8_8, field_10, 0x10);
PKMN_OFFSET_ASSERT(Unk_5f9d50_Self_f8_8, field_18, 0x18);
PKMN_OFFSET_ASSERT(Unk_5f9d50_Self_f8_8, field_20, 0x20);
struct Unk_5f9d50_Self_f8_8_8 {
    virtual void vf0();
    virtual void vf1();
    virtual void vf2();
    virtual void vf3(u64, u64, u64);
};
struct Unk_5f9d50_Self_110 {
    virtual void vf0();
    virtual void vf1();
    virtual void vf2();
    virtual void vf3(void*, u64, u64);
};
struct Unk_5f9d50_Self_c8 {
    virtual void vf0();
    virtual void vf1();
    virtual void vf2();
    virtual void vf3(void*, u64, u64);
};
struct Unk_5f9d50_Self_98_48 {
    virtual void vf0();
    virtual void vf1();
    virtual void vf2();
    virtual void vf3();
};
struct Unk_5f9d50_Self_f8 {
    u64 _0[0x1];
    Unk_5f9d50_Self_f8_8* field_8;
};
PKMN_OFFSET_ASSERT(Unk_5f9d50_Self_f8, field_8, 0x8);
struct Unk_5f9d50_Self_98 {
    u64 _0[0x9];
    u64 field_48;
};
PKMN_OFFSET_ASSERT(Unk_5f9d50_Self_98, field_48, 0x48);
struct Unk_5fad50_Self {
    u64 _0[0x1];
    u64 field_8;
    u64 field_10;
    u64 field_18;
    u64 field_20;
    u64 field_28;
    u32 field_30;
    u8 _34[0x4];
    u64 field_38;
    u32 field_40;
    u8 _44[0xc];
    u32 field_50;
    u8 _54[0x4];
    u8 field_58[0x78];
    u64 field_d0;
    u64 field_d8;
    u32 field_e0;
};
PKMN_OFFSET_ASSERT(Unk_5fad50_Self, field_8, 0x8);
PKMN_OFFSET_ASSERT(Unk_5fad50_Self, field_10, 0x10);
PKMN_OFFSET_ASSERT(Unk_5fad50_Self, field_18, 0x18);
PKMN_OFFSET_ASSERT(Unk_5fad50_Self, field_20, 0x20);
PKMN_OFFSET_ASSERT(Unk_5fad50_Self, field_28, 0x28);
PKMN_OFFSET_ASSERT(Unk_5fad50_Self, field_30, 0x30);
PKMN_OFFSET_ASSERT(Unk_5fad50_Self, field_38, 0x38);
PKMN_OFFSET_ASSERT(Unk_5fad50_Self, field_40, 0x40);
PKMN_OFFSET_ASSERT(Unk_5fad50_Self, field_50, 0x50);
PKMN_OFFSET_ASSERT(Unk_5fad50_Self, field_58, 0x58);
PKMN_OFFSET_ASSERT(Unk_5fad50_Self, field_d0, 0xd0);
PKMN_OFFSET_ASSERT(Unk_5fad50_Self, field_d8, 0xd8);
PKMN_OFFSET_ASSERT(Unk_5fad50_Self, field_e0, 0xe0);
struct Unk_17e9010_Result {
    u64 _0[0x10];
    u64 field_80;
};
PKMN_OFFSET_ASSERT(Unk_17e9010_Result, field_80, 0x80);
struct Unk_236d378 {
    virtual void vf0();
    virtual void vf1();
    Unk_236d378() {}
};
struct Unk_239b248_0 {
    virtual void vf0();
    virtual void vf1();
    virtual void vf2();
    virtual void vf3();
    virtual void vf4();
    u8 _8[0x40];
};
struct Unk_239b248_48 {
    virtual void vf48_0();
    virtual void vf48_1();
    virtual void vf48_2();
    virtual void vf48_3();
};
struct Unk_239b248 : Unk_239b248_0, Unk_239b248_48 {
    void vf0();
    Unk_239b248() {}
};
struct Unk_5fe3d0_Result1;
struct Unk_5fe3d0_Arg1 {
    virtual void vf0();
    virtual void vf1();
    virtual Unk_5fe3d0_Result1* vf2(u64, u64);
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
struct Unk_5fe3d0_Result1 {
    u64 _0[0x1];
    Unk_5fe3d0_Arg1* field_8;
    Unk_5fe3d0_Result1* field_10;
    u64 field_18;
    u64 field_20;
    u64 field_28;
    u32 field_30;
    u8 _34[0x4];
    u64 field_38;
    u32 field_40;
    u8 _44[0xc];
    u32 field_50;
    u8 _54[0x4];
    u64 field_58;
    u64 field_60;
    u32 field_68;
};
PKMN_OFFSET_ASSERT(Unk_5fe3d0_Result1, field_8, 0x8);
PKMN_OFFSET_ASSERT(Unk_5fe3d0_Result1, field_10, 0x10);
PKMN_OFFSET_ASSERT(Unk_5fe3d0_Result1, field_18, 0x18);
PKMN_OFFSET_ASSERT(Unk_5fe3d0_Result1, field_20, 0x20);
PKMN_OFFSET_ASSERT(Unk_5fe3d0_Result1, field_28, 0x28);
PKMN_OFFSET_ASSERT(Unk_5fe3d0_Result1, field_30, 0x30);
PKMN_OFFSET_ASSERT(Unk_5fe3d0_Result1, field_38, 0x38);
PKMN_OFFSET_ASSERT(Unk_5fe3d0_Result1, field_40, 0x40);
PKMN_OFFSET_ASSERT(Unk_5fe3d0_Result1, field_50, 0x50);
PKMN_OFFSET_ASSERT(Unk_5fe3d0_Result1, field_58, 0x58);
PKMN_OFFSET_ASSERT(Unk_5fe3d0_Result1, field_60, 0x60);
PKMN_OFFSET_ASSERT(Unk_5fe3d0_Result1, field_68, 0x68);
struct Unk_612360_Result1;
struct Unk_6139e0_Result1;
struct Unk_New {
    Unk_5fe3d0_Result1* Unk_5fe3d0(void*, void*);
    Unk_612360_Result1* Unk_612360(void*, void*, void*, void*);
    Unk_6139e0_Result1* Unk_6139e0(void*, void*, void*, void*);
};
struct Unk_239b720_0 {
    virtual void vf0();
    virtual void vf1();
    virtual void vf2();
    virtual void vf3();
    virtual void vf4();
    u8 _8[0x40];
};
struct Unk_239b720_48 {
    virtual void vf48_0();
    virtual void vf48_1();
    virtual void vf48_2();
    virtual void vf48_3();
};
struct Unk_239b720 : Unk_239b720_0, Unk_239b720_48 {
    void vf0();
    Unk_239b720() {}
};
struct Unk_60a000_Self_210;
struct Unk_60a000_Self_228;
struct Unk_60a000_Self_260;
struct Unk_239b8d8 {
    ~Unk_239b8d8();
    u64 _0[0x42];
    Unk_60a000_Self_210* field_210;
    Unk_60a000_Self_210* field_218;
    u64 field_220;
    Unk_60a000_Self_228* field_228;
    u8 _230[0x14];
    u8 field_244[0x1c];
    Unk_60a000_Self_260* field_260;
};
PKMN_OFFSET_ASSERT(Unk_239b8d8, field_210, 0x210);
PKMN_OFFSET_ASSERT(Unk_239b8d8, field_218, 0x218);
PKMN_OFFSET_ASSERT(Unk_239b8d8, field_220, 0x220);
PKMN_OFFSET_ASSERT(Unk_239b8d8, field_228, 0x228);
PKMN_OFFSET_ASSERT(Unk_239b8d8, field_244, 0x244);
PKMN_OFFSET_ASSERT(Unk_239b8d8, field_260, 0x260);
struct Unk_60a000_Self_260_48 {
    virtual void vf0();
    virtual void vf1();
    virtual void vf2();
    virtual void vf3();
};
struct Unk_60a000_Self_210_0_48 {
    virtual void vf0();
    virtual void vf1();
    virtual void vf2();
    virtual void vf3();
};
struct Unk_60a000_Self_210_0;
struct Unk_60a000_Self_210 {
    Unk_60a000_Self_210_0* field_0;
};
PKMN_OFFSET_ASSERT(Unk_60a000_Self_210, field_0, 0x0);
struct Unk_60a000_Self_228 {
    virtual void vf0();
    virtual void vf1();
    virtual void vf2();
    virtual void vf3(void*, u64, u64);
};
struct Unk_60a000_Self_260 {
    u64 _0[0x9];
    u64 field_48;
};
PKMN_OFFSET_ASSERT(Unk_60a000_Self_260, field_48, 0x48);
struct Unk_60a000_Self_210_0 {
    u64 _0[0x9];
    u64 field_48;
};
PKMN_OFFSET_ASSERT(Unk_60a000_Self_210_0, field_48, 0x48);
struct Unk_239c100_0 {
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
    u8 _8[0x40];
};
struct Unk_239c100_48 {
    virtual void vf48_0();
    virtual void vf48_1();
    virtual void vf48_2();
    virtual void vf48_3();
    virtual void vf48_4();
    virtual void vf48_5();
};
struct Unk_239c100_50 {
    virtual void vf50_0();
    virtual void vf50_1();
    virtual void vf50_2();
};
struct Unk_239c100 : Unk_239c100_0, Unk_239c100_48, Unk_239c100_50 {
    void vf0();
    Unk_239c100() {}
};
struct Unk_611290_Self_8;
struct Unk_611290_Self_750;
struct Unk_611290_Self {
    u64 _0[0x1];
    Unk_611290_Self_8* field_8;
    u8 _10[0x4c];
    u8 field_5c[0xc];
    u64 field_68;
    u8 _70[0x20];
    u8 field_90[0x118];
    u32 field_1a8;
    u8 _1ac[0x4];
    u8 field_1b0[0x118];
    u32 field_2c8;
    u8 _2cc[0x4];
    u8 field_2d0[0x118];
    u32 field_3e8;
    u8 _3ec[0x4];
    u8 field_3f0[0x118];
    u32 field_508;
    u8 _50c[0x4];
    u8 field_510[0x118];
    u32 field_628;
    u8 _62c[0x4];
    u8 field_630[0x118];
    u32 field_748;
    u8 _74c[0x4];
    Unk_611290_Self_750* field_750;
    Unk_611290_Self_750* field_758;
    u8 _760[0x20];
    u8 field_780[0x30];
    u8 field_7b0[0x40];
    u8 field_7f0[0x1c];
    u8 field_80c[0x44];
    u8 field_850[0x28];
    u8 field_878[0x50];
    u64 field_8c8;
    Unk_611290_Self_8* field_8d0;
    u64 field_8d8;
    u64 field_8e0;
    u8 field_8e8;
    u8 field_8e9;
    u8 field_8ea;
};
PKMN_OFFSET_ASSERT(Unk_611290_Self, field_8, 0x8);
PKMN_OFFSET_ASSERT(Unk_611290_Self, field_5c, 0x5c);
PKMN_OFFSET_ASSERT(Unk_611290_Self, field_68, 0x68);
PKMN_OFFSET_ASSERT(Unk_611290_Self, field_90, 0x90);
PKMN_OFFSET_ASSERT(Unk_611290_Self, field_1a8, 0x1a8);
PKMN_OFFSET_ASSERT(Unk_611290_Self, field_1b0, 0x1b0);
PKMN_OFFSET_ASSERT(Unk_611290_Self, field_2c8, 0x2c8);
PKMN_OFFSET_ASSERT(Unk_611290_Self, field_2d0, 0x2d0);
PKMN_OFFSET_ASSERT(Unk_611290_Self, field_3e8, 0x3e8);
PKMN_OFFSET_ASSERT(Unk_611290_Self, field_3f0, 0x3f0);
PKMN_OFFSET_ASSERT(Unk_611290_Self, field_508, 0x508);
PKMN_OFFSET_ASSERT(Unk_611290_Self, field_510, 0x510);
PKMN_OFFSET_ASSERT(Unk_611290_Self, field_628, 0x628);
PKMN_OFFSET_ASSERT(Unk_611290_Self, field_630, 0x630);
PKMN_OFFSET_ASSERT(Unk_611290_Self, field_748, 0x748);
PKMN_OFFSET_ASSERT(Unk_611290_Self, field_750, 0x750);
PKMN_OFFSET_ASSERT(Unk_611290_Self, field_758, 0x758);
PKMN_OFFSET_ASSERT(Unk_611290_Self, field_780, 0x780);
PKMN_OFFSET_ASSERT(Unk_611290_Self, field_7b0, 0x7b0);
PKMN_OFFSET_ASSERT(Unk_611290_Self, field_7f0, 0x7f0);
PKMN_OFFSET_ASSERT(Unk_611290_Self, field_80c, 0x80c);
PKMN_OFFSET_ASSERT(Unk_611290_Self, field_850, 0x850);
PKMN_OFFSET_ASSERT(Unk_611290_Self, field_878, 0x878);
PKMN_OFFSET_ASSERT(Unk_611290_Self, field_8c8, 0x8c8);
PKMN_OFFSET_ASSERT(Unk_611290_Self, field_8d0, 0x8d0);
PKMN_OFFSET_ASSERT(Unk_611290_Self, field_8d8, 0x8d8);
PKMN_OFFSET_ASSERT(Unk_611290_Self, field_8e0, 0x8e0);
PKMN_OFFSET_ASSERT(Unk_611290_Self, field_8e8, 0x8e8);
PKMN_OFFSET_ASSERT(Unk_611290_Self, field_8e9, 0x8e9);
PKMN_OFFSET_ASSERT(Unk_611290_Self, field_8ea, 0x8ea);
struct Unk_611290_Self_8 {
    virtual void vf0();
    virtual void vf1();
    virtual u64 vf2(u64, u32);
    virtual void vf3(u64, u64, u64);
};
struct Unk_611290_Self_750_168;
struct Unk_611290_Self_750 {
    u64 _0[0x2d];
    Unk_611290_Self_750_168* field_168;
    u8 _170[0x68];
    u32 field_1d8;
    u32 field_1dc;
    u8 _1e0[0x10];
};
PKMN_OFFSET_ASSERT(Unk_611290_Self_750, field_168, 0x168);
PKMN_OFFSET_ASSERT(Unk_611290_Self_750, field_1d8, 0x1d8);
PKMN_OFFSET_ASSERT(Unk_611290_Self_750, field_1dc, 0x1dc);
struct Unk_611290_Arg1 {
    u64 _0[0xb];
    void* field_58;
};
PKMN_OFFSET_ASSERT(Unk_611290_Arg1, field_58, 0x58);
struct Unk_611290_Self_750_168 {
    u64 _0[0x1a];
    u8 field_d0[0x8];
};
PKMN_OFFSET_ASSERT(Unk_611290_Self_750_168, field_d0, 0xd0);
struct Unk_612360_Arg1 {
    virtual void vf0();
    virtual void vf1();
    virtual Unk_612360_Result1* vf2(u64, u64);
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
struct Unk_612360_Result1 {
    u64 _0[0x1];
    Unk_612360_Arg1* field_8;
    Unk_612360_Result1* field_10;
    u64 field_18;
    u64 field_20;
    u64 field_28;
    u32 field_30;
    u8 _34[0x4];
    u64 field_38;
    u32 field_40;
    u8 _44[0xc];
    u32 field_50;
    u8 _54[0x4];
    u8 field_58[0x70];
    u8 field_c8[0x70];
    u32 field_138;
};
PKMN_OFFSET_ASSERT(Unk_612360_Result1, field_8, 0x8);
PKMN_OFFSET_ASSERT(Unk_612360_Result1, field_10, 0x10);
PKMN_OFFSET_ASSERT(Unk_612360_Result1, field_18, 0x18);
PKMN_OFFSET_ASSERT(Unk_612360_Result1, field_20, 0x20);
PKMN_OFFSET_ASSERT(Unk_612360_Result1, field_28, 0x28);
PKMN_OFFSET_ASSERT(Unk_612360_Result1, field_30, 0x30);
PKMN_OFFSET_ASSERT(Unk_612360_Result1, field_38, 0x38);
PKMN_OFFSET_ASSERT(Unk_612360_Result1, field_40, 0x40);
PKMN_OFFSET_ASSERT(Unk_612360_Result1, field_50, 0x50);
PKMN_OFFSET_ASSERT(Unk_612360_Result1, field_58, 0x58);
PKMN_OFFSET_ASSERT(Unk_612360_Result1, field_c8, 0xc8);
PKMN_OFFSET_ASSERT(Unk_612360_Result1, field_138, 0x138);
struct Unk_239aa40_0 {
    virtual void vf0();
    virtual void vf1();
    virtual void vf2();
    virtual void vf3();
    virtual void vf4();
    virtual void vf5();
    u8 _8[0x40];
};
struct Unk_239aa40_48 {
    virtual void vf48_0();
    virtual void vf48_1();
    virtual void vf48_2();
    virtual void vf48_3();
};
struct Unk_239aa40 : Unk_239aa40_0, Unk_239aa40_48 {
    void vf0();
    Unk_239aa40() {}
};
struct Unk_239c6c8_0 {
    virtual void vf0();
    virtual void vf1();
    virtual void vf2();
    virtual void vf3();
    virtual void vf4();
    virtual void vf5();
    u8 _8[0x40];
};
struct Unk_239c6c8_48 {
    virtual void vf48_0();
    virtual void vf48_1();
    virtual void vf48_2();
    virtual void vf48_3();
};
struct Unk_239c6c8 : Unk_239c6c8_0, Unk_239c6c8_48 {
    void vf0();
    Unk_239c6c8() {}
};
struct Unk_6139e0_Arg1 {
    virtual void vf0();
    virtual void vf1();
    virtual Unk_6139e0_Result1* vf2(u64, u64);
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
struct Unk_6139e0_Result1 {
    u64 _0[0x1];
    Unk_6139e0_Arg1* field_8;
    Unk_6139e0_Result1* field_10;
    u64 field_18;
    u64 field_20;
    u64 field_28;
    u32 field_30;
    u8 _34[0x4];
    u64 field_38;
    u32 field_40;
    u8 _44[0xc];
    u32 field_50;
    u8 _54[0x4];
    u8 field_58[0x70];
    u8 field_c8[0x70];
    u32 field_138;
};
PKMN_OFFSET_ASSERT(Unk_6139e0_Result1, field_8, 0x8);
PKMN_OFFSET_ASSERT(Unk_6139e0_Result1, field_10, 0x10);
PKMN_OFFSET_ASSERT(Unk_6139e0_Result1, field_18, 0x18);
PKMN_OFFSET_ASSERT(Unk_6139e0_Result1, field_20, 0x20);
PKMN_OFFSET_ASSERT(Unk_6139e0_Result1, field_28, 0x28);
PKMN_OFFSET_ASSERT(Unk_6139e0_Result1, field_30, 0x30);
PKMN_OFFSET_ASSERT(Unk_6139e0_Result1, field_38, 0x38);
PKMN_OFFSET_ASSERT(Unk_6139e0_Result1, field_40, 0x40);
PKMN_OFFSET_ASSERT(Unk_6139e0_Result1, field_50, 0x50);
PKMN_OFFSET_ASSERT(Unk_6139e0_Result1, field_58, 0x58);
PKMN_OFFSET_ASSERT(Unk_6139e0_Result1, field_c8, 0xc8);
PKMN_OFFSET_ASSERT(Unk_6139e0_Result1, field_138, 0x138);
void Unk_1789a60(Unk_1789940_Pool*, void*);
void Unk_5cf8d0(nn::os::LightEventType*);
void Unk_5f7130(Unk_5faec0_Block*);
void Unk_1789930_update(u64);
extern u8 Unk_2773708;
namespace nn {
namespace os {
Unk_17e9010_Result* GetTlsValue(nn::os::TlsSlot);
}
}  // namespace nn
void Unk_178e4c0_set(Unk_178e4c0*);
extern u32 Unk_2771620;
namespace nn {
namespace os {
u64 GetCurrentThread();
}
}  // namespace nn
void Unk_5cf8f0(nn::os::LightEventType*);
void Unk_60fee0(void*, void*);
void Unk_178f8d0_set(Unk_178f8d0*, u64);
void Unk_178f700(Unk_1788210_State*, const Unk_1791080_Device*, const Unk_178f700_Info&);
void Unk_1788210(Unk_1787d90_CommandBuffer*, const Unk_1788210_State*);
void Unk_178fd20_set(Unk_178fd20*, u64);
void Unk_178fb70(Unk_17883c0_State*, const Unk_1791080_Device*, const Unk_178fb70_Info&);
void Unk_17883c0(Unk_1787d90_CommandBuffer*, const Unk_17883c0_State*);
void Unk_178fb40_set(Unk_178fb40*, u64);
u64 Unk_178f8e0(const Unk_178f930_Info&);
void Unk_178f910_set(Unk_178f910*, u64, u64);
void Unk_178f930(Unk_1788310_State*, const Unk_1791080_Device*, const Unk_178f930_Info&);
void Unk_1788310(Unk_1787d90_CommandBuffer*, const Unk_1788310_State*);
void Unk_5fced0(void*);
void* Unk_5fd000(u64);
void Unk_1789590(Unk_1787d90_CommandBuffer*,
                 s32,
                 s32,
                 const Unk_1789530_Slot*,
                 const Unk_1789530_Slot*);
void Unk_5cf8e0(nn::os::LightEventType*);
extern s32 Unk_2777120;
void Unk_5f6f50(void*);
void Unk_5f6fe0(void*, u32, u64, u32, void*);
void Unk_5f7320(u64, u64);
extern "C" void* memset(void*, int, unsigned long);
void* Unk_5f7110_call(void*);
void Unk_5f7120_call(u64);
extern u64 Unk_24ba120;

// 0x71005f9d50
Unk_239b1f8::~Unk_239b1f8() {
    Unk_5f9d50_Self_b0_0** p0 = field_b0;
    Unk_5f9d50_Self_b0_0** p1 = field_b8;
    if (p0 != p1) {
        Unk_5f9d50_Self_b0_0** p2 = p0;
        do {
            Unk_5f9d50_Self_b0_0** p3 = p2 + 1;
            Unk_5f9d50_Self_b0_0* p4 = *p2;
            Unk_5f9d50_Self_b0_0_8* p5 = p4->field_8;
            u64 v0 = p4->field_10;
            u64 v1 = p4->field_18;
            u64 v2 = p4->field_20;
            p4->vf0();
            p5->vf3(v0, v1, v2);
            p2 = p3;
        } while (p1 != p2);
    }
    field_b8 = field_b0;
    Unk_5f9d50_Self_f8* p6 = field_f8;
    Unk_5f9d50_Self_f8* p7 = field_100;
    if (p6 != p7) {
        Unk_5f9d50_Self_f8* p8 = p6;
        do {
            Unk_5f9d50_Self_f8_8* p9 = p8->field_8;
            Unk_5f9d50_Self_f8_8_8* p10 = p9->field_8;
            u64 v3 = p9->field_10;
            u64 v4 = p9->field_18;
            u64 v5 = p9->field_20;
            p9->vf0();
            p10->vf3(v3, v4, v5);
            p8 = p8 + 1;
        } while (p7 != p8);
    }
    field_100 = field_f8;
    Unk_1789a60(reinterpret_cast<Unk_1789940_Pool*>(field_50), &Unk_2773708);
    Unk_5f9d50_Self_f8* p11 = field_f8;
    if (p11 != nullptr) {
        field_100 = p11;
        field_110->vf3(p11, field_108 - reinterpret_cast<u64>(p11), 8);
    }
    Unk_5cf8d0(reinterpret_cast<nn::os::LightEventType*>(field_e4));
    Unk_5f9d50_Self_b0_0** p12 = field_b0;
    if (p12 != nullptr) {
        field_b8 = p12;
        field_c8->vf3(p12, field_c0 - reinterpret_cast<u64>(p12), 8);
    }
    Unk_5f7130(reinterpret_cast<Unk_5faec0_Block*>(field_90));
    Unk_5f9d50_Self_98* p13 = field_98;
    if (p13 != nullptr) {
        reinterpret_cast<Unk_5f9d50_Self_98_48*>(&p13->field_48)->vf3();
        field_98 = nullptr;
    }
    Unk_1789930_update(reinterpret_cast<u64>(field_50));
}

// 0x71005fad50
void Unk_5fad50(void* a0, u32 a1) {
    Unk_5fad50_Self* self = static_cast<Unk_5fad50_Self*>(a0);
    self->field_38 = 0;
    new (self) Unk_236d378;
    self->field_40 = 0;
    self->field_30 = 0;
    self->field_20 = 0;
    self->field_28 = 0;
    self->field_10 = 0;
    self->field_18 = 0;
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
    self->field_50 = 0;
    self->field_8 = v2;
    new (self) Unk_239b248;
    Unk_178e4c0_set(reinterpret_cast<Unk_178e4c0*>(self->field_58));
    self->field_d0 = static_cast<u64>(-1);
    self->field_d8 = 0;
    self->field_e0 = a1;
}

// 0x71005fe3d0
Unk_5fe3d0_Result1* Unk_New::Unk_5fe3d0(void* a0, void* a1) {
    Unk_5fe3d0_Arg1* p1_ = static_cast<Unk_5fe3d0_Arg1*>(a0);
    u32* p2_ = static_cast<u32*>(a1);
    Unk_17e9010_Result* r0 = nn::os::GetTlsValue(nn::os::TlsSlot{Unk_2771620});
    u64 v0 = r0->field_80;
    if (v0 >= 0x10) {
        abort();
    }
    reinterpret_cast<u64*>(r0)[v0] = reinterpret_cast<u64>(p1_);
    ++r0->field_80;
    Unk_5fe3d0_Result1* r1 = p1_->vf2(0x70, 8);
    if (r1 == nullptr) {
        p1_->vf23();
    }
    u32 v1 = *p2_;
    new (r1) Unk_236d378;
    r1->field_38 = 0;
    r1->field_40 = 0;
    r1->field_30 = 0;
    r1->field_20 = 0;
    r1->field_28 = 0;
    r1->field_10 = nullptr;
    r1->field_18 = 0;
    nn::os::GetTlsValue(nn::os::TlsSlot{Unk_2771620});
    r1->field_50 = 0;
    new (r1) Unk_239b720;
    r1->field_68 = v1;
    r1->field_58 = static_cast<u64>(-1);
    r1->field_60 = 0;
    r1->field_8 = p1_;
    r1->field_10 = r1;
    r1->field_18 = 0x70;
    r1->field_20 = 8;
    --r0->field_80;
    return r1;
}

// 0x710060a000
void Unk_60a000(void* a0) {
    new (a0) Unk_239c100;
    Unk_60a000_Self_260* p0 = static_cast<Unk_239b8d8*>(a0)->field_260;
    if (p0 != nullptr) {
        reinterpret_cast<Unk_60a000_Self_260_48*>(&p0->field_48)->vf3();
        static_cast<Unk_239b8d8*>(a0)->field_260 = nullptr;
    }
    Unk_5cf8d0(reinterpret_cast<nn::os::LightEventType*>(static_cast<Unk_239b8d8*>(a0)->field_244));
    Unk_60a000_Self_210* p1 = static_cast<Unk_239b8d8*>(a0)->field_210;
    if (p1 != nullptr) {
        Unk_60a000_Self_210* p2 = static_cast<Unk_239b8d8*>(a0)->field_218;
        if (p2 != p1) {
            Unk_60a000_Self_210* p3 = p2;
            Unk_60a000_Self_210* p4 = p2;
            do {
                Unk_60a000_Self_210_0* p5 =
                    reinterpret_cast<Unk_60a000_Self_210*>(reinterpret_cast<u8*>(p4) - 0x8)
                        ->field_0;
                Unk_60a000_Self_210* p6 =
                    reinterpret_cast<Unk_60a000_Self_210*>(reinterpret_cast<u8*>(p4) - 0x8);
                if (p5 != nullptr) {
                    reinterpret_cast<Unk_60a000_Self_210_0_48*>(&p5->field_48)->vf3();
                    *reinterpret_cast<u64*>(reinterpret_cast<u8*>(p3) - 0x8) = 0;
                }
                p3 = p6;
                p4 = p6;
            } while (p1 != p4);
        }
        void* p7 = static_cast<Unk_239b8d8*>(a0)->field_210;
        static_cast<Unk_239b8d8*>(a0)->field_218 = p1;
        u64 v0 = static_cast<Unk_239b8d8*>(a0)->field_220;
        static_cast<Unk_239b8d8*>(a0)->field_228->vf3(p7, v0 - reinterpret_cast<u64>(p7), 8);
    }
    static_cast<Unk_239b8d8*>(a0)->~Unk_239b8d8();
}

// 0x7100611290
void Unk_611290(void* a0, void* a1) {
    Unk_611290_Self* self = static_cast<Unk_611290_Self*>(a0);
    Unk_611290_Arg1* p1_ = static_cast<Unk_611290_Arg1*>(a1);
    u64 r0 = nn::os::GetCurrentThread();
    u64 c0 = 0;
    bool b0 = __atomic_compare_exchange_n(&self->field_68, &c0, r0, false, __ATOMIC_ACQUIRE,
                                          __ATOMIC_ACQUIRE);
    if (!b0) {
        bool b1;
        do {
            Unk_5cf8f0(reinterpret_cast<nn::os::LightEventType*>(self->field_5c));
            u64 c1 = 0;
            b1 = __atomic_compare_exchange_n(&*&self->field_68, &c1, r0, false, __ATOMIC_ACQUIRE,
                                             __ATOMIC_ACQUIRE);
        } while (!b1);
    }
    u32 v0 = self->field_1a8;
    if (static_cast<s32>(v0) >= 0) {
        Unk_60fee0(self->field_90, p1_);
    }
    u32 v1 = self->field_2c8;
    if (static_cast<s32>(v1) >= 0) {
        Unk_60fee0(self->field_1b0, p1_);
    }
    u32 v2 = self->field_3e8;
    if (static_cast<s32>(v2) >= 0) {
        Unk_60fee0(self->field_2d0, p1_);
    }
    u32 v3 = self->field_508;
    if (static_cast<s32>(v3) >= 0) {
        Unk_60fee0(self->field_3f0, p1_);
    }
    u32 v4 = self->field_628;
    if (static_cast<s32>(v4) >= 0) {
        Unk_60fee0(self->field_510, p1_);
    }
    u32 v5 = self->field_748;
    if (static_cast<s32>(v5) >= 0) {
        Unk_60fee0(self->field_630, p1_);
    }
    u8 v6 = self->field_8e8;
    void* p0 = self->field_780;
    if (v6 != 0) {
        Unk_178f8d0_set(static_cast<Unk_178f8d0*>(p0), reinterpret_cast<u64>(&Unk_2773708));
        Unk_178f700(static_cast<Unk_1788210_State*>(p0),
                    reinterpret_cast<const Unk_1791080_Device*>(&Unk_2773708),
                    *reinterpret_cast<Unk_178f700_Info*>(self->field_7b0));
        self->field_8e8 = 0;
    }
    s32 v7 = Unk_2777120;
    void* p1 = p1_->field_58;
    Unk_1788210(
        reinterpret_cast<Unk_1787d90_CommandBuffer*>(static_cast<Unk_Stride<0x170>*>(p1) + v7),
        static_cast<const Unk_1788210_State*>(p0));
    u8 v8 = self->field_8e9;
    void* p2 = self->field_7f0;
    if (v8 != 0) {
        Unk_178fd20_set(static_cast<Unk_178fd20*>(p2), reinterpret_cast<u64>(&Unk_2773708));
        Unk_178fb70(static_cast<Unk_17883c0_State*>(p2),
                    reinterpret_cast<const Unk_1791080_Device*>(&Unk_2773708),
                    *reinterpret_cast<Unk_178fb70_Info*>(self->field_80c));
        self->field_8e9 = 0;
    }
    s32 v9 = Unk_2777120;
    void* p3 = p1_->field_58;
    Unk_17883c0(
        reinterpret_cast<Unk_1787d90_CommandBuffer*>(static_cast<Unk_Stride<0x170>*>(p3) + v9),
        static_cast<const Unk_17883c0_State*>(p2));
    u8 v10 = self->field_8ea;
    void* p7;
    if (v10 != 0) {
        u64 v11 = self->field_8c8;
        if (v11 != 0) {
            Unk_178fb40_set(reinterpret_cast<Unk_178fb40*>(self->field_850),
                            reinterpret_cast<u64>(&Unk_2773708));
            u64 v12 = self->field_8c8;
            self->field_8c8 = 0;
            if (v12 != 0) {
                Unk_611290_Self_8* p4 = self->field_8d0;
                u64 v13 = self->field_8d8;
                u64 v14 = self->field_8e0;
                p4->vf3(v12, v13, v14);
            }
        }
        u64 r1 = Unk_178f8e0(*reinterpret_cast<Unk_178f930_Info*>(self->field_878));
        Unk_611290_Self_8* p5 = self->field_8;
        u64 r2 = p5->vf2(r1, 8);
        u64 v15 = self->field_8c8;
        self->field_8c8 = r2;
        if (v15 != 0) {
            Unk_611290_Self_8* p6 = self->field_8d0;
            u64 v16 = self->field_8d8;
            u64 v17 = self->field_8e0;
            p6->vf3(v15, v16, v17);
        }
        u64 v18 = self->field_8c8;
        self->field_8d0 = p5;
        self->field_8d8 = r1;
        self->field_8e0 = 8;
        Unk_178f910_set(reinterpret_cast<Unk_178f910*>(self->field_850), v18, r1);
        Unk_178f930(reinterpret_cast<Unk_1788310_State*>(self->field_850),
                    reinterpret_cast<const Unk_1791080_Device*>(&Unk_2773708),
                    *reinterpret_cast<Unk_178f930_Info*>(self->field_878));
        self->field_8ea = 0;
        p7 = self->field_850;
    } else {
        p7 = self->field_850;
    }
    s32 v19 = Unk_2777120;
    void* p8 = p1_->field_58;
    Unk_1788310(
        reinterpret_cast<Unk_1787d90_CommandBuffer*>(static_cast<Unk_Stride<0x170>*>(p8) + v19),
        static_cast<const Unk_1788310_State*>(p7));
    Unk_611290_Self_750* p9 = self->field_750;
    Unk_611290_Self_750* p10 = self->field_758;
    if (p9 != p10) {
        Unk_611290_Self_750* p11 = p9;
        do {
            u32 v20 = p11->field_1dc;
            if (static_cast<s32>(v20) >= 0) {
                Unk_5fced0(p11);
                s32 v21 = Unk_2777120;
                void* p12 = p1_->field_58;
                u32 v22 = p11->field_1dc;
                u32 v23 = p11->field_1d8;
                void* r3 = Unk_5fd000(reinterpret_cast<u64>(p11));
                Unk_611290_Self_750_168* p13 = p11->field_168;
                Unk_1789590(reinterpret_cast<Unk_1787d90_CommandBuffer*>(
                                static_cast<Unk_Stride<0x170>*>(p12) + v21),
                            v22, v23, static_cast<const Unk_1789530_Slot*>(r3),
                            reinterpret_cast<const Unk_1789530_Slot*>(p13->field_d0));
            }
            p11 = p11 + 1;
        } while (p10 != p11);
    }
    __atomic_exchange_n(&*&self->field_68, 0, __ATOMIC_RELEASE);
    Unk_5cf8e0(reinterpret_cast<nn::os::LightEventType*>(self->field_5c));
}

// 0x7100612360
Unk_612360_Result1* Unk_New::Unk_612360(void* a0, void* a1, void* a2, void* a3) {
    Unk_612360_Arg1* p1_ = static_cast<Unk_612360_Arg1*>(a0);
    s32* p2_ = static_cast<s32*>(a1);
    s32* p3_ = static_cast<s32*>(a2);
    void** p4_ = static_cast<void**>(a3);
    Unk_17e9010_Result* r0 = nn::os::GetTlsValue(nn::os::TlsSlot{Unk_2771620});
    u64 v0 = r0->field_80;
    if (v0 >= 0x10) {
        abort();
    }
    reinterpret_cast<u64*>(r0)[v0] = reinterpret_cast<u64>(p1_);
    ++r0->field_80;
    Unk_612360_Result1* r1 = p1_->vf2(0x140, 8);
    if (r1 == nullptr) {
        p1_->vf23();
    }
    s32 v1 = *p2_;
    s32 v2 = *p3_;
    void* p0 = *p4_;
    new (r1) Unk_236d378;
    r1->field_38 = 0;
    r1->field_40 = 0;
    r1->field_30 = 0;
    r1->field_20 = 0;
    r1->field_28 = 0;
    r1->field_10 = nullptr;
    r1->field_18 = 0;
    Unk_17e9010_Result* r2 = nn::os::GetTlsValue(nn::os::TlsSlot{Unk_2771620});
    Unk_612360_Arg1* p2;
    if (r2 != nullptr) {
        u64 v3 = r2->field_80;
        if (v3 != 0) {
            Unk_612360_Arg1* p1 =
                reinterpret_cast<Unk_612360_Arg1**>(reinterpret_cast<u8*>(r2) - 0x8)[v3];
            p2 = p1;
        } else {
            p2 = nullptr;
        }
    } else {
        p2 = nullptr;
    }
    r1->field_8 = p2;
    r1->field_50 = 0;
    new (r1) Unk_239aa40;
    Unk_5f6f50(r1->field_58);
    Unk_5f6f50(r1->field_c8);
    r1->field_138 = static_cast<u32>(-1);
    Unk_5f6fe0(r1->field_58, 0x10, v1, v2, p0);
    Unk_5f6fe0(r1->field_c8, 0x10, v1, v2, p0);
    new (r1) Unk_239c6c8;
    u64 v4 = static_cast<u64>(v2) * v1;
    s32 v5 = Unk_2777120;
    r1->field_138 = v5;
    Unk_5f7320(Unk_24ba120, reinterpret_cast<u64>(r1));
    void* p3 = reinterpret_cast<Unk_Stride<0x70>*>(r1->field_58) + v5;
    memset(Unk_5f7110_call(p3), 0, v4);
    Unk_5f7120_call(reinterpret_cast<u64>(p3));
    r1->field_8 = p1_;
    r1->field_10 = r1;
    r1->field_18 = 0x140;
    r1->field_20 = 8;
    --r0->field_80;
    return r1;
}

// 0x71006139e0
Unk_6139e0_Result1* Unk_New::Unk_6139e0(void* a0, void* a1, void* a2, void* a3) {
    Unk_6139e0_Arg1* p1_ = static_cast<Unk_6139e0_Arg1*>(a0);
    u64* p2_ = static_cast<u64*>(a1);
    s32* p3_ = static_cast<s32*>(a2);
    void** p4_ = static_cast<void**>(a3);
    Unk_17e9010_Result* r0 = nn::os::GetTlsValue(nn::os::TlsSlot{Unk_2771620});
    u64 v0 = r0->field_80;
    if (v0 >= 0x10) {
        abort();
    }
    reinterpret_cast<u64*>(r0)[v0] = reinterpret_cast<u64>(p1_);
    ++r0->field_80;
    Unk_6139e0_Result1* r1 = p1_->vf2(0x140, 8);
    if (r1 == nullptr) {
        p1_->vf23();
    }
    u64 v1 = *p2_;
    s32 v2 = *p3_;
    void* p0 = *p4_;
    new (r1) Unk_236d378;
    r1->field_38 = 0;
    r1->field_40 = 0;
    r1->field_30 = 0;
    r1->field_20 = 0;
    r1->field_28 = 0;
    r1->field_10 = nullptr;
    r1->field_18 = 0;
    Unk_17e9010_Result* r2 = nn::os::GetTlsValue(nn::os::TlsSlot{Unk_2771620});
    Unk_6139e0_Arg1* p2;
    if (r2 != nullptr) {
        u64 v3 = r2->field_80;
        if (v3 != 0) {
            Unk_6139e0_Arg1* p1 =
                reinterpret_cast<Unk_6139e0_Arg1**>(reinterpret_cast<u8*>(r2) - 0x8)[v3];
            p2 = p1;
        } else {
            p2 = nullptr;
        }
    } else {
        p2 = nullptr;
    }
    r1->field_8 = p2;
    r1->field_50 = 0;
    new (r1) Unk_239aa40;
    Unk_5f6f50(r1->field_58);
    Unk_5f6f50(r1->field_c8);
    r1->field_138 = static_cast<u32>(-1);
    Unk_5f6fe0(r1->field_58, 0x10, v1, v2, p0);
    Unk_5f6fe0(r1->field_c8, 0x10, v1, v2, p0);
    new (r1) Unk_239c6c8;
    u64 v4 = v1 * v2;
    s32 v5 = Unk_2777120;
    r1->field_138 = v5;
    Unk_5f7320(Unk_24ba120, reinterpret_cast<u64>(r1));
    void* p3 = reinterpret_cast<Unk_Stride<0x70>*>(r1->field_58) + v5;
    memset(Unk_5f7110_call(p3), 0, v4);
    Unk_5f7120_call(reinterpret_cast<u64>(p3));
    r1->field_8 = p1_;
    r1->field_10 = r1;
    r1->field_18 = 0x140;
    r1->field_20 = 8;
    --r0->field_80;
    return r1;
}
