// Scope: common
// Lifted from the original's instructions by tools/liftgen.py: placeholder
// types and names. Rename and move once the owning classes are known.
#include <types.h>
#include <types.h>

inline void* operator new(decltype(sizeof(0)), void* place) noexcept { return place; }

struct Unk_1787320;
struct Unk_1787960_arg1;
struct Unk_1787d90_CommandBuffer;
struct Unk_1789530_Slot;
struct Unk_17c1f70_T;
struct Unk_17c1fa0_Heap;
struct Unk_17c1fa0_T;
struct Unk_17e5370;
struct Unk_17e84d0;
struct Unk_24942d4_Data {
    u32 field_0;
    u32 field_4;
    u32 field_8;
    u32 field_c;
};
PKMN_OFFSET_ASSERT(Unk_24942d4_Data, field_0, 0x0);
PKMN_OFFSET_ASSERT(Unk_24942d4_Data, field_4, 0x4);
PKMN_OFFSET_ASSERT(Unk_24942d4_Data, field_8, 0x8);
PKMN_OFFSET_ASSERT(Unk_24942d4_Data, field_c, 0xc);
struct Unk_17d2600_Self {
    u16 field_0;
    u16 field_2;
    u32 field_4;
};
PKMN_OFFSET_ASSERT(Unk_17d2600_Self, field_0, 0x0);
PKMN_OFFSET_ASSERT(Unk_17d2600_Self, field_2, 0x2);
PKMN_OFFSET_ASSERT(Unk_17d2600_Self, field_4, 0x4);
struct Unk_17d4010_Arg1_10;
struct Unk_17d4010_Arg1 {
    u64 _0[0x2];
    Unk_17d4010_Arg1_10* field_10;
    u8 _18[0x30];
    u64 field_48;
    u64 field_50;
    u64 field_58;
    u8 _60[0x18];
    u64 field_78;
    u64 field_80;
};
PKMN_OFFSET_ASSERT(Unk_17d4010_Arg1, field_10, 0x10);
PKMN_OFFSET_ASSERT(Unk_17d4010_Arg1, field_48, 0x48);
PKMN_OFFSET_ASSERT(Unk_17d4010_Arg1, field_50, 0x50);
PKMN_OFFSET_ASSERT(Unk_17d4010_Arg1, field_58, 0x58);
PKMN_OFFSET_ASSERT(Unk_17d4010_Arg1, field_78, 0x78);
PKMN_OFFSET_ASSERT(Unk_17d4010_Arg1, field_80, 0x80);
struct Unk_17d4010_Self {
    u64 _0[0x1];
    u8 field_8;
    u8 _9[0x7];
    void* field_10;
    u8 _18[0xd8];
    u8 field_f0[0x8];
};
PKMN_OFFSET_ASSERT(Unk_17d4010_Self, field_8, 0x8);
PKMN_OFFSET_ASSERT(Unk_17d4010_Self, field_10, 0x10);
PKMN_OFFSET_ASSERT(Unk_17d4010_Self, field_f0, 0xf0);
struct Unk_17d4010_Arg1_10 {
    u64 _0[0x10f];
    u64 field_878;
    u8 _880[0x29];
    u8 field_8a9;
    u8 _8aa[0x26];
    u64 field_8d0;
    u8 _8d8[0x118];
    u64 field_9f0;
    u8 _9f8[0x18];
    u64 field_a10;
    u8 _a18[0x18];
    u64 field_a30;
};
PKMN_OFFSET_ASSERT(Unk_17d4010_Arg1_10, field_878, 0x878);
PKMN_OFFSET_ASSERT(Unk_17d4010_Arg1_10, field_8a9, 0x8a9);
PKMN_OFFSET_ASSERT(Unk_17d4010_Arg1_10, field_8d0, 0x8d0);
PKMN_OFFSET_ASSERT(Unk_17d4010_Arg1_10, field_9f0, 0x9f0);
PKMN_OFFSET_ASSERT(Unk_17d4010_Arg1_10, field_a10, 0xa10);
PKMN_OFFSET_ASSERT(Unk_17d4010_Arg1_10, field_a30, 0xa30);
struct Unk_17d5ed0_Self {
    void* field_0;
    u8 _8[0x4];
    u32 field_c;
    u32 field_10;
    u32 field_14;
    u32 field_18;
    u32 field_1c;
    u32 field_20;
    u32 field_24;
    u32 field_28;
    u32 field_2c;
    u32 field_30;
    u32 field_34;
    u32 field_38;
};
PKMN_OFFSET_ASSERT(Unk_17d5ed0_Self, field_0, 0x0);
PKMN_OFFSET_ASSERT(Unk_17d5ed0_Self, field_c, 0xc);
PKMN_OFFSET_ASSERT(Unk_17d5ed0_Self, field_10, 0x10);
PKMN_OFFSET_ASSERT(Unk_17d5ed0_Self, field_14, 0x14);
PKMN_OFFSET_ASSERT(Unk_17d5ed0_Self, field_18, 0x18);
PKMN_OFFSET_ASSERT(Unk_17d5ed0_Self, field_1c, 0x1c);
PKMN_OFFSET_ASSERT(Unk_17d5ed0_Self, field_20, 0x20);
PKMN_OFFSET_ASSERT(Unk_17d5ed0_Self, field_24, 0x24);
PKMN_OFFSET_ASSERT(Unk_17d5ed0_Self, field_28, 0x28);
PKMN_OFFSET_ASSERT(Unk_17d5ed0_Self, field_2c, 0x2c);
PKMN_OFFSET_ASSERT(Unk_17d5ed0_Self, field_30, 0x30);
PKMN_OFFSET_ASSERT(Unk_17d5ed0_Self, field_34, 0x34);
PKMN_OFFSET_ASSERT(Unk_17d5ed0_Self, field_38, 0x38);
struct Unk_17d6050_Self;
struct Unk_17d60c0_Self {
    u8 field_0;
    u8 _1[0x7];
    u64 field_8;
};
PKMN_OFFSET_ASSERT(Unk_17d60c0_Self, field_0, 0x0);
PKMN_OFFSET_ASSERT(Unk_17d60c0_Self, field_8, 0x8);
struct Unk_17d60c0_S0 {
    u64 _0[0xd];
    u64 field_68;
};
PKMN_OFFSET_ASSERT(Unk_17d60c0_S0, field_68, 0x68);
struct Unk_17d60f0_Self {
    u64 _0[0x1];
    void* field_8;
    u8 _10[0x4];
    u8 field_14[0x8];
    u8 field_1c[0x8];
    u8 field_24[0x8];
    u8 field_2c[0x8];
    u8 field_34[0x8];
    u8 field_3c[0x8];
    u8 field_44[0x8];
    u8 field_4c[0x8];
    u8 field_54[0x8];
    u8 field_5c[0x8];
    u8 field_64[0x8];
    u8 field_6c[0x8];
    u8 field_74[0x8];
    u8 field_7c[0x8];
    u8 field_84[0x8];
    u8 field_8c[0x8];
    u8 field_94[0x8];
    u8 field_9c[0x8];
    u8 field_a4[0x8];
    u8 field_ac[0x8];
    u8 field_b4[0x8];
    u8 field_bc[0x8];
    u8 field_c4[0x8];
    u8 field_cc[0x8];
    u8 field_d4[0x8];
    u8 field_dc[0x8];
    u8 field_e4[0x8];
    u8 field_ec[0x8];
    u8 field_f4[0x8];
    u8 field_fc[0x8];
    u8 field_104[0x8];
    u8 field_10c[0x8];
    u8 field_114[0x8];
    u8 field_11c[0x8];
};
PKMN_OFFSET_ASSERT(Unk_17d60f0_Self, field_8, 0x8);
PKMN_OFFSET_ASSERT(Unk_17d60f0_Self, field_14, 0x14);
PKMN_OFFSET_ASSERT(Unk_17d60f0_Self, field_1c, 0x1c);
PKMN_OFFSET_ASSERT(Unk_17d60f0_Self, field_24, 0x24);
PKMN_OFFSET_ASSERT(Unk_17d60f0_Self, field_2c, 0x2c);
PKMN_OFFSET_ASSERT(Unk_17d60f0_Self, field_34, 0x34);
PKMN_OFFSET_ASSERT(Unk_17d60f0_Self, field_3c, 0x3c);
PKMN_OFFSET_ASSERT(Unk_17d60f0_Self, field_44, 0x44);
PKMN_OFFSET_ASSERT(Unk_17d60f0_Self, field_4c, 0x4c);
PKMN_OFFSET_ASSERT(Unk_17d60f0_Self, field_54, 0x54);
PKMN_OFFSET_ASSERT(Unk_17d60f0_Self, field_5c, 0x5c);
PKMN_OFFSET_ASSERT(Unk_17d60f0_Self, field_64, 0x64);
PKMN_OFFSET_ASSERT(Unk_17d60f0_Self, field_6c, 0x6c);
PKMN_OFFSET_ASSERT(Unk_17d60f0_Self, field_74, 0x74);
PKMN_OFFSET_ASSERT(Unk_17d60f0_Self, field_7c, 0x7c);
PKMN_OFFSET_ASSERT(Unk_17d60f0_Self, field_84, 0x84);
PKMN_OFFSET_ASSERT(Unk_17d60f0_Self, field_8c, 0x8c);
PKMN_OFFSET_ASSERT(Unk_17d60f0_Self, field_94, 0x94);
PKMN_OFFSET_ASSERT(Unk_17d60f0_Self, field_9c, 0x9c);
PKMN_OFFSET_ASSERT(Unk_17d60f0_Self, field_a4, 0xa4);
PKMN_OFFSET_ASSERT(Unk_17d60f0_Self, field_ac, 0xac);
PKMN_OFFSET_ASSERT(Unk_17d60f0_Self, field_b4, 0xb4);
PKMN_OFFSET_ASSERT(Unk_17d60f0_Self, field_bc, 0xbc);
PKMN_OFFSET_ASSERT(Unk_17d60f0_Self, field_c4, 0xc4);
PKMN_OFFSET_ASSERT(Unk_17d60f0_Self, field_cc, 0xcc);
PKMN_OFFSET_ASSERT(Unk_17d60f0_Self, field_d4, 0xd4);
PKMN_OFFSET_ASSERT(Unk_17d60f0_Self, field_dc, 0xdc);
PKMN_OFFSET_ASSERT(Unk_17d60f0_Self, field_e4, 0xe4);
PKMN_OFFSET_ASSERT(Unk_17d60f0_Self, field_ec, 0xec);
PKMN_OFFSET_ASSERT(Unk_17d60f0_Self, field_f4, 0xf4);
PKMN_OFFSET_ASSERT(Unk_17d60f0_Self, field_fc, 0xfc);
PKMN_OFFSET_ASSERT(Unk_17d60f0_Self, field_104, 0x104);
PKMN_OFFSET_ASSERT(Unk_17d60f0_Self, field_10c, 0x10c);
PKMN_OFFSET_ASSERT(Unk_17d60f0_Self, field_114, 0x114);
PKMN_OFFSET_ASSERT(Unk_17d60f0_Self, field_11c, 0x11c);
struct Unk_17d6b80_Self_0_418 {
    u64 _0[0x7];
    u32 field_38;
};
PKMN_OFFSET_ASSERT(Unk_17d6b80_Self_0_418, field_38, 0x38);
struct Unk_17d6b80_Self_0;
struct Unk_17d6b80_Self {
    Unk_17d6b80_Self_0* field_0;
    u8 field_8;
};
PKMN_OFFSET_ASSERT(Unk_17d6b80_Self, field_0, 0x0);
PKMN_OFFSET_ASSERT(Unk_17d6b80_Self, field_8, 0x8);
struct Unk_17d6b80_Self_0_a0 {
    u8 _0[0x752];
    u8 field_752;
};
PKMN_OFFSET_ASSERT(Unk_17d6b80_Self_0_a0, field_752, 0x752);
struct Unk_17d6b80_Self_0_78;
struct Unk_17d6b80_Self_0 {
    u64 _0[0xf];
    Unk_17d6b80_Self_0_78* field_78;
    u8 _80[0x20];
    Unk_17d6b80_Self_0_a0* field_a0;
    u8 _a8[0x370];
    Unk_17d6b80_Self_0_418* field_418;
};
PKMN_OFFSET_ASSERT(Unk_17d6b80_Self_0, field_78, 0x78);
PKMN_OFFSET_ASSERT(Unk_17d6b80_Self_0, field_a0, 0xa0);
PKMN_OFFSET_ASSERT(Unk_17d6b80_Self_0, field_418, 0x418);
struct Unk_17d6b80_Self_0_78_20 {
    u8 _0[0x36];
    u8 field_36;
};
PKMN_OFFSET_ASSERT(Unk_17d6b80_Self_0_78_20, field_36, 0x36);
struct Unk_17d6b80_Self_0_78 {
    u64 _0[0x4];
    Unk_17d6b80_Self_0_78_20* field_20;
};
PKMN_OFFSET_ASSERT(Unk_17d6b80_Self_0_78, field_20, 0x20);
struct Unk_17d6c00_Self_8_a0 {
    u8 _0[0x752];
    u8 field_752;
};
PKMN_OFFSET_ASSERT(Unk_17d6c00_Self_8_a0, field_752, 0x752);
struct Unk_17d6c00_Self_8;
struct Unk_17d6c00_Self {
    void* field_0;
    Unk_17d6c00_Self_8* field_8;
    u32 field_10;
    u8 _14[0x4];
    u64 field_18;
    void* field_20;
};
PKMN_OFFSET_ASSERT(Unk_17d6c00_Self, field_0, 0x0);
PKMN_OFFSET_ASSERT(Unk_17d6c00_Self, field_8, 0x8);
PKMN_OFFSET_ASSERT(Unk_17d6c00_Self, field_10, 0x10);
PKMN_OFFSET_ASSERT(Unk_17d6c00_Self, field_18, 0x18);
PKMN_OFFSET_ASSERT(Unk_17d6c00_Self, field_20, 0x20);
struct Unk_27fdb20_Data_0 {
    virtual void vf0();
    void* field_8;
};
PKMN_OFFSET_ASSERT(Unk_27fdb20_Data_0, field_8, 0x8);
struct Unk_17d6c00_Self_8 {
    u64 _0[0x14];
    Unk_17d6c00_Self_8_a0* field_a0;
};
PKMN_OFFSET_ASSERT(Unk_17d6c00_Self_8, field_a0, 0xa0);
struct Unk_17d6f50_Self {
    virtual void vf0();
    virtual void vf1();
    virtual void vf2();
    virtual void vf3(void*);
};
struct Unk_17d7710_Self_418_18;
struct Unk_17d7710_Self_418 {
    u64 _0[0x2];
    u8 field_10;
    u8 _11[0x7];
    Unk_17d7710_Self_418_18* field_18;
};
PKMN_OFFSET_ASSERT(Unk_17d7710_Self_418, field_10, 0x10);
PKMN_OFFSET_ASSERT(Unk_17d7710_Self_418, field_18, 0x18);
struct Unk_17d7710_Self {
    u32 _0[0xb];
    u32 field_2c;
    u8 _30[0x3e8];
    Unk_17d7710_Self_418* field_418;
};
PKMN_OFFSET_ASSERT(Unk_17d7710_Self, field_2c, 0x2c);
PKMN_OFFSET_ASSERT(Unk_17d7710_Self, field_418, 0x418);
struct Unk_17d7710_Self_418_18 {
    u64 _0[0xd];
    Unk_17d7710_Self_418_18* field_68;
};
PKMN_OFFSET_ASSERT(Unk_17d7710_Self_418_18, field_68, 0x68);
struct Unk_17d8ae0_Arg2_238_60;
struct Unk_17d8ae0_Arg2_238_68;
struct Unk_17d8ae0_Arg2_238_70;
struct Unk_17d8ae0_Arg2_238 {
    u64 _0[0x9];
    u64 field_48;
    u64 field_50;
    u64 field_58;
    Unk_17d8ae0_Arg2_238_60* field_60;
    Unk_17d8ae0_Arg2_238_68* field_68;
    Unk_17d8ae0_Arg2_238_70* field_70;
};
PKMN_OFFSET_ASSERT(Unk_17d8ae0_Arg2_238, field_48, 0x48);
PKMN_OFFSET_ASSERT(Unk_17d8ae0_Arg2_238, field_50, 0x50);
PKMN_OFFSET_ASSERT(Unk_17d8ae0_Arg2_238, field_58, 0x58);
PKMN_OFFSET_ASSERT(Unk_17d8ae0_Arg2_238, field_60, 0x60);
PKMN_OFFSET_ASSERT(Unk_17d8ae0_Arg2_238, field_68, 0x68);
PKMN_OFFSET_ASSERT(Unk_17d8ae0_Arg2_238, field_70, 0x70);
struct Unk_17d8ae0_Arg3 {
    u32 _0[0x3d];
    u32 field_f4;
    u32 field_f8;
    u32 field_fc;
    u32 field_100;
    u32 field_104;
    u32 field_108;
    u32 field_10c;
    u32 field_110;
    u32 field_114;
    u32 field_118;
};
PKMN_OFFSET_ASSERT(Unk_17d8ae0_Arg3, field_f4, 0xf4);
PKMN_OFFSET_ASSERT(Unk_17d8ae0_Arg3, field_f8, 0xf8);
PKMN_OFFSET_ASSERT(Unk_17d8ae0_Arg3, field_fc, 0xfc);
PKMN_OFFSET_ASSERT(Unk_17d8ae0_Arg3, field_100, 0x100);
PKMN_OFFSET_ASSERT(Unk_17d8ae0_Arg3, field_104, 0x104);
PKMN_OFFSET_ASSERT(Unk_17d8ae0_Arg3, field_108, 0x108);
PKMN_OFFSET_ASSERT(Unk_17d8ae0_Arg3, field_10c, 0x10c);
PKMN_OFFSET_ASSERT(Unk_17d8ae0_Arg3, field_110, 0x110);
PKMN_OFFSET_ASSERT(Unk_17d8ae0_Arg3, field_114, 0x114);
PKMN_OFFSET_ASSERT(Unk_17d8ae0_Arg3, field_118, 0x118);
struct Unk_17d8ae0_Arg4 {
    u64 _0[0x3];
    u64 field_18;
    u64 field_20;
};
PKMN_OFFSET_ASSERT(Unk_17d8ae0_Arg4, field_18, 0x18);
PKMN_OFFSET_ASSERT(Unk_17d8ae0_Arg4, field_20, 0x20);
struct Unk_17d8ae0_Arg2 {
    u64 _0[0x47];
    Unk_17d8ae0_Arg2_238* field_238;
};
PKMN_OFFSET_ASSERT(Unk_17d8ae0_Arg2, field_238, 0x238);
struct Unk_17d8ae0_Self_10;
struct Unk_17d8ae0_Self {
    u64 _0[0x2];
    Unk_17d8ae0_Self_10* field_10;
};
PKMN_OFFSET_ASSERT(Unk_17d8ae0_Self, field_10, 0x10);
struct Unk_17d8ae0_Arg2_238_60 {
    u64 _0[0x5];
    u8 field_28[0x8];
};
PKMN_OFFSET_ASSERT(Unk_17d8ae0_Arg2_238_60, field_28, 0x28);
struct Unk_17d8ae0_Arg2_238_68 {
    u64 _0[0x5];
    u8 field_28[0x8];
};
PKMN_OFFSET_ASSERT(Unk_17d8ae0_Arg2_238_68, field_28, 0x28);
struct Unk_17d8ae0_Arg2_238_70 {
    u64 _0[0x5];
    u8 field_28[0x8];
};
PKMN_OFFSET_ASSERT(Unk_17d8ae0_Arg2_238_70, field_28, 0x28);
struct Unk_17d8ae0_Self_10 {
    u64 _0[0x5];
    u8 field_28[0x8];
};
PKMN_OFFSET_ASSERT(Unk_17d8ae0_Self_10, field_28, 0x28);
struct Unk_17d9ef0_Self_8_a0 {
    u8 _0[0x752];
    u8 field_752;
};
PKMN_OFFSET_ASSERT(Unk_17d9ef0_Self_8_a0, field_752, 0x752);
struct Unk_17d9ef0_Self_8;
struct Unk_17d9ef0_Self {
    void* field_0;
    Unk_17d9ef0_Self_8* field_8;
    u32 field_10;
    u8 _14[0x4];
    u64 field_18;
    void* field_20;
};
PKMN_OFFSET_ASSERT(Unk_17d9ef0_Self, field_0, 0x0);
PKMN_OFFSET_ASSERT(Unk_17d9ef0_Self, field_8, 0x8);
PKMN_OFFSET_ASSERT(Unk_17d9ef0_Self, field_10, 0x10);
PKMN_OFFSET_ASSERT(Unk_17d9ef0_Self, field_18, 0x18);
PKMN_OFFSET_ASSERT(Unk_17d9ef0_Self, field_20, 0x20);
struct Unk_27fdb28_Data_0 {
    u64 _0[0x1];
    void* field_8;
};
PKMN_OFFSET_ASSERT(Unk_27fdb28_Data_0, field_8, 0x8);
struct Unk_17d9ef0_Self_8 {
    u64 _0[0x14];
    Unk_17d9ef0_Self_8_a0* field_a0;
};
PKMN_OFFSET_ASSERT(Unk_17d9ef0_Self_8, field_a0, 0xa0);
struct Unk_17da080_Self_10;
struct Unk_17da080_Self {
    u64 _0[0x2];
    Unk_17da080_Self_10* field_10;
    u8 _18[0x18];
    u64 field_30;
};
PKMN_OFFSET_ASSERT(Unk_17da080_Self, field_10, 0x10);
PKMN_OFFSET_ASSERT(Unk_17da080_Self, field_30, 0x30);
struct Unk_17da080_Self_10 {
    virtual void vf0();
    virtual void vf1();
    virtual void vf2();
    virtual void vf3(u64);
};
struct Unk_2494710 {
    virtual ~Unk_2494710();
    Unk_2494710() {}
};
struct Unk_17dcf00_Self_418_18;
struct Unk_17dcf00_Self_418 {
    u64 _0[0x2];
    u8 field_10;
    u8 _11[0x7];
    Unk_17dcf00_Self_418_18* field_18;
};
PKMN_OFFSET_ASSERT(Unk_17dcf00_Self_418, field_10, 0x10);
PKMN_OFFSET_ASSERT(Unk_17dcf00_Self_418, field_18, 0x18);
struct Unk_17dcf00_Self {
    u32 _0[0xb];
    u32 field_2c;
    u8 _30[0x3e8];
    Unk_17dcf00_Self_418* field_418;
};
PKMN_OFFSET_ASSERT(Unk_17dcf00_Self, field_2c, 0x2c);
PKMN_OFFSET_ASSERT(Unk_17dcf00_Self, field_418, 0x418);
struct Unk_17dcf00_Self_418_18 {
    u64 _0[0xd];
    Unk_17dcf00_Self_418_18* field_68;
};
PKMN_OFFSET_ASSERT(Unk_17dcf00_Self_418_18, field_68, 0x68);
struct Unk_2494740 {
    ~Unk_2494740();
};
struct Unk_17df650_Arg2_a0 {
    u8 _0[0x752];
    u8 field_752;
};
PKMN_OFFSET_ASSERT(Unk_17df650_Arg2_a0, field_752, 0x752);
struct Unk_17df650_Self {
    u8 _0[0x33];
    u8 field_33;
    u8 field_34;
    u8 field_35;
};
PKMN_OFFSET_ASSERT(Unk_17df650_Self, field_33, 0x33);
PKMN_OFFSET_ASSERT(Unk_17df650_Self, field_34, 0x34);
PKMN_OFFSET_ASSERT(Unk_17df650_Self, field_35, 0x35);
struct Unk_17df650_Arg2_78;
struct Unk_17df650_Arg2_238;
struct Unk_17df650_Arg2 {
    u64 _0[0xf];
    Unk_17df650_Arg2_78* field_78;
    u8 _80[0x18];
    void* field_98;
    Unk_17df650_Arg2_a0* field_a0;
    u8 _a8[0x190];
    Unk_17df650_Arg2_238* field_238;
};
PKMN_OFFSET_ASSERT(Unk_17df650_Arg2, field_78, 0x78);
PKMN_OFFSET_ASSERT(Unk_17df650_Arg2, field_98, 0x98);
PKMN_OFFSET_ASSERT(Unk_17df650_Arg2, field_a0, 0xa0);
PKMN_OFFSET_ASSERT(Unk_17df650_Arg2, field_238, 0x238);
struct Unk_17df650_Arg2_238 {
    u64 _0[0x6b];
    void* field_358;
};
PKMN_OFFSET_ASSERT(Unk_17df650_Arg2_238, field_358, 0x358);
struct Unk_17df650_Arg2_78 {
    u32 _0[0x5d];
    u32 field_174;
};
PKMN_OFFSET_ASSERT(Unk_17df650_Arg2_78, field_174, 0x174);
struct Unk_17dfe20_Self {
    u64 _0[0x1];
    u64 field_8;
    u32 field_10;
};
PKMN_OFFSET_ASSERT(Unk_17dfe20_Self, field_8, 0x8);
PKMN_OFFSET_ASSERT(Unk_17dfe20_Self, field_10, 0x10);
struct Unk_17dfe80_Self {
    u64 _0[0x2];
    u32 field_10;
};
PKMN_OFFSET_ASSERT(Unk_17dfe80_Self, field_10, 0x10);
struct Unk_17e15f0_Arg3 {
    f32 field_0;
    s32 field_4;
};
PKMN_OFFSET_ASSERT(Unk_17e15f0_Arg3, field_0, 0x0);
PKMN_OFFSET_ASSERT(Unk_17e15f0_Arg3, field_4, 0x4);
struct Unk_17e15f0_Arg4 {
    f32 field_0;
    s32 field_4;
};
PKMN_OFFSET_ASSERT(Unk_17e15f0_Arg4, field_0, 0x0);
PKMN_OFFSET_ASSERT(Unk_17e15f0_Arg4, field_4, 0x4);
struct Unk_17e15f0_Arg2 {
    f32 field_0;
    s32 field_4;
};
PKMN_OFFSET_ASSERT(Unk_17e15f0_Arg2, field_0, 0x0);
PKMN_OFFSET_ASSERT(Unk_17e15f0_Arg2, field_4, 0x4);
struct Unk_17e15f0_Arg1 {
    f32 field_0;
    s32 field_4;
};
PKMN_OFFSET_ASSERT(Unk_17e15f0_Arg1, field_0, 0x0);
PKMN_OFFSET_ASSERT(Unk_17e15f0_Arg1, field_4, 0x4);
struct Unk_17e15f0_Self {
    f32 field_0;
    s32 field_4;
};
PKMN_OFFSET_ASSERT(Unk_17e15f0_Self, field_0, 0x0);
PKMN_OFFSET_ASSERT(Unk_17e15f0_Self, field_4, 0x4);
struct Unk_17e3890_Arg3 {
    f32 field_0;
};
PKMN_OFFSET_ASSERT(Unk_17e3890_Arg3, field_0, 0x0);
struct Unk_17e3890_Arg4 {
    f32 field_0;
};
PKMN_OFFSET_ASSERT(Unk_17e3890_Arg4, field_0, 0x0);
struct Unk_17e3890_Arg2 {
    f32 field_0;
};
PKMN_OFFSET_ASSERT(Unk_17e3890_Arg2, field_0, 0x0);
struct Unk_17e3890_Arg1 {
    f32 field_0;
};
PKMN_OFFSET_ASSERT(Unk_17e3890_Arg1, field_0, 0x0);
struct Unk_17e3890_Self {
    f32 field_0;
};
PKMN_OFFSET_ASSERT(Unk_17e3890_Self, field_0, 0x0);
struct Unk_17e5310_Self {
    u64 _0[0x1f8];
    u64 field_fc0;
    u64 field_fc8;
    u64 field_fd0;
    u64 field_fd8;
    u64 field_fe0;
    u64 field_fe8;
    u64 field_ff0;
    u64 field_ff8;
    u64 field_1000;
    u64 field_1008;
    u64 field_1010;
};
PKMN_OFFSET_ASSERT(Unk_17e5310_Self, field_fc0, 0xfc0);
PKMN_OFFSET_ASSERT(Unk_17e5310_Self, field_fc8, 0xfc8);
PKMN_OFFSET_ASSERT(Unk_17e5310_Self, field_fd0, 0xfd0);
PKMN_OFFSET_ASSERT(Unk_17e5310_Self, field_fd8, 0xfd8);
PKMN_OFFSET_ASSERT(Unk_17e5310_Self, field_fe0, 0xfe0);
PKMN_OFFSET_ASSERT(Unk_17e5310_Self, field_fe8, 0xfe8);
PKMN_OFFSET_ASSERT(Unk_17e5310_Self, field_ff0, 0xff0);
PKMN_OFFSET_ASSERT(Unk_17e5310_Self, field_ff8, 0xff8);
PKMN_OFFSET_ASSERT(Unk_17e5310_Self, field_1000, 0x1000);
PKMN_OFFSET_ASSERT(Unk_17e5310_Self, field_1008, 0x1008);
PKMN_OFFSET_ASSERT(Unk_17e5310_Self, field_1010, 0x1010);
struct Unk_17e5c40_Self_0_418 {
    u64 _0[0x5];
    u32 field_28;
};
PKMN_OFFSET_ASSERT(Unk_17e5c40_Self_0_418, field_28, 0x28);
struct Unk_17e5c40_Self_0_a0 {
    u8 _0[0x752];
    u8 field_752;
};
PKMN_OFFSET_ASSERT(Unk_17e5c40_Self_0_a0, field_752, 0x752);
struct Unk_17e5c40_Self_0_78;
struct Unk_17e5c40_Self_0 {
    u64 _0[0xf];
    Unk_17e5c40_Self_0_78* field_78;
    u8 _80[0x20];
    Unk_17e5c40_Self_0_a0* field_a0;
    u8 _a8[0x370];
    Unk_17e5c40_Self_0_418* field_418;
};
PKMN_OFFSET_ASSERT(Unk_17e5c40_Self_0, field_78, 0x78);
PKMN_OFFSET_ASSERT(Unk_17e5c40_Self_0, field_a0, 0xa0);
PKMN_OFFSET_ASSERT(Unk_17e5c40_Self_0, field_418, 0x418);
struct Unk_17e5c40_Self_0_78_20 {
    u8 _0[0x36];
    u8 field_36;
};
PKMN_OFFSET_ASSERT(Unk_17e5c40_Self_0_78_20, field_36, 0x36);
struct Unk_17e5c40_Self_0_78 {
    u64 _0[0x4];
    Unk_17e5c40_Self_0_78_20* field_20;
};
PKMN_OFFSET_ASSERT(Unk_17e5c40_Self_0_78, field_20, 0x20);
struct Unk_17e5cf0_Self_0_418 {
    u64 _0[0x4];
    bool field_20;
};
PKMN_OFFSET_ASSERT(Unk_17e5cf0_Self_0_418, field_20, 0x20);
struct Unk_17e5cf0_Self_0_828 {
    virtual void vf0();
    virtual void vf1();
    virtual void vf2();
    virtual void vf3(void*);
};
struct Unk_17e5cf0_Self_0_a0;
struct Unk_17e5cf0_Self_0 {
    u64 _0[0x14];
    Unk_17e5cf0_Self_0_a0* field_a0;
    u8 _a8[0x370];
    Unk_17e5cf0_Self_0_418* field_418;
    u8 _420[0x408];
    u64 field_828;
};
PKMN_OFFSET_ASSERT(Unk_17e5cf0_Self_0, field_a0, 0xa0);
PKMN_OFFSET_ASSERT(Unk_17e5cf0_Self_0, field_418, 0x418);
PKMN_OFFSET_ASSERT(Unk_17e5cf0_Self_0, field_828, 0x828);
struct Unk_17e5cf0_Self_0_a0 {
    u8 _0[0x752];
    u8 field_752;
};
PKMN_OFFSET_ASSERT(Unk_17e5cf0_Self_0_a0, field_752, 0x752);
struct Unk_17e8140_Local40 {
    u64 field_0;
    u64 field_8;
};
PKMN_OFFSET_ASSERT(Unk_17e8140_Local40, field_0, 0x0);
PKMN_OFFSET_ASSERT(Unk_17e8140_Local40, field_8, 0x8);
struct Unk_17e8140_Self {
    u32 field_0;
    u32 field_4;
    u8 _8[0x20];
    u64 field_28;
    u8 field_30;
    u8 _31[0x7];
    u8 field_38[0x190];
    u8 field_1c8[0x20];
    u8 field_1e8[0x190];
    u8 field_378[0x20];
    u8 field_398[0x190];
    u8 field_528[0x8];
};
PKMN_OFFSET_ASSERT(Unk_17e8140_Self, field_0, 0x0);
PKMN_OFFSET_ASSERT(Unk_17e8140_Self, field_4, 0x4);
PKMN_OFFSET_ASSERT(Unk_17e8140_Self, field_28, 0x28);
PKMN_OFFSET_ASSERT(Unk_17e8140_Self, field_30, 0x30);
PKMN_OFFSET_ASSERT(Unk_17e8140_Self, field_38, 0x38);
PKMN_OFFSET_ASSERT(Unk_17e8140_Self, field_1c8, 0x1c8);
PKMN_OFFSET_ASSERT(Unk_17e8140_Self, field_1e8, 0x1e8);
PKMN_OFFSET_ASSERT(Unk_17e8140_Self, field_378, 0x378);
PKMN_OFFSET_ASSERT(Unk_17e8140_Self, field_398, 0x398);
PKMN_OFFSET_ASSERT(Unk_17e8140_Self, field_528, 0x528);
extern Unk_24942d4_Data Unk_24942d4;
void Unk_17c1f70(Unk_17c1f70_T*, void*);
bool Unk_17d42c0(void*, void*, u64);
u64 Unk_17d4960(void*, u64);
void Unk_17c1fa0(Unk_17c1fa0_T*, Unk_17c1fa0_Heap*);
void Unk_17c2cd0(void*, void*);
void Unk_17c2ba0(void*, void*);
u32 Unk_178f1e0(void*, u32, u32, void*);
extern u8 Unk_239b378;
void Unk_17e84d0_call(Unk_17e84d0*, void*, void*);
void Unk_17d84a0(void*, void*, void*, u32, u64, void*);
extern Unk_27fdb20_Data_0* Unk_27fdb20;
void Unk_1789590(Unk_1787d90_CommandBuffer*, s32, s32, const Unk_1789530_Slot*, const Unk_1789530_Slot*);
void Unk_17dcf30(void*, void*, void*, u32, u64, void*);
extern Unk_27fdb28_Data_0* Unk_27fdb28;
void Unk_17d8e50(void*, void*, void*, void*, u32, u32, u64, u32);
void Unk_17d9240(void*, void*, void*, u64, void*);
u64 Unk_17ccbd0(u64, u64, u64);
void Unk_17ccc40(u64, bool);
u32 Unk_17e13b0(void*, void*, void*, void*, u64);
u32 Unk_17e3660(void*, void*, void*, void*, u64);
void Unk_17e5360_get();
void Unk_17e5370_call(const Unk_17e5370*);
void Unk_17e53a0_get();
void Unk_17e5ec0(void*, void*);
extern void* Unk_27fdb30;
void Unk_1787320_set(Unk_1787320*);
u64 Unk_1787960_call(void*, const Unk_1787960_arg1*);
bool Unk_17e8b60(void*, void*, void*, u32, u64);
void* Unk_17ccb10_get();
void Unk_1787c60(void*, void*);

