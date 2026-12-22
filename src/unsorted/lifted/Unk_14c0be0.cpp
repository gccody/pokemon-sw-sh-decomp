// Scope: common
// Lifted from the original's instructions by tools/liftgen.py: placeholder
// types and names. Rename and move once the owning classes are known.
#include <stdlib.h>
#include <types.h>
#include <new>

struct Unk_14abe00_Parts;
struct Unk_14c9740;
struct Unk_17876b0;
struct Unk_17876c0_Info;
struct Unk_239a418;
struct Unk_239a418_Allocator;
struct Unk_23c1b18;
struct Unk_27771c8;
struct Unk_59a4f0;
struct Unk_6580c0;
struct Unk_6580c0_arg1;
struct Unk_67be60;
struct Unk_7c2d90;
struct Unk_ee72b0_Owner;
template <typename>
struct Unk_239a418_Ref;
template <typename>
struct Unk_59bee0_Tag;
namespace nn {
namespace os {
struct TlsSlot {
    u32 _innerValue;
};
}  // namespace os
}  // namespace nn
template <u32 N>
struct Unk_Block {
    u32 words[N / 4];
};
struct Unk_14c0be0_Self_a8_58 {
    u32 _0[0x15];
    u32 field_54;
    u8 _58[0x8];
    u64 field_60;
};
PKMN_OFFSET_ASSERT(Unk_14c0be0_Self_a8_58, field_54, 0x54);
PKMN_OFFSET_ASSERT(Unk_14c0be0_Self_a8_58, field_60, 0x60);
struct Unk_14c0be0_Self_a8 {
    virtual void vf0();
    virtual void vf1();
    virtual void vf2();
    virtual void vf3();
    u8 _8[0x50];
    Unk_14c0be0_Self_a8_58* field_58;
};
PKMN_OFFSET_ASSERT(Unk_14c0be0_Self_a8, field_58, 0x58);
struct Unk_14c0be0_Self_a0;
struct Unk_14c0be0_Self {
    u64 _0[0x14];
    Unk_14c0be0_Self_a0* field_a0;
    Unk_14c0be0_Self_a8* field_a8;
};
PKMN_OFFSET_ASSERT(Unk_14c0be0_Self, field_a0, 0xa0);
PKMN_OFFSET_ASSERT(Unk_14c0be0_Self, field_a8, 0xa8);
struct Unk_14c0be0_Self_a0_48 {
    virtual void vf0();
    virtual void vf1();
    virtual void vf2();
    virtual void vf3();
};
struct Unk_14c0be0_Self_a0 {
    u64 _0[0x9];
    u64 field_48;
};
PKMN_OFFSET_ASSERT(Unk_14c0be0_Self_a0, field_48, 0x48);
struct Unk_New {
    template <class T0, class... T1>
    T0* Create(Unk_239a418_Allocator*, T1&&...);
};
struct Unk_14c1770_Local30_0;
struct Unk_23f44f8 {
    u64 _0[0x9];
    u64 field_48;
    u8 _50[0x8];
    Unk_14c1770_Local30_0* field_58;
};
PKMN_OFFSET_ASSERT(Unk_23f44f8, field_48, 0x48);
PKMN_OFFSET_ASSERT(Unk_23f44f8, field_58, 0x58);
struct Unk_14c1770_Self_1b0_48 {
    virtual void vf0();
    virtual void vf1();
    virtual void vf2();
    virtual void vf3();
};
struct Unk_14c1770_Self {
    u64 _0[0x6];
    void* field_30;
    u8 _38[0x10];
    void* field_48;
    u8 _50[0x160];
    Unk_23f44f8* field_1b0;
};
PKMN_OFFSET_ASSERT(Unk_14c1770_Self, field_30, 0x30);
PKMN_OFFSET_ASSERT(Unk_14c1770_Self, field_48, 0x48);
PKMN_OFFSET_ASSERT(Unk_14c1770_Self, field_1b0, 0x1b0);
struct Unk_14c1770_Local30_0_48 {
    virtual void vf0();
    virtual void vf1();
    virtual void vf2();
    virtual void vf3();
};
struct Unk_14c1770_Local30 {
    Unk_14c1770_Local30() {}
    Unk_14c1770_Local30(const Unk_14c1770_Local30&);
    Unk_14c1770_Local30_0* field_0;
};
PKMN_OFFSET_ASSERT(Unk_14c1770_Local30, field_0, 0x0);
struct Unk_14c1770_Local30_0 {
    u64 _0[0x9];
    u64 field_48;
};
PKMN_OFFSET_ASSERT(Unk_14c1770_Local30_0, field_48, 0x48);
struct Unk_17e9010_Result {
    u64 _0[0x10];
    u64 field_80;
};
PKMN_OFFSET_ASSERT(Unk_17e9010_Result, field_80, 0x80);
struct Unk_24432d8;
struct Unk_14c3440_Arg1 {
    virtual void vf0();
    virtual void vf1();
    virtual Unk_24432d8* vf2(u64, u64);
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
struct Unk_14c3440_Arg3_0_48 {
    virtual void vf0();
    virtual void vf1();
    virtual void vf2();
    virtual void vf3();
};
struct Unk_24432d8 {
    Unk_24432d8(void*, void*);
    u64 _0[0x1];
    Unk_14c3440_Arg1* field_8;
    Unk_24432d8* field_10;
    u64 field_18;
    u64 field_20;
};
PKMN_OFFSET_ASSERT(Unk_24432d8, field_8, 0x8);
PKMN_OFFSET_ASSERT(Unk_24432d8, field_10, 0x10);
PKMN_OFFSET_ASSERT(Unk_24432d8, field_18, 0x18);
PKMN_OFFSET_ASSERT(Unk_24432d8, field_20, 0x20);
struct Unk_14c3440_Arg3_0 {
    u64 _0[0x9];
    u64 field_48;
};
PKMN_OFFSET_ASSERT(Unk_14c3440_Arg3_0, field_48, 0x48);
struct Unk_14c41b0_Self {
    u32 _0[0x51];
    u32 field_144;
    u32 field_148;
    u32 field_14c;
    u8 _150[0x8];
    void* field_158;
    u8 _160[0x440];
    u32 field_5a0;
    u8 field_5a4;
    u8 _5a5[0x3];
    u32 field_5a8;
    u8 field_5ac;
    u8 _5ad[0x3];
    u32 field_5b0;
    u8 field_5b4;
    u8 _5b5[0xb1];
    u8 field_666;
    bool field_667;
    u8 field_668;
    bool field_669;
    u8 field_66a;
    bool field_66b;
};
PKMN_OFFSET_ASSERT(Unk_14c41b0_Self, field_144, 0x144);
PKMN_OFFSET_ASSERT(Unk_14c41b0_Self, field_148, 0x148);
PKMN_OFFSET_ASSERT(Unk_14c41b0_Self, field_14c, 0x14c);
PKMN_OFFSET_ASSERT(Unk_14c41b0_Self, field_158, 0x158);
PKMN_OFFSET_ASSERT(Unk_14c41b0_Self, field_5a0, 0x5a0);
PKMN_OFFSET_ASSERT(Unk_14c41b0_Self, field_5a4, 0x5a4);
PKMN_OFFSET_ASSERT(Unk_14c41b0_Self, field_5a8, 0x5a8);
PKMN_OFFSET_ASSERT(Unk_14c41b0_Self, field_5ac, 0x5ac);
PKMN_OFFSET_ASSERT(Unk_14c41b0_Self, field_5b0, 0x5b0);
PKMN_OFFSET_ASSERT(Unk_14c41b0_Self, field_5b4, 0x5b4);
PKMN_OFFSET_ASSERT(Unk_14c41b0_Self, field_666, 0x666);
PKMN_OFFSET_ASSERT(Unk_14c41b0_Self, field_667, 0x667);
PKMN_OFFSET_ASSERT(Unk_14c41b0_Self, field_668, 0x668);
PKMN_OFFSET_ASSERT(Unk_14c41b0_Self, field_669, 0x669);
PKMN_OFFSET_ASSERT(Unk_14c41b0_Self, field_66a, 0x66a);
PKMN_OFFSET_ASSERT(Unk_14c41b0_Self, field_66b, 0x66b);
struct Unk_27f1718_Data_0_8 {
    virtual void vf0();
};
struct Unk_27f1718_Data_0_10;
struct Unk_27f1718_Data_0 {
    u64 _0[0x1];
    Unk_27f1718_Data_0_8* field_8;
    Unk_27f1718_Data_0_10* field_10;
    u64 field_18;
    u64 field_20;
};
PKMN_OFFSET_ASSERT(Unk_27f1718_Data_0, field_8, 0x8);
PKMN_OFFSET_ASSERT(Unk_27f1718_Data_0, field_10, 0x10);
PKMN_OFFSET_ASSERT(Unk_27f1718_Data_0, field_18, 0x18);
PKMN_OFFSET_ASSERT(Unk_27f1718_Data_0, field_20, 0x20);
struct Unk_27f1718_Data_0_10 {
    virtual void vf0();
    virtual void vf1();
    virtual void vf2();
    virtual void vf3(u64, u64, u64);
};
struct Unk_14c5400_Self_58_58;
struct Unk_14c5400_Self_58 {
    u64 _0[0x6];
    u64 field_30;
    u8 _38[0x20];
    Unk_14c5400_Self_58_58* field_58;
    u8 _60[0x2b];
    u8 field_8b;
};
PKMN_OFFSET_ASSERT(Unk_14c5400_Self_58, field_30, 0x30);
PKMN_OFFSET_ASSERT(Unk_14c5400_Self_58, field_58, 0x58);
PKMN_OFFSET_ASSERT(Unk_14c5400_Self_58, field_8b, 0x8b);
struct Unk_14c5400_Self_58_58_48 {
    virtual void vf0();
    virtual void vf1();
    virtual void vf2();
    virtual void vf3();
};
struct Unk_14c5400_Self {
    u64 _0[0xb];
    Unk_14c5400_Self_58* field_58;
};
PKMN_OFFSET_ASSERT(Unk_14c5400_Self, field_58, 0x58);
struct Unk_14c5400_Self_58_58 {
    u64 _0[0x9];
    u64 field_48;
};
PKMN_OFFSET_ASSERT(Unk_14c5400_Self_58_58, field_48, 0x48);
struct Unk_14c5400_S0 {
    u64 _0[0x2];
};
struct Unk_239ca40;
struct Unk_23982a8;
struct Unk_14c6370_Self_60_48 {
    virtual void vf0();
    virtual void vf1();
    virtual void vf2();
    virtual void vf3();
};
struct Unk_14c6370_Self_60;
struct Unk_14c6370_Self {
    u64 _0[0x6];
    void* field_30;
    u8 _38[0x20];
    void* field_58;
    Unk_14c6370_Self_60* field_60;
};
PKMN_OFFSET_ASSERT(Unk_14c6370_Self, field_30, 0x30);
PKMN_OFFSET_ASSERT(Unk_14c6370_Self, field_58, 0x58);
PKMN_OFFSET_ASSERT(Unk_14c6370_Self, field_60, 0x60);
struct Unk_14c6370_Self_60 {
    u64 _0[0x9];
    u64 field_48;
};
PKMN_OFFSET_ASSERT(Unk_14c6370_Self_60, field_48, 0x48);
struct Unk_14c76e0_Self_10_48 {
    virtual void vf0();
    virtual void vf1();
    virtual void vf2();
    virtual void vf3();
};
struct Unk_14c76e0_Self_8;
struct Unk_14c76e0_Self_10;
struct Unk_14c76e0_Self_18;
struct Unk_14c76e0_Self {
    u64 _0[0x1];
    Unk_14c76e0_Self_8* field_8;
    Unk_14c76e0_Self_10* field_10;
    Unk_14c76e0_Self_18* field_18;
};
PKMN_OFFSET_ASSERT(Unk_14c76e0_Self, field_8, 0x8);
PKMN_OFFSET_ASSERT(Unk_14c76e0_Self, field_10, 0x10);
PKMN_OFFSET_ASSERT(Unk_14c76e0_Self, field_18, 0x18);
struct Unk_14c76e0_Self_18_48 {
    virtual void vf0();
    virtual void vf1();
    virtual void vf2();
    virtual void vf3();
};
struct Unk_14c76e0_Self_8 {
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
    u8 _8[0xa8];
    Unk_14c76e0_Self_18* field_b0;
};
PKMN_OFFSET_ASSERT(Unk_14c76e0_Self_8, field_b0, 0xb0);
struct Unk_14c76e0_Local230 {
    u32 field_0;
    u32 field_4;
    u64 field_8;
    u32 field_10;
    u8 _14[0x4];
    u16 field_18;
    u8 _1a[0x2];
    u32 field_1c;
    u32 field_20;
    u8 _24[0x1cc];
};
PKMN_OFFSET_ASSERT(Unk_14c76e0_Local230, field_0, 0x0);
PKMN_OFFSET_ASSERT(Unk_14c76e0_Local230, field_4, 0x4);
PKMN_OFFSET_ASSERT(Unk_14c76e0_Local230, field_8, 0x8);
PKMN_OFFSET_ASSERT(Unk_14c76e0_Local230, field_10, 0x10);
PKMN_OFFSET_ASSERT(Unk_14c76e0_Local230, field_18, 0x18);
PKMN_OFFSET_ASSERT(Unk_14c76e0_Local230, field_1c, 0x1c);
PKMN_OFFSET_ASSERT(Unk_14c76e0_Local230, field_20, 0x20);
struct Unk_14c76e0_Self_10 {
    u64 _0[0x9];
    u64 field_48;
};
PKMN_OFFSET_ASSERT(Unk_14c76e0_Self_10, field_48, 0x48);
struct Unk_14c76e0_Self_18 {
    u64 _0[0x9];
    u64 field_48;
};
PKMN_OFFSET_ASSERT(Unk_14c76e0_Self_18, field_48, 0x48);
struct Unk_239f4b8;
struct Unk_14c7b20_Arg1 {
    virtual void vf0();
    virtual void vf1();
    virtual Unk_239f4b8* vf2(u64, u64);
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
struct Unk_14c7b20_Arg2;
struct Unk_14c7b20_Local50_18;
struct Unk_14c7b20_Local50 {
    u64 field_0;
    Unk_14c7b20_Arg2* field_8;
    u64 field_10;
    Unk_14c7b20_Local50_18* field_18;
};
PKMN_OFFSET_ASSERT(Unk_14c7b20_Local50, field_0, 0x0);
PKMN_OFFSET_ASSERT(Unk_14c7b20_Local50, field_8, 0x8);
PKMN_OFFSET_ASSERT(Unk_14c7b20_Local50, field_10, 0x10);
PKMN_OFFSET_ASSERT(Unk_14c7b20_Local50, field_18, 0x18);
struct Unk_239f4b8 {
    Unk_239f4b8(void*);
    u64 _0[0x1];
    Unk_14c7b20_Arg1* field_8;
    Unk_239f4b8* field_10;
    u64 field_18;
    u64 field_20;
};
PKMN_OFFSET_ASSERT(Unk_239f4b8, field_8, 0x8);
PKMN_OFFSET_ASSERT(Unk_239f4b8, field_10, 0x10);
PKMN_OFFSET_ASSERT(Unk_239f4b8, field_18, 0x18);
PKMN_OFFSET_ASSERT(Unk_239f4b8, field_20, 0x20);
struct Unk_14c7b20_Local50_18_48 {
    virtual void vf0();
    virtual void vf1();
    virtual void vf2();
    virtual void vf3();
};
struct Unk_14c7b20_Arg2 {
    u8 field_0;
    u8 field_1[0x8];
};
PKMN_OFFSET_ASSERT(Unk_14c7b20_Arg2, field_0, 0x0);
PKMN_OFFSET_ASSERT(Unk_14c7b20_Arg2, field_1, 0x1);
struct Unk_14c7b20_Local50_18 {
    u64 _0[0x9];
    u64 field_48;
};
PKMN_OFFSET_ASSERT(Unk_14c7b20_Local50_18, field_48, 0x48);
struct Unk_14cab40_Arg1;
struct Unk_239f910;
struct Unk_14cab40_Self {
    u64 _0[0xe];
    Unk_14cab40_Arg1* field_70;
    Unk_239f910* field_78;
    Unk_239f910* field_80;
    Unk_239f910* field_88;
};
PKMN_OFFSET_ASSERT(Unk_14cab40_Self, field_70, 0x70);
PKMN_OFFSET_ASSERT(Unk_14cab40_Self, field_78, 0x78);
PKMN_OFFSET_ASSERT(Unk_14cab40_Self, field_80, 0x80);
PKMN_OFFSET_ASSERT(Unk_14cab40_Self, field_88, 0x88);
struct Unk_27f1730_Data_0 {
    u64 _0[0x1];
    Unk_239f910* field_8;
    Unk_14cab40_Arg1* field_10;
    Unk_239f910* field_18;
    u64 field_20;
    Unk_239f910* field_28;
    Unk_14cab40_Arg1* field_30;
    Unk_239f910* field_38;
    u64 field_40;
    Unk_239f910* field_48;
    Unk_14cab40_Arg1* field_50;
    Unk_239f910* field_58;
    u64 field_60;
};
PKMN_OFFSET_ASSERT(Unk_27f1730_Data_0, field_8, 0x8);
PKMN_OFFSET_ASSERT(Unk_27f1730_Data_0, field_10, 0x10);
PKMN_OFFSET_ASSERT(Unk_27f1730_Data_0, field_18, 0x18);
PKMN_OFFSET_ASSERT(Unk_27f1730_Data_0, field_20, 0x20);
PKMN_OFFSET_ASSERT(Unk_27f1730_Data_0, field_28, 0x28);
PKMN_OFFSET_ASSERT(Unk_27f1730_Data_0, field_30, 0x30);
PKMN_OFFSET_ASSERT(Unk_27f1730_Data_0, field_38, 0x38);
PKMN_OFFSET_ASSERT(Unk_27f1730_Data_0, field_40, 0x40);
PKMN_OFFSET_ASSERT(Unk_27f1730_Data_0, field_48, 0x48);
PKMN_OFFSET_ASSERT(Unk_27f1730_Data_0, field_50, 0x50);
PKMN_OFFSET_ASSERT(Unk_27f1730_Data_0, field_58, 0x58);
PKMN_OFFSET_ASSERT(Unk_27f1730_Data_0, field_60, 0x60);
struct Unk_14cab40_Arg1 {
    virtual void vf0();
    virtual void vf1();
    virtual Unk_239f910* vf2(u64, u64);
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
struct Unk_239f910 {
    Unk_239f910(void*, u64, void*);
    u64 _0[0x17];
    u8 field_b8[0x8];
};
PKMN_OFFSET_ASSERT(Unk_239f910, field_b8, 0xb8);
struct Unk_14cc8e0_Self_558 {
    u64 _0[0xb];
    u8 field_58;
};
PKMN_OFFSET_ASSERT(Unk_14cc8e0_Self_558, field_58, 0x58);
struct Unk_14cc8e0_Self_1758 {
    u64 _0[0xb];
    u8 field_58;
};
PKMN_OFFSET_ASSERT(Unk_14cc8e0_Self_1758, field_58, 0x58);
struct Unk_14cc8e0_Local88 {
    u8 field_0;
    u8 field_1[0x7];
    u64 field_8;
    u64 field_10;
    u64 field_18;
    u64 field_20;
    u64 field_28;
    u64 field_30;
    u64 field_38;
    u64 field_40;
    u64 field_48;
    u64 field_50;
    u64 field_58;
    u32 field_60;
    u8 _64[0x4];
};
PKMN_OFFSET_ASSERT(Unk_14cc8e0_Local88, field_0, 0x0);
PKMN_OFFSET_ASSERT(Unk_14cc8e0_Local88, field_1, 0x1);
PKMN_OFFSET_ASSERT(Unk_14cc8e0_Local88, field_8, 0x8);
PKMN_OFFSET_ASSERT(Unk_14cc8e0_Local88, field_10, 0x10);
PKMN_OFFSET_ASSERT(Unk_14cc8e0_Local88, field_18, 0x18);
PKMN_OFFSET_ASSERT(Unk_14cc8e0_Local88, field_20, 0x20);
PKMN_OFFSET_ASSERT(Unk_14cc8e0_Local88, field_28, 0x28);
PKMN_OFFSET_ASSERT(Unk_14cc8e0_Local88, field_30, 0x30);
PKMN_OFFSET_ASSERT(Unk_14cc8e0_Local88, field_38, 0x38);
PKMN_OFFSET_ASSERT(Unk_14cc8e0_Local88, field_40, 0x40);
PKMN_OFFSET_ASSERT(Unk_14cc8e0_Local88, field_48, 0x48);
PKMN_OFFSET_ASSERT(Unk_14cc8e0_Local88, field_50, 0x50);
PKMN_OFFSET_ASSERT(Unk_14cc8e0_Local88, field_58, 0x58);
PKMN_OFFSET_ASSERT(Unk_14cc8e0_Local88, field_60, 0x60);
struct Unk_14cc8e0_Self {
    u64 _0[0xf];
    u64 field_78;
    u8 _80[0x4d8];
    Unk_14cc8e0_Self_558* field_558;
    u8 _560[0x11f8];
    Unk_14cc8e0_Self_1758* field_1758;
    u8 field_1760;
    u8 _1761[0x63];
    u8 field_17c4;
};
PKMN_OFFSET_ASSERT(Unk_14cc8e0_Self, field_78, 0x78);
PKMN_OFFSET_ASSERT(Unk_14cc8e0_Self, field_558, 0x558);
PKMN_OFFSET_ASSERT(Unk_14cc8e0_Self, field_1758, 0x1758);
PKMN_OFFSET_ASSERT(Unk_14cc8e0_Self, field_1760, 0x1760);
PKMN_OFFSET_ASSERT(Unk_14cc8e0_Self, field_17c4, 0x17c4);
struct Unk_14cea80_Localb8 {
    u8 field_0;
    u8 field_1[0x7];
    u64 field_8;
    u64 field_10;
    u64 field_18;
    u64 field_20;
    u64 field_28;
    u64 field_30;
    u64 field_38;
    u64 field_40;
    u64 field_48;
    u64 field_50;
    u64 field_58;
    u32 field_60;
    u8 _64[0x4];
};
PKMN_OFFSET_ASSERT(Unk_14cea80_Localb8, field_0, 0x0);
PKMN_OFFSET_ASSERT(Unk_14cea80_Localb8, field_1, 0x1);
PKMN_OFFSET_ASSERT(Unk_14cea80_Localb8, field_8, 0x8);
PKMN_OFFSET_ASSERT(Unk_14cea80_Localb8, field_10, 0x10);
PKMN_OFFSET_ASSERT(Unk_14cea80_Localb8, field_18, 0x18);
PKMN_OFFSET_ASSERT(Unk_14cea80_Localb8, field_20, 0x20);
PKMN_OFFSET_ASSERT(Unk_14cea80_Localb8, field_28, 0x28);
PKMN_OFFSET_ASSERT(Unk_14cea80_Localb8, field_30, 0x30);
PKMN_OFFSET_ASSERT(Unk_14cea80_Localb8, field_38, 0x38);
PKMN_OFFSET_ASSERT(Unk_14cea80_Localb8, field_40, 0x40);
PKMN_OFFSET_ASSERT(Unk_14cea80_Localb8, field_48, 0x48);
PKMN_OFFSET_ASSERT(Unk_14cea80_Localb8, field_50, 0x50);
PKMN_OFFSET_ASSERT(Unk_14cea80_Localb8, field_58, 0x58);
PKMN_OFFSET_ASSERT(Unk_14cea80_Localb8, field_60, 0x60);
struct Unk_14cea80_Self_78_2e8_48 {
    virtual void vf0();
    virtual void vf1();
    virtual void vf2();
    virtual void vf3();
};
struct Unk_14cea80_Self_78_2e0_48 {
    virtual void vf0();
    virtual void vf1();
    virtual void vf2();
    virtual void vf3();
};
struct Unk_14cea80_Self_78_2e0;
struct Unk_14cea80_Self_78_2e8;
struct Unk_14cea80_Self_78 {
    u64 _0[0x5c];
    Unk_14cea80_Self_78_2e0* field_2e0;
    Unk_14cea80_Self_78_2e8* field_2e8;
};
PKMN_OFFSET_ASSERT(Unk_14cea80_Self_78, field_2e0, 0x2e0);
PKMN_OFFSET_ASSERT(Unk_14cea80_Self_78, field_2e8, 0x2e8);
struct Unk_14cea80_Self {
    u64 _0[0xd];
    void* field_68;
    u8 _70[0x8];
    Unk_14cea80_Self_78* field_78;
    u8 field_80;
    u8 _81[0x4d3];
    u32 field_554;
};
PKMN_OFFSET_ASSERT(Unk_14cea80_Self, field_68, 0x68);
PKMN_OFFSET_ASSERT(Unk_14cea80_Self, field_78, 0x78);
PKMN_OFFSET_ASSERT(Unk_14cea80_Self, field_80, 0x80);
PKMN_OFFSET_ASSERT(Unk_14cea80_Self, field_554, 0x554);
struct Unk_14cea80_Self_78_2e8 {
    u64 _0[0x9];
    u64 field_48;
};
PKMN_OFFSET_ASSERT(Unk_14cea80_Self_78_2e8, field_48, 0x48);
struct Unk_14cea80_Self_78_2e0 {
    u64 _0[0x9];
    u64 field_48;
};
PKMN_OFFSET_ASSERT(Unk_14cea80_Self_78_2e0, field_48, 0x48);
struct Unk_14d1410_Locala8 {
    u8 field_0;
    u8 field_1[0x7];
    u64 field_8;
    u64 field_10;
    u64 field_18;
    u64 field_20;
    u64 field_28;
    u64 field_30;
    u64 field_38;
    u64 field_40;
    u64 field_48;
    u64 field_50;
    u64 field_58;
    u32 field_60;
    u8 _64[0x4];
};
PKMN_OFFSET_ASSERT(Unk_14d1410_Locala8, field_0, 0x0);
PKMN_OFFSET_ASSERT(Unk_14d1410_Locala8, field_1, 0x1);
PKMN_OFFSET_ASSERT(Unk_14d1410_Locala8, field_8, 0x8);
PKMN_OFFSET_ASSERT(Unk_14d1410_Locala8, field_10, 0x10);
PKMN_OFFSET_ASSERT(Unk_14d1410_Locala8, field_18, 0x18);
PKMN_OFFSET_ASSERT(Unk_14d1410_Locala8, field_20, 0x20);
PKMN_OFFSET_ASSERT(Unk_14d1410_Locala8, field_28, 0x28);
PKMN_OFFSET_ASSERT(Unk_14d1410_Locala8, field_30, 0x30);
PKMN_OFFSET_ASSERT(Unk_14d1410_Locala8, field_38, 0x38);
PKMN_OFFSET_ASSERT(Unk_14d1410_Locala8, field_40, 0x40);
PKMN_OFFSET_ASSERT(Unk_14d1410_Locala8, field_48, 0x48);
PKMN_OFFSET_ASSERT(Unk_14d1410_Locala8, field_50, 0x50);
PKMN_OFFSET_ASSERT(Unk_14d1410_Locala8, field_58, 0x58);
PKMN_OFFSET_ASSERT(Unk_14d1410_Locala8, field_60, 0x60);
struct Unk_14d1410_Self_78_2e8_48 {
    virtual void vf0();
    virtual void vf1();
    virtual void vf2();
    virtual void vf3();
};
struct Unk_14d1410_Self_78_2e0_48 {
    virtual void vf0();
    virtual void vf1();
    virtual void vf2();
    virtual void vf3();
};
struct Unk_14d1410_Self_78_2e0;
struct Unk_14d1410_Self_78_2e8;
struct Unk_14d1410_Self_78 {
    u64 _0[0x5c];
    Unk_14d1410_Self_78_2e0* field_2e0;
    Unk_14d1410_Self_78_2e8* field_2e8;
};
PKMN_OFFSET_ASSERT(Unk_14d1410_Self_78, field_2e0, 0x2e0);
PKMN_OFFSET_ASSERT(Unk_14d1410_Self_78, field_2e8, 0x2e8);
struct Unk_14d1410_Self {
    u64 _0[0xd];
    void* field_68;
    u8 _70[0x8];
    Unk_14d1410_Self_78* field_78;
};
PKMN_OFFSET_ASSERT(Unk_14d1410_Self, field_68, 0x68);
PKMN_OFFSET_ASSERT(Unk_14d1410_Self, field_78, 0x78);
struct Unk_14d1410_Self_78_2e8 {
    u64 _0[0x9];
    u64 field_48;
};
PKMN_OFFSET_ASSERT(Unk_14d1410_Self_78_2e8, field_48, 0x48);
struct Unk_14d1410_Self_78_2e0 {
    u64 _0[0x9];
    u64 field_48;
};
PKMN_OFFSET_ASSERT(Unk_14d1410_Self_78_2e0, field_48, 0x48);
struct Unk_14d1930_Self_78_2e8_48 {
    virtual void vf0();
    virtual void vf1();
    virtual void vf2();
    virtual void vf3();
};
struct Unk_14d1930_Local98 {
    u8 field_0;
    u8 field_1[0x7];
    u64 field_8;
    u64 field_10;
    u64 field_18;
    u64 field_20;
    u64 field_28;
    u64 field_30;
    u64 field_38;
    u64 field_40;
    u64 field_48;
    u64 field_50;
    u64 field_58;
    u32 field_60;
    u8 _64[0x4];
};
PKMN_OFFSET_ASSERT(Unk_14d1930_Local98, field_0, 0x0);
PKMN_OFFSET_ASSERT(Unk_14d1930_Local98, field_1, 0x1);
PKMN_OFFSET_ASSERT(Unk_14d1930_Local98, field_8, 0x8);
PKMN_OFFSET_ASSERT(Unk_14d1930_Local98, field_10, 0x10);
PKMN_OFFSET_ASSERT(Unk_14d1930_Local98, field_18, 0x18);
PKMN_OFFSET_ASSERT(Unk_14d1930_Local98, field_20, 0x20);
PKMN_OFFSET_ASSERT(Unk_14d1930_Local98, field_28, 0x28);
PKMN_OFFSET_ASSERT(Unk_14d1930_Local98, field_30, 0x30);
PKMN_OFFSET_ASSERT(Unk_14d1930_Local98, field_38, 0x38);
PKMN_OFFSET_ASSERT(Unk_14d1930_Local98, field_40, 0x40);
PKMN_OFFSET_ASSERT(Unk_14d1930_Local98, field_48, 0x48);
PKMN_OFFSET_ASSERT(Unk_14d1930_Local98, field_50, 0x50);
PKMN_OFFSET_ASSERT(Unk_14d1930_Local98, field_58, 0x58);
PKMN_OFFSET_ASSERT(Unk_14d1930_Local98, field_60, 0x60);
struct Unk_14d1930_Self_78_2e8;
struct Unk_14d1930_Self_78 {
    u64 _0[0x5d];
    Unk_14d1930_Self_78_2e8* field_2e8;
};
PKMN_OFFSET_ASSERT(Unk_14d1930_Self_78, field_2e8, 0x2e8);
struct Unk_14d1930_Self {
    u64 _0[0xe];
    void* field_70;
    Unk_14d1930_Self_78* field_78;
    u8 field_80;
};
PKMN_OFFSET_ASSERT(Unk_14d1930_Self, field_70, 0x70);
PKMN_OFFSET_ASSERT(Unk_14d1930_Self, field_78, 0x78);
PKMN_OFFSET_ASSERT(Unk_14d1930_Self, field_80, 0x80);
struct Unk_14d1930_Self_78_2e8 {
    u64 _0[0x9];
    u64 field_48;
};
PKMN_OFFSET_ASSERT(Unk_14d1930_Self_78_2e8, field_48, 0x48);
struct Unk_14d4080_Self_2b0_48 {
    virtual void vf0();
    virtual void vf1();
    virtual void vf2();
    virtual void vf3();
};
struct Unk_14d4080_Self_2b0_2e8_48 {
    virtual void vf0();
    virtual void vf1();
    virtual void vf2();
    virtual void vf3();
};
struct Unk_14d4080_Self_2b0_2e0_48 {
    virtual void vf0();
    virtual void vf1();
    virtual void vf2();
    virtual void vf3();
};
struct Unk_14d4080_Self_2b0;
struct Unk_14d4080_Self {
    u64 _0[0x56];
    Unk_14d4080_Self_2b0* field_2b0;
    u8 _2b8[0x318];
    void* field_5d0;
    u32 field_5d8;
    u8 _5dc[0x4];
    void* field_5e0;
};
PKMN_OFFSET_ASSERT(Unk_14d4080_Self, field_2b0, 0x2b0);
PKMN_OFFSET_ASSERT(Unk_14d4080_Self, field_5d0, 0x5d0);
PKMN_OFFSET_ASSERT(Unk_14d4080_Self, field_5d8, 0x5d8);
PKMN_OFFSET_ASSERT(Unk_14d4080_Self, field_5e0, 0x5e0);
struct Unk_14d4080_Self_2b0_2e0;
struct Unk_14d4080_Self_2b0_2e8;
struct Unk_14d4080_Self_2b0 {
    u64 _0[0x9];
    u64 field_48;
    u8 _50[0x290];
    Unk_14d4080_Self_2b0_2e0* field_2e0;
    Unk_14d4080_Self_2b0_2e8* field_2e8;
};
PKMN_OFFSET_ASSERT(Unk_14d4080_Self_2b0, field_48, 0x48);
PKMN_OFFSET_ASSERT(Unk_14d4080_Self_2b0, field_2e0, 0x2e0);
PKMN_OFFSET_ASSERT(Unk_14d4080_Self_2b0, field_2e8, 0x2e8);
struct Unk_14d4080_Self_2b0_2e8 {
    u64 _0[0x9];
    u64 field_48;
};
PKMN_OFFSET_ASSERT(Unk_14d4080_Self_2b0_2e8, field_48, 0x48);
struct Unk_14d4080_Self_2b0_2e0 {
    u64 _0[0x9];
    u64 field_48;
};
PKMN_OFFSET_ASSERT(Unk_14d4080_Self_2b0_2e0, field_48, 0x48);
struct Unk_14d4cf0_Return_0 {
    u64 _0[0x28];
    u32 field_140;
};
PKMN_OFFSET_ASSERT(Unk_14d4cf0_Return_0, field_140, 0x140);
struct Unk_14d4cf0_Return {
    Unk_14d4cf0_Return() {}
    Unk_14d4cf0_Return(const Unk_14d4cf0_Return&);
    Unk_14d4cf0_Return_0* field_0;
};
PKMN_OFFSET_ASSERT(Unk_14d4cf0_Return, field_0, 0x0);
struct Unk_23a14a8 {
    u64 _0[0x9];
    u64 field_48;
};
PKMN_OFFSET_ASSERT(Unk_23a14a8, field_48, 0x48);
struct Unk_14d5a90_Self_170_48 {
    virtual void vf0();
    virtual void vf1();
    virtual void vf2();
    virtual void vf3();
};
struct Unk_14d5a90_Self {
    u64 _0[0xb];
    void* field_58;
    u8 field_60[0x110];
    Unk_23a14a8* field_170;
};
PKMN_OFFSET_ASSERT(Unk_14d5a90_Self, field_58, 0x58);
PKMN_OFFSET_ASSERT(Unk_14d5a90_Self, field_60, 0x60);
PKMN_OFFSET_ASSERT(Unk_14d5a90_Self, field_170, 0x170);
struct Unk_14d68a0_Self_170_48 {
    virtual void vf0();
    virtual void vf1();
    virtual void vf2();
    virtual void vf3();
};
struct Unk_14d68a0_Self {
    u64 _0[0xb];
    void* field_58;
    u8 field_60[0x110];
    Unk_23a14a8* field_170;
};
PKMN_OFFSET_ASSERT(Unk_14d68a0_Self, field_58, 0x58);
PKMN_OFFSET_ASSERT(Unk_14d68a0_Self, field_60, 0x60);
PKMN_OFFSET_ASSERT(Unk_14d68a0_Self, field_170, 0x170);
struct Unk_14d74f0_Self_78_48 {
    virtual void vf0();
    virtual void vf1();
    virtual void vf2();
    virtual void vf3();
};
struct Unk_14d74f0_Self_58;
struct Unk_14d74f0_Self_78;
struct Unk_14d74f0_Self_88;
struct Unk_14d74f0_Self {
    u64 _0[0xb];
    Unk_14d74f0_Self_58* field_58;
    u64 field_60;
    u64 field_68;
    bool field_70;
    u8 _71[0x7];
    Unk_14d74f0_Self_78* field_78;
    Unk_14d74f0_Self_58* field_80;
    Unk_14d74f0_Self_88* field_88;
    struct {
        u8 field_90[0x60];
    };
    u8 _f0[0x4];
    u16 field_f4;
};
PKMN_OFFSET_ASSERT(Unk_14d74f0_Self, field_58, 0x58);
PKMN_OFFSET_ASSERT(Unk_14d74f0_Self, field_60, 0x60);
PKMN_OFFSET_ASSERT(Unk_14d74f0_Self, field_68, 0x68);
PKMN_OFFSET_ASSERT(Unk_14d74f0_Self, field_70, 0x70);
PKMN_OFFSET_ASSERT(Unk_14d74f0_Self, field_78, 0x78);
PKMN_OFFSET_ASSERT(Unk_14d74f0_Self, field_80, 0x80);
PKMN_OFFSET_ASSERT(Unk_14d74f0_Self, field_88, 0x88);
PKMN_OFFSET_ASSERT(Unk_14d74f0_Self, field_90, 0x90);
PKMN_OFFSET_ASSERT(Unk_14d74f0_Self, field_f4, 0xf4);
struct Unk_14d74f0_Self_58_48 {
    virtual void vf0();
    virtual void vf1();
    virtual void vf2();
    virtual Unk_14d74f0_Self_58* vf3();
};
struct Unk_14d74f0_Self_88_48 {
    virtual void vf0();
    virtual void vf1();
    virtual void vf2();
    virtual void vf3();
};
struct Unk_14d74f0_Arg1 {
    Unk_14d74f0_Self_78* field_0;
    Unk_14d74f0_Self_58* field_8;
    Unk_14d74f0_Self_88* field_10;
    struct {
        u8 field_18[0x18];
        u64 field_30;
        u64 field_38;
        u8 _40[0x38];
    };
};
PKMN_OFFSET_ASSERT(Unk_14d74f0_Arg1, field_0, 0x0);
PKMN_OFFSET_ASSERT(Unk_14d74f0_Arg1, field_8, 0x8);
PKMN_OFFSET_ASSERT(Unk_14d74f0_Arg1, field_10, 0x10);
PKMN_OFFSET_ASSERT(Unk_14d74f0_Arg1, field_18, 0x18);
PKMN_OFFSET_ASSERT(Unk_14d74f0_Arg1, field_30, 0x30);
PKMN_OFFSET_ASSERT(Unk_14d74f0_Arg1, field_38, 0x38);
struct Unk_14d74f0_Self_78 {
    u64 _0[0x9];
    u64 field_48;
};
PKMN_OFFSET_ASSERT(Unk_14d74f0_Self_78, field_48, 0x48);
struct Unk_14d74f0_Self_58 {
    u64 _0[0x9];
    u64 field_48;
};
PKMN_OFFSET_ASSERT(Unk_14d74f0_Self_58, field_48, 0x48);
struct Unk_14d74f0_Self_88 {
    u64 _0[0x9];
    u64 field_48;
};
PKMN_OFFSET_ASSERT(Unk_14d74f0_Self_88, field_48, 0x48);
struct Unk_2443ca8;
struct Unk_14d7e60_Arg1 {
    virtual void vf0();
    virtual void vf1();
    virtual Unk_2443ca8* vf2(u64, u64);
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
struct Unk_14d7e60_Arg2_0_48 {
    virtual void vf0();
    virtual void vf1();
    virtual void vf2();
    virtual void vf3();
};
struct Unk_2443ca8 {
    Unk_2443ca8(void*, u32, u32, u32, u32);
    u64 _0[0x1];
    Unk_14d7e60_Arg1* field_8;
    Unk_2443ca8* field_10;
    u64 field_18;
    u64 field_20;
};
PKMN_OFFSET_ASSERT(Unk_2443ca8, field_8, 0x8);
PKMN_OFFSET_ASSERT(Unk_2443ca8, field_10, 0x10);
PKMN_OFFSET_ASSERT(Unk_2443ca8, field_18, 0x18);
PKMN_OFFSET_ASSERT(Unk_2443ca8, field_20, 0x20);
struct Unk_14d7e60_Arg2_0 {
    u64 _0[0x9];
    u64 field_48;
};
PKMN_OFFSET_ASSERT(Unk_14d7e60_Arg2_0, field_48, 0x48);
struct Unk_14d8990_Self_60_48 {
    virtual void vf0();
    virtual void vf1();
    virtual void vf2();
    virtual void vf3();
};
struct Unk_14d8990_Self_60_2e0_48 {
    virtual void vf0();
    virtual void vf1();
    virtual void vf2();
    virtual void vf3();
};
struct Unk_14d8990_Self_60;
struct Unk_14d8990_Self {
    u64 _0[0xc];
    Unk_14d8990_Self_60* field_60;
    void* field_68;
    u8 _70[0x28];
    u32 field_98;
    u8 _9c[0x4];
    u64 field_a0;
    u8 field_a8[0x8];
    u8 field_b0[0x8];
    u8 field_b8[0x8];
    u8 field_c0[0x8];
    u64 field_c8;
};
PKMN_OFFSET_ASSERT(Unk_14d8990_Self, field_60, 0x60);
PKMN_OFFSET_ASSERT(Unk_14d8990_Self, field_68, 0x68);
PKMN_OFFSET_ASSERT(Unk_14d8990_Self, field_98, 0x98);
PKMN_OFFSET_ASSERT(Unk_14d8990_Self, field_a0, 0xa0);
PKMN_OFFSET_ASSERT(Unk_14d8990_Self, field_a8, 0xa8);
PKMN_OFFSET_ASSERT(Unk_14d8990_Self, field_b0, 0xb0);
PKMN_OFFSET_ASSERT(Unk_14d8990_Self, field_b8, 0xb8);
PKMN_OFFSET_ASSERT(Unk_14d8990_Self, field_c0, 0xc0);
PKMN_OFFSET_ASSERT(Unk_14d8990_Self, field_c8, 0xc8);
struct Unk_14d8990_Self_60_2e8_48 {
    virtual void vf0();
    virtual void vf1();
    virtual void vf2();
    virtual void vf3();
};
struct Unk_14d8990_Self_60_2e0;
struct Unk_14d8990_Self_60_2e8;
struct Unk_14d8990_Self_60 {
    u64 _0[0x9];
    u64 field_48;
    u8 _50[0x290];
    Unk_14d8990_Self_60_2e0* field_2e0;
    Unk_14d8990_Self_60_2e8* field_2e8;
};
PKMN_OFFSET_ASSERT(Unk_14d8990_Self_60, field_48, 0x48);
PKMN_OFFSET_ASSERT(Unk_14d8990_Self_60, field_2e0, 0x2e0);
PKMN_OFFSET_ASSERT(Unk_14d8990_Self_60, field_2e8, 0x2e8);
struct Unk_14d8990_Self_60_2e0 {
    u64 _0[0x9];
    u64 field_48;
};
PKMN_OFFSET_ASSERT(Unk_14d8990_Self_60_2e0, field_48, 0x48);
struct Unk_14d8990_Self_60_2e8 {
    u64 _0[0x9];
    u64 field_48;
};
PKMN_OFFSET_ASSERT(Unk_14d8990_Self_60_2e8, field_48, 0x48);
struct Unk_14dbcf0_Self_68;
struct Unk_14dbcf0_Self {
    u64 _0[0xc];
    u8 field_60[0x8];
    Unk_14dbcf0_Self_68* field_68;
    u64 field_70;
    u64 field_78;
    u64 field_80;
    u64 field_88;
    u8 field_90[0x60];
    u64 field_f0;
    u64 field_f8;
    u64 field_100;
    u64 field_108;
    u8 field_110[0x8];
};
PKMN_OFFSET_ASSERT(Unk_14dbcf0_Self, field_60, 0x60);
PKMN_OFFSET_ASSERT(Unk_14dbcf0_Self, field_68, 0x68);
PKMN_OFFSET_ASSERT(Unk_14dbcf0_Self, field_70, 0x70);
PKMN_OFFSET_ASSERT(Unk_14dbcf0_Self, field_78, 0x78);
PKMN_OFFSET_ASSERT(Unk_14dbcf0_Self, field_80, 0x80);
PKMN_OFFSET_ASSERT(Unk_14dbcf0_Self, field_88, 0x88);
PKMN_OFFSET_ASSERT(Unk_14dbcf0_Self, field_90, 0x90);
PKMN_OFFSET_ASSERT(Unk_14dbcf0_Self, field_f0, 0xf0);
PKMN_OFFSET_ASSERT(Unk_14dbcf0_Self, field_f8, 0xf8);
PKMN_OFFSET_ASSERT(Unk_14dbcf0_Self, field_100, 0x100);
PKMN_OFFSET_ASSERT(Unk_14dbcf0_Self, field_108, 0x108);
PKMN_OFFSET_ASSERT(Unk_14dbcf0_Self, field_110, 0x110);
struct Unk_14dbcf0_Self_68_48 {
    virtual void vf0();
    virtual void vf1();
    virtual void vf2();
    virtual u64 vf3();
};
struct Unk_14dbcf0_Self_68 {
    u64 _0[0x9];
    u64 field_48;
};
PKMN_OFFSET_ASSERT(Unk_14dbcf0_Self_68, field_48, 0x48);
struct Unk_24440a0_0 {
    virtual ~Unk_24440a0_0();
    virtual void vf2();
    virtual void vf3();
    virtual void vf4();
    virtual void vf5();
    virtual void vf6();
    virtual void vf7();
    u8 _8[0x40];
};
struct Unk_24440a0_48 {
    virtual void vf48_0();
    virtual void vf48_1();
    virtual void vf48_2();
    virtual void vf48_3();
};
struct Unk_24440a0 : Unk_24440a0_0, Unk_24440a0_48 {
    ~Unk_24440a0();
    Unk_24440a0() {}
};
struct Unk_236d3d8 {
    virtual void vf0();
    virtual void vf1();
    Unk_236d3d8() {}
};
struct Unk_23a0820;
struct Unk_14dc130_Arg1 {
    virtual void vf0();
    virtual void vf1();
    virtual Unk_23a0820* vf2(u64, u64);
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
struct Unk_23a0820 {
    Unk_23a0820();
    u64 _0[0x1];
    Unk_14dc130_Arg1* field_8;
    Unk_23a0820* field_10;
    u64 field_18;
    u64 field_20;
};
PKMN_OFFSET_ASSERT(Unk_23a0820, field_8, 0x8);
PKMN_OFFSET_ASSERT(Unk_23a0820, field_10, 0x10);
PKMN_OFFSET_ASSERT(Unk_23a0820, field_18, 0x18);
PKMN_OFFSET_ASSERT(Unk_23a0820, field_20, 0x20);
struct Unk_2444120_0 {
    virtual ~Unk_2444120_0();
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
struct Unk_2444120_48 {
    virtual void vf48_0();
    virtual void vf48_1();
    virtual void vf48_2();
    virtual void vf48_3();
    virtual void vf48_4();
    virtual void vf48_5();
};
struct Unk_2444120_50 {
    virtual void vf50_0();
    virtual void vf50_1();
    virtual void vf50_2();
};
struct Unk_2444120 : Unk_2444120_0, Unk_2444120_48, Unk_2444120_50 {
    ~Unk_2444120();
    Unk_2444120() {}
};
struct Unk_23f41d0;
struct Unk_14dd8b0_Arg1 {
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
    Unk_14dd8b0_Arg1* field_8;
    Unk_23f41d0* field_10;
    u64 field_18;
    u64 field_20;
    u8 _28[0x528];
    u8 field_550[0x1d0];
    u64 field_720;
    u64 field_728;
    u64 field_730;
    u64 field_738;
    u64 field_740;
    u64 field_748;
    u64 field_750;
};
PKMN_OFFSET_ASSERT(Unk_23f41d0, field_8, 0x8);
PKMN_OFFSET_ASSERT(Unk_23f41d0, field_10, 0x10);
PKMN_OFFSET_ASSERT(Unk_23f41d0, field_18, 0x18);
PKMN_OFFSET_ASSERT(Unk_23f41d0, field_20, 0x20);
PKMN_OFFSET_ASSERT(Unk_23f41d0, field_550, 0x550);
PKMN_OFFSET_ASSERT(Unk_23f41d0, field_720, 0x720);
PKMN_OFFSET_ASSERT(Unk_23f41d0, field_728, 0x728);
PKMN_OFFSET_ASSERT(Unk_23f41d0, field_730, 0x730);
PKMN_OFFSET_ASSERT(Unk_23f41d0, field_738, 0x738);
PKMN_OFFSET_ASSERT(Unk_23f41d0, field_740, 0x740);
PKMN_OFFSET_ASSERT(Unk_23f41d0, field_748, 0x748);
PKMN_OFFSET_ASSERT(Unk_23f41d0, field_750, 0x750);
struct Unk_2444280 {
    Unk_2444280();
};
struct Unk_23bdbb0_0 {
    virtual ~Unk_23bdbb0_0();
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
struct Unk_23bdbb0_48 {
    virtual void vf48_0();
    virtual void vf48_1();
    virtual void vf48_2();
    virtual void vf48_3();
    virtual void vf48_4();
    virtual void vf48_5();
};
struct Unk_23bdbb0_50 {
    virtual void vf50_0();
    virtual void vf50_1();
    virtual void vf50_2();
};
struct Unk_23bdbb0 : Unk_23bdbb0_0, Unk_23bdbb0_48, Unk_23bdbb0_50 {
    ~Unk_23bdbb0();
    Unk_23bdbb0() {}
};
struct Unk_14dde30_S1 {
    virtual void vf0();
};
struct Unk_14dde30_S2;
struct Unk_14dde30_S0 {
    u64 _0[0x1];
    Unk_14dde30_S1* field_8;
    Unk_14dde30_S2* field_10;
    u64 field_18;
    u64 field_20;
};
PKMN_OFFSET_ASSERT(Unk_14dde30_S0, field_8, 0x8);
PKMN_OFFSET_ASSERT(Unk_14dde30_S0, field_10, 0x10);
PKMN_OFFSET_ASSERT(Unk_14dde30_S0, field_18, 0x18);
PKMN_OFFSET_ASSERT(Unk_14dde30_S0, field_20, 0x20);
struct Unk_14dde30_S2 {
    virtual void vf0();
    virtual void vf1();
    virtual void vf2();
    virtual void vf3(u64, u64, u64);
};
struct Unk_14dde30_Self {
    u64 _0[0xe];
    u32 field_70;
    u8 _74[0x4];
    u64 field_78;
    u8 field_80[0x8];
};
PKMN_OFFSET_ASSERT(Unk_14dde30_Self, field_70, 0x70);
PKMN_OFFSET_ASSERT(Unk_14dde30_Self, field_78, 0x78);
PKMN_OFFSET_ASSERT(Unk_14dde30_Self, field_80, 0x80);
Unk_14c1770_Local30 Unk_ee7890(const Unk_ee72b0_Owner*);
namespace nn {
namespace os {
Unk_17e9010_Result* GetTlsValue(nn::os::TlsSlot);
}
}  // namespace nn
extern u32 Unk_2771620;
void Unk_14c9740_call(const Unk_14c9740*, u32, u8, u32);
bool Unk_14c9a60(void*, u32);
void Unk_7c2d90_set(Unk_7c2d90*, u64);
bool Unk_7c2db0(void*, u32);
extern Unk_27f1718_Data_0* Unk_27f1718;
template <class T0>
T0* Unk_59bee0(Unk_27771c8*, const Unk_59bee0_Tag<T0>&);
Unk_14c6370_Self_60* Unk_b8b050(void*, void*, void*);
void Unk_5d99d0(Unk_239a418*, const Unk_239a418_Ref<Unk_23c1b18>&);
void Unk_59a4f0_setField40c(Unk_59a4f0*, f32);
Unk_14c76e0_Local230 Unk_6829a0(u64);
void Unk_658030(void*, void*);
void Unk_682dd0(void*);
u32 Unk_5f8bc0(void*);
u32 Unk_5f8c40(void*);
void Unk_17876c0(Unk_17876c0_Info*);
void Unk_17876b0_set(Unk_17876b0*);
void Unk_6580c0_set(Unk_6580c0*, const Unk_6580c0_arg1*);
extern Unk_27f1730_Data_0* Unk_27f1730;
extern "C" int snprintf(char*, unsigned long, const char*, ...);
void Unk_14ab0c0(u64, u64);
extern u8 Unk_1b035e4 __attribute__((visibility("hidden")));
void Unk_67d450(Unk_239a418*, u64*, Unk_239a418*);
void Unk_1314a80(void*, u32, void*, u8, u8);
void Unk_14ac370(Unk_14abe00_Parts*, u64, u32);
void Unk_13142b0(void*, u32, u32);
void Unk_14ac040(u64, u64, u64, u32);
void Unk_67bfa0(void*);
void Unk_67be60_call(Unk_67be60*, u64);
Unk_14d4cf0_Return Unk_ee49b0(void*, u32);
void Unk_687680(void*, void*);
void Unk_687770(void*);
void Unk_14ab040(u64, const u64&, u32);
void Unk_1313580(void*, u32, void*);
void Unk_1315b90(void*, u32, u32, u32, u32, u32);
u32 Unk_764b40(Unk_239a418*);
bool Unk_767950(void*, u32);
u32 Unk_12fa130(void*);
void Unk_5e2bc0(Unk_239a418*, void*);
extern u64 Unk_27d21c0;

// 0x71014c0be0
bool Unk_14c0be0(void* a0) {
    Unk_14c0be0_Self* self = static_cast<Unk_14c0be0_Self*>(a0);
    Unk_14c0be0_Self_a8* p0 = self->field_a8;
    if (p0 != nullptr) {
        Unk_14c0be0_Self_a8_58* p1 = p0->field_58;
        if (__atomic_fetch_sub(&p1->field_54, 1, __ATOMIC_ACQ_REL) == 1) {
            p1->field_60 = 0;
            p0->vf3();
        }
        self->field_a8 = nullptr;
    }
    Unk_14c0be0_Self_a0* p2 = self->field_a0;
    if (p2 == nullptr) {
        return true;
    }
    reinterpret_cast<Unk_14c0be0_Self_a0_48*>(&p2->field_48)->vf3();
    self->field_a0 = nullptr;
    return true;
}

// 0x71014c1770
bool Unk_14c1770(void* a0) {
    Unk_14c1770_Self* self = static_cast<Unk_14c1770_Self*>(a0);
    Unk_New l0;
    Unk_23f44f8* r0 =
        (&l0)->Create<Unk_23f44f8>(static_cast<Unk_239a418_Allocator*>(self->field_30));
    if (r0 != nullptr) {
        reinterpret_cast<Unk_14c1770_Self_1b0_48*>(&r0->field_48)->vf2();
    }
    Unk_23f44f8* p0 = self->field_1b0;
    if (p0 != nullptr) {
        reinterpret_cast<Unk_14c1770_Self_1b0_48*>(&p0->field_48)->vf3();
        self->field_1b0 = nullptr;
    }
    self->field_1b0 = r0;
    Unk_14c1770_Local30 l1 = Unk_ee7890(static_cast<const Unk_ee72b0_Owner*>(self->field_48));
    Unk_14c1770_Local30_0* p1 = l1.field_0;
    if (p1 != nullptr) {
        reinterpret_cast<Unk_14c1770_Local30_0_48*>(&p1->field_48)->vf2();
    }
    Unk_14c1770_Local30_0* p2 = r0->field_58;
    r0->field_58 = p1;
    if (p2 != nullptr) {
        reinterpret_cast<Unk_14c1770_Local30_0_48*>(&p2->field_48)->vf3();
    }
    Unk_14c1770_Local30_0* p3 = l1.field_0;
    if (p3 == nullptr) {
        return true;
    }
    reinterpret_cast<Unk_14c1770_Local30_0_48*>(&p3->field_48)->vf3();
    l1.field_0 = nullptr;
    return true;
}

// 0x71014c3440
Unk_24432d8* Unk_14c3440(void*, void* a1, void* a2, void* a3) {
    Unk_14c3440_Arg1* p1_ = static_cast<Unk_14c3440_Arg1*>(a1);
    void** p2_ = static_cast<void**>(a2);
    Unk_14c3440_Arg3_0** p3_ = static_cast<Unk_14c3440_Arg3_0**>(a3);
    Unk_17e9010_Result* r0 = nn::os::GetTlsValue(nn::os::TlsSlot{Unk_2771620});
    u64 v0 = r0->field_80;
    if (v0 >= 0x10) {
        abort();
    }
    reinterpret_cast<u64*>(r0)[v0] = reinterpret_cast<u64>(p1_);
    ++r0->field_80;
    Unk_24432d8* r1 = p1_->vf2(0x78, 8);
    if (r1 == nullptr) {
        p1_->vf23();
    }
    void* p0 = *p2_;
    Unk_14c3440_Arg3_0* p1 = *p3_;
    Unk_14c3440_Arg3_0* l0;
    l0 = p1;
    if (p1 != nullptr) {
        reinterpret_cast<Unk_14c3440_Arg3_0_48*>(&p1->field_48)->vf2();
    }
    new (r1) Unk_24432d8(p0, &l0);
    Unk_14c3440_Arg3_0* p2 = l0;
    if (p2 != nullptr) {
        reinterpret_cast<Unk_14c3440_Arg3_0_48*>(&p2->field_48)->vf3();
        l0 = nullptr;
    }
    r1->field_8 = p1_;
    r1->field_10 = r1;
    r1->field_18 = 0x78;
    r1->field_20 = 8;
    --r0->field_80;
    return r1;
}

// 0x71014c41b0
void Unk_14c41b0(void* a0) {
    Unk_14c41b0_Self* self = static_cast<Unk_14c41b0_Self*>(a0);
    if (self->field_5a4 != 0) {
        u8 v0 = self->field_666;
        u32 v1;
        if (v0 != 0) {
            v1 = v0;
        } else {
            Unk_14c9740_call(static_cast<const Unk_14c9740*>(self->field_158), 0,
                             static_cast<u8>(self->field_5a0), 0);
            self->field_144 = self->field_5a0;
            s32 v2 = self->field_666 + 1;
            self->field_666 = v2;
            self->field_667 = false;
            v1 = v2;
        }
        u32 v3 = static_cast<u8>(v1);
        if (v3 == 1 && Unk_14c9a60(self->field_158, 0)) {
            self->field_5a0 = 0;
            self->field_5a4 = 0;
            *reinterpret_cast<u16*>(reinterpret_cast<u8*>(self) + 0x666) = 0;
        }
    }
    if (self->field_5ac != 0) {
        u8 v4 = self->field_668;
        u32 v5;
        if (v4 != 0) {
            v5 = v4;
        } else {
            Unk_14c9740_call(static_cast<const Unk_14c9740*>(self->field_158), 1,
                             static_cast<u8>(self->field_5a8), 0);
            self->field_148 = self->field_5a8;
            s32 v6 = self->field_668 + 1;
            self->field_668 = v6;
            self->field_669 = false;
            v5 = v6;
        }
        u32 v7 = static_cast<u8>(v5);
        if (v7 == 1 && Unk_14c9a60(self->field_158, 1)) {
            self->field_5a8 = 0;
            self->field_5ac = 0;
            *reinterpret_cast<u16*>(reinterpret_cast<u8*>(self) + 0x668) = 0;
        }
    }
    if (self->field_5b4 == 0) {
        return;
    }
    u8 v8 = self->field_66a;
    u32 v9;
    if (v8 != 0) {
        v9 = v8;
    } else {
        Unk_14c9740_call(static_cast<const Unk_14c9740*>(self->field_158), 2,
                         static_cast<u8>(self->field_5b0), 0);
        self->field_14c = self->field_5b0;
        s32 v10 = self->field_66a + 1;
        self->field_66a = v10;
        self->field_66b = false;
        v9 = v10;
    }
    if (static_cast<u8>(v9) != 1) {
        return;
    }
    if (!Unk_14c9a60(self->field_158, 2)) {
        return;
    }
    self->field_5b0 = 0;
    self->field_5b4 = 0;
    *reinterpret_cast<u16*>(reinterpret_cast<u8*>(self) + 0x66a) = 0;
}

// 0x71014c5400
bool Unk_14c5400(void* a0) {
    Unk_14c5400_Self* self = static_cast<Unk_14c5400_Self*>(a0);
    Unk_14c5400_Self_58* p0 = self->field_58;
    u8 v0 = p0->field_8b;
    if (v0 == 2) {
        return true;
    }
    u32 v1;
    if (v0 != 1) {
        if (v0 != 0) {
            return false;
        }
        Unk_14c5400_Self_58_58* p1 = p0->field_58;
        if (p1 == nullptr) {
            v1 = 1;
            p0->field_8b = v1;
            return false;
        }
        reinterpret_cast<Unk_14c5400_Self_58_58_48*>(&p1->field_48)->vf3();
        p0->field_58 = nullptr;
    } else {
        u64 v2 = p0->field_30;
        if (v2 == 0) {
            v1 = 2;
            p0->field_8b = v1;
            return false;
        }
        Unk_14c5400_S0 l0;
        Unk_7c2d90_set(reinterpret_cast<Unk_7c2d90*>(&l0), v2);
        if (!Unk_7c2db0(&l0, 0)) {
            return false;
        }
        Unk_27f1718_Data_0* p2 = Unk_27f1718;
        p2->field_8->vf0();
        p2->field_8 = nullptr;
        p2->field_10->vf3(p2->field_18, p2->field_20, 8);
        p2->field_18 = 0;
        p2->field_20 = 0;
        p2->field_10 = nullptr;
        p0->field_30 = 0;
    }
    u8 v3 = p0->field_8b;
    v1 = v3 + 1;
    p0->field_8b = v1;
    return false;
}

// 0x71014c6370
void Unk_14c6370(void* a0) {
    Unk_14c6370_Self* self = static_cast<Unk_14c6370_Self*>(a0);
    void* p0 = self->field_58;
    Unk_14c6370_Self_60* l0;
    Unk_239ca40* r0 = Unk_59bee0<Unk_239ca40>(static_cast<Unk_27771c8*>(p0),
                                              *reinterpret_cast<Unk_59bee0_Tag<Unk_239ca40>*>(&l0));
    Unk_239ca40* l1;
    l1 = r0;
    void* p1 = self->field_58;
    Unk_23982a8* r1 = Unk_59bee0<Unk_23982a8>(static_cast<Unk_27771c8*>(p1),
                                              *reinterpret_cast<Unk_59bee0_Tag<Unk_23982a8>*>(&l0));
    if (r1 != nullptr) {
        return;
    }
    void* p2 = self->field_30;
    void* p3 = self->field_58;
    Unk_14c6370_Self_60* r2 = Unk_b8b050(&l0, p2, &l1);
    if (r2 != nullptr) {
        reinterpret_cast<Unk_14c6370_Self_60_48*>(&r2->field_48)->vf2();
    }
    l0 = r2;
    Unk_5d99d0(static_cast<Unk_239a418*>(p3),
               *reinterpret_cast<Unk_239a418_Ref<Unk_23c1b18>*>(&l0));
    Unk_14c6370_Self_60* p4 = l0;
    if (p4 != nullptr) {
        reinterpret_cast<Unk_14c6370_Self_60_48*>(&p4->field_48)->vf3();
        l0 = nullptr;
    }
    if (r2 != nullptr) {
        reinterpret_cast<Unk_14c6370_Self_60_48*>(&r2->field_48)->vf2();
    }
    Unk_14c6370_Self_60* p5 = self->field_60;
    self->field_60 = r2;
    if (p5 != nullptr) {
        reinterpret_cast<Unk_14c6370_Self_60_48*>(&p5->field_48)->vf3();
    }
    Unk_14c6370_Self_60* p6 = self->field_60;
    Unk_59a4f0_setField40c(reinterpret_cast<Unk_59a4f0*>(p6), 1.0f);
}

// 0x71014c76e0
void Unk_14c76e0(void* a0, void* a1, void* a2) {
    Unk_14c76e0_Self* self = static_cast<Unk_14c76e0_Self*>(a0);
    Unk_14c76e0_Self_10** p1_ = static_cast<Unk_14c76e0_Self_10**>(a1);
    Unk_14c76e0_Self_18** p2_ = static_cast<Unk_14c76e0_Self_18**>(a2);
    Unk_14c76e0_Self_10* p0 = *p1_;
    if (p0 != nullptr) {
        reinterpret_cast<Unk_14c76e0_Self_10_48*>(&p0->field_48)->vf2();
    }
    Unk_14c76e0_Self_10* p1 = self->field_10;
    self->field_10 = p0;
    if (p1 != nullptr) {
        reinterpret_cast<Unk_14c76e0_Self_10_48*>(&p1->field_48)->vf3();
    }
    Unk_14c76e0_Self_18* p2 = *p2_;
    if (p2 != nullptr) {
        reinterpret_cast<Unk_14c76e0_Self_18_48*>(&p2->field_48)->vf2();
    }
    Unk_14c76e0_Self_18* p3 = self->field_18;
    self->field_18 = p2;
    if (p3 != nullptr) {
        reinterpret_cast<Unk_14c76e0_Self_18_48*>(&p3->field_48)->vf3();
    }
    Unk_14c76e0_Self_8* p4 = self->field_8;
    Unk_14c76e0_Local230 l0 = Unk_6829a0(reinterpret_cast<u64>(self->field_10));
    Unk_658030(p4, &l0);
    Unk_682dd0(&l0);
    Unk_14c76e0_Self_8* p5 = self->field_8;
    Unk_14c76e0_Self_18* p6 = self->field_18;
    if (p6 != nullptr) {
        reinterpret_cast<Unk_14c76e0_Self_18_48*>(&p6->field_48)->vf2();
    }
    Unk_14c76e0_Self_18* p7 = p5->field_b0;
    if (p7 != nullptr) {
        reinterpret_cast<Unk_14c76e0_Self_18_48*>(&p7->field_48)->vf3();
        p5->field_b0 = nullptr;
    }
    p5->field_b0 = p6;
    l0.field_20 = 0;
    *reinterpret_cast<u64*>(reinterpret_cast<u8*>(&l0) + 0x10) = 0;
    *reinterpret_cast<u64*>(reinterpret_cast<u8*>(&l0) + 0x18) = 0;
    void* p8 = &l0.field_18;
    *reinterpret_cast<u64*>(&l0) = 0;
    l0.field_8 = 0;
    u32 r0 = Unk_5f8bc0(self->field_10);
    u32 r1 = Unk_5f8c40(self->field_10);
    Unk_17876c0(reinterpret_cast<Unk_17876c0_Info*>(&l0));
    u32 v0 = r0 - r1;
    *reinterpret_cast<u32*>(reinterpret_cast<u8*>(&l0) + 0xc) = r1;
    l0.field_10 = r1;
    l0.field_0 = static_cast<s32>(v0) / 2;
    l0.field_4 = 0;
    Unk_17876b0_set(static_cast<Unk_17876b0*>(p8));
    l0.field_18 = 0;
    l0.field_1c = 0;
    Unk_6580c0_set(reinterpret_cast<Unk_6580c0*>(self->field_8),
                   reinterpret_cast<const Unk_6580c0_arg1*>(&l0));
    self->field_8->vf14(1, 0);
}

// 0x71014c7b20
Unk_239f4b8* Unk_14c7b20(void*, void* a1, void* a2) {
    Unk_14c7b20_Arg1* p1_ = static_cast<Unk_14c7b20_Arg1*>(a1);
    Unk_14c7b20_Arg2* p2_ = static_cast<Unk_14c7b20_Arg2*>(a2);
    Unk_17e9010_Result* r0 = nn::os::GetTlsValue(nn::os::TlsSlot{Unk_2771620});
    u64 v0 = r0->field_80;
    if (v0 >= 0x10) {
        abort();
    }
    reinterpret_cast<u64*>(r0)[v0] = reinterpret_cast<u64>(p1_);
    ++r0->field_80;
    Unk_239f4b8* r1 = p1_->vf2(0x490, 0x10);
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
    Unk_14c7b20_Local50 l0;
    l0.field_0 = v6;
    l0.field_8 = p2_;
    l0.field_10 = 0xd;
    l0.field_18 = nullptr;
    new (r1) Unk_239f4b8(&l0);
    Unk_14c7b20_Local50_18* p1 = l0.field_18;
    if (p1 != nullptr) {
        reinterpret_cast<Unk_14c7b20_Local50_18_48*>(&p1->field_48)->vf3();
        l0.field_18 = nullptr;
    }
    r1->field_8 = p1_;
    r1->field_10 = r1;
    r1->field_18 = 0x490;
    r1->field_20 = 0x10;
    --r0->field_80;
    return r1;
}

// 0x71014cab40
void Unk_14cab40(void* a0, void* a1) {
    Unk_14cab40_Self* self = static_cast<Unk_14cab40_Self*>(a0);
    Unk_14cab40_Arg1* p1_ = static_cast<Unk_14cab40_Arg1*>(a1);
    self->field_70 = p1_;
    Unk_27f1730_Data_0* p0 = Unk_27f1730;
    p0->field_10 = p1_;
    p0->field_20 = 0x200000;
    Unk_239f910* r0 = p1_->vf2(0x200000, 8);
    p0->field_18 = r0;
    if (r0 == nullptr) {
        p0->field_10->vf23();
    }
    Unk_239f910* p1 = p0->field_18;
    new (p1) Unk_239f910(p1->field_b8, 0x1fff48, nullptr);
    p0->field_8 = p1;
    self->field_78 = p1;
    Unk_27f1730_Data_0* p2 = Unk_27f1730;
    p2->field_40 = 0x200000;
    p2->field_30 = p1_;
    Unk_239f910* r1 = p1_->vf2(0x200000, 8);
    p2->field_38 = r1;
    if (r1 == nullptr) {
        p2->field_30->vf23();
    }
    Unk_239f910* p3 = p2->field_38;
    new (p3) Unk_239f910(p3->field_b8, 0x1fff48, nullptr);
    p2->field_28 = p3;
    self->field_80 = p3;
    Unk_27f1730_Data_0* p4 = Unk_27f1730;
    p4->field_60 = 0x200000;
    p4->field_50 = p1_;
    Unk_239f910* r2 = p1_->vf2(0x200000, 8);
    p4->field_58 = r2;
    if (r2 == nullptr) {
        p4->field_50->vf23();
    }
    Unk_239f910* p5 = p4->field_58;
    new (p5) Unk_239f910(p5->field_b8, 0x1fff48, nullptr);
    p4->field_48 = p5;
    self->field_88 = p5;
}

// 0x71014cc8e0
void Unk_14cc8e0(void* a0) {
    Unk_14cc8e0_Self* self = static_cast<Unk_14cc8e0_Self*>(a0);
    if (self->field_17c4 != 0) {
        return;
    }
    Unk_14cc8e0_Self_558* p0 = self->field_558;
    p0->field_58 &= 0xfe;
    Unk_14cc8e0_Self_1758* p1 = self->field_1758;
    p1->field_58 |= 1;
    u64 v0 = self->field_78;
    Unk_14cc8e0_Local88 l0;
    l0.field_60 = 0;
    l0.field_50 = 0;
    l0.field_58 = 0;
    l0.field_40 = 0;
    l0.field_48 = 0;
    l0.field_30 = 0;
    l0.field_38 = 0;
    l0.field_20 = 0;
    l0.field_28 = 0;
    l0.field_10 = 0;
    l0.field_18 = 0;
    *reinterpret_cast<u64*>(&l0) = 0;
    l0.field_8 = 0;
    if (self->field_1760 != 0) {
        snprintf(reinterpret_cast<char*>(&l0), 0x64, "anime_%s_%s",
                 reinterpret_cast<const char*>(&self->field_1760),
                 reinterpret_cast<const char*>(&Unk_1b035e4));
    } else {
        snprintf(reinterpret_cast<char*>(&l0), 0x64, "anime_%s",
                 reinterpret_cast<const char*>(&Unk_1b035e4));
    }
    u8 v1 = l0.field_0;
    u64 v6;
    if (v1 != 0) {
        u8* p2 = l0.field_1;
        u64 v2 = 0xcbf29ce484222645;
        u32 v3 = v1;
        do {
            u64 v4 = (v2 ^ static_cast<u8>(static_cast<u64>(v3))) * 0x100000001b3;
            u8 v5 = *p2;
            p2 = p2 + 1;
            v2 = v4;
            v3 = v5;
        } while (v3 != 0);
        v6 = v2;
    } else {
        v6 = 0xcbf29ce484222645;
    }
    *reinterpret_cast<u64*>(&l0) = v6;
    Unk_14ab0c0(v0, reinterpret_cast<u64>(&l0));
    self->field_17c4 = 1;
}

// 0x71014cea80
void Unk_14cea80(void* a0, void* a1, u32 a2, u32 a3) {
    Unk_14cea80_Self* self = static_cast<Unk_14cea80_Self*>(a0);
    void** p1_ = static_cast<void**>(a1);
    void* p0 = self->field_68;
    Unk_14cea80_Localb8 l0;
    *reinterpret_cast<u64*>(&l0) = 0xe87e4e463c318d5f;
    Unk_14cea80_Self_78_2e8* p1 = self->field_78->field_2e8;
    if (p1 != nullptr) {
        reinterpret_cast<Unk_14cea80_Self_78_2e8_48*>(&p1->field_48)->vf2();
        Unk_67d450(static_cast<Unk_239a418*>(p0), reinterpret_cast<u64*>(&l0),
                   reinterpret_cast<Unk_239a418*>(p1));
        reinterpret_cast<Unk_14cea80_Self_78_2e8_48*>(&p1->field_48)->vf3();
    } else {
        Unk_67d450(static_cast<Unk_239a418*>(p0), reinterpret_cast<u64*>(&l0), nullptr);
    }
    Unk_14cea80_Self_78_2e0* p2 = self->field_78->field_2e0;
    if (p2 == nullptr) {
        Unk_1314a80(nullptr, 0, *p1_, static_cast<u8>(a2), static_cast<u8>(a3));
    } else {
        reinterpret_cast<Unk_14cea80_Self_78_2e0_48*>(&p2->field_48)->vf2();
        Unk_1314a80(p2, 0, *p1_, static_cast<u8>(a2), static_cast<u8>(a3));
        reinterpret_cast<Unk_14cea80_Self_78_2e0_48*>(&p2->field_48)->vf3();
    }
    Unk_14cea80_Self_78* p3 = self->field_78;
    l0.field_60 = 0;
    l0.field_50 = 0;
    l0.field_58 = 0;
    l0.field_40 = 0;
    l0.field_48 = 0;
    l0.field_30 = 0;
    l0.field_38 = 0;
    l0.field_20 = 0;
    l0.field_28 = 0;
    l0.field_10 = 0;
    l0.field_18 = 0;
    *reinterpret_cast<u64*>(&l0) = 0;
    l0.field_8 = 0;
    if (self->field_80 != 0) {
        snprintf(reinterpret_cast<char*>(&l0), 0x64, "pane_%s_%s",
                 reinterpret_cast<const char*>(&self->field_80), "T_playername_01");
    } else {
        snprintf(reinterpret_cast<char*>(&l0), 0x64, "pane_%s", "T_playername_01");
    }
    u8 v0 = l0.field_0;
    u64 v5;
    if (v0 != 0) {
        u8* p4 = l0.field_1;
        u64 v1 = 0xcbf29ce484222645;
        u32 v2 = v0;
        do {
            u64 v3 = (v1 ^ static_cast<u8>(static_cast<u64>(v2))) * 0x100000001b3;
            u8 v4 = *p4;
            p4 = p4 + 1;
            v1 = v3;
            v2 = v4;
        } while (v2 != 0);
        v5 = v1;
    } else {
        v5 = 0xcbf29ce484222645;
    }
    *reinterpret_cast<u64*>(&l0) = v5;
    Unk_14ac370(reinterpret_cast<Unk_14abe00_Parts*>(p3), reinterpret_cast<u64>(&l0),
                self->field_554);
}

// 0x71014d1410
void Unk_14d1410(void* a0, u32 a1, void* a2) {
    Unk_14d1410_Self* self = static_cast<Unk_14d1410_Self*>(a0);
    u8* p2_ = static_cast<u8*>(a2);
    void* p0 = self->field_68;
    Unk_14d1410_Locala8 l0;
    *reinterpret_cast<u64*>(&l0) = 0xe87e4e463c318d5f;
    Unk_14d1410_Self_78_2e8* p1 = self->field_78->field_2e8;
    if (p1 != nullptr) {
        reinterpret_cast<Unk_14d1410_Self_78_2e8_48*>(&p1->field_48)->vf2();
        Unk_67d450(static_cast<Unk_239a418*>(p0), reinterpret_cast<u64*>(&l0),
                   reinterpret_cast<Unk_239a418*>(p1));
        reinterpret_cast<Unk_14d1410_Self_78_2e8_48*>(&p1->field_48)->vf3();
    } else {
        Unk_67d450(static_cast<Unk_239a418*>(p0), reinterpret_cast<u64*>(&l0), nullptr);
    }
    Unk_14d1410_Self_78_2e0* p2 = self->field_78->field_2e0;
    if (p2 == nullptr) {
        Unk_13142b0(nullptr, 0, a1);
    } else {
        reinterpret_cast<Unk_14d1410_Self_78_2e0_48*>(&p2->field_48)->vf2();
        Unk_13142b0(p2, 0, a1);
        reinterpret_cast<Unk_14d1410_Self_78_2e0_48*>(&p2->field_48)->vf3();
    }
    Unk_14d1410_Self_78* p3 = self->field_78;
    l0.field_60 = 0;
    l0.field_50 = 0;
    l0.field_58 = 0;
    l0.field_40 = 0;
    l0.field_48 = 0;
    l0.field_30 = 0;
    l0.field_38 = 0;
    l0.field_20 = 0;
    l0.field_28 = 0;
    l0.field_10 = 0;
    l0.field_18 = 0;
    *reinterpret_cast<u64*>(&l0) = 0;
    l0.field_8 = 0;
    u64 v5;
    if (*p2_ != 0) {
        snprintf(reinterpret_cast<char*>(&l0), 0x64, "pane_%s", reinterpret_cast<const char*>(p2_));
        u8 v0 = l0.field_0;
        if (v0 != 0) {
            u8* p4 = l0.field_1;
            u64 v1 = 0xcbf29ce484222645;
            u32 v2 = v0;
            do {
                u64 v3 = (v1 ^ static_cast<u8>(static_cast<u64>(v2))) * 0x100000001b3;
                u8 v4 = *p4;
                p4 = p4 + 1;
                v1 = v3;
                v2 = v4;
            } while (v2 != 0);
            v5 = v1;
        } else {
            v5 = 0xcbf29ce484222645;
        }
    } else {
        v5 = 0xcbf29ce484222645;
    }
    *reinterpret_cast<u64*>(&l0) = v5;
    Unk_14ac370(reinterpret_cast<Unk_14abe00_Parts*>(p3), reinterpret_cast<u64>(&l0), 0xa);
}

// 0x71014d1930
void Unk_14d1930(void* a0, u64 a1) {
    Unk_14d1930_Self* self = static_cast<Unk_14d1930_Self*>(a0);
    u64 l0;
    l0 = a1;
    Unk_14d1930_Self_78_2e8* p0 = self->field_78->field_2e8;
    if (p0 != nullptr) {
        reinterpret_cast<Unk_14d1930_Self_78_2e8_48*>(&p0->field_48)->vf2();
    }
    Unk_67d450(static_cast<Unk_239a418*>(self->field_70), &l0, reinterpret_cast<Unk_239a418*>(p0));
    Unk_14d1930_Self_78* p1 = self->field_78;
    Unk_14d1930_Local98 l1;
    l1.field_60 = 0;
    l1.field_50 = 0;
    l1.field_58 = 0;
    l1.field_40 = 0;
    l1.field_48 = 0;
    l1.field_30 = 0;
    l1.field_38 = 0;
    l1.field_20 = 0;
    l1.field_28 = 0;
    l1.field_10 = 0;
    l1.field_18 = 0;
    *reinterpret_cast<u64*>(&l1) = 0;
    l1.field_8 = 0;
    if (self->field_80 != 0) {
        snprintf(reinterpret_cast<char*>(&l1), 0x64, "pane_%s_%s",
                 reinterpret_cast<const char*>(&self->field_80), "T_info_npc_00");
    } else {
        snprintf(reinterpret_cast<char*>(&l1), 0x64, "pane_%s", "T_info_npc_00");
    }
    u8 v0 = l1.field_0;
    u64 v5;
    if (v0 != 0) {
        u8* p2 = l1.field_1;
        u64 v1 = 0xcbf29ce484222645;
        u32 v2 = v0;
        do {
            u64 v3 = (v1 ^ static_cast<u8>(static_cast<u64>(v2))) * 0x100000001b3;
            u8 v4 = *p2;
            p2 = p2 + 1;
            v1 = v3;
            v2 = v4;
        } while (v2 != 0);
        v5 = v1;
    } else {
        v5 = 0xcbf29ce484222645;
    }
    *reinterpret_cast<u64*>(&l1) = v5;
    Unk_14ac040(reinterpret_cast<u64>(p1), reinterpret_cast<u64>(&l1), reinterpret_cast<u64>(p0),
                0xa);
    if (p0 == nullptr) {
        return;
    }
    reinterpret_cast<Unk_14d1930_Self_78_2e8_48*>(&p0->field_48)->vf3();
}

// 0x71014d4080
void Unk_14d4080(void* a0, u64 a1, u32 a2, u32 a3) {
    Unk_14d4080_Self* self = static_cast<Unk_14d4080_Self*>(a0);
    Unk_14d4080_Self_2b0* p0 = self->field_2b0;
    if (p0 != nullptr) {
        reinterpret_cast<Unk_14d4080_Self_2b0_48*>(&p0->field_48)->vf2();
    }
    Unk_67bfa0(self->field_5e0);
    Unk_67be60_call(static_cast<Unk_67be60*>(self->field_5e0), a1);
    void* p1 = self->field_5d0;
    u64 l0;
    l0 = 0xe87e4e463c318d5f;
    Unk_14d4080_Self_2b0_2e8* p2 = p0->field_2e8;
    if (p2 != nullptr) {
        reinterpret_cast<Unk_14d4080_Self_2b0_2e8_48*>(&p2->field_48)->vf2();
        Unk_67d450(static_cast<Unk_239a418*>(p1), &l0, reinterpret_cast<Unk_239a418*>(p2));
        reinterpret_cast<Unk_14d4080_Self_2b0_2e8_48*>(&p2->field_48)->vf3();
    } else {
        Unk_67d450(static_cast<Unk_239a418*>(p1), &l0, nullptr);
    }
    Unk_14d4080_Self_2b0_2e0* p3 = p0->field_2e0;
    if (p3 == nullptr) {
        Unk_1314a80(nullptr, 0, self->field_5e0, static_cast<u8>(a2), static_cast<u8>(a3));
    } else {
        reinterpret_cast<Unk_14d4080_Self_2b0_2e0_48*>(&p3->field_48)->vf2();
        Unk_1314a80(p3, 0, self->field_5e0, static_cast<u8>(a2), static_cast<u8>(a3));
        reinterpret_cast<Unk_14d4080_Self_2b0_2e0_48*>(&p3->field_48)->vf3();
    }
    l0 = 0x1b2da8d73d9b3214;
    Unk_14ac370(reinterpret_cast<Unk_14abe00_Parts*>(p0), reinterpret_cast<u64>(&l0),
                self->field_5d8);
    reinterpret_cast<Unk_14d4080_Self_2b0_48*>(&p0->field_48)->vf3();
}

// 0x71014d4cf0
Unk_14d4cf0_Return Unk_14d4cf0(void* a0) {
    Unk_14d4cf0_Return result;
    new (&result) Unk_14d4cf0_Return(Unk_ee49b0(a0, 0));
    result.field_0->field_140 = 0x55;
    return result;
}

// 0x71014d5a90
void Unk_14d5a90(void* a0) {
    Unk_14d5a90_Self* self = static_cast<Unk_14d5a90_Self*>(a0);
    Unk_New l0;
    Unk_23a14a8* r0 =
        (&l0)->Create<Unk_23a14a8>(static_cast<Unk_239a418_Allocator*>(self->field_58));
    if (r0 != nullptr) {
        reinterpret_cast<Unk_14d5a90_Self_170_48*>(&r0->field_48)->vf2();
    }
    Unk_23a14a8* p0 = self->field_170;
    if (p0 != nullptr) {
        reinterpret_cast<Unk_14d5a90_Self_170_48*>(&p0->field_48)->vf3();
        self->field_170 = nullptr;
    }
    void* p1 = self->field_60;
    self->field_170 = r0;
    Unk_687680(r0, p1);
    Unk_687770(self->field_170);
}

// 0x71014d68a0
void Unk_14d68a0(void* a0) {
    Unk_14d68a0_Self* self = static_cast<Unk_14d68a0_Self*>(a0);
    Unk_New l0;
    Unk_23a14a8* r0 =
        (&l0)->Create<Unk_23a14a8>(static_cast<Unk_239a418_Allocator*>(self->field_58));
    if (r0 != nullptr) {
        reinterpret_cast<Unk_14d68a0_Self_170_48*>(&r0->field_48)->vf2();
    }
    Unk_23a14a8* p0 = self->field_170;
    if (p0 != nullptr) {
        reinterpret_cast<Unk_14d68a0_Self_170_48*>(&p0->field_48)->vf3();
        self->field_170 = nullptr;
    }
    void* p1 = self->field_60;
    self->field_170 = r0;
    Unk_687680(r0, p1);
    Unk_687770(self->field_170);
}

// 0x71014d74f0
Unk_14d74f0_Self_58* Unk_14d74f0(void* a0, void* a1) {
    Unk_14d74f0_Self* self = static_cast<Unk_14d74f0_Self*>(a0);
    Unk_14d74f0_Arg1* p1_ = static_cast<Unk_14d74f0_Arg1*>(a1);
    Unk_14d74f0_Self_78* p0 = p1_->field_0;
    if (p0 != nullptr) {
        reinterpret_cast<Unk_14d74f0_Self_78_48*>(&p0->field_48)->vf2();
    }
    Unk_14d74f0_Self_78* p1 = self->field_78;
    self->field_78 = p0;
    if (p1 != nullptr) {
        reinterpret_cast<Unk_14d74f0_Self_78_48*>(&p1->field_48)->vf3();
    }
    Unk_14d74f0_Self_58* p2 = p1_->field_8;
    if (p2 != nullptr) {
        reinterpret_cast<Unk_14d74f0_Self_58_48*>(&p2->field_48)->vf2();
    }
    Unk_14d74f0_Self_58* p3 = self->field_80;
    self->field_80 = p2;
    if (p3 != nullptr) {
        reinterpret_cast<Unk_14d74f0_Self_58_48*>(&p3->field_48)->vf3();
    }
    Unk_14d74f0_Self_88* p4 = p1_->field_10;
    if (p4 != nullptr) {
        reinterpret_cast<Unk_14d74f0_Self_88_48*>(&p4->field_48)->vf2();
    }
    Unk_14d74f0_Self_88* p5 = self->field_88;
    self->field_88 = p4;
    if (p5 != nullptr) {
        reinterpret_cast<Unk_14d74f0_Self_88_48*>(&p5->field_48)->vf3();
    }
    *reinterpret_cast<Unk_Block<0x60>*>(self->field_90) =
        *reinterpret_cast<Unk_Block<0x60>*>(p1_->field_18);
    Unk_14d74f0_Self_58* p6 = p1_->field_8;
    u64 v2;
    u64 v3;
    if (p6 != nullptr) {
        reinterpret_cast<Unk_14d74f0_Self_58_48*>(&p6->field_48)->vf2();
        u64 v0 = p1_->field_30;
        u64 v1 = p1_->field_38;
        reinterpret_cast<Unk_14d74f0_Self_58_48*>(&p6->field_48)->vf2();
        v2 = v0;
        v3 = v1;
    } else {
        u64 v4 = p1_->field_30;
        u64 v5 = p1_->field_38;
        v2 = v4;
        v3 = v5;
    }
    Unk_14d74f0_Self_58* p7 = self->field_58;
    self->field_58 = p6;
    Unk_14d74f0_Self_58* p8;
    if (p7 == nullptr) {
        p8 = p7;
    } else {
        Unk_14d74f0_Self_58* r0 = reinterpret_cast<Unk_14d74f0_Self_58_48*>(&p7->field_48)->vf3();
        p8 = r0;
    }
    self->field_60 = v2;
    self->field_68 = v3;
    self->field_70 = false;
    self->field_f4 = 1;
    if (p6 == nullptr) {
        return p8;
    }
    return reinterpret_cast<Unk_14d74f0_Self_58_48*>(&p6->field_48)->vf3();
}

// 0x71014d7e60
Unk_2443ca8* Unk_14d7e60(void*, void* a1, void* a2, void* a3, void* a4, void* a5, void* a6) {
    Unk_14d7e60_Arg1* p1_ = static_cast<Unk_14d7e60_Arg1*>(a1);
    Unk_14d7e60_Arg2_0** p2_ = static_cast<Unk_14d7e60_Arg2_0**>(a2);
    u32* p3_ = static_cast<u32*>(a3);
    u32* p4_ = static_cast<u32*>(a4);
    u32* p5_ = static_cast<u32*>(a5);
    u32* p6_ = static_cast<u32*>(a6);
    Unk_17e9010_Result* r0 = nn::os::GetTlsValue(nn::os::TlsSlot{Unk_2771620});
    u64 v0 = r0->field_80;
    if (v0 >= 0x10) {
        abort();
    }
    reinterpret_cast<u64*>(r0)[v0] = reinterpret_cast<u64>(p1_);
    ++r0->field_80;
    Unk_2443ca8* r1 = p1_->vf2(0xa0, 8);
    if (r1 == nullptr) {
        p1_->vf23();
    }
    Unk_14d7e60_Arg2_0* p0 = *p2_;
    Unk_14d7e60_Arg2_0* l0;
    l0 = p0;
    if (p0 != nullptr) {
        reinterpret_cast<Unk_14d7e60_Arg2_0_48*>(&p0->field_48)->vf2();
    }
    new (r1) Unk_2443ca8(&l0, *p3_, *p4_, *p5_, *p6_);
    Unk_14d7e60_Arg2_0* p1 = l0;
    if (p1 != nullptr) {
        reinterpret_cast<Unk_14d7e60_Arg2_0_48*>(&p1->field_48)->vf3();
        l0 = nullptr;
    }
    r1->field_8 = p1_;
    r1->field_10 = r1;
    r1->field_18 = 0xa0;
    r1->field_20 = 8;
    --r0->field_80;
    return r1;
}

// 0x71014d8990
void Unk_14d8990(void* a0, void* a1) {
    Unk_14d8990_Self* self = static_cast<Unk_14d8990_Self*>(a0);
    Unk_14d8990_Self_60* p0 = self->field_60;
    if (p0 != nullptr) {
        reinterpret_cast<Unk_14d8990_Self_60_48*>(&p0->field_48)->vf2();
    }
    Unk_14d8990_Self_60_2e0* p1 = p0->field_2e0;
    if (p1 != nullptr) {
        reinterpret_cast<Unk_14d8990_Self_60_2e0_48*>(&p1->field_48)->vf2();
    }
    if (self->field_98 != 0) {
        Unk_14d8990_Self_60* p2 = self->field_60;
        if (p2 != nullptr) {
            reinterpret_cast<Unk_14d8990_Self_60_48*>(&p2->field_48)->vf2();
        }
        u64 v0 = self->field_c8;
        self->field_98 = 0;
        if (v0 != 0xcbf29ce484222645 && v0 != 0) {
            Unk_14ab040(reinterpret_cast<u64>(p2), *&self->field_c8, 0);
        }
        u64 v1 = self->field_a0;
        if (v1 != 0xcbf29ce484222645 && v1 != 0) {
            Unk_14ab040(reinterpret_cast<u64>(p2), *&self->field_a0, 0);
        }
        Unk_14ab040(reinterpret_cast<u64>(p2), *&self->field_a0, 1);
        if (p2 != nullptr) {
            reinterpret_cast<Unk_14d8990_Self_60_48*>(&p2->field_48)->vf3();
        }
    }
    Unk_1313580(p1, 0, a1);
    Unk_1315b90(p1, 1, Unk_764b40(static_cast<Unk_239a418*>(a1)), 3, 0, 1);
    void* p5;
    void* p6;
    Unk_14d8990_Self_60_2e8* p7;
    void* p8;
    void* p9;
    if (Unk_767950(a1, 2)) {
        void* p3 = self->field_68;
        Unk_14d8990_Self_60_2e8* p4 = p0->field_2e8;
        if (p4 != nullptr) {
            p5 = p3;
            p6 = self->field_c0;
            p7 = p4;
            reinterpret_cast<Unk_14d8990_Self_60_2e8_48*>(&p7->field_48)->vf2();
            Unk_67d450(static_cast<Unk_239a418*>(p5), static_cast<u64*>(p6),
                       reinterpret_cast<Unk_239a418*>(p7));
            reinterpret_cast<Unk_14d8990_Self_60_2e8_48*>(&p7->field_48)->vf3();
            Unk_14ac370(reinterpret_cast<Unk_14abe00_Parts*>(p0),
                        reinterpret_cast<u64>(&self->field_a0), 0xa);
            if (p1 != nullptr) {
                reinterpret_cast<Unk_14d8990_Self_60_2e0_48*>(&p1->field_48)->vf3();
            }
            reinterpret_cast<Unk_14d8990_Self_60_48*>(&p0->field_48)->vf3();
            return;
        }
        p8 = p3;
        p9 = self->field_c0;
    } else {
        u32 r0 = Unk_12fa130(a1);
        if (r0 != 2) {
            if (r0 != 1) {
                if (r0 == 0) {
                    void* p10 = self->field_68;
                    Unk_14d8990_Self_60_2e8* p11 = p0->field_2e8;
                    if (p11 == nullptr) {
                        p8 = p10;
                        p9 = self->field_a8;
                        Unk_67d450(static_cast<Unk_239a418*>(p8), static_cast<u64*>(p9), nullptr);
                    } else {
                        p5 = p10;
                        p6 = self->field_a8;
                        p7 = p11;
                        reinterpret_cast<Unk_14d8990_Self_60_2e8_48*>(&p7->field_48)->vf2();
                        Unk_67d450(static_cast<Unk_239a418*>(p5), static_cast<u64*>(p6),
                                   reinterpret_cast<Unk_239a418*>(p7));
                        reinterpret_cast<Unk_14d8990_Self_60_2e8_48*>(&p7->field_48)->vf3();
                    }
                }
                Unk_14ac370(reinterpret_cast<Unk_14abe00_Parts*>(p0),
                            reinterpret_cast<u64>(&self->field_a0), 0xa);
                if (p1 != nullptr) {
                    reinterpret_cast<Unk_14d8990_Self_60_2e0_48*>(&p1->field_48)->vf3();
                }
                reinterpret_cast<Unk_14d8990_Self_60_48*>(&p0->field_48)->vf3();
                return;
            }
            void* p12 = self->field_68;
            Unk_14d8990_Self_60_2e8* p13 = p0->field_2e8;
            if (p13 != nullptr) {
                p5 = p12;
                p6 = self->field_b0;
                p7 = p13;
                reinterpret_cast<Unk_14d8990_Self_60_2e8_48*>(&p7->field_48)->vf2();
                Unk_67d450(static_cast<Unk_239a418*>(p5), static_cast<u64*>(p6),
                           reinterpret_cast<Unk_239a418*>(p7));
                reinterpret_cast<Unk_14d8990_Self_60_2e8_48*>(&p7->field_48)->vf3();
                Unk_14ac370(reinterpret_cast<Unk_14abe00_Parts*>(p0),
                            reinterpret_cast<u64>(&self->field_a0), 0xa);
                if (p1 != nullptr) {
                    reinterpret_cast<Unk_14d8990_Self_60_2e0_48*>(&p1->field_48)->vf3();
                }
                reinterpret_cast<Unk_14d8990_Self_60_48*>(&p0->field_48)->vf3();
                return;
            }
            p8 = p12;
            p9 = self->field_b0;
        } else {
            void* p14 = self->field_68;
            Unk_14d8990_Self_60_2e8* p15 = p0->field_2e8;
            if (p15 != nullptr) {
                p5 = p14;
                p6 = self->field_b8;
                p7 = p15;
                reinterpret_cast<Unk_14d8990_Self_60_2e8_48*>(&p7->field_48)->vf2();
                Unk_67d450(static_cast<Unk_239a418*>(p5), static_cast<u64*>(p6),
                           reinterpret_cast<Unk_239a418*>(p7));
                reinterpret_cast<Unk_14d8990_Self_60_2e8_48*>(&p7->field_48)->vf3();
                Unk_14ac370(reinterpret_cast<Unk_14abe00_Parts*>(p0),
                            reinterpret_cast<u64>(&self->field_a0), 0xa);
                if (p1 != nullptr) {
                    reinterpret_cast<Unk_14d8990_Self_60_2e0_48*>(&p1->field_48)->vf3();
                }
                reinterpret_cast<Unk_14d8990_Self_60_48*>(&p0->field_48)->vf3();
                return;
            }
            p8 = p14;
            p9 = self->field_b8;
        }
    }
    Unk_67d450(static_cast<Unk_239a418*>(p8), static_cast<u64*>(p9), nullptr);
    Unk_14ac370(reinterpret_cast<Unk_14abe00_Parts*>(p0), reinterpret_cast<u64>(&self->field_a0),
                0xa);
    if (p1 != nullptr) {
        reinterpret_cast<Unk_14d8990_Self_60_2e0_48*>(&p1->field_48)->vf3();
    }
    reinterpret_cast<Unk_14d8990_Self_60_48*>(&p0->field_48)->vf3();
}

// 0x71014db3d0
f32 Unk_14db3d0(u32 a0, u32 a1, f32 a2) {
    f32 v0 = static_cast<f32>(a1);
    if (a0 != 0) {
        f32 v1 = static_cast<f32>(a0);
        f32 v2 = v0 * a2 / v1;
        f32 v3 = v2 < 1.0f && a2 > 0.0f ? 1.0f : v2;
        return v3 >= v0 && v1 > a2 ? v3 + -1.0f : v3;
    }
    return v0;
}

// 0x71014dbcf0
Unk_14dbcf0_Self_68* Unk_14dbcf0(void* a0) {
    Unk_14dbcf0_Self* self = static_cast<Unk_14dbcf0_Self*>(a0);
    new (self) Unk_24440a0;
    new (reinterpret_cast<u8*>(self) + 0x60) Unk_236d3d8;
    Unk_14dbcf0_Self_68* p0 = self->field_68;
    if (p0 != nullptr) {
        Unk_5e2bc0(reinterpret_cast<Unk_239a418*>(p0), self->field_60);
        Unk_14dbcf0_Self_68* p1 = self->field_68;
        self->field_68 = nullptr;
        if (p1 != nullptr) {
            reinterpret_cast<Unk_14dbcf0_Self_68_48*>(&p1->field_48)->vf3();
        }
    } else {
        self->field_68 = nullptr;
    }
    u64 v0 = self->field_f8;
    if (v0 != 0) {
        void* p2 = self->field_110;
        self->field_100 = 0;
        self->field_108 = 0;
        self->field_f0 = 0;
        self->field_f8 = 0;
        reinterpret_cast<void (*)(void*)>(v0)(p2);
    }
    u64 v1 = self->field_78;
    if (v1 != 0) {
        void* p3 = self->field_90;
        self->field_80 = 0;
        self->field_88 = 0;
        self->field_70 = 0;
        self->field_78 = 0;
        reinterpret_cast<void (*)(void*)>(v1)(p3);
    }
    Unk_14dbcf0_Self_68* p4 = self->field_68;
    if (p4 != nullptr) {
        u64 r0 = reinterpret_cast<Unk_14dbcf0_Self_68_48*>(&p4->field_48)->vf3();
        self->field_68 = nullptr;
        return reinterpret_cast<Unk_14dbcf0_Self_68*>(r0);
    }
    return p4;
}

// 0x71014dc130
Unk_23a0820* Unk_14dc130(void*, void* a1) {
    Unk_14dc130_Arg1* p1_ = static_cast<Unk_14dc130_Arg1*>(a1);
    Unk_17e9010_Result* r0 = nn::os::GetTlsValue(nn::os::TlsSlot{Unk_2771620});
    u64 v0 = r0->field_80;
    if (v0 >= 0x10) {
        abort();
    }
    reinterpret_cast<u64*>(r0)[v0] = reinterpret_cast<u64>(p1_);
    ++r0->field_80;
    Unk_23a0820* r1 = p1_->vf2(0x120, 0x10);
    if (r1 != nullptr) {
        new (r1) Unk_23a0820();
        new (r1) Unk_2444120;
        r1->field_8 = p1_;
        r1->field_10 = r1;
        r1->field_18 = 0x120;
        r1->field_20 = 0x10;
        --r0->field_80;
        return r1;
    }
    p1_->vf23();
    new (nullptr) Unk_23a0820();
    __builtin_trap();
}

// 0x71014dd8b0
Unk_23f41d0* Unk_14dd8b0(void*, void* a1, void* a2) {
    Unk_14dd8b0_Arg1* p1_ = static_cast<Unk_14dd8b0_Arg1*>(a1);
    void** p2_ = static_cast<void**>(a2);
    Unk_17e9010_Result* r0 = nn::os::GetTlsValue(nn::os::TlsSlot{Unk_2771620});
    u64 v0 = r0->field_80;
    if (v0 >= 0x10) {
        abort();
    }
    reinterpret_cast<u64*>(r0)[v0] = reinterpret_cast<u64>(p1_);
    ++r0->field_80;
    Unk_23f41d0* r1 = p1_->vf2(0x760, 0x10);
    if (r1 == nullptr) {
        p1_->vf23();
    }
    new (r1) Unk_23f41d0(static_cast<Unk_239a418_Allocator*>(*p2_));
    new (r1) Unk_23bdbb0;
    new (reinterpret_cast<Unk_2444280*>(r1->field_550)) Unk_2444280();
    r1->field_750 = 0;
    r1->field_748 = 0;
    r1->field_740 = 0;
    r1->field_738 = 0;
    r1->field_730 = 0;
    r1->field_728 = 0;
    r1->field_720 = 0;
    r1->field_8 = p1_;
    r1->field_10 = r1;
    r1->field_18 = 0x760;
    r1->field_20 = 0x10;
    --r0->field_80;
    return r1;
}

// 0x71014dde30
bool Unk_14dde30(void* a0) {
    Unk_14dde30_Self* self = static_cast<Unk_14dde30_Self*>(a0);
    if (self->field_78 == 0) {
        return true;
    }
    if (!Unk_7c2db0(self->field_80, 0)) {
        return false;
    }
    u32 v0 = self->field_70;
    if (v0 >= 2) {
        abort();
    }
    Unk_14dde30_S0* p0 = reinterpret_cast<Unk_14dde30_S0*>(
        static_cast<u8*>(reinterpret_cast<void*>(Unk_27d21c0)) + (static_cast<u64>(v0) << 5));
    p0->field_8->vf0();
    p0->field_8 = nullptr;
    p0->field_10->vf3(p0->field_18, p0->field_20, 8);
    p0->field_18 = 0;
    p0->field_20 = 0;
    p0->field_10 = nullptr;
    self->field_78 = 0;
    return true;
}
