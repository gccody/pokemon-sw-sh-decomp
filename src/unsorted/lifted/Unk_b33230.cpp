// Scope: common
// Lifted from the original's instructions by tools/liftgen.py: placeholder
// types and names. Rename and move once the owning classes are known.
#include <types.h>
#include <new>

struct Unk_b33230_Self_60;
struct Unk_23cf1f0_0 {
    virtual ~Unk_23cf1f0_0() {}
    virtual void vf2();
    virtual void vf3();
    virtual void vf4();
    u8 _8[0x40];
};
struct Unk_23cf1f0_48 {
    virtual ~Unk_23cf1f0_48() {}
    virtual void vf48_2();
    virtual void vf48_3();
};
struct Unk_23cf1f0 : Unk_23cf1f0_0, Unk_23cf1f0_48 {
    ~Unk_23cf1f0();
    static void operator delete(void*) {}
    u8 _50[0x8];
    void* field_58;
    Unk_b33230_Self_60* field_60;
    u64 field_68;
    u64 field_70;
};
PKMN_OFFSET_ASSERT(Unk_23cf1f0, field_58, 0x58);
PKMN_OFFSET_ASSERT(Unk_23cf1f0, field_60, 0x60);
PKMN_OFFSET_ASSERT(Unk_23cf1f0, field_68, 0x68);
PKMN_OFFSET_ASSERT(Unk_23cf1f0, field_70, 0x70);
struct Unk_b33230_Self_60 {
    virtual void vf0();
    virtual void vf1();
    virtual void vf2();
    virtual void vf3(void*, u64, u64);
};
struct Unk_b356b0_Self_18;
struct Unk_b356b0_Self_58;
struct Unk_b356b0_Self {
    u8 _0[0x18];
    Unk_b356b0_Self_18* field_18;
    u8 _20[0x38];
    Unk_b356b0_Self_58* field_58;
};
PKMN_OFFSET_ASSERT(Unk_b356b0_Self, field_18, 0x18);
PKMN_OFFSET_ASSERT(Unk_b356b0_Self, field_58, 0x58);
struct Unk_b356b0_Self_58_48 {
    virtual void vf0();
    virtual void vf1();
    virtual void vf2();
    virtual void vf3();
};
struct Unk_b356b0_Self_18_48 {
    virtual void vf0();
    virtual void vf1();
    virtual void vf2();
    virtual u64 vf3();
};
struct Unk_b356b0_Self_58 {
    u8 _0[0x48];
    u64 field_48;
};
PKMN_OFFSET_ASSERT(Unk_b356b0_Self_58, field_48, 0x48);
struct Unk_b356b0_Self_18 {
    u8 _0[0x48];
    u64 field_48;
};
PKMN_OFFSET_ASSERT(Unk_b356b0_Self_18, field_48, 0x48);
struct Unk_23cf278 {
    virtual ~Unk_23cf278();
    Unk_23cf278() {}
};
struct Unk_23cf298 {
    virtual ~Unk_23cf298();
    Unk_23cf298() {}
};
struct Unk_b36e10_Self_18;
struct Unk_b36e10_Self_58;
struct Unk_b36e10_Self_70;
struct Unk_b36e10_Self {
    u8 _0[0x18];
    Unk_b36e10_Self_18* field_18;
    u8 _20[0x38];
    Unk_b36e10_Self_58* field_58;
    u8 _60[0x10];
    Unk_b36e10_Self_70* field_70;
};
PKMN_OFFSET_ASSERT(Unk_b36e10_Self, field_18, 0x18);
PKMN_OFFSET_ASSERT(Unk_b36e10_Self, field_58, 0x58);
PKMN_OFFSET_ASSERT(Unk_b36e10_Self, field_70, 0x70);
struct Unk_b36e10_Self_70_48 {
    virtual void vf0();
    virtual void vf1();
    virtual void vf2();
    virtual void vf3();
};
struct Unk_b36e10_Self_58_48 {
    virtual void vf0();
    virtual void vf1();
    virtual void vf2();
    virtual void vf3();
};
struct Unk_b36e10_Self_18_48 {
    virtual void vf0();
    virtual void vf1();
    virtual void vf2();
    virtual u64 vf3();
};
struct Unk_b36e10_Self_70 {
    u8 _0[0x48];
    u64 field_48;
};
PKMN_OFFSET_ASSERT(Unk_b36e10_Self_70, field_48, 0x48);
struct Unk_b36e10_Self_58 {
    u8 _0[0x48];
    u64 field_48;
};
PKMN_OFFSET_ASSERT(Unk_b36e10_Self_58, field_48, 0x48);
struct Unk_b36e10_Self_18 {
    u8 _0[0x48];
    u64 field_48;
};
PKMN_OFFSET_ASSERT(Unk_b36e10_Self_18, field_48, 0x48);
struct Unk_23cf2d8 {
    virtual ~Unk_23cf2d8();
    Unk_23cf2d8() {}
};
struct Unk_b39bd0_Self_10;
struct Unk_23d1308;
struct Unk_b39bd0_Self_30;
struct Unk_23cf318_0 {
    virtual ~Unk_23cf318_0() {}
};
struct Unk_23cf318 : Unk_23cf318_0 {
    ~Unk_23cf318();
    void* field_8;
    Unk_b39bd0_Self_10* field_10;
    u64 field_18;
    u64 field_20;
    Unk_23d1308* field_28;
    Unk_b39bd0_Self_30* field_30;
    u64 field_38;
    u64 field_40;
};
PKMN_OFFSET_ASSERT(Unk_23cf318, field_8, 0x8);
PKMN_OFFSET_ASSERT(Unk_23cf318, field_10, 0x10);
PKMN_OFFSET_ASSERT(Unk_23cf318, field_18, 0x18);
PKMN_OFFSET_ASSERT(Unk_23cf318, field_20, 0x20);
PKMN_OFFSET_ASSERT(Unk_23cf318, field_28, 0x28);
PKMN_OFFSET_ASSERT(Unk_23cf318, field_30, 0x30);
PKMN_OFFSET_ASSERT(Unk_23cf318, field_38, 0x38);
PKMN_OFFSET_ASSERT(Unk_23cf318, field_40, 0x40);
struct Unk_23d1308 {
    ~Unk_23d1308();
};
struct Unk_b39bd0_Self_30 {
    virtual void vf0();
    virtual void vf1();
    virtual void vf2();
    virtual void vf3(void*, u64, u64);
};
struct Unk_b39bd0_Self_10 {
    virtual void vf0();
    virtual void vf1();
    virtual void vf2();
    virtual void vf3(void*, u64, u64);
};
struct Unk_b3a640_Self_70;
struct Unk_b3a640_Self_78;
struct Unk_23cf338_0 {
    virtual ~Unk_23cf338_0() {}
    virtual void vf2();
    virtual void vf3();
    virtual void vf4();
    u8 _8[0x40];
};
struct Unk_23cf338_48 {
    virtual ~Unk_23cf338_48() {}
    virtual void vf48_2();
    virtual void vf48_3();
};
struct Unk_23cf338 : Unk_23cf338_0, Unk_23cf338_48 {
    ~Unk_23cf338();
    static void operator delete(void*) {}
    u8 _50[0x20];
    Unk_b3a640_Self_70* field_70;
    Unk_b3a640_Self_78* field_78;
};
PKMN_OFFSET_ASSERT(Unk_23cf338, field_70, 0x70);
PKMN_OFFSET_ASSERT(Unk_23cf338, field_78, 0x78);
struct Unk_b3a640_Self_78_48 {
    virtual void vf0();
    virtual void vf1();
    virtual void vf2();
    virtual void vf3();
};
struct Unk_b3a640_Self_70_48 {
    virtual void vf0();
    virtual void vf1();
    virtual void vf2();
    virtual u64 vf3();
};
struct Unk_b3a640_Self_78 {
    u8 _0[0x48];
    u64 field_48;
};
PKMN_OFFSET_ASSERT(Unk_b3a640_Self_78, field_48, 0x48);
struct Unk_b3a640_Self_70 {
    u8 _0[0x48];
    u64 field_48;
};
PKMN_OFFSET_ASSERT(Unk_b3a640_Self_70, field_48, 0x48);
struct Unk_23cf3a0 {
    virtual ~Unk_23cf3a0();
    Unk_23cf3a0() {}
};
struct Unk_b3b0b0_Self_58;
struct Unk_b3b0b0_Self_70;
struct Unk_b3b0b0_Self_88;
struct Unk_b3b0b0_Self_d8;
struct Unk_b3b0b0_Self_e0;
struct Unk_b3b0b0_Self_e8;
struct Unk_b3b0b0_Self_f0;
struct Unk_b3b0b0_Self_f8;
struct Unk_b3b0b0_Self_100;
struct Unk_b3b0b0_Self_108;
struct Unk_b3b0b0_Self_110;
struct Unk_b3b0b0_Self_118;
struct Unk_b3b0b0_Self_120;
struct Unk_b3b0b0_Self_130;
struct Unk_b3b0b0_Self_148;
struct Unk_b3b0b0_Self_150;
struct Unk_b3b0b0_Self_168;
struct Unk_b3b0b0_Self_170;
struct Unk_b3b0b0_Self_178;
struct Unk_b3b0b0_Self_180;
struct Unk_b3b0b0_Self_188;
struct Unk_b3b0b0_Self_190;
struct Unk_b3b0b0_Self_198;
struct Unk_b3b0b0_Self_1a0;
struct Unk_b3b0b0_Self_1a8;
struct Unk_b3b0b0_Self_1b0;
struct Unk_b3b0b0_Self_1b8;
struct Unk_b3b0b0_Self_1c0;
struct Unk_b3b0b0_Self_1d0;
struct Unk_b3b0b0_Self {
    u8 _0[0x58];
    Unk_b3b0b0_Self_58* field_58;
    u8 _60[0x10];
    Unk_b3b0b0_Self_70* field_70;
    u8 _78[0x10];
    Unk_b3b0b0_Self_88* field_88;
    u8 _90[0x48];
    Unk_b3b0b0_Self_d8* field_d8;
    Unk_b3b0b0_Self_e0* field_e0;
    Unk_b3b0b0_Self_e8* field_e8;
    Unk_b3b0b0_Self_f0* field_f0;
    Unk_b3b0b0_Self_f8* field_f8;
    Unk_b3b0b0_Self_100* field_100;
    Unk_b3b0b0_Self_108* field_108;
    Unk_b3b0b0_Self_110* field_110;
    Unk_b3b0b0_Self_118* field_118;
    Unk_b3b0b0_Self_120* field_120;
    u8 _128[0x8];
    Unk_b3b0b0_Self_130* field_130;
    u8 _138[0x10];
    Unk_b3b0b0_Self_148* field_148;
    Unk_b3b0b0_Self_150* field_150;
    u64 field_158;
    u64 field_160;
    Unk_b3b0b0_Self_168* field_168;
    Unk_b3b0b0_Self_170* field_170;
    Unk_b3b0b0_Self_178* field_178;
    Unk_b3b0b0_Self_180* field_180;
    Unk_b3b0b0_Self_188* field_188;
    Unk_b3b0b0_Self_190* field_190;
    Unk_b3b0b0_Self_198* field_198;
    Unk_b3b0b0_Self_1a0* field_1a0;
    Unk_b3b0b0_Self_1a8* field_1a8;
    Unk_b3b0b0_Self_1b0* field_1b0;
    Unk_b3b0b0_Self_1b8* field_1b8;
    Unk_b3b0b0_Self_1c0* field_1c0;
    u8 _1c8[0x8];
    Unk_b3b0b0_Self_1d0* field_1d0;
};
PKMN_OFFSET_ASSERT(Unk_b3b0b0_Self, field_58, 0x58);
PKMN_OFFSET_ASSERT(Unk_b3b0b0_Self, field_70, 0x70);
PKMN_OFFSET_ASSERT(Unk_b3b0b0_Self, field_88, 0x88);
PKMN_OFFSET_ASSERT(Unk_b3b0b0_Self, field_d8, 0xd8);
PKMN_OFFSET_ASSERT(Unk_b3b0b0_Self, field_e0, 0xe0);
PKMN_OFFSET_ASSERT(Unk_b3b0b0_Self, field_e8, 0xe8);
PKMN_OFFSET_ASSERT(Unk_b3b0b0_Self, field_f0, 0xf0);
PKMN_OFFSET_ASSERT(Unk_b3b0b0_Self, field_f8, 0xf8);
PKMN_OFFSET_ASSERT(Unk_b3b0b0_Self, field_100, 0x100);
PKMN_OFFSET_ASSERT(Unk_b3b0b0_Self, field_108, 0x108);
PKMN_OFFSET_ASSERT(Unk_b3b0b0_Self, field_110, 0x110);
PKMN_OFFSET_ASSERT(Unk_b3b0b0_Self, field_118, 0x118);
PKMN_OFFSET_ASSERT(Unk_b3b0b0_Self, field_120, 0x120);
PKMN_OFFSET_ASSERT(Unk_b3b0b0_Self, field_130, 0x130);
PKMN_OFFSET_ASSERT(Unk_b3b0b0_Self, field_148, 0x148);
PKMN_OFFSET_ASSERT(Unk_b3b0b0_Self, field_150, 0x150);
PKMN_OFFSET_ASSERT(Unk_b3b0b0_Self, field_158, 0x158);
PKMN_OFFSET_ASSERT(Unk_b3b0b0_Self, field_160, 0x160);
PKMN_OFFSET_ASSERT(Unk_b3b0b0_Self, field_168, 0x168);
PKMN_OFFSET_ASSERT(Unk_b3b0b0_Self, field_170, 0x170);
PKMN_OFFSET_ASSERT(Unk_b3b0b0_Self, field_178, 0x178);
PKMN_OFFSET_ASSERT(Unk_b3b0b0_Self, field_180, 0x180);
PKMN_OFFSET_ASSERT(Unk_b3b0b0_Self, field_188, 0x188);
PKMN_OFFSET_ASSERT(Unk_b3b0b0_Self, field_190, 0x190);
PKMN_OFFSET_ASSERT(Unk_b3b0b0_Self, field_198, 0x198);
PKMN_OFFSET_ASSERT(Unk_b3b0b0_Self, field_1a0, 0x1a0);
PKMN_OFFSET_ASSERT(Unk_b3b0b0_Self, field_1a8, 0x1a8);
PKMN_OFFSET_ASSERT(Unk_b3b0b0_Self, field_1b0, 0x1b0);
PKMN_OFFSET_ASSERT(Unk_b3b0b0_Self, field_1b8, 0x1b8);
PKMN_OFFSET_ASSERT(Unk_b3b0b0_Self, field_1c0, 0x1c0);
PKMN_OFFSET_ASSERT(Unk_b3b0b0_Self, field_1d0, 0x1d0);
struct Unk_b3b0b0_Self_1d0_48 {
    virtual void vf0();
    virtual void vf1();
    virtual void vf2();
    virtual void vf3();
};
struct Unk_b3b0b0_Self_1c0_48 {
    virtual void vf0();
    virtual void vf1();
    virtual void vf2();
    virtual void vf3();
};
struct Unk_b3b0b0_Self_1b8_48 {
    virtual void vf0();
    virtual void vf1();
    virtual void vf2();
    virtual void vf3();
};
struct Unk_b3b0b0_Self_1b0_48 {
    virtual void vf0();
    virtual void vf1();
    virtual void vf2();
    virtual void vf3();
};
struct Unk_b3b0b0_Self_1a8_48 {
    virtual void vf0();
    virtual void vf1();
    virtual void vf2();
    virtual void vf3();
};
struct Unk_b3b0b0_Self_1a0_48 {
    virtual void vf0();
    virtual void vf1();
    virtual void vf2();
    virtual void vf3();
};
struct Unk_b3b0b0_Self_198_48 {
    virtual void vf0();
    virtual void vf1();
    virtual void vf2();
    virtual void vf3();
};
struct Unk_b3b0b0_Self_190_48 {
    virtual void vf0();
    virtual void vf1();
    virtual void vf2();
    virtual void vf3();
};
struct Unk_b3b0b0_Self_188_48 {
    virtual void vf0();
    virtual void vf1();
    virtual void vf2();
    virtual void vf3();
};
struct Unk_b3b0b0_Self_180_48 {
    virtual void vf0();
    virtual void vf1();
    virtual void vf2();
    virtual void vf3();
};
struct Unk_b3b0b0_Self_178_48 {
    virtual void vf0();
    virtual void vf1();
    virtual void vf2();
    virtual void vf3();
};
struct Unk_b3b0b0_Self_170_48 {
    virtual void vf0();
    virtual void vf1();
    virtual void vf2();
    virtual void vf3();
};
struct Unk_b3b0b0_Self_168_48 {
    virtual void vf0();
    virtual void vf1();
    virtual void vf2();
    virtual void vf3();
};
struct Unk_b3b0b0_Self_148 {
    virtual void vf0();
};
struct Unk_b3b0b0_Self_150 {
    virtual void vf0();
    virtual void vf1();
    virtual void vf2();
    virtual void vf3(void*, u64, u64);
};
struct Unk_b3b0b0_Self_130_48 {
    virtual void vf0();
    virtual void vf1();
    virtual void vf2();
    virtual void vf3();
};
struct Unk_b3b0b0_Self_120_48 {
    virtual void vf0();
    virtual void vf1();
    virtual void vf2();
    virtual void vf3();
};
struct Unk_b3b0b0_Self_118_48 {
    virtual void vf0();
    virtual void vf1();
    virtual void vf2();
    virtual void vf3();
};
struct Unk_b3b0b0_Self_110_48 {
    virtual void vf0();
    virtual void vf1();
    virtual void vf2();
    virtual void vf3();
};
struct Unk_b3b0b0_Self_108_48 {
    virtual void vf0();
    virtual void vf1();
    virtual void vf2();
    virtual void vf3();
};
struct Unk_b3b0b0_Self_100_48 {
    virtual void vf0();
    virtual void vf1();
    virtual void vf2();
    virtual void vf3();
};
struct Unk_b3b0b0_Self_f8_48 {
    virtual void vf0();
    virtual void vf1();
    virtual void vf2();
    virtual void vf3();
};
struct Unk_b3b0b0_Self_f0_48 {
    virtual void vf0();
    virtual void vf1();
    virtual void vf2();
    virtual void vf3();
};
struct Unk_b3b0b0_Self_e8_48 {
    virtual void vf0();
    virtual void vf1();
    virtual void vf2();
    virtual void vf3();
};
struct Unk_b3b0b0_Self_e0_48 {
    virtual void vf0();
    virtual void vf1();
    virtual void vf2();
    virtual void vf3();
};
struct Unk_b3b0b0_Self_d8_48 {
    virtual void vf0();
    virtual void vf1();
    virtual void vf2();
    virtual void vf3();
};
struct Unk_b3b0b0_Self_88_48 {
    virtual void vf0();
    virtual void vf1();
    virtual void vf2();
    virtual void vf3();
};
struct Unk_b3b0b0_Self_70_48 {
    virtual void vf0();
    virtual void vf1();
    virtual void vf2();
    virtual void vf3();
};
struct Unk_b3b0b0_Self_58_48 {
    virtual void vf0();
    virtual void vf1();
    virtual void vf2();
    virtual u64 vf3();
};
struct Unk_b3b0b0_Self_1d0 {
    u8 _0[0x48];
    u64 field_48;
};
PKMN_OFFSET_ASSERT(Unk_b3b0b0_Self_1d0, field_48, 0x48);
struct Unk_b3b0b0_Self_1c0 {
    u8 _0[0x48];
    u64 field_48;
};
PKMN_OFFSET_ASSERT(Unk_b3b0b0_Self_1c0, field_48, 0x48);
struct Unk_b3b0b0_Self_1b8 {
    u8 _0[0x48];
    u64 field_48;
};
PKMN_OFFSET_ASSERT(Unk_b3b0b0_Self_1b8, field_48, 0x48);
struct Unk_b3b0b0_Self_1b0 {
    u8 _0[0x48];
    u64 field_48;
};
PKMN_OFFSET_ASSERT(Unk_b3b0b0_Self_1b0, field_48, 0x48);
struct Unk_b3b0b0_Self_1a8 {
    u8 _0[0x48];
    u64 field_48;
};
PKMN_OFFSET_ASSERT(Unk_b3b0b0_Self_1a8, field_48, 0x48);
struct Unk_b3b0b0_Self_1a0 {
    u8 _0[0x48];
    u64 field_48;
};
PKMN_OFFSET_ASSERT(Unk_b3b0b0_Self_1a0, field_48, 0x48);
struct Unk_b3b0b0_Self_198 {
    u8 _0[0x48];
    u64 field_48;
};
PKMN_OFFSET_ASSERT(Unk_b3b0b0_Self_198, field_48, 0x48);
struct Unk_b3b0b0_Self_190 {
    u8 _0[0x48];
    u64 field_48;
};
PKMN_OFFSET_ASSERT(Unk_b3b0b0_Self_190, field_48, 0x48);
struct Unk_b3b0b0_Self_188 {
    u8 _0[0x48];
    u64 field_48;
};
PKMN_OFFSET_ASSERT(Unk_b3b0b0_Self_188, field_48, 0x48);
struct Unk_b3b0b0_Self_180 {
    u8 _0[0x48];
    u64 field_48;
};
PKMN_OFFSET_ASSERT(Unk_b3b0b0_Self_180, field_48, 0x48);
struct Unk_b3b0b0_Self_178 {
    u8 _0[0x48];
    u64 field_48;
};
PKMN_OFFSET_ASSERT(Unk_b3b0b0_Self_178, field_48, 0x48);
struct Unk_b3b0b0_Self_170 {
    u8 _0[0x48];
    u64 field_48;
};
PKMN_OFFSET_ASSERT(Unk_b3b0b0_Self_170, field_48, 0x48);
struct Unk_b3b0b0_Self_168 {
    u8 _0[0x48];
    u64 field_48;
};
PKMN_OFFSET_ASSERT(Unk_b3b0b0_Self_168, field_48, 0x48);
struct Unk_b3b0b0_Self_130 {
    u8 _0[0x48];
    u64 field_48;
};
PKMN_OFFSET_ASSERT(Unk_b3b0b0_Self_130, field_48, 0x48);
struct Unk_b3b0b0_Self_120 {
    u8 _0[0x48];
    u64 field_48;
};
PKMN_OFFSET_ASSERT(Unk_b3b0b0_Self_120, field_48, 0x48);
struct Unk_b3b0b0_Self_118 {
    u8 _0[0x48];
    u64 field_48;
};
PKMN_OFFSET_ASSERT(Unk_b3b0b0_Self_118, field_48, 0x48);
struct Unk_b3b0b0_Self_110 {
    u8 _0[0x48];
    u64 field_48;
};
PKMN_OFFSET_ASSERT(Unk_b3b0b0_Self_110, field_48, 0x48);
struct Unk_b3b0b0_Self_108 {
    u8 _0[0x48];
    u64 field_48;
};
PKMN_OFFSET_ASSERT(Unk_b3b0b0_Self_108, field_48, 0x48);
struct Unk_b3b0b0_Self_100 {
    u8 _0[0x48];
    u64 field_48;
};
PKMN_OFFSET_ASSERT(Unk_b3b0b0_Self_100, field_48, 0x48);
struct Unk_b3b0b0_Self_f8 {
    u8 _0[0x48];
    u64 field_48;
};
PKMN_OFFSET_ASSERT(Unk_b3b0b0_Self_f8, field_48, 0x48);
struct Unk_b3b0b0_Self_f0 {
    u8 _0[0x48];
    u64 field_48;
};
PKMN_OFFSET_ASSERT(Unk_b3b0b0_Self_f0, field_48, 0x48);
struct Unk_b3b0b0_Self_e8 {
    u8 _0[0x48];
    u64 field_48;
};
PKMN_OFFSET_ASSERT(Unk_b3b0b0_Self_e8, field_48, 0x48);
struct Unk_b3b0b0_Self_e0 {
    u8 _0[0x48];
    u64 field_48;
};
PKMN_OFFSET_ASSERT(Unk_b3b0b0_Self_e0, field_48, 0x48);
struct Unk_b3b0b0_Self_d8 {
    u8 _0[0x48];
    u64 field_48;
};
PKMN_OFFSET_ASSERT(Unk_b3b0b0_Self_d8, field_48, 0x48);
struct Unk_b3b0b0_Self_88 {
    u8 _0[0x48];
    u64 field_48;
};
PKMN_OFFSET_ASSERT(Unk_b3b0b0_Self_88, field_48, 0x48);
struct Unk_b3b0b0_Self_70 {
    u8 _0[0x48];
    u64 field_48;
};
PKMN_OFFSET_ASSERT(Unk_b3b0b0_Self_70, field_48, 0x48);
struct Unk_b3b0b0_Self_58 {
    u8 _0[0x48];
    u64 field_48;
};
PKMN_OFFSET_ASSERT(Unk_b3b0b0_Self_58, field_48, 0x48);
struct Unk_23cf3c0_0 {
    virtual ~Unk_23cf3c0_0();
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
    virtual void vf30();
    virtual void vf31();
    virtual void vf32();
    virtual void vf33();
    virtual void vf34();
    virtual void vf35();
    virtual void vf36();
    virtual void vf37();
    virtual void vf38();
    virtual void vf39();
    virtual void vf40();
    virtual void vf41();
    virtual void vf42();
    virtual void vf43();
    virtual void vf44();
    virtual void vf45();
    u8 _8[0x40];
};
struct Unk_23cf3c0_48 {
    virtual void vf48_0();
    virtual void vf48_1();
    virtual void vf48_2();
    virtual void vf48_3();
    virtual void vf48_4();
    virtual void vf48_5();
};
struct Unk_23cf3c0_50 {
    virtual void vf50_0();
    virtual void vf50_1();
    virtual void vf50_2();
};
struct Unk_23cf3c0 : Unk_23cf3c0_0, Unk_23cf3c0_48, Unk_23cf3c0_50 {
    ~Unk_23cf3c0();
    Unk_23cf3c0() {}
};
struct Unk_239a418_0 {
    virtual void vf0();
    virtual void vf1();
    virtual void vf2();
    virtual void vf3();
    virtual void vf4();
    virtual void vf5();
    u8 _8[0x40];
};
struct Unk_239a418_48 {
    virtual void vf48_0();
    virtual void vf48_1();
    virtual void vf48_2();
    virtual void vf48_3();
    virtual void vf48_4();
    virtual void vf48_5();
};
struct Unk_239a418_50 {
    virtual void vf50_0();
    virtual void vf50_1();
    virtual void vf50_2();
};
struct Unk_239a418 : Unk_239a418_0, Unk_239a418_48, Unk_239a418_50 {
    void vf0();
    Unk_239a418() {}
};
struct Unk_23cf760_0 {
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
    virtual void vf30();
    virtual void vf31();
    virtual void vf32();
    virtual void vf33();
    virtual void vf34();
    virtual void vf35();
    virtual void vf36();
    virtual void vf37();
    virtual void vf38();
    virtual void vf39();
    virtual void vf40();
    virtual void vf41();
    virtual void vf42();
    virtual void vf43();
    virtual void vf44();
    virtual void vf45();
    u8 _8[0x40];
};
struct Unk_23cf760_48 {
    virtual void vf48_0();
    virtual void vf48_1();
    virtual void vf48_2();
    virtual void vf48_3();
    virtual void vf48_4();
    virtual void vf48_5();
};
struct Unk_23cf760_50 {
    virtual void vf50_0();
    virtual void vf50_1();
    virtual void vf50_2();
};
struct Unk_23cf760 : Unk_23cf760_0, Unk_23cf760_48, Unk_23cf760_50 {
    void vf0();
    Unk_23cf760() {}
};
struct Unk_b42970_Self_58;
struct Unk_b42970_Self_68;
struct Unk_b42970_Self_70;
struct Unk_b42970_Self_78;
struct Unk_b42970_Self_80;
struct Unk_b42970_Self {
    u8 _0[0x58];
    Unk_b42970_Self_58* field_58;
    u8 _60[0x8];
    Unk_b42970_Self_68* field_68;
    Unk_b42970_Self_70* field_70;
    Unk_b42970_Self_78* field_78;
    Unk_b42970_Self_80* field_80;
};
PKMN_OFFSET_ASSERT(Unk_b42970_Self, field_58, 0x58);
PKMN_OFFSET_ASSERT(Unk_b42970_Self, field_68, 0x68);
PKMN_OFFSET_ASSERT(Unk_b42970_Self, field_70, 0x70);
PKMN_OFFSET_ASSERT(Unk_b42970_Self, field_78, 0x78);
PKMN_OFFSET_ASSERT(Unk_b42970_Self, field_80, 0x80);
struct Unk_b42970_Self_80_48 {
    virtual void vf0();
    virtual void vf1();
    virtual void vf2();
    virtual void vf3();
};
struct Unk_b42970_Self_78_48 {
    virtual void vf0();
    virtual void vf1();
    virtual void vf2();
    virtual void vf3();
};
struct Unk_b42970_Self_70_48 {
    virtual void vf0();
    virtual void vf1();
    virtual void vf2();
    virtual void vf3();
};
struct Unk_b42970_Self_68_48 {
    virtual void vf0();
    virtual void vf1();
    virtual void vf2();
    virtual void vf3();
};
struct Unk_b42970_Self_58_48 {
    virtual void vf0();
    virtual void vf1();
    virtual void vf2();
    virtual u64 vf3();
};
struct Unk_b42970_Self_80 {
    u8 _0[0x48];
    u64 field_48;
};
PKMN_OFFSET_ASSERT(Unk_b42970_Self_80, field_48, 0x48);
struct Unk_b42970_Self_78 {
    u8 _0[0x48];
    u64 field_48;
};
PKMN_OFFSET_ASSERT(Unk_b42970_Self_78, field_48, 0x48);
struct Unk_b42970_Self_70 {
    u8 _0[0x48];
    u64 field_48;
};
PKMN_OFFSET_ASSERT(Unk_b42970_Self_70, field_48, 0x48);
struct Unk_b42970_Self_68 {
    u8 _0[0x48];
    u64 field_48;
};
PKMN_OFFSET_ASSERT(Unk_b42970_Self_68, field_48, 0x48);
struct Unk_b42970_Self_58 {
    u8 _0[0x48];
    u64 field_48;
};
PKMN_OFFSET_ASSERT(Unk_b42970_Self_58, field_48, 0x48);
struct Unk_23cf668_0 {
    virtual void vf0();
    virtual void vf1();
    virtual void vf2();
    virtual void vf3();
    virtual void vf4();
    virtual void vf5();
    virtual void vf6();
    u8 _8[0x40];
};
struct Unk_23cf668_48 {
    virtual void vf48_0();
    virtual void vf48_1();
    virtual void vf48_2();
    virtual void vf48_3();
    virtual void vf48_4();
    virtual void vf48_5();
};
struct Unk_23cf668_50 {
    virtual void vf50_0();
    virtual void vf50_1();
    virtual void vf50_2();
};
struct Unk_23cf668 : Unk_23cf668_0, Unk_23cf668_48, Unk_23cf668_50 {
    void vf0();
    Unk_23cf668() {}
};
struct Unk_b465b0_Self_58;
struct Unk_b465b0_Self_68;
struct Unk_b465b0_Self_78;
struct Unk_b465b0_Self_80;
struct Unk_b465b0_Self_88;
struct Unk_b465b0_Self_90;
struct Unk_b465b0_Self {
    u8 _0[0x58];
    Unk_b465b0_Self_58* field_58;
    u8 _60[0x8];
    Unk_b465b0_Self_68* field_68;
    u8 _70[0x8];
    Unk_b465b0_Self_78* field_78;
    Unk_b465b0_Self_80* field_80;
    Unk_b465b0_Self_88* field_88;
    Unk_b465b0_Self_90* field_90;
};
PKMN_OFFSET_ASSERT(Unk_b465b0_Self, field_58, 0x58);
PKMN_OFFSET_ASSERT(Unk_b465b0_Self, field_68, 0x68);
PKMN_OFFSET_ASSERT(Unk_b465b0_Self, field_78, 0x78);
PKMN_OFFSET_ASSERT(Unk_b465b0_Self, field_80, 0x80);
PKMN_OFFSET_ASSERT(Unk_b465b0_Self, field_88, 0x88);
PKMN_OFFSET_ASSERT(Unk_b465b0_Self, field_90, 0x90);
struct Unk_b465b0_Self_78_48 {
    virtual void vf0();
    virtual void vf1();
    virtual void vf2();
    virtual void vf3();
};
struct Unk_b465b0_Self_90_48 {
    virtual void vf0();
    virtual void vf1();
    virtual void vf2();
    virtual void vf3();
};
struct Unk_b465b0_Self_88_48 {
    virtual void vf0();
    virtual void vf1();
    virtual void vf2();
    virtual void vf3();
};
struct Unk_b465b0_Self_80_48 {
    virtual void vf0();
    virtual void vf1();
    virtual void vf2();
    virtual void vf3();
};
struct Unk_b465b0_Self_68_48 {
    virtual void vf0();
    virtual void vf1();
    virtual void vf2();
    virtual void vf3();
};
struct Unk_b465b0_Self_58_48 {
    virtual void vf0();
    virtual void vf1();
    virtual void vf2();
    virtual u64 vf3();
};
struct Unk_b465b0_Self_78 {
    u8 _0[0x48];
    u64 field_48;
};
PKMN_OFFSET_ASSERT(Unk_b465b0_Self_78, field_48, 0x48);
struct Unk_b465b0_Self_90 {
    u8 _0[0x48];
    u64 field_48;
};
PKMN_OFFSET_ASSERT(Unk_b465b0_Self_90, field_48, 0x48);
struct Unk_b465b0_Self_88 {
    u8 _0[0x48];
    u64 field_48;
};
PKMN_OFFSET_ASSERT(Unk_b465b0_Self_88, field_48, 0x48);
struct Unk_b465b0_Self_80 {
    u8 _0[0x48];
    u64 field_48;
};
PKMN_OFFSET_ASSERT(Unk_b465b0_Self_80, field_48, 0x48);
struct Unk_b465b0_Self_68 {
    u8 _0[0x48];
    u64 field_48;
};
PKMN_OFFSET_ASSERT(Unk_b465b0_Self_68, field_48, 0x48);
struct Unk_b465b0_Self_58 {
    u8 _0[0x48];
    u64 field_48;
};
PKMN_OFFSET_ASSERT(Unk_b465b0_Self_58, field_48, 0x48);
struct Unk_23cf990_0 {
    virtual ~Unk_23cf990_0();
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
    u8 _8[0x40];
};
struct Unk_23cf990_48 {
    virtual void vf48_0();
    virtual void vf48_1();
    virtual void vf48_2();
    virtual void vf48_3();
    virtual void vf48_4();
    virtual void vf48_5();
    virtual void vf48_6();
    virtual void vf48_7();
    virtual void vf48_8();
    virtual void vf48_9();
    virtual void vf48_10();
    virtual void vf48_11();
};
struct Unk_23cf990_50 {
    virtual void vf50_0();
    virtual void vf50_1();
    virtual void vf50_2();
};
struct Unk_23cf990 : Unk_23cf990_0, Unk_23cf990_48, Unk_23cf990_50 {
    ~Unk_23cf990();
    Unk_23cf990() {}
};
struct Unk_23c1b18_0 {
    virtual ~Unk_23c1b18_0();
    virtual void vf2();
    virtual void vf3();
    virtual void vf4();
    virtual void vf5();
    u8 _8[0x40];
};
struct Unk_23c1b18_48 {
    virtual void vf48_0();
    virtual void vf48_1();
    virtual void vf48_2();
    virtual void vf48_3();
    virtual void vf48_4();
    virtual void vf48_5();
    virtual void vf48_6();
    virtual void vf48_7();
    virtual void vf48_8();
    virtual void vf48_9();
    virtual void vf48_10();
    virtual void vf48_11();
};
struct Unk_23c1b18_50 {
    virtual void vf50_0();
    virtual void vf50_1();
    virtual void vf50_2();
};
struct Unk_23c1b18 : Unk_23c1b18_0, Unk_23c1b18_48, Unk_23c1b18_50 {
    ~Unk_23c1b18();
    Unk_23c1b18() {}
};
struct Unk_2399bf0_0 {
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
    u8 _8[0x40];
};
struct Unk_2399bf0_48 {
    virtual void vf48_0();
    virtual void vf48_1();
    virtual void vf48_2();
    virtual void vf48_3();
    virtual void vf48_4();
    virtual void vf48_5();
    virtual void vf48_6();
    virtual void vf48_7();
    virtual void vf48_8();
    virtual void vf48_9();
    virtual void vf48_10();
    virtual void vf48_11();
};
struct Unk_2399bf0_50 {
    virtual void vf50_0();
    virtual void vf50_1();
    virtual void vf50_2();
};
struct Unk_2399bf0 : Unk_2399bf0_0, Unk_2399bf0_48, Unk_2399bf0_50 {
    void vf0();
    Unk_2399bf0() {}
};
struct Unk_b56460_Self_10;
struct Unk_b56460_Self_28;
struct Unk_b56460_Self_30;
struct Unk_b56460_Self_38;
struct Unk_b56460_Self_40;
struct Unk_23d0750_0 {
    virtual ~Unk_23d0750_0() {}
};
struct Unk_23d0750 : Unk_23d0750_0 {
    ~Unk_23d0750();
    void* field_8;
    Unk_b56460_Self_10* field_10;
    u64 field_18;
    u64 field_20;
    Unk_b56460_Self_28* field_28;
    Unk_b56460_Self_30* field_30;
    Unk_b56460_Self_38* field_38;
    Unk_b56460_Self_40* field_40;
};
PKMN_OFFSET_ASSERT(Unk_23d0750, field_8, 0x8);
PKMN_OFFSET_ASSERT(Unk_23d0750, field_10, 0x10);
PKMN_OFFSET_ASSERT(Unk_23d0750, field_18, 0x18);
PKMN_OFFSET_ASSERT(Unk_23d0750, field_20, 0x20);
PKMN_OFFSET_ASSERT(Unk_23d0750, field_28, 0x28);
PKMN_OFFSET_ASSERT(Unk_23d0750, field_30, 0x30);
PKMN_OFFSET_ASSERT(Unk_23d0750, field_38, 0x38);
PKMN_OFFSET_ASSERT(Unk_23d0750, field_40, 0x40);
struct Unk_b56460_Self_40_48 {
    virtual void vf0();
    virtual void vf1();
    virtual void vf2();
    virtual void vf3();
};
struct Unk_b56460_Self_38_48 {
    virtual void vf0();
    virtual void vf1();
    virtual void vf2();
    virtual void vf3();
};
struct Unk_b56460_Self_30_48 {
    virtual void vf0();
    virtual void vf1();
    virtual void vf2();
    virtual void vf3();
};
struct Unk_b56460_Self_28_48 {
    virtual void vf0();
    virtual void vf1();
    virtual void vf2();
    virtual Unk_b56460_Self_28* vf3();
};
struct Unk_b56460_Self_10 {
    virtual void vf0();
    virtual void vf1();
    virtual void vf2();
    virtual void vf3(void*, u64, u64);
};
struct Unk_b56460_Self_40 {
    u8 _0[0x48];
    u64 field_48;
};
PKMN_OFFSET_ASSERT(Unk_b56460_Self_40, field_48, 0x48);
struct Unk_b56460_Self_38 {
    u8 _0[0x48];
    u64 field_48;
};
PKMN_OFFSET_ASSERT(Unk_b56460_Self_38, field_48, 0x48);
struct Unk_b56460_Self_30 {
    u8 _0[0x48];
    u64 field_48;
};
PKMN_OFFSET_ASSERT(Unk_b56460_Self_30, field_48, 0x48);
struct Unk_b56460_Self_28 {
    u8 _0[0x48];
    u64 field_48;
};
PKMN_OFFSET_ASSERT(Unk_b56460_Self_28, field_48, 0x48);
void Unk_b34150(void*);
void Unk_b7de60(void*);
void Unk_b56690(void*);