// 0x71017d2600
void Unk_17d2600(void* a0) {
    Unk_17d2600_Self* self = static_cast<Unk_17d2600_Self*>(a0);
    u32 v0 = Unk_24942d4.field_0;
    u32 v1 = v0 ^ v0 << 0xb;
    Unk_24942d4.field_0 = Unk_24942d4.field_4;
    u32 v2 = Unk_24942d4.field_8;
    u32 v3 = Unk_24942d4.field_c;
    u32 v4 = v1 ^ v1 >> 8 ^ v3 ^ v3 >> 0x13;
    Unk_24942d4.field_4 = v2;
    Unk_24942d4.field_8 = v3;
    Unk_24942d4.field_c = v4;
    self->field_0 = v4;
    u32 v5 = Unk_24942d4.field_0;
    u32 v6 = v5 ^ v5 << 0xb;
    Unk_24942d4.field_0 = Unk_24942d4.field_4;
    u32 v7 = Unk_24942d4.field_8;
    u32 v8 = Unk_24942d4.field_c;
    u32 v9 = v6 ^ v6 >> 8 ^ v8 ^ v8 >> 0x13;
    Unk_24942d4.field_4 = v7;
    Unk_24942d4.field_8 = v8;
    Unk_24942d4.field_c = v9;
    self->field_2 = v9;
    u32 v10 = Unk_24942d4.field_0;
    Unk_24942d4.field_0 = Unk_24942d4.field_4;
    u32 v11 = Unk_24942d4.field_8;
    u32 v12 = Unk_24942d4.field_c;
    u32 v13 = v10 ^ v10 << 0xb;
    u32 v14 = v13 ^ v13 >> 8 ^ v12 ^ v12 >> 0x13;
    Unk_24942d4.field_4 = v11;
    Unk_24942d4.field_8 = v12;
    Unk_24942d4.field_c = v14;
    self->field_4 = v14;
}

