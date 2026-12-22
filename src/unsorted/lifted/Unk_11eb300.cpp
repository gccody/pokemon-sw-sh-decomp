// Scope: common
// Lifted from the original's instructions by tools/liftgen.py: placeholder
// types and names. Rename and move once the owning classes are known.
#include <string.h>
#include <types.h>
#include <new>

struct Unk_11eb300_Self_58;
struct Unk_11eb300_Self_68;
struct Unk_11eb300_Self {
    u64 _0[0xb];
    Unk_11eb300_Self_58* field_58;
    u8 _60[0x8];
    Unk_11eb300_Self_68* field_68;
    u8 _70[0x10];
    struct {
        u8 field_80[0x8];
        u64 field_88;
        u8 _90[0x10];
    };
    u8 field_a0[0x60];
    u64 field_100;
    u64 field_108;
    u64 field_110;
    u64 field_118;
    u8 field_120[0x60];
    u64 field_180;
    u64 field_188;
    u64 field_190;
    u64 field_198;
    u8 field_1a0[0x60];
    u64 field_200;
    u64 field_208;
    u64 field_210;
    u64 field_218;
    u8 field_220[0x8];
};
PKMN_OFFSET_ASSERT(Unk_11eb300_Self, field_58, 0x58);
PKMN_OFFSET_ASSERT(Unk_11eb300_Self, field_68, 0x68);
PKMN_OFFSET_ASSERT(Unk_11eb300_Self, field_80, 0x80);
PKMN_OFFSET_ASSERT(Unk_11eb300_Self, field_88, 0x88);
PKMN_OFFSET_ASSERT(Unk_11eb300_Self, field_a0, 0xa0);
PKMN_OFFSET_ASSERT(Unk_11eb300_Self, field_100, 0x100);
PKMN_OFFSET_ASSERT(Unk_11eb300_Self, field_108, 0x108);
PKMN_OFFSET_ASSERT(Unk_11eb300_Self, field_110, 0x110);
PKMN_OFFSET_ASSERT(Unk_11eb300_Self, field_118, 0x118);
PKMN_OFFSET_ASSERT(Unk_11eb300_Self, field_120, 0x120);
PKMN_OFFSET_ASSERT(Unk_11eb300_Self, field_180, 0x180);
PKMN_OFFSET_ASSERT(Unk_11eb300_Self, field_188, 0x188);
PKMN_OFFSET_ASSERT(Unk_11eb300_Self, field_190, 0x190);
PKMN_OFFSET_ASSERT(Unk_11eb300_Self, field_198, 0x198);
PKMN_OFFSET_ASSERT(Unk_11eb300_Self, field_1a0, 0x1a0);
PKMN_OFFSET_ASSERT(Unk_11eb300_Self, field_200, 0x200);
PKMN_OFFSET_ASSERT(Unk_11eb300_Self, field_208, 0x208);
PKMN_OFFSET_ASSERT(Unk_11eb300_Self, field_210, 0x210);
PKMN_OFFSET_ASSERT(Unk_11eb300_Self, field_218, 0x218);
PKMN_OFFSET_ASSERT(Unk_11eb300_Self, field_220, 0x220);
struct Unk_11eb300_Self_68_48 {
    virtual void vf0();
    virtual void vf1();
    virtual void vf2();
    virtual void vf3();
};
struct Unk_11eb300_Self_58_48 {
    virtual void vf0();
    virtual void vf1();
    virtual void vf2();
    virtual u64 vf3();
};
struct Unk_11eb300_Self_68 {
    u64 _0[0x9];
    u64 field_48;
};
PKMN_OFFSET_ASSERT(Unk_11eb300_Self_68, field_48, 0x48);
struct Unk_11eb300_Self_58 {
    u64 _0[0x9];
    u64 field_48;
};
PKMN_OFFSET_ASSERT(Unk_11eb300_Self_58, field_48, 0x48);
struct Unk_2421f28_0 {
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
    u8 _8[0x40];
};
struct Unk_2421f28_48 {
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
struct Unk_2421f28_50 {
    virtual void vf50_0();
    virtual void vf50_1();
    virtual void vf50_2();
};
struct Unk_2421f28 : Unk_2421f28_0, Unk_2421f28_48, Unk_2421f28_50 {
    void vf0();
    Unk_2421f28() {}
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
struct Unk_11eb410_Self_58;
struct Unk_11eb410_Self_68;
struct Unk_11eb410_Self {
    u64 _0[0xb];
    Unk_11eb410_Self_58* field_58;
    u8 _60[0x8];
    Unk_11eb410_Self_68* field_68;
    u8 _70[0x10];
    struct {
        u8 field_80[0x8];
        u64 field_88;
        u8 _90[0x10];
    };
    u8 field_a0[0x60];
    u64 field_100;
    u64 field_108;
    u64 field_110;
    u64 field_118;
    u8 field_120[0x60];
    u64 field_180;
    u64 field_188;
    u64 field_190;
    u64 field_198;
    u8 field_1a0[0x60];
    u64 field_200;
    u64 field_208;
    u64 field_210;
    u64 field_218;
    u8 field_220[0x8];
};
PKMN_OFFSET_ASSERT(Unk_11eb410_Self, field_58, 0x58);
PKMN_OFFSET_ASSERT(Unk_11eb410_Self, field_68, 0x68);
PKMN_OFFSET_ASSERT(Unk_11eb410_Self, field_80, 0x80);
PKMN_OFFSET_ASSERT(Unk_11eb410_Self, field_88, 0x88);
PKMN_OFFSET_ASSERT(Unk_11eb410_Self, field_a0, 0xa0);
PKMN_OFFSET_ASSERT(Unk_11eb410_Self, field_100, 0x100);
PKMN_OFFSET_ASSERT(Unk_11eb410_Self, field_108, 0x108);
PKMN_OFFSET_ASSERT(Unk_11eb410_Self, field_110, 0x110);
PKMN_OFFSET_ASSERT(Unk_11eb410_Self, field_118, 0x118);
PKMN_OFFSET_ASSERT(Unk_11eb410_Self, field_120, 0x120);
PKMN_OFFSET_ASSERT(Unk_11eb410_Self, field_180, 0x180);
PKMN_OFFSET_ASSERT(Unk_11eb410_Self, field_188, 0x188);
PKMN_OFFSET_ASSERT(Unk_11eb410_Self, field_190, 0x190);
PKMN_OFFSET_ASSERT(Unk_11eb410_Self, field_198, 0x198);
PKMN_OFFSET_ASSERT(Unk_11eb410_Self, field_1a0, 0x1a0);
PKMN_OFFSET_ASSERT(Unk_11eb410_Self, field_200, 0x200);
PKMN_OFFSET_ASSERT(Unk_11eb410_Self, field_208, 0x208);
PKMN_OFFSET_ASSERT(Unk_11eb410_Self, field_210, 0x210);
PKMN_OFFSET_ASSERT(Unk_11eb410_Self, field_218, 0x218);
PKMN_OFFSET_ASSERT(Unk_11eb410_Self, field_220, 0x220);
struct Unk_11eb410_Self_68_48 {
    virtual void vf0();
    virtual void vf1();
    virtual void vf2();
    virtual void vf3();
};
struct Unk_11eb410_Self_58_48 {
    virtual void vf0();
    virtual void vf1();
    virtual void vf2();
    virtual u64 vf3();
};
struct Unk_11eb410_Self_68 {
    u64 _0[0x9];
    u64 field_48;
};
PKMN_OFFSET_ASSERT(Unk_11eb410_Self_68, field_48, 0x48);
struct Unk_11eb410_Self_58 {
    u64 _0[0x9];
    u64 field_48;
};
PKMN_OFFSET_ASSERT(Unk_11eb410_Self_58, field_48, 0x48);
struct Unk_11eb5d0_S3;
struct Unk_11eb5d0_S1;
struct Unk_11eb5d0_S0 {
    u64 _0[0xb];
    Unk_11eb5d0_S3* field_58;
    u8 _60[0x8];
    Unk_11eb5d0_S1* field_68;
    u8 _70[0x10];
    struct {
        u8 field_80[0x8];
        u64 field_88;
        u8 _90[0x10];
    };
    u8 field_a0[0x60];
    u64 field_100;
    u64 field_108;
    u64 field_110;
    u64 field_118;
    u8 field_120[0x60];
    u64 field_180;
    u64 field_188;
    u64 field_190;
    u64 field_198;
    u8 field_1a0[0x60];
    u64 field_200;
    u64 field_208;
    u64 field_210;
    u64 field_218;
    u8 field_220[0x8];
};
PKMN_OFFSET_ASSERT(Unk_11eb5d0_S0, field_58, 0x58);
PKMN_OFFSET_ASSERT(Unk_11eb5d0_S0, field_68, 0x68);
PKMN_OFFSET_ASSERT(Unk_11eb5d0_S0, field_80, 0x80);
PKMN_OFFSET_ASSERT(Unk_11eb5d0_S0, field_88, 0x88);
PKMN_OFFSET_ASSERT(Unk_11eb5d0_S0, field_a0, 0xa0);
PKMN_OFFSET_ASSERT(Unk_11eb5d0_S0, field_100, 0x100);
PKMN_OFFSET_ASSERT(Unk_11eb5d0_S0, field_108, 0x108);
PKMN_OFFSET_ASSERT(Unk_11eb5d0_S0, field_110, 0x110);
PKMN_OFFSET_ASSERT(Unk_11eb5d0_S0, field_118, 0x118);
PKMN_OFFSET_ASSERT(Unk_11eb5d0_S0, field_120, 0x120);
PKMN_OFFSET_ASSERT(Unk_11eb5d0_S0, field_180, 0x180);
PKMN_OFFSET_ASSERT(Unk_11eb5d0_S0, field_188, 0x188);
PKMN_OFFSET_ASSERT(Unk_11eb5d0_S0, field_190, 0x190);
PKMN_OFFSET_ASSERT(Unk_11eb5d0_S0, field_198, 0x198);
PKMN_OFFSET_ASSERT(Unk_11eb5d0_S0, field_1a0, 0x1a0);
PKMN_OFFSET_ASSERT(Unk_11eb5d0_S0, field_200, 0x200);
PKMN_OFFSET_ASSERT(Unk_11eb5d0_S0, field_208, 0x208);
PKMN_OFFSET_ASSERT(Unk_11eb5d0_S0, field_210, 0x210);
PKMN_OFFSET_ASSERT(Unk_11eb5d0_S0, field_218, 0x218);
PKMN_OFFSET_ASSERT(Unk_11eb5d0_S0, field_220, 0x220);
struct Unk_11eb5d0_S2 {
    virtual void vf0();
    virtual void vf1();
    virtual void vf2();
    virtual void vf3();
};
struct Unk_11eb5d0_S4 {
    virtual void vf0();
    virtual void vf1();
    virtual void vf2();
    virtual u64 vf3();
};
struct Unk_11eb5d0_S1 {
    u64 _0[0x9];
    u64 field_48;
};
PKMN_OFFSET_ASSERT(Unk_11eb5d0_S1, field_48, 0x48);
struct Unk_11eb5d0_S3 {
    u64 _0[0x9];
    u64 field_48;
};
PKMN_OFFSET_ASSERT(Unk_11eb5d0_S3, field_48, 0x48);
struct Unk_11eb6e0_S3;
struct Unk_11eb6e0_S1;
struct Unk_11eb6e0_S0 {
    u64 _0[0xb];
    Unk_11eb6e0_S3* field_58;
    u8 _60[0x8];
    Unk_11eb6e0_S1* field_68;
    u8 _70[0x10];
    struct {
        u8 field_80[0x8];
        u64 field_88;
        u8 _90[0x10];
    };
    u8 field_a0[0x60];
    u64 field_100;
    u64 field_108;
    u64 field_110;
    u64 field_118;
    u8 field_120[0x60];
    u64 field_180;
    u64 field_188;
    u64 field_190;
    u64 field_198;
    u8 field_1a0[0x60];
    u64 field_200;
    u64 field_208;
    u64 field_210;
    u64 field_218;
    u8 field_220[0x8];
};
PKMN_OFFSET_ASSERT(Unk_11eb6e0_S0, field_58, 0x58);
PKMN_OFFSET_ASSERT(Unk_11eb6e0_S0, field_68, 0x68);
PKMN_OFFSET_ASSERT(Unk_11eb6e0_S0, field_80, 0x80);
PKMN_OFFSET_ASSERT(Unk_11eb6e0_S0, field_88, 0x88);
PKMN_OFFSET_ASSERT(Unk_11eb6e0_S0, field_a0, 0xa0);
PKMN_OFFSET_ASSERT(Unk_11eb6e0_S0, field_100, 0x100);
PKMN_OFFSET_ASSERT(Unk_11eb6e0_S0, field_108, 0x108);
PKMN_OFFSET_ASSERT(Unk_11eb6e0_S0, field_110, 0x110);
PKMN_OFFSET_ASSERT(Unk_11eb6e0_S0, field_118, 0x118);
PKMN_OFFSET_ASSERT(Unk_11eb6e0_S0, field_120, 0x120);
PKMN_OFFSET_ASSERT(Unk_11eb6e0_S0, field_180, 0x180);
PKMN_OFFSET_ASSERT(Unk_11eb6e0_S0, field_188, 0x188);
PKMN_OFFSET_ASSERT(Unk_11eb6e0_S0, field_190, 0x190);
PKMN_OFFSET_ASSERT(Unk_11eb6e0_S0, field_198, 0x198);
PKMN_OFFSET_ASSERT(Unk_11eb6e0_S0, field_1a0, 0x1a0);
PKMN_OFFSET_ASSERT(Unk_11eb6e0_S0, field_200, 0x200);
PKMN_OFFSET_ASSERT(Unk_11eb6e0_S0, field_208, 0x208);
PKMN_OFFSET_ASSERT(Unk_11eb6e0_S0, field_210, 0x210);
PKMN_OFFSET_ASSERT(Unk_11eb6e0_S0, field_218, 0x218);
PKMN_OFFSET_ASSERT(Unk_11eb6e0_S0, field_220, 0x220);
struct Unk_11eb6e0_S2 {
    virtual void vf0();
    virtual void vf1();
    virtual void vf2();
    virtual void vf3();
};
struct Unk_11eb6e0_S4 {
    virtual void vf0();
    virtual void vf1();
    virtual void vf2();
    virtual u64 vf3();
};
struct Unk_11eb6e0_S1 {
    u64 _0[0x9];
    u64 field_48;
};
PKMN_OFFSET_ASSERT(Unk_11eb6e0_S1, field_48, 0x48);
struct Unk_11eb6e0_S3 {
    u64 _0[0x9];
    u64 field_48;
};
PKMN_OFFSET_ASSERT(Unk_11eb6e0_S3, field_48, 0x48);
struct Unk_11eb950_S3;
struct Unk_11eb950_S1;
struct Unk_11eb950_S0 {
    u64 _0[0xb];
    Unk_11eb950_S3* field_58;
    u8 _60[0x8];
    Unk_11eb950_S1* field_68;
    u8 _70[0x10];
    struct {
        u8 field_80[0x8];
        u64 field_88;
        u8 _90[0x10];
    };
    u8 field_a0[0x60];
    u64 field_100;
    u64 field_108;
    u64 field_110;
    u64 field_118;
    u8 field_120[0x60];
    u64 field_180;
    u64 field_188;
    u64 field_190;
    u64 field_198;
    u8 field_1a0[0x60];
    u64 field_200;
    u64 field_208;
    u64 field_210;
    u64 field_218;
    u8 field_220[0x8];
};
PKMN_OFFSET_ASSERT(Unk_11eb950_S0, field_58, 0x58);
PKMN_OFFSET_ASSERT(Unk_11eb950_S0, field_68, 0x68);
PKMN_OFFSET_ASSERT(Unk_11eb950_S0, field_80, 0x80);
PKMN_OFFSET_ASSERT(Unk_11eb950_S0, field_88, 0x88);
PKMN_OFFSET_ASSERT(Unk_11eb950_S0, field_a0, 0xa0);
PKMN_OFFSET_ASSERT(Unk_11eb950_S0, field_100, 0x100);
PKMN_OFFSET_ASSERT(Unk_11eb950_S0, field_108, 0x108);
PKMN_OFFSET_ASSERT(Unk_11eb950_S0, field_110, 0x110);
PKMN_OFFSET_ASSERT(Unk_11eb950_S0, field_118, 0x118);
PKMN_OFFSET_ASSERT(Unk_11eb950_S0, field_120, 0x120);
PKMN_OFFSET_ASSERT(Unk_11eb950_S0, field_180, 0x180);
PKMN_OFFSET_ASSERT(Unk_11eb950_S0, field_188, 0x188);
PKMN_OFFSET_ASSERT(Unk_11eb950_S0, field_190, 0x190);
PKMN_OFFSET_ASSERT(Unk_11eb950_S0, field_198, 0x198);
PKMN_OFFSET_ASSERT(Unk_11eb950_S0, field_1a0, 0x1a0);
PKMN_OFFSET_ASSERT(Unk_11eb950_S0, field_200, 0x200);
PKMN_OFFSET_ASSERT(Unk_11eb950_S0, field_208, 0x208);
PKMN_OFFSET_ASSERT(Unk_11eb950_S0, field_210, 0x210);
PKMN_OFFSET_ASSERT(Unk_11eb950_S0, field_218, 0x218);
PKMN_OFFSET_ASSERT(Unk_11eb950_S0, field_220, 0x220);
struct Unk_11eb950_S2 {
    virtual void vf0();
    virtual void vf1();
    virtual void vf2();
    virtual void vf3();
};
struct Unk_11eb950_S4 {
    virtual void vf0();
    virtual void vf1();
    virtual void vf2();
    virtual u64 vf3();
};
struct Unk_11eb950_S1 {
    u64 _0[0x9];
    u64 field_48;
};
PKMN_OFFSET_ASSERT(Unk_11eb950_S1, field_48, 0x48);
struct Unk_11eb950_S3 {
    u64 _0[0x9];
    u64 field_48;
};
PKMN_OFFSET_ASSERT(Unk_11eb950_S3, field_48, 0x48);
struct Unk_11eba60_S3;
struct Unk_11eba60_S1;
struct Unk_11eba60_S0 {
    u64 _0[0xb];
    Unk_11eba60_S3* field_58;
    u8 _60[0x8];
    Unk_11eba60_S1* field_68;
    u8 _70[0x10];
    struct {
        u8 field_80[0x8];
        u64 field_88;
        u8 _90[0x10];
    };
    u8 field_a0[0x60];
    u64 field_100;
    u64 field_108;
    u64 field_110;
    u64 field_118;
    u8 field_120[0x60];
    u64 field_180;
    u64 field_188;
    u64 field_190;
    u64 field_198;
    u8 field_1a0[0x60];
    u64 field_200;
    u64 field_208;
    u64 field_210;
    u64 field_218;
    u8 field_220[0x8];
};
PKMN_OFFSET_ASSERT(Unk_11eba60_S0, field_58, 0x58);
PKMN_OFFSET_ASSERT(Unk_11eba60_S0, field_68, 0x68);
PKMN_OFFSET_ASSERT(Unk_11eba60_S0, field_80, 0x80);
PKMN_OFFSET_ASSERT(Unk_11eba60_S0, field_88, 0x88);
PKMN_OFFSET_ASSERT(Unk_11eba60_S0, field_a0, 0xa0);
PKMN_OFFSET_ASSERT(Unk_11eba60_S0, field_100, 0x100);
PKMN_OFFSET_ASSERT(Unk_11eba60_S0, field_108, 0x108);
PKMN_OFFSET_ASSERT(Unk_11eba60_S0, field_110, 0x110);
PKMN_OFFSET_ASSERT(Unk_11eba60_S0, field_118, 0x118);
PKMN_OFFSET_ASSERT(Unk_11eba60_S0, field_120, 0x120);
PKMN_OFFSET_ASSERT(Unk_11eba60_S0, field_180, 0x180);
PKMN_OFFSET_ASSERT(Unk_11eba60_S0, field_188, 0x188);
PKMN_OFFSET_ASSERT(Unk_11eba60_S0, field_190, 0x190);
PKMN_OFFSET_ASSERT(Unk_11eba60_S0, field_198, 0x198);
PKMN_OFFSET_ASSERT(Unk_11eba60_S0, field_1a0, 0x1a0);
PKMN_OFFSET_ASSERT(Unk_11eba60_S0, field_200, 0x200);
PKMN_OFFSET_ASSERT(Unk_11eba60_S0, field_208, 0x208);
PKMN_OFFSET_ASSERT(Unk_11eba60_S0, field_210, 0x210);
PKMN_OFFSET_ASSERT(Unk_11eba60_S0, field_218, 0x218);
PKMN_OFFSET_ASSERT(Unk_11eba60_S0, field_220, 0x220);
struct Unk_11eba60_S2 {
    virtual void vf0();
    virtual void vf1();
    virtual void vf2();
    virtual void vf3();
};
struct Unk_11eba60_S4 {
    virtual void vf0();
    virtual void vf1();
    virtual void vf2();
    virtual u64 vf3();
};
struct Unk_11eba60_S1 {
    u64 _0[0x9];
    u64 field_48;
};
PKMN_OFFSET_ASSERT(Unk_11eba60_S1, field_48, 0x48);
struct Unk_11eba60_S3 {
    u64 _0[0x9];
    u64 field_48;
};
PKMN_OFFSET_ASSERT(Unk_11eba60_S3, field_48, 0x48);
struct Unk_11ed8d0_Self_58;
struct Unk_11ed8d0_Self_68;
struct Unk_11ed8d0_Self {
    u64 _0[0xb];
    Unk_11ed8d0_Self_58* field_58;
    u8 _60[0x8];
    Unk_11ed8d0_Self_68* field_68;
    u8 _70[0x10];
    struct {
        u8 field_80[0x8];
        u64 field_88;
        u8 _90[0x10];
    };
    u8 field_a0[0x60];
    u64 field_100;
    u64 field_108;
    u64 field_110;
    u64 field_118;
    u8 field_120[0x60];
    u64 field_180;
    u64 field_188;
    u64 field_190;
    u64 field_198;
    u8 field_1a0[0x60];
    u64 field_200;
    u64 field_208;
    u64 field_210;
    u64 field_218;
    u8 field_220[0x60];
    u64 field_280;
    u64 field_288;
    u64 field_290;
    u64 field_298;
    u8 field_2a0[0x8];
};
PKMN_OFFSET_ASSERT(Unk_11ed8d0_Self, field_58, 0x58);
PKMN_OFFSET_ASSERT(Unk_11ed8d0_Self, field_68, 0x68);
PKMN_OFFSET_ASSERT(Unk_11ed8d0_Self, field_80, 0x80);
PKMN_OFFSET_ASSERT(Unk_11ed8d0_Self, field_88, 0x88);
PKMN_OFFSET_ASSERT(Unk_11ed8d0_Self, field_a0, 0xa0);
PKMN_OFFSET_ASSERT(Unk_11ed8d0_Self, field_100, 0x100);
PKMN_OFFSET_ASSERT(Unk_11ed8d0_Self, field_108, 0x108);
PKMN_OFFSET_ASSERT(Unk_11ed8d0_Self, field_110, 0x110);
PKMN_OFFSET_ASSERT(Unk_11ed8d0_Self, field_118, 0x118);
PKMN_OFFSET_ASSERT(Unk_11ed8d0_Self, field_120, 0x120);
PKMN_OFFSET_ASSERT(Unk_11ed8d0_Self, field_180, 0x180);
PKMN_OFFSET_ASSERT(Unk_11ed8d0_Self, field_188, 0x188);
PKMN_OFFSET_ASSERT(Unk_11ed8d0_Self, field_190, 0x190);
PKMN_OFFSET_ASSERT(Unk_11ed8d0_Self, field_198, 0x198);
PKMN_OFFSET_ASSERT(Unk_11ed8d0_Self, field_1a0, 0x1a0);
PKMN_OFFSET_ASSERT(Unk_11ed8d0_Self, field_200, 0x200);
PKMN_OFFSET_ASSERT(Unk_11ed8d0_Self, field_208, 0x208);
PKMN_OFFSET_ASSERT(Unk_11ed8d0_Self, field_210, 0x210);
PKMN_OFFSET_ASSERT(Unk_11ed8d0_Self, field_218, 0x218);
PKMN_OFFSET_ASSERT(Unk_11ed8d0_Self, field_220, 0x220);
PKMN_OFFSET_ASSERT(Unk_11ed8d0_Self, field_280, 0x280);
PKMN_OFFSET_ASSERT(Unk_11ed8d0_Self, field_288, 0x288);
PKMN_OFFSET_ASSERT(Unk_11ed8d0_Self, field_290, 0x290);
PKMN_OFFSET_ASSERT(Unk_11ed8d0_Self, field_298, 0x298);
PKMN_OFFSET_ASSERT(Unk_11ed8d0_Self, field_2a0, 0x2a0);
struct Unk_11ed8d0_Self_68_48 {
    virtual void vf0();
    virtual void vf1();
    virtual void vf2();
    virtual void vf3();
};
struct Unk_11ed8d0_Self_58_48 {
    virtual void vf0();
    virtual void vf1();
    virtual void vf2();
    virtual u64 vf3();
};
struct Unk_11ed8d0_Self_68 {
    u64 _0[0x9];
    u64 field_48;
};
PKMN_OFFSET_ASSERT(Unk_11ed8d0_Self_68, field_48, 0x48);
struct Unk_11ed8d0_Self_58 {
    u64 _0[0x9];
    u64 field_48;
};
PKMN_OFFSET_ASSERT(Unk_11ed8d0_Self_58, field_48, 0x48);
struct Unk_24221a8_0 {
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
    u8 _8[0x40];
};
struct Unk_24221a8_48 {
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
struct Unk_24221a8_50 {
    virtual void vf50_0();
    virtual void vf50_1();
    virtual void vf50_2();
};
struct Unk_24221a8 : Unk_24221a8_0, Unk_24221a8_48, Unk_24221a8_50 {
    void vf0();
    Unk_24221a8() {}
};
struct Unk_11eda00_Self_58;
struct Unk_11eda00_Self_68;
struct Unk_11eda00_Self {
    u64 _0[0xb];
    Unk_11eda00_Self_58* field_58;
    u8 _60[0x8];
    Unk_11eda00_Self_68* field_68;
    u8 _70[0x10];
    struct {
        u8 field_80[0x8];
        u64 field_88;
        u8 _90[0x10];
    };
    u8 field_a0[0x60];
    u64 field_100;
    u64 field_108;
    u64 field_110;
    u64 field_118;
    u8 field_120[0x60];
    u64 field_180;
    u64 field_188;
    u64 field_190;
    u64 field_198;
    u8 field_1a0[0x60];
    u64 field_200;
    u64 field_208;
    u64 field_210;
    u64 field_218;
    u8 field_220[0x60];
    u64 field_280;
    u64 field_288;
    u64 field_290;
    u64 field_298;
    u8 field_2a0[0x8];
};
PKMN_OFFSET_ASSERT(Unk_11eda00_Self, field_58, 0x58);
PKMN_OFFSET_ASSERT(Unk_11eda00_Self, field_68, 0x68);
PKMN_OFFSET_ASSERT(Unk_11eda00_Self, field_80, 0x80);
PKMN_OFFSET_ASSERT(Unk_11eda00_Self, field_88, 0x88);
PKMN_OFFSET_ASSERT(Unk_11eda00_Self, field_a0, 0xa0);
PKMN_OFFSET_ASSERT(Unk_11eda00_Self, field_100, 0x100);
PKMN_OFFSET_ASSERT(Unk_11eda00_Self, field_108, 0x108);
PKMN_OFFSET_ASSERT(Unk_11eda00_Self, field_110, 0x110);
PKMN_OFFSET_ASSERT(Unk_11eda00_Self, field_118, 0x118);
PKMN_OFFSET_ASSERT(Unk_11eda00_Self, field_120, 0x120);
PKMN_OFFSET_ASSERT(Unk_11eda00_Self, field_180, 0x180);
PKMN_OFFSET_ASSERT(Unk_11eda00_Self, field_188, 0x188);
PKMN_OFFSET_ASSERT(Unk_11eda00_Self, field_190, 0x190);
PKMN_OFFSET_ASSERT(Unk_11eda00_Self, field_198, 0x198);
PKMN_OFFSET_ASSERT(Unk_11eda00_Self, field_1a0, 0x1a0);
PKMN_OFFSET_ASSERT(Unk_11eda00_Self, field_200, 0x200);
PKMN_OFFSET_ASSERT(Unk_11eda00_Self, field_208, 0x208);
PKMN_OFFSET_ASSERT(Unk_11eda00_Self, field_210, 0x210);
PKMN_OFFSET_ASSERT(Unk_11eda00_Self, field_218, 0x218);
PKMN_OFFSET_ASSERT(Unk_11eda00_Self, field_220, 0x220);
PKMN_OFFSET_ASSERT(Unk_11eda00_Self, field_280, 0x280);
PKMN_OFFSET_ASSERT(Unk_11eda00_Self, field_288, 0x288);
PKMN_OFFSET_ASSERT(Unk_11eda00_Self, field_290, 0x290);
PKMN_OFFSET_ASSERT(Unk_11eda00_Self, field_298, 0x298);
PKMN_OFFSET_ASSERT(Unk_11eda00_Self, field_2a0, 0x2a0);
struct Unk_11eda00_Self_68_48 {
    virtual void vf0();
    virtual void vf1();
    virtual void vf2();
    virtual void vf3();
};
struct Unk_11eda00_Self_58_48 {
    virtual void vf0();
    virtual void vf1();
    virtual void vf2();
    virtual u64 vf3();
};
struct Unk_11eda00_Self_68 {
    u64 _0[0x9];
    u64 field_48;
};
PKMN_OFFSET_ASSERT(Unk_11eda00_Self_68, field_48, 0x48);
struct Unk_11eda00_Self_58 {
    u64 _0[0x9];
    u64 field_48;
};
PKMN_OFFSET_ASSERT(Unk_11eda00_Self_58, field_48, 0x48);
struct Unk_11edbe0_S3;
struct Unk_11edbe0_S1;
struct Unk_11edbe0_S0 {
    u64 _0[0xb];
    Unk_11edbe0_S3* field_58;
    u8 _60[0x8];
    Unk_11edbe0_S1* field_68;
    u8 _70[0x10];
    struct {
        u8 field_80[0x8];
        u64 field_88;
        u8 _90[0x10];
    };
    u8 field_a0[0x60];
    u64 field_100;
    u64 field_108;
    u64 field_110;
    u64 field_118;
    u8 field_120[0x60];
    u64 field_180;
    u64 field_188;
    u64 field_190;
    u64 field_198;
    u8 field_1a0[0x60];
    u64 field_200;
    u64 field_208;
    u64 field_210;
    u64 field_218;
    u8 field_220[0x60];
    u64 field_280;
    u64 field_288;
    u64 field_290;
    u64 field_298;
    u8 field_2a0[0x8];
};
PKMN_OFFSET_ASSERT(Unk_11edbe0_S0, field_58, 0x58);
PKMN_OFFSET_ASSERT(Unk_11edbe0_S0, field_68, 0x68);
PKMN_OFFSET_ASSERT(Unk_11edbe0_S0, field_80, 0x80);
PKMN_OFFSET_ASSERT(Unk_11edbe0_S0, field_88, 0x88);
PKMN_OFFSET_ASSERT(Unk_11edbe0_S0, field_a0, 0xa0);
PKMN_OFFSET_ASSERT(Unk_11edbe0_S0, field_100, 0x100);
PKMN_OFFSET_ASSERT(Unk_11edbe0_S0, field_108, 0x108);
PKMN_OFFSET_ASSERT(Unk_11edbe0_S0, field_110, 0x110);
PKMN_OFFSET_ASSERT(Unk_11edbe0_S0, field_118, 0x118);
PKMN_OFFSET_ASSERT(Unk_11edbe0_S0, field_120, 0x120);
PKMN_OFFSET_ASSERT(Unk_11edbe0_S0, field_180, 0x180);
PKMN_OFFSET_ASSERT(Unk_11edbe0_S0, field_188, 0x188);
PKMN_OFFSET_ASSERT(Unk_11edbe0_S0, field_190, 0x190);
PKMN_OFFSET_ASSERT(Unk_11edbe0_S0, field_198, 0x198);
PKMN_OFFSET_ASSERT(Unk_11edbe0_S0, field_1a0, 0x1a0);
PKMN_OFFSET_ASSERT(Unk_11edbe0_S0, field_200, 0x200);
PKMN_OFFSET_ASSERT(Unk_11edbe0_S0, field_208, 0x208);
PKMN_OFFSET_ASSERT(Unk_11edbe0_S0, field_210, 0x210);
PKMN_OFFSET_ASSERT(Unk_11edbe0_S0, field_218, 0x218);
PKMN_OFFSET_ASSERT(Unk_11edbe0_S0, field_220, 0x220);
PKMN_OFFSET_ASSERT(Unk_11edbe0_S0, field_280, 0x280);
PKMN_OFFSET_ASSERT(Unk_11edbe0_S0, field_288, 0x288);
PKMN_OFFSET_ASSERT(Unk_11edbe0_S0, field_290, 0x290);
PKMN_OFFSET_ASSERT(Unk_11edbe0_S0, field_298, 0x298);
PKMN_OFFSET_ASSERT(Unk_11edbe0_S0, field_2a0, 0x2a0);
struct Unk_11edbe0_S2 {
    virtual void vf0();
    virtual void vf1();
    virtual void vf2();
    virtual void vf3();
};
struct Unk_11edbe0_S4 {
    virtual void vf0();
    virtual void vf1();
    virtual void vf2();
    virtual u64 vf3();
};
struct Unk_11edbe0_S1 {
    u64 _0[0x9];
    u64 field_48;
};
PKMN_OFFSET_ASSERT(Unk_11edbe0_S1, field_48, 0x48);
struct Unk_11edbe0_S3 {
    u64 _0[0x9];
    u64 field_48;
};
PKMN_OFFSET_ASSERT(Unk_11edbe0_S3, field_48, 0x48);
struct Unk_11edd10_S3;
struct Unk_11edd10_S1;
struct Unk_11edd10_S0 {
    u64 _0[0xb];
    Unk_11edd10_S3* field_58;
    u8 _60[0x8];
    Unk_11edd10_S1* field_68;
    u8 _70[0x10];
    struct {
        u8 field_80[0x8];
        u64 field_88;
        u8 _90[0x10];
    };
    u8 field_a0[0x60];
    u64 field_100;
    u64 field_108;
    u64 field_110;
    u64 field_118;
    u8 field_120[0x60];
    u64 field_180;
    u64 field_188;
    u64 field_190;
    u64 field_198;
    u8 field_1a0[0x60];
    u64 field_200;
    u64 field_208;
    u64 field_210;
    u64 field_218;
    u8 field_220[0x60];
    u64 field_280;
    u64 field_288;
    u64 field_290;
    u64 field_298;
    u8 field_2a0[0x8];
};
PKMN_OFFSET_ASSERT(Unk_11edd10_S0, field_58, 0x58);
PKMN_OFFSET_ASSERT(Unk_11edd10_S0, field_68, 0x68);
PKMN_OFFSET_ASSERT(Unk_11edd10_S0, field_80, 0x80);
PKMN_OFFSET_ASSERT(Unk_11edd10_S0, field_88, 0x88);
PKMN_OFFSET_ASSERT(Unk_11edd10_S0, field_a0, 0xa0);
PKMN_OFFSET_ASSERT(Unk_11edd10_S0, field_100, 0x100);
PKMN_OFFSET_ASSERT(Unk_11edd10_S0, field_108, 0x108);
PKMN_OFFSET_ASSERT(Unk_11edd10_S0, field_110, 0x110);
PKMN_OFFSET_ASSERT(Unk_11edd10_S0, field_118, 0x118);
PKMN_OFFSET_ASSERT(Unk_11edd10_S0, field_120, 0x120);
PKMN_OFFSET_ASSERT(Unk_11edd10_S0, field_180, 0x180);
PKMN_OFFSET_ASSERT(Unk_11edd10_S0, field_188, 0x188);
PKMN_OFFSET_ASSERT(Unk_11edd10_S0, field_190, 0x190);
PKMN_OFFSET_ASSERT(Unk_11edd10_S0, field_198, 0x198);
PKMN_OFFSET_ASSERT(Unk_11edd10_S0, field_1a0, 0x1a0);
PKMN_OFFSET_ASSERT(Unk_11edd10_S0, field_200, 0x200);
PKMN_OFFSET_ASSERT(Unk_11edd10_S0, field_208, 0x208);
PKMN_OFFSET_ASSERT(Unk_11edd10_S0, field_210, 0x210);
PKMN_OFFSET_ASSERT(Unk_11edd10_S0, field_218, 0x218);
PKMN_OFFSET_ASSERT(Unk_11edd10_S0, field_220, 0x220);
PKMN_OFFSET_ASSERT(Unk_11edd10_S0, field_280, 0x280);
PKMN_OFFSET_ASSERT(Unk_11edd10_S0, field_288, 0x288);
PKMN_OFFSET_ASSERT(Unk_11edd10_S0, field_290, 0x290);
PKMN_OFFSET_ASSERT(Unk_11edd10_S0, field_298, 0x298);
PKMN_OFFSET_ASSERT(Unk_11edd10_S0, field_2a0, 0x2a0);
struct Unk_11edd10_S2 {
    virtual void vf0();
    virtual void vf1();
    virtual void vf2();
    virtual void vf3();
};
struct Unk_11edd10_S4 {
    virtual void vf0();
    virtual void vf1();
    virtual void vf2();
    virtual u64 vf3();
};
struct Unk_11edd10_S1 {
    u64 _0[0x9];
    u64 field_48;
};
PKMN_OFFSET_ASSERT(Unk_11edd10_S1, field_48, 0x48);
struct Unk_11edd10_S3 {
    u64 _0[0x9];
    u64 field_48;
};
PKMN_OFFSET_ASSERT(Unk_11edd10_S3, field_48, 0x48);
struct Unk_11edfa0_S3;
struct Unk_11edfa0_S1;
struct Unk_11edfa0_S0 {
    u64 _0[0xb];
    Unk_11edfa0_S3* field_58;
    u8 _60[0x8];
    Unk_11edfa0_S1* field_68;
    u8 _70[0x10];
    struct {
        u8 field_80[0x8];
        u64 field_88;
        u8 _90[0x10];
    };
    u8 field_a0[0x60];
    u64 field_100;
    u64 field_108;
    u64 field_110;
    u64 field_118;
    u8 field_120[0x60];
    u64 field_180;
    u64 field_188;
    u64 field_190;
    u64 field_198;
    u8 field_1a0[0x60];
    u64 field_200;
    u64 field_208;
    u64 field_210;
    u64 field_218;
    u8 field_220[0x60];
    u64 field_280;
    u64 field_288;
    u64 field_290;
    u64 field_298;
    u8 field_2a0[0x8];
};
PKMN_OFFSET_ASSERT(Unk_11edfa0_S0, field_58, 0x58);
PKMN_OFFSET_ASSERT(Unk_11edfa0_S0, field_68, 0x68);
PKMN_OFFSET_ASSERT(Unk_11edfa0_S0, field_80, 0x80);
PKMN_OFFSET_ASSERT(Unk_11edfa0_S0, field_88, 0x88);
PKMN_OFFSET_ASSERT(Unk_11edfa0_S0, field_a0, 0xa0);
PKMN_OFFSET_ASSERT(Unk_11edfa0_S0, field_100, 0x100);
PKMN_OFFSET_ASSERT(Unk_11edfa0_S0, field_108, 0x108);
PKMN_OFFSET_ASSERT(Unk_11edfa0_S0, field_110, 0x110);
PKMN_OFFSET_ASSERT(Unk_11edfa0_S0, field_118, 0x118);
PKMN_OFFSET_ASSERT(Unk_11edfa0_S0, field_120, 0x120);
PKMN_OFFSET_ASSERT(Unk_11edfa0_S0, field_180, 0x180);
PKMN_OFFSET_ASSERT(Unk_11edfa0_S0, field_188, 0x188);
PKMN_OFFSET_ASSERT(Unk_11edfa0_S0, field_190, 0x190);
PKMN_OFFSET_ASSERT(Unk_11edfa0_S0, field_198, 0x198);
PKMN_OFFSET_ASSERT(Unk_11edfa0_S0, field_1a0, 0x1a0);
PKMN_OFFSET_ASSERT(Unk_11edfa0_S0, field_200, 0x200);
PKMN_OFFSET_ASSERT(Unk_11edfa0_S0, field_208, 0x208);
PKMN_OFFSET_ASSERT(Unk_11edfa0_S0, field_210, 0x210);
PKMN_OFFSET_ASSERT(Unk_11edfa0_S0, field_218, 0x218);
PKMN_OFFSET_ASSERT(Unk_11edfa0_S0, field_220, 0x220);
PKMN_OFFSET_ASSERT(Unk_11edfa0_S0, field_280, 0x280);
PKMN_OFFSET_ASSERT(Unk_11edfa0_S0, field_288, 0x288);
PKMN_OFFSET_ASSERT(Unk_11edfa0_S0, field_290, 0x290);
PKMN_OFFSET_ASSERT(Unk_11edfa0_S0, field_298, 0x298);
PKMN_OFFSET_ASSERT(Unk_11edfa0_S0, field_2a0, 0x2a0);
struct Unk_11edfa0_S2 {
    virtual void vf0();
    virtual void vf1();
    virtual void vf2();
    virtual void vf3();
};
struct Unk_11edfa0_S4 {
    virtual void vf0();
    virtual void vf1();
    virtual void vf2();
    virtual u64 vf3();
};
struct Unk_11edfa0_S1 {
    u64 _0[0x9];
    u64 field_48;
};
PKMN_OFFSET_ASSERT(Unk_11edfa0_S1, field_48, 0x48);
struct Unk_11edfa0_S3 {
    u64 _0[0x9];
    u64 field_48;
};
PKMN_OFFSET_ASSERT(Unk_11edfa0_S3, field_48, 0x48);
struct Unk_11ee0d0_S3;
struct Unk_11ee0d0_S1;
struct Unk_11ee0d0_S0 {
    u64 _0[0xb];
    Unk_11ee0d0_S3* field_58;
    u8 _60[0x8];
    Unk_11ee0d0_S1* field_68;
    u8 _70[0x10];
    struct {
        u8 field_80[0x8];
        u64 field_88;
        u8 _90[0x10];
    };
    u8 field_a0[0x60];
    u64 field_100;
    u64 field_108;
    u64 field_110;
    u64 field_118;
    u8 field_120[0x60];
    u64 field_180;
    u64 field_188;
    u64 field_190;
    u64 field_198;
    u8 field_1a0[0x60];
    u64 field_200;
    u64 field_208;
    u64 field_210;
    u64 field_218;
    u8 field_220[0x60];
    u64 field_280;
    u64 field_288;
    u64 field_290;
    u64 field_298;
    u8 field_2a0[0x8];
};
PKMN_OFFSET_ASSERT(Unk_11ee0d0_S0, field_58, 0x58);
PKMN_OFFSET_ASSERT(Unk_11ee0d0_S0, field_68, 0x68);
PKMN_OFFSET_ASSERT(Unk_11ee0d0_S0, field_80, 0x80);
PKMN_OFFSET_ASSERT(Unk_11ee0d0_S0, field_88, 0x88);
PKMN_OFFSET_ASSERT(Unk_11ee0d0_S0, field_a0, 0xa0);
PKMN_OFFSET_ASSERT(Unk_11ee0d0_S0, field_100, 0x100);
PKMN_OFFSET_ASSERT(Unk_11ee0d0_S0, field_108, 0x108);
PKMN_OFFSET_ASSERT(Unk_11ee0d0_S0, field_110, 0x110);
PKMN_OFFSET_ASSERT(Unk_11ee0d0_S0, field_118, 0x118);
PKMN_OFFSET_ASSERT(Unk_11ee0d0_S0, field_120, 0x120);
PKMN_OFFSET_ASSERT(Unk_11ee0d0_S0, field_180, 0x180);
PKMN_OFFSET_ASSERT(Unk_11ee0d0_S0, field_188, 0x188);
PKMN_OFFSET_ASSERT(Unk_11ee0d0_S0, field_190, 0x190);
PKMN_OFFSET_ASSERT(Unk_11ee0d0_S0, field_198, 0x198);
PKMN_OFFSET_ASSERT(Unk_11ee0d0_S0, field_1a0, 0x1a0);
PKMN_OFFSET_ASSERT(Unk_11ee0d0_S0, field_200, 0x200);
PKMN_OFFSET_ASSERT(Unk_11ee0d0_S0, field_208, 0x208);
PKMN_OFFSET_ASSERT(Unk_11ee0d0_S0, field_210, 0x210);
PKMN_OFFSET_ASSERT(Unk_11ee0d0_S0, field_218, 0x218);
PKMN_OFFSET_ASSERT(Unk_11ee0d0_S0, field_220, 0x220);
PKMN_OFFSET_ASSERT(Unk_11ee0d0_S0, field_280, 0x280);
PKMN_OFFSET_ASSERT(Unk_11ee0d0_S0, field_288, 0x288);
PKMN_OFFSET_ASSERT(Unk_11ee0d0_S0, field_290, 0x290);
PKMN_OFFSET_ASSERT(Unk_11ee0d0_S0, field_298, 0x298);
PKMN_OFFSET_ASSERT(Unk_11ee0d0_S0, field_2a0, 0x2a0);
struct Unk_11ee0d0_S2 {
    virtual void vf0();
    virtual void vf1();
    virtual void vf2();
    virtual void vf3();
};
struct Unk_11ee0d0_S4 {
    virtual void vf0();
    virtual void vf1();
    virtual void vf2();
    virtual u64 vf3();
};
struct Unk_11ee0d0_S1 {
    u64 _0[0x9];
    u64 field_48;
};
PKMN_OFFSET_ASSERT(Unk_11ee0d0_S1, field_48, 0x48);
struct Unk_11ee0d0_S3 {
    u64 _0[0x9];
    u64 field_48;
};
PKMN_OFFSET_ASSERT(Unk_11ee0d0_S3, field_48, 0x48);
struct Unk_11ee760_Self_58;
struct Unk_11ee760_Self_68;
struct Unk_11ee760_Self_5e0;
struct Unk_11ee760_Self_5e8;
struct Unk_11ee760_Self_5f0;
struct Unk_11ee760_Self_5f8;
struct Unk_11ee760_Self_600;
struct Unk_11ee760_Self_608;
struct Unk_11ee760_Self_830;
struct Unk_11ee760_Self_838;
struct Unk_11ee760_Self_840;
struct Unk_11ee760_Self_f18;
struct Unk_11ee760_Self {
    u64 _0[0xb];
    Unk_11ee760_Self_58* field_58;
    u8 _60[0x8];
    Unk_11ee760_Self_68* field_68;
    u8 _70[0x20];
    u8 field_90[0x550];
    Unk_11ee760_Self_5e0* field_5e0;
    Unk_11ee760_Self_5e8* field_5e8;
    Unk_11ee760_Self_5f0* field_5f0;
    Unk_11ee760_Self_5f8* field_5f8;
    Unk_11ee760_Self_600* field_600;
    Unk_11ee760_Self_608* field_608;
    u8 field_610[0x220];
    Unk_11ee760_Self_830* field_830;
    Unk_11ee760_Self_838* field_838;
    Unk_11ee760_Self_840* field_840;
    u8 _848[0x8];
    u64 field_850;
    u64 field_858;
    u64 field_860;
    u64 field_868;
    u8 field_870[0x70];
    u64 field_8e0;
    u64 field_8e8;
    u64 field_8f0;
    u64 field_8f8;
    u8 field_900[0x60];
    u64 field_960;
    u64 field_968;
    u64 field_970;
    u64 field_978;
    u8 field_980[0x60];
    struct {
        u8 field_9e0[0x8];
        u64 field_9e8;
        u8 _9f0[0x10];
    };
    u8 field_a00[0x60];
    u64 field_a60;
    u64 field_a68;
    u64 field_a70;
    u64 field_a78;
    u8 field_a80[0x60];
    u8 field_ae0[0x438];
    Unk_11ee760_Self_f18* field_f18;
    u64 field_f20;
    u64 field_f28;
    u64 field_f30;
    u64 field_f38;
    u8 field_f40[0x70];
    u64 field_fb0;
    u64 field_fb8;
    u64 field_fc0;
    u64 field_fc8;
    u8 field_fd0[0x8];
};
PKMN_OFFSET_ASSERT(Unk_11ee760_Self, field_58, 0x58);
PKMN_OFFSET_ASSERT(Unk_11ee760_Self, field_68, 0x68);
PKMN_OFFSET_ASSERT(Unk_11ee760_Self, field_90, 0x90);
PKMN_OFFSET_ASSERT(Unk_11ee760_Self, field_5e0, 0x5e0);
PKMN_OFFSET_ASSERT(Unk_11ee760_Self, field_5e8, 0x5e8);
PKMN_OFFSET_ASSERT(Unk_11ee760_Self, field_5f0, 0x5f0);
PKMN_OFFSET_ASSERT(Unk_11ee760_Self, field_5f8, 0x5f8);
PKMN_OFFSET_ASSERT(Unk_11ee760_Self, field_600, 0x600);
PKMN_OFFSET_ASSERT(Unk_11ee760_Self, field_608, 0x608);
PKMN_OFFSET_ASSERT(Unk_11ee760_Self, field_610, 0x610);
PKMN_OFFSET_ASSERT(Unk_11ee760_Self, field_830, 0x830);
PKMN_OFFSET_ASSERT(Unk_11ee760_Self, field_838, 0x838);
PKMN_OFFSET_ASSERT(Unk_11ee760_Self, field_840, 0x840);
PKMN_OFFSET_ASSERT(Unk_11ee760_Self, field_850, 0x850);
PKMN_OFFSET_ASSERT(Unk_11ee760_Self, field_858, 0x858);
PKMN_OFFSET_ASSERT(Unk_11ee760_Self, field_860, 0x860);
PKMN_OFFSET_ASSERT(Unk_11ee760_Self, field_868, 0x868);
PKMN_OFFSET_ASSERT(Unk_11ee760_Self, field_870, 0x870);
PKMN_OFFSET_ASSERT(Unk_11ee760_Self, field_8e0, 0x8e0);
PKMN_OFFSET_ASSERT(Unk_11ee760_Self, field_8e8, 0x8e8);
PKMN_OFFSET_ASSERT(Unk_11ee760_Self, field_8f0, 0x8f0);
PKMN_OFFSET_ASSERT(Unk_11ee760_Self, field_8f8, 0x8f8);
PKMN_OFFSET_ASSERT(Unk_11ee760_Self, field_900, 0x900);
PKMN_OFFSET_ASSERT(Unk_11ee760_Self, field_960, 0x960);
PKMN_OFFSET_ASSERT(Unk_11ee760_Self, field_968, 0x968);
PKMN_OFFSET_ASSERT(Unk_11ee760_Self, field_970, 0x970);
PKMN_OFFSET_ASSERT(Unk_11ee760_Self, field_978, 0x978);
PKMN_OFFSET_ASSERT(Unk_11ee760_Self, field_980, 0x980);
PKMN_OFFSET_ASSERT(Unk_11ee760_Self, field_9e0, 0x9e0);
PKMN_OFFSET_ASSERT(Unk_11ee760_Self, field_9e8, 0x9e8);
PKMN_OFFSET_ASSERT(Unk_11ee760_Self, field_a00, 0xa00);
PKMN_OFFSET_ASSERT(Unk_11ee760_Self, field_a60, 0xa60);
PKMN_OFFSET_ASSERT(Unk_11ee760_Self, field_a68, 0xa68);
PKMN_OFFSET_ASSERT(Unk_11ee760_Self, field_a70, 0xa70);
PKMN_OFFSET_ASSERT(Unk_11ee760_Self, field_a78, 0xa78);
PKMN_OFFSET_ASSERT(Unk_11ee760_Self, field_a80, 0xa80);
PKMN_OFFSET_ASSERT(Unk_11ee760_Self, field_ae0, 0xae0);
PKMN_OFFSET_ASSERT(Unk_11ee760_Self, field_f18, 0xf18);
PKMN_OFFSET_ASSERT(Unk_11ee760_Self, field_f20, 0xf20);
PKMN_OFFSET_ASSERT(Unk_11ee760_Self, field_f28, 0xf28);
PKMN_OFFSET_ASSERT(Unk_11ee760_Self, field_f30, 0xf30);
PKMN_OFFSET_ASSERT(Unk_11ee760_Self, field_f38, 0xf38);
PKMN_OFFSET_ASSERT(Unk_11ee760_Self, field_f40, 0xf40);
PKMN_OFFSET_ASSERT(Unk_11ee760_Self, field_fb0, 0xfb0);
PKMN_OFFSET_ASSERT(Unk_11ee760_Self, field_fb8, 0xfb8);
PKMN_OFFSET_ASSERT(Unk_11ee760_Self, field_fc0, 0xfc0);
PKMN_OFFSET_ASSERT(Unk_11ee760_Self, field_fc8, 0xfc8);
PKMN_OFFSET_ASSERT(Unk_11ee760_Self, field_fd0, 0xfd0);
struct Unk_11ee760_Self_f18_48 {
    virtual void vf0();
    virtual void vf1();
    virtual void vf2();
    virtual void vf3();
};
struct Unk_13a4f20 {
    ~Unk_13a4f20();
};
struct Unk_11ee760_Self_840_48 {
    virtual void vf0();
    virtual void vf1();
    virtual void vf2();
    virtual void vf3();
};
struct Unk_11ee760_Self_838_58 {
    u32 _0[0x15];
    u32 field_54;
    u8 _58[0x8];
    u64 field_60;
};
PKMN_OFFSET_ASSERT(Unk_11ee760_Self_838_58, field_54, 0x54);
PKMN_OFFSET_ASSERT(Unk_11ee760_Self_838_58, field_60, 0x60);
struct Unk_11ee760_Self_838 {
    virtual void vf0();
    virtual void vf1();
    virtual void vf2();
    virtual void vf3();
    u8 _8[0x50];
    Unk_11ee760_Self_838_58* field_58;
};
PKMN_OFFSET_ASSERT(Unk_11ee760_Self_838, field_58, 0x58);
struct Unk_11ee760_Self_830_58 {
    u32 _0[0x15];
    u32 field_54;
    u8 _58[0x8];
    u64 field_60;
};
PKMN_OFFSET_ASSERT(Unk_11ee760_Self_830_58, field_54, 0x54);
PKMN_OFFSET_ASSERT(Unk_11ee760_Self_830_58, field_60, 0x60);
struct Unk_11ee760_Self_830 {
    virtual void vf0();
    virtual void vf1();
    virtual void vf2();
    virtual void vf3();
    u8 _8[0x50];
    Unk_11ee760_Self_830_58* field_58;
};
PKMN_OFFSET_ASSERT(Unk_11ee760_Self_830, field_58, 0x58);
struct Unk_11ee760_Self_608_48 {
    virtual void vf0();
    virtual void vf1();
    virtual void vf2();
    virtual void vf3();
};
struct Unk_11ee760_Self_600_48 {
    virtual void vf0();
    virtual void vf1();
    virtual void vf2();
    virtual void vf3();
};
struct Unk_11ee760_Self_5f8_48 {
    virtual void vf0();
    virtual void vf1();
    virtual void vf2();
    virtual void vf3();
};
struct Unk_11ee760_Self_5f0_48 {
    virtual void vf0();
    virtual void vf1();
    virtual void vf2();
    virtual void vf3();
};
struct Unk_11ee760_Self_5e8_48 {
    virtual void vf0();
    virtual void vf1();
    virtual void vf2();
    virtual void vf3();
};
struct Unk_11ee760_Self_5e0_48 {
    virtual void vf0();
    virtual void vf1();
    virtual void vf2();
    virtual void vf3();
};
struct Unk_11ee760_Self_68_48 {
    virtual void vf0();
    virtual void vf1();
    virtual void vf2();
    virtual void vf3();
};
struct Unk_11ee760_Self_58_48 {
    virtual void vf0();
    virtual void vf1();
    virtual void vf2();
    virtual u64 vf3();
};
struct Unk_11ee760_Self_f18 {
    u64 _0[0x9];
    u64 field_48;
};
PKMN_OFFSET_ASSERT(Unk_11ee760_Self_f18, field_48, 0x48);
struct Unk_11ee760_Self_840 {
    u64 _0[0x9];
    u64 field_48;
};
PKMN_OFFSET_ASSERT(Unk_11ee760_Self_840, field_48, 0x48);
struct Unk_11ee760_Self_608 {
    u64 _0[0x9];
    u64 field_48;
};
PKMN_OFFSET_ASSERT(Unk_11ee760_Self_608, field_48, 0x48);
struct Unk_11ee760_Self_600 {
    u64 _0[0x9];
    u64 field_48;
};
PKMN_OFFSET_ASSERT(Unk_11ee760_Self_600, field_48, 0x48);
struct Unk_11ee760_Self_5f8 {
    u64 _0[0x9];
    u64 field_48;
};
PKMN_OFFSET_ASSERT(Unk_11ee760_Self_5f8, field_48, 0x48);
struct Unk_11ee760_Self_5f0 {
    u64 _0[0x9];
    u64 field_48;
};
PKMN_OFFSET_ASSERT(Unk_11ee760_Self_5f0, field_48, 0x48);
struct Unk_11ee760_Self_5e8 {
    u64 _0[0x9];
    u64 field_48;
};
PKMN_OFFSET_ASSERT(Unk_11ee760_Self_5e8, field_48, 0x48);
struct Unk_11ee760_Self_5e0 {
    u64 _0[0x9];
    u64 field_48;
};
PKMN_OFFSET_ASSERT(Unk_11ee760_Self_5e0, field_48, 0x48);
struct Unk_11ee760_Self_68 {
    u64 _0[0x9];
    u64 field_48;
};
PKMN_OFFSET_ASSERT(Unk_11ee760_Self_68, field_48, 0x48);
struct Unk_11ee760_Self_58 {
    u64 _0[0x9];
    u64 field_48;
};
PKMN_OFFSET_ASSERT(Unk_11ee760_Self_58, field_48, 0x48);
struct Unk_24222e8_0 {
    virtual ~Unk_24222e8_0();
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
    u8 _8[0x40];
};
struct Unk_24222e8_48 {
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
struct Unk_24222e8_50 {
    virtual void vf50_0();
    virtual void vf50_1();
    virtual void vf50_2();
};
struct Unk_24222e8 : Unk_24222e8_0, Unk_24222e8_48, Unk_24222e8_50 {
    ~Unk_24222e8();
    Unk_24222e8() {}
};
void Unk_68d9f0(void*);
void Unk_11eea60(void*);
void Unk_11c62c0(void*);

// 0x71011eb300
u64 Unk_11eb300(void* a0) {
    Unk_11eb300_Self* self = static_cast<Unk_11eb300_Self*>(a0);
    new (self) Unk_2421f28;
    u64 v0 = self->field_208;
    if (v0 != 0) {
        void* p0 = self->field_220;
        self->field_218 = 0;
        self->field_210 = 0;
        self->field_208 = 0;
        self->field_200 = 0;
        reinterpret_cast<void (*)(void*)>(v0)(p0);
    }
    u64 v1 = self->field_188;
    if (v1 != 0) {
        void* p1 = self->field_1a0;
        self->field_190 = 0;
        self->field_198 = 0;
        self->field_180 = 0;
        self->field_188 = 0;
        reinterpret_cast<void (*)(void*)>(v1)(p1);
    }
    u64 v2 = self->field_108;
    void* p2 = self->field_80;
    if (v2 != 0) {
        void* p3 = self->field_120;
        self->field_110 = 0;
        self->field_118 = 0;
        self->field_100 = 0;
        self->field_108 = 0;
        reinterpret_cast<void (*)(void*)>(v2)(p3);
    }
    u64 v3 = self->field_88;
    if (v3 != 0) {
        void* p4 = self->field_a0;
        memset(p2, 0, 0x20);
        reinterpret_cast<void (*)(void*)>(v3)(p4);
    }
    new (self) Unk_2399bf0;
    Unk_11eb300_Self_68* p5 = self->field_68;
    if (p5 != nullptr) {
        reinterpret_cast<Unk_11eb300_Self_68_48*>(&p5->field_48)->vf3();
        self->field_68 = nullptr;
    }
    new (self) Unk_23c1b18;
    Unk_11eb300_Self_58* p6 = self->field_58;
    if (p6 == nullptr) {
        return 0;
    }
    u64 r0 = reinterpret_cast<Unk_11eb300_Self_58_48*>(&p6->field_48)->vf3();
    self->field_58 = nullptr;
    return r0;
}

// 0x71011eb410
u64 Unk_11eb410(void* a0) {
    Unk_11eb410_Self* self = static_cast<Unk_11eb410_Self*>(a0);
    new (self) Unk_2421f28;
    u64 v0 = self->field_208;
    if (v0 != 0) {
        void* p0 = self->field_220;
        self->field_218 = 0;
        self->field_210 = 0;
        self->field_208 = 0;
        self->field_200 = 0;
        reinterpret_cast<void (*)(void*)>(v0)(p0);
    }
    u64 v1 = self->field_188;
    if (v1 != 0) {
        void* p1 = self->field_1a0;
        self->field_190 = 0;
        self->field_198 = 0;
        self->field_180 = 0;
        self->field_188 = 0;
        reinterpret_cast<void (*)(void*)>(v1)(p1);
    }
    u64 v2 = self->field_108;
    void* p2 = self->field_80;
    if (v2 != 0) {
        void* p3 = self->field_120;
        self->field_110 = 0;
        self->field_118 = 0;
        self->field_100 = 0;
        self->field_108 = 0;
        reinterpret_cast<void (*)(void*)>(v2)(p3);
    }
    u64 v3 = self->field_88;
    if (v3 != 0) {
        void* p4 = self->field_a0;
        memset(p2, 0, 0x20);
        reinterpret_cast<void (*)(void*)>(v3)(p4);
    }
    new (self) Unk_2399bf0;
    Unk_11eb410_Self_68* p5 = self->field_68;
    if (p5 != nullptr) {
        reinterpret_cast<Unk_11eb410_Self_68_48*>(&p5->field_48)->vf3();
        self->field_68 = nullptr;
    }
    new (self) Unk_23c1b18;
    Unk_11eb410_Self_58* p6 = self->field_58;
    if (p6 == nullptr) {
        return 0;
    }
    u64 r0 = reinterpret_cast<Unk_11eb410_Self_58_48*>(&p6->field_48)->vf3();
    self->field_58 = nullptr;
    return r0;
}

// 0x71011eb5d0
u64 Unk_11eb5d0(void* a0) {
    Unk_11eb5d0_S0* self = reinterpret_cast<Unk_11eb5d0_S0*>(static_cast<u8*>(a0) - 0x48);
    new (self) Unk_2421f28;
    u64 v0 = self->field_208;
    if (v0 != 0) {
        void* p0 = self->field_220;
        self->field_210 = 0;
        self->field_218 = 0;
        self->field_200 = 0;
        self->field_208 = 0;
        reinterpret_cast<void (*)(void*)>(v0)(p0);
    }
    u64 v1 = self->field_188;
    if (v1 != 0) {
        void* p1 = self->field_1a0;
        self->field_190 = 0;
        self->field_198 = 0;
        self->field_180 = 0;
        self->field_188 = 0;
        reinterpret_cast<void (*)(void*)>(v1)(p1);
    }
    u64 v2 = self->field_108;
    void* p2 = self->field_80;
    if (v2 != 0) {
        void* p3 = self->field_120;
        self->field_110 = 0;
        self->field_118 = 0;
        self->field_100 = 0;
        self->field_108 = 0;
        reinterpret_cast<void (*)(void*)>(v2)(p3);
    }
    u64 v3 = self->field_88;
    if (v3 != 0) {
        void* p4 = self->field_a0;
        memset(p2, 0, 0x20);
        reinterpret_cast<void (*)(void*)>(v3)(p4);
    }
    new (self) Unk_2399bf0;
    Unk_11eb5d0_S1* p5 = self->field_68;
    if (p5 != nullptr) {
        reinterpret_cast<Unk_11eb5d0_S2*>(&p5->field_48)->vf3();
        self->field_68 = nullptr;
    }
    new (self) Unk_23c1b18;
    Unk_11eb5d0_S3* p6 = self->field_58;
    if (p6 == nullptr) {
        return 0;
    }
    u64 r0 = reinterpret_cast<Unk_11eb5d0_S4*>(&p6->field_48)->vf3();
    self->field_58 = nullptr;
    return r0;
}

// 0x71011eb6e0
u64 Unk_11eb6e0(void* a0) {
    Unk_11eb6e0_S0* self = reinterpret_cast<Unk_11eb6e0_S0*>(static_cast<u8*>(a0) - 0x48);
    new (self) Unk_2421f28;
    u64 v0 = self->field_208;
    if (v0 != 0) {
        void* p0 = self->field_220;
        self->field_210 = 0;
        self->field_218 = 0;
        self->field_200 = 0;
        self->field_208 = 0;
        reinterpret_cast<void (*)(void*)>(v0)(p0);
    }
    u64 v1 = self->field_188;
    if (v1 != 0) {
        void* p1 = self->field_1a0;
        self->field_190 = 0;
        self->field_198 = 0;
        self->field_180 = 0;
        self->field_188 = 0;
        reinterpret_cast<void (*)(void*)>(v1)(p1);
    }
    u64 v2 = self->field_108;
    void* p2 = self->field_80;
    if (v2 != 0) {
        void* p3 = self->field_120;
        self->field_110 = 0;
        self->field_118 = 0;
        self->field_100 = 0;
        self->field_108 = 0;
        reinterpret_cast<void (*)(void*)>(v2)(p3);
    }
    u64 v3 = self->field_88;
    if (v3 != 0) {
        void* p4 = self->field_a0;
        memset(p2, 0, 0x20);
        reinterpret_cast<void (*)(void*)>(v3)(p4);
    }
    new (self) Unk_2399bf0;
    Unk_11eb6e0_S1* p5 = self->field_68;
    if (p5 != nullptr) {
        reinterpret_cast<Unk_11eb6e0_S2*>(&p5->field_48)->vf3();
        self->field_68 = nullptr;
    }
    new (self) Unk_23c1b18;
    Unk_11eb6e0_S3* p6 = self->field_58;
    if (p6 == nullptr) {
        return 0;
    }
    u64 r0 = reinterpret_cast<Unk_11eb6e0_S4*>(&p6->field_48)->vf3();
    self->field_58 = nullptr;
    return r0;
}

// 0x71011eb950
u64 Unk_11eb950(void* a0) {
    Unk_11eb950_S0* self = reinterpret_cast<Unk_11eb950_S0*>(static_cast<u8*>(a0) - 0x50);
    new (self) Unk_2421f28;
    u64 v0 = self->field_208;
    if (v0 != 0) {
        void* p0 = self->field_220;
        self->field_210 = 0;
        self->field_218 = 0;
        self->field_200 = 0;
        self->field_208 = 0;
        reinterpret_cast<void (*)(void*)>(v0)(p0);
    }
    u64 v1 = self->field_188;
    if (v1 != 0) {
        void* p1 = self->field_1a0;
        self->field_190 = 0;
        self->field_198 = 0;
        self->field_180 = 0;
        self->field_188 = 0;
        reinterpret_cast<void (*)(void*)>(v1)(p1);
    }
    u64 v2 = self->field_108;
    void* p2 = self->field_80;
    if (v2 != 0) {
        void* p3 = self->field_120;
        self->field_110 = 0;
        self->field_118 = 0;
        self->field_100 = 0;
        self->field_108 = 0;
        reinterpret_cast<void (*)(void*)>(v2)(p3);
    }
    u64 v3 = self->field_88;
    if (v3 != 0) {
        void* p4 = self->field_a0;
        memset(p2, 0, 0x20);
        reinterpret_cast<void (*)(void*)>(v3)(p4);
    }
    new (self) Unk_2399bf0;
    Unk_11eb950_S1* p5 = self->field_68;
    if (p5 != nullptr) {
        reinterpret_cast<Unk_11eb950_S2*>(&p5->field_48)->vf3();
        self->field_68 = nullptr;
    }
    new (self) Unk_23c1b18;
    Unk_11eb950_S3* p6 = self->field_58;
    if (p6 == nullptr) {
        return 0;
    }
    u64 r0 = reinterpret_cast<Unk_11eb950_S4*>(&p6->field_48)->vf3();
    self->field_58 = nullptr;
    return r0;
}

// 0x71011eba60
u64 Unk_11eba60(void* a0) {
    Unk_11eba60_S0* self = reinterpret_cast<Unk_11eba60_S0*>(static_cast<u8*>(a0) - 0x50);
    new (self) Unk_2421f28;
    u64 v0 = self->field_208;
    if (v0 != 0) {
        void* p0 = self->field_220;
        self->field_210 = 0;
        self->field_218 = 0;
        self->field_200 = 0;
        self->field_208 = 0;
        reinterpret_cast<void (*)(void*)>(v0)(p0);
    }
    u64 v1 = self->field_188;
    if (v1 != 0) {
        void* p1 = self->field_1a0;
        self->field_190 = 0;
        self->field_198 = 0;
        self->field_180 = 0;
        self->field_188 = 0;
        reinterpret_cast<void (*)(void*)>(v1)(p1);
    }
    u64 v2 = self->field_108;
    void* p2 = self->field_80;
    if (v2 != 0) {
        void* p3 = self->field_120;
        self->field_110 = 0;
        self->field_118 = 0;
        self->field_100 = 0;
        self->field_108 = 0;
        reinterpret_cast<void (*)(void*)>(v2)(p3);
    }
    u64 v3 = self->field_88;
    if (v3 != 0) {
        void* p4 = self->field_a0;
        memset(p2, 0, 0x20);
        reinterpret_cast<void (*)(void*)>(v3)(p4);
    }
    new (self) Unk_2399bf0;
    Unk_11eba60_S1* p5 = self->field_68;
    if (p5 != nullptr) {
        reinterpret_cast<Unk_11eba60_S2*>(&p5->field_48)->vf3();
        self->field_68 = nullptr;
    }
    new (self) Unk_23c1b18;
    Unk_11eba60_S3* p6 = self->field_58;
    if (p6 == nullptr) {
        return 0;
    }
    u64 r0 = reinterpret_cast<Unk_11eba60_S4*>(&p6->field_48)->vf3();
    self->field_58 = nullptr;
    return r0;
}

// 0x71011ed8d0
u64 Unk_11ed8d0(void* a0) {
    Unk_11ed8d0_Self* self = static_cast<Unk_11ed8d0_Self*>(a0);
    new (self) Unk_24221a8;
    u64 v0 = self->field_288;
    if (v0 != 0) {
        void* p0 = self->field_2a0;
        self->field_298 = 0;
        self->field_290 = 0;
        self->field_288 = 0;
        self->field_280 = 0;
        reinterpret_cast<void (*)(void*)>(v0)(p0);
    }
    u64 v1 = self->field_208;
    if (v1 != 0) {
        void* p1 = self->field_220;
        self->field_218 = 0;
        self->field_210 = 0;
        self->field_208 = 0;
        self->field_200 = 0;
        reinterpret_cast<void (*)(void*)>(v1)(p1);
    }
    u64 v2 = self->field_188;
    if (v2 != 0) {
        void* p2 = self->field_1a0;
        self->field_190 = 0;
        self->field_198 = 0;
        self->field_180 = 0;
        self->field_188 = 0;
        reinterpret_cast<void (*)(void*)>(v2)(p2);
    }
    u64 v3 = self->field_108;
    void* p3 = self->field_80;
    if (v3 != 0) {
        void* p4 = self->field_120;
        self->field_110 = 0;
        self->field_118 = 0;
        self->field_100 = 0;
        self->field_108 = 0;
        reinterpret_cast<void (*)(void*)>(v3)(p4);
    }
    u64 v4 = self->field_88;
    if (v4 != 0) {
        void* p5 = self->field_a0;
        memset(p3, 0, 0x20);
        reinterpret_cast<void (*)(void*)>(v4)(p5);
    }
    new (self) Unk_2399bf0;
    Unk_11ed8d0_Self_68* p6 = self->field_68;
    if (p6 != nullptr) {
        reinterpret_cast<Unk_11ed8d0_Self_68_48*>(&p6->field_48)->vf3();
        self->field_68 = nullptr;
    }
    new (self) Unk_23c1b18;
    Unk_11ed8d0_Self_58* p7 = self->field_58;
    if (p7 == nullptr) {
        return 0;
    }
    u64 r0 = reinterpret_cast<Unk_11ed8d0_Self_58_48*>(&p7->field_48)->vf3();
    self->field_58 = nullptr;
    return r0;
}

// 0x71011eda00
u64 Unk_11eda00(void* a0) {
    Unk_11eda00_Self* self = static_cast<Unk_11eda00_Self*>(a0);
    new (self) Unk_24221a8;
    u64 v0 = self->field_288;
    if (v0 != 0) {
        void* p0 = self->field_2a0;
        self->field_298 = 0;
        self->field_290 = 0;
        self->field_288 = 0;
        self->field_280 = 0;
        reinterpret_cast<void (*)(void*)>(v0)(p0);
    }
    u64 v1 = self->field_208;
    if (v1 != 0) {
        void* p1 = self->field_220;
        self->field_218 = 0;
        self->field_210 = 0;
        self->field_208 = 0;
        self->field_200 = 0;
        reinterpret_cast<void (*)(void*)>(v1)(p1);
    }
    u64 v2 = self->field_188;
    if (v2 != 0) {
        void* p2 = self->field_1a0;
        self->field_190 = 0;
        self->field_198 = 0;
        self->field_180 = 0;
        self->field_188 = 0;
        reinterpret_cast<void (*)(void*)>(v2)(p2);
    }
    u64 v3 = self->field_108;
    void* p3 = self->field_80;
    if (v3 != 0) {
        void* p4 = self->field_120;
        self->field_110 = 0;
        self->field_118 = 0;
        self->field_100 = 0;
        self->field_108 = 0;
        reinterpret_cast<void (*)(void*)>(v3)(p4);
    }
    u64 v4 = self->field_88;
    if (v4 != 0) {
        void* p5 = self->field_a0;
        memset(p3, 0, 0x20);
        reinterpret_cast<void (*)(void*)>(v4)(p5);
    }
    new (self) Unk_2399bf0;
    Unk_11eda00_Self_68* p6 = self->field_68;
    if (p6 != nullptr) {
        reinterpret_cast<Unk_11eda00_Self_68_48*>(&p6->field_48)->vf3();
        self->field_68 = nullptr;
    }
    new (self) Unk_23c1b18;
    Unk_11eda00_Self_58* p7 = self->field_58;
    if (p7 == nullptr) {
        return 0;
    }
    u64 r0 = reinterpret_cast<Unk_11eda00_Self_58_48*>(&p7->field_48)->vf3();
    self->field_58 = nullptr;
    return r0;
}

// 0x71011edbe0
u64 Unk_11edbe0(void* a0) {
    Unk_11edbe0_S0* self = reinterpret_cast<Unk_11edbe0_S0*>(static_cast<u8*>(a0) - 0x48);
    new (self) Unk_24221a8;
    u64 v0 = self->field_288;
    if (v0 != 0) {
        void* p0 = self->field_2a0;
        self->field_298 = 0;
        self->field_290 = 0;
        self->field_288 = 0;
        self->field_280 = 0;
        reinterpret_cast<void (*)(void*)>(v0)(p0);
    }
    u64 v1 = self->field_208;
    if (v1 != 0) {
        void* p1 = self->field_220;
        self->field_210 = 0;
        self->field_218 = 0;
        self->field_200 = 0;
        self->field_208 = 0;
        reinterpret_cast<void (*)(void*)>(v1)(p1);
    }
    u64 v2 = self->field_188;
    if (v2 != 0) {
        void* p2 = self->field_1a0;
        self->field_190 = 0;
        self->field_198 = 0;
        self->field_180 = 0;
        self->field_188 = 0;
        reinterpret_cast<void (*)(void*)>(v2)(p2);
    }
    u64 v3 = self->field_108;
    void* p3 = self->field_80;
    if (v3 != 0) {
        void* p4 = self->field_120;
        self->field_110 = 0;
        self->field_118 = 0;
        self->field_100 = 0;
        self->field_108 = 0;
        reinterpret_cast<void (*)(void*)>(v3)(p4);
    }
    u64 v4 = self->field_88;
    if (v4 != 0) {
        void* p5 = self->field_a0;
        memset(p3, 0, 0x20);
        reinterpret_cast<void (*)(void*)>(v4)(p5);
    }
    new (self) Unk_2399bf0;
    Unk_11edbe0_S1* p6 = self->field_68;
    if (p6 != nullptr) {
        reinterpret_cast<Unk_11edbe0_S2*>(&p6->field_48)->vf3();
        self->field_68 = nullptr;
    }
    new (self) Unk_23c1b18;
    Unk_11edbe0_S3* p7 = self->field_58;
    if (p7 == nullptr) {
        return 0;
    }
    u64 r0 = reinterpret_cast<Unk_11edbe0_S4*>(&p7->field_48)->vf3();
    self->field_58 = nullptr;
    return r0;
}

// 0x71011edd10
u64 Unk_11edd10(void* a0) {
    Unk_11edd10_S0* self = reinterpret_cast<Unk_11edd10_S0*>(static_cast<u8*>(a0) - 0x48);
    new (self) Unk_24221a8;
    u64 v0 = self->field_288;
    if (v0 != 0) {
        void* p0 = self->field_2a0;
        self->field_298 = 0;
        self->field_290 = 0;
        self->field_288 = 0;
        self->field_280 = 0;
        reinterpret_cast<void (*)(void*)>(v0)(p0);
    }
    u64 v1 = self->field_208;
    if (v1 != 0) {
        void* p1 = self->field_220;
        self->field_210 = 0;
        self->field_218 = 0;
        self->field_200 = 0;
        self->field_208 = 0;
        reinterpret_cast<void (*)(void*)>(v1)(p1);
    }
    u64 v2 = self->field_188;
    if (v2 != 0) {
        void* p2 = self->field_1a0;
        self->field_190 = 0;
        self->field_198 = 0;
        self->field_180 = 0;
        self->field_188 = 0;
        reinterpret_cast<void (*)(void*)>(v2)(p2);
    }
    u64 v3 = self->field_108;
    void* p3 = self->field_80;
    if (v3 != 0) {
        void* p4 = self->field_120;
        self->field_110 = 0;
        self->field_118 = 0;
        self->field_100 = 0;
        self->field_108 = 0;
        reinterpret_cast<void (*)(void*)>(v3)(p4);
    }
    u64 v4 = self->field_88;
    if (v4 != 0) {
        void* p5 = self->field_a0;
        memset(p3, 0, 0x20);
        reinterpret_cast<void (*)(void*)>(v4)(p5);
    }
    new (self) Unk_2399bf0;
    Unk_11edd10_S1* p6 = self->field_68;
    if (p6 != nullptr) {
        reinterpret_cast<Unk_11edd10_S2*>(&p6->field_48)->vf3();
        self->field_68 = nullptr;
    }
    new (self) Unk_23c1b18;
    Unk_11edd10_S3* p7 = self->field_58;
    if (p7 == nullptr) {
        return 0;
    }
    u64 r0 = reinterpret_cast<Unk_11edd10_S4*>(&p7->field_48)->vf3();
    self->field_58 = nullptr;
    return r0;
}

// 0x71011edfa0
u64 Unk_11edfa0(void* a0) {
    Unk_11edfa0_S0* self = reinterpret_cast<Unk_11edfa0_S0*>(static_cast<u8*>(a0) - 0x50);
    new (self) Unk_24221a8;
    u64 v0 = self->field_288;
    if (v0 != 0) {
        void* p0 = self->field_2a0;
        self->field_298 = 0;
        self->field_290 = 0;
        self->field_288 = 0;
        self->field_280 = 0;
        reinterpret_cast<void (*)(void*)>(v0)(p0);
    }
    u64 v1 = self->field_208;
    if (v1 != 0) {
        void* p1 = self->field_220;
        self->field_210 = 0;
        self->field_218 = 0;
        self->field_200 = 0;
        self->field_208 = 0;
        reinterpret_cast<void (*)(void*)>(v1)(p1);
    }
    u64 v2 = self->field_188;
    if (v2 != 0) {
        void* p2 = self->field_1a0;
        self->field_190 = 0;
        self->field_198 = 0;
        self->field_180 = 0;
        self->field_188 = 0;
        reinterpret_cast<void (*)(void*)>(v2)(p2);
    }
    u64 v3 = self->field_108;
    void* p3 = self->field_80;
    if (v3 != 0) {
        void* p4 = self->field_120;
        self->field_110 = 0;
        self->field_118 = 0;
        self->field_100 = 0;
        self->field_108 = 0;
        reinterpret_cast<void (*)(void*)>(v3)(p4);
    }
    u64 v4 = self->field_88;
    if (v4 != 0) {
        void* p5 = self->field_a0;
        memset(p3, 0, 0x20);
        reinterpret_cast<void (*)(void*)>(v4)(p5);
    }
    new (self) Unk_2399bf0;
    Unk_11edfa0_S1* p6 = self->field_68;
    if (p6 != nullptr) {
        reinterpret_cast<Unk_11edfa0_S2*>(&p6->field_48)->vf3();
        self->field_68 = nullptr;
    }
    new (self) Unk_23c1b18;
    Unk_11edfa0_S3* p7 = self->field_58;
    if (p7 == nullptr) {
        return 0;
    }
    u64 r0 = reinterpret_cast<Unk_11edfa0_S4*>(&p7->field_48)->vf3();
    self->field_58 = nullptr;
    return r0;
}

// 0x71011ee0d0
u64 Unk_11ee0d0(void* a0) {
    Unk_11ee0d0_S0* self = reinterpret_cast<Unk_11ee0d0_S0*>(static_cast<u8*>(a0) - 0x50);
    new (self) Unk_24221a8;
    u64 v0 = self->field_288;
    if (v0 != 0) {
        void* p0 = self->field_2a0;
        self->field_298 = 0;
        self->field_290 = 0;
        self->field_288 = 0;
        self->field_280 = 0;
        reinterpret_cast<void (*)(void*)>(v0)(p0);
    }
    u64 v1 = self->field_208;
    if (v1 != 0) {
        void* p1 = self->field_220;
        self->field_210 = 0;
        self->field_218 = 0;
        self->field_200 = 0;
        self->field_208 = 0;
        reinterpret_cast<void (*)(void*)>(v1)(p1);
    }
    u64 v2 = self->field_188;
    if (v2 != 0) {
        void* p2 = self->field_1a0;
        self->field_190 = 0;
        self->field_198 = 0;
        self->field_180 = 0;
        self->field_188 = 0;
        reinterpret_cast<void (*)(void*)>(v2)(p2);
    }
    u64 v3 = self->field_108;
    void* p3 = self->field_80;
    if (v3 != 0) {
        void* p4 = self->field_120;
        self->field_110 = 0;
        self->field_118 = 0;
        self->field_100 = 0;
        self->field_108 = 0;
        reinterpret_cast<void (*)(void*)>(v3)(p4);
    }
    u64 v4 = self->field_88;
    if (v4 != 0) {
        void* p5 = self->field_a0;
        memset(p3, 0, 0x20);
        reinterpret_cast<void (*)(void*)>(v4)(p5);
    }
    new (self) Unk_2399bf0;
    Unk_11ee0d0_S1* p6 = self->field_68;
    if (p6 != nullptr) {
        reinterpret_cast<Unk_11ee0d0_S2*>(&p6->field_48)->vf3();
        self->field_68 = nullptr;
    }
    new (self) Unk_23c1b18;
    Unk_11ee0d0_S3* p7 = self->field_58;
    if (p7 == nullptr) {
        return 0;
    }
    u64 r0 = reinterpret_cast<Unk_11ee0d0_S4*>(&p7->field_48)->vf3();
    self->field_58 = nullptr;
    return r0;
}

// 0x71011ee760
u64 Unk_11ee760(void* a0) {
    Unk_11ee760_Self* self = static_cast<Unk_11ee760_Self*>(a0);
    new (self) Unk_24222e8;
    Unk_11ee760_Self_5f0* p0 = self->field_5f0;
    if (p0 != nullptr) {
        Unk_68d9f0(p0);
    }
    Unk_11ee760_Self_5e8* p1 = self->field_5e8;
    if (p1 != nullptr) {
        Unk_68d9f0(p1);
    }
    Unk_11ee760_Self_5f8* p2 = self->field_5f8;
    if (p2 != nullptr) {
        Unk_68d9f0(p2);
    }
    Unk_11ee760_Self_600* p3 = self->field_600;
    if (p3 != nullptr) {
        Unk_68d9f0(p3);
    }
    u64 v0 = self->field_fb8;
    if (v0 != 0) {
        void* p4 = self->field_fd0;
        self->field_fc8 = 0;
        self->field_fc0 = 0;
        self->field_fb8 = 0;
        self->field_fb0 = 0;
        reinterpret_cast<void (*)(void*)>(v0)(p4);
    }
    u64 v1 = self->field_f28;
    if (v1 != 0) {
        void* p5 = self->field_f40;
        self->field_f38 = 0;
        self->field_f30 = 0;
        self->field_f28 = 0;
        self->field_f20 = 0;
        reinterpret_cast<void (*)(void*)>(v1)(p5);
    }
    Unk_11ee760_Self_f18* p6 = self->field_f18;
    if (p6 != nullptr) {
        reinterpret_cast<Unk_11ee760_Self_f18_48*>(&p6->field_48)->vf3();
        self->field_f18 = nullptr;
    }
    reinterpret_cast<Unk_13a4f20*>(self->field_ae0)->~Unk_13a4f20();
    u64 v2 = self->field_a68;
    void* p7 = self->field_9e0;
    if (v2 != 0) {
        void* p8 = self->field_a80;
        self->field_a78 = 0;
        self->field_a70 = 0;
        self->field_a68 = 0;
        self->field_a60 = 0;
        reinterpret_cast<void (*)(void*)>(v2)(p8);
    }
    u64 v3 = self->field_9e8;
    if (v3 != 0) {
        void* p9 = self->field_a00;
        memset(p7, 0, 0x20);
        reinterpret_cast<void (*)(void*)>(v3)(p9);
    }
    u64 v4 = self->field_968;
    if (v4 != 0) {
        void* p10 = self->field_980;
        self->field_978 = 0;
        self->field_970 = 0;
        self->field_968 = 0;
        self->field_960 = 0;
        reinterpret_cast<void (*)(void*)>(v4)(p10);
    }
    u64 v5 = self->field_8e8;
    if (v5 != 0) {
        void* p11 = self->field_900;
        self->field_8f8 = 0;
        self->field_8f0 = 0;
        self->field_8e8 = 0;
        self->field_8e0 = 0;
        reinterpret_cast<void (*)(void*)>(v5)(p11);
    }
    u64 v6 = self->field_858;
    if (v6 != 0) {
        void* p12 = self->field_870;
        self->field_868 = 0;
        self->field_860 = 0;
        self->field_858 = 0;
        self->field_850 = 0;
        reinterpret_cast<void (*)(void*)>(v6)(p12);
    }
    Unk_11ee760_Self_840* p13 = self->field_840;
    if (p13 != nullptr) {
        reinterpret_cast<Unk_11ee760_Self_840_48*>(&p13->field_48)->vf3();
        self->field_840 = nullptr;
    }
    Unk_11ee760_Self_838* p14 = self->field_838;
    if (p14 != nullptr) {
        Unk_11ee760_Self_838_58* p15 = p14->field_58;
        if (__atomic_fetch_sub(&p15->field_54, 1, __ATOMIC_ACQ_REL) == 1) {
            p15->field_60 = 0;
            p14->vf3();
        }
        self->field_838 = nullptr;
    }
    Unk_11ee760_Self_830* p16 = self->field_830;
    if (p16 != nullptr) {
        Unk_11ee760_Self_830_58* p17 = p16->field_58;
        if (__atomic_fetch_sub(&p17->field_54, 1, __ATOMIC_ACQ_REL) == 1) {
            p17->field_60 = 0;
            p16->vf3();
        }
        self->field_830 = nullptr;
    }
    Unk_11eea60(self->field_610);
    Unk_11ee760_Self_608* p18 = self->field_608;
    if (p18 != nullptr) {
        reinterpret_cast<Unk_11ee760_Self_608_48*>(&p18->field_48)->vf3();
        self->field_608 = nullptr;
    }
    Unk_11ee760_Self_600* p19 = self->field_600;
    if (p19 != nullptr) {
        reinterpret_cast<Unk_11ee760_Self_600_48*>(&p19->field_48)->vf3();
        self->field_600 = nullptr;
    }
    Unk_11ee760_Self_5f8* p20 = self->field_5f8;
    if (p20 != nullptr) {
        reinterpret_cast<Unk_11ee760_Self_5f8_48*>(&p20->field_48)->vf3();
        self->field_5f8 = nullptr;
    }
    Unk_11ee760_Self_5f0* p21 = self->field_5f0;
    if (p21 != nullptr) {
        reinterpret_cast<Unk_11ee760_Self_5f0_48*>(&p21->field_48)->vf3();
        self->field_5f0 = nullptr;
    }
    Unk_11ee760_Self_5e8* p22 = self->field_5e8;
    if (p22 != nullptr) {
        reinterpret_cast<Unk_11ee760_Self_5e8_48*>(&p22->field_48)->vf3();
        self->field_5e8 = nullptr;
    }
    Unk_11ee760_Self_5e0* p23 = self->field_5e0;
    if (p23 != nullptr) {
        reinterpret_cast<Unk_11ee760_Self_5e0_48*>(&p23->field_48)->vf3();
        self->field_5e0 = nullptr;
    }
    Unk_11c62c0(self->field_90);
    new (self) Unk_2399bf0;
    Unk_11ee760_Self_68* p24 = self->field_68;
    if (p24 != nullptr) {
        reinterpret_cast<Unk_11ee760_Self_68_48*>(&p24->field_48)->vf3();
        self->field_68 = nullptr;
    }
    new (self) Unk_23c1b18;
    Unk_11ee760_Self_58* p25 = self->field_58;
    if (p25 == nullptr) {
        return 0;
    }
    u64 r0 = reinterpret_cast<Unk_11ee760_Self_58_48*>(&p25->field_48)->vf3();
    self->field_58 = nullptr;
    return r0;
}