// 0x7100b33230
Unk_23cf1f0::~Unk_23cf1f0() {
    void* p0 = field_58;
    field_58 = nullptr;
    if (p0 != nullptr) {
        Unk_b34150(p0);
        field_60->vf3(p0, field_68, field_70);
        void* p1 = field_58;
        field_58 = nullptr;
        if (p1 == nullptr) {
            return;
        }
        Unk_b34150(p1);
        field_60->vf3(p1, field_68, field_70);
        return;
    }
    field_58 = nullptr;
}

// 0x7100b356b0
Unk_b356b0_Self_18* Unk_b356b0(void* a0) {
    Unk_b356b0_Self* self = static_cast<Unk_b356b0_Self*>(a0);
    new (self) Unk_23cf278;
    Unk_b356b0_Self_58* p0 = self->field_58;
    if (p0 != nullptr) {
        reinterpret_cast<Unk_b356b0_Self_58_48*>(&p0->field_48)->vf3();
        self->field_58 = nullptr;
    }
    Unk_b356b0_Self_18* p1 = self->field_18;
    new (self) Unk_23cf298;
    if (p1 != nullptr) {
        u64 r0 = reinterpret_cast<Unk_b356b0_Self_18_48*>(&p1->field_48)->vf3();
        self->field_18 = nullptr;
        return reinterpret_cast<Unk_b356b0_Self_18*>(r0);
    }
    return p1;
}