// 0x71017d4010
void Unk_17d4010(void* a0, void* a1) {
    Unk_17d4010_Self* self = static_cast<Unk_17d4010_Self*>(a0);
    Unk_17d4010_Arg1* p1_ = static_cast<Unk_17d4010_Arg1*>(a1);
    Unk_17c1f70(reinterpret_cast<Unk_17c1f70_T*>(p1_), self->field_10);
    void* p0 = &p1_->field_48;
    p1_->field_48 = static_cast<u64>(-1);
    void* p1 = &p1_->field_58;
    p1_->field_58 = static_cast<u64>(-1);
    void* p2 = &p1_->field_50;
    p1_->field_50 = static_cast<u64>(-1);
    Unk_17d42c0(self, p0, p1_->field_10->field_9f0);
    Unk_17d42c0(self, p2, p1_->field_10->field_a10);
    Unk_17d42c0(self, p1, p1_->field_10->field_a30);
    u64 v0 = p1_->field_10->field_878;
    u64 v1;
    if (v0 != static_cast<u64>(-1)) {
        u64 r0 = Unk_17d4960(self, v0);
        v1 = r0;
    } else {
        v1 = 0;
    }
    Unk_17d4010_Arg1_10* p3 = p1_->field_10;
    p1_->field_80 = v1;
    if (p3->field_8a9 != 0) {
        u64 v2 = p3->field_8d0;
        if (v2 != static_cast<u64>(-1)) {
            p1_->field_78 = Unk_17d4960(self, v2);
        }
    }
    Unk_17c1fa0(reinterpret_cast<Unk_17c1fa0_T*>(p1_), reinterpret_cast<Unk_17c1fa0_Heap*>(self->field_f0));
    Unk_17c2cd0(p1_, self);
    if (self->field_8 != 0) {
        return;
    }
    Unk_17c2ba0(p1_, self);
}

