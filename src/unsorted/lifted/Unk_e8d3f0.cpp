// Scope: common
// Lifted from the original's instructions by tools/liftgen.py: placeholder
// types and names. Rename and move once the owning classes are known.
#include <stdlib.h>
#include <types.h>
#include <new>

struct Unk_1345ca0;
struct Unk_1357400;
struct Unk_136b680;
struct Unk_236d838;
struct Unk_7c2da0;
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
struct Unk_Block {
    u32 words[N / 4];
};
struct Unk_Allocation {
    u64 _0;
    void* allocator;
    void* object;
    u64 size;
    u64 align;
};
template <typename T>
inline void Unk_Record(T* object, void* allocator, u64 size, u64 align) {
    Unk_Allocation* record = reinterpret_cast<Unk_Allocation*>(object);
    record->allocator = allocator;
    record->object = object;
    record->size = size;
    record->align = align;
}
struct Unk_24ba4e0_Data_0_1e8_48 {
    virtual void vf0();
    virtual void vf1();
    virtual void vf2();
    virtual void vf3();
};
struct Unk_24ba4e0_Data_0_1f0_48 {
    virtual void vf0();
    virtual void vf1();
    virtual void vf2();
    virtual void vf3();
};
struct Unk_24ba4e0_Data_0_288_48 {
    virtual void vf0();
    virtual void vf1();
    virtual void vf2();
    virtual void vf3();
};
struct Unk_e8d3f0_Local208 {
    u32 field_0;
    u8 _4[0x18];
    u32 field_1c;
    u8 _20[0xa8];
    u32 field_c8;
    u16 field_cc;
    u8 _ce[0x2];
    u32 field_d0;
    u8 field_d4;
    u8 field_d5;
    u8 _d6[0x2];
    u32 field_d8;
    u32 field_dc;
    u32 field_e0;
    u32 field_e4;
    u16 field_e8;
    u8 _ea[0x2];
    u32 field_ec;
    u8 field_f0;
    u8 field_f1;
    u8 _f2[0x2];
    u32 field_f4;
    u32 field_f8;
    u32 field_fc;
    u32 field_100;
    u16 field_104;
    u8 _106[0x2];
    u32 field_108;
    u8 field_10c;
    u8 field_10d;
    u8 _10e[0x2];
    u32 field_110;
    u32 field_114;
    u32 field_118;
    u32 field_11c;
    u16 field_120;
    u8 _122[0x2];
    u32 field_124;
    u8 field_128;
    u8 field_129;
    u8 _12a[0x2];
    u32 field_12c;
    u32 field_130;
    u32 field_134;
    u32 field_138;
    u16 field_13c;
    u8 _13e[0x2];
    u32 field_140;
    u8 field_144;
    u8 field_145;
    u8 _146[0x2];
    u32 field_148;
    u32 field_14c;
    u32 field_150;
    u32 field_154;
    u16 field_158;
    u8 _15a[0x2];
    u32 field_15c;
    u8 field_160;
    u8 field_161;
    u8 _162[0x2];
    u32 field_164;
    u32 field_168;
    u32 field_16c;
    struct {
        u8 field_170[0x54];
    };
    u8 _1c4[0x4];
};
PKMN_OFFSET_ASSERT(Unk_e8d3f0_Local208, field_0, 0x0);
PKMN_OFFSET_ASSERT(Unk_e8d3f0_Local208, field_1c, 0x1c);
PKMN_OFFSET_ASSERT(Unk_e8d3f0_Local208, field_c8, 0xc8);
PKMN_OFFSET_ASSERT(Unk_e8d3f0_Local208, field_cc, 0xcc);
PKMN_OFFSET_ASSERT(Unk_e8d3f0_Local208, field_d0, 0xd0);
PKMN_OFFSET_ASSERT(Unk_e8d3f0_Local208, field_d4, 0xd4);
PKMN_OFFSET_ASSERT(Unk_e8d3f0_Local208, field_d5, 0xd5);
PKMN_OFFSET_ASSERT(Unk_e8d3f0_Local208, field_d8, 0xd8);
PKMN_OFFSET_ASSERT(Unk_e8d3f0_Local208, field_dc, 0xdc);
PKMN_OFFSET_ASSERT(Unk_e8d3f0_Local208, field_e0, 0xe0);
PKMN_OFFSET_ASSERT(Unk_e8d3f0_Local208, field_e4, 0xe4);
PKMN_OFFSET_ASSERT(Unk_e8d3f0_Local208, field_e8, 0xe8);
PKMN_OFFSET_ASSERT(Unk_e8d3f0_Local208, field_ec, 0xec);
PKMN_OFFSET_ASSERT(Unk_e8d3f0_Local208, field_f0, 0xf0);
PKMN_OFFSET_ASSERT(Unk_e8d3f0_Local208, field_f1, 0xf1);
PKMN_OFFSET_ASSERT(Unk_e8d3f0_Local208, field_f4, 0xf4);
PKMN_OFFSET_ASSERT(Unk_e8d3f0_Local208, field_f8, 0xf8);
PKMN_OFFSET_ASSERT(Unk_e8d3f0_Local208, field_fc, 0xfc);
PKMN_OFFSET_ASSERT(Unk_e8d3f0_Local208, field_100, 0x100);
PKMN_OFFSET_ASSERT(Unk_e8d3f0_Local208, field_104, 0x104);
PKMN_OFFSET_ASSERT(Unk_e8d3f0_Local208, field_108, 0x108);
PKMN_OFFSET_ASSERT(Unk_e8d3f0_Local208, field_10c, 0x10c);
PKMN_OFFSET_ASSERT(Unk_e8d3f0_Local208, field_10d, 0x10d);
PKMN_OFFSET_ASSERT(Unk_e8d3f0_Local208, field_110, 0x110);
PKMN_OFFSET_ASSERT(Unk_e8d3f0_Local208, field_114, 0x114);
PKMN_OFFSET_ASSERT(Unk_e8d3f0_Local208, field_118, 0x118);
PKMN_OFFSET_ASSERT(Unk_e8d3f0_Local208, field_11c, 0x11c);
PKMN_OFFSET_ASSERT(Unk_e8d3f0_Local208, field_120, 0x120);
PKMN_OFFSET_ASSERT(Unk_e8d3f0_Local208, field_124, 0x124);
PKMN_OFFSET_ASSERT(Unk_e8d3f0_Local208, field_128, 0x128);
PKMN_OFFSET_ASSERT(Unk_e8d3f0_Local208, field_129, 0x129);
PKMN_OFFSET_ASSERT(Unk_e8d3f0_Local208, field_12c, 0x12c);
PKMN_OFFSET_ASSERT(Unk_e8d3f0_Local208, field_130, 0x130);
PKMN_OFFSET_ASSERT(Unk_e8d3f0_Local208, field_134, 0x134);
PKMN_OFFSET_ASSERT(Unk_e8d3f0_Local208, field_138, 0x138);
PKMN_OFFSET_ASSERT(Unk_e8d3f0_Local208, field_13c, 0x13c);
PKMN_OFFSET_ASSERT(Unk_e8d3f0_Local208, field_140, 0x140);
PKMN_OFFSET_ASSERT(Unk_e8d3f0_Local208, field_144, 0x144);
PKMN_OFFSET_ASSERT(Unk_e8d3f0_Local208, field_145, 0x145);
PKMN_OFFSET_ASSERT(Unk_e8d3f0_Local208, field_148, 0x148);
PKMN_OFFSET_ASSERT(Unk_e8d3f0_Local208, field_14c, 0x14c);
PKMN_OFFSET_ASSERT(Unk_e8d3f0_Local208, field_150, 0x150);
PKMN_OFFSET_ASSERT(Unk_e8d3f0_Local208, field_154, 0x154);
PKMN_OFFSET_ASSERT(Unk_e8d3f0_Local208, field_158, 0x158);
PKMN_OFFSET_ASSERT(Unk_e8d3f0_Local208, field_15c, 0x15c);
PKMN_OFFSET_ASSERT(Unk_e8d3f0_Local208, field_160, 0x160);
PKMN_OFFSET_ASSERT(Unk_e8d3f0_Local208, field_161, 0x161);
PKMN_OFFSET_ASSERT(Unk_e8d3f0_Local208, field_164, 0x164);
PKMN_OFFSET_ASSERT(Unk_e8d3f0_Local208, field_168, 0x168);
PKMN_OFFSET_ASSERT(Unk_e8d3f0_Local208, field_16c, 0x16c);
PKMN_OFFSET_ASSERT(Unk_e8d3f0_Local208, field_170, 0x170);
struct Unk_1345ca0_Result {
    u64 _0[0x19];
    u32 field_c8;
    u16 field_cc;
    u8 _ce[0x2];
    u32 field_d0;
    u8 field_d4;
    u8 field_d5;
    u8 _d6[0x2];
    u32 field_d8;
    u32 field_dc;
    u32 field_e0;
    u32 field_e4;
    u16 field_e8;
    u8 _ea[0x2];
    u32 field_ec;
    u8 field_f0;
    u8 field_f1;
    u8 _f2[0x2];
    u32 field_f4;
    u32 field_f8;
    u32 field_fc;
    u32 field_100;
    u16 field_104;
    u8 _106[0x2];
    u32 field_108;
    u8 field_10c;
    u8 field_10d;
    u8 _10e[0x2];
    u32 field_110;
    u32 field_114;
    u32 field_118;
    u32 field_11c;
    u16 field_120;
    u8 _122[0x2];
    u32 field_124;
    u8 field_128;
    u8 field_129;
    u8 _12a[0x2];
    u32 field_12c;
    u32 field_130;
    u32 field_134;
    u32 field_138;
    u16 field_13c;
    u8 _13e[0x2];
    u32 field_140;
    u8 field_144;
    u8 field_145;
    u8 _146[0x2];
    u32 field_148;
    u32 field_14c;
    u32 field_150;
    u32 field_154;
    u16 field_158;
    u8 _15a[0x2];
    u32 field_15c;
    u8 field_160;
    u8 field_161;
    u8 _162[0x2];
    u32 field_164;
    u32 field_168;
    u32 field_16c;
    struct {
        u8 field_170[0x54];
    };
};
PKMN_OFFSET_ASSERT(Unk_1345ca0_Result, field_c8, 0xc8);
PKMN_OFFSET_ASSERT(Unk_1345ca0_Result, field_cc, 0xcc);
PKMN_OFFSET_ASSERT(Unk_1345ca0_Result, field_d0, 0xd0);
PKMN_OFFSET_ASSERT(Unk_1345ca0_Result, field_d4, 0xd4);
PKMN_OFFSET_ASSERT(Unk_1345ca0_Result, field_d5, 0xd5);
PKMN_OFFSET_ASSERT(Unk_1345ca0_Result, field_d8, 0xd8);
PKMN_OFFSET_ASSERT(Unk_1345ca0_Result, field_dc, 0xdc);
PKMN_OFFSET_ASSERT(Unk_1345ca0_Result, field_e0, 0xe0);
PKMN_OFFSET_ASSERT(Unk_1345ca0_Result, field_e4, 0xe4);
PKMN_OFFSET_ASSERT(Unk_1345ca0_Result, field_e8, 0xe8);
PKMN_OFFSET_ASSERT(Unk_1345ca0_Result, field_ec, 0xec);
PKMN_OFFSET_ASSERT(Unk_1345ca0_Result, field_f0, 0xf0);
PKMN_OFFSET_ASSERT(Unk_1345ca0_Result, field_f1, 0xf1);
PKMN_OFFSET_ASSERT(Unk_1345ca0_Result, field_f4, 0xf4);
PKMN_OFFSET_ASSERT(Unk_1345ca0_Result, field_f8, 0xf8);
PKMN_OFFSET_ASSERT(Unk_1345ca0_Result, field_fc, 0xfc);
PKMN_OFFSET_ASSERT(Unk_1345ca0_Result, field_100, 0x100);
PKMN_OFFSET_ASSERT(Unk_1345ca0_Result, field_104, 0x104);
PKMN_OFFSET_ASSERT(Unk_1345ca0_Result, field_108, 0x108);
PKMN_OFFSET_ASSERT(Unk_1345ca0_Result, field_10c, 0x10c);
PKMN_OFFSET_ASSERT(Unk_1345ca0_Result, field_10d, 0x10d);
PKMN_OFFSET_ASSERT(Unk_1345ca0_Result, field_110, 0x110);
PKMN_OFFSET_ASSERT(Unk_1345ca0_Result, field_114, 0x114);
PKMN_OFFSET_ASSERT(Unk_1345ca0_Result, field_118, 0x118);
PKMN_OFFSET_ASSERT(Unk_1345ca0_Result, field_11c, 0x11c);
PKMN_OFFSET_ASSERT(Unk_1345ca0_Result, field_120, 0x120);
PKMN_OFFSET_ASSERT(Unk_1345ca0_Result, field_124, 0x124);
PKMN_OFFSET_ASSERT(Unk_1345ca0_Result, field_128, 0x128);
PKMN_OFFSET_ASSERT(Unk_1345ca0_Result, field_129, 0x129);
PKMN_OFFSET_ASSERT(Unk_1345ca0_Result, field_12c, 0x12c);
PKMN_OFFSET_ASSERT(Unk_1345ca0_Result, field_130, 0x130);
PKMN_OFFSET_ASSERT(Unk_1345ca0_Result, field_134, 0x134);
PKMN_OFFSET_ASSERT(Unk_1345ca0_Result, field_138, 0x138);
PKMN_OFFSET_ASSERT(Unk_1345ca0_Result, field_13c, 0x13c);
PKMN_OFFSET_ASSERT(Unk_1345ca0_Result, field_140, 0x140);
PKMN_OFFSET_ASSERT(Unk_1345ca0_Result, field_144, 0x144);
PKMN_OFFSET_ASSERT(Unk_1345ca0_Result, field_145, 0x145);
PKMN_OFFSET_ASSERT(Unk_1345ca0_Result, field_148, 0x148);
PKMN_OFFSET_ASSERT(Unk_1345ca0_Result, field_14c, 0x14c);
PKMN_OFFSET_ASSERT(Unk_1345ca0_Result, field_150, 0x150);
PKMN_OFFSET_ASSERT(Unk_1345ca0_Result, field_154, 0x154);
PKMN_OFFSET_ASSERT(Unk_1345ca0_Result, field_158, 0x158);
PKMN_OFFSET_ASSERT(Unk_1345ca0_Result, field_15c, 0x15c);
PKMN_OFFSET_ASSERT(Unk_1345ca0_Result, field_160, 0x160);
PKMN_OFFSET_ASSERT(Unk_1345ca0_Result, field_161, 0x161);
PKMN_OFFSET_ASSERT(Unk_1345ca0_Result, field_164, 0x164);
PKMN_OFFSET_ASSERT(Unk_1345ca0_Result, field_168, 0x168);
PKMN_OFFSET_ASSERT(Unk_1345ca0_Result, field_16c, 0x16c);
PKMN_OFFSET_ASSERT(Unk_1345ca0_Result, field_170, 0x170);
struct Unk_2432540 {
    u32 Unk_136b6a0();
    u64 _0[0x9];
    u64 field_48;
};
PKMN_OFFSET_ASSERT(Unk_2432540, field_48, 0x48);
struct Unk_24ba4e0_Data_0_1f0;
struct Unk_24ba4e0_Data_0_288;
struct Unk_24ba4e0_Data_0 {
    u64 _0[0x3d];
    Unk_2432540* field_1e8;
    Unk_24ba4e0_Data_0_1f0* field_1f0;
    u8 _1f8[0x90];
    Unk_24ba4e0_Data_0_288* field_288;
};
PKMN_OFFSET_ASSERT(Unk_24ba4e0_Data_0, field_1e8, 0x1e8);
PKMN_OFFSET_ASSERT(Unk_24ba4e0_Data_0, field_1f0, 0x1f0);
PKMN_OFFSET_ASSERT(Unk_24ba4e0_Data_0, field_288, 0x288);
struct Unk_24ba560_Data_0 {
    u64 _0[0x4d];
    void* field_268;
};
PKMN_OFFSET_ASSERT(Unk_24ba560_Data_0, field_268, 0x268);
struct Unk_24ba4e0_Data_0_1f0 {
    u64 _0[0x9];
    u64 field_48;
};
PKMN_OFFSET_ASSERT(Unk_24ba4e0_Data_0_1f0, field_48, 0x48);
struct Unk_24ba4e0_Data_0_288 {
    u64 _0[0x9];
    u64 field_48;
};
PKMN_OFFSET_ASSERT(Unk_24ba4e0_Data_0_288, field_48, 0x48);
struct Unk_e902c0_Return_0;
struct Unk_e902c0_Return {
    Unk_e902c0_Return() {}
    Unk_e902c0_Return(const Unk_e902c0_Return&);
    Unk_e902c0_Return_0* field_0;
};
PKMN_OFFSET_ASSERT(Unk_e902c0_Return, field_0, 0x0);
struct Unk_e902c0_Return_0_48 {
    virtual void vf0();
    virtual void vf1();
    virtual void vf2();
};
struct Unk_e902c0_Local48 {
    Unk_e902c0_Local48() {}
    Unk_e902c0_Local48(const Unk_e902c0_Local48&);
    Unk_e902c0_Return_0* field_0;
};
PKMN_OFFSET_ASSERT(Unk_e902c0_Local48, field_0, 0x0);
struct Unk_e902c0_Return_0 {
    u64 _0[0x9];
    u64 field_48;
};
PKMN_OFFSET_ASSERT(Unk_e902c0_Return_0, field_48, 0x48);
struct Unk_e910e0_Self_408;
struct Unk_e910e0_Return {
    Unk_e910e0_Return() {}
    Unk_e910e0_Return(const Unk_e910e0_Return&);
    Unk_e910e0_Self_408* field_0;
};
PKMN_OFFSET_ASSERT(Unk_e910e0_Return, field_0, 0x0);
struct Unk_e910e0_Self_408_48 {
    virtual void vf0();
    virtual void vf1();
    virtual void vf2();
};
struct Unk_e910e0_Self {
    u64 _0[0x81];
    Unk_e910e0_Self_408* field_408;
};
PKMN_OFFSET_ASSERT(Unk_e910e0_Self, field_408, 0x408);
struct Unk_e910e0_Self_408 {
    u64 _0[0x9];
    u64 field_48;
};
PKMN_OFFSET_ASSERT(Unk_e910e0_Self_408, field_48, 0x48);
struct Unk_e91100_Self_420;
struct Unk_e91100_Return {
    Unk_e91100_Return() {}
    Unk_e91100_Return(const Unk_e91100_Return&);
    Unk_e91100_Self_420* field_0;
};
PKMN_OFFSET_ASSERT(Unk_e91100_Return, field_0, 0x0);
struct Unk_e91100_Self_420_48 {
    virtual void vf0();
    virtual void vf1();
    virtual void vf2();
};
struct Unk_e91100_Self {
    u64 _0[0x84];
    Unk_e91100_Self_420* field_420;
};
PKMN_OFFSET_ASSERT(Unk_e91100_Self, field_420, 0x420);
struct Unk_e91100_Self_420 {
    u64 _0[0x9];
    u64 field_48;
};
PKMN_OFFSET_ASSERT(Unk_e91100_Self_420, field_48, 0x48);
struct Unk_17e9010_Result {
    u64 _0[0x10];
    u64 field_80;
};
PKMN_OFFSET_ASSERT(Unk_17e9010_Result, field_80, 0x80);
struct Unk_23f4a18;
struct Unk_e92a80_Arg1 {
    virtual void vf0();
    virtual void vf1();
    virtual Unk_23f4a18* vf2(u64, u64);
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
struct Unk_23f4a18 {
    Unk_23f4a18();
};
struct Unk_New {
    Unk_23f4a18* Unk_e92a80(void*);
};
struct Unk_e938f0_Return_0;
struct Unk_e938f0_Self {
    virtual void vf0();
    virtual void vf1();
    virtual Unk_e938f0_Return_0* vf2(u64, u64);
};
struct Unk_e938f0_Return_0 {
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
    u8 _44[0x4];
    u8 field_48[0x8];
    u64 field_50;
    u64 field_58;
    u64 field_60;
    u64 field_68;
    u64 field_70;
    u64 field_78;
    u64 field_80;
    u64 field_88;
    u64 field_90;
    u64 field_98;
    u64 field_a0;
    u64 field_a8;
    u64 field_b0;
    u64 field_b8;
    u64 field_c0;
    u64 field_c8;
    u64 field_d0;
    u64 field_d8;
    u64 field_e0;
    u64 field_e8;
    u64 field_f0;
    u64 field_f8;
    u64 field_100;
    u64 field_108;
    u64 field_110;
    u64 field_118;
    u64 field_120;
    u64 field_128;
    u64 field_130;
    u8 _138[0x8];
    u64 field_140;
    u64 field_148;
    u64 field_150;
    u64 field_158;
    u8 field_160[0x18];
    u64 field_178;
    u64 field_180;
    u64 field_188;
    u64 field_190;
    u8 field_198[0x18];
    u64 field_1b0;
    u64 field_1b8;
    u64 field_1c0;
    u64 field_1c8;
    u8 field_1d0[0x18];
    u64 field_1e8;
    u64 field_1f0;
    u64 field_1f8;
    u64 field_200;
    u8 field_208[0x18];
    u64 field_220;
    u64 field_228;
    u64 field_230;
    u64 field_238;
    u8 field_240[0x18];
    u64 field_258;
    u64 field_260;
    u64 field_268;
    u64 field_270;
    u8 field_278[0x18];
    u64 field_290;
    u64 field_298;
    u64 field_2a0;
    u64 field_2a8;
    u8 field_2b0[0x8];
};
PKMN_OFFSET_ASSERT(Unk_e938f0_Return_0, field_8, 0x8);
PKMN_OFFSET_ASSERT(Unk_e938f0_Return_0, field_10, 0x10);
PKMN_OFFSET_ASSERT(Unk_e938f0_Return_0, field_18, 0x18);
PKMN_OFFSET_ASSERT(Unk_e938f0_Return_0, field_20, 0x20);
PKMN_OFFSET_ASSERT(Unk_e938f0_Return_0, field_28, 0x28);
PKMN_OFFSET_ASSERT(Unk_e938f0_Return_0, field_30, 0x30);
PKMN_OFFSET_ASSERT(Unk_e938f0_Return_0, field_38, 0x38);
PKMN_OFFSET_ASSERT(Unk_e938f0_Return_0, field_40, 0x40);
PKMN_OFFSET_ASSERT(Unk_e938f0_Return_0, field_48, 0x48);
PKMN_OFFSET_ASSERT(Unk_e938f0_Return_0, field_50, 0x50);
PKMN_OFFSET_ASSERT(Unk_e938f0_Return_0, field_58, 0x58);
PKMN_OFFSET_ASSERT(Unk_e938f0_Return_0, field_60, 0x60);
PKMN_OFFSET_ASSERT(Unk_e938f0_Return_0, field_68, 0x68);
PKMN_OFFSET_ASSERT(Unk_e938f0_Return_0, field_70, 0x70);
PKMN_OFFSET_ASSERT(Unk_e938f0_Return_0, field_78, 0x78);
PKMN_OFFSET_ASSERT(Unk_e938f0_Return_0, field_80, 0x80);
PKMN_OFFSET_ASSERT(Unk_e938f0_Return_0, field_88, 0x88);
PKMN_OFFSET_ASSERT(Unk_e938f0_Return_0, field_90, 0x90);
PKMN_OFFSET_ASSERT(Unk_e938f0_Return_0, field_98, 0x98);
PKMN_OFFSET_ASSERT(Unk_e938f0_Return_0, field_a0, 0xa0);
PKMN_OFFSET_ASSERT(Unk_e938f0_Return_0, field_a8, 0xa8);
PKMN_OFFSET_ASSERT(Unk_e938f0_Return_0, field_b0, 0xb0);
PKMN_OFFSET_ASSERT(Unk_e938f0_Return_0, field_b8, 0xb8);
PKMN_OFFSET_ASSERT(Unk_e938f0_Return_0, field_c0, 0xc0);
PKMN_OFFSET_ASSERT(Unk_e938f0_Return_0, field_c8, 0xc8);
PKMN_OFFSET_ASSERT(Unk_e938f0_Return_0, field_d0, 0xd0);
PKMN_OFFSET_ASSERT(Unk_e938f0_Return_0, field_d8, 0xd8);
PKMN_OFFSET_ASSERT(Unk_e938f0_Return_0, field_e0, 0xe0);
PKMN_OFFSET_ASSERT(Unk_e938f0_Return_0, field_e8, 0xe8);
PKMN_OFFSET_ASSERT(Unk_e938f0_Return_0, field_f0, 0xf0);
PKMN_OFFSET_ASSERT(Unk_e938f0_Return_0, field_f8, 0xf8);
PKMN_OFFSET_ASSERT(Unk_e938f0_Return_0, field_100, 0x100);
PKMN_OFFSET_ASSERT(Unk_e938f0_Return_0, field_108, 0x108);
PKMN_OFFSET_ASSERT(Unk_e938f0_Return_0, field_110, 0x110);
PKMN_OFFSET_ASSERT(Unk_e938f0_Return_0, field_118, 0x118);
PKMN_OFFSET_ASSERT(Unk_e938f0_Return_0, field_120, 0x120);
PKMN_OFFSET_ASSERT(Unk_e938f0_Return_0, field_128, 0x128);
PKMN_OFFSET_ASSERT(Unk_e938f0_Return_0, field_130, 0x130);
PKMN_OFFSET_ASSERT(Unk_e938f0_Return_0, field_140, 0x140);
PKMN_OFFSET_ASSERT(Unk_e938f0_Return_0, field_148, 0x148);
PKMN_OFFSET_ASSERT(Unk_e938f0_Return_0, field_150, 0x150);
PKMN_OFFSET_ASSERT(Unk_e938f0_Return_0, field_158, 0x158);
PKMN_OFFSET_ASSERT(Unk_e938f0_Return_0, field_160, 0x160);
PKMN_OFFSET_ASSERT(Unk_e938f0_Return_0, field_178, 0x178);
PKMN_OFFSET_ASSERT(Unk_e938f0_Return_0, field_180, 0x180);
PKMN_OFFSET_ASSERT(Unk_e938f0_Return_0, field_188, 0x188);
PKMN_OFFSET_ASSERT(Unk_e938f0_Return_0, field_190, 0x190);
PKMN_OFFSET_ASSERT(Unk_e938f0_Return_0, field_198, 0x198);
PKMN_OFFSET_ASSERT(Unk_e938f0_Return_0, field_1b0, 0x1b0);
PKMN_OFFSET_ASSERT(Unk_e938f0_Return_0, field_1b8, 0x1b8);
PKMN_OFFSET_ASSERT(Unk_e938f0_Return_0, field_1c0, 0x1c0);
PKMN_OFFSET_ASSERT(Unk_e938f0_Return_0, field_1c8, 0x1c8);
PKMN_OFFSET_ASSERT(Unk_e938f0_Return_0, field_1d0, 0x1d0);
PKMN_OFFSET_ASSERT(Unk_e938f0_Return_0, field_1e8, 0x1e8);
PKMN_OFFSET_ASSERT(Unk_e938f0_Return_0, field_1f0, 0x1f0);
PKMN_OFFSET_ASSERT(Unk_e938f0_Return_0, field_1f8, 0x1f8);
PKMN_OFFSET_ASSERT(Unk_e938f0_Return_0, field_200, 0x200);
PKMN_OFFSET_ASSERT(Unk_e938f0_Return_0, field_208, 0x208);
PKMN_OFFSET_ASSERT(Unk_e938f0_Return_0, field_220, 0x220);
PKMN_OFFSET_ASSERT(Unk_e938f0_Return_0, field_228, 0x228);
PKMN_OFFSET_ASSERT(Unk_e938f0_Return_0, field_230, 0x230);
PKMN_OFFSET_ASSERT(Unk_e938f0_Return_0, field_238, 0x238);
PKMN_OFFSET_ASSERT(Unk_e938f0_Return_0, field_240, 0x240);
PKMN_OFFSET_ASSERT(Unk_e938f0_Return_0, field_258, 0x258);
PKMN_OFFSET_ASSERT(Unk_e938f0_Return_0, field_260, 0x260);
PKMN_OFFSET_ASSERT(Unk_e938f0_Return_0, field_268, 0x268);
PKMN_OFFSET_ASSERT(Unk_e938f0_Return_0, field_270, 0x270);
PKMN_OFFSET_ASSERT(Unk_e938f0_Return_0, field_278, 0x278);
PKMN_OFFSET_ASSERT(Unk_e938f0_Return_0, field_290, 0x290);
PKMN_OFFSET_ASSERT(Unk_e938f0_Return_0, field_298, 0x298);
PKMN_OFFSET_ASSERT(Unk_e938f0_Return_0, field_2a0, 0x2a0);
PKMN_OFFSET_ASSERT(Unk_e938f0_Return_0, field_2a8, 0x2a8);
PKMN_OFFSET_ASSERT(Unk_e938f0_Return_0, field_2b0, 0x2b0);
struct Unk_65f110_Result {
    u32 _0[0x1];
    u8 field_4[0xc];
    u64 field_10;
};
PKMN_OFFSET_ASSERT(Unk_65f110_Result, field_4, 0x4);
PKMN_OFFSET_ASSERT(Unk_65f110_Result, field_10, 0x10);
struct Unk_2777f60_Data {
    u64 _0[0x100];
    u64 field_800;
};
PKMN_OFFSET_ASSERT(Unk_2777f60_Data, field_800, 0x800);
struct Unk_e938f0_Return {
    Unk_e938f0_Return_0* field_0;
    Unk_e938f0_Self* field_8;
    u64 field_10;
    u64 field_18;
};
PKMN_OFFSET_ASSERT(Unk_e938f0_Return, field_0, 0x0);
PKMN_OFFSET_ASSERT(Unk_e938f0_Return, field_8, 0x8);
PKMN_OFFSET_ASSERT(Unk_e938f0_Return, field_10, 0x10);
PKMN_OFFSET_ASSERT(Unk_e938f0_Return, field_18, 0x18);
struct Unk_236d378 {
    virtual void vf0();
    virtual void vf1();
    Unk_236d378() {}
};
struct Unk_236d228 {
    virtual void vf0();
    virtual void vf1();
    virtual void vf2();
    virtual void vf3();
    Unk_236d228() {}
};
struct Unk_23f4ab8 {
    virtual void vf0();
    virtual void vf1();
    Unk_23f4ab8() {}
};
struct Unk_23f4ad8 {
    virtual void vf0();
    virtual void vf1();
    virtual void vf2();
    virtual void vf3();
    Unk_23f4ad8() {}
};
struct Unk_e943b0_Arg2;
struct Unk_e943b0_Arg1 {
    Unk_e943b0_Arg2* field_0;
    Unk_e943b0_Arg2* field_8;
    Unk_e943b0_Arg2* field_10;
    u64 field_18;
};
PKMN_OFFSET_ASSERT(Unk_e943b0_Arg1, field_0, 0x0);
PKMN_OFFSET_ASSERT(Unk_e943b0_Arg1, field_8, 0x8);
PKMN_OFFSET_ASSERT(Unk_e943b0_Arg1, field_10, 0x10);
PKMN_OFFSET_ASSERT(Unk_e943b0_Arg1, field_18, 0x18);
struct Unk_e943b0_Arg2 {
    u64 field_0;
    struct {
        u8 field_8[0x18];
    };
};
PKMN_OFFSET_ASSERT(Unk_e943b0_Arg2, field_0, 0x0);
PKMN_OFFSET_ASSERT(Unk_e943b0_Arg2, field_8, 0x8);
struct Unk_e943b0_Self {
    Unk_e943b0_Arg2* field_0;
    Unk_e943b0_Arg2* field_8;
    u64 field_10;
    u64 field_18;
};
PKMN_OFFSET_ASSERT(Unk_e943b0_Self, field_0, 0x0);
PKMN_OFFSET_ASSERT(Unk_e943b0_Self, field_8, 0x8);
PKMN_OFFSET_ASSERT(Unk_e943b0_Self, field_10, 0x10);
PKMN_OFFSET_ASSERT(Unk_e943b0_Self, field_18, 0x18);
struct Unk_e94680_Return_0;
struct Unk_e94680_Self {
    virtual void vf0();
    virtual void vf1();
    virtual Unk_e94680_Return_0* vf2(u64, u64);
};
struct Unk_e94680_Return_0 {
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
    u8 _44[0x4];
    u8 field_48[0x8];
    u64 field_50;
    u64 field_58;
    u64 field_60;
    u64 field_68;
    u64 field_70;
    u64 field_78;
    u64 field_80;
    u64 field_88;
    u64 field_90;
    u64 field_98;
    u64 field_a0;
    u64 field_a8;
    u64 field_b0;
    u64 field_b8;
    u64 field_c0;
    u64 field_c8;
    u64 field_d0;
    u64 field_d8;
    u64 field_e0;
    u64 field_e8;
    u64 field_f0;
    u64 field_f8;
    u64 field_100;
    u64 field_108;
    u64 field_110;
    u8 _118[0x8];
    u64 field_120;
    u64 field_128;
    u64 field_130;
    u64 field_138;
    u8 field_140[0x18];
    u64 field_158;
    u64 field_160;
    u64 field_168;
    u64 field_170;
    u8 field_178[0x18];
    u64 field_190;
    u64 field_198;
    u64 field_1a0;
    u64 field_1a8;
    u8 field_1b0[0x18];
    u64 field_1c8;
    u64 field_1d0;
    u64 field_1d8;
    u64 field_1e0;
    u8 field_1e8[0x18];
    u64 field_200;
    u64 field_208;
    u64 field_210;
    u64 field_218;
    u8 field_220[0x18];
    u64 field_238;
    u64 field_240;
    u64 field_248;
    u64 field_250;
    u8 field_258[0x8];
};
PKMN_OFFSET_ASSERT(Unk_e94680_Return_0, field_8, 0x8);
PKMN_OFFSET_ASSERT(Unk_e94680_Return_0, field_10, 0x10);
PKMN_OFFSET_ASSERT(Unk_e94680_Return_0, field_18, 0x18);
PKMN_OFFSET_ASSERT(Unk_e94680_Return_0, field_20, 0x20);
PKMN_OFFSET_ASSERT(Unk_e94680_Return_0, field_28, 0x28);
PKMN_OFFSET_ASSERT(Unk_e94680_Return_0, field_30, 0x30);
PKMN_OFFSET_ASSERT(Unk_e94680_Return_0, field_38, 0x38);
PKMN_OFFSET_ASSERT(Unk_e94680_Return_0, field_40, 0x40);
PKMN_OFFSET_ASSERT(Unk_e94680_Return_0, field_48, 0x48);
PKMN_OFFSET_ASSERT(Unk_e94680_Return_0, field_50, 0x50);
PKMN_OFFSET_ASSERT(Unk_e94680_Return_0, field_58, 0x58);
PKMN_OFFSET_ASSERT(Unk_e94680_Return_0, field_60, 0x60);
PKMN_OFFSET_ASSERT(Unk_e94680_Return_0, field_68, 0x68);
PKMN_OFFSET_ASSERT(Unk_e94680_Return_0, field_70, 0x70);
PKMN_OFFSET_ASSERT(Unk_e94680_Return_0, field_78, 0x78);
PKMN_OFFSET_ASSERT(Unk_e94680_Return_0, field_80, 0x80);
PKMN_OFFSET_ASSERT(Unk_e94680_Return_0, field_88, 0x88);
PKMN_OFFSET_ASSERT(Unk_e94680_Return_0, field_90, 0x90);
PKMN_OFFSET_ASSERT(Unk_e94680_Return_0, field_98, 0x98);
PKMN_OFFSET_ASSERT(Unk_e94680_Return_0, field_a0, 0xa0);
PKMN_OFFSET_ASSERT(Unk_e94680_Return_0, field_a8, 0xa8);
PKMN_OFFSET_ASSERT(Unk_e94680_Return_0, field_b0, 0xb0);
PKMN_OFFSET_ASSERT(Unk_e94680_Return_0, field_b8, 0xb8);
PKMN_OFFSET_ASSERT(Unk_e94680_Return_0, field_c0, 0xc0);
PKMN_OFFSET_ASSERT(Unk_e94680_Return_0, field_c8, 0xc8);
PKMN_OFFSET_ASSERT(Unk_e94680_Return_0, field_d0, 0xd0);
PKMN_OFFSET_ASSERT(Unk_e94680_Return_0, field_d8, 0xd8);
PKMN_OFFSET_ASSERT(Unk_e94680_Return_0, field_e0, 0xe0);
PKMN_OFFSET_ASSERT(Unk_e94680_Return_0, field_e8, 0xe8);
PKMN_OFFSET_ASSERT(Unk_e94680_Return_0, field_f0, 0xf0);
PKMN_OFFSET_ASSERT(Unk_e94680_Return_0, field_f8, 0xf8);
PKMN_OFFSET_ASSERT(Unk_e94680_Return_0, field_100, 0x100);
PKMN_OFFSET_ASSERT(Unk_e94680_Return_0, field_108, 0x108);
PKMN_OFFSET_ASSERT(Unk_e94680_Return_0, field_110, 0x110);
PKMN_OFFSET_ASSERT(Unk_e94680_Return_0, field_120, 0x120);
PKMN_OFFSET_ASSERT(Unk_e94680_Return_0, field_128, 0x128);
PKMN_OFFSET_ASSERT(Unk_e94680_Return_0, field_130, 0x130);
PKMN_OFFSET_ASSERT(Unk_e94680_Return_0, field_138, 0x138);
PKMN_OFFSET_ASSERT(Unk_e94680_Return_0, field_140, 0x140);
PKMN_OFFSET_ASSERT(Unk_e94680_Return_0, field_158, 0x158);
PKMN_OFFSET_ASSERT(Unk_e94680_Return_0, field_160, 0x160);
PKMN_OFFSET_ASSERT(Unk_e94680_Return_0, field_168, 0x168);
PKMN_OFFSET_ASSERT(Unk_e94680_Return_0, field_170, 0x170);
PKMN_OFFSET_ASSERT(Unk_e94680_Return_0, field_178, 0x178);
PKMN_OFFSET_ASSERT(Unk_e94680_Return_0, field_190, 0x190);
PKMN_OFFSET_ASSERT(Unk_e94680_Return_0, field_198, 0x198);
PKMN_OFFSET_ASSERT(Unk_e94680_Return_0, field_1a0, 0x1a0);
PKMN_OFFSET_ASSERT(Unk_e94680_Return_0, field_1a8, 0x1a8);
PKMN_OFFSET_ASSERT(Unk_e94680_Return_0, field_1b0, 0x1b0);
PKMN_OFFSET_ASSERT(Unk_e94680_Return_0, field_1c8, 0x1c8);
PKMN_OFFSET_ASSERT(Unk_e94680_Return_0, field_1d0, 0x1d0);
PKMN_OFFSET_ASSERT(Unk_e94680_Return_0, field_1d8, 0x1d8);
PKMN_OFFSET_ASSERT(Unk_e94680_Return_0, field_1e0, 0x1e0);
PKMN_OFFSET_ASSERT(Unk_e94680_Return_0, field_1e8, 0x1e8);
PKMN_OFFSET_ASSERT(Unk_e94680_Return_0, field_200, 0x200);
PKMN_OFFSET_ASSERT(Unk_e94680_Return_0, field_208, 0x208);
PKMN_OFFSET_ASSERT(Unk_e94680_Return_0, field_210, 0x210);
PKMN_OFFSET_ASSERT(Unk_e94680_Return_0, field_218, 0x218);
PKMN_OFFSET_ASSERT(Unk_e94680_Return_0, field_220, 0x220);
PKMN_OFFSET_ASSERT(Unk_e94680_Return_0, field_238, 0x238);
PKMN_OFFSET_ASSERT(Unk_e94680_Return_0, field_240, 0x240);
PKMN_OFFSET_ASSERT(Unk_e94680_Return_0, field_248, 0x248);
PKMN_OFFSET_ASSERT(Unk_e94680_Return_0, field_250, 0x250);
PKMN_OFFSET_ASSERT(Unk_e94680_Return_0, field_258, 0x258);
struct Unk_e94680_Return {
    Unk_e94680_Return_0* field_0;
    Unk_e94680_Self* field_8;
    u64 field_10;
    u64 field_18;
};
PKMN_OFFSET_ASSERT(Unk_e94680_Return, field_0, 0x0);
PKMN_OFFSET_ASSERT(Unk_e94680_Return, field_8, 0x8);
PKMN_OFFSET_ASSERT(Unk_e94680_Return, field_10, 0x10);
PKMN_OFFSET_ASSERT(Unk_e94680_Return, field_18, 0x18);
struct Unk_23f4b08 {
    virtual void vf0();
    virtual void vf1();
    Unk_23f4b08() {}
};
struct Unk_23f4b28 {
    virtual void vf0();
    virtual void vf1();
    virtual void vf2();
    virtual void vf3();
    Unk_23f4b28() {}
};
struct Unk_e9ab30_Return_18;
struct Unk_e9ab30_Return {
    u64 field_0;
    u64 field_8;
    u64 field_10;
    Unk_e9ab30_Return_18* field_18;
};
PKMN_OFFSET_ASSERT(Unk_e9ab30_Return, field_0, 0x0);
PKMN_OFFSET_ASSERT(Unk_e9ab30_Return, field_8, 0x8);
PKMN_OFFSET_ASSERT(Unk_e9ab30_Return, field_10, 0x10);
PKMN_OFFSET_ASSERT(Unk_e9ab30_Return, field_18, 0x18);
struct Unk_e9ab30_Return_18_48 {
    virtual void vf0();
    virtual void vf1();
    virtual void vf2();
};
struct Unk_e9ab30_Self_18 {
    u64 _0[0xd];
    u64 field_68;
    u64 field_70;
    u64 field_78;
    Unk_e9ab30_Return_18* field_80;
};
PKMN_OFFSET_ASSERT(Unk_e9ab30_Self_18, field_68, 0x68);
PKMN_OFFSET_ASSERT(Unk_e9ab30_Self_18, field_70, 0x70);
PKMN_OFFSET_ASSERT(Unk_e9ab30_Self_18, field_78, 0x78);
PKMN_OFFSET_ASSERT(Unk_e9ab30_Self_18, field_80, 0x80);
struct Unk_e9ab30_Self {
    u64 _0[0x3];
    Unk_e9ab30_Self_18* field_18;
};
PKMN_OFFSET_ASSERT(Unk_e9ab30_Self, field_18, 0x18);
struct Unk_e9ab30_Return_18 {
    u64 _0[0x9];
    u64 field_48;
};
PKMN_OFFSET_ASSERT(Unk_e9ab30_Return_18, field_48, 0x48);
struct Unk_e9b0d0_Return_18;
struct Unk_e9b0d0_Return {
    u64 field_0;
    u64 field_8;
    u64 field_10;
    Unk_e9b0d0_Return_18* field_18;
};
PKMN_OFFSET_ASSERT(Unk_e9b0d0_Return, field_0, 0x0);
PKMN_OFFSET_ASSERT(Unk_e9b0d0_Return, field_8, 0x8);
PKMN_OFFSET_ASSERT(Unk_e9b0d0_Return, field_10, 0x10);
PKMN_OFFSET_ASSERT(Unk_e9b0d0_Return, field_18, 0x18);
struct Unk_e9b0d0_Return_18_48 {
    virtual void vf0();
    virtual void vf1();
    virtual void vf2();
};
struct Unk_e9b0d0_Self_18 {
    u64 _0[0xd];
    u64 field_68;
    u64 field_70;
    u64 field_78;
    Unk_e9b0d0_Return_18* field_80;
};
PKMN_OFFSET_ASSERT(Unk_e9b0d0_Self_18, field_68, 0x68);
PKMN_OFFSET_ASSERT(Unk_e9b0d0_Self_18, field_70, 0x70);
PKMN_OFFSET_ASSERT(Unk_e9b0d0_Self_18, field_78, 0x78);
PKMN_OFFSET_ASSERT(Unk_e9b0d0_Self_18, field_80, 0x80);
struct Unk_e9b0d0_Self {
    u64 _0[0x3];
    Unk_e9b0d0_Self_18* field_18;
};
PKMN_OFFSET_ASSERT(Unk_e9b0d0_Self, field_18, 0x18);
struct Unk_e9b0d0_Return_18 {
    u64 _0[0x9];
    u64 field_48;
};
PKMN_OFFSET_ASSERT(Unk_e9b0d0_Return_18, field_48, 0x48);
struct Unk_e9b2a0_Return_18;
struct Unk_e9b2a0_Return {
    u64 field_0;
    u64 field_8;
    u64 field_10;
    Unk_e9b2a0_Return_18* field_18;
};
PKMN_OFFSET_ASSERT(Unk_e9b2a0_Return, field_0, 0x0);
PKMN_OFFSET_ASSERT(Unk_e9b2a0_Return, field_8, 0x8);
PKMN_OFFSET_ASSERT(Unk_e9b2a0_Return, field_10, 0x10);
PKMN_OFFSET_ASSERT(Unk_e9b2a0_Return, field_18, 0x18);
struct Unk_e9b2a0_Return_18_48 {
    virtual void vf0();
    virtual void vf1();
    virtual void vf2();
};
struct Unk_e9b2a0_Self_18 {
    u64 _0[0xd];
    u64 field_68;
    u64 field_70;
    u64 field_78;
    Unk_e9b2a0_Return_18* field_80;
};
PKMN_OFFSET_ASSERT(Unk_e9b2a0_Self_18, field_68, 0x68);
PKMN_OFFSET_ASSERT(Unk_e9b2a0_Self_18, field_70, 0x70);
PKMN_OFFSET_ASSERT(Unk_e9b2a0_Self_18, field_78, 0x78);
PKMN_OFFSET_ASSERT(Unk_e9b2a0_Self_18, field_80, 0x80);
struct Unk_e9b2a0_Self {
    u64 _0[0x3];
    Unk_e9b2a0_Self_18* field_18;
};
PKMN_OFFSET_ASSERT(Unk_e9b2a0_Self, field_18, 0x18);
struct Unk_e9b2a0_Return_18 {
    u64 _0[0x9];
    u64 field_48;
};
PKMN_OFFSET_ASSERT(Unk_e9b2a0_Return_18, field_48, 0x48);
namespace nn {
namespace crypto {
void GenerateCryptographicallyRandomBytes(void*, u64);
}
}  // namespace nn
void Unk_136b680_setField100(Unk_136b680*, u32);
void Unk_1309a90(u32);
u32 Unk_1357400_get(const Unk_1357400*);
void Unk_e8d6f0(void*, bool);
Unk_1345ca0_Result* Unk_1345ca0_getField60Ptr(Unk_1345ca0*);
extern "C" void* memcpy(void*, const void*, unsigned long);
void Unk_1345cb0(void*, void*, u32);
void Unk_14bdd50(void*);
extern Unk_24ba4e0_Data_0* Unk_24ba4e0;
extern Unk_24ba560_Data_0* Unk_24ba560;
extern "C" unsigned long strlen(const char*);
extern "C" char* strcat(char*, const char*);
Unk_e902c0_Local48 Unk_5cff50(Unk_236d838*, const char*);
Unk_e902c0_Return_0* Unk_5e6770();
extern void* Unk_24ba100;
namespace nn {
namespace os {
Unk_17e9010_Result* GetTlsValue(nn::os::TlsSlot);
}
}  // namespace nn
extern "C" void* memset(void*, int, unsigned long);
extern u32 Unk_2771620;
Unk_65f110_Result* Unk_65f110();
namespace nn {
namespace os {
u64 GetCurrentThread();
}
}  // namespace nn
void Unk_5cf8f0(nn::os::LightEventType*);
void Unk_5cf8e0(nn::os::LightEventType*);
void Unk_7c2da0_set(Unk_7c2da0*);
extern Unk_2777f60_Data Unk_2777f60;
extern void* Unk_27e06c0;
extern void* Unk_27e06c8;

// 0x7100e8d3f0
void Unk_e8d3f0(void* a0) {
    Unk_2432540* p0 = Unk_24ba4e0->field_1e8;
    if (p0 != nullptr) {
        reinterpret_cast<Unk_24ba4e0_Data_0_1e8_48*>(&p0->field_48)->vf2();
    }
    Unk_e8d3f0_Local208 l0;
    nn::crypto::GenerateCryptographicallyRandomBytes(&l0, 4);
    Unk_136b680_setField100(reinterpret_cast<Unk_136b680*>(p0), l0.field_0);
    Unk_24ba4e0_Data_0_1f0* p1 = Unk_24ba4e0->field_1f0;
    if (p1 != nullptr) {
        reinterpret_cast<Unk_24ba4e0_Data_0_1f0_48*>(&p1->field_48)->vf2();
    }
    Unk_1309a90(Unk_1357400_get(reinterpret_cast<const Unk_1357400*>(p1)));
    Unk_e8d6f0(a0, true);
    Unk_24ba4e0_Data_0_288* p2 = Unk_24ba4e0->field_288;
    if (p2 != nullptr) {
        reinterpret_cast<Unk_24ba4e0_Data_0_288_48*>(&p2->field_48)->vf2();
    }
    Unk_1345ca0_Result* r0 = Unk_1345ca0_getField60Ptr(reinterpret_cast<Unk_1345ca0*>(p2));
    memcpy(&l0, reinterpret_cast<const void*>(r0), 0xc8);
    l0.field_c8 = r0->field_c8;
    l0.field_cc = r0->field_cc;
    l0.field_d0 = r0->field_d0;
    l0.field_d4 = r0->field_d4;
    l0.field_d5 = r0->field_d5;
    l0.field_d8 = r0->field_d8;
    l0.field_dc = r0->field_dc;
    l0.field_e0 = r0->field_e0;
    l0.field_e4 = r0->field_e4;
    l0.field_e8 = r0->field_e8;
    l0.field_ec = r0->field_ec;
    l0.field_f0 = r0->field_f0;
    l0.field_f1 = r0->field_f1;
    l0.field_f4 = r0->field_f4;
    l0.field_f8 = r0->field_f8;
    l0.field_fc = r0->field_fc;
    l0.field_100 = r0->field_100;
    l0.field_104 = r0->field_104;
    l0.field_108 = r0->field_108;
    l0.field_10c = r0->field_10c;
    l0.field_10d = r0->field_10d;
    l0.field_110 = r0->field_110;
    l0.field_114 = r0->field_114;
    l0.field_118 = r0->field_118;
    l0.field_11c = r0->field_11c;
    l0.field_120 = r0->field_120;
    l0.field_124 = r0->field_124;
    l0.field_128 = r0->field_128;
    l0.field_129 = r0->field_129;
    l0.field_12c = r0->field_12c;
    l0.field_130 = r0->field_130;
    l0.field_134 = r0->field_134;
    l0.field_138 = r0->field_138;
    l0.field_13c = r0->field_13c;
    l0.field_140 = r0->field_140;
    l0.field_144 = r0->field_144;
    l0.field_145 = r0->field_145;
    l0.field_148 = r0->field_148;
    l0.field_14c = r0->field_14c;
    l0.field_150 = r0->field_150;
    l0.field_154 = r0->field_154;
    l0.field_158 = r0->field_158;
    l0.field_15c = r0->field_15c;
    l0.field_160 = r0->field_160;
    l0.field_161 = r0->field_161;
    l0.field_164 = r0->field_164;
    l0.field_168 = r0->field_168;
    l0.field_16c = r0->field_16c;
    *reinterpret_cast<Unk_Block<0x54>*>(l0.field_170) =
        *reinterpret_cast<Unk_Block<0x54>*>(r0->field_170);
    l0.field_1c = p0->Unk_136b6a0();
    Unk_1345cb0(p2, &l0, 0);
    Unk_14bdd50(Unk_24ba560->field_268);
    if (p2 != nullptr) {
        reinterpret_cast<Unk_24ba4e0_Data_0_288_48*>(&p2->field_48)->vf3();
    }
    if (p1 != nullptr) {
        reinterpret_cast<Unk_24ba4e0_Data_0_1f0_48*>(&p1->field_48)->vf3();
    }
    if (p0 == nullptr) {
        return;
    }
    reinterpret_cast<Unk_24ba4e0_Data_0_1e8_48*>(&p0->field_48)->vf3();
}

// 0x7100e902c0
Unk_e902c0_Return Unk_e902c0(void* a0, void* a1, void* a2) {
    void** p1_ = static_cast<void**>(a1);
    Unk_e902c0_Return result;
    u64 r0 = strlen(static_cast<const char*>(a0));
    u64 r1 = strlen(static_cast<const char*>(*p1_));
    u8* p0 = static_cast<u8*>(__builtin_alloca(r0 + r1 + strlen(static_cast<const char*>(a2)) + 1));
    *p0 = 0;
    strcat(reinterpret_cast<char*>(p0), static_cast<const char*>(a0));
    strcat(reinterpret_cast<char*>(p0), static_cast<const char*>(*p1_));
    strcat(reinterpret_cast<char*>(p0), static_cast<const char*>(a2));
    u8 v0 = *p0;
    result.field_0 = nullptr;
    if (v0 != 0) {
        Unk_e902c0_Local48 l0 =
            Unk_5cff50(static_cast<Unk_236d838*>(Unk_24ba100), reinterpret_cast<const char*>(p0));
        result.field_0 = l0.field_0;
        return result;
    }
    Unk_e902c0_Return_0* r2 = Unk_5e6770();
    if (r2 != nullptr) {
        reinterpret_cast<Unk_e902c0_Return_0_48*>(&r2->field_48)->vf2();
        result.field_0 = r2;
        return result;
    }
    result.field_0 = r2;
    return result;
}

// 0x7100e910e0
Unk_e910e0_Return Unk_e910e0(void* a0) {
    Unk_e910e0_Self* self = static_cast<Unk_e910e0_Self*>(a0);
    Unk_e910e0_Return result;
    Unk_e910e0_Self_408* p0 = self->field_408;
    result.field_0 = p0;
    if (p0 == nullptr) {
        return result;
    }
    reinterpret_cast<Unk_e910e0_Self_408_48*>(&p0->field_48)->vf2();
    return result;
}

// 0x7100e91100
Unk_e91100_Return Unk_e91100(void* a0) {
    Unk_e91100_Self* self = static_cast<Unk_e91100_Self*>(a0);
    Unk_e91100_Return result;
    Unk_e91100_Self_420* p0 = self->field_420;
    result.field_0 = p0;
    if (p0 == nullptr) {
        return result;
    }
    reinterpret_cast<Unk_e91100_Self_420_48*>(&p0->field_48)->vf2();
    return result;
}

// 0x7100e92a80
Unk_23f4a18* Unk_New::Unk_e92a80(void* a0) {
    Unk_e92a80_Arg1* p1_ = static_cast<Unk_e92a80_Arg1*>(a0);
    Unk_17e9010_Result* r0 = nn::os::GetTlsValue(nn::os::TlsSlot{Unk_2771620});
    u64 v0 = r0->field_80;
    if (v0 >= 0x10) {
        abort();
    }
    reinterpret_cast<u64*>(r0)[v0] = reinterpret_cast<u64>(p1_);
    ++r0->field_80;
    Unk_23f4a18* r1 = p1_->vf2(0x670, 0x10);
    if (r1 == nullptr) {
        p1_->vf23();
    }
    memset(r1, 0, 0x670);
    new (r1) Unk_23f4a18();
    Unk_Record(r1, p1_, 0x670, 0x10);
    --r0->field_80;
    return r1;
}

// 0x7100e938f0
Unk_e938f0_Return Unk_e938f0(void* a0) {
    Unk_e938f0_Self* self = static_cast<Unk_e938f0_Self*>(a0);
    Unk_e938f0_Return result;
    Unk_e938f0_Return_0* r0 = self->vf2(0x2c0, 8);
    Unk_17e9010_Result* r1 = nn::os::GetTlsValue(nn::os::TlsSlot{Unk_2771620});
    u64 v0 = r1->field_80;
    if (v0 >= 0x10) {
        abort();
    }
    reinterpret_cast<u64*>(r1)[v0] = reinterpret_cast<u64>(self);
    ++r1->field_80;
    memset(&r0->field_8, 0, 0x2b8);
    new (r0) Unk_236d378;
    r0->field_38 = 0;
    r0->field_40 = 0;
    r0->field_30 = 0;
    r0->field_20 = 0;
    r0->field_28 = 0;
    r0->field_10 = 0;
    r0->field_18 = 0;
    Unk_17e9010_Result* r2 = nn::os::GetTlsValue(nn::os::TlsSlot{Unk_2771620});
    u64 v3;
    if (r2 != nullptr) {
        u64 v1 = r2->field_80;
        if (v1 != 0) {
            u64 v2 = reinterpret_cast<u64*>(reinterpret_cast<u8*>(r2) - 0x8)[v1];
            v3 = v2;
        } else {
            v3 = 0;
        }
    } else {
        v3 = 0;
    }
    new (r0) Unk_23f4ab8;
    new (reinterpret_cast<u8*>(r0) + 0x48) Unk_236d228;
    r0->field_8 = v3;
    Unk_65f110_Result* r3 = Unk_65f110();
    u64 r4 = nn::os::GetCurrentThread();
    u64 c0 = 0;
    bool b0 = __atomic_compare_exchange_n(&r3->field_10, &c0, r4, false, __ATOMIC_ACQUIRE,
                                          __ATOMIC_ACQUIRE);
    if (!b0) {
        bool b1;
        do {
            Unk_5cf8f0(reinterpret_cast<nn::os::LightEventType*>(r3->field_4));
            u64 c1 = 0;
            b1 = __atomic_compare_exchange_n(&*&r3->field_10, &c1, r4, false, __ATOMIC_ACQUIRE,
                                             __ATOMIC_ACQUIRE);
        } while (!b1);
    }
    u64 v4 = Unk_2777f60.field_800;
    if (v4 >= 0x100) {
        abort();
    }
    reinterpret_cast<u64*>(&Unk_2777f60)[v4] = reinterpret_cast<u64>(r0->field_48);
    ++Unk_2777f60.field_800;
    __atomic_exchange_n(&*&r3->field_10, 0, __ATOMIC_RELEASE);
    Unk_5cf8e0(reinterpret_cast<nn::os::LightEventType*>(r3->field_4));
    new (reinterpret_cast<u8*>(r0) + 0x48) Unk_23f4ad8;
    r0->field_120 = 0;
    r0->field_128 = 0;
    r0->field_110 = 0;
    r0->field_118 = 0;
    r0->field_100 = 0;
    r0->field_108 = 0;
    void* p0 = r0->field_160;
    r0->field_f0 = 0;
    r0->field_f8 = 0;
    r0->field_e0 = 0;
    r0->field_e8 = 0;
    r0->field_d0 = 0;
    r0->field_d8 = 0;
    r0->field_c0 = 0;
    r0->field_c8 = 0;
    r0->field_b0 = 0;
    r0->field_b8 = 0;
    r0->field_a0 = 0;
    r0->field_a8 = 0;
    r0->field_90 = 0;
    r0->field_98 = 0;
    r0->field_80 = 0;
    r0->field_88 = 0;
    r0->field_70 = 0;
    r0->field_78 = 0;
    r0->field_60 = 0;
    r0->field_68 = 0;
    r0->field_50 = 0;
    r0->field_58 = 0;
    Unk_27e06c0 = r0->field_48;
    r0->field_130 = 0;
    r0->field_150 = 0;
    r0->field_158 = 0;
    r0->field_140 = 0;
    r0->field_148 = 0;
    Unk_7c2da0_set(static_cast<Unk_7c2da0*>(p0));
    void* p1 = r0->field_198;
    r0->field_188 = 0;
    r0->field_190 = 0;
    r0->field_178 = 0;
    r0->field_180 = 0;
    Unk_7c2da0_set(static_cast<Unk_7c2da0*>(p1));
    void* p2 = r0->field_1d0;
    r0->field_1c0 = 0;
    r0->field_1c8 = 0;
    r0->field_1b0 = 0;
    r0->field_1b8 = 0;
    Unk_7c2da0_set(static_cast<Unk_7c2da0*>(p2));
    void* p3 = r0->field_208;
    r0->field_1f8 = 0;
    r0->field_200 = 0;
    r0->field_1e8 = 0;
    r0->field_1f0 = 0;
    Unk_7c2da0_set(static_cast<Unk_7c2da0*>(p3));
    void* p4 = r0->field_240;
    r0->field_238 = 0;
    r0->field_230 = 0;
    r0->field_228 = 0;
    r0->field_220 = 0;
    Unk_7c2da0_set(static_cast<Unk_7c2da0*>(p4));
    void* p5 = r0->field_278;
    r0->field_270 = 0;
    r0->field_268 = 0;
    r0->field_260 = 0;
    r0->field_258 = 0;
    Unk_7c2da0_set(static_cast<Unk_7c2da0*>(p5));
    void* p6 = r0->field_2b0;
    r0->field_2a8 = 0;
    r0->field_2a0 = 0;
    r0->field_298 = 0;
    r0->field_290 = 0;
    Unk_7c2da0_set(static_cast<Unk_7c2da0*>(p6));
    result.field_0 = r0;
    result.field_8 = self;
    result.field_10 = 0x2c0;
    result.field_18 = 8;
    --r1->field_80;
    return result;
}

// 0x7100e943b0
Unk_e943b0_Arg2* Unk_e943b0(void* a0, void* a1, void* a2) {
    Unk_e943b0_Self* self = static_cast<Unk_e943b0_Self*>(a0);
    Unk_e943b0_Arg1* p1_ = static_cast<Unk_e943b0_Arg1*>(a1);
    Unk_e943b0_Arg2* p2_ = static_cast<Unk_e943b0_Arg2*>(a2);
    Unk_e943b0_Arg2* p0 = p1_->field_8;
    Unk_e943b0_Arg2* p1 = self->field_0;
    Unk_e943b0_Arg2* p2 = p0;
    Unk_e943b0_Arg2* p3 = p2_;
    while (p1 != p3) {
        u32 v0 = Unk_2771620;
        u64 v1 = self->field_18;
        Unk_17e9010_Result* r0 = nn::os::GetTlsValue(nn::os::TlsSlot{v0});
        u64 v2 = r0->field_80;
        Unk_e943b0_Arg2* p4 = p3 - 1;
        if (v2 >= 0x10) {
            abort();
        }
        reinterpret_cast<u64*>(r0)[v2] = v1;
        u64 v3 = r0->field_80;
        r0->field_80 = v3 + 1;
        u64 v4 = p4->field_0;
        p4->field_0 = 0;
        *reinterpret_cast<u64*>(reinterpret_cast<u8*>(p2) - 0x20) = v4;
        *reinterpret_cast<Unk_Block<0x18>*>(reinterpret_cast<u8*>(p2) - 0x18) =
            *reinterpret_cast<Unk_Block<0x18>*>(p4->field_8);
        u64 v5 = r0->field_80;
        r0->field_80 = v5 - 1;
        Unk_e943b0_Arg2* p5 = p1_->field_8;
        p1_->field_8 = p5 - 1;
        p2 = p5 - 1;
        p3 = p4;
    }
    Unk_e943b0_Arg2* p6 = self->field_8;
    Unk_e943b0_Arg2* p12;
    if (p6 != p2_) {
        Unk_e943b0_Arg2* p7 = p2_;
        do {
            Unk_e943b0_Arg2* p8 = p1_->field_10;
            u32 v6 = Unk_2771620;
            u64 v7 = self->field_18;
            Unk_17e9010_Result* r1 = nn::os::GetTlsValue(nn::os::TlsSlot{v6});
            u64 v8 = r1->field_80;
            if (v8 >= 0x10) {
                abort();
            }
            reinterpret_cast<u64*>(r1)[v8] = v7;
            u64 v9 = r1->field_80;
            r1->field_80 = v9 + 1;
            u64 v10 = p7->field_0;
            p7->field_0 = 0;
            p8->field_0 = v10;
            *reinterpret_cast<Unk_Block<0x18>*>(p8->field_8) =
                *reinterpret_cast<Unk_Block<0x18>*>(p7->field_8);
            u64 v11 = r1->field_80;
            r1->field_80 = v11 - 1;
            Unk_e943b0_Arg2* p9 = p1_->field_10;
            Unk_e943b0_Arg2* p10 = p7 + 1;
            p1_->field_10 = p9 + 1;
            p7 = p10;
        } while (p7 != p6);
        Unk_e943b0_Arg2* p11 = p1_->field_8;
        p12 = p11;
    } else {
        p12 = p2;
    }
    Unk_e943b0_Arg2* p13 = self->field_0;
    self->field_0 = p12;
    Unk_e943b0_Arg2* p14 = p1_->field_10;
    p1_->field_8 = p13;
    Unk_e943b0_Arg2* p15 = self->field_8;
    self->field_8 = p14;
    u64 v12 = p1_->field_18;
    p1_->field_10 = p15;
    u64 v13 = self->field_10;
    self->field_10 = v12;
    p1_->field_18 = v13;
    Unk_e943b0_Arg2* p16 = p1_->field_8;
    p1_->field_0 = p16;
    return p0;
}

// 0x7100e94680
Unk_e94680_Return Unk_e94680(void* a0) {
    Unk_e94680_Self* self = static_cast<Unk_e94680_Self*>(a0);
    Unk_e94680_Return result;
    Unk_e94680_Return_0* r0 = self->vf2(0x268, 8);
    Unk_17e9010_Result* r1 = nn::os::GetTlsValue(nn::os::TlsSlot{Unk_2771620});
    u64 v0 = r1->field_80;
    if (v0 >= 0x10) {
        abort();
    }
    reinterpret_cast<u64*>(r1)[v0] = reinterpret_cast<u64>(self);
    ++r1->field_80;
    memset(&r0->field_8, 0, 0x260);
    new (r0) Unk_236d378;
    r0->field_38 = 0;
    r0->field_40 = 0;
    r0->field_30 = 0;
    r0->field_20 = 0;
    r0->field_28 = 0;
    r0->field_10 = 0;
    r0->field_18 = 0;
    Unk_17e9010_Result* r2 = nn::os::GetTlsValue(nn::os::TlsSlot{Unk_2771620});
    u64 v3;
    if (r2 != nullptr) {
        u64 v1 = r2->field_80;
        if (v1 != 0) {
            u64 v2 = reinterpret_cast<u64*>(reinterpret_cast<u8*>(r2) - 0x8)[v1];
            v3 = v2;
        } else {
            v3 = 0;
        }
    } else {
        v3 = 0;
    }
    new (r0) Unk_23f4b08;
    new (reinterpret_cast<u8*>(r0) + 0x48) Unk_236d228;
    r0->field_8 = v3;
    Unk_65f110_Result* r3 = Unk_65f110();
    u64 r4 = nn::os::GetCurrentThread();
    u64 c0 = 0;
    bool b0 = __atomic_compare_exchange_n(&r3->field_10, &c0, r4, false, __ATOMIC_ACQUIRE,
                                          __ATOMIC_ACQUIRE);
    if (!b0) {
        bool b1;
        do {
            Unk_5cf8f0(reinterpret_cast<nn::os::LightEventType*>(r3->field_4));
            u64 c1 = 0;
            b1 = __atomic_compare_exchange_n(&*&r3->field_10, &c1, r4, false, __ATOMIC_ACQUIRE,
                                             __ATOMIC_ACQUIRE);
        } while (!b1);
    }
    u64 v4 = Unk_2777f60.field_800;
    if (v4 >= 0x100) {
        abort();
    }
    reinterpret_cast<u64*>(&Unk_2777f60)[v4] = reinterpret_cast<u64>(r0->field_48);
    ++Unk_2777f60.field_800;
    __atomic_exchange_n(&*&r3->field_10, 0, __ATOMIC_RELEASE);
    Unk_5cf8e0(reinterpret_cast<nn::os::LightEventType*>(r3->field_4));
    r0->field_108 = 0;
    new (reinterpret_cast<u8*>(r0) + 0x48) Unk_23f4b28;
    r0->field_f8 = 0;
    r0->field_100 = 0;
    r0->field_e8 = 0;
    r0->field_f0 = 0;
    void* p0 = r0->field_140;
    r0->field_d8 = 0;
    r0->field_e0 = 0;
    r0->field_c8 = 0;
    r0->field_d0 = 0;
    r0->field_b8 = 0;
    r0->field_c0 = 0;
    r0->field_a8 = 0;
    r0->field_b0 = 0;
    r0->field_98 = 0;
    r0->field_a0 = 0;
    r0->field_88 = 0;
    r0->field_90 = 0;
    r0->field_78 = 0;
    r0->field_80 = 0;
    r0->field_68 = 0;
    r0->field_70 = 0;
    r0->field_58 = 0;
    r0->field_60 = 0;
    r0->field_50 = 0;
    Unk_27e06c8 = r0->field_48;
    r0->field_110 = 0;
    r0->field_130 = 0;
    r0->field_138 = 0;
    r0->field_120 = 0;
    r0->field_128 = 0;
    Unk_7c2da0_set(static_cast<Unk_7c2da0*>(p0));
    void* p1 = r0->field_178;
    r0->field_168 = 0;
    r0->field_170 = 0;
    r0->field_158 = 0;
    r0->field_160 = 0;
    Unk_7c2da0_set(static_cast<Unk_7c2da0*>(p1));
    void* p2 = r0->field_1b0;
    r0->field_1a0 = 0;
    r0->field_1a8 = 0;
    r0->field_190 = 0;
    r0->field_198 = 0;
    Unk_7c2da0_set(static_cast<Unk_7c2da0*>(p2));
    void* p3 = r0->field_1e8;
    r0->field_1d8 = 0;
    r0->field_1e0 = 0;
    r0->field_1c8 = 0;
    r0->field_1d0 = 0;
    Unk_7c2da0_set(static_cast<Unk_7c2da0*>(p3));
    void* p4 = r0->field_220;
    r0->field_218 = 0;
    r0->field_210 = 0;
    r0->field_208 = 0;
    r0->field_200 = 0;
    Unk_7c2da0_set(static_cast<Unk_7c2da0*>(p4));
    void* p5 = r0->field_258;
    r0->field_250 = 0;
    r0->field_248 = 0;
    r0->field_240 = 0;
    r0->field_238 = 0;
    Unk_7c2da0_set(static_cast<Unk_7c2da0*>(p5));
    result.field_0 = r0;
    result.field_8 = self;
    result.field_10 = 0x268;
    result.field_18 = 8;
    --r1->field_80;
    return result;
}

// 0x7100e9ab30
Unk_e9ab30_Return Unk_e9ab30(void* a0) {
    Unk_e9ab30_Self* self = static_cast<Unk_e9ab30_Self*>(a0);
    Unk_e9ab30_Return result;
    Unk_e9ab30_Self_18* p0 = self->field_18;
    result.field_0 = p0->field_68;
    result.field_8 = p0->field_70;
    u64 v0 = p0->field_78;
    Unk_e9ab30_Return_18* p1 = p0->field_80;
    result.field_10 = v0;
    result.field_18 = p1;
    if (p1 == nullptr) {
        return result;
    }
    reinterpret_cast<Unk_e9ab30_Return_18_48*>(&p1->field_48)->vf2();
    return result;
}

// 0x7100e9b0d0
Unk_e9b0d0_Return Unk_e9b0d0(void* a0) {
    Unk_e9b0d0_Self* self = static_cast<Unk_e9b0d0_Self*>(a0);
    Unk_e9b0d0_Return result;
    Unk_e9b0d0_Self_18* p0 = self->field_18;
    result.field_0 = p0->field_68;
    result.field_8 = p0->field_70;
    u64 v0 = p0->field_78;
    Unk_e9b0d0_Return_18* p1 = p0->field_80;
    result.field_10 = v0;
    result.field_18 = p1;
    if (p1 == nullptr) {
        return result;
    }
    reinterpret_cast<Unk_e9b0d0_Return_18_48*>(&p1->field_48)->vf2();
    return result;
}

// 0x7100e9b2a0
Unk_e9b2a0_Return Unk_e9b2a0(void* a0) {
    Unk_e9b2a0_Self* self = static_cast<Unk_e9b2a0_Self*>(a0);
    Unk_e9b2a0_Return result;
    Unk_e9b2a0_Self_18* p0 = self->field_18;
    result.field_0 = p0->field_68;
    result.field_8 = p0->field_70;
    u64 v0 = p0->field_78;
    Unk_e9b2a0_Return_18* p1 = p0->field_80;
    result.field_10 = v0;
    result.field_18 = p1;
    if (p1 == nullptr) {
        return result;
    }
    reinterpret_cast<Unk_e9b2a0_Return_18_48*>(&p1->field_48)->vf2();
    return result;
}