// 0x7100b36e10
Unk_b36e10_Self_18* Unk_b36e10(void* a0) {
    Unk_b36e10_Self* self = static_cast<Unk_b36e10_Self*>(a0);
    new (self) Unk_23cf2d8;
    Unk_b36e10_Self_70* p0 = self->field_70;
    if (p0 != nullptr) {
        reinterpret_cast<Unk_b36e10_Self_70_48*>(&p0->field_48)->vf3();
        self->field_70 = nullptr;
    }
    Unk_b36e10_Self_58* p1 = self->field_58;
    if (p1 != nullptr) {
        reinterpret_cast<Unk_b36e10_Self_58_48*>(&p1->field_48)->vf3();
        self->field_58 = nullptr;
    }
    Unk_b36e10_Self_18* p2 = self->field_18;
    new (self) Unk_23cf298;
    if (p2 != nullptr) {
        u64 r0 = reinterpret_cast<Unk_b36e10_Self_18_48*>(&p2->field_48)->vf3();
        self->field_18 = nullptr;
        return reinterpret_cast<Unk_b36e10_Self_18*>(r0);
    }
    return p2;
}

// 0x7100b39bd0
Unk_23cf318::~Unk_23cf318() {
    Unk_23d1308* p0 = field_28;
    field_28 = nullptr;
    if (p0 != nullptr) {
        p0->~Unk_23d1308();
        field_30->vf3(p0, field_38, field_40);
    }
    void* p1 = field_8;
    field_8 = nullptr;
    if (p1 == nullptr) {
        return;
    }
    Unk_b7de60(p1);
    field_10->vf3(p1, field_18, field_20);
}