// 0x71017d5ed0
bool Unk_17d5ed0(void* a0, void* a1) {
    Unk_17d5ed0_Self* self = static_cast<Unk_17d5ed0_Self*>(a0);
    self->field_0 = a1;
    self->field_c = Unk_178f1e0(a1, 5, 3, const_cast<char*>("sysEmitterDynamicUniformBlock"));
    self->field_10 = Unk_178f1e0(self->field_0, 5, 3, const_cast<char*>("sysEmitterStaticUniformBlock"));
    self->field_14 = Unk_178f1e0(self->field_0, 5, 3, const_cast<char*>("sysEmitterFieldUniformBlock"));
    self->field_18 = Unk_178f1e0(self->field_0, 5, 2, const_cast<char*>("sysCurlNoiseTextureArray"));
    self->field_1c = Unk_178f1e0(self->field_0, 5, 4, const_cast<char*>("sysPosBuff"));
    self->field_20 = Unk_178f1e0(self->field_0, 5, 4, const_cast<char*>("sysVecBuff"));
    self->field_24 = Unk_178f1e0(self->field_0, 5, 4, const_cast<char*>("sysPosDeltaBuff"));
    self->field_28 = Unk_178f1e0(self->field_0, 5, 4, const_cast<char*>("sysScaleBuff"));
    self->field_2c = Unk_178f1e0(self->field_0, 5, 4, const_cast<char*>("sysRandomBuff"));
    self->field_30 = Unk_178f1e0(self->field_0, 5, 4, const_cast<char*>("sysEmtMat0Buff"));
    self->field_34 = Unk_178f1e0(self->field_0, 5, 4, const_cast<char*>("sysEmtMat1Buff"));
    self->field_38 = Unk_178f1e0(self->field_0, 5, 4, const_cast<char*>("sysEmtMat2Buff"));
    return true;
}

