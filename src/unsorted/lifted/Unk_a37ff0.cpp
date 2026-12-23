// Scope: common
// Lifted from the original's instructions by tools/liftgen.py: placeholder
// types and names. Rename and move once the owning classes are known.
#include <stdlib.h>
#include <types.h>
#include <functional>
#include <new>

namespace nn {
namespace os {
struct TlsSlot {
    u32 _innerValue;
};
}  // namespace os
}  // namespace nn
struct Unk_17e9010_Result {
    u64 _0[0x10];
    u64 field_80;
};
PKMN_OFFSET_ASSERT(Unk_17e9010_Result, field_80, 0x80);
struct Unk_a37ff0_Result1;
struct Unk_a37ff0_Arg1 {
    virtual void vf0();
    virtual void vf1();
    virtual Unk_a37ff0_Result1* vf2(u64, u64);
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
struct Unk_a37ff0_Arg3_0;
struct Unk_a37ff0_Local80_30;
struct Unk_a37ff0_Local80 {
    Unk_a37ff0_Arg3_0* field_0;
    u64 field_8;
    u8 field_10[0x20];
    Unk_a37ff0_Local80_30* field_30;
    u8 _38[0x8];
};
PKMN_OFFSET_ASSERT(Unk_a37ff0_Local80, field_0, 0x0);
PKMN_OFFSET_ASSERT(Unk_a37ff0_Local80, field_8, 0x8);
PKMN_OFFSET_ASSERT(Unk_a37ff0_Local80, field_10, 0x10);
PKMN_OFFSET_ASSERT(Unk_a37ff0_Local80, field_30, 0x30);
struct Unk_a37ff0_Arg3_30 {
    virtual void vf0();
    virtual void vf1();
    virtual Unk_a37ff0_Local80_30* vf2();
    virtual void vf3(void*);
};
struct Unk_a37ff0_Result1 {
    u64 _0[0x1];
    Unk_a37ff0_Arg1* field_8;
    Unk_a37ff0_Result1* field_10;
    u64 field_18;
    u64 field_20;
    u64 field_28;
    u32 field_30;
    u8 _34[0x4];
    u64 field_38;
    u32 field_40;
    u8 _44[0xc];
    u32 field_50;
    u8 _54[0xc];
    Unk_a37ff0_Arg3_0* field_60;
    u64 field_68;
    u8 field_70[0x20];
    void* field_90;
    u8 _98[0x8];
    u64 field_a0;
    u64 field_a8;
    u64 field_b0;
};
PKMN_OFFSET_ASSERT(Unk_a37ff0_Result1, field_8, 0x8);
PKMN_OFFSET_ASSERT(Unk_a37ff0_Result1, field_10, 0x10);
PKMN_OFFSET_ASSERT(Unk_a37ff0_Result1, field_18, 0x18);
PKMN_OFFSET_ASSERT(Unk_a37ff0_Result1, field_20, 0x20);
PKMN_OFFSET_ASSERT(Unk_a37ff0_Result1, field_28, 0x28);
PKMN_OFFSET_ASSERT(Unk_a37ff0_Result1, field_30, 0x30);
PKMN_OFFSET_ASSERT(Unk_a37ff0_Result1, field_38, 0x38);
PKMN_OFFSET_ASSERT(Unk_a37ff0_Result1, field_40, 0x40);
PKMN_OFFSET_ASSERT(Unk_a37ff0_Result1, field_50, 0x50);
PKMN_OFFSET_ASSERT(Unk_a37ff0_Result1, field_60, 0x60);
PKMN_OFFSET_ASSERT(Unk_a37ff0_Result1, field_68, 0x68);
PKMN_OFFSET_ASSERT(Unk_a37ff0_Result1, field_70, 0x70);
PKMN_OFFSET_ASSERT(Unk_a37ff0_Result1, field_90, 0x90);
PKMN_OFFSET_ASSERT(Unk_a37ff0_Result1, field_a0, 0xa0);
PKMN_OFFSET_ASSERT(Unk_a37ff0_Result1, field_a8, 0xa8);
PKMN_OFFSET_ASSERT(Unk_a37ff0_Result1, field_b0, 0xb0);
struct Unk_a37ff0_Local80_30 {
    virtual void vf0();
    virtual void vf1();
    virtual void* vf2();
    virtual void vf3(void*);
    virtual void vf4();
    virtual void vf5();
};
struct Unk_a37ff0_Arg3_0 {
    virtual void vf0();
    virtual void vf1();
    virtual void* vf2(u64, u32);
};
struct Unk_a37ff0_Arg3 {
    Unk_a37ff0_Arg3_0* field_0;
    u64 field_8;
    u8 field_10[0x20];
    Unk_a37ff0_Arg3_30* field_30;
};
PKMN_OFFSET_ASSERT(Unk_a37ff0_Arg3, field_0, 0x0);
PKMN_OFFSET_ASSERT(Unk_a37ff0_Arg3, field_8, 0x8);
PKMN_OFFSET_ASSERT(Unk_a37ff0_Arg3, field_10, 0x10);
PKMN_OFFSET_ASSERT(Unk_a37ff0_Arg3, field_30, 0x30);
struct Unk_236d378 {
    virtual void vf0();
    virtual void vf1();
    Unk_236d378() {}
};
struct Unk_23c4f40_0 {
    virtual void vf0();
    virtual void vf1();
    virtual void vf2();
    virtual void vf3();
    virtual void vf4();
    u8 _8[0x40];
};
struct Unk_23c4f40_48 {
    virtual void vf48_0();
    virtual void vf48_1();
    virtual void vf48_2();
    virtual void vf48_3();
};
struct Unk_23c4f40 : Unk_23c4f40_0, Unk_23c4f40_48 {
    void vf0();
    Unk_23c4f40() {}
};
struct Unk_23c4fa8_0 {
    virtual void vf0();
    virtual void vf1();
    virtual void vf2();
    virtual void vf3();
    virtual void vf4();
    u8 _8[0x40];
};
struct Unk_23c4fa8_48 {
    virtual void vf48_0();
    virtual void vf48_1();
    virtual void vf48_2();
    virtual void vf48_3();
};
struct Unk_23c4fa8 : Unk_23c4fa8_0, Unk_23c4fa8_48 {
    void vf0();
    Unk_23c4fa8() {}
};
struct Unk_a38280_Self_a0_0_48 {
    virtual void vf0();
    virtual void vf1();
    virtual void vf2();
    virtual void vf3();
};
struct Unk_a38280_Self_60 {
    virtual void vf0();
    virtual void vf1();
    virtual void vf2();
    virtual void vf3(void*, u64, u64);
};
struct Unk_a38280_Self_a0_0;
struct Unk_a38280_Self {
    u64 _0[0xc];
    Unk_a38280_Self_60* field_60;
    u8 _68[0x8];
    u8 field_70[0x30];
    Unk_a38280_Self_a0_0** field_a0;
    u64 field_a8;
    u64 field_b0;
};
PKMN_OFFSET_ASSERT(Unk_a38280_Self, field_60, 0x60);
PKMN_OFFSET_ASSERT(Unk_a38280_Self, field_70, 0x70);
PKMN_OFFSET_ASSERT(Unk_a38280_Self, field_a0, 0xa0);
PKMN_OFFSET_ASSERT(Unk_a38280_Self, field_a8, 0xa8);
PKMN_OFFSET_ASSERT(Unk_a38280_Self, field_b0, 0xb0);
struct Unk_a38280_Self_a0_0 {
    u64 _0[0x9];
    u64 field_48;
};
PKMN_OFFSET_ASSERT(Unk_a38280_Self_a0_0, field_48, 0x48);
struct Unk_a38340_Self_a0_0_48 {
    virtual void vf0();
    virtual void vf1();
    virtual void vf2();
    virtual void vf3();
};
struct Unk_a38340_Self_60 {
    virtual void vf0();
    virtual void vf1();
    virtual void vf2();
    virtual void vf3(void*, u64, u64);
};
struct Unk_a38340_Self_a0_0;
struct Unk_a38340_Self {
    u64 _0[0xc];
    Unk_a38340_Self_60* field_60;
    u8 _68[0x8];
    u8 field_70[0x30];
    Unk_a38340_Self_a0_0** field_a0;
    u64 field_a8;
    u64 field_b0;
};
PKMN_OFFSET_ASSERT(Unk_a38340_Self, field_60, 0x60);
PKMN_OFFSET_ASSERT(Unk_a38340_Self, field_70, 0x70);
PKMN_OFFSET_ASSERT(Unk_a38340_Self, field_a0, 0xa0);
PKMN_OFFSET_ASSERT(Unk_a38340_Self, field_a8, 0xa8);
PKMN_OFFSET_ASSERT(Unk_a38340_Self, field_b0, 0xb0);
struct Unk_a38340_Self_a0_0 {
    u64 _0[0x9];
    u64 field_48;
};
PKMN_OFFSET_ASSERT(Unk_a38340_Self_a0_0, field_48, 0x48);
struct Unk_a38400_Self_58_0_48 {
    virtual void vf0();
    virtual void vf1();
    virtual void vf2();
    virtual void vf3();
};
struct Unk_a38400_Self_18 {
    virtual void vf0();
    virtual void vf1();
    virtual void vf2();
    virtual void vf3(void*, u64, u64);
};
struct Unk_a38400_Self_58_0;
struct Unk_a38400_Self {
    u64 _0[0x3];
    Unk_a38400_Self_18* field_18;
    u8 _20[0x8];
    u8 field_28[0x30];
    Unk_a38400_Self_58_0** field_58;
    u64 field_60;
    u64 field_68;
};
PKMN_OFFSET_ASSERT(Unk_a38400_Self, field_18, 0x18);
PKMN_OFFSET_ASSERT(Unk_a38400_Self, field_28, 0x28);
PKMN_OFFSET_ASSERT(Unk_a38400_Self, field_58, 0x58);
PKMN_OFFSET_ASSERT(Unk_a38400_Self, field_60, 0x60);
PKMN_OFFSET_ASSERT(Unk_a38400_Self, field_68, 0x68);
struct Unk_a38400_Self_58_0 {
    u64 _0[0x9];
    u64 field_48;
};
PKMN_OFFSET_ASSERT(Unk_a38400_Self_58_0, field_48, 0x48);
struct Unk_a384c0_Self_58_0_48 {
    virtual void vf0();
    virtual void vf1();
    virtual void vf2();
    virtual void vf3();
};
struct Unk_a384c0_Self_18 {
    virtual void vf0();
    virtual void vf1();
    virtual void vf2();
    virtual void vf3(void*, u64, u64);
};
struct Unk_a384c0_Self_58_0;
struct Unk_a384c0_Self {
    u64 _0[0x3];
    Unk_a384c0_Self_18* field_18;
    u8 _20[0x8];
    u8 field_28[0x30];
    Unk_a384c0_Self_58_0** field_58;
    u64 field_60;
    u64 field_68;
};
PKMN_OFFSET_ASSERT(Unk_a384c0_Self, field_18, 0x18);
PKMN_OFFSET_ASSERT(Unk_a384c0_Self, field_28, 0x28);
PKMN_OFFSET_ASSERT(Unk_a384c0_Self, field_58, 0x58);
PKMN_OFFSET_ASSERT(Unk_a384c0_Self, field_60, 0x60);
PKMN_OFFSET_ASSERT(Unk_a384c0_Self, field_68, 0x68);
struct Unk_a384c0_Self_58_0 {
    u64 _0[0x9];
    u64 field_48;
};
PKMN_OFFSET_ASSERT(Unk_a384c0_Self_58_0, field_48, 0x48);
struct Unk_a663e0_Result1;
struct Unk_a663e0_Arg1 {
    virtual void vf0();
    virtual void vf1();
    virtual Unk_a663e0_Result1* vf2(u64, u64);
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
struct Unk_a663e0_Arg3_0;
struct Unk_a663e0_Local80_30;
struct Unk_a663e0_Local80 {
    Unk_a663e0_Arg3_0* field_0;
    u64 field_8;
    u8 field_10[0x20];
    Unk_a663e0_Local80_30* field_30;
    u8 _38[0x8];
};
PKMN_OFFSET_ASSERT(Unk_a663e0_Local80, field_0, 0x0);
PKMN_OFFSET_ASSERT(Unk_a663e0_Local80, field_8, 0x8);
PKMN_OFFSET_ASSERT(Unk_a663e0_Local80, field_10, 0x10);
PKMN_OFFSET_ASSERT(Unk_a663e0_Local80, field_30, 0x30);
struct Unk_a663e0_Arg3_30 {
    virtual void vf0();
    virtual void vf1();
    virtual Unk_a663e0_Local80_30* vf2();
    virtual void vf3(void*);
};
struct Unk_a663e0_Result1 {
    u64 _0[0x1];
    Unk_a663e0_Arg1* field_8;
    Unk_a663e0_Result1* field_10;
    u64 field_18;
    u64 field_20;
    u64 field_28;
    u32 field_30;
    u8 _34[0x4];
    u64 field_38;
    u32 field_40;
    u8 _44[0xc];
    u32 field_50;
    u8 _54[0xc];
    Unk_a663e0_Arg3_0* field_60;
    u64 field_68;
    u8 field_70[0x20];
    void* field_90;
    u8 _98[0x8];
    u64 field_a0;
    u64 field_a8;
    u64 field_b0;
};
PKMN_OFFSET_ASSERT(Unk_a663e0_Result1, field_8, 0x8);
PKMN_OFFSET_ASSERT(Unk_a663e0_Result1, field_10, 0x10);
PKMN_OFFSET_ASSERT(Unk_a663e0_Result1, field_18, 0x18);
PKMN_OFFSET_ASSERT(Unk_a663e0_Result1, field_20, 0x20);
PKMN_OFFSET_ASSERT(Unk_a663e0_Result1, field_28, 0x28);
PKMN_OFFSET_ASSERT(Unk_a663e0_Result1, field_30, 0x30);
PKMN_OFFSET_ASSERT(Unk_a663e0_Result1, field_38, 0x38);
PKMN_OFFSET_ASSERT(Unk_a663e0_Result1, field_40, 0x40);
PKMN_OFFSET_ASSERT(Unk_a663e0_Result1, field_50, 0x50);
PKMN_OFFSET_ASSERT(Unk_a663e0_Result1, field_60, 0x60);
PKMN_OFFSET_ASSERT(Unk_a663e0_Result1, field_68, 0x68);
PKMN_OFFSET_ASSERT(Unk_a663e0_Result1, field_70, 0x70);
PKMN_OFFSET_ASSERT(Unk_a663e0_Result1, field_90, 0x90);
PKMN_OFFSET_ASSERT(Unk_a663e0_Result1, field_a0, 0xa0);
PKMN_OFFSET_ASSERT(Unk_a663e0_Result1, field_a8, 0xa8);
PKMN_OFFSET_ASSERT(Unk_a663e0_Result1, field_b0, 0xb0);
struct Unk_a663e0_Local80_30 {
    virtual void vf0();
    virtual void vf1();
    virtual void* vf2();
    virtual void vf3(void*);
    virtual void vf4();
    virtual void vf5();
};
struct Unk_a663e0_Arg3_0 {
    virtual void vf0();
    virtual void vf1();
    virtual void* vf2(u64, u32);
};
struct Unk_a663e0_Arg3 {
    Unk_a663e0_Arg3_0* field_0;
    u64 field_8;
    u8 field_10[0x20];
    Unk_a663e0_Arg3_30* field_30;
};
PKMN_OFFSET_ASSERT(Unk_a663e0_Arg3, field_0, 0x0);
PKMN_OFFSET_ASSERT(Unk_a663e0_Arg3, field_8, 0x8);
PKMN_OFFSET_ASSERT(Unk_a663e0_Arg3, field_10, 0x10);
PKMN_OFFSET_ASSERT(Unk_a663e0_Arg3, field_30, 0x30);
struct Unk_23c5010_0 {
    virtual void vf0();
    virtual void vf1();
    virtual void vf2();
    virtual void vf3();
    virtual void vf4();
    u8 _8[0x40];
};
struct Unk_23c5010_48 {
    virtual void vf48_0();
    virtual void vf48_1();
    virtual void vf48_2();
    virtual void vf48_3();
};
struct Unk_23c5010 : Unk_23c5010_0, Unk_23c5010_48 {
    void vf0();
    Unk_23c5010() {}
};
struct Unk_a66670_Self_a0_0_48 {
    virtual void vf0();
    virtual void vf1();
    virtual void vf2();
    virtual void vf3();
};
struct Unk_a66670_Self_60 {
    virtual void vf0();
    virtual void vf1();
    virtual void vf2();
    virtual void vf3(void*, u64, u64);
};
struct Unk_a66670_Self_a0_0;
struct Unk_a66670_Self {
    u64 _0[0xc];
    Unk_a66670_Self_60* field_60;
    u8 _68[0x8];
    u8 field_70[0x30];
    Unk_a66670_Self_a0_0** field_a0;
    u64 field_a8;
    u64 field_b0;
};
PKMN_OFFSET_ASSERT(Unk_a66670_Self, field_60, 0x60);
PKMN_OFFSET_ASSERT(Unk_a66670_Self, field_70, 0x70);
PKMN_OFFSET_ASSERT(Unk_a66670_Self, field_a0, 0xa0);
PKMN_OFFSET_ASSERT(Unk_a66670_Self, field_a8, 0xa8);
PKMN_OFFSET_ASSERT(Unk_a66670_Self, field_b0, 0xb0);
struct Unk_a66670_Self_a0_0 {
    u64 _0[0x9];
    u64 field_48;
};
PKMN_OFFSET_ASSERT(Unk_a66670_Self_a0_0, field_48, 0x48);
struct Unk_a66730_Self_a0_0_48 {
    virtual void vf0();
    virtual void vf1();
    virtual void vf2();
    virtual void vf3();
};
struct Unk_a66730_Self_60 {
    virtual void vf0();
    virtual void vf1();
    virtual void vf2();
    virtual void vf3(void*, u64, u64);
};
struct Unk_a66730_Self_a0_0;
struct Unk_a66730_Self {
    u64 _0[0xc];
    Unk_a66730_Self_60* field_60;
    u8 _68[0x8];
    u8 field_70[0x30];
    Unk_a66730_Self_a0_0** field_a0;
    u64 field_a8;
    u64 field_b0;
};
PKMN_OFFSET_ASSERT(Unk_a66730_Self, field_60, 0x60);
PKMN_OFFSET_ASSERT(Unk_a66730_Self, field_70, 0x70);
PKMN_OFFSET_ASSERT(Unk_a66730_Self, field_a0, 0xa0);
PKMN_OFFSET_ASSERT(Unk_a66730_Self, field_a8, 0xa8);
PKMN_OFFSET_ASSERT(Unk_a66730_Self, field_b0, 0xb0);
struct Unk_a66730_Self_a0_0 {
    u64 _0[0x9];
    u64 field_48;
};
PKMN_OFFSET_ASSERT(Unk_a66730_Self_a0_0, field_48, 0x48);
struct Unk_a667f0_Self_58_0_48 {
    virtual void vf0();
    virtual void vf1();
    virtual void vf2();
    virtual void vf3();
};
struct Unk_a667f0_Self_18 {
    virtual void vf0();
    virtual void vf1();
    virtual void vf2();
    virtual void vf3(void*, u64, u64);
};
struct Unk_a667f0_Self_58_0;
struct Unk_a667f0_Self {
    u64 _0[0x3];
    Unk_a667f0_Self_18* field_18;
    u8 _20[0x8];
    u8 field_28[0x30];
    Unk_a667f0_Self_58_0** field_58;
    u64 field_60;
    u64 field_68;
};
PKMN_OFFSET_ASSERT(Unk_a667f0_Self, field_18, 0x18);
PKMN_OFFSET_ASSERT(Unk_a667f0_Self, field_28, 0x28);
PKMN_OFFSET_ASSERT(Unk_a667f0_Self, field_58, 0x58);
PKMN_OFFSET_ASSERT(Unk_a667f0_Self, field_60, 0x60);
PKMN_OFFSET_ASSERT(Unk_a667f0_Self, field_68, 0x68);
struct Unk_a667f0_Self_58_0 {
    u64 _0[0x9];
    u64 field_48;
};
PKMN_OFFSET_ASSERT(Unk_a667f0_Self_58_0, field_48, 0x48);
struct Unk_a668b0_Self_58_0_48 {
    virtual void vf0();
    virtual void vf1();
    virtual void vf2();
    virtual void vf3();
};
struct Unk_a668b0_Self_18 {
    virtual void vf0();
    virtual void vf1();
    virtual void vf2();
    virtual void vf3(void*, u64, u64);
};
struct Unk_a668b0_Self_58_0;
struct Unk_a668b0_Self {
    u64 _0[0x3];
    Unk_a668b0_Self_18* field_18;
    u8 _20[0x8];
    u8 field_28[0x30];
    Unk_a668b0_Self_58_0** field_58;
    u64 field_60;
    u64 field_68;
};
PKMN_OFFSET_ASSERT(Unk_a668b0_Self, field_18, 0x18);
PKMN_OFFSET_ASSERT(Unk_a668b0_Self, field_28, 0x28);
PKMN_OFFSET_ASSERT(Unk_a668b0_Self, field_58, 0x58);
PKMN_OFFSET_ASSERT(Unk_a668b0_Self, field_60, 0x60);
PKMN_OFFSET_ASSERT(Unk_a668b0_Self, field_68, 0x68);
struct Unk_a668b0_Self_58_0 {
    u64 _0[0x9];
    u64 field_48;
};
PKMN_OFFSET_ASSERT(Unk_a668b0_Self_58_0, field_48, 0x48);
struct Unk_a67630_Result1;
struct Unk_a67630_Arg1 {
    virtual void vf0();
    virtual void vf1();
    virtual Unk_a67630_Result1* vf2(u64, u64);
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
struct Unk_a67630_Arg3_0;
struct Unk_a67630_Local80_30;
struct Unk_a67630_Local80 {
    Unk_a67630_Arg3_0* field_0;
    u64 field_8;
    u8 field_10[0x20];
    Unk_a67630_Local80_30* field_30;
    u8 _38[0x8];
};
PKMN_OFFSET_ASSERT(Unk_a67630_Local80, field_0, 0x0);
PKMN_OFFSET_ASSERT(Unk_a67630_Local80, field_8, 0x8);
PKMN_OFFSET_ASSERT(Unk_a67630_Local80, field_10, 0x10);
PKMN_OFFSET_ASSERT(Unk_a67630_Local80, field_30, 0x30);
struct Unk_a67630_Arg3_30 {
    virtual void vf0();
    virtual void vf1();
    virtual Unk_a67630_Local80_30* vf2();
    virtual void vf3(void*);
};
struct Unk_a67630_Result1 {
    u64 _0[0x1];
    Unk_a67630_Arg1* field_8;
    Unk_a67630_Result1* field_10;
    u64 field_18;
    u64 field_20;
    u64 field_28;
    u32 field_30;
    u8 _34[0x4];
    u64 field_38;
    u32 field_40;
    u8 _44[0xc];
    u32 field_50;
    u8 _54[0xc];
    Unk_a67630_Arg3_0* field_60;
    u64 field_68;
    u8 field_70[0x20];
    void* field_90;
    u8 _98[0x8];
    u64 field_a0;
    u64 field_a8;
    u64 field_b0;
};
PKMN_OFFSET_ASSERT(Unk_a67630_Result1, field_8, 0x8);
PKMN_OFFSET_ASSERT(Unk_a67630_Result1, field_10, 0x10);
PKMN_OFFSET_ASSERT(Unk_a67630_Result1, field_18, 0x18);
PKMN_OFFSET_ASSERT(Unk_a67630_Result1, field_20, 0x20);
PKMN_OFFSET_ASSERT(Unk_a67630_Result1, field_28, 0x28);
PKMN_OFFSET_ASSERT(Unk_a67630_Result1, field_30, 0x30);
PKMN_OFFSET_ASSERT(Unk_a67630_Result1, field_38, 0x38);
PKMN_OFFSET_ASSERT(Unk_a67630_Result1, field_40, 0x40);
PKMN_OFFSET_ASSERT(Unk_a67630_Result1, field_50, 0x50);
PKMN_OFFSET_ASSERT(Unk_a67630_Result1, field_60, 0x60);
PKMN_OFFSET_ASSERT(Unk_a67630_Result1, field_68, 0x68);
PKMN_OFFSET_ASSERT(Unk_a67630_Result1, field_70, 0x70);
PKMN_OFFSET_ASSERT(Unk_a67630_Result1, field_90, 0x90);
PKMN_OFFSET_ASSERT(Unk_a67630_Result1, field_a0, 0xa0);
PKMN_OFFSET_ASSERT(Unk_a67630_Result1, field_a8, 0xa8);
PKMN_OFFSET_ASSERT(Unk_a67630_Result1, field_b0, 0xb0);
struct Unk_a67630_Local80_30 {
    virtual void vf0();
    virtual void vf1();
    virtual void* vf2();
    virtual void vf3(void*);
    virtual void vf4();
    virtual void vf5();
};
struct Unk_a67630_Arg3_0 {
    virtual void vf0();
    virtual void vf1();
    virtual void* vf2(u64, u32);
};
struct Unk_a67630_Arg3 {
    Unk_a67630_Arg3_0* field_0;
    u64 field_8;
    u8 field_10[0x20];
    Unk_a67630_Arg3_30* field_30;
};
PKMN_OFFSET_ASSERT(Unk_a67630_Arg3, field_0, 0x0);
PKMN_OFFSET_ASSERT(Unk_a67630_Arg3, field_8, 0x8);
PKMN_OFFSET_ASSERT(Unk_a67630_Arg3, field_10, 0x10);
PKMN_OFFSET_ASSERT(Unk_a67630_Arg3, field_30, 0x30);
struct Unk_23c5078_0 {
    virtual void vf0();
    virtual void vf1();
    virtual void vf2();
    virtual void vf3();
    virtual void vf4();
    u8 _8[0x40];
};
struct Unk_23c5078_48 {
    virtual void vf48_0();
    virtual void vf48_1();
    virtual void vf48_2();
    virtual void vf48_3();
};
struct Unk_23c5078 : Unk_23c5078_0, Unk_23c5078_48 {
    void vf0();
    Unk_23c5078() {}
};
struct Unk_a678c0_Self_a0_0_48 {
    virtual void vf0();
    virtual void vf1();
    virtual void vf2();
    virtual void vf3();
};
struct Unk_a678c0_Self_60 {
    virtual void vf0();
    virtual void vf1();
    virtual void vf2();
    virtual void vf3(void*, u64, u64);
};
struct Unk_a678c0_Self_a0_0;
struct Unk_a678c0_Self {
    u64 _0[0xc];
    Unk_a678c0_Self_60* field_60;
    u8 _68[0x8];
    u8 field_70[0x30];
    Unk_a678c0_Self_a0_0** field_a0;
    u64 field_a8;
    u64 field_b0;
};
PKMN_OFFSET_ASSERT(Unk_a678c0_Self, field_60, 0x60);
PKMN_OFFSET_ASSERT(Unk_a678c0_Self, field_70, 0x70);
PKMN_OFFSET_ASSERT(Unk_a678c0_Self, field_a0, 0xa0);
PKMN_OFFSET_ASSERT(Unk_a678c0_Self, field_a8, 0xa8);
PKMN_OFFSET_ASSERT(Unk_a678c0_Self, field_b0, 0xb0);
struct Unk_a678c0_Self_a0_0 {
    u64 _0[0x9];
    u64 field_48;
};
PKMN_OFFSET_ASSERT(Unk_a678c0_Self_a0_0, field_48, 0x48);
struct Unk_a67980_Self_a0_0_48 {
    virtual void vf0();
    virtual void vf1();
    virtual void vf2();
    virtual void vf3();
};
struct Unk_a67980_Self_60 {
    virtual void vf0();
    virtual void vf1();
    virtual void vf2();
    virtual void vf3(void*, u64, u64);
};
struct Unk_a67980_Self_a0_0;
struct Unk_a67980_Self {
    u64 _0[0xc];
    Unk_a67980_Self_60* field_60;
    u8 _68[0x8];
    u8 field_70[0x30];
    Unk_a67980_Self_a0_0** field_a0;
    u64 field_a8;
    u64 field_b0;
};
PKMN_OFFSET_ASSERT(Unk_a67980_Self, field_60, 0x60);
PKMN_OFFSET_ASSERT(Unk_a67980_Self, field_70, 0x70);
PKMN_OFFSET_ASSERT(Unk_a67980_Self, field_a0, 0xa0);
PKMN_OFFSET_ASSERT(Unk_a67980_Self, field_a8, 0xa8);
PKMN_OFFSET_ASSERT(Unk_a67980_Self, field_b0, 0xb0);
struct Unk_a67980_Self_a0_0 {
    u64 _0[0x9];
    u64 field_48;
};
PKMN_OFFSET_ASSERT(Unk_a67980_Self_a0_0, field_48, 0x48);
struct Unk_a67a40_Self_58_0_48 {
    virtual void vf0();
    virtual void vf1();
    virtual void vf2();
    virtual void vf3();
};
struct Unk_a67a40_Self_18 {
    virtual void vf0();
    virtual void vf1();
    virtual void vf2();
    virtual void vf3(void*, u64, u64);
};
struct Unk_a67a40_Self_58_0;
struct Unk_a67a40_Self {
    u64 _0[0x3];
    Unk_a67a40_Self_18* field_18;
    u8 _20[0x8];
    u8 field_28[0x30];
    Unk_a67a40_Self_58_0** field_58;
    u64 field_60;
    u64 field_68;
};
PKMN_OFFSET_ASSERT(Unk_a67a40_Self, field_18, 0x18);
PKMN_OFFSET_ASSERT(Unk_a67a40_Self, field_28, 0x28);
PKMN_OFFSET_ASSERT(Unk_a67a40_Self, field_58, 0x58);
PKMN_OFFSET_ASSERT(Unk_a67a40_Self, field_60, 0x60);
PKMN_OFFSET_ASSERT(Unk_a67a40_Self, field_68, 0x68);
struct Unk_a67a40_Self_58_0 {
    u64 _0[0x9];
    u64 field_48;
};
PKMN_OFFSET_ASSERT(Unk_a67a40_Self_58_0, field_48, 0x48);
struct Unk_a687b0_Result1;
struct Unk_a687b0_Arg1 {
    virtual void vf0();
    virtual void vf1();
    virtual Unk_a687b0_Result1* vf2(u64, u64);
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
struct Unk_a687b0_Arg3_0;
struct Unk_a687b0_Local80_30;
struct Unk_a687b0_Local80 {
    Unk_a687b0_Arg3_0* field_0;
    u64 field_8;
    u8 field_10[0x20];
    Unk_a687b0_Local80_30* field_30;
    u8 _38[0x8];
};
PKMN_OFFSET_ASSERT(Unk_a687b0_Local80, field_0, 0x0);
PKMN_OFFSET_ASSERT(Unk_a687b0_Local80, field_8, 0x8);
PKMN_OFFSET_ASSERT(Unk_a687b0_Local80, field_10, 0x10);
PKMN_OFFSET_ASSERT(Unk_a687b0_Local80, field_30, 0x30);
struct Unk_a687b0_Arg3_30 {
    virtual void vf0();
    virtual void vf1();
    virtual Unk_a687b0_Local80_30* vf2();
    virtual void vf3(void*);
};
struct Unk_a687b0_Result1 {
    u64 _0[0x1];
    Unk_a687b0_Arg1* field_8;
    Unk_a687b0_Result1* field_10;
    u64 field_18;
    u64 field_20;
    u64 field_28;
    u32 field_30;
    u8 _34[0x4];
    u64 field_38;
    u32 field_40;
    u8 _44[0xc];
    u32 field_50;
    u8 _54[0xc];
    Unk_a687b0_Arg3_0* field_60;
    u64 field_68;
    u8 field_70[0x20];
    void* field_90;
    u8 _98[0x8];
    u64 field_a0;
    u64 field_a8;
    u64 field_b0;
};
PKMN_OFFSET_ASSERT(Unk_a687b0_Result1, field_8, 0x8);
PKMN_OFFSET_ASSERT(Unk_a687b0_Result1, field_10, 0x10);
PKMN_OFFSET_ASSERT(Unk_a687b0_Result1, field_18, 0x18);
PKMN_OFFSET_ASSERT(Unk_a687b0_Result1, field_20, 0x20);
PKMN_OFFSET_ASSERT(Unk_a687b0_Result1, field_28, 0x28);
PKMN_OFFSET_ASSERT(Unk_a687b0_Result1, field_30, 0x30);
PKMN_OFFSET_ASSERT(Unk_a687b0_Result1, field_38, 0x38);
PKMN_OFFSET_ASSERT(Unk_a687b0_Result1, field_40, 0x40);
PKMN_OFFSET_ASSERT(Unk_a687b0_Result1, field_50, 0x50);
PKMN_OFFSET_ASSERT(Unk_a687b0_Result1, field_60, 0x60);
PKMN_OFFSET_ASSERT(Unk_a687b0_Result1, field_68, 0x68);
PKMN_OFFSET_ASSERT(Unk_a687b0_Result1, field_70, 0x70);
PKMN_OFFSET_ASSERT(Unk_a687b0_Result1, field_90, 0x90);
PKMN_OFFSET_ASSERT(Unk_a687b0_Result1, field_a0, 0xa0);
PKMN_OFFSET_ASSERT(Unk_a687b0_Result1, field_a8, 0xa8);
PKMN_OFFSET_ASSERT(Unk_a687b0_Result1, field_b0, 0xb0);
struct Unk_a687b0_Local80_30 {
    virtual void vf0();
    virtual void vf1();
    virtual void* vf2();
    virtual void vf3(void*);
    virtual void vf4();
    virtual void vf5();
};
struct Unk_a687b0_Arg3_0 {
    virtual void vf0();
    virtual void vf1();
    virtual void* vf2(u64, u32);
};
struct Unk_a687b0_Arg3 {
    Unk_a687b0_Arg3_0* field_0;
    u64 field_8;
    u8 field_10[0x20];
    Unk_a687b0_Arg3_30* field_30;
};
PKMN_OFFSET_ASSERT(Unk_a687b0_Arg3, field_0, 0x0);
PKMN_OFFSET_ASSERT(Unk_a687b0_Arg3, field_8, 0x8);
PKMN_OFFSET_ASSERT(Unk_a687b0_Arg3, field_10, 0x10);
PKMN_OFFSET_ASSERT(Unk_a687b0_Arg3, field_30, 0x30);
struct Unk_23c50e0_0 {
    virtual void vf0();
    virtual void vf1();
    virtual void vf2();
    virtual void vf3();
    virtual void vf4();
    u8 _8[0x40];
};
struct Unk_23c50e0_48 {
    virtual void vf48_0();
    virtual void vf48_1();
    virtual void vf48_2();
    virtual void vf48_3();
};
struct Unk_23c50e0 : Unk_23c50e0_0, Unk_23c50e0_48 {
    void vf0();
    Unk_23c50e0() {}
};
struct Unk_a68a40_Self_a0_0_48 {
    virtual void vf0();
    virtual void vf1();
    virtual void vf2();
    virtual void vf3();
};
struct Unk_a68a40_Self_60 {
    virtual void vf0();
    virtual void vf1();
    virtual void vf2();
    virtual void vf3(void*, u64, u64);
};
struct Unk_a68a40_Self_a0_0;
struct Unk_a68a40_Self {
    u64 _0[0xc];
    Unk_a68a40_Self_60* field_60;
    u8 _68[0x8];
    u8 field_70[0x30];
    Unk_a68a40_Self_a0_0** field_a0;
    u64 field_a8;
    u64 field_b0;
};
PKMN_OFFSET_ASSERT(Unk_a68a40_Self, field_60, 0x60);
PKMN_OFFSET_ASSERT(Unk_a68a40_Self, field_70, 0x70);
PKMN_OFFSET_ASSERT(Unk_a68a40_Self, field_a0, 0xa0);
PKMN_OFFSET_ASSERT(Unk_a68a40_Self, field_a8, 0xa8);
PKMN_OFFSET_ASSERT(Unk_a68a40_Self, field_b0, 0xb0);
struct Unk_a68a40_Self_a0_0 {
    u64 _0[0x9];
    u64 field_48;
};
PKMN_OFFSET_ASSERT(Unk_a68a40_Self_a0_0, field_48, 0x48);
struct Unk_a68b00_Self_a0_0_48 {
    virtual void vf0();
    virtual void vf1();
    virtual void vf2();
    virtual void vf3();
};
struct Unk_a68b00_Self_60 {
    virtual void vf0();
    virtual void vf1();
    virtual void vf2();
    virtual void vf3(void*, u64, u64);
};
struct Unk_a68b00_Self_a0_0;
struct Unk_a68b00_Self {
    u64 _0[0xc];
    Unk_a68b00_Self_60* field_60;
    u8 _68[0x8];
    u8 field_70[0x30];
    Unk_a68b00_Self_a0_0** field_a0;
    u64 field_a8;
    u64 field_b0;
};
PKMN_OFFSET_ASSERT(Unk_a68b00_Self, field_60, 0x60);
PKMN_OFFSET_ASSERT(Unk_a68b00_Self, field_70, 0x70);
PKMN_OFFSET_ASSERT(Unk_a68b00_Self, field_a0, 0xa0);
PKMN_OFFSET_ASSERT(Unk_a68b00_Self, field_a8, 0xa8);
PKMN_OFFSET_ASSERT(Unk_a68b00_Self, field_b0, 0xb0);
struct Unk_a68b00_Self_a0_0 {
    u64 _0[0x9];
    u64 field_48;
};
PKMN_OFFSET_ASSERT(Unk_a68b00_Self_a0_0, field_48, 0x48);
struct Unk_a68bc0_Self_58_0_48 {
    virtual void vf0();
    virtual void vf1();
    virtual void vf2();
    virtual void vf3();
};
struct Unk_a68bc0_Self_18 {
    virtual void vf0();
    virtual void vf1();
    virtual void vf2();
    virtual void vf3(void*, u64, u64);
};
struct Unk_a68bc0_Self_58_0;
struct Unk_a68bc0_Self {
    u64 _0[0x3];
    Unk_a68bc0_Self_18* field_18;
    u8 _20[0x8];
    u8 field_28[0x30];
    Unk_a68bc0_Self_58_0** field_58;
    u64 field_60;
    u64 field_68;
};
PKMN_OFFSET_ASSERT(Unk_a68bc0_Self, field_18, 0x18);
PKMN_OFFSET_ASSERT(Unk_a68bc0_Self, field_28, 0x28);
PKMN_OFFSET_ASSERT(Unk_a68bc0_Self, field_58, 0x58);
PKMN_OFFSET_ASSERT(Unk_a68bc0_Self, field_60, 0x60);
PKMN_OFFSET_ASSERT(Unk_a68bc0_Self, field_68, 0x68);
struct Unk_a68bc0_Self_58_0 {
    u64 _0[0x9];
    u64 field_48;
};
PKMN_OFFSET_ASSERT(Unk_a68bc0_Self_58_0, field_48, 0x48);
struct Unk_a68c80_Self_58_0_48 {
    virtual void vf0();
    virtual void vf1();
    virtual void vf2();
    virtual void vf3();
};
struct Unk_a68c80_Self_18 {
    virtual void vf0();
    virtual void vf1();
    virtual void vf2();
    virtual void vf3(void*, u64, u64);
};
struct Unk_a68c80_Self_58_0;
struct Unk_a68c80_Self {
    u64 _0[0x3];
    Unk_a68c80_Self_18* field_18;
    u8 _20[0x8];
    u8 field_28[0x30];
    Unk_a68c80_Self_58_0** field_58;
    u64 field_60;
    u64 field_68;
};
PKMN_OFFSET_ASSERT(Unk_a68c80_Self, field_18, 0x18);
PKMN_OFFSET_ASSERT(Unk_a68c80_Self, field_28, 0x28);
PKMN_OFFSET_ASSERT(Unk_a68c80_Self, field_58, 0x58);
PKMN_OFFSET_ASSERT(Unk_a68c80_Self, field_60, 0x60);
PKMN_OFFSET_ASSERT(Unk_a68c80_Self, field_68, 0x68);
struct Unk_a68c80_Self_58_0 {
    u64 _0[0x9];
    u64 field_48;
};
PKMN_OFFSET_ASSERT(Unk_a68c80_Self_58_0, field_48, 0x48);
namespace nn {
namespace os {
Unk_17e9010_Result* GetTlsValue(nn::os::TlsSlot);
}
}  // namespace nn
struct Unk_a38580_Element;
void Unk_a38580(void*, void*, u64, Unk_a38580_Element*, u64, void*);
extern u32 Unk_2771620;
struct Unk_a66970_Element;
void Unk_a66970(void*, void*, u64, Unk_a66970_Element*, u64, void*);
struct Unk_a67bc0_Element;
void Unk_a67bc0(void*, void*, u64, Unk_a67bc0_Element*, u64, void*);
struct Unk_a68d40_Element;
void Unk_a68d40(void*, void*, u64, Unk_a68d40_Element*, u64, void*);

// 0x7100a37ff0
Unk_a37ff0_Result1* Unk_a37ff0(void*, void* a1, void* a2, void* a3) {
    Unk_a37ff0_Arg1* p1_ = static_cast<Unk_a37ff0_Arg1*>(a1);
    u32* p2_ = static_cast<u32*>(a2);
    Unk_a37ff0_Arg3* p3_ = static_cast<Unk_a37ff0_Arg3*>(a3);
    Unk_17e9010_Result* r0 = nn::os::GetTlsValue(nn::os::TlsSlot{Unk_2771620});
    u64 v0 = r0->field_80;
    if (v0 >= 0x10) {
        abort();
    }
    reinterpret_cast<u64*>(r0)[v0] = reinterpret_cast<u64>(p1_);
    ++r0->field_80;
    Unk_a37ff0_Result1* r1 = p1_->vf2(0xc0, 0x10);
    if (r1 == nullptr) {
        p1_->vf23();
    }
    Unk_a37ff0_Arg3_0* p0 = p3_->field_0;
    u32 v1 = *p2_;
    Unk_a37ff0_Local80 l0;
    l0.field_0 = p0;
    l0.field_8 = p3_->field_8;
    Unk_a37ff0_Arg3_30* p1 = p3_->field_30;
    if (p1 != nullptr) {
        if (static_cast<void*>(reinterpret_cast<Unk_a37ff0_Arg3_30*>(p3_->field_10)) != p1) {
            l0.field_30 = p1->vf2();
        } else {
            l0.field_30 = reinterpret_cast<Unk_a37ff0_Local80_30*>(l0.field_10);
            p1->vf3(reinterpret_cast<Unk_a37ff0_Local80_30*>(l0.field_10));
        }
    } else {
        l0.field_30 = nullptr;
    }
    new (r1) Unk_236d378;
    r1->field_38 = 0;
    r1->field_40 = 0;
    r1->field_30 = 0;
    r1->field_28 = 0;
    r1->field_10 = nullptr;
    r1->field_20 = 0;
    r1->field_18 = 0;
    Unk_17e9010_Result* r2 = nn::os::GetTlsValue(nn::os::TlsSlot{Unk_2771620});
    Unk_a37ff0_Arg1* p3;
    if (r2 != nullptr) {
        u64 v2 = r2->field_80;
        if (v2 != 0) {
            Unk_a37ff0_Arg1* p2 =
                reinterpret_cast<Unk_a37ff0_Arg1**>(reinterpret_cast<u8*>(r2) - 0x8)[v2];
            p3 = p2;
        } else {
            p3 = nullptr;
        }
    } else {
        p3 = nullptr;
    }
    r1->field_8 = p3;
    r1->field_50 = 0;
    new (r1) Unk_23c4f40;
    r1->field_60 = l0.field_0;
    r1->field_68 = l0.field_8;
    Unk_a37ff0_Local80_30* p4 = l0.field_30;
    if (p4 != nullptr) {
        if (static_cast<void*>(reinterpret_cast<Unk_a37ff0_Local80_30*>(l0.field_10)) != p4) {
            r1->field_90 = p4->vf2();
        } else {
            r1->field_90 = r1->field_70;
            p4->vf3(r1->field_70);
        }
    } else {
        r1->field_90 = nullptr;
    }
    r1->field_a8 = 0;
    r1->field_b0 = 0;
    r1->field_a0 = 0;
    if (v1 != 0) {
        if (r1->field_68 < static_cast<u64>(v1)) {
            abort();
        }
        Unk_a38580(
            &r1->field_60, r1->field_60->vf2(static_cast<u64>(v1) << 3, 8), static_cast<u64>(v1),
            reinterpret_cast<Unk_a38580_Element*>(r1->field_a0 + (r1->field_a8 << 3)), 0, nullptr);
    }
    new (r1) Unk_23c4fa8;
    Unk_a37ff0_Local80_30* p5 = l0.field_30;
    if (static_cast<void*>(reinterpret_cast<Unk_a37ff0_Local80_30*>(l0.field_10)) != p5) {
        if (p5 != nullptr) {
            p5->vf5();
        }
    } else {
        p5->vf4();
    }
    r1->field_8 = p1_;
    r1->field_10 = r1;
    r1->field_18 = 0xc0;
    r1->field_20 = 0x10;
    --r0->field_80;
    return r1;
}

// 0x7100a38280
void Unk_a38280(void* a0) {
    Unk_a38280_Self* self = static_cast<Unk_a38280_Self*>(a0);
    u64 v0 = self->field_a8;
    if (v0 != 0) {
        Unk_a38280_Self_a0_0** p0 = self->field_a0;
        Unk_a38280_Self_a0_0** p1 = p0;
        u64 v1 = v0;
        do {
            Unk_a38280_Self_a0_0* p2 = *p1;
            u64 v2 = v1 - 1;
            if (p2 != nullptr) {
                reinterpret_cast<Unk_a38280_Self_a0_0_48*>(&p2->field_48)->vf3();
                *p1 = nullptr;
            }
            p1 = p1 + 1;
            v1 = v2;
        } while (v1 != 0);
    }
    u64 v3 = self->field_b0;
    if (v3 != 0) {
        void* p3 = self->field_a0;
        self->field_60->vf3(p3, v3 << 3, 8);
    }
    reinterpret_cast<std::function<void()>*>(self->field_70)->~function();
}

// 0x7100a38340
void Unk_a38340(void* a0) {
    Unk_a38340_Self* self = static_cast<Unk_a38340_Self*>(a0);
    u64 v0 = self->field_a8;
    if (v0 != 0) {
        Unk_a38340_Self_a0_0** p0 = self->field_a0;
        Unk_a38340_Self_a0_0** p1 = p0;
        u64 v1 = v0;
        do {
            Unk_a38340_Self_a0_0* p2 = *p1;
            u64 v2 = v1 - 1;
            if (p2 != nullptr) {
                reinterpret_cast<Unk_a38340_Self_a0_0_48*>(&p2->field_48)->vf3();
                *p1 = nullptr;
            }
            p1 = p1 + 1;
            v1 = v2;
        } while (v1 != 0);
    }
    u64 v3 = self->field_b0;
    if (v3 != 0) {
        void* p3 = self->field_a0;
        self->field_60->vf3(p3, v3 << 3, 8);
    }
    reinterpret_cast<std::function<void()>*>(self->field_70)->~function();
}

// 0x7100a38400
void Unk_a38400(void* a0) {
    Unk_a38400_Self* self = static_cast<Unk_a38400_Self*>(a0);
    u64 v0 = self->field_60;
    if (v0 != 0) {
        Unk_a38400_Self_58_0** p0 = self->field_58;
        Unk_a38400_Self_58_0** p1 = p0;
        u64 v1 = v0;
        do {
            Unk_a38400_Self_58_0* p2 = *p1;
            u64 v2 = v1 - 1;
            if (p2 != nullptr) {
                reinterpret_cast<Unk_a38400_Self_58_0_48*>(&p2->field_48)->vf3();
                *p1 = nullptr;
            }
            p1 = p1 + 1;
            v1 = v2;
        } while (v1 != 0);
    }
    u64 v3 = self->field_68;
    if (v3 != 0) {
        void* p3 = self->field_58;
        self->field_18->vf3(p3, v3 << 3, 8);
    }
    reinterpret_cast<std::function<void()>*>(self->field_28)->~function();
}

// 0x7100a384c0
void Unk_a384c0(void* a0) {
    Unk_a384c0_Self* self = static_cast<Unk_a384c0_Self*>(a0);
    u64 v0 = self->field_60;
    if (v0 != 0) {
        Unk_a384c0_Self_58_0** p0 = self->field_58;
        Unk_a384c0_Self_58_0** p1 = p0;
        u64 v1 = v0;
        do {
            Unk_a384c0_Self_58_0* p2 = *p1;
            u64 v2 = v1 - 1;
            if (p2 != nullptr) {
                reinterpret_cast<Unk_a384c0_Self_58_0_48*>(&p2->field_48)->vf3();
                *p1 = nullptr;
            }
            p1 = p1 + 1;
            v1 = v2;
        } while (v1 != 0);
    }
    u64 v3 = self->field_68;
    if (v3 != 0) {
        void* p3 = self->field_58;
        self->field_18->vf3(p3, v3 << 3, 8);
    }
    reinterpret_cast<std::function<void()>*>(self->field_28)->~function();
}

// 0x7100a663e0
Unk_a663e0_Result1* Unk_a663e0(void*, void* a1, void* a2, void* a3) {
    Unk_a663e0_Arg1* p1_ = static_cast<Unk_a663e0_Arg1*>(a1);
    u32* p2_ = static_cast<u32*>(a2);
    Unk_a663e0_Arg3* p3_ = static_cast<Unk_a663e0_Arg3*>(a3);
    Unk_17e9010_Result* r0 = nn::os::GetTlsValue(nn::os::TlsSlot{Unk_2771620});
    u64 v0 = r0->field_80;
    if (v0 >= 0x10) {
        abort();
    }
    reinterpret_cast<u64*>(r0)[v0] = reinterpret_cast<u64>(p1_);
    ++r0->field_80;
    Unk_a663e0_Result1* r1 = p1_->vf2(0xc0, 0x10);
    if (r1 == nullptr) {
        p1_->vf23();
    }
    Unk_a663e0_Arg3_0* p0 = p3_->field_0;
    u32 v1 = *p2_;
    Unk_a663e0_Local80 l0;
    l0.field_0 = p0;
    l0.field_8 = p3_->field_8;
    Unk_a663e0_Arg3_30* p1 = p3_->field_30;
    if (p1 != nullptr) {
        if (static_cast<void*>(reinterpret_cast<Unk_a663e0_Arg3_30*>(p3_->field_10)) != p1) {
            l0.field_30 = p1->vf2();
        } else {
            l0.field_30 = reinterpret_cast<Unk_a663e0_Local80_30*>(l0.field_10);
            p1->vf3(reinterpret_cast<Unk_a663e0_Local80_30*>(l0.field_10));
        }
    } else {
        l0.field_30 = nullptr;
    }
    new (r1) Unk_236d378;
    r1->field_38 = 0;
    r1->field_40 = 0;
    r1->field_30 = 0;
    r1->field_28 = 0;
    r1->field_10 = nullptr;
    r1->field_20 = 0;
    r1->field_18 = 0;
    Unk_17e9010_Result* r2 = nn::os::GetTlsValue(nn::os::TlsSlot{Unk_2771620});
    Unk_a663e0_Arg1* p3;
    if (r2 != nullptr) {
        u64 v2 = r2->field_80;
        if (v2 != 0) {
            Unk_a663e0_Arg1* p2 =
                reinterpret_cast<Unk_a663e0_Arg1**>(reinterpret_cast<u8*>(r2) - 0x8)[v2];
            p3 = p2;
        } else {
            p3 = nullptr;
        }
    } else {
        p3 = nullptr;
    }
    r1->field_8 = p3;
    r1->field_50 = 0;
    new (r1) Unk_23c4f40;
    r1->field_60 = l0.field_0;
    r1->field_68 = l0.field_8;
    Unk_a663e0_Local80_30* p4 = l0.field_30;
    if (p4 != nullptr) {
        if (static_cast<void*>(reinterpret_cast<Unk_a663e0_Local80_30*>(l0.field_10)) != p4) {
            r1->field_90 = p4->vf2();
        } else {
            r1->field_90 = r1->field_70;
            p4->vf3(r1->field_70);
        }
    } else {
        r1->field_90 = nullptr;
    }
    r1->field_a8 = 0;
    r1->field_b0 = 0;
    r1->field_a0 = 0;
    if (v1 != 0) {
        if (r1->field_68 < static_cast<u64>(v1)) {
            abort();
        }
        Unk_a66970(
            &r1->field_60, r1->field_60->vf2(static_cast<u64>(v1) << 3, 8), static_cast<u64>(v1),
            reinterpret_cast<Unk_a66970_Element*>(r1->field_a0 + (r1->field_a8 << 3)), 0, nullptr);
    }
    new (r1) Unk_23c5010;
    Unk_a663e0_Local80_30* p5 = l0.field_30;
    if (static_cast<void*>(reinterpret_cast<Unk_a663e0_Local80_30*>(l0.field_10)) != p5) {
        if (p5 != nullptr) {
            p5->vf5();
        }
    } else {
        p5->vf4();
    }
    r1->field_8 = p1_;
    r1->field_10 = r1;
    r1->field_18 = 0xc0;
    r1->field_20 = 0x10;
    --r0->field_80;
    return r1;
}

// 0x7100a66670
void Unk_a66670(void* a0) {
    Unk_a66670_Self* self = static_cast<Unk_a66670_Self*>(a0);
    u64 v0 = self->field_a8;
    if (v0 != 0) {
        Unk_a66670_Self_a0_0** p0 = self->field_a0;
        Unk_a66670_Self_a0_0** p1 = p0;
        u64 v1 = v0;
        do {
            Unk_a66670_Self_a0_0* p2 = *p1;
            u64 v2 = v1 - 1;
            if (p2 != nullptr) {
                reinterpret_cast<Unk_a66670_Self_a0_0_48*>(&p2->field_48)->vf3();
                *p1 = nullptr;
            }
            p1 = p1 + 1;
            v1 = v2;
        } while (v1 != 0);
    }
    u64 v3 = self->field_b0;
    if (v3 != 0) {
        void* p3 = self->field_a0;
        self->field_60->vf3(p3, v3 << 3, 8);
    }
    reinterpret_cast<std::function<void()>*>(self->field_70)->~function();
}

// 0x7100a66730
void Unk_a66730(void* a0) {
    Unk_a66730_Self* self = static_cast<Unk_a66730_Self*>(a0);
    u64 v0 = self->field_a8;
    if (v0 != 0) {
        Unk_a66730_Self_a0_0** p0 = self->field_a0;
        Unk_a66730_Self_a0_0** p1 = p0;
        u64 v1 = v0;
        do {
            Unk_a66730_Self_a0_0* p2 = *p1;
            u64 v2 = v1 - 1;
            if (p2 != nullptr) {
                reinterpret_cast<Unk_a66730_Self_a0_0_48*>(&p2->field_48)->vf3();
                *p1 = nullptr;
            }
            p1 = p1 + 1;
            v1 = v2;
        } while (v1 != 0);
    }
    u64 v3 = self->field_b0;
    if (v3 != 0) {
        void* p3 = self->field_a0;
        self->field_60->vf3(p3, v3 << 3, 8);
    }
    reinterpret_cast<std::function<void()>*>(self->field_70)->~function();
}

// 0x7100a667f0
void Unk_a667f0(void* a0) {
    Unk_a667f0_Self* self = static_cast<Unk_a667f0_Self*>(a0);
    u64 v0 = self->field_60;
    if (v0 != 0) {
        Unk_a667f0_Self_58_0** p0 = self->field_58;
        Unk_a667f0_Self_58_0** p1 = p0;
        u64 v1 = v0;
        do {
            Unk_a667f0_Self_58_0* p2 = *p1;
            u64 v2 = v1 - 1;
            if (p2 != nullptr) {
                reinterpret_cast<Unk_a667f0_Self_58_0_48*>(&p2->field_48)->vf3();
                *p1 = nullptr;
            }
            p1 = p1 + 1;
            v1 = v2;
        } while (v1 != 0);
    }
    u64 v3 = self->field_68;
    if (v3 != 0) {
        void* p3 = self->field_58;
        self->field_18->vf3(p3, v3 << 3, 8);
    }
    reinterpret_cast<std::function<void()>*>(self->field_28)->~function();
}

// 0x7100a668b0
void Unk_a668b0(void* a0) {
    Unk_a668b0_Self* self = static_cast<Unk_a668b0_Self*>(a0);
    u64 v0 = self->field_60;
    if (v0 != 0) {
        Unk_a668b0_Self_58_0** p0 = self->field_58;
        Unk_a668b0_Self_58_0** p1 = p0;
        u64 v1 = v0;
        do {
            Unk_a668b0_Self_58_0* p2 = *p1;
            u64 v2 = v1 - 1;
            if (p2 != nullptr) {
                reinterpret_cast<Unk_a668b0_Self_58_0_48*>(&p2->field_48)->vf3();
                *p1 = nullptr;
            }
            p1 = p1 + 1;
            v1 = v2;
        } while (v1 != 0);
    }
    u64 v3 = self->field_68;
    if (v3 != 0) {
        void* p3 = self->field_58;
        self->field_18->vf3(p3, v3 << 3, 8);
    }
    reinterpret_cast<std::function<void()>*>(self->field_28)->~function();
}

// 0x7100a67630
Unk_a67630_Result1* Unk_a67630(void*, void* a1, void* a2, void* a3) {
    Unk_a67630_Arg1* p1_ = static_cast<Unk_a67630_Arg1*>(a1);
    u32* p2_ = static_cast<u32*>(a2);
    Unk_a67630_Arg3* p3_ = static_cast<Unk_a67630_Arg3*>(a3);
    Unk_17e9010_Result* r0 = nn::os::GetTlsValue(nn::os::TlsSlot{Unk_2771620});
    u64 v0 = r0->field_80;
    if (v0 >= 0x10) {
        abort();
    }
    reinterpret_cast<u64*>(r0)[v0] = reinterpret_cast<u64>(p1_);
    ++r0->field_80;
    Unk_a67630_Result1* r1 = p1_->vf2(0xc0, 0x10);
    if (r1 == nullptr) {
        p1_->vf23();
    }
    Unk_a67630_Arg3_0* p0 = p3_->field_0;
    u32 v1 = *p2_;
    Unk_a67630_Local80 l0;
    l0.field_0 = p0;
    l0.field_8 = p3_->field_8;
    Unk_a67630_Arg3_30* p1 = p3_->field_30;
    if (p1 != nullptr) {
        if (static_cast<void*>(reinterpret_cast<Unk_a67630_Arg3_30*>(p3_->field_10)) != p1) {
            l0.field_30 = p1->vf2();
        } else {
            l0.field_30 = reinterpret_cast<Unk_a67630_Local80_30*>(l0.field_10);
            p1->vf3(reinterpret_cast<Unk_a67630_Local80_30*>(l0.field_10));
        }
    } else {
        l0.field_30 = nullptr;
    }
    new (r1) Unk_236d378;
    r1->field_38 = 0;
    r1->field_40 = 0;
    r1->field_30 = 0;
    r1->field_28 = 0;
    r1->field_10 = nullptr;
    r1->field_20 = 0;
    r1->field_18 = 0;
    Unk_17e9010_Result* r2 = nn::os::GetTlsValue(nn::os::TlsSlot{Unk_2771620});
    Unk_a67630_Arg1* p3;
    if (r2 != nullptr) {
        u64 v2 = r2->field_80;
        if (v2 != 0) {
            Unk_a67630_Arg1* p2 =
                reinterpret_cast<Unk_a67630_Arg1**>(reinterpret_cast<u8*>(r2) - 0x8)[v2];
            p3 = p2;
        } else {
            p3 = nullptr;
        }
    } else {
        p3 = nullptr;
    }
    r1->field_8 = p3;
    r1->field_50 = 0;
    new (r1) Unk_23c4f40;
    r1->field_60 = l0.field_0;
    r1->field_68 = l0.field_8;
    Unk_a67630_Local80_30* p4 = l0.field_30;
    if (p4 != nullptr) {
        if (static_cast<void*>(reinterpret_cast<Unk_a67630_Local80_30*>(l0.field_10)) != p4) {
            r1->field_90 = p4->vf2();
        } else {
            r1->field_90 = r1->field_70;
            p4->vf3(r1->field_70);
        }
    } else {
        r1->field_90 = nullptr;
    }
    r1->field_a8 = 0;
    r1->field_b0 = 0;
    r1->field_a0 = 0;
    if (v1 != 0) {
        if (r1->field_68 < static_cast<u64>(v1)) {
            abort();
        }
        Unk_a67bc0(
            &r1->field_60, r1->field_60->vf2(static_cast<u64>(v1) << 3, 8), static_cast<u64>(v1),
            reinterpret_cast<Unk_a67bc0_Element*>(r1->field_a0 + (r1->field_a8 << 3)), 0, nullptr);
    }
    new (r1) Unk_23c5078;
    Unk_a67630_Local80_30* p5 = l0.field_30;
    if (static_cast<void*>(reinterpret_cast<Unk_a67630_Local80_30*>(l0.field_10)) != p5) {
        if (p5 != nullptr) {
            p5->vf5();
        }
    } else {
        p5->vf4();
    }
    r1->field_8 = p1_;
    r1->field_10 = r1;
    r1->field_18 = 0xc0;
    r1->field_20 = 0x10;
    --r0->field_80;
    return r1;
}

// 0x7100a678c0
void Unk_a678c0(void* a0) {
    Unk_a678c0_Self* self = static_cast<Unk_a678c0_Self*>(a0);
    u64 v0 = self->field_a8;
    if (v0 != 0) {
        Unk_a678c0_Self_a0_0** p0 = self->field_a0;
        Unk_a678c0_Self_a0_0** p1 = p0;
        u64 v1 = v0;
        do {
            Unk_a678c0_Self_a0_0* p2 = *p1;
            u64 v2 = v1 - 1;
            if (p2 != nullptr) {
                reinterpret_cast<Unk_a678c0_Self_a0_0_48*>(&p2->field_48)->vf3();
                *p1 = nullptr;
            }
            p1 = p1 + 1;
            v1 = v2;
        } while (v1 != 0);
    }
    u64 v3 = self->field_b0;
    if (v3 != 0) {
        void* p3 = self->field_a0;
        self->field_60->vf3(p3, v3 << 3, 8);
    }
    reinterpret_cast<std::function<void()>*>(self->field_70)->~function();
}

// 0x7100a67980
void Unk_a67980(void* a0) {
    Unk_a67980_Self* self = static_cast<Unk_a67980_Self*>(a0);
    u64 v0 = self->field_a8;
    if (v0 != 0) {
        Unk_a67980_Self_a0_0** p0 = self->field_a0;
        Unk_a67980_Self_a0_0** p1 = p0;
        u64 v1 = v0;
        do {
            Unk_a67980_Self_a0_0* p2 = *p1;
            u64 v2 = v1 - 1;
            if (p2 != nullptr) {
                reinterpret_cast<Unk_a67980_Self_a0_0_48*>(&p2->field_48)->vf3();
                *p1 = nullptr;
            }
            p1 = p1 + 1;
            v1 = v2;
        } while (v1 != 0);
    }
    u64 v3 = self->field_b0;
    if (v3 != 0) {
        void* p3 = self->field_a0;
        self->field_60->vf3(p3, v3 << 3, 8);
    }
    reinterpret_cast<std::function<void()>*>(self->field_70)->~function();
}

// 0x7100a67a40
void Unk_a67a40(void* a0) {
    Unk_a67a40_Self* self = static_cast<Unk_a67a40_Self*>(a0);
    u64 v0 = self->field_60;
    if (v0 != 0) {
        Unk_a67a40_Self_58_0** p0 = self->field_58;
        Unk_a67a40_Self_58_0** p1 = p0;
        u64 v1 = v0;
        do {
            Unk_a67a40_Self_58_0* p2 = *p1;
            u64 v2 = v1 - 1;
            if (p2 != nullptr) {
                reinterpret_cast<Unk_a67a40_Self_58_0_48*>(&p2->field_48)->vf3();
                *p1 = nullptr;
            }
            p1 = p1 + 1;
            v1 = v2;
        } while (v1 != 0);
    }
    u64 v3 = self->field_68;
    if (v3 != 0) {
        void* p3 = self->field_58;
        self->field_18->vf3(p3, v3 << 3, 8);
    }
    reinterpret_cast<std::function<void()>*>(self->field_28)->~function();
}

// 0x7100a687b0
Unk_a687b0_Result1* Unk_a687b0(void*, void* a1, void* a2, void* a3) {
    Unk_a687b0_Arg1* p1_ = static_cast<Unk_a687b0_Arg1*>(a1);
    u32* p2_ = static_cast<u32*>(a2);
    Unk_a687b0_Arg3* p3_ = static_cast<Unk_a687b0_Arg3*>(a3);
    Unk_17e9010_Result* r0 = nn::os::GetTlsValue(nn::os::TlsSlot{Unk_2771620});
    u64 v0 = r0->field_80;
    if (v0 >= 0x10) {
        abort();
    }
    reinterpret_cast<u64*>(r0)[v0] = reinterpret_cast<u64>(p1_);
    ++r0->field_80;
    Unk_a687b0_Result1* r1 = p1_->vf2(0xc0, 0x10);
    if (r1 == nullptr) {
        p1_->vf23();
    }
    Unk_a687b0_Arg3_0* p0 = p3_->field_0;
    u32 v1 = *p2_;
    Unk_a687b0_Local80 l0;
    l0.field_0 = p0;
    l0.field_8 = p3_->field_8;
    Unk_a687b0_Arg3_30* p1 = p3_->field_30;
    if (p1 != nullptr) {
        if (static_cast<void*>(reinterpret_cast<Unk_a687b0_Arg3_30*>(p3_->field_10)) != p1) {
            l0.field_30 = p1->vf2();
        } else {
            l0.field_30 = reinterpret_cast<Unk_a687b0_Local80_30*>(l0.field_10);
            p1->vf3(reinterpret_cast<Unk_a687b0_Local80_30*>(l0.field_10));
        }
    } else {
        l0.field_30 = nullptr;
    }
    new (r1) Unk_236d378;
    r1->field_38 = 0;
    r1->field_40 = 0;
    r1->field_30 = 0;
    r1->field_28 = 0;
    r1->field_10 = nullptr;
    r1->field_20 = 0;
    r1->field_18 = 0;
    Unk_17e9010_Result* r2 = nn::os::GetTlsValue(nn::os::TlsSlot{Unk_2771620});
    Unk_a687b0_Arg1* p3;
    if (r2 != nullptr) {
        u64 v2 = r2->field_80;
        if (v2 != 0) {
            Unk_a687b0_Arg1* p2 =
                reinterpret_cast<Unk_a687b0_Arg1**>(reinterpret_cast<u8*>(r2) - 0x8)[v2];
            p3 = p2;
        } else {
            p3 = nullptr;
        }
    } else {
        p3 = nullptr;
    }
    r1->field_8 = p3;
    r1->field_50 = 0;
    new (r1) Unk_23c4f40;
    r1->field_60 = l0.field_0;
    r1->field_68 = l0.field_8;
    Unk_a687b0_Local80_30* p4 = l0.field_30;
    if (p4 != nullptr) {
        if (static_cast<void*>(reinterpret_cast<Unk_a687b0_Local80_30*>(l0.field_10)) != p4) {
            r1->field_90 = p4->vf2();
        } else {
            r1->field_90 = r1->field_70;
            p4->vf3(r1->field_70);
        }
    } else {
        r1->field_90 = nullptr;
    }
    r1->field_a8 = 0;
    r1->field_b0 = 0;
    r1->field_a0 = 0;
    if (v1 != 0) {
        if (r1->field_68 < static_cast<u64>(v1)) {
            abort();
        }
        Unk_a68d40(
            &r1->field_60, r1->field_60->vf2(static_cast<u64>(v1) << 3, 8), static_cast<u64>(v1),
            reinterpret_cast<Unk_a68d40_Element*>(r1->field_a0 + (r1->field_a8 << 3)), 0, nullptr);
    }
    new (r1) Unk_23c50e0;
    Unk_a687b0_Local80_30* p5 = l0.field_30;
    if (static_cast<void*>(reinterpret_cast<Unk_a687b0_Local80_30*>(l0.field_10)) != p5) {
        if (p5 != nullptr) {
            p5->vf5();
        }
    } else {
        p5->vf4();
    }
    r1->field_8 = p1_;
    r1->field_10 = r1;
    r1->field_18 = 0xc0;
    r1->field_20 = 0x10;
    --r0->field_80;
    return r1;
}

// 0x7100a68a40
void Unk_a68a40(void* a0) {
    Unk_a68a40_Self* self = static_cast<Unk_a68a40_Self*>(a0);
    u64 v0 = self->field_a8;
    if (v0 != 0) {
        Unk_a68a40_Self_a0_0** p0 = self->field_a0;
        Unk_a68a40_Self_a0_0** p1 = p0;
        u64 v1 = v0;
        do {
            Unk_a68a40_Self_a0_0* p2 = *p1;
            u64 v2 = v1 - 1;
            if (p2 != nullptr) {
                reinterpret_cast<Unk_a68a40_Self_a0_0_48*>(&p2->field_48)->vf3();
                *p1 = nullptr;
            }
            p1 = p1 + 1;
            v1 = v2;
        } while (v1 != 0);
    }
    u64 v3 = self->field_b0;
    if (v3 != 0) {
        void* p3 = self->field_a0;
        self->field_60->vf3(p3, v3 << 3, 8);
    }
    reinterpret_cast<std::function<void()>*>(self->field_70)->~function();
}

// 0x7100a68b00
void Unk_a68b00(void* a0) {
    Unk_a68b00_Self* self = static_cast<Unk_a68b00_Self*>(a0);
    u64 v0 = self->field_a8;
    if (v0 != 0) {
        Unk_a68b00_Self_a0_0** p0 = self->field_a0;
        Unk_a68b00_Self_a0_0** p1 = p0;
        u64 v1 = v0;
        do {
            Unk_a68b00_Self_a0_0* p2 = *p1;
            u64 v2 = v1 - 1;
            if (p2 != nullptr) {
                reinterpret_cast<Unk_a68b00_Self_a0_0_48*>(&p2->field_48)->vf3();
                *p1 = nullptr;
            }
            p1 = p1 + 1;
            v1 = v2;
        } while (v1 != 0);
    }
    u64 v3 = self->field_b0;
    if (v3 != 0) {
        void* p3 = self->field_a0;
        self->field_60->vf3(p3, v3 << 3, 8);
    }
    reinterpret_cast<std::function<void()>*>(self->field_70)->~function();
}

// 0x7100a68bc0
void Unk_a68bc0(void* a0) {
    Unk_a68bc0_Self* self = static_cast<Unk_a68bc0_Self*>(a0);
    u64 v0 = self->field_60;
    if (v0 != 0) {
        Unk_a68bc0_Self_58_0** p0 = self->field_58;
        Unk_a68bc0_Self_58_0** p1 = p0;
        u64 v1 = v0;
        do {
            Unk_a68bc0_Self_58_0* p2 = *p1;
            u64 v2 = v1 - 1;
            if (p2 != nullptr) {
                reinterpret_cast<Unk_a68bc0_Self_58_0_48*>(&p2->field_48)->vf3();
                *p1 = nullptr;
            }
            p1 = p1 + 1;
            v1 = v2;
        } while (v1 != 0);
    }
    u64 v3 = self->field_68;
    if (v3 != 0) {
        void* p3 = self->field_58;
        self->field_18->vf3(p3, v3 << 3, 8);
    }
    reinterpret_cast<std::function<void()>*>(self->field_28)->~function();
}

// 0x7100a68c80
void Unk_a68c80(void* a0) {
    Unk_a68c80_Self* self = static_cast<Unk_a68c80_Self*>(a0);
    u64 v0 = self->field_60;
    if (v0 != 0) {
        Unk_a68c80_Self_58_0** p0 = self->field_58;
        Unk_a68c80_Self_58_0** p1 = p0;
        u64 v1 = v0;
        do {
            Unk_a68c80_Self_58_0* p2 = *p1;
            u64 v2 = v1 - 1;
            if (p2 != nullptr) {
                reinterpret_cast<Unk_a68c80_Self_58_0_48*>(&p2->field_48)->vf3();
                *p1 = nullptr;
            }
            p1 = p1 + 1;
            v1 = v2;
        } while (v1 != 0);
    }
    u64 v3 = self->field_68;
    if (v3 != 0) {
        void* p3 = self->field_58;
        self->field_18->vf3(p3, v3 << 3, 8);
    }
    reinterpret_cast<std::function<void()>*>(self->field_28)->~function();
}