// 0x7100b3a640
Unk_23cf338::~Unk_23cf338() {
    Unk_b3a640_Self_78* p0 = field_78;
    if (p0 != nullptr) {
        reinterpret_cast<Unk_b3a640_Self_78_48*>(&p0->field_48)->vf3();
        field_78 = nullptr;
    }
    Unk_b3a640_Self_70* p1 = field_70;
    new (reinterpret_cast<u8*>(this) + 0x58) Unk_23cf3a0;
    if (p1 != nullptr) {
        u64 r0 = reinterpret_cast<Unk_b3a640_Self_70_48*>(&p1->field_48)->vf3();
        field_70 = nullptr;
    }
}

// 0x7100b3b0b0
Unk_b3b0b0_Self_58* Unk_b3b0b0(void* a0) {
    Unk_b3b0b0_Self* self = static_cast<Unk_b3b0b0_Self*>(a0);
    new (self) Unk_23cf3c0;
    Unk_b3b0b0_Self_1d0* p0 = self->field_1d0;
    if (p0 != nullptr) {
        reinterpret_cast<Unk_b3b0b0_Self_1d0_48*>(&p0->field_48)->vf3();
        self->field_1d0 = nullptr;
    }
    Unk_b3b0b0_Self_1c0* p1 = self->field_1c0;
    if (p1 != nullptr) {
        reinterpret_cast<Unk_b3b0b0_Self_1c0_48*>(&p1->field_48)->vf3();
        self->field_1c0 = nullptr;
    }
    Unk_b3b0b0_Self_1b8* p2 = self->field_1b8;
    if (p2 != nullptr) {
        reinterpret_cast<Unk_b3b0b0_Self_1b8_48*>(&p2->field_48)->vf3();
        self->field_1b8 = nullptr;
    }
    Unk_b3b0b0_Self_1b0* p3 = self->field_1b0;
    if (p3 != nullptr) {
        reinterpret_cast<Unk_b3b0b0_Self_1b0_48*>(&p3->field_48)->vf3();
        self->field_1b0 = nullptr;
    }
    Unk_b3b0b0_Self_1a8* p4 = self->field_1a8;
    if (p4 != nullptr) {
        reinterpret_cast<Unk_b3b0b0_Self_1a8_48*>(&p4->field_48)->vf3();
        self->field_1a8 = nullptr;
    }
    Unk_b3b0b0_Self_1a0* p5 = self->field_1a0;
    if (p5 != nullptr) {
        reinterpret_cast<Unk_b3b0b0_Self_1a0_48*>(&p5->field_48)->vf3();
        self->field_1a0 = nullptr;
    }
    Unk_b3b0b0_Self_198* p6 = self->field_198;
    if (p6 != nullptr) {
        reinterpret_cast<Unk_b3b0b0_Self_198_48*>(&p6->field_48)->vf3();
        self->field_198 = nullptr;
    }
    Unk_b3b0b0_Self_190* p7 = self->field_190;
    if (p7 != nullptr) {
        reinterpret_cast<Unk_b3b0b0_Self_190_48*>(&p7->field_48)->vf3();
        self->field_190 = nullptr;
    }
    Unk_b3b0b0_Self_188* p8 = self->field_188;
    if (p8 != nullptr) {
        reinterpret_cast<Unk_b3b0b0_Self_188_48*>(&p8->field_48)->vf3();
        self->field_188 = nullptr;
    }
    Unk_b3b0b0_Self_180* p9 = self->field_180;
    if (p9 != nullptr) {
        reinterpret_cast<Unk_b3b0b0_Self_180_48*>(&p9->field_48)->vf3();
        self->field_180 = nullptr;
    }
    Unk_b3b0b0_Self_178* p10 = self->field_178;
    if (p10 != nullptr) {
        reinterpret_cast<Unk_b3b0b0_Self_178_48*>(&p10->field_48)->vf3();
        self->field_178 = nullptr;
    }
    Unk_b3b0b0_Self_170* p11 = self->field_170;
    if (p11 != nullptr) {
        reinterpret_cast<Unk_b3b0b0_Self_170_48*>(&p11->field_48)->vf3();
        self->field_170 = nullptr;
    }
    Unk_b3b0b0_Self_168* p12 = self->field_168;
    if (p12 != nullptr) {
        reinterpret_cast<Unk_b3b0b0_Self_168_48*>(&p12->field_48)->vf3();
        self->field_168 = nullptr;
    }
    Unk_b3b0b0_Self_148* p13 = self->field_148;
    self->field_148 = nullptr;
    if (p13 != nullptr) {
        p13->vf0();
        self->field_150->vf3(p13, self->field_158, self->field_160);
    }
    Unk_b3b0b0_Self_130* p14 = self->field_130;
    if (p14 != nullptr) {
        reinterpret_cast<Unk_b3b0b0_Self_130_48*>(&p14->field_48)->vf3();
        self->field_130 = nullptr;
    }
    Unk_b3b0b0_Self_120* p15 = self->field_120;
    if (p15 != nullptr) {
        reinterpret_cast<Unk_b3b0b0_Self_120_48*>(&p15->field_48)->vf3();
        self->field_120 = nullptr;
    }
    Unk_b3b0b0_Self_118* p16 = self->field_118;
    if (p16 != nullptr) {
        reinterpret_cast<Unk_b3b0b0_Self_118_48*>(&p16->field_48)->vf3();
        self->field_118 = nullptr;
    }
    Unk_b3b0b0_Self_110* p17 = self->field_110;
    if (p17 != nullptr) {
        reinterpret_cast<Unk_b3b0b0_Self_110_48*>(&p17->field_48)->vf3();
        self->field_110 = nullptr;
    }
    Unk_b3b0b0_Self_108* p18 = self->field_108;
    if (p18 != nullptr) {
        reinterpret_cast<Unk_b3b0b0_Self_108_48*>(&p18->field_48)->vf3();
        self->field_108 = nullptr;
    }
    Unk_b3b0b0_Self_100* p19 = self->field_100;
    if (p19 != nullptr) {
        reinterpret_cast<Unk_b3b0b0_Self_100_48*>(&p19->field_48)->vf3();
        self->field_100 = nullptr;
    }
    Unk_b3b0b0_Self_f8* p20 = self->field_f8;
    if (p20 != nullptr) {
        reinterpret_cast<Unk_b3b0b0_Self_f8_48*>(&p20->field_48)->vf3();
        self->field_f8 = nullptr;
    }
    Unk_b3b0b0_Self_f0* p21 = self->field_f0;
    if (p21 != nullptr) {
        reinterpret_cast<Unk_b3b0b0_Self_f0_48*>(&p21->field_48)->vf3();
        self->field_f0 = nullptr;
    }
    Unk_b3b0b0_Self_e8* p22 = self->field_e8;
    if (p22 != nullptr) {
        reinterpret_cast<Unk_b3b0b0_Self_e8_48*>(&p22->field_48)->vf3();
        self->field_e8 = nullptr;
    }
    Unk_b3b0b0_Self_e0* p23 = self->field_e0;
    if (p23 != nullptr) {
        reinterpret_cast<Unk_b3b0b0_Self_e0_48*>(&p23->field_48)->vf3();
        self->field_e0 = nullptr;
    }
    Unk_b3b0b0_Self_d8* p24 = self->field_d8;
    if (p24 != nullptr) {
        reinterpret_cast<Unk_b3b0b0_Self_d8_48*>(&p24->field_48)->vf3();
        self->field_d8 = nullptr;
    }
    Unk_b3b0b0_Self_88* p25 = self->field_88;
    new (self) Unk_23cf760;
    if (p25 != nullptr) {
        reinterpret_cast<Unk_b3b0b0_Self_88_48*>(&p25->field_48)->vf3();
        self->field_88 = nullptr;
    }
    Unk_b3b0b0_Self_70* p26 = self->field_70;
    if (p26 != nullptr) {
        reinterpret_cast<Unk_b3b0b0_Self_70_48*>(&p26->field_48)->vf3();
        self->field_70 = nullptr;
    }
    Unk_b3b0b0_Self_58* p27 = self->field_58;
    new (self) Unk_239a418;
    if (p27 != nullptr) {
        u64 r0 = reinterpret_cast<Unk_b3b0b0_Self_58_48*>(&p27->field_48)->vf3();
        self->field_58 = nullptr;
        return reinterpret_cast<Unk_b3b0b0_Self_58*>(r0);
    }
    return p27;
}