// 0x71017d6050
void Unk_17d6050(void* a0) {
    Unk_17d6050_Self* self = static_cast<Unk_17d6050_Self*>(a0);
    *reinterpret_cast<u64*>(reinterpret_cast<u8*>(self) + 0x15c) = static_cast<u64>(-1);
    *reinterpret_cast<u64*>(reinterpret_cast<u8*>(self) + 0x154) = static_cast<u64>(-1);
    *reinterpret_cast<u64*>(reinterpret_cast<u8*>(self) + 0x174) = static_cast<u64>(-1);
    *reinterpret_cast<u64*>(reinterpret_cast<u8*>(self) + 0x14c) = static_cast<u64>(-1);
    *reinterpret_cast<u64*>(reinterpret_cast<u8*>(self) + 0x144) = static_cast<u64>(-1);
    *reinterpret_cast<u64*>(reinterpret_cast<u8*>(self) + 0x16c) = static_cast<u64>(-1);
    *reinterpret_cast<u64*>(reinterpret_cast<u8*>(self) + 0x13c) = static_cast<u64>(-1);
    *reinterpret_cast<u64*>(reinterpret_cast<u8*>(self) + 0x164) = static_cast<u64>(-1);
    *reinterpret_cast<u64*>(reinterpret_cast<u8*>(self) + 0x134) = static_cast<u64>(-1);
    *reinterpret_cast<u64*>(reinterpret_cast<u8*>(self) + 0x12c) = static_cast<u64>(-1);
    *reinterpret_cast<u64*>(reinterpret_cast<u8*>(self) + 0x124) = static_cast<u64>(-1);
}

// 0x71017d60c0
bool Unk_17d60c0(void* a0, void* a1, u32 a2) {
    Unk_17d60c0_Self* self = static_cast<Unk_17d60c0_Self*>(a0);
    self->field_8 = reinterpret_cast<Unk_17d60c0_S0*>(*reinterpret_cast<u64*>(static_cast<u8*>(a1) + reinterpret_cast<u64*>(&Unk_239b378)[a2]))->field_68;
    self->field_0 = 1;
    return true;
}

