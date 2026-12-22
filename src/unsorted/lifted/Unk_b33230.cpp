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
struct Unk_b3b0b0_Self_148 {
    virtual void vf0();
};
struct Unk_b3b0b0_Self_150 {
    virtual void vf0();
    virtual void vf1();
    virtual void vf2();
    virtual void vf3(void*, u64, u64);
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