// 0x7100b42970
Unk_b42970_Self_58* Unk_b42970(void* a0) {
    Unk_b42970_Self* self = static_cast<Unk_b42970_Self*>(a0);
    new (self) Unk_23cf668;
    Unk_b42970_Self_80* p0 = self->field_80;
    if (p0 != nullptr) {
        reinterpret_cast<Unk_b42970_Self_80_48*>(&p0->field_48)->vf3();
        self->field_80 = nullptr;
    }
    Unk_b42970_Self_78* p1 = self->field_78;
    if (p1 != nullptr) {
        reinterpret_cast<Unk_b42970_Self_78_48*>(&p1->field_48)->vf3();
        self->field_78 = nullptr;
    }
    Unk_b42970_Self_70* p2 = self->field_70;
    if (p2 != nullptr) {
        reinterpret_cast<Unk_b42970_Self_70_48*>(&p2->field_48)->vf3();
        self->field_70 = nullptr;
    }
    Unk_b42970_Self_68* p3 = self->field_68;
    if (p3 != nullptr) {
        reinterpret_cast<Unk_b42970_Self_68_48*>(&p3->field_48)->vf3();
        self->field_68 = nullptr;
    }
    Unk_b42970_Self_58* p4 = self->field_58;
    new (self) Unk_239a418;
    if (p4 != nullptr) {
        u64 r0 = reinterpret_cast<Unk_b42970_Self_58_48*>(&p4->field_48)->vf3();
        self->field_58 = nullptr;
        return reinterpret_cast<Unk_b42970_Self_58*>(r0);
    }
    return p4;
}