// 0x71017d60f0
void Unk_17d60f0(void* a0) {
    Unk_17d60f0_Self* self = static_cast<Unk_17d60f0_Self*>(a0);
    Unk_17e84d0_call(reinterpret_cast<Unk_17e84d0*>(self->field_f4), self->field_8, const_cast<char*>("sysTextureSampler0"));
    Unk_17e84d0_call(reinterpret_cast<Unk_17e84d0*>(self->field_fc), self->field_8, const_cast<char*>("sysTextureSampler1"));
    Unk_17e84d0_call(reinterpret_cast<Unk_17e84d0*>(self->field_104), self->field_8, const_cast<char*>("sysTextureSampler2"));
    Unk_17e84d0_call(reinterpret_cast<Unk_17e84d0*>(self->field_10c), self->field_8, const_cast<char*>("sysFrameBufferTexture"));
    Unk_17e84d0_call(reinterpret_cast<Unk_17e84d0*>(self->field_114), self->field_8, const_cast<char*>("sysDepthBufferTexture"));
    Unk_17e84d0_call(reinterpret_cast<Unk_17e84d0*>(self->field_11c), self->field_8, const_cast<char*>("sysCurlNoiseTextureArray"));
    Unk_17e84d0_call(reinterpret_cast<Unk_17e84d0*>(self->field_14), self->field_8, const_cast<char*>("sysCustomShaderTextureSampler0"));
    Unk_17e84d0_call(reinterpret_cast<Unk_17e84d0*>(self->field_1c), self->field_8, const_cast<char*>("sysCustomShaderTextureSampler1"));
    Unk_17e84d0_call(reinterpret_cast<Unk_17e84d0*>(self->field_24), self->field_8, const_cast<char*>("sysCustomShaderTextureSampler2"));
    Unk_17e84d0_call(reinterpret_cast<Unk_17e84d0*>(self->field_2c), self->field_8, const_cast<char*>("sysCustomShaderTextureSampler3"));
    Unk_17e84d0_call(reinterpret_cast<Unk_17e84d0*>(self->field_34), self->field_8, const_cast<char*>("sysCustomShaderTextureArraySampler0"));
    Unk_17e84d0_call(reinterpret_cast<Unk_17e84d0*>(self->field_3c), self->field_8, const_cast<char*>("sysCustomShaderTextureArraySampler1"));
    Unk_17e84d0_call(reinterpret_cast<Unk_17e84d0*>(self->field_44), self->field_8, const_cast<char*>("sysCustomShaderTextureArraySampler2"));
    Unk_17e84d0_call(reinterpret_cast<Unk_17e84d0*>(self->field_4c), self->field_8, const_cast<char*>("sysCustomShaderTextureArraySampler3"));
    Unk_17e84d0_call(reinterpret_cast<Unk_17e84d0*>(self->field_54), self->field_8, const_cast<char*>("sysCustomShaderTexture3DSampler0"));
    Unk_17e84d0_call(reinterpret_cast<Unk_17e84d0*>(self->field_5c), self->field_8, const_cast<char*>("sysCustomShaderTexture3DSampler1"));
    Unk_17e84d0_call(reinterpret_cast<Unk_17e84d0*>(self->field_64), self->field_8, const_cast<char*>("sysCustomShaderTexture3DSampler2"));
    Unk_17e84d0_call(reinterpret_cast<Unk_17e84d0*>(self->field_6c), self->field_8, const_cast<char*>("sysCustomShaderTexture3DSampler3"));
    Unk_17e84d0_call(reinterpret_cast<Unk_17e84d0*>(self->field_74), self->field_8, const_cast<char*>("sysCustomShaderCubeSampler0"));
    Unk_17e84d0_call(reinterpret_cast<Unk_17e84d0*>(self->field_7c), self->field_8, const_cast<char*>("sysCustomShaderCubeSampler1"));
    Unk_17e84d0_call(reinterpret_cast<Unk_17e84d0*>(self->field_84), self->field_8, const_cast<char*>("sysCustomShaderCubeSampler2"));
    Unk_17e84d0_call(reinterpret_cast<Unk_17e84d0*>(self->field_8c), self->field_8, const_cast<char*>("sysCustomShaderCubeSampler3"));
    Unk_17e84d0_call(reinterpret_cast<Unk_17e84d0*>(self->field_94), self->field_8, const_cast<char*>("sysCustomShaderCubeArraySampler0"));
    Unk_17e84d0_call(reinterpret_cast<Unk_17e84d0*>(self->field_9c), self->field_8, const_cast<char*>("sysCustomShaderCubeArraySampler1"));
    Unk_17e84d0_call(reinterpret_cast<Unk_17e84d0*>(self->field_a4), self->field_8, const_cast<char*>("sysCustomShaderCubeArraySampler2"));
    Unk_17e84d0_call(reinterpret_cast<Unk_17e84d0*>(self->field_ac), self->field_8, const_cast<char*>("sysCustomShaderCubeArraySampler3"));
    Unk_17e84d0_call(reinterpret_cast<Unk_17e84d0*>(self->field_b4), self->field_8, const_cast<char*>("sysCustomShaderShadowSampler0"));
    Unk_17e84d0_call(reinterpret_cast<Unk_17e84d0*>(self->field_bc), self->field_8, const_cast<char*>("sysCustomShaderShadowSampler1"));
    Unk_17e84d0_call(reinterpret_cast<Unk_17e84d0*>(self->field_c4), self->field_8, const_cast<char*>("sysCustomShaderShadowSampler2"));
    Unk_17e84d0_call(reinterpret_cast<Unk_17e84d0*>(self->field_cc), self->field_8, const_cast<char*>("sysCustomShaderShadowSampler3"));
    Unk_17e84d0_call(reinterpret_cast<Unk_17e84d0*>(self->field_d4), self->field_8, const_cast<char*>("sysCustomShaderShadowArraySampler0"));
    Unk_17e84d0_call(reinterpret_cast<Unk_17e84d0*>(self->field_dc), self->field_8, const_cast<char*>("sysCustomShaderShadowArraySampler1"));
    Unk_17e84d0_call(reinterpret_cast<Unk_17e84d0*>(self->field_e4), self->field_8, const_cast<char*>("sysCustomShaderShadowArraySampler2"));
    Unk_17e84d0_call(reinterpret_cast<Unk_17e84d0*>(self->field_ec), self->field_8, const_cast<char*>("sysCustomShaderShadowArraySampler3"));
}

// 0x71017d6b80
void Unk_17d6b80(void* a0) {
    Unk_17d6b80_Self* self = static_cast<Unk_17d6b80_Self*>(a0);
    if (self->field_8 == 0) {
        return;
    }
    Unk_17d6b80_Self_0* p0 = self->field_0;
    if (p0->field_a0->field_752 != 0) {
        return;
    }
    Unk_17d6b80_Self_0_418* p1 = p0->field_418;
    u32 v0 = p1->field_38 + 1;
    s32 v1 = p0->field_78->field_20->field_36 != 0 ? 3 : 2;
    p1->field_38 = v0 - static_cast<s32>(v0) / v1 * v1;
}

// 0x71017d6c00
bool Unk_17d6c00(void* a0) {
    Unk_17d6c00_Self* self = static_cast<Unk_17d6c00_Self*>(a0);
    Unk_17d6c00_Self_8* p0 = self->field_8;
    if (p0->field_a0->field_752 != 0) {
        return false;
    }
    Unk_17d84a0(self->field_0, Unk_27fdb20->field_8, p0, self->field_10, self->field_18, self->field_20);
    return true;
}

// 0x71017d6f50
void Unk_17d6f50(void* a0) {
    Unk_17d6f50_Self* self = static_cast<Unk_17d6f50_Self*>(a0);
    Unk_27fdb20->vf0();
    self->vf3(Unk_27fdb20);
    Unk_27fdb20 = nullptr;
}

// 0x71017d7710
u32 Unk_17d7710(void* a0) {
    Unk_17d7710_Self* self = static_cast<Unk_17d7710_Self*>(a0);
    Unk_17d7710_Self_418* p0 = self->field_418;
    if (p0->field_10 == 0) {
        return 0;
    }
    u32 v0 = self->field_2c;
    Unk_17d7710_Self_418_18* p1 = p0->field_18;
    u32 v1 = v0;
    Unk_17d7710_Self_418_18* p2 = p1;
    for (;;) {
        if (p2 == nullptr) {
            break;
        }
        Unk_17d7710_Self_418_18* p3 = p2->field_68;
        v1 = v1 + 1;
        p2 = p3;
    }
    return v1;
}

