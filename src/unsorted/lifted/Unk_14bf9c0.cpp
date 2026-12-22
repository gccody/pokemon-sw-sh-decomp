// Scope: common
// Lifted from the original's instructions by tools/liftgen.py: placeholder
// types and names. Rename and move once the owning classes are known.
#include <stdlib.h>
#include <types.h>
#include <new>

struct Unk_14c93e0;
struct Unk_17c19e0;
struct Unk_17c1b70;
struct Unk_239a418;
struct Unk_23f4660;
struct Unk_6580f0;
struct Unk_672950_Object;
namespace nn {
namespace os {
struct TlsSlot {
    u32 _innerValue;
};
}  // namespace os
}  // namespace nn
struct Unk_14bf9c0_Self_58 {
    u8 _0[0x1e8];
    u32 field_1e8;
    u8 _1ec[0x4];
    u8 field_1f0[0x47c];
    u32 field_66c;
};
PKMN_OFFSET_ASSERT(Unk_14bf9c0_Self_58, field_1e8, 0x1e8);
PKMN_OFFSET_ASSERT(Unk_14bf9c0_Self_58, field_1f0, 0x1f0);
PKMN_OFFSET_ASSERT(Unk_14bf9c0_Self_58, field_66c, 0x66c);
struct Unk_b6f8c0 {
    Unk_b6f8c0();
};
struct Unk_14bf9c0_Self {
    u8 _0[0x58];
    Unk_14bf9c0_Self_58* field_58;
};
PKMN_OFFSET_ASSERT(Unk_14bf9c0_Self, field_58, 0x58);
struct Unk_14bf9c0_Local1f8 {
    u8 _0[0x38];
    u8 field_38[0x190];
};
PKMN_OFFSET_ASSERT(Unk_14bf9c0_Local1f8, field_38, 0x38);
struct Unk_14bfa20_S0 {
    u32 field_0;
    u8 field_4;
    u8 _5[0x3];
};
PKMN_OFFSET_ASSERT(Unk_14bfa20_S0, field_0, 0x0);
PKMN_OFFSET_ASSERT(Unk_14bfa20_S0, field_4, 0x4);
struct Unk_14bfa20_Self {
    u8 _0[0x58];
    u64 field_58;
};
PKMN_OFFSET_ASSERT(Unk_14bfa20_Self, field_58, 0x58);
struct Unk_14bfbb0_Arg1_0;
struct Unk_14bfbb0_Arg1_0_48 {
    virtual void vf0();
    virtual void vf1();
    virtual void vf2();
    virtual Unk_14bfbb0_Arg1_0* vf3();
};
struct Unk_14bfbb0_Self_58 {
    u8 _0[0x78];
    Unk_14bfbb0_Arg1_0* field_78;
};
PKMN_OFFSET_ASSERT(Unk_14bfbb0_Self_58, field_78, 0x78);
struct Unk_14bfbb0_Self {
    u8 _0[0x58];
    Unk_14bfbb0_Self_58* field_58;
};
PKMN_OFFSET_ASSERT(Unk_14bfbb0_Self, field_58, 0x58);
struct Unk_14bfbb0_Arg1_0 {
    u8 _0[0x48];
    u64 field_48;
};
PKMN_OFFSET_ASSERT(Unk_14bfbb0_Arg1_0, field_48, 0x48);
struct Unk_14bfff0_Self_50;
struct Unk_14bfff0_Self_58;
struct Unk_14bfff0_Self {
    u8 _0[0x50];
    Unk_14bfff0_Self_50* field_50;
    Unk_14bfff0_Self_58* field_58;
    u64 field_60;
    u64 field_68;
};
PKMN_OFFSET_ASSERT(Unk_14bfff0_Self, field_50, 0x50);
PKMN_OFFSET_ASSERT(Unk_14bfff0_Self, field_58, 0x58);
PKMN_OFFSET_ASSERT(Unk_14bfff0_Self, field_60, 0x60);
PKMN_OFFSET_ASSERT(Unk_14bfff0_Self, field_68, 0x68);
struct Unk_14bfff0_Self_50_a8;
struct Unk_14bfff0_Self_50_c8;
struct Unk_14bfff0_Self_50 {
    u8 _0[0xa0];
    u64 field_a0;
    Unk_14bfff0_Self_50_a8* field_a8;
    u64 field_b0;
    u64 field_b8;
    u64 field_c0;
    Unk_14bfff0_Self_50_c8* field_c8;
    u64 field_d0;
    u64 field_d8;
};
PKMN_OFFSET_ASSERT(Unk_14bfff0_Self_50, field_a0, 0xa0);
PKMN_OFFSET_ASSERT(Unk_14bfff0_Self_50, field_a8, 0xa8);
PKMN_OFFSET_ASSERT(Unk_14bfff0_Self_50, field_b0, 0xb0);
PKMN_OFFSET_ASSERT(Unk_14bfff0_Self_50, field_b8, 0xb8);
PKMN_OFFSET_ASSERT(Unk_14bfff0_Self_50, field_c0, 0xc0);
PKMN_OFFSET_ASSERT(Unk_14bfff0_Self_50, field_c8, 0xc8);
PKMN_OFFSET_ASSERT(Unk_14bfff0_Self_50, field_d0, 0xd0);
PKMN_OFFSET_ASSERT(Unk_14bfff0_Self_50, field_d8, 0xd8);
struct Unk_14bfff0_Self_50_c8 {
    virtual void vf0();
    virtual void vf1();
    virtual void vf2();
    virtual void vf3(u64, u64, u64);
};
struct Unk_14bfff0_Self_50_a8 {
    virtual void vf0();
    virtual void vf1();
    virtual void vf2();
    virtual void vf3(u64, u64, u64);
};
struct Unk_14bfff0_Self_58 {
    virtual void vf0();
    virtual void vf1();
    virtual void vf2();
    virtual void vf3(void*, u64, u64);
};
struct Unk_14c02f0_Self_70;
struct Unk_14c02f0_Self_78;
struct Unk_14c02f0_Self {
    u8 _0[0x70];
    Unk_14c02f0_Self_70* field_70;
    Unk_14c02f0_Self_78* field_78;
};
PKMN_OFFSET_ASSERT(Unk_14c02f0_Self, field_70, 0x70);
PKMN_OFFSET_ASSERT(Unk_14c02f0_Self, field_78, 0x78);
struct Unk_14c02f0_Self_70_48 {
    virtual void vf0();
    virtual void vf1();
    virtual void vf2();
    virtual void vf3();
};
struct Unk_14c02f0_Self_78_48 {
    virtual void vf0();
    virtual void vf1();
    virtual void vf2();
    virtual void vf3();
};
struct Unk_14c02f0_Self_70 {
    u8 _0[0x48];
    u64 field_48;
};
PKMN_OFFSET_ASSERT(Unk_14c02f0_Self_70, field_48, 0x48);
struct Unk_14c02f0_Self_78 {
    u8 _0[0x48];
    u64 field_48;
};
PKMN_OFFSET_ASSERT(Unk_14c02f0_Self_78, field_48, 0x48);
struct Unk_14c0f50_Self_158;
struct Unk_14c0f50_Self {
    u8 _0[0x158];
    Unk_14c0f50_Self_158* field_158;
};
PKMN_OFFSET_ASSERT(Unk_14c0f50_Self, field_158, 0x158);
struct Unk_14c0f50_Self_158_48 {
    virtual void vf0();
    virtual void vf1();
    virtual void vf2();
    virtual void vf3();
};
struct Unk_14c0f50_Self_158 {
    u8 _0[0x48];
    u64 field_48;
};
PKMN_OFFSET_ASSERT(Unk_14c0f50_Self_158, field_48, 0x48);
struct Unk_14c1660_Self_160;
struct Unk_14c1660_Self_168;
struct Unk_14c1660_Self_170;
struct Unk_14c1660_Self_178;
struct Unk_14c1660_Self_180;
struct Unk_14c1660_Self_188;
struct Unk_14c1660_Self_190;
struct Unk_14c1660_Self_198;
struct Unk_14c1660_Self_1a0;
struct Unk_14c1660_Self_1a8;
struct Unk_14c1660_Self {
    u8 _0[0x160];
    Unk_14c1660_Self_160* field_160;
    Unk_14c1660_Self_168* field_168;
    Unk_14c1660_Self_170* field_170;
    Unk_14c1660_Self_178* field_178;
    Unk_14c1660_Self_180* field_180;
    Unk_14c1660_Self_188* field_188;
    Unk_14c1660_Self_190* field_190;
    Unk_14c1660_Self_198* field_198;
    Unk_14c1660_Self_1a0* field_1a0;
    Unk_14c1660_Self_1a8* field_1a8;
};
PKMN_OFFSET_ASSERT(Unk_14c1660_Self, field_160, 0x160);
PKMN_OFFSET_ASSERT(Unk_14c1660_Self, field_168, 0x168);
PKMN_OFFSET_ASSERT(Unk_14c1660_Self, field_170, 0x170);
PKMN_OFFSET_ASSERT(Unk_14c1660_Self, field_178, 0x178);
PKMN_OFFSET_ASSERT(Unk_14c1660_Self, field_180, 0x180);
PKMN_OFFSET_ASSERT(Unk_14c1660_Self, field_188, 0x188);
PKMN_OFFSET_ASSERT(Unk_14c1660_Self, field_190, 0x190);
PKMN_OFFSET_ASSERT(Unk_14c1660_Self, field_198, 0x198);
PKMN_OFFSET_ASSERT(Unk_14c1660_Self, field_1a0, 0x1a0);
PKMN_OFFSET_ASSERT(Unk_14c1660_Self, field_1a8, 0x1a8);
struct Unk_14c1660_Self_160_48 {
    virtual void vf0();
    virtual void vf1();
    virtual void vf2();
    virtual void vf3();
};
struct Unk_14c1660_Self_168_48 {
    virtual void vf0();
    virtual void vf1();
    virtual void vf2();
    virtual void vf3();
};
struct Unk_14c1660_Self_170_48 {
    virtual void vf0();
    virtual void vf1();
    virtual void vf2();
    virtual void vf3();
};
struct Unk_14c1660_Self_178_48 {
    virtual void vf0();
    virtual void vf1();
    virtual void vf2();
    virtual void vf3();
};
struct Unk_14c1660_Self_180_48 {
    virtual void vf0();
    virtual void vf1();
    virtual void vf2();
    virtual void vf3();
};
struct Unk_14c1660_Self_188_48 {
    virtual void vf0();
    virtual void vf1();
    virtual void vf2();
    virtual void vf3();
};
struct Unk_14c1660_Self_190_48 {
    virtual void vf0();
    virtual void vf1();
    virtual void vf2();
    virtual void vf3();
};
struct Unk_14c1660_Self_198_48 {
    virtual void vf0();
    virtual void vf1();
    virtual void vf2();
    virtual void vf3();
};
struct Unk_14c1660_Self_1a0_48 {
    virtual void vf0();
    virtual void vf1();
    virtual void vf2();
    virtual void vf3();
};
struct Unk_14c1660_Self_1a8_48 {
    virtual void vf0();
    virtual void vf1();
    virtual void vf2();
    virtual void vf3();
};
struct Unk_14c1660_Self_160 {
    u8 _0[0x48];
    u64 field_48;
};
PKMN_OFFSET_ASSERT(Unk_14c1660_Self_160, field_48, 0x48);
struct Unk_14c1660_Self_168 {
    u8 _0[0x48];
    u64 field_48;
};
PKMN_OFFSET_ASSERT(Unk_14c1660_Self_168, field_48, 0x48);
struct Unk_14c1660_Self_170 {
    u8 _0[0x48];
    u64 field_48;
};
PKMN_OFFSET_ASSERT(Unk_14c1660_Self_170, field_48, 0x48);
struct Unk_14c1660_Self_178 {
    u8 _0[0x48];
    u64 field_48;
};
PKMN_OFFSET_ASSERT(Unk_14c1660_Self_178, field_48, 0x48);
struct Unk_14c1660_Self_180 {
    u8 _0[0x48];
    u64 field_48;
};
PKMN_OFFSET_ASSERT(Unk_14c1660_Self_180, field_48, 0x48);
struct Unk_14c1660_Self_188 {
    u8 _0[0x48];
    u64 field_48;
};
PKMN_OFFSET_ASSERT(Unk_14c1660_Self_188, field_48, 0x48);
struct Unk_14c1660_Self_190 {
    u8 _0[0x48];
    u64 field_48;
};
PKMN_OFFSET_ASSERT(Unk_14c1660_Self_190, field_48, 0x48);
struct Unk_14c1660_Self_198 {
    u8 _0[0x48];
    u64 field_48;
};
PKMN_OFFSET_ASSERT(Unk_14c1660_Self_198, field_48, 0x48);
struct Unk_14c1660_Self_1a0 {
    u8 _0[0x48];
    u64 field_48;
};
PKMN_OFFSET_ASSERT(Unk_14c1660_Self_1a0, field_48, 0x48);
struct Unk_14c1660_Self_1a8 {
    u8 _0[0x48];
    u64 field_48;
};
PKMN_OFFSET_ASSERT(Unk_14c1660_Self_1a8, field_48, 0x48);
struct Unk_14c1830_Self_1b0;
struct Unk_14c1830_Self {
    u8 _0[0x1b0];
    Unk_14c1830_Self_1b0* field_1b0;
};
PKMN_OFFSET_ASSERT(Unk_14c1830_Self, field_1b0, 0x1b0);
struct Unk_14c1830_Self_1b0_48 {
    virtual void vf0();
    virtual void vf1();
    virtual void vf2();
    virtual void vf3();
};
struct Unk_14c1830_Self_1b0 {
    u8 _0[0x48];
    u64 field_48;
};
PKMN_OFFSET_ASSERT(Unk_14c1830_Self_1b0, field_48, 0x48);
struct Unk_14c1b80_Self {
    u8 _0[0x1b8];
    void* field_1b8;
    u8 field_1c0[0x8];
};
PKMN_OFFSET_ASSERT(Unk_14c1b80_Self, field_1b8, 0x1b8);
PKMN_OFFSET_ASSERT(Unk_14c1b80_Self, field_1c0, 0x1c0);
struct Unk_14c2050_Self {
    u8 _0[0x1d8];
    void* field_1d8;
    void* field_1e0;
};
PKMN_OFFSET_ASSERT(Unk_14c2050_Self, field_1d8, 0x1d8);
PKMN_OFFSET_ASSERT(Unk_14c2050_Self, field_1e0, 0x1e0);
struct Unk_14c2880_Self_80 {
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
};
struct Unk_14c2880_Self_88 {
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
};
struct Unk_14c2880_Arg1 {
    u16 field_0;
};
PKMN_OFFSET_ASSERT(Unk_14c2880_Arg1, field_0, 0x0);
struct Unk_14c2880_Self {
    u8 _0[0x80];
    Unk_14c2880_Self_80* field_80;
    Unk_14c2880_Self_88* field_88;
    u8 _90[0x158];
    u32 field_1e8;
    u8 _1ec[0x1cc];
    u32 field_3b8;
};
PKMN_OFFSET_ASSERT(Unk_14c2880_Self, field_80, 0x80);
PKMN_OFFSET_ASSERT(Unk_14c2880_Self, field_88, 0x88);
PKMN_OFFSET_ASSERT(Unk_14c2880_Self, field_1e8, 0x1e8);
PKMN_OFFSET_ASSERT(Unk_14c2880_Self, field_3b8, 0x3b8);
struct Unk_14c3100_Self {
    u8 _0[0x5e0];
    u64 field_5e0;
    u8 _5e8[0x18];
    u8 field_600[0x8];
};
PKMN_OFFSET_ASSERT(Unk_14c3100_Self, field_5e0, 0x5e0);
PKMN_OFFSET_ASSERT(Unk_14c3100_Self, field_600, 0x600);
struct Unk_14c32c0_Self_98;
struct Unk_14c32c0_Self {
    u8 _0[0x98];
    Unk_14c32c0_Self_98* field_98;
};
PKMN_OFFSET_ASSERT(Unk_14c32c0_Self, field_98, 0x98);
struct Unk_14c32c0_Self_98_48 {
    virtual void vf0();
    virtual void vf1();
    virtual void vf2();
    virtual void vf3();
};
struct Unk_14c32c0_Self_98 {
    u8 _0[0x48];
    u64 field_48;
};
PKMN_OFFSET_ASSERT(Unk_14c32c0_Self_98, field_48, 0x48);
struct Unk_14c5520_Arg1_0_48 {
    virtual void vf0();
    virtual void vf1();
    virtual void vf2();
    virtual u64 vf3();
};
struct Unk_14c5520_Self {
    u8 _0[0x58];
    void* field_58;
};
PKMN_OFFSET_ASSERT(Unk_14c5520_Self, field_58, 0x58);
struct Unk_14c5520_Arg1_0 {
    u8 _0[0x48];
    u64 field_48;
};
PKMN_OFFSET_ASSERT(Unk_14c5520_Arg1_0, field_48, 0x48);
struct Unk_c70_Result {};
struct Unk_2443340 {
    virtual ~Unk_2443340();
    virtual void vf2();
    virtual void vf3();
    virtual void vf4();
    virtual void vf5();
    virtual void vf6();
    Unk_2443340() {}
};
struct Unk_14c6640_Arg1 {};
struct Unk_14c6950_Arg1 {
    u8 _0[0x8];
    u64 field_8;
};
PKMN_OFFSET_ASSERT(Unk_14c6950_Arg1, field_8, 0x8);
struct Unk_14c6950_Self {
    u8 _0[0x8];
    u64 field_8;
};
PKMN_OFFSET_ASSERT(Unk_14c6950_Self, field_8, 0x8);
struct Unk_2443388 {
    virtual ~Unk_2443388();
    virtual void vf2();
    virtual void vf3();
    virtual void vf4();
    virtual void vf5();
    virtual void vf6();
    Unk_2443388() {}
};
struct Unk_14c7020_Return_0;
struct Unk_14c7020_Self {
    virtual void vf0();
    virtual void vf1();
    virtual Unk_14c7020_Return_0* vf2(u64, u64);
};
struct Unk_17e9010_Result {
    u8 _0[0x80];
    u64 field_80;
};
PKMN_OFFSET_ASSERT(Unk_17e9010_Result, field_80, 0x80);
struct Unk_14c7020_Return_0_8;
struct Unk_14c7020_Return_0 {
    u8 _0[0x8];
    Unk_14c7020_Return_0_8* field_8;
    u64 field_10;
    u64 field_18;
};
PKMN_OFFSET_ASSERT(Unk_14c7020_Return_0, field_8, 0x8);
PKMN_OFFSET_ASSERT(Unk_14c7020_Return_0, field_10, 0x10);
PKMN_OFFSET_ASSERT(Unk_14c7020_Return_0, field_18, 0x18);
struct Unk_14c7020_Return_0_8_48 {
    virtual void vf0();
    virtual void vf1();
    virtual void vf2();
    virtual void vf3();
};
struct Unk_14c7020_Return_0_8 {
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
};
PKMN_OFFSET_ASSERT(Unk_14c7020_Return_0_8, field_48, 0x48);
struct Unk_14c7020_Return {
    Unk_14c7020_Return_0* field_0;
    Unk_14c7020_Self* field_8;
    u64 field_10;
    u64 field_18;
};
PKMN_OFFSET_ASSERT(Unk_14c7020_Return, field_0, 0x0);
PKMN_OFFSET_ASSERT(Unk_14c7020_Return, field_8, 0x8);
PKMN_OFFSET_ASSERT(Unk_14c7020_Return, field_10, 0x10);
PKMN_OFFSET_ASSERT(Unk_14c7020_Return, field_18, 0x18);
struct Unk_14c7020_Arg1_0 {
    u8 _0[0x8];
    void* field_8;
};
PKMN_OFFSET_ASSERT(Unk_14c7020_Arg1_0, field_8, 0x8);
struct Unk_14c7020_S0 {
    u8 _0[0x8];
};
struct Unk_2443518 {
    virtual ~Unk_2443518();
    Unk_2443518() {}
};
struct Unk_14c7850_Self_148_8;
struct Unk_14c7850_Self_148_10;
struct Unk_14c7850_Self_148_18;
struct Unk_14c7850_Self_148 {
    u8 _0[0x8];
    Unk_14c7850_Self_148_8* field_8;
    Unk_14c7850_Self_148_10* field_10;
    Unk_14c7850_Self_148_18* field_18;
};
PKMN_OFFSET_ASSERT(Unk_14c7850_Self_148, field_8, 0x8);
PKMN_OFFSET_ASSERT(Unk_14c7850_Self_148, field_10, 0x10);
PKMN_OFFSET_ASSERT(Unk_14c7850_Self_148, field_18, 0x18);
struct Unk_14c7850_Self_148_10_48 {
    virtual void vf0();
    virtual void vf1();
    virtual void vf2();
    virtual void vf3();
};
struct Unk_14c7850_Self_148_18_48 {
    virtual void vf0();
    virtual void vf1();
    virtual void vf2();
    virtual void vf3();
};
struct Unk_14c7850_Self_148_8_b0_48 {
    virtual void vf0();
    virtual void vf1();
    virtual void vf2();
    virtual void vf3();
};
struct Unk_14c7850_Self_148_8_b0;
struct Unk_14c7850_Self_148_8 {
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
    Unk_14c7850_Self_148_8_b0* field_b0;
};
PKMN_OFFSET_ASSERT(Unk_14c7850_Self_148_8, field_b0, 0xb0);
struct Unk_14c7850_Self {
    u8 _0[0x148];
    Unk_14c7850_Self_148* field_148;
};
PKMN_OFFSET_ASSERT(Unk_14c7850_Self, field_148, 0x148);
struct Unk_14c7850_Self_148_10 {
    u8 _0[0x48];
    u64 field_48;
};
PKMN_OFFSET_ASSERT(Unk_14c7850_Self_148_10, field_48, 0x48);
struct Unk_14c7850_Self_148_18 {
    u8 _0[0x48];
    u64 field_48;
};
PKMN_OFFSET_ASSERT(Unk_14c7850_Self_148_18, field_48, 0x48);
struct Unk_14c7850_Self_148_8_b0 {
    u8 _0[0x48];
    u64 field_48;
};
PKMN_OFFSET_ASSERT(Unk_14c7850_Self_148_8_b0, field_48, 0x48);
struct Unk_14c7a20_Self_8;
struct Unk_14c7a20_Self_10;
struct Unk_14c7a20_Self_18;
struct Unk_14c7a20_Self {
    u8 _0[0x8];
    Unk_14c7a20_Self_8* field_8;
    Unk_14c7a20_Self_10* field_10;
    Unk_14c7a20_Self_18* field_18;
};
PKMN_OFFSET_ASSERT(Unk_14c7a20_Self, field_8, 0x8);
PKMN_OFFSET_ASSERT(Unk_14c7a20_Self, field_10, 0x10);
PKMN_OFFSET_ASSERT(Unk_14c7a20_Self, field_18, 0x18);
struct Unk_14c7a20_Self_18_48 {
    virtual void vf0();
    virtual void vf1();
    virtual void vf2();
    virtual void vf3();
};
struct Unk_14c7a20_Self_10_48 {
    virtual void vf0();
    virtual void vf1();
    virtual void vf2();
    virtual void vf3();
};
struct Unk_14c7a20_Self_8_48 {
    virtual void vf0();
    virtual void vf1();
    virtual void vf2();
    virtual u64 vf3();
};
struct Unk_14c7a20_Self_18 {
    u8 _0[0x48];
    u64 field_48;
};
PKMN_OFFSET_ASSERT(Unk_14c7a20_Self_18, field_48, 0x48);
struct Unk_14c7a20_Self_10 {
    u8 _0[0x48];
    u64 field_48;
};
PKMN_OFFSET_ASSERT(Unk_14c7a20_Self_10, field_48, 0x48);
struct Unk_14c7a20_Self_8 {
    u8 _0[0x48];
    u64 field_48;
};
PKMN_OFFSET_ASSERT(Unk_14c7a20_Self_8, field_48, 0x48);
struct Unk_14c7aa0_Self_8;
struct Unk_14c7aa0_Self_10;
struct Unk_14c7aa0_Self_18;
struct Unk_14c7aa0_Self {
    u8 _0[0x8];
    Unk_14c7aa0_Self_8* field_8;
    Unk_14c7aa0_Self_10* field_10;
    Unk_14c7aa0_Self_18* field_18;
};
PKMN_OFFSET_ASSERT(Unk_14c7aa0_Self, field_8, 0x8);
PKMN_OFFSET_ASSERT(Unk_14c7aa0_Self, field_10, 0x10);
PKMN_OFFSET_ASSERT(Unk_14c7aa0_Self, field_18, 0x18);
struct Unk_14c7aa0_Self_18_48 {
    virtual void vf0();
    virtual void vf1();
    virtual void vf2();
    virtual void vf3();
};
struct Unk_14c7aa0_Self_10_48 {
    virtual void vf0();
    virtual void vf1();
    virtual void vf2();
    virtual void vf3();
};
struct Unk_14c7aa0_Self_8_48 {
    virtual void vf0();
    virtual void vf1();
    virtual void vf2();
    virtual void vf3();
};
struct Unk_14c7aa0_Self_18 {
    u8 _0[0x48];
    u64 field_48;
};
PKMN_OFFSET_ASSERT(Unk_14c7aa0_Self_18, field_48, 0x48);
struct Unk_14c7aa0_Self_10 {
    u8 _0[0x48];
    u64 field_48;
};
PKMN_OFFSET_ASSERT(Unk_14c7aa0_Self_10, field_48, 0x48);
struct Unk_14c7aa0_Self_8 {
    u8 _0[0x48];
    u64 field_48;
};
PKMN_OFFSET_ASSERT(Unk_14c7aa0_Self_8, field_48, 0x48);
struct Unk_14c9710_Self_58;
struct Unk_14c9710_Self {
    u8 _0[0x58];
    Unk_14c9710_Self_58* field_58;
};
PKMN_OFFSET_ASSERT(Unk_14c9710_Self, field_58, 0x58);
struct Unk_14c9710_Self_58 {
    u8 _0[0x90];
    u8 field_90[0x3d0];
    u8 field_460[0x3d0];
    u8 field_830[0x8];
};
PKMN_OFFSET_ASSERT(Unk_14c9710_Self_58, field_90, 0x90);
PKMN_OFFSET_ASSERT(Unk_14c9710_Self_58, field_460, 0x460);
PKMN_OFFSET_ASSERT(Unk_14c9710_Self_58, field_830, 0x830);
struct Unk_14c9a60_S0 {
    u8 _0[0xc18];
    u8 field_c18;
};
PKMN_OFFSET_ASSERT(Unk_14c9a60_S0, field_c18, 0xc18);
struct Unk_14c9a60_Self {
    u8 _0[0x58];
    u64 field_58;
};
PKMN_OFFSET_ASSERT(Unk_14c9a60_Self, field_58, 0x58);
struct Unk_14c9ab0_Self_58;
struct Unk_14c9ab0_Self {
    u8 _0[0x58];
    Unk_14c9ab0_Self_58* field_58;
};
PKMN_OFFSET_ASSERT(Unk_14c9ab0_Self, field_58, 0x58);
struct Unk_14c9ab0_Self_58 {
    u8 _0[0x90];
    u8 field_90[0x3d0];
    u8 field_460[0x3d0];
    u8 field_830[0x8];
};
PKMN_OFFSET_ASSERT(Unk_14c9ab0_Self_58, field_90, 0x90);
PKMN_OFFSET_ASSERT(Unk_14c9ab0_Self_58, field_460, 0x460);
PKMN_OFFSET_ASSERT(Unk_14c9ab0_Self_58, field_830, 0x830);
struct Unk_14ca660_S0 {
    u8 _0[0xc18];
    u8 field_c18;
};
PKMN_OFFSET_ASSERT(Unk_14ca660_S0, field_c18, 0xc18);
struct Unk_14ca660_Self {
    u64 field_0;
    s32 field_8;
};
PKMN_OFFSET_ASSERT(Unk_14ca660_Self, field_0, 0x0);
PKMN_OFFSET_ASSERT(Unk_14ca660_Self, field_8, 0x8);
struct Unk_14cae70_Self_e8;
struct Unk_14cae70_Self {
    u8 _0[0xe8];
    Unk_14cae70_Self_e8* field_e8;
    u8 _f0[0x20];
    u8 field_110[0xa70];
    u8 field_b80[0x410];
    u8 field_f90[0x3d0];
    u8 field_1360[0x8];
};
PKMN_OFFSET_ASSERT(Unk_14cae70_Self, field_e8, 0xe8);
PKMN_OFFSET_ASSERT(Unk_14cae70_Self, field_110, 0x110);
PKMN_OFFSET_ASSERT(Unk_14cae70_Self, field_b80, 0xb80);
PKMN_OFFSET_ASSERT(Unk_14cae70_Self, field_f90, 0xf90);
PKMN_OFFSET_ASSERT(Unk_14cae70_Self, field_1360, 0x1360);
struct Unk_14cae70_Self_e8 {
    u8 _0[0x3e0];
    u8 field_3e0[0x3e0];
    u8 field_7c0[0x3e0];
    u8 field_ba0[0x3e0];
    u8 field_f80[0x3e0];
    u8 field_1360[0x8];
};
PKMN_OFFSET_ASSERT(Unk_14cae70_Self_e8, field_3e0, 0x3e0);
PKMN_OFFSET_ASSERT(Unk_14cae70_Self_e8, field_7c0, 0x7c0);
PKMN_OFFSET_ASSERT(Unk_14cae70_Self_e8, field_ba0, 0xba0);
PKMN_OFFSET_ASSERT(Unk_14cae70_Self_e8, field_f80, 0xf80);
PKMN_OFFSET_ASSERT(Unk_14cae70_Self_e8, field_1360, 0x1360);
struct Unk_14caf00_Self_58_78_48 {
    virtual void vf0();
    virtual void vf1();
    virtual void vf2();
    virtual void vf3();
};
struct Unk_14caf00_Self_58_78;
struct Unk_14caf00_Self_58_17d0;
struct Unk_14caf00_Self_58_17d8;
struct Unk_14caf00_Self_58 {
    u8 _0[0x78];
    Unk_14caf00_Self_58_78* field_78;
    u8 _80[0x1750];
    Unk_14caf00_Self_58_17d0* field_17d0;
    Unk_14caf00_Self_58_17d8* field_17d8;
};
PKMN_OFFSET_ASSERT(Unk_14caf00_Self_58, field_78, 0x78);
PKMN_OFFSET_ASSERT(Unk_14caf00_Self_58, field_17d0, 0x17d0);
PKMN_OFFSET_ASSERT(Unk_14caf00_Self_58, field_17d8, 0x17d8);
struct Unk_14caf00_Self_58_17d8_48 {
    virtual void vf0();
    virtual void vf1();
    virtual void vf2();
    virtual void vf3();
};
struct Unk_14caf00_Self_58_17d0_48 {
    virtual void vf0();
    virtual void vf1();
    virtual void vf2();
    virtual void vf3();
};
struct Unk_14caf00_Self {
    u8 _0[0x58];
    Unk_14caf00_Self_58* field_58;
};
PKMN_OFFSET_ASSERT(Unk_14caf00_Self, field_58, 0x58);
struct Unk_14caf00_Self_58_78 {
    u8 _0[0x48];
    u64 field_48;
};
PKMN_OFFSET_ASSERT(Unk_14caf00_Self_58_78, field_48, 0x48);
struct Unk_14caf00_Self_58_17d8 {
    u8 _0[0x48];
    u64 field_48;
};
PKMN_OFFSET_ASSERT(Unk_14caf00_Self_58_17d8, field_48, 0x48);
struct Unk_14caf00_Self_58_17d0 {
    u8 _0[0x48];
    u64 field_48;
};
PKMN_OFFSET_ASSERT(Unk_14caf00_Self_58_17d0, field_48, 0x48);
struct Unk_14cca00_Self {
    u8 _0[0x58];
    void* field_58;
};
PKMN_OFFSET_ASSERT(Unk_14cca00_Self, field_58, 0x58);
struct Unk_14d1a60_Self_e8;
struct Unk_14d1a60_Self {
    u8 _0[0x8];
    u64 field_8;
    u8 _10[0xd8];
    Unk_14d1a60_Self_e8* field_e8;
    u8 _f0[0x20];
    u8 field_110[0x3e8];
    u64 field_4f8;
    u64 field_500;
    u64 field_508;
    u64 field_510;
    u64 field_518;
    u64 field_520;
    u64 field_528;
};
PKMN_OFFSET_ASSERT(Unk_14d1a60_Self, field_8, 0x8);
PKMN_OFFSET_ASSERT(Unk_14d1a60_Self, field_e8, 0xe8);
PKMN_OFFSET_ASSERT(Unk_14d1a60_Self, field_110, 0x110);
PKMN_OFFSET_ASSERT(Unk_14d1a60_Self, field_4f8, 0x4f8);
PKMN_OFFSET_ASSERT(Unk_14d1a60_Self, field_500, 0x500);
PKMN_OFFSET_ASSERT(Unk_14d1a60_Self, field_508, 0x508);
PKMN_OFFSET_ASSERT(Unk_14d1a60_Self, field_510, 0x510);
PKMN_OFFSET_ASSERT(Unk_14d1a60_Self, field_518, 0x518);
PKMN_OFFSET_ASSERT(Unk_14d1a60_Self, field_520, 0x520);
PKMN_OFFSET_ASSERT(Unk_14d1a60_Self, field_528, 0x528);
struct Unk_14d1a60_Self_e8 {
    u8 _0[0x3e0];
    u8 field_3e0[0x3e0];
    u8 field_7c0[0x3e0];
    u8 field_ba0[0x3e0];
    u8 field_f80[0x3e0];
    u8 field_1360[0x8];
};
PKMN_OFFSET_ASSERT(Unk_14d1a60_Self_e8, field_3e0, 0x3e0);
PKMN_OFFSET_ASSERT(Unk_14d1a60_Self_e8, field_7c0, 0x7c0);
PKMN_OFFSET_ASSERT(Unk_14d1a60_Self_e8, field_ba0, 0xba0);
PKMN_OFFSET_ASSERT(Unk_14d1a60_Self_e8, field_f80, 0xf80);
PKMN_OFFSET_ASSERT(Unk_14d1a60_Self_e8, field_1360, 0x1360);
struct Unk_14d3820_Self {
    u8 _0[0x2b0];
    void* field_2b0;
    u8 _2b8[0x318];
    u64 field_5d0;
};
PKMN_OFFSET_ASSERT(Unk_14d3820_Self, field_2b0, 0x2b0);
PKMN_OFFSET_ASSERT(Unk_14d3820_Self, field_5d0, 0x5d0);
struct Unk_14d3f40_Self_5e8;
struct Unk_14d3f40_Self {
    u8 _0[0x5e8];
    Unk_14d3f40_Self_5e8* field_5e8;
};
PKMN_OFFSET_ASSERT(Unk_14d3f40_Self, field_5e8, 0x5e8);
struct Unk_14d3f40_Self_5e8_48 {
    virtual void vf0();
    virtual void vf1();
    virtual void vf2();
    virtual void vf3();
};
struct Unk_14d3f40_Self_5e8 {
    u8 _0[0x48];
    u64 field_48;
};
PKMN_OFFSET_ASSERT(Unk_14d3f40_Self_5e8, field_48, 0x48);
struct Unk_14d4380_Self_2b0_48 {
    virtual void vf0();
    virtual void vf1();
    virtual void vf2();
    virtual void vf3();
};
struct Unk_14d4380_Self_2b0;
struct Unk_14d4380_Self {
    u8 _0[0x2b0];
    Unk_14d4380_Self_2b0* field_2b0;
};
PKMN_OFFSET_ASSERT(Unk_14d4380_Self, field_2b0, 0x2b0);
struct Unk_14d4380_Self_2b0 {
    u8 _0[0x48];
    u64 field_48;
};
PKMN_OFFSET_ASSERT(Unk_14d4380_Self_2b0, field_48, 0x48);
struct Unk_14d5120_Self {
    u8 _0[0x58];
    void* field_58;
};
PKMN_OFFSET_ASSERT(Unk_14d5120_Self, field_58, 0x58);
struct Unk_14d5190_Self_78_48 {
    virtual void vf0();
    virtual void vf1();
    virtual void vf2();
    virtual void vf3();
};
struct Unk_14d5190_Self_78;
struct Unk_14d5190_Self {
    u8 _0[0x70];
    u8 field_70[0x8];
    Unk_14d5190_Self_78* field_78;
    u64 field_80;
    u8 _88[0x78];
    u64 field_100;
};
PKMN_OFFSET_ASSERT(Unk_14d5190_Self, field_70, 0x70);
PKMN_OFFSET_ASSERT(Unk_14d5190_Self, field_78, 0x78);
PKMN_OFFSET_ASSERT(Unk_14d5190_Self, field_80, 0x80);
PKMN_OFFSET_ASSERT(Unk_14d5190_Self, field_100, 0x100);
struct Unk_14d5190_Local28 {
    Unk_14d5190_Local28() {}
    Unk_14d5190_Local28(const Unk_14d5190_Local28&);
    Unk_14d5190_Self_78* field_0;
};
PKMN_OFFSET_ASSERT(Unk_14d5190_Local28, field_0, 0x0);
struct Unk_14d5190_Self_78 {
    u8 _0[0x48];
    u64 field_48;
};
PKMN_OFFSET_ASSERT(Unk_14d5190_Self_78, field_48, 0x48);
struct Unk_14d5750_Self {
    u8 _0[0x58];
    void* field_58;
};
PKMN_OFFSET_ASSERT(Unk_14d5750_Self, field_58, 0x58);
struct Unk_14d5a30_Self_68;
struct Unk_14d5a30_Self {
    u8 _0[0x60];
    u8 field_60[0x8];
    Unk_14d5a30_Self_68* field_68;
};
PKMN_OFFSET_ASSERT(Unk_14d5a30_Self, field_60, 0x60);
PKMN_OFFSET_ASSERT(Unk_14d5a30_Self, field_68, 0x68);
struct Unk_14d5a30_Self_68_48 {
    virtual void vf0();
    virtual void vf1();
    virtual void vf2();
    virtual void vf3();
};
struct Unk_14d5a30_Self_68 {
    u8 _0[0x48];
    u64 field_48;
};
PKMN_OFFSET_ASSERT(Unk_14d5a30_Self_68, field_48, 0x48);
struct Unk_687a20_Result {
    virtual void vf0();
    virtual void vf1();
    virtual void vf2();
    virtual void vf3();
    virtual void vf4();
    virtual void vf5();
    virtual void vf6();
    virtual u64 vf7();
};
struct Unk_14d5c00_Result1;
struct Unk_14d5c00_Arg2 {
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
    virtual Unk_14d5c00_Result1* vf11(u32);
};
struct Unk_14d5c00_Result1_18 {
    u8 _0[0x8];
    Unk_687a20_Result* field_8;
};
PKMN_OFFSET_ASSERT(Unk_14d5c00_Result1_18, field_8, 0x8);
struct Unk_14d5c00_Self_68;
struct Unk_14d5c00_Self {
    u8 _0[0x68];
    Unk_14d5c00_Self_68* field_68;
    u8 _70[0x100];
    void* field_170;
};
PKMN_OFFSET_ASSERT(Unk_14d5c00_Self, field_68, 0x68);
PKMN_OFFSET_ASSERT(Unk_14d5c00_Self, field_170, 0x170);
struct Unk_14d5c00_Self_68 {
    u8 _0[0x170];
    u8 field_170;
};
PKMN_OFFSET_ASSERT(Unk_14d5c00_Self_68, field_170, 0x170);
struct Unk_14d5c00_Result1 {
    u8 _0[0x18];
    Unk_14d5c00_Result1_18* field_18;
};
PKMN_OFFSET_ASSERT(Unk_14d5c00_Result1, field_18, 0x18);
struct Unk_14d6840_Self_68;
struct Unk_14d6840_Self {
    u8 _0[0x60];
    u8 field_60[0x8];
    Unk_14d6840_Self_68* field_68;
};
PKMN_OFFSET_ASSERT(Unk_14d6840_Self, field_60, 0x60);
PKMN_OFFSET_ASSERT(Unk_14d6840_Self, field_68, 0x68);
struct Unk_14d6840_Self_68_48 {
    virtual void vf0();
    virtual void vf1();
    virtual void vf2();
    virtual void vf3();
};
struct Unk_14d6840_Self_68 {
    u8 _0[0x48];
    u64 field_48;
};
PKMN_OFFSET_ASSERT(Unk_14d6840_Self_68, field_48, 0x48);
struct Unk_14d6920_Result1;
struct Unk_14d6920_Arg3 {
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
    virtual Unk_14d6920_Result1* vf11(u32);
};
struct Unk_14d6920_Result1_18 {
    u8 _0[0x8];
    Unk_687a20_Result* field_8;
};
PKMN_OFFSET_ASSERT(Unk_14d6920_Result1_18, field_8, 0x8);
struct Unk_14d6920_Self_68;
struct Unk_14d6920_Self {
    u8 _0[0x68];
    Unk_14d6920_Self_68* field_68;
    u8 _70[0x100];
    void* field_170;
};
PKMN_OFFSET_ASSERT(Unk_14d6920_Self, field_68, 0x68);
PKMN_OFFSET_ASSERT(Unk_14d6920_Self, field_170, 0x170);
struct Unk_14d6920_Self_68 {
    u8 _0[0x170];
    u8 field_170;
};
PKMN_OFFSET_ASSERT(Unk_14d6920_Self_68, field_170, 0x170);
struct Unk_14d6920_Result1 {
    u8 _0[0x18];
    Unk_14d6920_Result1_18* field_18;
};
PKMN_OFFSET_ASSERT(Unk_14d6920_Result1, field_18, 0x18);
struct Unk_14d6ab0_Self {
    u8 _0[0x58];
    u64 field_58;
    u64 field_60;
};
PKMN_OFFSET_ASSERT(Unk_14d6ab0_Self, field_58, 0x58);
PKMN_OFFSET_ASSERT(Unk_14d6ab0_Self, field_60, 0x60);
struct Unk_23c44f8_0 {
    virtual void vf0();
    virtual void vf1();
    virtual void vf2();
    virtual void vf3();
    virtual void vf4();
    virtual void vf5();
    virtual void vf6();
    virtual void vf7();
    u8 _8[0x40];
};
struct Unk_23c44f8_48 {
    virtual void vf48_0();
    virtual void vf48_1();
    virtual void vf48_2();
    virtual void vf48_3();
    virtual void vf48_4();
    virtual void vf48_5();
};
struct Unk_23c44f8_50 {
    virtual void vf50_0();
    virtual void vf50_1();
    virtual void vf50_2();
};
struct Unk_23c44f8 : Unk_23c44f8_0, Unk_23c44f8_48, Unk_23c44f8_50 {
    void vf0();
    Unk_23c44f8();
    u8 _58[0x28];
};
struct Unk_14d6b60_Self_80;
struct Unk_2443ca8 : Unk_23c44f8 {
    void vf0();
    Unk_2443ca8(void*, u32, u32, u32, u32);
    Unk_14d6b60_Self_80* field_80;
    u32 field_88;
    u32 field_8c;
    u32 field_90;
    u32 field_94;
    u32 field_98;
};
PKMN_OFFSET_ASSERT(Unk_2443ca8, field_80, 0x80);
PKMN_OFFSET_ASSERT(Unk_2443ca8, field_88, 0x88);
PKMN_OFFSET_ASSERT(Unk_2443ca8, field_8c, 0x8c);
PKMN_OFFSET_ASSERT(Unk_2443ca8, field_90, 0x90);
PKMN_OFFSET_ASSERT(Unk_2443ca8, field_94, 0x94);
PKMN_OFFSET_ASSERT(Unk_2443ca8, field_98, 0x98);
struct Unk_14d6b60_Self_80_48 {
    virtual void vf0();
    virtual void vf1();
    virtual void vf2();
};
struct Unk_14d6b60_Self_80 {
    u8 _0[0x48];
    u64 field_48;
};
PKMN_OFFSET_ASSERT(Unk_14d6b60_Self_80, field_48, 0x48);
struct Unk_14d7a50_Self {
    u8 _0[0x80];
    u64 field_80;
    u8 _88[0x8];
    u64 field_90;
    u64 field_98;
    u64 field_a0;
    u64 field_a8;
};
PKMN_OFFSET_ASSERT(Unk_14d7a50_Self, field_80, 0x80);
PKMN_OFFSET_ASSERT(Unk_14d7a50_Self, field_90, 0x90);
PKMN_OFFSET_ASSERT(Unk_14d7a50_Self, field_98, 0x98);
PKMN_OFFSET_ASSERT(Unk_14d7a50_Self, field_a0, 0xa0);
PKMN_OFFSET_ASSERT(Unk_14d7a50_Self, field_a8, 0xa8);
struct Unk_23a8d28 {
    virtual ~Unk_23a8d28();
    Unk_23a8d28(u64);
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
    u64 field_60;
    u64 field_68;
    u64 field_70;
    u64 field_78;
    u64 field_80;
};
PKMN_OFFSET_ASSERT(Unk_23a8d28, field_8, 0x8);
PKMN_OFFSET_ASSERT(Unk_23a8d28, field_10, 0x10);
PKMN_OFFSET_ASSERT(Unk_23a8d28, field_18, 0x18);
PKMN_OFFSET_ASSERT(Unk_23a8d28, field_20, 0x20);
PKMN_OFFSET_ASSERT(Unk_23a8d28, field_28, 0x28);
PKMN_OFFSET_ASSERT(Unk_23a8d28, field_30, 0x30);
PKMN_OFFSET_ASSERT(Unk_23a8d28, field_38, 0x38);
PKMN_OFFSET_ASSERT(Unk_23a8d28, field_40, 0x40);
PKMN_OFFSET_ASSERT(Unk_23a8d28, field_48, 0x48);
PKMN_OFFSET_ASSERT(Unk_23a8d28, field_50, 0x50);
PKMN_OFFSET_ASSERT(Unk_23a8d28, field_58, 0x58);
PKMN_OFFSET_ASSERT(Unk_23a8d28, field_60, 0x60);
PKMN_OFFSET_ASSERT(Unk_23a8d28, field_68, 0x68);
PKMN_OFFSET_ASSERT(Unk_23a8d28, field_70, 0x70);
PKMN_OFFSET_ASSERT(Unk_23a8d28, field_78, 0x78);
PKMN_OFFSET_ASSERT(Unk_23a8d28, field_80, 0x80);
struct Unk_14da520_Self_58;
struct Unk_14da520_Self_d8;
struct Unk_14da520_Self_140;
struct Unk_14da520_Self_148;
struct Unk_14da520_Self_150;
struct Unk_14da520_Self {
    u8 _0[0x58];
    Unk_14da520_Self_58* field_58;
    u8 _60[0x78];
    Unk_14da520_Self_d8* field_d8;
    u8 _e0[0x60];
    Unk_14da520_Self_140* field_140;
    Unk_14da520_Self_148* field_148;
    Unk_14da520_Self_150* field_150;
};
PKMN_OFFSET_ASSERT(Unk_14da520_Self, field_58, 0x58);
PKMN_OFFSET_ASSERT(Unk_14da520_Self, field_d8, 0xd8);
PKMN_OFFSET_ASSERT(Unk_14da520_Self, field_140, 0x140);
PKMN_OFFSET_ASSERT(Unk_14da520_Self, field_148, 0x148);
PKMN_OFFSET_ASSERT(Unk_14da520_Self, field_150, 0x150);
struct Unk_14da520_Self_140_48 {
    virtual void vf0();
    virtual void vf1();
    virtual void vf2();
    virtual void vf3();
};
struct Unk_14da520_Self_150_48 {
    virtual void vf0();
    virtual void vf1();
    virtual void vf2();
    virtual void vf3();
};
struct Unk_14da520_Self_148_48 {
    virtual void vf0();
    virtual void vf1();
    virtual void vf2();
    virtual void vf3();
};
struct Unk_14da520_Self_d8_48 {
    virtual void vf0();
    virtual void vf1();
    virtual void vf2();
    virtual void vf3();
};
struct Unk_14da520_Self_58_48 {
    virtual void vf0();
    virtual void vf1();
    virtual void vf2();
    virtual u64 vf3();
};
struct Unk_14da520_Self_140 {
    u8 _0[0x48];
    u64 field_48;
};
PKMN_OFFSET_ASSERT(Unk_14da520_Self_140, field_48, 0x48);
struct Unk_14da520_Self_150 {
    u8 _0[0x48];
    u64 field_48;
};
PKMN_OFFSET_ASSERT(Unk_14da520_Self_150, field_48, 0x48);
struct Unk_14da520_Self_148 {
    u8 _0[0x48];
    u64 field_48;
};
PKMN_OFFSET_ASSERT(Unk_14da520_Self_148, field_48, 0x48);
struct Unk_14da520_Self_d8 {
    u8 _0[0x48];
    u64 field_48;
};
PKMN_OFFSET_ASSERT(Unk_14da520_Self_d8, field_48, 0x48);
struct Unk_14da520_Self_58 {
    u8 _0[0x48];
    u64 field_48;
};
PKMN_OFFSET_ASSERT(Unk_14da520_Self_58, field_48, 0x48);
struct Unk_2443f30_0 {
    virtual ~Unk_2443f30_0();
    virtual void vf2();
    virtual void vf3();
    virtual void vf4();
    u8 _8[0x40];
};
struct Unk_2443f30_48 {
    virtual void vf48_0();
    virtual void vf48_1();
    virtual void vf48_2();
    virtual void vf48_3();
};
struct Unk_2443f30 : Unk_2443f30_0, Unk_2443f30_48 {
    ~Unk_2443f30();
    Unk_2443f30() {}
};
struct Unk_14db570_Self {
    u8 _0[0x60];
    s64 field_60;
    s64 field_68;
    u8 field_70;
};
PKMN_OFFSET_ASSERT(Unk_14db570_Self, field_60, 0x60);
PKMN_OFFSET_ASSERT(Unk_14db570_Self, field_68, 0x68);
PKMN_OFFSET_ASSERT(Unk_14db570_Self, field_70, 0x70);
struct Unk_14db9a0_Self_68;
struct Unk_14db9a0_Self {
    u8 _0[0x68];
    Unk_14db9a0_Self_68* field_68;
    u8 _70[0x100];
    u8 field_170[0x30];
    u64 field_1a0;
    u32 field_1a8;
    u8 _1ac[0x4];
    u64 field_1b0;
    u64 field_1b8;
};
PKMN_OFFSET_ASSERT(Unk_14db9a0_Self, field_68, 0x68);
PKMN_OFFSET_ASSERT(Unk_14db9a0_Self, field_170, 0x170);
PKMN_OFFSET_ASSERT(Unk_14db9a0_Self, field_1a0, 0x1a0);
PKMN_OFFSET_ASSERT(Unk_14db9a0_Self, field_1a8, 0x1a8);
PKMN_OFFSET_ASSERT(Unk_14db9a0_Self, field_1b0, 0x1b0);
PKMN_OFFSET_ASSERT(Unk_14db9a0_Self, field_1b8, 0x1b8);
struct Unk_14db9a0_Self_68 {
    u8 _0[0x60];
    u8 field_60[0x120];
    u64 field_180;
    u8 _188[0x8];
    u64 field_190;
};
PKMN_OFFSET_ASSERT(Unk_14db9a0_Self_68, field_60, 0x60);
PKMN_OFFSET_ASSERT(Unk_14db9a0_Self_68, field_180, 0x180);
PKMN_OFFSET_ASSERT(Unk_14db9a0_Self_68, field_190, 0x190);
struct Unk_14dbab0_Self_68;
struct Unk_14dbab0_Self {
    u8 _0[0x60];
    u8 field_60[0x8];
    Unk_14dbab0_Self_68* field_68;
};
PKMN_OFFSET_ASSERT(Unk_14dbab0_Self, field_60, 0x60);
PKMN_OFFSET_ASSERT(Unk_14dbab0_Self, field_68, 0x68);
struct Unk_14dbab0_Self_68_48 {
    virtual void vf0();
    virtual void vf1();
    virtual void vf2();
    virtual void vf3();
};
struct Unk_14dbab0_Self_68 {
    u8 _0[0x48];
    u64 field_48;
};
PKMN_OFFSET_ASSERT(Unk_14dbab0_Self_68, field_48, 0x48);
struct Unk_14dbde0_S0;
struct Unk_14dbde0_S1 {
    u8 _0[0x60];
    u8 field_60[0x8];
    Unk_14dbde0_S0* field_68;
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
PKMN_OFFSET_ASSERT(Unk_14dbde0_S1, field_60, 0x60);
PKMN_OFFSET_ASSERT(Unk_14dbde0_S1, field_68, 0x68);
PKMN_OFFSET_ASSERT(Unk_14dbde0_S1, field_70, 0x70);
PKMN_OFFSET_ASSERT(Unk_14dbde0_S1, field_78, 0x78);
PKMN_OFFSET_ASSERT(Unk_14dbde0_S1, field_80, 0x80);
PKMN_OFFSET_ASSERT(Unk_14dbde0_S1, field_88, 0x88);
PKMN_OFFSET_ASSERT(Unk_14dbde0_S1, field_90, 0x90);
PKMN_OFFSET_ASSERT(Unk_14dbde0_S1, field_f0, 0xf0);
PKMN_OFFSET_ASSERT(Unk_14dbde0_S1, field_f8, 0xf8);
PKMN_OFFSET_ASSERT(Unk_14dbde0_S1, field_100, 0x100);
PKMN_OFFSET_ASSERT(Unk_14dbde0_S1, field_108, 0x108);
PKMN_OFFSET_ASSERT(Unk_14dbde0_S1, field_110, 0x110);
struct Unk_14dbde0_S2 {
    virtual void vf0();
    virtual void vf1();
    virtual void vf2();
    virtual u64 vf3();
};
struct Unk_14dbde0_S0 {
    u8 _0[0x48];
    u64 field_48;
};
PKMN_OFFSET_ASSERT(Unk_14dbde0_S0, field_48, 0x48);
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
struct Unk_14dbec0_Self_10;
struct Unk_23c1530 {
    virtual ~Unk_23c1530();
    virtual void vf2();
    virtual void vf3();
    virtual void vf4();
    virtual void vf5();
    virtual void vf6();
    Unk_23c1530(u64);
    void* field_8;
    Unk_14dbec0_Self_10* field_10;
};
PKMN_OFFSET_ASSERT(Unk_23c1530, field_8, 0x8);
PKMN_OFFSET_ASSERT(Unk_23c1530, field_10, 0x10);
struct Unk_14dbec0_Self_10_48 {
    virtual void vf0();
    virtual void vf1();
    virtual void vf2();
    virtual void vf3();
};
struct Unk_14dbec0_Self_10 {
    u8 _0[0x48];
    u64 field_48;
};
PKMN_OFFSET_ASSERT(Unk_14dbec0_Self_10, field_48, 0x48);
struct Unk_14dbec0_S0 {
    u8 _0[0x8];
};
struct Unk_14dbf60_Local28_0 {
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
    u8 _8[0x40];
    u64 field_48;
};
PKMN_OFFSET_ASSERT(Unk_14dbf60_Local28_0, field_48, 0x48);
struct Unk_14dbf60_Local28_0_48 {
    virtual void vf0();
    virtual void vf1();
    virtual void vf2();
    virtual void vf3();
};
struct Unk_14dbf60_Local28 {
    Unk_14dbf60_Local28() {}
    Unk_14dbf60_Local28(const Unk_14dbf60_Local28&);
    Unk_14dbf60_Local28_0* field_0;
};
PKMN_OFFSET_ASSERT(Unk_14dbf60_Local28, field_0, 0x0);
struct Unk_14dbf60_Self {
    virtual void vf0();
    virtual void vf1();
    virtual void vf2();
    virtual void vf3();
    virtual void vf4();
    u8 _8[0x8];
    void* field_10;
};
PKMN_OFFSET_ASSERT(Unk_14dbf60_Self, field_10, 0x10);
struct Unk_14dbff0_Self {
    virtual void vf0();
    virtual void vf1();
    virtual void vf2();
    virtual void vf3();
    virtual void vf4();
    virtual void vf5();
    u8 _8[0x8];
    void* field_10;
};
PKMN_OFFSET_ASSERT(Unk_14dbff0_Self, field_10, 0x10);
extern "C" void* memset(void*, int, unsigned long);
bool Unk_14c93e0_call(const Unk_14c93e0*);
bool Unk_e7e5e0(void*);
void Unk_e7d190(void*, void*);
void Unk_e806b0(Unk_23f4660*, bool, bool);
void Unk_14c46d0(void*);
void Unk_14c5580(void*, void*);
void* Unk_c51740(void*);
void Unk_14c6a50(void*);
namespace nn {
namespace os {
Unk_17e9010_Result* GetTlsValue(nn::os::TlsSlot);
}
}  // namespace nn
Unk_14c7020_Return_0_8* Unk_14c7b20(void*, void*, void*);
void Unk_658110(void*, void*);
void Unk_6580f0_set(Unk_6580f0*, bool);
extern u32 Unk_2771620;
void Unk_14bacd0(void*);
void Unk_14bab00(void*);
void Unk_14bb180(void*);
void Unk_14ca6b0(void*);
void Unk_14ba4c0(void*);
void Unk_14ccc80(void*);
void Unk_14ba7b0(void*, u64, u64, u8);
void Unk_14d1d60(void*);
u64 Unk_8f3180(void*, void*);
void Unk_14ab0c0(u64, u64);
void Unk_14ab440(u64, u64, f32);
extern u8 Unk_1f36298 __attribute__((visibility("hidden")));
void* Unk_691560(void*);
void Unk_17c1b70_call(Unk_17c1b70*, bool);
Unk_14d5190_Local28 Unk_96bb80(void*, u32, void*, u32, u64, u64);
void Unk_5e2930(Unk_239a418*, void*, bool);
extern void* Unk_24ba738;
void Unk_17c19e0_set(Unk_17c19e0*);
void Unk_5e2bc0(Unk_239a418*, void*);
Unk_687a20_Result* Unk_687a20(void*, u64);
void Unk_687a40(void*, void*, void*);
void Unk_687770(void*);
extern u64 Unk_2443ae8[] __attribute__((visibility("hidden")));
extern u8 Unk_2443b88 __attribute__((visibility("hidden")));
void Unk_14ab040(u64, const u64&, u32);
void Unk_14db600(void*);
void Unk_5e5560(void*, void*);
Unk_14dbec0_Self_10* Unk_14dc130(void*, void*);
namespace nn {
namespace diag {
namespace detail {
[[noreturn]] void AbortImpl(const char*, const char*, const char*, s32);
}
}  // namespace diag
}  // namespace nn
u32 Unk_672950(Unk_672950_Object*);
Unk_14dbf60_Local28 Unk_672980(u64);
extern u64 Unk_24ba5a8;
void Unk_6729b0(Unk_672950_Object*);
u32 Unk_672a50(Unk_672950_Object*);

// 0x71014bf9c0
void Unk_14bf9c0(void* a0, u32 a1) {
    Unk_14bf9c0_Self* self = static_cast<Unk_14bf9c0_Self*>(a0);
    Unk_14bf9c0_Self_58* p0 = self->field_58;
    p0->field_66c = 1;
    Unk_14bf9c0_Local1f8 l0;
    new (reinterpret_cast<Unk_b6f8c0*>(l0.field_38)) Unk_b6f8c0();
    p0->field_1e8 = a1;
    memset(p0->field_1f0, 0, 0x1c4);
}

// 0x71014bfa20
void Unk_14bfa20(u64 a0, u32 a1, u32 a2) {
    Unk_14bfa20_S0* p0 =
        &reinterpret_cast<Unk_14bfa20_S0*>(reinterpret_cast<u8*>(reinterpret_cast<void*>(
                                               reinterpret_cast<Unk_14bfa20_Self*>(a0)->field_58)) +
                                           0x588)[static_cast<s32>(a1)];
    p0->field_0 = a2;
    p0->field_4 = 1;
}

// 0x71014bfbb0
Unk_14bfbb0_Arg1_0* Unk_14bfbb0(void* a0, void* a1) {
    Unk_14bfbb0_Self* self = static_cast<Unk_14bfbb0_Self*>(a0);
    Unk_14bfbb0_Arg1_0** p1_ = static_cast<Unk_14bfbb0_Arg1_0**>(a1);
    Unk_14bfbb0_Self_58* p0 = self->field_58;
    Unk_14bfbb0_Arg1_0* p1 = *p1_;
    if (p1 != nullptr) {
        reinterpret_cast<Unk_14bfbb0_Arg1_0_48*>(&p1->field_48)->vf2();
        reinterpret_cast<Unk_14bfbb0_Arg1_0_48*>(&p1->field_48)->vf2();
    }
    Unk_14bfbb0_Arg1_0* p2 = p0->field_78;
    p0->field_78 = p1;
    Unk_14bfbb0_Arg1_0* p3;
    if (p2 != nullptr) {
        Unk_14bfbb0_Arg1_0* r0 = reinterpret_cast<Unk_14bfbb0_Arg1_0_48*>(&p2->field_48)->vf3();
        p3 = r0;
    } else {
        p3 = p2;
    }
    if (p1 == nullptr) {
        return p3;
    }
    return reinterpret_cast<Unk_14bfbb0_Arg1_0_48*>(&p1->field_48)->vf3();
}

// 0x71014bfff0
bool Unk_14bfff0(void* a0) {
    Unk_14bfff0_Self* self = static_cast<Unk_14bfff0_Self*>(a0);
    Unk_14bfff0_Self_50* p0 = self->field_50;
    self->field_50 = nullptr;
    if (p0 == nullptr) {
        return true;
    }
    u64 v0 = p0->field_c0;
    p0->field_c0 = 0;
    if (v0 != 0) {
        p0->field_c8->vf3(v0, p0->field_d0, p0->field_d8);
    }
    u64 v1 = p0->field_a0;
    p0->field_a0 = 0;
    if (v1 != 0) {
        p0->field_a8->vf3(v1, p0->field_b0, p0->field_b8);
    }
    self->field_58->vf3(p0, self->field_60, self->field_68);
    return true;
}

// 0x71014c02f0
bool Unk_14c02f0(void* a0) {
    Unk_14c02f0_Self* self = static_cast<Unk_14c02f0_Self*>(a0);
    Unk_14c02f0_Self_70* p0 = self->field_70;
    self->field_70 = nullptr;
    if (p0 != nullptr) {
        reinterpret_cast<Unk_14c02f0_Self_70_48*>(&p0->field_48)->vf3();
    }
    Unk_14c02f0_Self_78* p1 = self->field_78;
    self->field_78 = nullptr;
    if (p1 == nullptr) {
        return true;
    }
    reinterpret_cast<Unk_14c02f0_Self_78_48*>(&p1->field_48)->vf3();
    return true;
}

// 0x71014c0f50
bool Unk_14c0f50(void* a0) {
    Unk_14c0f50_Self* self = static_cast<Unk_14c0f50_Self*>(a0);
    Unk_14c0f50_Self_158* p0 = self->field_158;
    if (p0 == nullptr) {
        return true;
    }
    if (!Unk_14c93e0_call(reinterpret_cast<const Unk_14c93e0*>(p0))) {
        return false;
    }
    Unk_14c0f50_Self_158* p1 = self->field_158;
    self->field_158 = nullptr;
    if (p1 == nullptr) {
        return true;
    }
    reinterpret_cast<Unk_14c0f50_Self_158_48*>(&p1->field_48)->vf3();
    return true;
}

// 0x71014c1660
bool Unk_14c1660(void* a0) {
    Unk_14c1660_Self* self = static_cast<Unk_14c1660_Self*>(a0);
    Unk_14c1660_Self_160* p0 = self->field_160;
    self->field_160 = nullptr;
    if (p0 != nullptr) {
        reinterpret_cast<Unk_14c1660_Self_160_48*>(&p0->field_48)->vf3();
    }
    Unk_14c1660_Self_168* p1 = self->field_168;
    self->field_168 = nullptr;
    if (p1 != nullptr) {
        reinterpret_cast<Unk_14c1660_Self_168_48*>(&p1->field_48)->vf3();
    }
    Unk_14c1660_Self_170* p2 = self->field_170;
    self->field_170 = nullptr;
    if (p2 != nullptr) {
        reinterpret_cast<Unk_14c1660_Self_170_48*>(&p2->field_48)->vf3();
    }
    Unk_14c1660_Self_178* p3 = self->field_178;
    self->field_178 = nullptr;
    if (p3 != nullptr) {
        reinterpret_cast<Unk_14c1660_Self_178_48*>(&p3->field_48)->vf3();
    }
    Unk_14c1660_Self_180* p4 = self->field_180;
    self->field_180 = nullptr;
    if (p4 != nullptr) {
        reinterpret_cast<Unk_14c1660_Self_180_48*>(&p4->field_48)->vf3();
    }
    Unk_14c1660_Self_188* p5 = self->field_188;
    self->field_188 = nullptr;
    if (p5 != nullptr) {
        reinterpret_cast<Unk_14c1660_Self_188_48*>(&p5->field_48)->vf3();
    }
    Unk_14c1660_Self_190* p6 = self->field_190;
    self->field_190 = nullptr;
    if (p6 != nullptr) {
        reinterpret_cast<Unk_14c1660_Self_190_48*>(&p6->field_48)->vf3();
    }
    Unk_14c1660_Self_198* p7 = self->field_198;
    self->field_198 = nullptr;
    if (p7 != nullptr) {
        reinterpret_cast<Unk_14c1660_Self_198_48*>(&p7->field_48)->vf3();
    }
    Unk_14c1660_Self_1a0* p8 = self->field_1a0;
    self->field_1a0 = nullptr;
    if (p8 != nullptr) {
        reinterpret_cast<Unk_14c1660_Self_1a0_48*>(&p8->field_48)->vf3();
    }
    Unk_14c1660_Self_1a8* p9 = self->field_1a8;
    self->field_1a8 = nullptr;
    if (p9 == nullptr) {
        return true;
    }
    reinterpret_cast<Unk_14c1660_Self_1a8_48*>(&p9->field_48)->vf3();
    return true;
}

// 0x71014c1830
bool Unk_14c1830(void* a0) {
    Unk_14c1830_Self* self = static_cast<Unk_14c1830_Self*>(a0);
    Unk_14c1830_Self_1b0* p0 = self->field_1b0;
    self->field_1b0 = nullptr;
    if (p0 == nullptr) {
        return true;
    }
    reinterpret_cast<Unk_14c1830_Self_1b0_48*>(&p0->field_48)->vf3();
    return true;
}

// 0x71014c1b80
bool Unk_14c1b80(void* a0) {
    Unk_14c1b80_Self* self = static_cast<Unk_14c1b80_Self*>(a0);
    void* p0 = self->field_1b8;
    if (p0 == nullptr) {
        return true;
    }
    if (!Unk_e7e5e0(p0)) {
        return false;
    }
    void* p1 = self->field_1b8;
    self->field_1b8 = nullptr;
    if (p1 == nullptr) {
        return true;
    }
    Unk_e7d190(self->field_1c0, p1);
    return true;
}

// 0x71014c2050
bool Unk_14c2050(void* a0) {
    Unk_14c2050_Self* self = static_cast<Unk_14c2050_Self*>(a0);
    Unk_e806b0(static_cast<Unk_23f4660*>(self->field_1d8), false, true);
    Unk_e806b0(static_cast<Unk_23f4660*>(self->field_1e0), false, true);
    return true;
}

// 0x71014c2880
u32 Unk_14c2880(void* a0, void* a1) {
    Unk_14c2880_Self* self = static_cast<Unk_14c2880_Self*>(a0);
    Unk_14c2880_Arg1* p1_ = static_cast<Unk_14c2880_Arg1*>(a1);
    u8 v0 = *reinterpret_cast<u8*>(reinterpret_cast<u8*>(p1_) + 0x1);
    if (v0 == 2) {
        return 1;
    }
    if (v0 != 1) {
        if (v0 == 0) {
            *reinterpret_cast<u8*>(reinterpret_cast<u8*>(p1_) + 0x1) = 1;
        }
        return 0;
    }
    if (self->field_3b8 == 1 && self->field_1e8 != 0) {
        p1_->field_0 = 2;
        return 2;
    }
    self->field_80->vf14(1, 0);
    self->field_88->vf13(1);
    ++*reinterpret_cast<u8*>(reinterpret_cast<u8*>(p1_) + 0x1);
    return 1;
}

// 0x71014c3100
bool Unk_14c3100(void* a0) {
    Unk_14c3100_Self* self = static_cast<Unk_14c3100_Self*>(a0);
    u64 v0 = self->field_5e0;
    if (v0 == 0) {
        return true;
    }
    reinterpret_cast<void (*)(void*)>(v0)(self->field_600);
    return true;
}

// 0x71014c32c0
bool Unk_14c32c0(void* a0) {
    Unk_14c32c0_Self* self = static_cast<Unk_14c32c0_Self*>(a0);
    Unk_14c32c0_Self_98* p0 = self->field_98;
    self->field_98 = nullptr;
    if (p0 == nullptr) {
        return true;
    }
    reinterpret_cast<Unk_14c32c0_Self_98_48*>(&p0->field_48)->vf3();
    return true;
}

// 0x71014c4b50
void Unk_14c4b50(void* a0) {
    Unk_14c46d0(a0);
    operator delete(a0);
}

// 0x71014c5520
Unk_14c5520_Arg1_0* Unk_14c5520(void* a0, void* a1) {
    Unk_14c5520_Self* self = static_cast<Unk_14c5520_Self*>(a0);
    Unk_14c5520_Arg1_0** p1_ = static_cast<Unk_14c5520_Arg1_0**>(a1);
    void* p0 = self->field_58;
    Unk_14c5520_Arg1_0* p1 = *p1_;
    Unk_14c5520_Arg1_0* l0;
    l0 = p1;
    if (p1 != nullptr) {
        reinterpret_cast<Unk_14c5520_Arg1_0_48*>(&p1->field_48)->vf2();
    }
    Unk_14c5580(p0, &l0);
    Unk_14c5520_Arg1_0* p2 = l0;
    if (p2 != nullptr) {
        u64 r0 = reinterpret_cast<Unk_14c5520_Arg1_0_48*>(&p2->field_48)->vf3();
        l0 = nullptr;
        return reinterpret_cast<Unk_14c5520_Arg1_0*>(r0);
    }
    return p2;
}

// 0x71014c6610
void Unk_14c6610() {
    new (operator new(0x10)) Unk_2443340;
}

// 0x71014c6640
void Unk_14c6640(void* a0, void* a1) {
    Unk_14c6640_Arg1* p1_ = static_cast<Unk_14c6640_Arg1*>(a1);
    new (p1_) Unk_2443340;
}

// 0x71014c6680
void* Unk_14c6680(void*, void* a1) {
    void** p1_ = static_cast<void**>(a1);
    void* p0 = *p1_;
    if (p0 != nullptr) {
        return Unk_c51740(p0);
    }
    return p0;
}

// 0x71014c6950
void Unk_14c6950(void* a0, void* a1) {
    Unk_14c6950_Self* self = static_cast<Unk_14c6950_Self*>(a0);
    Unk_14c6950_Arg1* p1_ = static_cast<Unk_14c6950_Arg1*>(a1);
    new (p1_) Unk_2443388;
    p1_->field_8 = self->field_8;
}

// 0x71014c6c30
void Unk_14c6c30(void* a0) {
    Unk_14c6a50(a0);
    operator delete(a0);
}

// 0x71014c7020
Unk_14c7020_Return Unk_14c7020(void* a0, void* a1) {
    Unk_14c7020_Self* self = static_cast<Unk_14c7020_Self*>(a0);
    Unk_14c7020_Arg1_0** p1_ = static_cast<Unk_14c7020_Arg1_0**>(a1);
    Unk_14c7020_Return result;
    Unk_14c7020_Return_0* r0 = self->vf2(0x20, 8);
    Unk_17e9010_Result* r1 = nn::os::GetTlsValue(nn::os::TlsSlot{Unk_2771620});
    u64 v0 = r1->field_80;
    if (v0 >= 0x10) {
        abort();
    }
    reinterpret_cast<u64*>(r1)[v0] = reinterpret_cast<u64>(self);
    ++r1->field_80;
    Unk_14c7020_Arg1_0* p0 = *p1_;
    new (r0) Unk_2443518;
    r0->field_8 = nullptr;
    r0->field_10 = 0;
    r0->field_18 = 0;
    Unk_14c7020_S0 l0;
    Unk_14c7020_Return_0_8* r2 = Unk_14c7b20(&l0, p0->field_8, const_cast<char*>("CopyImagePath"));
    if (r2 != nullptr) {
        reinterpret_cast<Unk_14c7020_Return_0_8_48*>(&r2->field_48)->vf2();
    }
    Unk_14c7020_Return_0_8* p1 = r0->field_8;
    if (p1 != nullptr) {
        reinterpret_cast<Unk_14c7020_Return_0_8_48*>(&p1->field_48)->vf3();
        r0->field_8 = nullptr;
    }
    r0->field_8 = r2;
    Unk_658110(r2, p0);
    Unk_6580f0_set(reinterpret_cast<Unk_6580f0*>(r0->field_8), true);
    r0->field_8->vf14(0, 0);
    result.field_0 = r0;
    result.field_8 = self;
    result.field_10 = 0x20;
    result.field_18 = 8;
    --r1->field_80;
    return result;
}

// 0x71014c7850
void Unk_14c7850(void* a0) {
    Unk_14c7850_Self* self = static_cast<Unk_14c7850_Self*>(a0);
    Unk_14c7850_Self_148* p0 = self->field_148;
    Unk_14c7850_Self_148_10* p1 = p0->field_10;
    p0->field_10 = nullptr;
    if (p1 != nullptr) {
        reinterpret_cast<Unk_14c7850_Self_148_10_48*>(&p1->field_48)->vf3();
    }
    Unk_14c7850_Self_148_18* p2 = p0->field_18;
    p0->field_18 = nullptr;
    if (p2 != nullptr) {
        reinterpret_cast<Unk_14c7850_Self_148_18_48*>(&p2->field_48)->vf3();
    }
    Unk_14c7850_Self_148_8* p3 = p0->field_8;
    Unk_14c7850_Self_148_8_b0* p4 = p3->field_b0;
    if (p4 != nullptr) {
        reinterpret_cast<Unk_14c7850_Self_148_8_b0_48*>(&p4->field_48)->vf3();
        p3->field_b0 = nullptr;
    }
    p3->field_b0 = nullptr;
    p0->field_8->vf14(0, 0);
}

// 0x71014c7a20
Unk_14c7a20_Self_8* Unk_14c7a20(void* a0) {
    Unk_14c7a20_Self* self = static_cast<Unk_14c7a20_Self*>(a0);
    new (self) Unk_2443518;
    Unk_14c7a20_Self_18* p0 = self->field_18;
    if (p0 != nullptr) {
        reinterpret_cast<Unk_14c7a20_Self_18_48*>(&p0->field_48)->vf3();
        self->field_18 = nullptr;
    }
    Unk_14c7a20_Self_10* p1 = self->field_10;
    if (p1 != nullptr) {
        reinterpret_cast<Unk_14c7a20_Self_10_48*>(&p1->field_48)->vf3();
        self->field_10 = nullptr;
    }
    Unk_14c7a20_Self_8* p2 = self->field_8;
    if (p2 != nullptr) {
        u64 r0 = reinterpret_cast<Unk_14c7a20_Self_8_48*>(&p2->field_48)->vf3();
        self->field_8 = nullptr;
        return reinterpret_cast<Unk_14c7a20_Self_8*>(r0);
    }
    return p2;
}

// 0x71014c7aa0
void Unk_14c7aa0(void* a0) {
    Unk_14c7aa0_Self* self = static_cast<Unk_14c7aa0_Self*>(a0);
    new (self) Unk_2443518;
    Unk_14c7aa0_Self_18* p0 = self->field_18;
    if (p0 != nullptr) {
        reinterpret_cast<Unk_14c7aa0_Self_18_48*>(&p0->field_48)->vf3();
        self->field_18 = nullptr;
    }
    Unk_14c7aa0_Self_10* p1 = self->field_10;
    if (p1 != nullptr) {
        reinterpret_cast<Unk_14c7aa0_Self_10_48*>(&p1->field_48)->vf3();
        self->field_10 = nullptr;
    }
    Unk_14c7aa0_Self_8* p2 = self->field_8;
    if (p2 != nullptr) {
        reinterpret_cast<Unk_14c7aa0_Self_8_48*>(&p2->field_48)->vf3();
    }
    operator delete(self);
}

// 0x71014c9710
void Unk_14c9710(void* a0) {
    Unk_14c9710_Self* self = static_cast<Unk_14c9710_Self*>(a0);
    Unk_14c9710_Self_58* p0 = self->field_58;
    Unk_14bacd0(p0->field_90);
    Unk_14bacd0(p0->field_460);
    Unk_14bacd0(p0->field_830);
}

// 0x71014c9a60
u8 Unk_14c9a60(void* a0, u32 a1) {
    Unk_14c9a60_Self* self = static_cast<Unk_14c9a60_Self*>(a0);
    return reinterpret_cast<Unk_14c9a60_S0*>(
               static_cast<u8*>(reinterpret_cast<void*>(self->field_58)) +
               static_cast<s64>(static_cast<s32>(a1)))
        ->field_c18;
}

// 0x71014c9ab0
void Unk_14c9ab0(u64 a0) {
    Unk_14c9ab0_Self_58* p0 = reinterpret_cast<Unk_14c9ab0_Self*>(a0)->field_58;
    Unk_14bab00(p0->field_90);
    Unk_14bb180(p0->field_90);
    Unk_14c9ab0_Self_58* p1 = reinterpret_cast<Unk_14c9ab0_Self*>(a0)->field_58;
    Unk_14bab00(p1->field_460);
    Unk_14bb180(p1->field_460);
    Unk_14c9ab0_Self_58* p2 = reinterpret_cast<Unk_14c9ab0_Self*>(a0)->field_58;
    Unk_14bab00(p2->field_830);
    Unk_14bb180(p2->field_830);
}

// 0x71014ca660
void Unk_14ca660(void* a0) {
    Unk_14ca660_Self* self = static_cast<Unk_14ca660_Self*>(a0);
    reinterpret_cast<Unk_14ca660_S0*>(static_cast<u8*>(reinterpret_cast<void*>(self->field_0)) +
                                      self->field_8)
        ->field_c18 = 1;
}

// 0x71014caac0
void Unk_14caac0(void* a0) {
    Unk_14ca6b0(a0);
    operator delete(a0);
}

// 0x71014cacb0
void Unk_14cacb0(void* a0) {
    Unk_14ba4c0(a0);
    operator delete(a0);
}

// 0x71014cae70
void Unk_14cae70(void* a0) {
    Unk_14cae70_Self* self = static_cast<Unk_14cae70_Self*>(a0);
    Unk_14bacd0(self->field_e8);
    Unk_14bacd0(self->field_e8->field_3e0);
    Unk_14bacd0(self->field_e8->field_7c0);
    Unk_14bacd0(self->field_e8->field_ba0);
    Unk_14bacd0(self->field_e8->field_f80);
    Unk_14bacd0(self->field_e8->field_1360);
    Unk_14bacd0(self->field_110);
    Unk_14bacd0(self->field_b80);
    Unk_14bacd0(self->field_f90);
    Unk_14bacd0(self->field_1360);
    Unk_14ccc80(self);
}

// 0x71014caf00
bool Unk_14caf00(void* a0) {
    Unk_14caf00_Self* self = static_cast<Unk_14caf00_Self*>(a0);
    Unk_14caf00_Self_58* p0 = self->field_58;
    Unk_14caf00_Self_58_78* p1 = p0->field_78;
    if (p1 != nullptr) {
        reinterpret_cast<Unk_14caf00_Self_58_78_48*>(&p1->field_48)->vf3();
        p0->field_78 = nullptr;
    }
    Unk_14caf00_Self_58_17d8* p2 = p0->field_17d8;
    if (p2 != nullptr) {
        reinterpret_cast<Unk_14caf00_Self_58_17d8_48*>(&p2->field_48)->vf3();
        p0->field_17d8 = nullptr;
    }
    Unk_14caf00_Self_58_17d0* p3 = p0->field_17d0;
    if (p3 == nullptr) {
        return true;
    }
    reinterpret_cast<Unk_14caf00_Self_58_17d0_48*>(&p3->field_48)->vf3();
    p0->field_17d0 = nullptr;
    return true;
}

// 0x71014cca00
u8 Unk_14cca00(void* a0) {
    Unk_14cca00_Self* self = static_cast<Unk_14cca00_Self*>(a0);
    return static_cast<u8*>(self->field_58)[0x17c4];
}

// 0x71014d1a60
void Unk_14d1a60(void* a0) {
    Unk_14d1a60_Self* self = static_cast<Unk_14d1a60_Self*>(a0);
    Unk_14ba7b0(self->field_e8, self->field_8, self->field_4f8, 0);
    Unk_14ba7b0(self->field_e8->field_3e0, self->field_8, self->field_500, 0);
    Unk_14ba7b0(self->field_e8->field_7c0, self->field_8, self->field_508, 0);
    Unk_14ba7b0(self->field_e8->field_ba0, self->field_8, self->field_510, 0);
    Unk_14ba7b0(self->field_e8->field_f80, self->field_8, self->field_518, 0);
    Unk_14ba7b0(self->field_e8->field_1360, self->field_8, self->field_520, 0);
    Unk_14ba7b0(self->field_110, self->field_8, self->field_528, 0);
}

// 0x71014d2150
void Unk_14d2150(void* a0) {
    Unk_14d1d60(a0);
    operator delete(a0);
}

// 0x71014d2600
void Unk_14d2600(void* a0) {
    Unk_14ba4c0(a0);
    operator delete(a0);
}

// 0x71014d3820
void Unk_14d3820(void* a0) {
    Unk_14d3820_Self* self = static_cast<Unk_14d3820_Self*>(a0);
    void* p0 = self->field_2b0;
    u64 l0;
    l0 = 0xb0ba591e3e06cbed;
    self->field_5d0 = Unk_8f3180(p0, &l0);
}

// 0x71014d3f40
bool Unk_14d3f40(void* a0) {
    Unk_14d3f40_Self* self = static_cast<Unk_14d3f40_Self*>(a0);
    Unk_14d3f40_Self_5e8* p0 = self->field_5e8;
    self->field_5e8 = nullptr;
    if (p0 == nullptr) {
        return true;
    }
    reinterpret_cast<Unk_14d3f40_Self_5e8_48*>(&p0->field_48)->vf3();
    return true;
}

// 0x71014d4380
void Unk_14d4380(void* a0, u8 a1) {
    Unk_14d4380_Self* self = static_cast<Unk_14d4380_Self*>(a0);
    Unk_14d4380_Self_2b0* p0 = self->field_2b0;
    if (p0 != nullptr) {
        reinterpret_cast<Unk_14d4380_Self_2b0_48*>(&p0->field_48)->vf2();
    }
    Unk_14ab0c0(reinterpret_cast<u64>(p0), reinterpret_cast<u64>(&Unk_1f36298));
    if (a1 != 0) {
        Unk_14ab440(reinterpret_cast<u64>(p0), reinterpret_cast<u64>(&Unk_1f36298), 1.0f);
        if (p0 == nullptr) {
            return;
        }
    } else {
        Unk_14ab440(reinterpret_cast<u64>(p0), reinterpret_cast<u64>(&Unk_1f36298), 0.0f);
        if (p0 == nullptr) {
            return;
        }
    }
    reinterpret_cast<Unk_14d4380_Self_2b0_48*>(&p0->field_48)->vf3();
}

// 0x71014d5120
void Unk_14d5120(void* a0) {
    Unk_14d5120_Self* self = static_cast<Unk_14d5120_Self*>(a0);
    if (Unk_691560(self->field_58) == nullptr) {
        return;
    }
    Unk_17c1b70_call(static_cast<Unk_17c1b70*>(Unk_691560(self->field_58)), true);
}

// 0x71014d5190
void Unk_14d5190(void* a0, void* a1, u64 a2) {
    Unk_14d5190_Self* self = static_cast<Unk_14d5190_Self*>(a0);
    Unk_14d5190_Local28 l0 = Unk_96bb80(Unk_24ba738, 1, a1, 0, a2, 0);
    Unk_14d5190_Self_78* p0 = self->field_78;
    if (p0 != nullptr) {
        reinterpret_cast<Unk_14d5190_Self_78_48*>(&p0->field_48)->vf3();
        self->field_78 = nullptr;
    }
    Unk_14d5190_Self_78* p1 = l0.field_0;
    self->field_78 = p1;
    if (p1 == nullptr) {
        return;
    }
    reinterpret_cast<Unk_14d5190_Self_78_48*>(&p1->field_48)->vf2();
    if (self->field_80 != 0 || self->field_100 != 0) {
        Unk_5e2930(reinterpret_cast<Unk_239a418*>(p1), self->field_70, true);
    }
    reinterpret_cast<Unk_14d5190_Self_78_48*>(&p1->field_48)->vf3();
}

// 0x71014d5750
void Unk_14d5750(void* a0) {
    Unk_14d5750_Self* self = static_cast<Unk_14d5750_Self*>(a0);
    if (Unk_691560(self->field_58) == nullptr) {
        return;
    }
    Unk_17c19e0_set(static_cast<Unk_17c19e0*>(Unk_691560(self->field_58)));
}

// 0x71014d5a30
void Unk_14d5a30(void* a0) {
    Unk_14d5a30_Self* self = static_cast<Unk_14d5a30_Self*>(a0);
    Unk_14d5a30_Self_68* p0 = self->field_68;
    if (p0 != nullptr) {
        Unk_5e2bc0(reinterpret_cast<Unk_239a418*>(p0), self->field_60);
        Unk_14d5a30_Self_68* p1 = self->field_68;
        self->field_68 = nullptr;
        if (p1 == nullptr) {
            return;
        }
        reinterpret_cast<Unk_14d5a30_Self_68_48*>(&p1->field_48)->vf3();
        return;
    }
    self->field_68 = nullptr;
}

// 0x71014d5c00
void Unk_14d5c00(void* a0, u32 a1, void* a2, u32, u32) {
    Unk_14d5c00_Self* self = static_cast<Unk_14d5c00_Self*>(a0);
    Unk_14d5c00_Arg2* p2_ = static_cast<Unk_14d5c00_Arg2*>(a2);
    Unk_14d5c00_Self_68* p0 = self->field_68;
    if (p0 == nullptr) {
        return;
    }
    if (p0->field_170 == 0) {
        return;
    }
    void* p1 = reinterpret_cast<void*>(Unk_2443ae8[static_cast<s32>(a1)]);
    Unk_687a20_Result* r0 = Unk_687a20(self->field_170, reinterpret_cast<u64>(p1));
    if (r0->vf7() != 0) {
        Unk_687a40(self->field_170, r0, p1);
    }
    p2_->vf11(0)->field_18->field_8 = r0;
    Unk_687770(self->field_170);
}

// 0x71014d6840
void Unk_14d6840(void* a0) {
    Unk_14d6840_Self* self = static_cast<Unk_14d6840_Self*>(a0);
    Unk_14d6840_Self_68* p0 = self->field_68;
    if (p0 != nullptr) {
        Unk_5e2bc0(reinterpret_cast<Unk_239a418*>(p0), self->field_60);
        Unk_14d6840_Self_68* p1 = self->field_68;
        self->field_68 = nullptr;
        if (p1 == nullptr) {
            return;
        }
        reinterpret_cast<Unk_14d6840_Self_68_48*>(&p1->field_48)->vf3();
        return;
    }
    self->field_68 = nullptr;
}

// 0x71014d6920
void Unk_14d6920(void* a0, u8 a1, u32 a2, void* a3, u32, u32) {
    Unk_14d6920_Self* self = static_cast<Unk_14d6920_Self*>(a0);
    Unk_14d6920_Arg3* p3_ = static_cast<Unk_14d6920_Arg3*>(a3);
    Unk_14d6920_Self_68* p0 = self->field_68;
    if (p0 == nullptr) {
        return;
    }
    if (p0->field_170 == 0) {
        return;
    }
    void* p1 = reinterpret_cast<void*>(static_cast<u64*>(reinterpret_cast<void*>(
        reinterpret_cast<u64>(&Unk_2443b88) + (static_cast<u64>(a1) << 4)))[static_cast<s32>(a2)]);
    Unk_687a20_Result* r0 = Unk_687a20(self->field_170, reinterpret_cast<u64>(p1));
    if (r0->vf7() != 0) {
        Unk_687a40(self->field_170, r0, p1);
    }
    p3_->vf11(0)->field_18->field_8 = r0;
    Unk_687770(self->field_170);
}

// 0x71014d6ab0
void Unk_14d6ab0(void* a0, u32 a1) {
    Unk_14d6ab0_Self* self = static_cast<Unk_14d6ab0_Self*>(a0);
    u64 v0 = self->field_60;
    if (v0 == 0xcbf29ce484222645) {
        return;
    }
    if (v0 == 0) {
        return;
    }
    Unk_14ab040(self->field_58, *&self->field_60, a1 & 1);
}

// 0x71014d6b60
Unk_2443ca8::Unk_2443ca8(void* a0, u32 a1, u32 a2, u32 a3, u32 a4) : Unk_23c44f8() {
    Unk_14d6b60_Self_80** p1_ = static_cast<Unk_14d6b60_Self_80**>(a0);
    Unk_14d6b60_Self_80* p0 = *p1_;
    field_80 = p0;
    if (p0 != nullptr) {
        reinterpret_cast<Unk_14d6b60_Self_80_48*>(&p0->field_48)->vf2();
    }
    field_88 = a1;
    field_8c = a2;
    field_90 = a3;
    field_94 = a4;
    field_98 = 0;
}

// 0x71014d7a50
void Unk_14d7a50(void* a0, u32 a1) {
    Unk_14d7a50_Self* self = static_cast<Unk_14d7a50_Self*>(a0);
    u64 v0 = self->field_a8;
    if (v0 != 0xcbf29ce484222645 && v0 != 0) {
        Unk_14ab040(self->field_80, *&self->field_a8, a1 & 1);
    }
    u64 v1 = self->field_90;
    if (v1 != 0xcbf29ce484222645 && v1 != 0) {
        Unk_14ab040(self->field_80, *&self->field_90, a1 & 1);
    }
    u64 v2 = self->field_98;
    if (v2 != 0xcbf29ce484222645 && v2 != 0) {
        Unk_14ab040(self->field_80, *&self->field_98, a1 & 1);
    }
    u64 v3 = self->field_a0;
    if (v3 == 0xcbf29ce484222645) {
        return;
    }
    if (v3 == 0) {
        return;
    }
    Unk_14ab040(self->field_80, *&self->field_a0, a1 & 1);
}

// 0x71014d7f80
Unk_23a8d28::Unk_23a8d28(u64 a0) {
    field_78 = 0;
    field_80 = 0;
    field_68 = 0;
    field_70 = 0;
    field_58 = 0;
    field_60 = 0;
    field_48 = 0;
    field_50 = 0;
    field_38 = 0;
    field_40 = 0;
    field_28 = 0;
    field_30 = 0;
    field_18 = 0;
    field_20 = 0;
    field_8 = 0;
    field_10 = 0;
}

// 0x71014da520
Unk_14da520_Self_58* Unk_14da520(void* a0) {
    Unk_14da520_Self* self = static_cast<Unk_14da520_Self*>(a0);
    new (self) Unk_2443f30;
    Unk_14da520_Self_140* p0 = self->field_140;
    self->field_140 = nullptr;
    if (p0 != nullptr) {
        reinterpret_cast<Unk_14da520_Self_140_48*>(&p0->field_48)->vf3();
    }
    Unk_14da520_Self_150* p1 = self->field_150;
    self->field_150 = nullptr;
    if (p1 != nullptr) {
        reinterpret_cast<Unk_14da520_Self_150_48*>(&p1->field_48)->vf3();
        Unk_14da520_Self_150* p2 = self->field_150;
        if (p2 != nullptr) {
            reinterpret_cast<Unk_14da520_Self_150_48*>(&p2->field_48)->vf3();
            self->field_150 = nullptr;
        }
    }
    Unk_14da520_Self_148* p3 = self->field_148;
    if (p3 != nullptr) {
        reinterpret_cast<Unk_14da520_Self_148_48*>(&p3->field_48)->vf3();
        self->field_148 = nullptr;
    }
    Unk_14da520_Self_140* p4 = self->field_140;
    if (p4 != nullptr) {
        reinterpret_cast<Unk_14da520_Self_140_48*>(&p4->field_48)->vf3();
        self->field_140 = nullptr;
    }
    Unk_14da520_Self_d8* p5 = self->field_d8;
    if (p5 != nullptr) {
        reinterpret_cast<Unk_14da520_Self_d8_48*>(&p5->field_48)->vf3();
        self->field_d8 = nullptr;
    }
    Unk_14da520_Self_58* p6 = self->field_58;
    if (p6 != nullptr) {
        u64 r0 = reinterpret_cast<Unk_14da520_Self_58_48*>(&p6->field_48)->vf3();
        self->field_58 = nullptr;
        return reinterpret_cast<Unk_14da520_Self_58*>(r0);
    }
    return p6;
}

// 0x71014db570
bool Unk_14db570(u64 a0) {
    s64 v0 = reinterpret_cast<Unk_14db570_Self*>(a0)->field_60;
    if (v0 < 1) {
        return false;
    }
    s64 v2;
    if (reinterpret_cast<Unk_14db570_Self*>(a0)->field_70 != 0) {
        Unk_14db600(reinterpret_cast<void*>(a0));
        s64 v1 = reinterpret_cast<Unk_14db570_Self*>(a0)->field_60;
        v2 = v1;
    } else {
        v2 = v0;
    }
    s64 v3 = reinterpret_cast<Unk_14db570_Self*>(a0)->field_68;
    s64 v4;
    if (v3 < 1) {
        v4 = v2;
    } else {
        if (v2 <= v3) {
            return true;
        }
        v4 = v2 - v3;
    }
    if (v4 < 1) {
        return true;
    }
    Unk_14db600(reinterpret_cast<void*>(a0));
    return false;
}

// 0x71014db9a0
void Unk_14db9a0(void* a0) {
    Unk_14db9a0_Self* self = static_cast<Unk_14db9a0_Self*>(a0);
    Unk_14db9a0_Self_68* p0 = self->field_68;
    Unk_5e5560(self->field_170, p0->field_60);
    Unk_14db9a0_Self_68* p1 = self->field_68;
    u64 v0 = p1->field_190;
    self->field_1a0 = v0;
    u64 v1 = p1->field_180;
    self->field_1b0 = v1;
    u64 v2 = p1->field_180;
    self->field_1b8 = v2 >> 1;
    self->field_1a8 = 1;
}

// 0x71014dbab0
void Unk_14dbab0(void* a0) {
    Unk_14dbab0_Self* self = static_cast<Unk_14dbab0_Self*>(a0);
    Unk_14dbab0_Self_68* p0 = self->field_68;
    if (p0 != nullptr) {
        Unk_5e2bc0(reinterpret_cast<Unk_239a418*>(p0), self->field_60);
        Unk_14dbab0_Self_68* p1 = self->field_68;
        self->field_68 = nullptr;
        if (p1 == nullptr) {
            return;
        }
        reinterpret_cast<Unk_14dbab0_Self_68_48*>(&p1->field_48)->vf3();
        return;
    }
    self->field_68 = nullptr;
}

// 0x71014dbde0
Unk_14dbde0_S0* Unk_14dbde0(void* a0) {
    Unk_14dbde0_S1* self = reinterpret_cast<Unk_14dbde0_S1*>(static_cast<u8*>(a0) - 0x48);
    new (self) Unk_24440a0;
    new (reinterpret_cast<u8*>(self) + 0x60) Unk_236d3d8;
    Unk_14dbde0_S0* p0 = self->field_68;
    if (p0 != nullptr) {
        Unk_5e2bc0(reinterpret_cast<Unk_239a418*>(p0), self->field_60);
        Unk_14dbde0_S0* p1 = self->field_68;
        self->field_68 = nullptr;
        if (p1 != nullptr) {
            reinterpret_cast<Unk_14dbde0_S2*>(&p1->field_48)->vf3();
        }
    } else {
        self->field_68 = nullptr;
    }
    u64 v0 = self->field_f8;
    if (v0 != 0) {
        self->field_100 = 0;
        self->field_108 = 0;
        self->field_f0 = 0;
        self->field_f8 = 0;
        reinterpret_cast<void (*)(void*)>(v0)(self->field_110);
    }
    u64 v1 = self->field_78;
    if (v1 != 0) {
        self->field_80 = 0;
        self->field_88 = 0;
        self->field_70 = 0;
        self->field_78 = 0;
        reinterpret_cast<void (*)(void*)>(v1)(self->field_90);
    }
    Unk_14dbde0_S0* p2 = self->field_68;
    if (p2 != nullptr) {
        u64 r0 = reinterpret_cast<Unk_14dbde0_S2*>(&p2->field_48)->vf3();
        self->field_68 = nullptr;
        return reinterpret_cast<Unk_14dbde0_S0*>(r0);
    }
    return p2;
}

// 0x71014dbec0
Unk_23c1530::Unk_23c1530(u64 a0) {
    field_8 = reinterpret_cast<void*>(a0);
    field_10 = nullptr;
    if (a0 != 0) {
        Unk_14dbec0_S0 l0;
        Unk_14dbec0_Self_10* r0 = Unk_14dc130(&l0, reinterpret_cast<void*>(a0));
        if (r0 != nullptr) {
            reinterpret_cast<Unk_14dbec0_Self_10_48*>(&r0->field_48)->vf2();
        }
        Unk_14dbec0_Self_10* p0 = field_10;
        if (p0 != nullptr) {
            reinterpret_cast<Unk_14dbec0_Self_10_48*>(&p0->field_48)->vf3();
            field_10 = nullptr;
        }
        field_10 = r0;
        if (r0 != nullptr) {
            return;
        }
    }
    nn::diag::detail::AbortImpl("", "", "", 0);
}

// 0x71014dbf60
void Unk_14dbf60(u64 a0) {
    void* p0 = reinterpret_cast<Unk_14dbf60_Self*>(a0)->field_10;
    if (p0 == nullptr) {
        return;
    }
    if (Unk_672950(static_cast<Unk_672950_Object*>(p0)) == 2) {
        Unk_14dbf60_Local28 l0 = Unk_672980(reinterpret_cast<u64>(p0));
        Unk_14dbf60_Local28_0* p1 = l0.field_0;
        if (p1 != nullptr) {
            p1->vf16(Unk_24ba5a8);
            Unk_14dbf60_Local28_0* p2 = l0.field_0;
            if (p2 != nullptr) {
                reinterpret_cast<Unk_14dbf60_Local28_0_48*>(&p2->field_48)->vf3();
                l0.field_0 = nullptr;
            }
        }
    }
    reinterpret_cast<Unk_14dbf60_Self*>(a0)->vf4();
}

// 0x71014dbff0
u32 Unk_14dbff0(u64 a0) {
    void* p0 = reinterpret_cast<Unk_14dbff0_Self*>(a0)->field_10;
    if (p0 == nullptr) {
        return 0;
    }
    Unk_6729b0(static_cast<Unk_672950_Object*>(p0));
    u32 r0 = Unk_672a50(static_cast<Unk_672950_Object*>(p0));
    reinterpret_cast<Unk_14dbff0_Self*>(a0)->vf5();
    return r0;
}