// 0x7100b465b0
Unk_b465b0_Self_58* Unk_b465b0(void* a0) {
    Unk_b465b0_Self* self = static_cast<Unk_b465b0_Self*>(a0);
    new (self) Unk_23cf990;
    Unk_b465b0_Self_78* p0 = self->field_78;
    if (p0 != nullptr) {
        reinterpret_cast<Unk_b465b0_Self_78_48*>(&p0->field_48)->vf3();
        self->field_78 = nullptr;
    }
    Unk_b465b0_Self_90* p1 = self->field_90;
    if (p1 != nullptr) {
        reinterpret_cast<Unk_b465b0_Self_90_48*>(&p1->field_48)->vf3();
        self->field_90 = nullptr;
    }
    Unk_b465b0_Self_88* p2 = self->field_88;
    if (p2 != nullptr) {
        reinterpret_cast<Unk_b465b0_Self_88_48*>(&p2->field_48)->vf3();
        self->field_88 = nullptr;
    }
    Unk_b465b0_Self_80* p3 = self->field_80;
    if (p3 != nullptr) {
        reinterpret_cast<Unk_b465b0_Self_80_48*>(&p3->field_48)->vf3();
        self->field_80 = nullptr;
    }
    Unk_b465b0_Self_78* p4 = self->field_78;
    if (p4 != nullptr) {
        reinterpret_cast<Unk_b465b0_Self_78_48*>(&p4->field_48)->vf3();
        self->field_78 = nullptr;
    }
    Unk_b465b0_Self_68* p5 = self->field_68;
    new (self) Unk_2399bf0;
    if (p5 != nullptr) {
        reinterpret_cast<Unk_b465b0_Self_68_48*>(&p5->field_48)->vf3();
        self->field_68 = nullptr;
    }
    Unk_b465b0_Self_58* p6 = self->field_58;
    new (self) Unk_23c1b18;
    if (p6 != nullptr) {
        u64 r0 = reinterpret_cast<Unk_b465b0_Self_58_48*>(&p6->field_48)->vf3();
        self->field_58 = nullptr;
        return reinterpret_cast<Unk_b465b0_Self_58*>(r0);
    }
    return p6;
}