// 0x71017d8ae0
bool Unk_17d8ae0(void* a0, void* a1, void* a2, void* a3, void* a4) {
    Unk_17d8ae0_Self* self = static_cast<Unk_17d8ae0_Self*>(a0);
    Unk_17d8ae0_Arg2* p2_ = static_cast<Unk_17d8ae0_Arg2*>(a2);
    Unk_17d8ae0_Arg3* p3_ = static_cast<Unk_17d8ae0_Arg3*>(a3);
    Unk_17d8ae0_Arg4* p4_ = static_cast<Unk_17d8ae0_Arg4*>(a4);
    Unk_17d8ae0_Arg2_238* p0 = p2_->field_238;
    u64 v0 = p0->field_48;
    u64 l0;
    l0 = v0;
    if (v0 != static_cast<u64>(-1)) {
        u32 v1 = p3_->field_f4;
        u32 v2 = p3_->field_f8;
        Unk_17d8ae0_Arg2_238_60* p1 = p0->field_60;
        if (v2 != static_cast<u32>(-1)) {
            Unk_1789590(static_cast<Unk_1787d90_CommandBuffer*>(a1), v2, 0, reinterpret_cast<const Unk_1789530_Slot*>(&l0), reinterpret_cast<const Unk_1789530_Slot*>(p1->field_28));
        }
        if (v1 != static_cast<u32>(-1)) {
            Unk_1789590(static_cast<Unk_1787d90_CommandBuffer*>(a1), v1, 4, reinterpret_cast<const Unk_1789530_Slot*>(&l0), reinterpret_cast<const Unk_1789530_Slot*>(p1->field_28));
        }
    }
    Unk_17d8ae0_Arg2_238* p2 = p2_->field_238;
    u64 v3 = p2->field_50;
    l0 = v3;
    if (v3 != static_cast<u64>(-1)) {
        u32 v4 = p3_->field_fc;
        u32 v5 = p3_->field_100;
        Unk_17d8ae0_Arg2_238_68* p3 = p2->field_68;
        if (v5 != static_cast<u32>(-1)) {
            Unk_1789590(static_cast<Unk_1787d90_CommandBuffer*>(a1), v5, 0, reinterpret_cast<const Unk_1789530_Slot*>(&l0), reinterpret_cast<const Unk_1789530_Slot*>(p3->field_28));
        }
        if (v4 != static_cast<u32>(-1)) {
            Unk_1789590(static_cast<Unk_1787d90_CommandBuffer*>(a1), v4, 4, reinterpret_cast<const Unk_1789530_Slot*>(&l0), reinterpret_cast<const Unk_1789530_Slot*>(p3->field_28));
        }
    }
    Unk_17d8ae0_Arg2_238* p4 = p2_->field_238;
    u64 v6 = p4->field_58;
    l0 = v6;
    if (v6 != static_cast<u64>(-1)) {
        u32 v7 = p3_->field_108;
        u32 v8 = p3_->field_104;
        Unk_17d8ae0_Arg2_238_70* p5 = p4->field_70;
        if (v7 != static_cast<u32>(-1)) {
            Unk_1789590(static_cast<Unk_1787d90_CommandBuffer*>(a1), v7, 0, reinterpret_cast<const Unk_1789530_Slot*>(&l0), reinterpret_cast<const Unk_1789530_Slot*>(p5->field_28));
        }
        if (v8 != static_cast<u32>(-1)) {
            Unk_1789590(static_cast<Unk_1787d90_CommandBuffer*>(a1), v8, 4, reinterpret_cast<const Unk_1789530_Slot*>(&l0), reinterpret_cast<const Unk_1789530_Slot*>(p5->field_28));
        }
    }
    if (p4_->field_18 != static_cast<u64>(-1)) {
        u32 v9 = p3_->field_110;
        u32 v10 = p3_->field_10c;
        if (v9 != static_cast<u32>(-1)) {
            Unk_1789590(static_cast<Unk_1787d90_CommandBuffer*>(a1), v9, 0, reinterpret_cast<const Unk_1789530_Slot*>(&p4_->field_18), reinterpret_cast<const Unk_1789530_Slot*>(self->field_10->field_28));
        }
        if (v10 != static_cast<u32>(-1)) {
            Unk_1789590(static_cast<Unk_1787d90_CommandBuffer*>(a1), v10, 4, reinterpret_cast<const Unk_1789530_Slot*>(&p4_->field_18), reinterpret_cast<const Unk_1789530_Slot*>(self->field_10->field_28));
        }
    }
    if (p4_->field_20 == static_cast<u64>(-1)) {
        return true;
    }
    u32 v11 = p3_->field_118;
    u32 v12 = p3_->field_114;
    if (v11 != static_cast<u32>(-1)) {
        Unk_1789590(static_cast<Unk_1787d90_CommandBuffer*>(a1), v11, 0, reinterpret_cast<const Unk_1789530_Slot*>(&p4_->field_20), reinterpret_cast<const Unk_1789530_Slot*>(self->field_10->field_28));
    }
    if (v12 == static_cast<u32>(-1)) {
        return true;
    }
    Unk_1789590(static_cast<Unk_1787d90_CommandBuffer*>(a1), v12, 4, reinterpret_cast<const Unk_1789530_Slot*>(&p4_->field_20), reinterpret_cast<const Unk_1789530_Slot*>(self->field_10->field_28));
    return true;
}

// 0x71017d9ef0
bool Unk_17d9ef0(void* a0) {
    Unk_17d9ef0_Self* self = static_cast<Unk_17d9ef0_Self*>(a0);
    Unk_17d9ef0_Self_8* p0 = self->field_8;
    if (p0->field_a0->field_752 != 0) {
        return false;
    }
    Unk_17dcf30(self->field_0, Unk_27fdb28->field_8, p0, self->field_10, self->field_18, self->field_20);
    return true;
}

// 0x71017da080
void Unk_17da080(void* a0) {
    Unk_17da080_Self* self = static_cast<Unk_17da080_Self*>(a0);
    new (self) Unk_2494710;
    self->field_10->vf3(self->field_30);
    operator delete(self);
}

// 0x71017dcf00
u32 Unk_17dcf00(void* a0) {
    Unk_17dcf00_Self* self = static_cast<Unk_17dcf00_Self*>(a0);
    Unk_17dcf00_Self_418* p0 = self->field_418;
    if (p0->field_10 == 0) {
        return 0;
    }
    u32 v0 = self->field_2c;
    Unk_17dcf00_Self_418_18* p1 = p0->field_18;
    u32 v1 = v0;
    Unk_17dcf00_Self_418_18* p2 = p1;
    for (;;) {
        if (p2 == nullptr) {
            break;
        }
        Unk_17dcf00_Self_418_18* p3 = p2->field_68;
        v1 = v1 + 1;
        p2 = p3;
    }
    return v1;
}

// 0x71017de2c0
void Unk_17de2c0(void* a0) {
    static_cast<Unk_2494740*>(a0)->~Unk_2494740();
    operator delete(a0);
}

// 0x71017df650
void Unk_17df650(void* a0, void* a1, void* a2, u32 a3, u64 a4, void* a5) {
    Unk_17df650_Self* self = static_cast<Unk_17df650_Self*>(a0);
    Unk_17df650_Arg2* p2_ = static_cast<Unk_17df650_Arg2*>(a2);
    Unk_17df650_Arg2_a0* p0 = p2_->field_a0;
    u8 v0 = p0->field_752;
    if (v0 == 2 && self->field_35 == 0 && self->field_34 != 0) {
        Unk_17df650_Arg2_78* p1 = p2_->field_78;
        u32 v1 = p1->field_174;
        Unk_17df650_Arg2_238* p2 = p2_->field_238;
        void* p3 = p2->field_358;
        void* p4 = p2_->field_98;
        Unk_17d8e50(p4, a1, p2_, p3, v1, a3 & 1, a4, 1);
    }
    u8 v2 = self->field_33;
    if (v2 == 0) {
        return;
    }
    void* p5 = p2_->field_98;
    Unk_17d9240(p5, a1, p2_, a4, a5);
}

// 0x71017dfe20
void Unk_17dfe20(void* a0, u64 a1, u64 a2) {
    Unk_17dfe20_Self* self = static_cast<Unk_17dfe20_Self*>(a0);
    if (Unk_17ccbd0(a1, a2, 0x100) == 0) {
        return;
    }
    self->field_8 += a1 + 0xff & -256;
    ++self->field_10;
}

// 0x71017dfe80
void Unk_17dfe80(void* a0, u64 a1) {
    Unk_17dfe80_Self* self = static_cast<Unk_17dfe80_Self*>(a0);
    --self->field_10;
    Unk_17ccc40(a1, 1);
}

