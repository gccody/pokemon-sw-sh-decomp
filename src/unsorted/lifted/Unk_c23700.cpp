// Scope: common
// Lifted from the original's instructions by tools/liftgen.py: placeholder
// types and names. Rename and move once the owning classes are known.
#include <stdlib.h>
#include <types.h>
#include <new>

struct Unk_13575e0;
struct Unk_c21ad0;
struct Unk_c260c0;
struct Unk_c33590;
struct Unk_ea3d10;
template <typename>
struct Unk_2771620_Allocator;
namespace nn {
namespace os {
struct TlsSlot {
    u32 _innerValue;
};
}  // namespace os
}  // namespace nn
namespace std {
inline namespace __1 {
template <typename, typename>
struct vector;
}
}  // namespace std
struct Unk_239a418_Type {
    explicit Unk_239a418_Type(Unk_239a418_Type* parent) : field_0(parent) {}
    Unk_239a418_Type* field_0;
};
inline bool Unk_IsKind(Unk_239a418_Type* type, Unk_239a418_Type* kind) {
    for (; type != nullptr; type = type->field_0) {
        if (type == kind)
            return true;
    }
    return false;
}
struct Unk_c23700_Local28;
struct Unk_c23700_Self_2c8 {
    virtual void vf0();
    virtual void vf1();
    virtual Unk_c23700_Local28 vf2();
};
struct Unk_c23700_Local28_0_60_278;
struct Unk_c23700_Local28_0_60 {
    virtual void* vf0();
    u8 _8[0x270];
    Unk_c23700_Local28_0_60_278* field_278;
};
PKMN_OFFSET_ASSERT(Unk_c23700_Local28_0_60, field_278, 0x278);
struct Unk_c23700_Local28_0_48 {
    virtual void vf0();
    virtual void vf1();
    virtual void vf2();
    virtual void vf3();
};
struct Unk_c23700_Self {
    u64 _0[0x59];
    Unk_c23700_Self_2c8* field_2c8;
};
PKMN_OFFSET_ASSERT(Unk_c23700_Self, field_2c8, 0x2c8);
struct Unk_c23700_Local28_0;
struct Unk_c23700_Local28 {
    Unk_c23700_Local28() {}
    Unk_c23700_Local28(const Unk_c23700_Local28&);
    Unk_c23700_Local28_0* field_0;
};
PKMN_OFFSET_ASSERT(Unk_c23700_Local28, field_0, 0x0);
struct Unk_c23700_Local28_0 {
    u64 _0[0x9];
    u64 field_48;
    u8 _50[0x10];
    Unk_c23700_Local28_0_60* field_60;
};
PKMN_OFFSET_ASSERT(Unk_c23700_Local28_0, field_48, 0x48);
PKMN_OFFSET_ASSERT(Unk_c23700_Local28_0, field_60, 0x60);
struct Unk_c23700_Local28_0_60_278 {
    u32 _0[0x15];
    u32 field_54;
};
PKMN_OFFSET_ASSERT(Unk_c23700_Local28_0_60_278, field_54, 0x54);
struct Unk_23d9f88 {
    static void* Unk_GetType();
};
struct Unk_c237d0_Local38;
struct Unk_c237d0_Self_2c8 {
    virtual void vf0();
    virtual void vf1();
    virtual Unk_c237d0_Local38 vf2();
};
struct Unk_c237d0_Local38_0_60 {
    virtual void* vf0();
    u8 _8[0x270];
    void* field_278;
};
PKMN_OFFSET_ASSERT(Unk_c237d0_Local38_0_60, field_278, 0x278);
struct Unk_c237d0_Local38_0_48 {
    virtual void vf0();
    virtual void vf1();
    virtual void vf2();
    virtual void vf3();
};
struct Unk_c237d0_Self {
    u64 _0[0x59];
    Unk_c237d0_Self_2c8* field_2c8;
    u8 _2d0[0x440];
    void* field_710;
};
PKMN_OFFSET_ASSERT(Unk_c237d0_Self, field_2c8, 0x2c8);
PKMN_OFFSET_ASSERT(Unk_c237d0_Self, field_710, 0x710);
struct Unk_c237d0_Local38_0;
struct Unk_c237d0_Local38 {
    Unk_c237d0_Local38() {}
    Unk_c237d0_Local38(const Unk_c237d0_Local38&);
    Unk_c237d0_Local38_0* field_0;
};
PKMN_OFFSET_ASSERT(Unk_c237d0_Local38, field_0, 0x0);
struct Unk_c237d0_Local38_0 {
    u64 _0[0x9];
    u64 field_48;
    u8 _50[0x10];
    Unk_c237d0_Local38_0_60* field_60;
};
PKMN_OFFSET_ASSERT(Unk_c237d0_Local38_0, field_48, 0x48);
PKMN_OFFSET_ASSERT(Unk_c237d0_Local38_0, field_60, 0x60);
struct Unk_24ba4e0_Data_0_1f0_48 {
    virtual void vf0();
    virtual void vf1();
    virtual void vf2();
    virtual void vf3();
};
struct Unk_ea3d10_Result {
    u64 _0[0x1c];
    u32 field_e0;
};
PKMN_OFFSET_ASSERT(Unk_ea3d10_Result, field_e0, 0xe0);
struct Unk_c23c10_Self_710;
struct Unk_c23c10_Self {
    u64 _0[0xe2];
    Unk_c23c10_Self_710* field_710;
    u32 field_718;
};
PKMN_OFFSET_ASSERT(Unk_c23c10_Self, field_710, 0x710);
PKMN_OFFSET_ASSERT(Unk_c23c10_Self, field_718, 0x718);
struct Unk_c23c10_Self_710_48 {
    virtual void vf0();
    virtual void vf1();
    virtual void vf2();
    virtual void vf3();
};
struct Unk_24ba4e0_Data_0_1f0;
struct Unk_24ba4e0_Data_0 {
    u64 _0[0x3e];
    Unk_24ba4e0_Data_0_1f0* field_1f0;
};
PKMN_OFFSET_ASSERT(Unk_24ba4e0_Data_0, field_1f0, 0x1f0);
struct Unk_24ba4e0_Data_0_1f0 {
    u64 _0[0x9];
    u64 field_48;
};
PKMN_OFFSET_ASSERT(Unk_24ba4e0_Data_0_1f0, field_48, 0x48);
struct Unk_c23c10_Self_710 {
    u64 _0[0x9];
    u64 field_48;
};
PKMN_OFFSET_ASSERT(Unk_c23c10_Self_710, field_48, 0x48);
struct Unk_c241f0_Self {
    u64 field_0;
    u64 field_8;
    u64 field_10;
    u64 field_18;
    u64 field_20;
    u64 field_28;
    u32 field_30;
    u8 _34[0x4];
    u64 field_38;
    u64 field_40;
    u64 field_48;
    u64 field_50;
    u64 field_58;
    u32 field_60;
    u8 _64[0x4];
    u64 field_68;
    u64 field_70;
    u64 field_78;
    u64 field_80;
    u64 field_88;
    u32 field_90;
    u8 _94[0x4];
    u64 field_98;
    u64 field_a0;
    u64 field_a8;
    u64 field_b0;
    u64 field_b8;
    u32 field_c0;
    u8 _c4[0x4];
    u64 field_c8;
    u64 field_d0;
    u64 field_d8;
    u64 field_e0;
    u64 field_e8;
    u32 field_f0;
    u8 _f4[0x4];
    u64 field_f8;
    u64 field_100;
    u64 field_108;
    u64 field_110;
    u64 field_118;
    u32 field_120;
    u8 _124[0x4];
    u64 field_128;
    u64 field_130;
    u64 field_138;
    u64 field_140;
    u64 field_148;
    u32 field_150;
    u8 _154[0x4];
    u64 field_158;
    u64 field_160;
    u64 field_168;
    u64 field_170;
    u64 field_178;
    u32 field_180;
    u8 _184[0x4];
    u64 field_188;
    u64 field_190;
    u64 field_198;
    u64 field_1a0;
    u64 field_1a8;
    u32 field_1b0;
    u8 _1b4[0x4];
    u64 field_1b8;
    u64 field_1c0;
    u64 field_1c8;
    u64 field_1d0;
    u64 field_1d8;
    u32 field_1e0;
    u8 _1e4[0x4];
    u64 field_1e8;
    u64 field_1f0;
    u64 field_1f8;
    u64 field_200;
    u64 field_208;
    u32 field_210;
};
PKMN_OFFSET_ASSERT(Unk_c241f0_Self, field_0, 0x0);
PKMN_OFFSET_ASSERT(Unk_c241f0_Self, field_8, 0x8);
PKMN_OFFSET_ASSERT(Unk_c241f0_Self, field_10, 0x10);
PKMN_OFFSET_ASSERT(Unk_c241f0_Self, field_18, 0x18);
PKMN_OFFSET_ASSERT(Unk_c241f0_Self, field_20, 0x20);
PKMN_OFFSET_ASSERT(Unk_c241f0_Self, field_28, 0x28);
PKMN_OFFSET_ASSERT(Unk_c241f0_Self, field_30, 0x30);
PKMN_OFFSET_ASSERT(Unk_c241f0_Self, field_38, 0x38);
PKMN_OFFSET_ASSERT(Unk_c241f0_Self, field_40, 0x40);
PKMN_OFFSET_ASSERT(Unk_c241f0_Self, field_48, 0x48);
PKMN_OFFSET_ASSERT(Unk_c241f0_Self, field_50, 0x50);
PKMN_OFFSET_ASSERT(Unk_c241f0_Self, field_58, 0x58);
PKMN_OFFSET_ASSERT(Unk_c241f0_Self, field_60, 0x60);
PKMN_OFFSET_ASSERT(Unk_c241f0_Self, field_68, 0x68);
PKMN_OFFSET_ASSERT(Unk_c241f0_Self, field_70, 0x70);
PKMN_OFFSET_ASSERT(Unk_c241f0_Self, field_78, 0x78);
PKMN_OFFSET_ASSERT(Unk_c241f0_Self, field_80, 0x80);
PKMN_OFFSET_ASSERT(Unk_c241f0_Self, field_88, 0x88);
PKMN_OFFSET_ASSERT(Unk_c241f0_Self, field_90, 0x90);
PKMN_OFFSET_ASSERT(Unk_c241f0_Self, field_98, 0x98);
PKMN_OFFSET_ASSERT(Unk_c241f0_Self, field_a0, 0xa0);
PKMN_OFFSET_ASSERT(Unk_c241f0_Self, field_a8, 0xa8);
PKMN_OFFSET_ASSERT(Unk_c241f0_Self, field_b0, 0xb0);
PKMN_OFFSET_ASSERT(Unk_c241f0_Self, field_b8, 0xb8);
PKMN_OFFSET_ASSERT(Unk_c241f0_Self, field_c0, 0xc0);
PKMN_OFFSET_ASSERT(Unk_c241f0_Self, field_c8, 0xc8);
PKMN_OFFSET_ASSERT(Unk_c241f0_Self, field_d0, 0xd0);
PKMN_OFFSET_ASSERT(Unk_c241f0_Self, field_d8, 0xd8);
PKMN_OFFSET_ASSERT(Unk_c241f0_Self, field_e0, 0xe0);
PKMN_OFFSET_ASSERT(Unk_c241f0_Self, field_e8, 0xe8);
PKMN_OFFSET_ASSERT(Unk_c241f0_Self, field_f0, 0xf0);
PKMN_OFFSET_ASSERT(Unk_c241f0_Self, field_f8, 0xf8);
PKMN_OFFSET_ASSERT(Unk_c241f0_Self, field_100, 0x100);
PKMN_OFFSET_ASSERT(Unk_c241f0_Self, field_108, 0x108);
PKMN_OFFSET_ASSERT(Unk_c241f0_Self, field_110, 0x110);
PKMN_OFFSET_ASSERT(Unk_c241f0_Self, field_118, 0x118);
PKMN_OFFSET_ASSERT(Unk_c241f0_Self, field_120, 0x120);
PKMN_OFFSET_ASSERT(Unk_c241f0_Self, field_128, 0x128);
PKMN_OFFSET_ASSERT(Unk_c241f0_Self, field_130, 0x130);
PKMN_OFFSET_ASSERT(Unk_c241f0_Self, field_138, 0x138);
PKMN_OFFSET_ASSERT(Unk_c241f0_Self, field_140, 0x140);
PKMN_OFFSET_ASSERT(Unk_c241f0_Self, field_148, 0x148);
PKMN_OFFSET_ASSERT(Unk_c241f0_Self, field_150, 0x150);
PKMN_OFFSET_ASSERT(Unk_c241f0_Self, field_158, 0x158);
PKMN_OFFSET_ASSERT(Unk_c241f0_Self, field_160, 0x160);
PKMN_OFFSET_ASSERT(Unk_c241f0_Self, field_168, 0x168);
PKMN_OFFSET_ASSERT(Unk_c241f0_Self, field_170, 0x170);
PKMN_OFFSET_ASSERT(Unk_c241f0_Self, field_178, 0x178);
PKMN_OFFSET_ASSERT(Unk_c241f0_Self, field_180, 0x180);
PKMN_OFFSET_ASSERT(Unk_c241f0_Self, field_188, 0x188);
PKMN_OFFSET_ASSERT(Unk_c241f0_Self, field_190, 0x190);
PKMN_OFFSET_ASSERT(Unk_c241f0_Self, field_198, 0x198);
PKMN_OFFSET_ASSERT(Unk_c241f0_Self, field_1a0, 0x1a0);
PKMN_OFFSET_ASSERT(Unk_c241f0_Self, field_1a8, 0x1a8);
PKMN_OFFSET_ASSERT(Unk_c241f0_Self, field_1b0, 0x1b0);
PKMN_OFFSET_ASSERT(Unk_c241f0_Self, field_1b8, 0x1b8);
PKMN_OFFSET_ASSERT(Unk_c241f0_Self, field_1c0, 0x1c0);
PKMN_OFFSET_ASSERT(Unk_c241f0_Self, field_1c8, 0x1c8);
PKMN_OFFSET_ASSERT(Unk_c241f0_Self, field_1d0, 0x1d0);
PKMN_OFFSET_ASSERT(Unk_c241f0_Self, field_1d8, 0x1d8);
PKMN_OFFSET_ASSERT(Unk_c241f0_Self, field_1e0, 0x1e0);
PKMN_OFFSET_ASSERT(Unk_c241f0_Self, field_1e8, 0x1e8);
PKMN_OFFSET_ASSERT(Unk_c241f0_Self, field_1f0, 0x1f0);
PKMN_OFFSET_ASSERT(Unk_c241f0_Self, field_1f8, 0x1f8);
PKMN_OFFSET_ASSERT(Unk_c241f0_Self, field_200, 0x200);
PKMN_OFFSET_ASSERT(Unk_c241f0_Self, field_208, 0x208);
PKMN_OFFSET_ASSERT(Unk_c241f0_Self, field_210, 0x210);
struct Unk_17e9010_Result {
    u64 _0[0x10];
    u64 field_80;
};
PKMN_OFFSET_ASSERT(Unk_17e9010_Result, field_80, 0x80);
struct Unk_c247d0_Self_20;
struct Unk_c247d0_Self_50;
struct Unk_c247d0_Self_80;
struct Unk_c247d0_Self_b0;
struct Unk_c247d0_Self_e0;
struct Unk_c247d0_Self_110;
struct Unk_c247d0_Self_140;
struct Unk_c247d0_Self_170;
struct Unk_c247d0_Self_1a0;
struct Unk_c247d0_Self_1d0;
struct Unk_c247d0_Self_200;
struct Unk_c247d0_Self {
    u64 _0[0x1];
    u64 field_8;
    u64 field_10;
    u64 field_18;
    Unk_c247d0_Self_20* field_20;
    u8 _28[0x10];
    u64 field_38;
    u64 field_40;
    u64 field_48;
    Unk_c247d0_Self_50* field_50;
    u8 _58[0x10];
    u64 field_68;
    u64 field_70;
    u64 field_78;
    Unk_c247d0_Self_80* field_80;
    u8 _88[0x10];
    u64 field_98;
    u64 field_a0;
    u64 field_a8;
    Unk_c247d0_Self_b0* field_b0;
    u8 _b8[0x10];
    u64 field_c8;
    u64 field_d0;
    u64 field_d8;
    Unk_c247d0_Self_e0* field_e0;
    u8 _e8[0x10];
    u64 field_f8;
    u64 field_100;
    u64 field_108;
    Unk_c247d0_Self_110* field_110;
    u8 _118[0x10];
    u64 field_128;
    u64 field_130;
    u64 field_138;
    Unk_c247d0_Self_140* field_140;
    u8 _148[0x10];
    u64 field_158;
    u64 field_160;
    u64 field_168;
    Unk_c247d0_Self_170* field_170;
    u8 _178[0x10];
    u64 field_188;
    u64 field_190;
    u64 field_198;
    Unk_c247d0_Self_1a0* field_1a0;
    u8 _1a8[0x10];
    u64 field_1b8;
    u64 field_1c0;
    u64 field_1c8;
    Unk_c247d0_Self_1d0* field_1d0;
    u8 _1d8[0x10];
    u64 field_1e8;
    u64 field_1f0;
    u64 field_1f8;
    Unk_c247d0_Self_200* field_200;
};
PKMN_OFFSET_ASSERT(Unk_c247d0_Self, field_8, 0x8);
PKMN_OFFSET_ASSERT(Unk_c247d0_Self, field_10, 0x10);
PKMN_OFFSET_ASSERT(Unk_c247d0_Self, field_18, 0x18);
PKMN_OFFSET_ASSERT(Unk_c247d0_Self, field_20, 0x20);
PKMN_OFFSET_ASSERT(Unk_c247d0_Self, field_38, 0x38);
PKMN_OFFSET_ASSERT(Unk_c247d0_Self, field_40, 0x40);
PKMN_OFFSET_ASSERT(Unk_c247d0_Self, field_48, 0x48);
PKMN_OFFSET_ASSERT(Unk_c247d0_Self, field_50, 0x50);
PKMN_OFFSET_ASSERT(Unk_c247d0_Self, field_68, 0x68);
PKMN_OFFSET_ASSERT(Unk_c247d0_Self, field_70, 0x70);
PKMN_OFFSET_ASSERT(Unk_c247d0_Self, field_78, 0x78);
PKMN_OFFSET_ASSERT(Unk_c247d0_Self, field_80, 0x80);
PKMN_OFFSET_ASSERT(Unk_c247d0_Self, field_98, 0x98);
PKMN_OFFSET_ASSERT(Unk_c247d0_Self, field_a0, 0xa0);
PKMN_OFFSET_ASSERT(Unk_c247d0_Self, field_a8, 0xa8);
PKMN_OFFSET_ASSERT(Unk_c247d0_Self, field_b0, 0xb0);
PKMN_OFFSET_ASSERT(Unk_c247d0_Self, field_c8, 0xc8);
PKMN_OFFSET_ASSERT(Unk_c247d0_Self, field_d0, 0xd0);
PKMN_OFFSET_ASSERT(Unk_c247d0_Self, field_d8, 0xd8);
PKMN_OFFSET_ASSERT(Unk_c247d0_Self, field_e0, 0xe0);
PKMN_OFFSET_ASSERT(Unk_c247d0_Self, field_f8, 0xf8);
PKMN_OFFSET_ASSERT(Unk_c247d0_Self, field_100, 0x100);
PKMN_OFFSET_ASSERT(Unk_c247d0_Self, field_108, 0x108);
PKMN_OFFSET_ASSERT(Unk_c247d0_Self, field_110, 0x110);
PKMN_OFFSET_ASSERT(Unk_c247d0_Self, field_128, 0x128);
PKMN_OFFSET_ASSERT(Unk_c247d0_Self, field_130, 0x130);
PKMN_OFFSET_ASSERT(Unk_c247d0_Self, field_138, 0x138);
PKMN_OFFSET_ASSERT(Unk_c247d0_Self, field_140, 0x140);
PKMN_OFFSET_ASSERT(Unk_c247d0_Self, field_158, 0x158);
PKMN_OFFSET_ASSERT(Unk_c247d0_Self, field_160, 0x160);
PKMN_OFFSET_ASSERT(Unk_c247d0_Self, field_168, 0x168);
PKMN_OFFSET_ASSERT(Unk_c247d0_Self, field_170, 0x170);
PKMN_OFFSET_ASSERT(Unk_c247d0_Self, field_188, 0x188);
PKMN_OFFSET_ASSERT(Unk_c247d0_Self, field_190, 0x190);
PKMN_OFFSET_ASSERT(Unk_c247d0_Self, field_198, 0x198);
PKMN_OFFSET_ASSERT(Unk_c247d0_Self, field_1a0, 0x1a0);
PKMN_OFFSET_ASSERT(Unk_c247d0_Self, field_1b8, 0x1b8);
PKMN_OFFSET_ASSERT(Unk_c247d0_Self, field_1c0, 0x1c0);
PKMN_OFFSET_ASSERT(Unk_c247d0_Self, field_1c8, 0x1c8);
PKMN_OFFSET_ASSERT(Unk_c247d0_Self, field_1d0, 0x1d0);
PKMN_OFFSET_ASSERT(Unk_c247d0_Self, field_1e8, 0x1e8);
PKMN_OFFSET_ASSERT(Unk_c247d0_Self, field_1f0, 0x1f0);
PKMN_OFFSET_ASSERT(Unk_c247d0_Self, field_1f8, 0x1f8);
PKMN_OFFSET_ASSERT(Unk_c247d0_Self, field_200, 0x200);
struct Unk_c247d0_Self_200 {
    virtual void vf0();
    virtual void vf1();
    virtual void vf2();
    virtual void vf3(u64, u64, u64);
};
struct Unk_c247d0_Self_1d0 {
    virtual void vf0();
    virtual void vf1();
    virtual void vf2();
    virtual void vf3(u64, u64, u64);
};
struct Unk_c247d0_Self_1a0 {
    virtual void vf0();
    virtual void vf1();
    virtual void vf2();
    virtual void vf3(u64, u64, u64);
};
struct Unk_c247d0_Self_170 {
    virtual void vf0();
    virtual void vf1();
    virtual void vf2();
    virtual void vf3(u64, u64, u64);
};
struct Unk_c247d0_Self_140 {
    virtual void vf0();
    virtual void vf1();
    virtual void vf2();
    virtual void vf3(u64, u64, u64);
};
struct Unk_c247d0_Self_110 {
    virtual void vf0();
    virtual void vf1();
    virtual void vf2();
    virtual void vf3(u64, u64, u64);
};
struct Unk_c247d0_Self_e0 {
    virtual void vf0();
    virtual void vf1();
    virtual void vf2();
    virtual void vf3(u64, u64, u64);
};
struct Unk_c247d0_Self_b0 {
    virtual void vf0();
    virtual void vf1();
    virtual void vf2();
    virtual void vf3(u64, u64, u64);
};
struct Unk_c247d0_Self_80 {
    virtual void vf0();
    virtual void vf1();
    virtual void vf2();
    virtual void vf3(u64, u64, u64);
};
struct Unk_c247d0_Self_50 {
    virtual void vf0();
    virtual void vf1();
    virtual void vf2();
    virtual void vf3(u64, u64, u64);
};
struct Unk_c247d0_Self_20 {
    virtual void vf0();
    virtual void vf1();
    virtual void vf2();
    virtual void vf3(u64, u64, u64);
};
struct Unk_2432c78 {
    bool Unk_137c850(s32, u32);
};
template <>
struct std::__1::vector<Unk_c260c0, Unk_2771620_Allocator<Unk_c260c0>> {
    template <class T0>
    void __push_back_slow_path(T0&&);
};
struct Unk_c25d10_S0 {
    u64 _0[0x2];
    void* field_10;
    void* field_18;
    u8 _20[0x10];
};
PKMN_OFFSET_ASSERT(Unk_c25d10_S0, field_10, 0x10);
PKMN_OFFSET_ASSERT(Unk_c25d10_S0, field_18, 0x18);
struct Unk_c25d10_Self {
    u64 field_0;
    Unk_2432c78* field_8;
};
PKMN_OFFSET_ASSERT(Unk_c25d10_Self, field_0, 0x0);
PKMN_OFFSET_ASSERT(Unk_c25d10_Self, field_8, 0x8);
struct Unk_c25d10_Arg1_0 {
    u32 _0[0x1];
    u32 field_4;
    u32 field_8;
};
PKMN_OFFSET_ASSERT(Unk_c25d10_Arg1_0, field_4, 0x4);
PKMN_OFFSET_ASSERT(Unk_c25d10_Arg1_0, field_8, 0x8);
struct Unk_c25d10_S1 {
    u64 _0[0x4];
    u64 field_20;
    u8 _28[0x8];
};
PKMN_OFFSET_ASSERT(Unk_c25d10_S1, field_20, 0x20);
struct Unk_c26310_Self {
    u8 _0[0xe9];
    u8 field_e9;
};
PKMN_OFFSET_ASSERT(Unk_c26310_Self, field_e9, 0xe9);
struct Unk_c26310_S0 {
    u16 field_0;
    u8 _2[0x1c];
    u16 field_1e;
};
PKMN_OFFSET_ASSERT(Unk_c26310_S0, field_0, 0x0);
PKMN_OFFSET_ASSERT(Unk_c26310_S0, field_1e, 0x1e);
struct Unk_c26310_S1 {
    u16 field_0;
    u8 _2[0x1a];
    u16 field_1c;
};
PKMN_OFFSET_ASSERT(Unk_c26310_S1, field_0, 0x0);
PKMN_OFFSET_ASSERT(Unk_c26310_S1, field_1c, 0x1c);
struct Unk_c26310_S2 {
    u16 field_0;
    u8 _2[0x22];
    u16 field_24;
};
PKMN_OFFSET_ASSERT(Unk_c26310_S2, field_0, 0x0);
PKMN_OFFSET_ASSERT(Unk_c26310_S2, field_24, 0x24);
struct Unk_c26310_S3 {
    u16 field_0;
    u8 _2[0x24];
    u16 field_26;
};
PKMN_OFFSET_ASSERT(Unk_c26310_S3, field_0, 0x0);
PKMN_OFFSET_ASSERT(Unk_c26310_S3, field_26, 0x26);
struct Unk_c26310_S4 {
    u16 field_0;
    u8 _2[0x26];
    u16 field_28;
};
PKMN_OFFSET_ASSERT(Unk_c26310_S4, field_0, 0x0);
PKMN_OFFSET_ASSERT(Unk_c26310_S4, field_28, 0x28);
struct Unk_c26310_S5 {
    u16 field_0;
    u8 _2[0x1e];
    u16 field_20;
};
PKMN_OFFSET_ASSERT(Unk_c26310_S5, field_0, 0x0);
PKMN_OFFSET_ASSERT(Unk_c26310_S5, field_20, 0x20);
struct Unk_c26310_S6 {
    u16 field_0;
    u8 _2[0x18];
    u16 field_1a;
};
PKMN_OFFSET_ASSERT(Unk_c26310_S6, field_0, 0x0);
PKMN_OFFSET_ASSERT(Unk_c26310_S6, field_1a, 0x1a);
struct Unk_c26310_S7 {
    u16 field_0;
    u8 _2[0x14];
    u16 field_16;
};
PKMN_OFFSET_ASSERT(Unk_c26310_S7, field_0, 0x0);
PKMN_OFFSET_ASSERT(Unk_c26310_S7, field_16, 0x16);
struct Unk_c26310_S8 {
    u16 field_0;
    u8 _2[0x20];
    u16 field_22;
};
PKMN_OFFSET_ASSERT(Unk_c26310_S8, field_0, 0x0);
PKMN_OFFSET_ASSERT(Unk_c26310_S8, field_22, 0x22);
struct Unk_23e1050;
struct Unk_c298c0_Arg1 {
    virtual void vf0();
    virtual void vf1();
    virtual Unk_23e1050* vf2(u64, u64);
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
struct Unk_c298c0_Arg3_0_48 {
    virtual void vf0();
    virtual void vf1();
    virtual void vf2();
    virtual void vf3();
};
struct Unk_23e1050 {
    Unk_23e1050(void*, void*);
    u64 _0[0x1];
    Unk_c298c0_Arg1* field_8;
    Unk_23e1050* field_10;
    u64 field_18;
    u64 field_20;
};
PKMN_OFFSET_ASSERT(Unk_23e1050, field_8, 0x8);
PKMN_OFFSET_ASSERT(Unk_23e1050, field_10, 0x10);
PKMN_OFFSET_ASSERT(Unk_23e1050, field_18, 0x18);
PKMN_OFFSET_ASSERT(Unk_23e1050, field_20, 0x20);
struct Unk_c298c0_Arg2_0_48 {
    virtual void vf0();
    virtual void vf1();
    virtual void vf2();
    virtual void vf3();
};
struct Unk_c298c0_Arg3_0 {
    u64 _0[0x9];
    u64 field_48;
};
PKMN_OFFSET_ASSERT(Unk_c298c0_Arg3_0, field_48, 0x48);
struct Unk_c298c0_Arg2_0 {
    u64 _0[0x9];
    u64 field_48;
};
PKMN_OFFSET_ASSERT(Unk_c298c0_Arg2_0, field_48, 0x48);
void Unk_c33590_call(Unk_c33590*);
namespace nn {
namespace diag {
namespace detail {
[[noreturn]] void AbortImpl(const char*, const char*, const char*, s32);
}
}  // namespace diag
}  // namespace nn
void Unk_c2cea0(void*);
bool Unk_13575e0_check(const Unk_13575e0*);
Unk_ea3d10_Result* Unk_ea3d10_getField70Ptr(Unk_ea3d10*);
extern Unk_24ba4e0_Data_0* Unk_24ba4e0;
extern void* Unk_24ba608;
namespace nn {
namespace os {
Unk_17e9010_Result* GetTlsValue(nn::os::TlsSlot);
}
}  // namespace nn
u64 Unk_65d700();
extern u32 Unk_2771620;
u32 Unk_c21ad0_get(const Unk_c21ad0*);
u8 Unk_c20c10(const u32&);
extern "C" void* memcpy(void*, const void*, unsigned long);
void Unk_c26510(void*, u32, u64);

// 0x7100c23700
bool Unk_c23700(void* a0) {
    Unk_c23700_Self* self = static_cast<Unk_c23700_Self*>(a0);
    Unk_c23700_Local28 l0 = self->field_2c8->vf2();
    Unk_c23700_Local28_0* p0 = l0.field_0;
    if (p0 != nullptr) {
        Unk_c23700_Local28_0_60* p1 = p0->field_60;
        Unk_c23700_Local28_0_60* p2;
        if (p1 != nullptr) {
            void* r0 = p1->vf0();
            void* r1 = Unk_23d9f88::Unk_GetType();
            if (!Unk_IsKind(static_cast<Unk_239a418_Type*>(r0),
                            static_cast<Unk_239a418_Type*>(r1))) {
                p2 = nullptr;
            } else {
                p2 = reinterpret_cast<Unk_c23700_Local28_0_60*>(reinterpret_cast<u8*>(p1) - 0x50);
            }
        } else {
            p2 = p1;
        }
        reinterpret_cast<Unk_c23700_Local28_0_48*>(&p0->field_48)->vf3();
        if (p2 != nullptr) {
            Unk_c33590_call(reinterpret_cast<Unk_c33590*>(p2->field_278));
            return p2->field_278->field_54 - 2 < 3;
        }
    }
    nn::diag::detail::AbortImpl("", "", "", 0);
}

// 0x7100c237d0
void Unk_c237d0(void* a0) {
    Unk_c237d0_Self* self = static_cast<Unk_c237d0_Self*>(a0);
    Unk_c237d0_Local38 l0 = self->field_2c8->vf2();
    Unk_c237d0_Local38_0* p0 = l0.field_0;
    if (p0 != nullptr) {
        Unk_c237d0_Local38_0_60* p1 = p0->field_60;
        Unk_c237d0_Local38_0_60* p2;
        if (p1 != nullptr) {
            void* r0 = p1->vf0();
            void* r1 = Unk_23d9f88::Unk_GetType();
            if (!Unk_IsKind(static_cast<Unk_239a418_Type*>(r0),
                            static_cast<Unk_239a418_Type*>(r1))) {
                p2 = nullptr;
            } else {
                p2 = reinterpret_cast<Unk_c237d0_Local38_0_60*>(reinterpret_cast<u8*>(p1) - 0x50);
            }
        } else {
            p2 = p1;
        }
        reinterpret_cast<Unk_c237d0_Local38_0_48*>(&p0->field_48)->vf3();
        if (p2 != nullptr) {
            Unk_c2cea0(self->field_710);
            Unk_c33590_call(static_cast<Unk_c33590*>(p2->field_278));
            return;
        }
    }
    nn::diag::detail::AbortImpl("", "", "", 0);
}

// 0x7100c23c10
bool Unk_c23c10(void* a0) {
    Unk_c23c10_Self* self = static_cast<Unk_c23c10_Self*>(a0);
    Unk_24ba4e0_Data_0* p0 = Unk_24ba4e0;
    Unk_24ba4e0_Data_0_1f0* p1 = p0->field_1f0;
    if (p1 != nullptr) {
        reinterpret_cast<Unk_24ba4e0_Data_0_1f0_48*>(&p1->field_48)->vf2();
        bool r0 = Unk_13575e0_check(reinterpret_cast<const Unk_13575e0*>(p1));
        reinterpret_cast<Unk_24ba4e0_Data_0_1f0_48*>(&p1->field_48)->vf3();
        if (r0) {
            Unk_c23c10_Self_710* p2 = self->field_710;
            self->field_710 = nullptr;
            if (p2 == nullptr) {
                return true;
            }
            reinterpret_cast<Unk_c23c10_Self_710_48*>(&p2->field_48)->vf3();
            return true;
        }
    } else {
        bool r1 = Unk_13575e0_check(nullptr);
        if (r1) {
            Unk_c23c10_Self_710* p3 = self->field_710;
            self->field_710 = nullptr;
            if (p3 == nullptr) {
                return true;
            }
            reinterpret_cast<Unk_c23c10_Self_710_48*>(&p3->field_48)->vf3();
            return true;
        }
    }
    void* p4 = Unk_24ba608;
    Unk_ea3d10_Result* r2 = Unk_ea3d10_getField70Ptr(static_cast<Unk_ea3d10*>(p4));
    u32 v0 = self->field_718;
    r2->field_e0 = v0;
    Unk_c23c10_Self_710* p5 = self->field_710;
    self->field_710 = nullptr;
    if (p5 == nullptr) {
        return true;
    }
    reinterpret_cast<Unk_c23c10_Self_710_48*>(&p5->field_48)->vf3();
    return true;
}

// 0x7100c241f0
u64 Unk_c241f0(void* a0, u64 a1) {
    Unk_c241f0_Self* self = static_cast<Unk_c241f0_Self*>(a0);
    self->field_10 = 0;
    self->field_18 = 0;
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
    self->field_20 = v3;
    self->field_28 = 0;
    self->field_30 = 0;
    self->field_38 = 0;
    self->field_40 = 0;
    self->field_48 = 0;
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
    self->field_50 = v7;
    self->field_58 = 0;
    self->field_60 = 0;
    self->field_68 = 0;
    self->field_70 = 0;
    self->field_78 = 0;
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
    self->field_80 = v11;
    self->field_88 = 0;
    self->field_90 = 0;
    self->field_98 = 0;
    self->field_a0 = 0;
    self->field_a8 = 0;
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
    self->field_b0 = v15;
    self->field_b8 = 0;
    self->field_c0 = 0;
    self->field_c8 = 0;
    self->field_d0 = 0;
    self->field_d8 = 0;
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
    self->field_e0 = v19;
    self->field_e8 = 0;
    self->field_f0 = 0;
    self->field_f8 = 0;
    self->field_100 = 0;
    self->field_108 = 0;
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
    self->field_110 = v23;
    self->field_118 = 0;
    self->field_120 = 0;
    self->field_128 = 0;
    self->field_130 = 0;
    self->field_138 = 0;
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
    self->field_140 = v27;
    self->field_148 = 0;
    self->field_150 = 0;
    self->field_158 = 0;
    self->field_160 = 0;
    self->field_168 = 0;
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
    self->field_170 = v31;
    self->field_178 = 0;
    self->field_180 = 0;
    self->field_188 = 0;
    self->field_190 = 0;
    self->field_198 = 0;
    Unk_17e9010_Result* r16 = nn::os::GetTlsValue(nn::os::TlsSlot{Unk_2771620});
    u64 v34;
    if (r16 != nullptr) {
        u64 v32 = r16->field_80;
        if (v32 != 0) {
            u64 v33 = reinterpret_cast<u64*>(reinterpret_cast<u8*>(r16) - 0x8)[v32];
            v34 = v33;
        } else {
            v34 = 0;
        }
    } else {
        v34 = 0;
    }
    u64 v35;
    if (v34 == 0) {
        u64 r17 = Unk_65d700();
        v35 = r17;
    } else {
        v35 = v34;
    }
    self->field_1a0 = v35;
    self->field_1a8 = 0;
    self->field_1b0 = 0;
    self->field_1b8 = 0;
    self->field_1c0 = 0;
    self->field_1c8 = 0;
    Unk_17e9010_Result* r18 = nn::os::GetTlsValue(nn::os::TlsSlot{Unk_2771620});
    u64 v38;
    if (r18 != nullptr) {
        u64 v36 = r18->field_80;
        if (v36 != 0) {
            u64 v37 = reinterpret_cast<u64*>(reinterpret_cast<u8*>(r18) - 0x8)[v36];
            v38 = v37;
        } else {
            v38 = 0;
        }
    } else {
        v38 = 0;
    }
    u64 v39;
    if (v38 == 0) {
        u64 r19 = Unk_65d700();
        v39 = r19;
    } else {
        v39 = v38;
    }
    self->field_1d0 = v39;
    self->field_1d8 = 0;
    self->field_1e0 = 0;
    self->field_1e8 = 0;
    self->field_1f0 = 0;
    self->field_1f8 = 0;
    Unk_17e9010_Result* r20 = nn::os::GetTlsValue(nn::os::TlsSlot{Unk_2771620});
    u64 v42;
    if (r20 != nullptr) {
        u64 v40 = r20->field_80;
        if (v40 != 0) {
            u64 v41 = reinterpret_cast<u64*>(reinterpret_cast<u8*>(r20) - 0x8)[v40];
            v42 = v41;
        } else {
            v42 = 0;
        }
    } else {
        v42 = 0;
    }
    u64 v43;
    if (v42 == 0) {
        u64 r21 = Unk_65d700();
        v43 = r21;
    } else {
        v43 = v42;
    }
    self->field_200 = v43;
    self->field_208 = 0;
    self->field_210 = 0;
    self->field_0 = a1;
    return v43;
}

// 0x7100c247d0
void Unk_c247d0(void* a0) {
    Unk_c247d0_Self* self = static_cast<Unk_c247d0_Self*>(a0);
    u64 v0 = self->field_1e8;
    if (v0 != 0) {
        self->field_1f0 = v0;
        self->field_200->vf3(v0, self->field_1f8 - v0, 8);
    }
    u64 v1 = self->field_1b8;
    if (v1 != 0) {
        self->field_1c0 = v1;
        self->field_1d0->vf3(v1, self->field_1c8 - v1, 8);
    }
    u64 v2 = self->field_188;
    if (v2 != 0) {
        self->field_190 = v2;
        self->field_1a0->vf3(v2, self->field_198 - v2, 8);
    }
    u64 v3 = self->field_158;
    if (v3 != 0) {
        self->field_160 = v3;
        self->field_170->vf3(v3, self->field_168 - v3, 8);
    }
    u64 v4 = self->field_128;
    if (v4 != 0) {
        self->field_130 = v4;
        self->field_140->vf3(v4, self->field_138 - v4, 8);
    }
    u64 v5 = self->field_f8;
    if (v5 != 0) {
        self->field_100 = v5;
        self->field_110->vf3(v5, self->field_108 - v5, 8);
    }
    u64 v6 = self->field_c8;
    if (v6 != 0) {
        self->field_d0 = v6;
        self->field_e0->vf3(v6, self->field_d8 - v6, 8);
    }
    u64 v7 = self->field_98;
    if (v7 != 0) {
        self->field_a0 = v7;
        self->field_b0->vf3(v7, self->field_a8 - v7, 8);
    }
    u64 v8 = self->field_68;
    if (v8 != 0) {
        self->field_70 = v8;
        self->field_80->vf3(v8, self->field_78 - v8, 8);
    }
    u64 v9 = self->field_38;
    if (v9 != 0) {
        self->field_40 = v9;
        self->field_50->vf3(v9, self->field_48 - v9, 8);
    }
    u64 v10 = self->field_8;
    if (v10 == 0) {
        return;
    }
    self->field_10 = v10;
    self->field_20->vf3(v10, self->field_18 - v10, 8);
}

// 0x7100c25d10
void Unk_c25d10(void* a0, void* a1) {
    Unk_c25d10_Self* self = static_cast<Unk_c25d10_Self*>(a0);
    Unk_c25d10_Arg1_0** p1_ = static_cast<Unk_c25d10_Arg1_0**>(a1);
    Unk_c25d10_Arg1_0* p0 = *p1_;
    u32 v0 = p0->field_4;
    if (v0 - 6 > 8) {
        return;
    }
    u64 v1 = self->field_0;
    Unk_2432c78* p1 = self->field_8;
    u32 v2 = p0->field_8;
    if (!p1->Unk_137c850(v0, v2)) {
        return;
    }
    u32 l0;
    l0 = 0;
    u32 v3 = p0->field_4;
    u32 v4;
    switch (v3) {
        case 6: {
            v4 = 9;
            l0 = v4;
            break;
        }
        case 0xa: {
            v4 = 7;
            l0 = v4;
            break;
        }
        case 8: {
            v4 = 2;
            l0 = v4;
            break;
        }
        case 9: {
            v4 = 1;
            l0 = v4;
            break;
        }
        case 0xd: {
            v4 = 5;
            l0 = v4;
            break;
        }
        case 7: {
            v4 = 8;
            l0 = v4;
            break;
        }
        case 0xb: {
            v4 = 0xa;
            l0 = v4;
            break;
        }
        case 0xc: {
            u32 r0 = Unk_c21ad0_get(reinterpret_cast<const Unk_c21ad0*>(p0));
            v4 = (r0 & 1) != 0 ? 4 : 3;
            l0 = v4;
            break;
        }
        case 0xe: {
            v4 = 6;
            l0 = v4;
            break;
        }
    }
    u64 v5 = Unk_c20c10(l0);
    Unk_c25d10_S0* p2 = &static_cast<Unk_c25d10_S0*>(reinterpret_cast<void*>(v1))[v5];
    void* p3 = p2->field_10;
    void* p4 = p2->field_18;
    if (p3 != p4) {
        u64 v6 = static_cast<Unk_c25d10_S1*>(reinterpret_cast<void*>(v1))[v5].field_20;
        u32 v7 = Unk_2771620;
        Unk_17e9010_Result* r1 = nn::os::GetTlsValue(nn::os::TlsSlot{v7});
        u64 v8 = r1->field_80;
        if (v8 >= 0x10) {
            abort();
        }
        reinterpret_cast<u64*>(r1)[v8] = v6;
        u64 v9 = r1->field_80;
        r1->field_80 = v9 + 1;
        memcpy(p3, reinterpret_cast<const void*>(p0), 0x140);
        u64 v10 = r1->field_80;
        r1->field_80 = v10 - 1;
        void* p5 = p2->field_10;
        p2->field_10 = static_cast<u8*>(p5) + 0x140;
        return;
    }
    reinterpret_cast<std::__1::vector<Unk_c260c0, Unk_2771620_Allocator<Unk_c260c0>>*>(
        v1 + v5 * 0x30 + 8)
        ->__push_back_slow_path<const Unk_c260c0&>(*reinterpret_cast<Unk_c260c0*>(p0));
}

// 0x7100c26310
void Unk_c26310(void* a0, void* a1) {
    Unk_c26310_Self* self = static_cast<Unk_c26310_Self*>(a0);
    s32* p1_ = static_cast<s32*>(a1);
    Unk_c26310_S0* p0 = reinterpret_cast<Unk_c26310_S0*>(reinterpret_cast<u64>(p1_) - *p1_);
    u64 v0;
    if (p0->field_0 < 0x1f) {
        v0 = 0;
    } else {
        u16 v1 = p0->field_1e;
        if (static_cast<u64>(v1) != 0) {
            u64 v2 = *reinterpret_cast<u64*>(reinterpret_cast<u8*>(p1_) + static_cast<u64>(v1));
            v0 = v2;
        } else {
            v0 = 0;
        }
    }
    Unk_c26510(self, 9, v0);
    Unk_c26310_S1* p1 = reinterpret_cast<Unk_c26310_S1*>(reinterpret_cast<u64>(p1_) - *p1_);
    u64 v3;
    if (p1->field_0 < 0x1d) {
        v3 = 0;
    } else {
        u16 v4 = p1->field_1c;
        if (static_cast<u64>(v4) != 0) {
            u64 v5 = *reinterpret_cast<u64*>(reinterpret_cast<u8*>(p1_) + static_cast<u64>(v4));
            v3 = v5;
        } else {
            v3 = 0;
        }
    }
    Unk_c26510(self, 8, v3);
    Unk_c26310_S2* p2 = reinterpret_cast<Unk_c26310_S2*>(reinterpret_cast<u64>(p1_) - *p1_);
    u64 v6;
    if (p2->field_0 < 0x25) {
        v6 = 0;
    } else {
        u16 v7 = p2->field_24;
        if (static_cast<u64>(v7) != 0) {
            u64 v8 = *reinterpret_cast<u64*>(reinterpret_cast<u8*>(p1_) + static_cast<u64>(v7));
            v6 = v8;
        } else {
            v6 = 0;
        }
    }
    Unk_c26510(self, 0xc, v6);
    Unk_c26310_S3* p3 = reinterpret_cast<Unk_c26310_S3*>(reinterpret_cast<u64>(p1_) - *p1_);
    u64 v9;
    if (p3->field_0 < 0x27) {
        v9 = 0;
    } else {
        u16 v10 = p3->field_26;
        if (static_cast<u64>(v10) != 0) {
            u64 v11 = *reinterpret_cast<u64*>(reinterpret_cast<u8*>(p1_) + static_cast<u64>(v10));
            v9 = v11;
        } else {
            v9 = 0;
        }
    }
    Unk_c26510(self, 0xd, v9);
    Unk_c26310_S4* p4 = reinterpret_cast<Unk_c26310_S4*>(reinterpret_cast<u64>(p1_) - *p1_);
    u64 v12;
    if (p4->field_0 < 0x29) {
        v12 = 0;
    } else {
        u16 v13 = p4->field_28;
        if (static_cast<u64>(v13) != 0) {
            u64 v14 = *reinterpret_cast<u64*>(reinterpret_cast<u8*>(p1_) + static_cast<u64>(v13));
            v12 = v14;
        } else {
            v12 = 0;
        }
    }
    Unk_c26510(self, 0xe, v12);
    Unk_c26310_S5* p5 = reinterpret_cast<Unk_c26310_S5*>(reinterpret_cast<u64>(p1_) - *p1_);
    u64 v15;
    if (p5->field_0 < 0x21) {
        v15 = 0;
    } else {
        u16 v16 = p5->field_20;
        if (static_cast<u64>(v16) != 0) {
            u64 v17 = *reinterpret_cast<u64*>(reinterpret_cast<u8*>(p1_) + static_cast<u64>(v16));
            v15 = v17;
        } else {
            v15 = 0;
        }
    }
    Unk_c26510(self, 0xa, v15);
    Unk_c26310_S6* p6 = reinterpret_cast<Unk_c26310_S6*>(reinterpret_cast<u64>(p1_) - *p1_);
    u64 v18;
    if (p6->field_0 < 0x1b) {
        v18 = 0;
    } else {
        u16 v19 = p6->field_1a;
        if (static_cast<u64>(v19) != 0) {
            u64 v20 = *reinterpret_cast<u64*>(reinterpret_cast<u8*>(p1_) + static_cast<u64>(v19));
            v18 = v20;
        } else {
            v18 = 0;
        }
    }
    Unk_c26510(self, 7, v18);
    Unk_c26310_S7* p7 = reinterpret_cast<Unk_c26310_S7*>(reinterpret_cast<u64>(p1_) - *p1_);
    u64 v21;
    if (p7->field_0 < 0x17) {
        v21 = 0;
    } else {
        u16 v22 = p7->field_16;
        if (static_cast<u64>(v22) != 0) {
            u64 v23 = *reinterpret_cast<u64*>(reinterpret_cast<u8*>(p1_) + static_cast<u64>(v22));
            v21 = v23;
        } else {
            v21 = 0;
        }
    }
    Unk_c26510(self, 6, v21);
    Unk_c26310_S8* p8 = reinterpret_cast<Unk_c26310_S8*>(reinterpret_cast<u64>(p1_) - *p1_);
    u64 v24;
    if (p8->field_0 < 0x23) {
        v24 = 0;
    } else {
        u16 v25 = p8->field_22;
        if (static_cast<u64>(v25) != 0) {
            u64 v26 = *reinterpret_cast<u64*>(reinterpret_cast<u8*>(p1_) + static_cast<u64>(v25));
            v24 = v26;
        } else {
            v24 = 0;
        }
    }
    Unk_c26510(self, 0xb, v24);
    self->field_e9 = 1;
}

// 0x7100c298c0
Unk_23e1050* Unk_c298c0(void*, void* a1, void* a2, void* a3) {
    Unk_c298c0_Arg1* p1_ = static_cast<Unk_c298c0_Arg1*>(a1);
    Unk_c298c0_Arg2_0** p2_ = static_cast<Unk_c298c0_Arg2_0**>(a2);
    Unk_c298c0_Arg3_0** p3_ = static_cast<Unk_c298c0_Arg3_0**>(a3);
    Unk_17e9010_Result* r0 = nn::os::GetTlsValue(nn::os::TlsSlot{Unk_2771620});
    u64 v0 = r0->field_80;
    if (v0 >= 0x10) {
        abort();
    }
    reinterpret_cast<u64*>(r0)[v0] = reinterpret_cast<u64>(p1_);
    ++r0->field_80;
    Unk_23e1050* r1 = p1_->vf2(0x370, 0x10);
    if (r1 == nullptr) {
        p1_->vf23();
    }
    Unk_c298c0_Arg2_0* p0 = *p2_;
    *p2_ = nullptr;
    Unk_c298c0_Arg2_0* l0;
    l0 = p0;
    Unk_c298c0_Arg3_0* p1 = *p3_;
    Unk_c298c0_Arg3_0* l1;
    l1 = p1;
    if (p1 != nullptr) {
        reinterpret_cast<Unk_c298c0_Arg3_0_48*>(&p1->field_48)->vf2();
    }
    new (r1) Unk_23e1050(&l0, &l1);
    Unk_c298c0_Arg3_0* p2 = l1;
    if (p2 != nullptr) {
        reinterpret_cast<Unk_c298c0_Arg3_0_48*>(&p2->field_48)->vf3();
        l1 = nullptr;
    }
    Unk_c298c0_Arg2_0* p3 = l0;
    if (p3 != nullptr) {
        reinterpret_cast<Unk_c298c0_Arg2_0_48*>(&p3->field_48)->vf3();
        l0 = nullptr;
    }
    r1->field_8 = p1_;
    r1->field_10 = r1;
    r1->field_18 = 0x370;
    r1->field_20 = 0x10;
    --r0->field_80;
    return r1;
}