// 0x7100b56460
Unk_23d0750::~Unk_23d0750() {
    Unk_b56460_Self_40* p0 = field_40;
    if (p0 != nullptr) {
        reinterpret_cast<Unk_b56460_Self_40_48*>(&p0->field_48)->vf3();
        field_40 = nullptr;
    }
    Unk_b56460_Self_38* p1 = field_38;
    if (p1 != nullptr) {
        reinterpret_cast<Unk_b56460_Self_38_48*>(&p1->field_48)->vf3();
        field_38 = nullptr;
    }
    Unk_b56460_Self_30* p2 = field_30;
    if (p2 != nullptr) {
        reinterpret_cast<Unk_b56460_Self_30_48*>(&p2->field_48)->vf3();
        field_30 = nullptr;
    }
    Unk_b56460_Self_28* p3 = field_28;
    Unk_b56460_Self_28* p4;
    if (p3 != nullptr) {
        Unk_b56460_Self_28* r0 = reinterpret_cast<Unk_b56460_Self_28_48*>(&p3->field_48)->vf3();
        field_28 = nullptr;
        p4 = r0;
    } else {
        p4 = p3;
    }
    void* p5 = field_8;
    field_8 = nullptr;
    if (p5 != nullptr) {
        Unk_b56690(p5);
        field_10->vf3(p5, field_18, field_20);
        return;
    }
}