// 0x71017e15f0
u32 Unk_17e15f0(void* a0, void* a1, void* a2, void* a3, void* a4, u64 a5) {
    Unk_17e15f0_Self* self = static_cast<Unk_17e15f0_Self*>(a0);
    Unk_17e15f0_Arg1* p1_ = static_cast<Unk_17e15f0_Arg1*>(a1);
    Unk_17e15f0_Arg2* p2_ = static_cast<Unk_17e15f0_Arg2*>(a2);
    Unk_17e15f0_Arg3* p3_ = static_cast<Unk_17e15f0_Arg3*>(a3);
    Unk_17e15f0_Arg4* p4_ = static_cast<Unk_17e15f0_Arg4*>(a4);
    u32 r0 = Unk_17e13b0(self, p1_, p2_, p3_, a5);
    f32 v0 = p4_->field_0;
    f32 v1 = p3_->field_0;
    u32 v15;
    if (!(v0 > v1) && (v0 < v1 || p4_->field_4 < p3_->field_4)) {
        u64 v2 = *reinterpret_cast<u64*>(p3_);
        *reinterpret_cast<u64*>(p3_) = *reinterpret_cast<u64*>(p4_);
        *reinterpret_cast<u64*>(p4_) = v2;
        f32 v3 = p3_->field_0;
        f32 v4 = p2_->field_0;
        u32 v5 = r0 + 1;
        if (!(v3 > v4) && (v3 < v4 || p3_->field_4 < p2_->field_4)) {
            u64 v6 = *reinterpret_cast<u64*>(p2_);
            *reinterpret_cast<u64*>(p2_) = *reinterpret_cast<u64*>(p3_);
            *reinterpret_cast<u64*>(p3_) = v6;
            f32 v7 = p2_->field_0;
            f32 v8 = p1_->field_0;
            u32 v9 = r0 + 2;
            if (!(v7 > v8) && (v7 < v8 || p2_->field_4 < p1_->field_4)) {
                u64 v10 = *reinterpret_cast<u64*>(p1_);
                *reinterpret_cast<u64*>(p1_) = *reinterpret_cast<u64*>(p2_);
                *reinterpret_cast<u64*>(p2_) = v10;
                f32 v11 = p1_->field_0;
                f32 v12 = self->field_0;
                u32 v13 = r0 + 3;
                if (!(v11 > v12) && (v11 < v12 || p1_->field_4 < self->field_4)) {
                    u64 v14 = *reinterpret_cast<u64*>(self);
                    *reinterpret_cast<u64*>(self) = *reinterpret_cast<u64*>(p1_);
                    *reinterpret_cast<u64*>(p1_) = v14;
                    v15 = r0 + 4;
                } else {
                    v15 = v13;
                }
            } else {
                v15 = v9;
            }
        } else {
            v15 = v5;
        }
    } else {
        v15 = r0;
    }
    return v15;
}

// 0x71017e3890
u32 Unk_17e3890(void* a0, void* a1, void* a2, void* a3, void* a4, u64 a5) {
    Unk_17e3890_Self* self = static_cast<Unk_17e3890_Self*>(a0);
    Unk_17e3890_Arg1* p1_ = static_cast<Unk_17e3890_Arg1*>(a1);
    Unk_17e3890_Arg2* p2_ = static_cast<Unk_17e3890_Arg2*>(a2);
    Unk_17e3890_Arg3* p3_ = static_cast<Unk_17e3890_Arg3*>(a3);
    Unk_17e3890_Arg4* p4_ = static_cast<Unk_17e3890_Arg4*>(a4);
    u32 r0 = Unk_17e3660(self, p1_, p2_, p3_, a5);
    f32 v0 = p4_->field_0;
    f32 v1 = p3_->field_0;
    u32 v2;
    if (!!(v0 < 0.0f) && !!(v1 < 0.0f)) {
        if (!(v0 > v1)) {
            v2 = r0;
            return v2;
        }
    } else {
        if (!(v0 < v1)) {
            v2 = r0;
            return v2;
        }
    }
    u64 v3 = *reinterpret_cast<u64*>(p3_);
    *reinterpret_cast<u64*>(p3_) = *reinterpret_cast<u64*>(p4_);
    *reinterpret_cast<u64*>(p4_) = v3;
    f32 v4 = p3_->field_0;
    f32 v5 = p2_->field_0;
    u32 v6 = r0 + 1;
    if (!!(v4 < 0.0f) && !!(v5 < 0.0f)) {
        if (!(v4 > v5)) {
            v2 = v6;
            return v2;
        }
    } else {
        if (!(v4 < v5)) {
            v2 = v6;
            return v2;
        }
    }
    u64 v7 = *reinterpret_cast<u64*>(p2_);
    *reinterpret_cast<u64*>(p2_) = *reinterpret_cast<u64*>(p3_);
    *reinterpret_cast<u64*>(p3_) = v7;
    f32 v8 = p2_->field_0;
    f32 v9 = p1_->field_0;
    u32 v10 = r0 + 2;
    if (!!(v8 < 0.0f) && !!(v9 < 0.0f)) {
        if (!(v8 > v9)) {
            v2 = v10;
            return v2;
        }
    } else {
        if (!(v8 < v9)) {
            v2 = v10;
            return v2;
        }
    }
    u64 v11 = *reinterpret_cast<u64*>(p1_);
    *reinterpret_cast<u64*>(p1_) = *reinterpret_cast<u64*>(p2_);
    *reinterpret_cast<u64*>(p2_) = v11;
    f32 v12 = p1_->field_0;
    f32 v13 = self->field_0;
    u32 v14 = r0 + 3;
    if (!!(v12 < 0.0f) && !!(v13 < 0.0f)) {
        if (!(v12 > v13)) {
            v2 = v14;
            return v2;
        }
    } else {
        if (!(v12 < v13)) {
            v2 = v14;
            return v2;
        }
    }
    u64 v15 = *reinterpret_cast<u64*>(self);
    *reinterpret_cast<u64*>(self) = *reinterpret_cast<u64*>(p1_);
    *reinterpret_cast<u64*>(p1_) = v15;
    v2 = r0 + 4;
    return v2;
}

// 0x71017e5310
bool Unk_17e5310(void* a0) {
    Unk_17e5310_Self* self = static_cast<Unk_17e5310_Self*>(a0);
    self->field_fc0 = 0;
    self->field_fc8 = reinterpret_cast<u64>(reinterpret_cast<void*>(&Unk_17e5360_get));
    self->field_fe0 = 0;
    self->field_fd8 = 0;
    self->field_fd0 = 0;
    self->field_fe8 = reinterpret_cast<u64>(reinterpret_cast<void*>(&Unk_17e5370_call));
    self->field_1008 = 0;
    self->field_1000 = 0;
    self->field_ff8 = 0;
    self->field_1010 = reinterpret_cast<u64>(reinterpret_cast<void*>(&Unk_17e53a0_get));
    self->field_ff0 = 0;
    return true;
}

// 0x71017e5c40
void Unk_17e5c40(void* a0) {
    Unk_17e5c40_Self_0** self = static_cast<Unk_17e5c40_Self_0**>(a0);
    Unk_17e5c40_Self_0* p0 = *self;
    if (p0->field_a0->field_752 != 0) {
        return;
    }
    Unk_17e5c40_Self_0_418* p1 = p0->field_418;
    u32 v0 = p1->field_28 + 1;
    s32 v1 = p0->field_78->field_20->field_36 != 0 ? 3 : 2;
    p1->field_28 = v0 - static_cast<s32>(v0) / v1 * v1;
    Unk_17e5ec0(Unk_27fdb30, *self);
}

// 0x71017e5cf0
void Unk_17e5cf0(void* a0) {
    Unk_17e5cf0_Self_0** self = static_cast<Unk_17e5cf0_Self_0**>(a0);
    Unk_17e5cf0_Self_0* p0 = *self;
    if (p0->field_a0->field_752 != 0) {
        return;
    }
    Unk_17e5cf0_Self_0_418* p1 = p0->field_418;
    if (p1 == nullptr) {
        return;
    }
    p1->field_20 = false;
    reinterpret_cast<Unk_17e5cf0_Self_0_828*>(&(*self)->field_828)->vf3(p1);
    (*self)->field_418 = nullptr;
}

// 0x71017e8140
bool Unk_17e8140(void* a0, void* a1, u64 a2, u32 a3) {
    Unk_17e8140_Self* self = static_cast<Unk_17e8140_Self*>(a0);
    Unk_17e8140_Local40 l0;
    l0.field_8 = 0;
    self->field_0 = 0;
    self->field_4 = a3;
    l0.field_0 = 0;
    Unk_1787320_set(reinterpret_cast<Unk_1787320*>(&l0));
    *reinterpret_cast<u32*>(reinterpret_cast<u8*>(&l0) + 0x4) = 0x10;
    u64 r0 = Unk_1787960_call(a1, reinterpret_cast<const Unk_1787960_arg1*>(&l0));
    self->field_28 = a2 + r0 - 1 & -r0;
    if (!Unk_17e8b60(self->field_38, a1, Unk_17ccb10_get(), 0x10, self->field_28)) {
        return false;
    }
    Unk_1787c60(self->field_38, self->field_1c8);
    if (!Unk_17e8b60(self->field_1e8, a1, Unk_17ccb10_get(), 0x10, self->field_28)) {
        return false;
    }
    Unk_1787c60(self->field_1e8, self->field_378);
    if (self->field_4 == 3) {
        if (!Unk_17e8b60(self->field_398, a1, Unk_17ccb10_get(), 0x10, self->field_28)) {
            return false;
        }
        Unk_1787c60(self->field_398, self->field_528);
    }
    self->field_30 = 1;
    return true;
}

// 0x71017e8ec0
u64 Unk_17e8ec0(u64 a0, u32 a1) {
    return reinterpret_cast<u64*>(reinterpret_cast<u8*>(reinterpret_cast<void*>(a0)) + 0x50)[a1];
}
