// Scope: common
// Lifted from the original's instructions by tools/liftgen.py: placeholder
// types and names. Rename and move once the owning classes are known.
#include <types.h>
#include <new>

struct Unk_1136910;
struct Unk_239a418;
struct Unk_239bd80;
struct Unk_241b710_Self;
struct Unk_241c218_Pair;
struct Unk_619060_0;
struct Unk_c1b030;
namespace nn {
namespace os {
struct LightEventType;
}
}  // namespace nn
struct Unk_239a418_Type {
    explicit Unk_239a418_Type(Unk_239a418_Type* parent) : field_0(parent) {}
    Unk_239a418_Type* field_0;
};
struct Unk_11e3f80_S0;
struct Unk_11e3f80_S4;
struct Unk_11e3f80_S2;
struct Unk_11e3f80_S1 {
    u8 _0[0x58];
    Unk_11e3f80_S0* field_58;
    u8 _60[0x8];
    Unk_11e3f80_S4* field_68;
    u8 _70[0x2c0];
    Unk_11e3f80_S2* field_330;
    u8 _338[0x18];
    u64 field_350;
    u64 field_358;
    u64 field_360;
    u64 field_368;
    u8 field_370[0x6c];
    u8 field_3dc[0x8];
};
PKMN_OFFSET_ASSERT(Unk_11e3f80_S1, field_58, 0x58);
PKMN_OFFSET_ASSERT(Unk_11e3f80_S1, field_68, 0x68);
PKMN_OFFSET_ASSERT(Unk_11e3f80_S1, field_330, 0x330);
PKMN_OFFSET_ASSERT(Unk_11e3f80_S1, field_350, 0x350);
PKMN_OFFSET_ASSERT(Unk_11e3f80_S1, field_358, 0x358);
PKMN_OFFSET_ASSERT(Unk_11e3f80_S1, field_360, 0x360);
PKMN_OFFSET_ASSERT(Unk_11e3f80_S1, field_368, 0x368);
PKMN_OFFSET_ASSERT(Unk_11e3f80_S1, field_370, 0x370);
PKMN_OFFSET_ASSERT(Unk_11e3f80_S1, field_3dc, 0x3dc);
struct Unk_11e3f80_S3 {
    virtual void vf0();
    virtual void vf1();
    virtual void vf2();
    virtual void vf3();
};
struct Unk_11e3f80_S5 {
    virtual void vf0();
    virtual void vf1();
    virtual void vf2();
    virtual void vf3();
};
struct Unk_11e3f80_S6 {
    virtual void vf0();
    virtual void vf1();
    virtual void vf2();
    virtual u64 vf3();
};
struct Unk_11e3f80_S2 {
    u8 _0[0x48];
    u64 field_48;
};
PKMN_OFFSET_ASSERT(Unk_11e3f80_S2, field_48, 0x48);
struct Unk_11e3f80_S4 {
    u8 _0[0x48];
    u64 field_48;
};
PKMN_OFFSET_ASSERT(Unk_11e3f80_S4, field_48, 0x48);
struct Unk_11e3f80_S0 {
    u8 _0[0x48];
    u64 field_48;
};
PKMN_OFFSET_ASSERT(Unk_11e3f80_S0, field_48, 0x48);
struct Unk_2421900_0 {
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
struct Unk_2421900_48 {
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
struct Unk_2421900_50 {
    virtual void vf50_0();
    virtual void vf50_1();
    virtual void vf50_2();
};
struct Unk_2421900 : Unk_2421900_0, Unk_2421900_48, Unk_2421900_50 {
    void vf0();
    Unk_2421900() {}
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
struct Unk_11e4630_Local30 {
    u64 field_0;
    u64 field_8;
};
PKMN_OFFSET_ASSERT(Unk_11e4630_Local30, field_0, 0x0);
PKMN_OFFSET_ASSERT(Unk_11e4630_Local30, field_8, 0x8);
struct Unk_11e4bd0_Self_100_48 {
    virtual void vf0();
    virtual void vf1();
    virtual void vf2();
    virtual void vf3();
};
struct Unk_11e4bd0_Self_100;
struct Unk_11e4bd0_Self {
    u8 _0[0x100];
    Unk_11e4bd0_Self_100* field_100;
};
PKMN_OFFSET_ASSERT(Unk_11e4bd0_Self, field_100, 0x100);
struct Unk_11e4bd0_Self_100 {
    u8 _0[0x48];
    u64 field_48;
};
PKMN_OFFSET_ASSERT(Unk_11e4bd0_Self_100, field_48, 0x48);
struct Unk_11e4c50_Self_58;
struct Unk_11e4c50_Self_68;
struct Unk_11e4c50_Self_100;
struct Unk_11e4c50_Self_118;
struct Unk_11e4c50_Self {
    u8 _0[0x58];
    Unk_11e4c50_Self_58* field_58;
    u8 _60[0x8];
    Unk_11e4c50_Self_68* field_68;
    u8 _70[0x10];
    u64 field_80;
    u64 field_88;
    u64 field_90;
    u64 field_98;
    u8 field_a0[0x60];
    Unk_11e4c50_Self_100* field_100;
    u8 _108[0x10];
    Unk_11e4c50_Self_118* field_118;
};
PKMN_OFFSET_ASSERT(Unk_11e4c50_Self, field_58, 0x58);
PKMN_OFFSET_ASSERT(Unk_11e4c50_Self, field_68, 0x68);
PKMN_OFFSET_ASSERT(Unk_11e4c50_Self, field_80, 0x80);
PKMN_OFFSET_ASSERT(Unk_11e4c50_Self, field_88, 0x88);
PKMN_OFFSET_ASSERT(Unk_11e4c50_Self, field_90, 0x90);
PKMN_OFFSET_ASSERT(Unk_11e4c50_Self, field_98, 0x98);
PKMN_OFFSET_ASSERT(Unk_11e4c50_Self, field_a0, 0xa0);
PKMN_OFFSET_ASSERT(Unk_11e4c50_Self, field_100, 0x100);
PKMN_OFFSET_ASSERT(Unk_11e4c50_Self, field_118, 0x118);
struct Unk_11e4c50_Self_118_48 {
    virtual void vf0();
    virtual void vf1();
    virtual void vf2();
    virtual void vf3();
};
struct Unk_11e4c50_Self_100_48 {
    virtual void vf0();
    virtual void vf1();
    virtual void vf2();
    virtual void vf3();
};
struct Unk_11e4c50_Self_68_48 {
    virtual void vf0();
    virtual void vf1();
    virtual void vf2();
    virtual void vf3();
};
struct Unk_11e4c50_Self_58_48 {
    virtual void vf0();
    virtual void vf1();
    virtual void vf2();
    virtual u64 vf3();
};
struct Unk_11e4c50_Self_118 {
    u8 _0[0x48];
    u64 field_48;
};
PKMN_OFFSET_ASSERT(Unk_11e4c50_Self_118, field_48, 0x48);
struct Unk_11e4c50_Self_100 {
    u8 _0[0x48];
    u64 field_48;
};
PKMN_OFFSET_ASSERT(Unk_11e4c50_Self_100, field_48, 0x48);
struct Unk_11e4c50_Self_68 {
    u8 _0[0x48];
    u64 field_48;
};
PKMN_OFFSET_ASSERT(Unk_11e4c50_Self_68, field_48, 0x48);
struct Unk_11e4c50_Self_58 {
    u8 _0[0x48];
    u64 field_48;
};
PKMN_OFFSET_ASSERT(Unk_11e4c50_Self_58, field_48, 0x48);
struct Unk_2421a40_0 {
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
struct Unk_2421a40_48 {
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
struct Unk_2421a40_50 {
    virtual void vf50_0();
    virtual void vf50_1();
    virtual void vf50_2();
};
struct Unk_2421a40 : Unk_2421a40_0, Unk_2421a40_48, Unk_2421a40_50 {
    void vf0();
    Unk_2421a40() {}
};
struct Unk_11e4d40_Self_58;
struct Unk_11e4d40_Self_68;
struct Unk_11e4d40_Self_100;
struct Unk_11e4d40_Self_118;
struct Unk_11e4d40_Self {
    u8 _0[0x58];
    Unk_11e4d40_Self_58* field_58;
    u8 _60[0x8];
    Unk_11e4d40_Self_68* field_68;
    u8 _70[0x10];
    u64 field_80;
    u64 field_88;
    u64 field_90;
    u64 field_98;
    u8 field_a0[0x60];
    Unk_11e4d40_Self_100* field_100;
    u8 _108[0x10];
    Unk_11e4d40_Self_118* field_118;
};
PKMN_OFFSET_ASSERT(Unk_11e4d40_Self, field_58, 0x58);
PKMN_OFFSET_ASSERT(Unk_11e4d40_Self, field_68, 0x68);
PKMN_OFFSET_ASSERT(Unk_11e4d40_Self, field_80, 0x80);
PKMN_OFFSET_ASSERT(Unk_11e4d40_Self, field_88, 0x88);
PKMN_OFFSET_ASSERT(Unk_11e4d40_Self, field_90, 0x90);
PKMN_OFFSET_ASSERT(Unk_11e4d40_Self, field_98, 0x98);
PKMN_OFFSET_ASSERT(Unk_11e4d40_Self, field_a0, 0xa0);
PKMN_OFFSET_ASSERT(Unk_11e4d40_Self, field_100, 0x100);
PKMN_OFFSET_ASSERT(Unk_11e4d40_Self, field_118, 0x118);
struct Unk_11e4d40_Self_118_48 {
    virtual void vf0();
    virtual void vf1();
    virtual void vf2();
    virtual void vf3();
};
struct Unk_11e4d40_Self_100_48 {
    virtual void vf0();
    virtual void vf1();
    virtual void vf2();
    virtual void vf3();
};
struct Unk_11e4d40_Self_68_48 {
    virtual void vf0();
    virtual void vf1();
    virtual void vf2();
    virtual void vf3();
};
struct Unk_11e4d40_Self_58_48 {
    virtual void vf0();
    virtual void vf1();
    virtual void vf2();
    virtual u64 vf3();
};
struct Unk_11e4d40_Self_118 {
    u8 _0[0x48];
    u64 field_48;
};
PKMN_OFFSET_ASSERT(Unk_11e4d40_Self_118, field_48, 0x48);
struct Unk_11e4d40_Self_100 {
    u8 _0[0x48];
    u64 field_48;
};
PKMN_OFFSET_ASSERT(Unk_11e4d40_Self_100, field_48, 0x48);
struct Unk_11e4d40_Self_68 {
    u8 _0[0x48];
    u64 field_48;
};
PKMN_OFFSET_ASSERT(Unk_11e4d40_Self_68, field_48, 0x48);
struct Unk_11e4d40_Self_58 {
    u8 _0[0x48];
    u64 field_48;
};
PKMN_OFFSET_ASSERT(Unk_11e4d40_Self_58, field_48, 0x48);
struct Unk_11e4ea0_S0;
struct Unk_11e4ea0_S6;
struct Unk_11e4ea0_S4;
struct Unk_11e4ea0_S2;
struct Unk_11e4ea0_S1 {
    u8 _0[0x58];
    Unk_11e4ea0_S0* field_58;
    u8 _60[0x8];
    Unk_11e4ea0_S6* field_68;
    u8 _70[0x10];
    u64 field_80;
    u64 field_88;
    u64 field_90;
    u64 field_98;
    u8 field_a0[0x60];
    Unk_11e4ea0_S4* field_100;
    u8 _108[0x10];
    Unk_11e4ea0_S2* field_118;
};
PKMN_OFFSET_ASSERT(Unk_11e4ea0_S1, field_58, 0x58);
PKMN_OFFSET_ASSERT(Unk_11e4ea0_S1, field_68, 0x68);
PKMN_OFFSET_ASSERT(Unk_11e4ea0_S1, field_80, 0x80);
PKMN_OFFSET_ASSERT(Unk_11e4ea0_S1, field_88, 0x88);
PKMN_OFFSET_ASSERT(Unk_11e4ea0_S1, field_90, 0x90);
PKMN_OFFSET_ASSERT(Unk_11e4ea0_S1, field_98, 0x98);
PKMN_OFFSET_ASSERT(Unk_11e4ea0_S1, field_a0, 0xa0);
PKMN_OFFSET_ASSERT(Unk_11e4ea0_S1, field_100, 0x100);
PKMN_OFFSET_ASSERT(Unk_11e4ea0_S1, field_118, 0x118);
struct Unk_11e4ea0_S3 {
    virtual void vf0();
    virtual void vf1();
    virtual void vf2();
    virtual void vf3();
};
struct Unk_11e4ea0_S5 {
    virtual void vf0();
    virtual void vf1();
    virtual void vf2();
    virtual void vf3();
};
struct Unk_11e4ea0_S7 {
    virtual void vf0();
    virtual void vf1();
    virtual void vf2();
    virtual void vf3();
};
struct Unk_11e4ea0_S8 {
    virtual void vf0();
    virtual void vf1();
    virtual void vf2();
    virtual u64 vf3();
};
struct Unk_11e4ea0_S2 {
    u8 _0[0x48];
    u64 field_48;
};
PKMN_OFFSET_ASSERT(Unk_11e4ea0_S2, field_48, 0x48);
struct Unk_11e4ea0_S4 {
    u8 _0[0x48];
    u64 field_48;
};
PKMN_OFFSET_ASSERT(Unk_11e4ea0_S4, field_48, 0x48);
struct Unk_11e4ea0_S6 {
    u8 _0[0x48];
    u64 field_48;
};
PKMN_OFFSET_ASSERT(Unk_11e4ea0_S6, field_48, 0x48);
struct Unk_11e4ea0_S0 {
    u8 _0[0x48];
    u64 field_48;
};
PKMN_OFFSET_ASSERT(Unk_11e4ea0_S0, field_48, 0x48);
struct Unk_11e4f90_S0;
struct Unk_11e4f90_S6;
struct Unk_11e4f90_S4;
struct Unk_11e4f90_S2;
struct Unk_11e4f90_S1 {
    u8 _0[0x58];
    Unk_11e4f90_S0* field_58;
    u8 _60[0x8];
    Unk_11e4f90_S6* field_68;
    u8 _70[0x10];
    u64 field_80;
    u64 field_88;
    u64 field_90;
    u64 field_98;
    u8 field_a0[0x60];
    Unk_11e4f90_S4* field_100;
    u8 _108[0x10];
    Unk_11e4f90_S2* field_118;
};
PKMN_OFFSET_ASSERT(Unk_11e4f90_S1, field_58, 0x58);
PKMN_OFFSET_ASSERT(Unk_11e4f90_S1, field_68, 0x68);
PKMN_OFFSET_ASSERT(Unk_11e4f90_S1, field_80, 0x80);
PKMN_OFFSET_ASSERT(Unk_11e4f90_S1, field_88, 0x88);
PKMN_OFFSET_ASSERT(Unk_11e4f90_S1, field_90, 0x90);
PKMN_OFFSET_ASSERT(Unk_11e4f90_S1, field_98, 0x98);
PKMN_OFFSET_ASSERT(Unk_11e4f90_S1, field_a0, 0xa0);
PKMN_OFFSET_ASSERT(Unk_11e4f90_S1, field_100, 0x100);
PKMN_OFFSET_ASSERT(Unk_11e4f90_S1, field_118, 0x118);
struct Unk_11e4f90_S3 {
    virtual void vf0();
    virtual void vf1();
    virtual void vf2();
    virtual void vf3();
};
struct Unk_11e4f90_S5 {
    virtual void vf0();
    virtual void vf1();
    virtual void vf2();
    virtual void vf3();
};
struct Unk_11e4f90_S7 {
    virtual void vf0();
    virtual void vf1();
    virtual void vf2();
    virtual void vf3();
};
struct Unk_11e4f90_S8 {
    virtual void vf0();
    virtual void vf1();
    virtual void vf2();
    virtual u64 vf3();
};
struct Unk_11e4f90_S2 {
    u8 _0[0x48];
    u64 field_48;
};
PKMN_OFFSET_ASSERT(Unk_11e4f90_S2, field_48, 0x48);
struct Unk_11e4f90_S4 {
    u8 _0[0x48];
    u64 field_48;
};
PKMN_OFFSET_ASSERT(Unk_11e4f90_S4, field_48, 0x48);
struct Unk_11e4f90_S6 {
    u8 _0[0x48];
    u64 field_48;
};
PKMN_OFFSET_ASSERT(Unk_11e4f90_S6, field_48, 0x48);
struct Unk_11e4f90_S0 {
    u8 _0[0x48];
    u64 field_48;
};
PKMN_OFFSET_ASSERT(Unk_11e4f90_S0, field_48, 0x48);
struct Unk_11e5160_S0;
struct Unk_11e5160_S6;
struct Unk_11e5160_S4;
struct Unk_11e5160_S2;
struct Unk_11e5160_S1 {
    u8 _0[0x58];
    Unk_11e5160_S0* field_58;
    u8 _60[0x8];
    Unk_11e5160_S6* field_68;
    u8 _70[0x10];
    u64 field_80;
    u64 field_88;
    u64 field_90;
    u64 field_98;
    u8 field_a0[0x60];
    Unk_11e5160_S4* field_100;
    u8 _108[0x10];
    Unk_11e5160_S2* field_118;
};
PKMN_OFFSET_ASSERT(Unk_11e5160_S1, field_58, 0x58);
PKMN_OFFSET_ASSERT(Unk_11e5160_S1, field_68, 0x68);
PKMN_OFFSET_ASSERT(Unk_11e5160_S1, field_80, 0x80);
PKMN_OFFSET_ASSERT(Unk_11e5160_S1, field_88, 0x88);
PKMN_OFFSET_ASSERT(Unk_11e5160_S1, field_90, 0x90);
PKMN_OFFSET_ASSERT(Unk_11e5160_S1, field_98, 0x98);
PKMN_OFFSET_ASSERT(Unk_11e5160_S1, field_a0, 0xa0);
PKMN_OFFSET_ASSERT(Unk_11e5160_S1, field_100, 0x100);
PKMN_OFFSET_ASSERT(Unk_11e5160_S1, field_118, 0x118);
struct Unk_11e5160_S3 {
    virtual void vf0();
    virtual void vf1();
    virtual void vf2();
    virtual void vf3();
};
struct Unk_11e5160_S5 {
    virtual void vf0();
    virtual void vf1();
    virtual void vf2();
    virtual void vf3();
};
struct Unk_11e5160_S7 {
    virtual void vf0();
    virtual void vf1();
    virtual void vf2();
    virtual void vf3();
};
struct Unk_11e5160_S8 {
    virtual void vf0();
    virtual void vf1();
    virtual void vf2();
    virtual u64 vf3();
};
struct Unk_11e5160_S2 {
    u8 _0[0x48];
    u64 field_48;
};
PKMN_OFFSET_ASSERT(Unk_11e5160_S2, field_48, 0x48);
struct Unk_11e5160_S4 {
    u8 _0[0x48];
    u64 field_48;
};
PKMN_OFFSET_ASSERT(Unk_11e5160_S4, field_48, 0x48);
struct Unk_11e5160_S6 {
    u8 _0[0x48];
    u64 field_48;
};
PKMN_OFFSET_ASSERT(Unk_11e5160_S6, field_48, 0x48);
struct Unk_11e5160_S0 {
    u8 _0[0x48];
    u64 field_48;
};
PKMN_OFFSET_ASSERT(Unk_11e5160_S0, field_48, 0x48);
struct Unk_11e5250_S0;
struct Unk_11e5250_S6;
struct Unk_11e5250_S4;
struct Unk_11e5250_S2;
struct Unk_11e5250_S1 {
    u8 _0[0x58];
    Unk_11e5250_S0* field_58;
    u8 _60[0x8];
    Unk_11e5250_S6* field_68;
    u8 _70[0x10];
    u64 field_80;
    u64 field_88;
    u64 field_90;
    u64 field_98;
    u8 field_a0[0x60];
    Unk_11e5250_S4* field_100;
    u8 _108[0x10];
    Unk_11e5250_S2* field_118;
};
PKMN_OFFSET_ASSERT(Unk_11e5250_S1, field_58, 0x58);
PKMN_OFFSET_ASSERT(Unk_11e5250_S1, field_68, 0x68);
PKMN_OFFSET_ASSERT(Unk_11e5250_S1, field_80, 0x80);
PKMN_OFFSET_ASSERT(Unk_11e5250_S1, field_88, 0x88);
PKMN_OFFSET_ASSERT(Unk_11e5250_S1, field_90, 0x90);
PKMN_OFFSET_ASSERT(Unk_11e5250_S1, field_98, 0x98);
PKMN_OFFSET_ASSERT(Unk_11e5250_S1, field_a0, 0xa0);
PKMN_OFFSET_ASSERT(Unk_11e5250_S1, field_100, 0x100);
PKMN_OFFSET_ASSERT(Unk_11e5250_S1, field_118, 0x118);
struct Unk_11e5250_S3 {
    virtual void vf0();
    virtual void vf1();
    virtual void vf2();
    virtual void vf3();
};
struct Unk_11e5250_S5 {
    virtual void vf0();
    virtual void vf1();
    virtual void vf2();
    virtual void vf3();
};
struct Unk_11e5250_S7 {
    virtual void vf0();
    virtual void vf1();
    virtual void vf2();
    virtual void vf3();
};
struct Unk_11e5250_S8 {
    virtual void vf0();
    virtual void vf1();
    virtual void vf2();
    virtual u64 vf3();
};
struct Unk_11e5250_S2 {
    u8 _0[0x48];
    u64 field_48;
};
PKMN_OFFSET_ASSERT(Unk_11e5250_S2, field_48, 0x48);
struct Unk_11e5250_S4 {
    u8 _0[0x48];
    u64 field_48;
};
PKMN_OFFSET_ASSERT(Unk_11e5250_S4, field_48, 0x48);
struct Unk_11e5250_S6 {
    u8 _0[0x48];
    u64 field_48;
};
PKMN_OFFSET_ASSERT(Unk_11e5250_S6, field_48, 0x48);
struct Unk_11e5250_S0 {
    u8 _0[0x48];
    u64 field_48;
};
PKMN_OFFSET_ASSERT(Unk_11e5250_S0, field_48, 0x48);
struct Unk_11e7590_Self {
    u8 _0[0x80];
    void* field_80;
    void* field_88;
    void* field_90;
    void* field_98;
    u8 _a0[0x10];
    void* field_b0;
};
PKMN_OFFSET_ASSERT(Unk_11e7590_Self, field_80, 0x80);
PKMN_OFFSET_ASSERT(Unk_11e7590_Self, field_88, 0x88);
PKMN_OFFSET_ASSERT(Unk_11e7590_Self, field_90, 0x90);
PKMN_OFFSET_ASSERT(Unk_11e7590_Self, field_98, 0x98);
PKMN_OFFSET_ASSERT(Unk_11e7590_Self, field_b0, 0xb0);
struct Unk_11e7c50_Self_48_48 {
    virtual void vf0();
    virtual void vf1();
    virtual void vf2();
    virtual void vf3();
};
struct Unk_11e7c50_Self_0;
struct Unk_11e7c50_Self_8;
struct Unk_11e7c50_Self_10;
struct Unk_11e7c50_Self_18;
struct Unk_11e7c50_Self_20;
struct Unk_11e7c50_Self_28;
struct Unk_11e7c50_Self_30;
struct Unk_11e7c50_Self_38;
struct Unk_11e7c50_Self_40;
struct Unk_11e7c50_Self_48;
struct Unk_11e7c50_Self {
    Unk_11e7c50_Self_0* field_0;
    Unk_11e7c50_Self_8* field_8;
    Unk_11e7c50_Self_10* field_10;
    Unk_11e7c50_Self_18* field_18;
    Unk_11e7c50_Self_20* field_20;
    Unk_11e7c50_Self_28* field_28;
    Unk_11e7c50_Self_30* field_30;
    Unk_11e7c50_Self_38* field_38;
    Unk_11e7c50_Self_40* field_40;
    Unk_11e7c50_Self_48* field_48;
};
PKMN_OFFSET_ASSERT(Unk_11e7c50_Self, field_0, 0x0);
PKMN_OFFSET_ASSERT(Unk_11e7c50_Self, field_8, 0x8);
PKMN_OFFSET_ASSERT(Unk_11e7c50_Self, field_10, 0x10);
PKMN_OFFSET_ASSERT(Unk_11e7c50_Self, field_18, 0x18);
PKMN_OFFSET_ASSERT(Unk_11e7c50_Self, field_20, 0x20);
PKMN_OFFSET_ASSERT(Unk_11e7c50_Self, field_28, 0x28);
PKMN_OFFSET_ASSERT(Unk_11e7c50_Self, field_30, 0x30);
PKMN_OFFSET_ASSERT(Unk_11e7c50_Self, field_38, 0x38);
PKMN_OFFSET_ASSERT(Unk_11e7c50_Self, field_40, 0x40);
PKMN_OFFSET_ASSERT(Unk_11e7c50_Self, field_48, 0x48);
struct Unk_11e7c50_Self_40_48 {
    virtual void vf0();
    virtual void vf1();
    virtual void vf2();
    virtual void vf3();
};
struct Unk_11e7c50_Self_38_48 {
    virtual void vf0();
    virtual void vf1();
    virtual void vf2();
    virtual void vf3();
};
struct Unk_11e7c50_Self_30_48 {
    virtual void vf0();
    virtual void vf1();
    virtual void vf2();
    virtual void vf3();
};
struct Unk_11e7c50_Self_28_48 {
    virtual void vf0();
    virtual void vf1();
    virtual void vf2();
    virtual void vf3();
};
struct Unk_11e7c50_Self_20_48 {
    virtual void vf0();
    virtual void vf1();
    virtual void vf2();
    virtual void vf3();
};
struct Unk_11e7c50_Self_18_48 {
    virtual void vf0();
    virtual void vf1();
    virtual void vf2();
    virtual void vf3();
};
struct Unk_11e7c50_Self_10_48 {
    virtual void vf0();
    virtual void vf1();
    virtual void vf2();
    virtual void vf3();
};
struct Unk_11e7c50_Self_8_48 {
    virtual void vf0();
    virtual void vf1();
    virtual void vf2();
    virtual void vf3();
};
struct Unk_11e7c50_Self_0_48 {
    virtual void vf0();
    virtual void vf1();
    virtual void vf2();
    virtual u64 vf3();
};
struct Unk_11e7c50_Self_48 {
    u8 _0[0x48];
    u64 field_48;
};
PKMN_OFFSET_ASSERT(Unk_11e7c50_Self_48, field_48, 0x48);
struct Unk_11e7c50_Self_40 {
    u8 _0[0x48];
    u64 field_48;
};
PKMN_OFFSET_ASSERT(Unk_11e7c50_Self_40, field_48, 0x48);
struct Unk_11e7c50_Self_38 {
    u8 _0[0x48];
    u64 field_48;
};
PKMN_OFFSET_ASSERT(Unk_11e7c50_Self_38, field_48, 0x48);
struct Unk_11e7c50_Self_30 {
    u8 _0[0x48];
    u64 field_48;
};
PKMN_OFFSET_ASSERT(Unk_11e7c50_Self_30, field_48, 0x48);
struct Unk_11e7c50_Self_28 {
    u8 _0[0x48];
    u64 field_48;
};
PKMN_OFFSET_ASSERT(Unk_11e7c50_Self_28, field_48, 0x48);
struct Unk_11e7c50_Self_20 {
    u8 _0[0x48];
    u64 field_48;
};
PKMN_OFFSET_ASSERT(Unk_11e7c50_Self_20, field_48, 0x48);
struct Unk_11e7c50_Self_18 {
    u8 _0[0x48];
    u64 field_48;
};
PKMN_OFFSET_ASSERT(Unk_11e7c50_Self_18, field_48, 0x48);
struct Unk_11e7c50_Self_10 {
    u8 _0[0x48];
    u64 field_48;
};
PKMN_OFFSET_ASSERT(Unk_11e7c50_Self_10, field_48, 0x48);
struct Unk_11e7c50_Self_8 {
    u8 _0[0x48];
    u64 field_48;
};
PKMN_OFFSET_ASSERT(Unk_11e7c50_Self_8, field_48, 0x48);
struct Unk_11e7c50_Self_0 {
    u8 _0[0x48];
    u64 field_48;
};
PKMN_OFFSET_ASSERT(Unk_11e7c50_Self_0, field_48, 0x48);
struct Unk_11ea150_Self_0 {
    u8 _0[0x808];
    void* field_808;
};
PKMN_OFFSET_ASSERT(Unk_11ea150_Self_0, field_808, 0x808);
struct Unk_11ea840_Self_0 {
    u8 _0[0x808];
    void* field_808;
};
PKMN_OFFSET_ASSERT(Unk_11ea840_Self_0, field_808, 0x808);
struct Unk_11ea8b0_Self_0 {
    u8 _0[0x700];
    u64 field_700;
    u8 _708[0x18];
    u8 field_720[0x8];
};
PKMN_OFFSET_ASSERT(Unk_11ea8b0_Self_0, field_700, 0x700);
PKMN_OFFSET_ASSERT(Unk_11ea8b0_Self_0, field_720, 0x720);
struct Unk_11ebc10_Self_0 {
    u8 _0[0x100];
    u64 field_100;
    u8 _108[0x18];
    u8 field_120[0x8];
};
PKMN_OFFSET_ASSERT(Unk_11ebc10_Self_0, field_100, 0x100);
PKMN_OFFSET_ASSERT(Unk_11ebc10_Self_0, field_120, 0x120);
struct Unk_11ebfa0_Self {
    u8 _0[0x1a0];
    u64 field_1a0;
    u64 field_1a8;
};
PKMN_OFFSET_ASSERT(Unk_11ebfa0_Self, field_1a0, 0x1a0);
PKMN_OFFSET_ASSERT(Unk_11ebfa0_Self, field_1a8, 0x1a8);
struct Unk_112e830_Result {
    u64 field_0;
    u64 field_8;
};
PKMN_OFFSET_ASSERT(Unk_112e830_Result, field_0, 0x0);
PKMN_OFFSET_ASSERT(Unk_112e830_Result, field_8, 0x8);
struct Unk_11ebfd0_Self_68_60 {
    virtual Unk_239a418_Type* vf0();
};
struct Unk_989700_Result_48 {
    virtual void vf0();
    virtual void vf1();
    virtual void vf2();
    virtual u64 vf3();
};
struct Unk_11ebfd0_Self_68;
struct Unk_11ebfd0_Self {
    u8 _0[0x8];
    void* field_8;
    u8 _10[0x58];
    Unk_11ebfd0_Self_68* field_68;
};
PKMN_OFFSET_ASSERT(Unk_11ebfd0_Self, field_8, 0x8);
PKMN_OFFSET_ASSERT(Unk_11ebfd0_Self, field_68, 0x68);
struct Unk_11ebfd0_Self_68 {
    u8 _0[0x60];
    Unk_11ebfd0_Self_68_60* field_60;
};
PKMN_OFFSET_ASSERT(Unk_11ebfd0_Self_68, field_60, 0x60);
struct Unk_989700_Result {
    u8 _0[0x48];
    u64 field_48;
};
PKMN_OFFSET_ASSERT(Unk_989700_Result, field_48, 0x48);
struct Unk_27771d8 {
    static Unk_239a418_Type* Unk_GetType();
};
struct Unk_27771c8 {
    static Unk_239a418_Type* Unk_GetType() {
        static Unk_239a418_Type type(Unk_27771d8::Unk_GetType());
        return &type;
    }
};
struct Unk_11ee2a0_Self_0 {
    u8 _0[0x100];
    u64 field_100;
    u8 _108[0x18];
    u8 field_120[0x8];
};
PKMN_OFFSET_ASSERT(Unk_11ee2a0_Self_0, field_100, 0x100);
PKMN_OFFSET_ASSERT(Unk_11ee2a0_Self_0, field_120, 0x120);
struct Unk_11ee2e0_Self_0 {
    u8 _0[0x180];
    u64 field_180;
    u8 _188[0x18];
    u8 field_1a0[0x8];
};
PKMN_OFFSET_ASSERT(Unk_11ee2e0_Self_0, field_180, 0x180);
PKMN_OFFSET_ASSERT(Unk_11ee2e0_Self_0, field_1a0, 0x1a0);
struct Unk_11eea60_Self_8;
struct Unk_11eea60_Self_118;
struct Unk_11eea60_Self {
    u8 _0[0x8];
    Unk_11eea60_Self_8* field_8;
    u64 field_10;
    u64 field_18;
    u64 field_20;
    u64 field_28;
    u8 field_30[0x60];
    u64 field_90;
    u64 field_98;
    u64 field_a0;
    u64 field_a8;
    u8 field_b0[0x60];
    u8 field_110[0x8];
    Unk_11eea60_Self_118* field_118;
    u64 field_120;
    u64 field_128;
    u64 field_130;
    u64 field_138;
    u8 field_140[0x60];
    u64 field_1a0;
    u64 field_1a8;
    u64 field_1b0;
    u64 field_1b8;
    u8 field_1c0[0x8];
};
PKMN_OFFSET_ASSERT(Unk_11eea60_Self, field_8, 0x8);
PKMN_OFFSET_ASSERT(Unk_11eea60_Self, field_10, 0x10);
PKMN_OFFSET_ASSERT(Unk_11eea60_Self, field_18, 0x18);
PKMN_OFFSET_ASSERT(Unk_11eea60_Self, field_20, 0x20);
PKMN_OFFSET_ASSERT(Unk_11eea60_Self, field_28, 0x28);
PKMN_OFFSET_ASSERT(Unk_11eea60_Self, field_30, 0x30);
PKMN_OFFSET_ASSERT(Unk_11eea60_Self, field_90, 0x90);
PKMN_OFFSET_ASSERT(Unk_11eea60_Self, field_98, 0x98);
PKMN_OFFSET_ASSERT(Unk_11eea60_Self, field_a0, 0xa0);
PKMN_OFFSET_ASSERT(Unk_11eea60_Self, field_a8, 0xa8);
PKMN_OFFSET_ASSERT(Unk_11eea60_Self, field_b0, 0xb0);
PKMN_OFFSET_ASSERT(Unk_11eea60_Self, field_110, 0x110);
PKMN_OFFSET_ASSERT(Unk_11eea60_Self, field_118, 0x118);
PKMN_OFFSET_ASSERT(Unk_11eea60_Self, field_120, 0x120);
PKMN_OFFSET_ASSERT(Unk_11eea60_Self, field_128, 0x128);
PKMN_OFFSET_ASSERT(Unk_11eea60_Self, field_130, 0x130);
PKMN_OFFSET_ASSERT(Unk_11eea60_Self, field_138, 0x138);
PKMN_OFFSET_ASSERT(Unk_11eea60_Self, field_140, 0x140);
PKMN_OFFSET_ASSERT(Unk_11eea60_Self, field_1a0, 0x1a0);
PKMN_OFFSET_ASSERT(Unk_11eea60_Self, field_1a8, 0x1a8);
PKMN_OFFSET_ASSERT(Unk_11eea60_Self, field_1b0, 0x1b0);
PKMN_OFFSET_ASSERT(Unk_11eea60_Self, field_1b8, 0x1b8);
PKMN_OFFSET_ASSERT(Unk_11eea60_Self, field_1c0, 0x1c0);
struct Unk_11eea60_Self_118_48 {
    virtual void vf0();
    virtual void vf1();
    virtual void vf2();
    virtual void vf3();
};
struct Unk_11eea60_Self_8_48 {
    virtual void vf0();
    virtual void vf1();
    virtual void vf2();
    virtual u64 vf3();
};
struct Unk_11eea60_Self_118 {
    u8 _0[0x48];
    u64 field_48;
};
PKMN_OFFSET_ASSERT(Unk_11eea60_Self_118, field_48, 0x48);
struct Unk_11eea60_Self_8 {
    u8 _0[0x48];
    u64 field_48;
};
PKMN_OFFSET_ASSERT(Unk_11eea60_Self_8, field_48, 0x48);
struct Unk_236d3d8 {
    virtual void vf0();
    virtual void vf1();
    Unk_236d3d8() {}
};
struct Unk_11f19c0_Self_0 {
    u8 _0[0x960];
    u64 field_960;
    u64 field_968;
    u64 field_970;
    u64 field_978;
    u8 field_980[0x60];
    u64 field_9e0;
    u64 field_9e8;
    u64 field_9f0;
    u64 field_9f8;
    u8 field_a00[0x518];
    void* field_f18;
};
PKMN_OFFSET_ASSERT(Unk_11f19c0_Self_0, field_960, 0x960);
PKMN_OFFSET_ASSERT(Unk_11f19c0_Self_0, field_968, 0x968);
PKMN_OFFSET_ASSERT(Unk_11f19c0_Self_0, field_970, 0x970);
PKMN_OFFSET_ASSERT(Unk_11f19c0_Self_0, field_978, 0x978);
PKMN_OFFSET_ASSERT(Unk_11f19c0_Self_0, field_980, 0x980);
PKMN_OFFSET_ASSERT(Unk_11f19c0_Self_0, field_9e0, 0x9e0);
PKMN_OFFSET_ASSERT(Unk_11f19c0_Self_0, field_9e8, 0x9e8);
PKMN_OFFSET_ASSERT(Unk_11f19c0_Self_0, field_9f0, 0x9f0);
PKMN_OFFSET_ASSERT(Unk_11f19c0_Self_0, field_9f8, 0x9f8);
PKMN_OFFSET_ASSERT(Unk_11f19c0_Self_0, field_a00, 0xa00);
PKMN_OFFSET_ASSERT(Unk_11f19c0_Self_0, field_f18, 0xf18);
struct Unk_11f1a70_Self_0_f18;
struct Unk_11f1a70_Self_0 {
    u8 _0[0x960];
    u64 field_960;
    u64 field_968;
    u64 field_970;
    u64 field_978;
    u8 field_980[0xe0];
    u64 field_a60;
    u64 field_a68;
    u64 field_a70;
    u64 field_a78;
    u8 field_a80[0x498];
    Unk_11f1a70_Self_0_f18* field_f18;
};
PKMN_OFFSET_ASSERT(Unk_11f1a70_Self_0, field_960, 0x960);
PKMN_OFFSET_ASSERT(Unk_11f1a70_Self_0, field_968, 0x968);
PKMN_OFFSET_ASSERT(Unk_11f1a70_Self_0, field_970, 0x970);
PKMN_OFFSET_ASSERT(Unk_11f1a70_Self_0, field_978, 0x978);
PKMN_OFFSET_ASSERT(Unk_11f1a70_Self_0, field_980, 0x980);
PKMN_OFFSET_ASSERT(Unk_11f1a70_Self_0, field_a60, 0xa60);
PKMN_OFFSET_ASSERT(Unk_11f1a70_Self_0, field_a68, 0xa68);
PKMN_OFFSET_ASSERT(Unk_11f1a70_Self_0, field_a70, 0xa70);
PKMN_OFFSET_ASSERT(Unk_11f1a70_Self_0, field_a78, 0xa78);
PKMN_OFFSET_ASSERT(Unk_11f1a70_Self_0, field_a80, 0xa80);
PKMN_OFFSET_ASSERT(Unk_11f1a70_Self_0, field_f18, 0xf18);
struct Unk_11f1a70_Self_0_f18_48 {
    virtual void vf0();
    virtual void vf1();
    virtual void vf2();
    virtual void vf3();
};
struct Unk_11f1a70_Self_0_f18 {
    u8 _0[0x48];
    u64 field_48;
};
PKMN_OFFSET_ASSERT(Unk_11f1a70_Self_0_f18, field_48, 0x48);
struct Unk_11f2810_Self_5a0 {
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
};
struct Unk_11f2810_Self {
    u8 _0[0x5a0];
    u64 field_5a0;
};
PKMN_OFFSET_ASSERT(Unk_11f2810_Self, field_5a0, 0x5a0);
struct Unk_11f2850_Self {
    u8 _0[0x5f0];
    u8 field_5f0;
};
PKMN_OFFSET_ASSERT(Unk_11f2850_Self, field_5f0, 0x5f0);
struct Unk_11f3bf0_Self_5a0 {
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
};
struct Unk_11f3bf0_Self_5b0_48 {
    virtual void vf0();
    virtual void vf1();
    virtual void vf2();
    virtual void vf3();
};
struct Unk_11f3bf0_Self_5b0;
struct Unk_11f3bf0_Self {
    u8 _0[0x5a0];
    u64 field_5a0;
    u8 _5a8[0x8];
    Unk_11f3bf0_Self_5b0* field_5b0;
};
PKMN_OFFSET_ASSERT(Unk_11f3bf0_Self, field_5a0, 0x5a0);
PKMN_OFFSET_ASSERT(Unk_11f3bf0_Self, field_5b0, 0x5b0);
struct Unk_11f3bf0_Self_5b0 {
    u8 _0[0x48];
    u64 field_48;
    u8 _50[0x80];
    u8 field_d0[0x8];
};
PKMN_OFFSET_ASSERT(Unk_11f3bf0_Self_5b0, field_48, 0x48);
PKMN_OFFSET_ASSERT(Unk_11f3bf0_Self_5b0, field_d0, 0xd0);
struct Unk_11f3e50_S0 {
    u8 _0[0x400];
    void* field_400;
    u8 _408[0x18];
    void* field_420;
    u8 _428[0x18];
    void* field_440;
};
PKMN_OFFSET_ASSERT(Unk_11f3e50_S0, field_400, 0x400);
PKMN_OFFSET_ASSERT(Unk_11f3e50_S0, field_420, 0x420);
PKMN_OFFSET_ASSERT(Unk_11f3e50_S0, field_440, 0x440);
struct Unk_11f3e50_Self {
    u8 _0[0x110];
    u8 field_110[0x8];
};
PKMN_OFFSET_ASSERT(Unk_11f3e50_Self, field_110, 0x110);
struct Unk_11f3e50_S1 {
    u8 _0[0x8];
};
struct Unk_11f3e50_S2 {
    u8 _0[0x8];
};
struct Unk_11f3e50_S3 {
    u8 _0[0x8];
};
struct Unk_11f4690_Self_5a0 {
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
};
struct Unk_11f4690_Locala0 {
    u64 field_0;
    u64 field_8;
    u64 field_10;
    u64 field_18;
    u8 field_20[0x60];
};
PKMN_OFFSET_ASSERT(Unk_11f4690_Locala0, field_0, 0x0);
PKMN_OFFSET_ASSERT(Unk_11f4690_Locala0, field_8, 0x8);
PKMN_OFFSET_ASSERT(Unk_11f4690_Locala0, field_10, 0x10);
PKMN_OFFSET_ASSERT(Unk_11f4690_Locala0, field_18, 0x18);
PKMN_OFFSET_ASSERT(Unk_11f4690_Locala0, field_20, 0x20);
struct Unk_11f4690_Self {
    u8 _0[0x5a0];
    u64 field_5a0;
};
PKMN_OFFSET_ASSERT(Unk_11f4690_Self, field_5a0, 0x5a0);
struct Unk_11f4770_Self_5f8;
struct Unk_11f4770_Self_5f8_48 {
    virtual void vf0();
    virtual void vf1();
    virtual void vf2();
    virtual Unk_11f4770_Self_5f8* vf3();
};
struct Unk_11f4770_Self {
    u8 _0[0x5f8];
    Unk_11f4770_Self_5f8* field_5f8;
};
PKMN_OFFSET_ASSERT(Unk_11f4770_Self, field_5f8, 0x5f8);
struct Unk_11f4770_Self_5f8 {
    u8 _0[0x48];
    u64 field_48;
};
PKMN_OFFSET_ASSERT(Unk_11f4770_Self_5f8, field_48, 0x48);
struct Unk_11f4d70_Self_10_48 {
    virtual void vf0();
    virtual void vf1();
    virtual void vf2();
    virtual void vf3();
};
struct Unk_11f4d70_Self_10;
struct Unk_11f4d70_Self {
    u8 _0[0x10];
    Unk_11f4d70_Self_10* field_10;
};
PKMN_OFFSET_ASSERT(Unk_11f4d70_Self, field_10, 0x10);
struct Unk_11f4d70_Self_10 {
    u8 _0[0x48];
    u64 field_48;
};
PKMN_OFFSET_ASSERT(Unk_11f4d70_Self_10, field_48, 0x48);
struct Unk_11f4dd0_Self_10_48 {
    virtual void vf0();
    virtual void vf1();
    virtual void vf2();
    virtual void vf3();
};
struct Unk_11f4dd0_Self_10;
struct Unk_11f4dd0_Self {
    u8 _0[0x10];
    Unk_11f4dd0_Self_10* field_10;
};
PKMN_OFFSET_ASSERT(Unk_11f4dd0_Self, field_10, 0x10);
struct Unk_11f4dd0_Self_10 {
    u8 _0[0x48];
    u64 field_48;
};
PKMN_OFFSET_ASSERT(Unk_11f4dd0_Self_10, field_48, 0x48);
struct Unk_11f4e70_Self_10;
struct Unk_11f4e70_Self_18;
struct Unk_11f4e70_Self {
    u8 _0[0x10];
    Unk_11f4e70_Self_10* field_10;
    Unk_11f4e70_Self_18* field_18;
};
PKMN_OFFSET_ASSERT(Unk_11f4e70_Self, field_10, 0x10);
PKMN_OFFSET_ASSERT(Unk_11f4e70_Self, field_18, 0x18);
struct Unk_11f4e70_Self_18_48 {
    virtual void vf0();
    virtual void vf1();
    virtual void vf2();
    virtual void vf3();
};
struct Unk_11f4e70_Self_10_48 {
    virtual void vf0();
    virtual void vf1();
    virtual void vf2();
    virtual u64 vf3();
};
struct Unk_11f4e70_Self_18 {
    u8 _0[0x48];
    u64 field_48;
};
PKMN_OFFSET_ASSERT(Unk_11f4e70_Self_18, field_48, 0x48);
struct Unk_11f4e70_Self_10 {
    u8 _0[0x48];
    u64 field_48;
};
PKMN_OFFSET_ASSERT(Unk_11f4e70_Self_10, field_48, 0x48);
struct Unk_2422728_0 {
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
};
struct Unk_2422728_8 {
    virtual void vf8_0();
    virtual void vf8_1();
    virtual void vf8_2();
    virtual void vf8_3();
    virtual void vf8_4();
};
struct Unk_2422728 : Unk_2422728_0, Unk_2422728_8 {
    void vf0();
    Unk_2422728() {}
};
struct Unk_11f6330_Self_80;
struct Unk_11f6330_Self {
    u8 _0[0x62];
    u16 field_62;
    u8 _64[0x4];
    u64 field_68;
    u8 _70[0x8];
    u64 field_78;
    Unk_11f6330_Self_80* field_80;
    u8 field_88[0x8];
};
PKMN_OFFSET_ASSERT(Unk_11f6330_Self, field_62, 0x62);
PKMN_OFFSET_ASSERT(Unk_11f6330_Self, field_68, 0x68);
PKMN_OFFSET_ASSERT(Unk_11f6330_Self, field_78, 0x78);
PKMN_OFFSET_ASSERT(Unk_11f6330_Self, field_80, 0x80);
PKMN_OFFSET_ASSERT(Unk_11f6330_Self, field_88, 0x88);
struct Unk_11f6330_Self_80 {
    virtual Unk_11f6330_Self_80* vf0(void*, u32, u64, u16, u64);
};
struct Unk_11f6360_Self {
    u8 _0[0x60];
    u16 field_60;
    u8 _62[0x16];
    u64 field_78;
    u8 _80[0x8];
    u64 field_88;
    u64 field_90;
    u64 field_98;
    u64 field_a0;
    u64 field_a8;
};
PKMN_OFFSET_ASSERT(Unk_11f6360_Self, field_60, 0x60);
PKMN_OFFSET_ASSERT(Unk_11f6360_Self, field_78, 0x78);
PKMN_OFFSET_ASSERT(Unk_11f6360_Self, field_88, 0x88);
PKMN_OFFSET_ASSERT(Unk_11f6360_Self, field_90, 0x90);
PKMN_OFFSET_ASSERT(Unk_11f6360_Self, field_98, 0x98);
PKMN_OFFSET_ASSERT(Unk_11f6360_Self, field_a0, 0xa0);
PKMN_OFFSET_ASSERT(Unk_11f6360_Self, field_a8, 0xa8);
struct Unk_11f6360_Arg1 {
    u64 field_0;
    u64 field_8;
    u64 field_10;
    u64 field_18;
    u64 field_20;
};
PKMN_OFFSET_ASSERT(Unk_11f6360_Arg1, field_0, 0x0);
PKMN_OFFSET_ASSERT(Unk_11f6360_Arg1, field_8, 0x8);
PKMN_OFFSET_ASSERT(Unk_11f6360_Arg1, field_10, 0x10);
PKMN_OFFSET_ASSERT(Unk_11f6360_Arg1, field_18, 0x18);
PKMN_OFFSET_ASSERT(Unk_11f6360_Arg1, field_20, 0x20);
void Unk_5cf8d0(nn::os::LightEventType*);
u32 Unk_1136910_getField368(const Unk_1136910*);
bool Unk_113c440(Unk_239a418*);
void Unk_1160e20(Unk_239a418*, const Unk_241c218_Pair&, u32);
void Unk_112e920(Unk_239a418*, const Unk_241c218_Pair&);
void* Unk_112ea00(Unk_241b710_Self*);
void Unk_112e3e0(void*, bool);
void* Unk_68d9f0(void*);
void Unk_68d9b0(u64);
void* Unk_68d950(void*, u32);
Unk_112e830_Result* Unk_112e830(Unk_241b710_Self*);
Unk_989700_Result* Unk_989700(void*, void*, void*);
void Unk_618ec0(void*, Unk_239bd80*, const u64&);
u64 Unk_619060(Unk_619060_0*, bool, const u64&);
void Unk_5e2bc0(Unk_239a418*, void*);
bool Unk_c1b2c0(Unk_c1b030*);
bool Unk_c1bd10(Unk_c1b030*);
void Unk_c43ed0(u64, u32, u32, u32);
extern u64 Unk_24ba638;
void Unk_11dc640(void*, u64);
void Unk_11f2870(void*);
bool Unk_6d1070(void*);
void Unk_11debf0(void*, u64);
s32 Unk_117a970(void*, u64);
u64 Unk_1061810(u64);
void Unk_11f3f20(void*);
void Unk_11d26c0(void*, u32);
void* Unk_11c9150(void*, void*);
void* Unk_11c9430(void*, void*);
void* Unk_11c9710(void*, void*);
extern u64 Unk_27d1048;
void Unk_11de330(void*, void*);
void Unk_11f6620(void*);
void Unk_11f70e0(void*);

// 0x71011e3f80
Unk_11e3f80_S0* Unk_11e3f80(void* a0) {
    Unk_11e3f80_S1* self = reinterpret_cast<Unk_11e3f80_S1*>(static_cast<u8*>(a0) - 0x48);
    new (self) Unk_2421900;
    Unk_5cf8d0(reinterpret_cast<nn::os::LightEventType*>(self->field_3dc));
    u64 v0 = self->field_358;
    if (v0 != 0) {
        self->field_368 = 0;
        self->field_360 = 0;
        self->field_358 = 0;
        self->field_350 = 0;
        reinterpret_cast<void (*)(void*)>(v0)(self->field_370);
    }
    Unk_11e3f80_S2* p0 = self->field_330;
    if (p0 != nullptr) {
        reinterpret_cast<Unk_11e3f80_S3*>(&p0->field_48)->vf3();
        self->field_330 = nullptr;
    }
    Unk_11e3f80_S4* p1 = self->field_68;
    new (self) Unk_2399bf0;
    if (p1 != nullptr) {
        reinterpret_cast<Unk_11e3f80_S5*>(&p1->field_48)->vf3();
        self->field_68 = nullptr;
    }
    Unk_11e3f80_S0* p2 = self->field_58;
    new (self) Unk_23c1b18;
    if (p2 != nullptr) {
        u64 r0 = reinterpret_cast<Unk_11e3f80_S6*>(&p2->field_48)->vf3();
        self->field_58 = nullptr;
        return reinterpret_cast<Unk_11e3f80_S0*>(r0);
    }
    return p2;
}

// 0x71011e4630
bool Unk_11e4630(void* a0, void* a1) {
    u32** self = static_cast<u32**>(a0);
    void** p1_ = static_cast<void**>(a1);
    void* p0 = *p1_;
    if (Unk_1136910_getField368(static_cast<const Unk_1136910*>(p0)) != **self) {
        return false;
    }
    if (!Unk_113c440(static_cast<Unk_239a418*>(p0))) {
        return false;
    }
    Unk_11e4630_Local30 l0;
    l0.field_0 = 0x373b94ad3b0878d2;
    l0.field_8 = 0;
    Unk_1160e20(static_cast<Unk_239a418*>(p0), *reinterpret_cast<Unk_241c218_Pair*>(&l0), 2);
    return true;
}

// 0x71011e4770
void Unk_11e4770(void* a0) {
    Unk_112e920(static_cast<Unk_239a418*>(a0),
                *static_cast<Unk_241c218_Pair*>(Unk_112ea00(static_cast<Unk_241b710_Self*>(a0))));
}

// 0x71011e4bd0
void Unk_11e4bd0(void* a0, void* a1) {
    Unk_11e4bd0_Self* self = static_cast<Unk_11e4bd0_Self*>(a0);
    Unk_11e4bd0_Self_100** p1_ = static_cast<Unk_11e4bd0_Self_100**>(a1);
    Unk_11e4bd0_Self_100* p0 = *p1_;
    if (p0 != nullptr) {
        reinterpret_cast<Unk_11e4bd0_Self_100_48*>(&p0->field_48)->vf2();
    }
    Unk_11e4bd0_Self_100* p1 = self->field_100;
    self->field_100 = p0;
    if (p1 != nullptr) {
        reinterpret_cast<Unk_11e4bd0_Self_100_48*>(&p1->field_48)->vf3();
    }
    Unk_112e3e0(self, true);
}

// 0x71011e4c50
Unk_11e4c50_Self_58* Unk_11e4c50(void* a0) {
    Unk_11e4c50_Self* self = static_cast<Unk_11e4c50_Self*>(a0);
    new (self) Unk_2421a40;
    Unk_11e4c50_Self_118* p0 = self->field_118;
    if (p0 != nullptr) {
        reinterpret_cast<Unk_11e4c50_Self_118_48*>(&p0->field_48)->vf3();
        self->field_118 = nullptr;
    }
    Unk_11e4c50_Self_100* p1 = self->field_100;
    if (p1 != nullptr) {
        reinterpret_cast<Unk_11e4c50_Self_100_48*>(&p1->field_48)->vf3();
        self->field_100 = nullptr;
    }
    u64 v0 = self->field_88;
    if (v0 != 0) {
        self->field_90 = 0;
        self->field_98 = 0;
        self->field_80 = 0;
        self->field_88 = 0;
        reinterpret_cast<void (*)(void*)>(v0)(self->field_a0);
    }
    Unk_11e4c50_Self_68* p2 = self->field_68;
    new (self) Unk_2399bf0;
    if (p2 != nullptr) {
        reinterpret_cast<Unk_11e4c50_Self_68_48*>(&p2->field_48)->vf3();
        self->field_68 = nullptr;
    }
    Unk_11e4c50_Self_58* p3 = self->field_58;
    new (self) Unk_23c1b18;
    if (p3 != nullptr) {
        u64 r0 = reinterpret_cast<Unk_11e4c50_Self_58_48*>(&p3->field_48)->vf3();
        self->field_58 = nullptr;
        return reinterpret_cast<Unk_11e4c50_Self_58*>(r0);
    }
    return p3;
}

// 0x71011e4d40
Unk_11e4d40_Self_58* Unk_11e4d40(void* a0) {
    Unk_11e4d40_Self* self = static_cast<Unk_11e4d40_Self*>(a0);
    new (self) Unk_2421a40;
    Unk_11e4d40_Self_118* p0 = self->field_118;
    if (p0 != nullptr) {
        reinterpret_cast<Unk_11e4d40_Self_118_48*>(&p0->field_48)->vf3();
        self->field_118 = nullptr;
    }
    Unk_11e4d40_Self_100* p1 = self->field_100;
    if (p1 != nullptr) {
        reinterpret_cast<Unk_11e4d40_Self_100_48*>(&p1->field_48)->vf3();
        self->field_100 = nullptr;
    }
    u64 v0 = self->field_88;
    if (v0 != 0) {
        self->field_90 = 0;
        self->field_98 = 0;
        self->field_80 = 0;
        self->field_88 = 0;
        reinterpret_cast<void (*)(void*)>(v0)(self->field_a0);
    }
    Unk_11e4d40_Self_68* p2 = self->field_68;
    new (self) Unk_2399bf0;
    if (p2 != nullptr) {
        reinterpret_cast<Unk_11e4d40_Self_68_48*>(&p2->field_48)->vf3();
        self->field_68 = nullptr;
    }
    Unk_11e4d40_Self_58* p3 = self->field_58;
    new (self) Unk_23c1b18;
    if (p3 != nullptr) {
        u64 r0 = reinterpret_cast<Unk_11e4d40_Self_58_48*>(&p3->field_48)->vf3();
        self->field_58 = nullptr;
        return reinterpret_cast<Unk_11e4d40_Self_58*>(r0);
    }
    return p3;
}

// 0x71011e4ea0
Unk_11e4ea0_S0* Unk_11e4ea0(void* a0) {
    Unk_11e4ea0_S1* self = reinterpret_cast<Unk_11e4ea0_S1*>(static_cast<u8*>(a0) - 0x48);
    new (self) Unk_2421a40;
    Unk_11e4ea0_S2* p0 = self->field_118;
    if (p0 != nullptr) {
        reinterpret_cast<Unk_11e4ea0_S3*>(&p0->field_48)->vf3();
        self->field_118 = nullptr;
    }
    Unk_11e4ea0_S4* p1 = self->field_100;
    if (p1 != nullptr) {
        reinterpret_cast<Unk_11e4ea0_S5*>(&p1->field_48)->vf3();
        self->field_100 = nullptr;
    }
    u64 v0 = self->field_88;
    if (v0 != 0) {
        self->field_90 = 0;
        self->field_98 = 0;
        self->field_80 = 0;
        self->field_88 = 0;
        reinterpret_cast<void (*)(void*)>(v0)(self->field_a0);
    }
    Unk_11e4ea0_S6* p2 = self->field_68;
    new (self) Unk_2399bf0;
    if (p2 != nullptr) {
        reinterpret_cast<Unk_11e4ea0_S7*>(&p2->field_48)->vf3();
        self->field_68 = nullptr;
    }
    Unk_11e4ea0_S0* p3 = self->field_58;
    new (self) Unk_23c1b18;
    if (p3 != nullptr) {
        u64 r0 = reinterpret_cast<Unk_11e4ea0_S8*>(&p3->field_48)->vf3();
        self->field_58 = nullptr;
        return reinterpret_cast<Unk_11e4ea0_S0*>(r0);
    }
    return p3;
}

// 0x71011e4f90
Unk_11e4f90_S0* Unk_11e4f90(void* a0) {
    Unk_11e4f90_S1* self = reinterpret_cast<Unk_11e4f90_S1*>(static_cast<u8*>(a0) - 0x48);
    new (self) Unk_2421a40;
    Unk_11e4f90_S2* p0 = self->field_118;
    if (p0 != nullptr) {
        reinterpret_cast<Unk_11e4f90_S3*>(&p0->field_48)->vf3();
        self->field_118 = nullptr;
    }
    Unk_11e4f90_S4* p1 = self->field_100;
    if (p1 != nullptr) {
        reinterpret_cast<Unk_11e4f90_S5*>(&p1->field_48)->vf3();
        self->field_100 = nullptr;
    }
    u64 v0 = self->field_88;
    if (v0 != 0) {
        self->field_90 = 0;
        self->field_98 = 0;
        self->field_80 = 0;
        self->field_88 = 0;
        reinterpret_cast<void (*)(void*)>(v0)(self->field_a0);
    }
    Unk_11e4f90_S6* p2 = self->field_68;
    new (self) Unk_2399bf0;
    if (p2 != nullptr) {
        reinterpret_cast<Unk_11e4f90_S7*>(&p2->field_48)->vf3();
        self->field_68 = nullptr;
    }
    Unk_11e4f90_S0* p3 = self->field_58;
    new (self) Unk_23c1b18;
    if (p3 != nullptr) {
        u64 r0 = reinterpret_cast<Unk_11e4f90_S8*>(&p3->field_48)->vf3();
        self->field_58 = nullptr;
        return reinterpret_cast<Unk_11e4f90_S0*>(r0);
    }
    return p3;
}

// 0x71011e5160
Unk_11e5160_S0* Unk_11e5160(void* a0) {
    Unk_11e5160_S1* self = reinterpret_cast<Unk_11e5160_S1*>(static_cast<u8*>(a0) - 0x50);
    new (self) Unk_2421a40;
    Unk_11e5160_S2* p0 = self->field_118;
    if (p0 != nullptr) {
        reinterpret_cast<Unk_11e5160_S3*>(&p0->field_48)->vf3();
        self->field_118 = nullptr;
    }
    Unk_11e5160_S4* p1 = self->field_100;
    if (p1 != nullptr) {
        reinterpret_cast<Unk_11e5160_S5*>(&p1->field_48)->vf3();
        self->field_100 = nullptr;
    }
    u64 v0 = self->field_88;
    if (v0 != 0) {
        self->field_90 = 0;
        self->field_98 = 0;
        self->field_80 = 0;
        self->field_88 = 0;
        reinterpret_cast<void (*)(void*)>(v0)(self->field_a0);
    }
    Unk_11e5160_S6* p2 = self->field_68;
    new (self) Unk_2399bf0;
    if (p2 != nullptr) {
        reinterpret_cast<Unk_11e5160_S7*>(&p2->field_48)->vf3();
        self->field_68 = nullptr;
    }
    Unk_11e5160_S0* p3 = self->field_58;
    new (self) Unk_23c1b18;
    if (p3 != nullptr) {
        u64 r0 = reinterpret_cast<Unk_11e5160_S8*>(&p3->field_48)->vf3();
        self->field_58 = nullptr;
        return reinterpret_cast<Unk_11e5160_S0*>(r0);
    }
    return p3;
}

// 0x71011e5250
Unk_11e5250_S0* Unk_11e5250(void* a0) {
    Unk_11e5250_S1* self = reinterpret_cast<Unk_11e5250_S1*>(static_cast<u8*>(a0) - 0x50);
    new (self) Unk_2421a40;
    Unk_11e5250_S2* p0 = self->field_118;
    if (p0 != nullptr) {
        reinterpret_cast<Unk_11e5250_S3*>(&p0->field_48)->vf3();
        self->field_118 = nullptr;
    }
    Unk_11e5250_S4* p1 = self->field_100;
    if (p1 != nullptr) {
        reinterpret_cast<Unk_11e5250_S5*>(&p1->field_48)->vf3();
        self->field_100 = nullptr;
    }
    u64 v0 = self->field_88;
    if (v0 != 0) {
        self->field_90 = 0;
        self->field_98 = 0;
        self->field_80 = 0;
        self->field_88 = 0;
        reinterpret_cast<void (*)(void*)>(v0)(self->field_a0);
    }
    Unk_11e5250_S6* p2 = self->field_68;
    new (self) Unk_2399bf0;
    if (p2 != nullptr) {
        reinterpret_cast<Unk_11e5250_S7*>(&p2->field_48)->vf3();
        self->field_68 = nullptr;
    }
    Unk_11e5250_S0* p3 = self->field_58;
    new (self) Unk_23c1b18;
    if (p3 != nullptr) {
        u64 r0 = reinterpret_cast<Unk_11e5250_S8*>(&p3->field_48)->vf3();
        self->field_58 = nullptr;
        return reinterpret_cast<Unk_11e5250_S0*>(r0);
    }
    return p3;
}

// 0x71011e7590
void* Unk_11e7590(void* a0) {
    Unk_11e7590_Self* self = static_cast<Unk_11e7590_Self*>(a0);
    void* p0 = self->field_b0;
    if (p0 != nullptr) {
        Unk_68d9f0(p0);
    }
    void* p1 = self->field_80;
    if (p1 != nullptr) {
        Unk_68d9f0(p1);
    }
    void* p2 = self->field_88;
    if (p2 != nullptr) {
        Unk_68d9f0(p2);
    }
    void* p3 = self->field_90;
    if (p3 != nullptr) {
        Unk_68d9f0(p3);
    }
    void* p4 = self->field_98;
    if (p4 != nullptr) {
        return Unk_68d9f0(p4);
    }
    return p4;
}

// 0x71011e7c50
Unk_11e7c50_Self_0* Unk_11e7c50(void* a0) {
    Unk_11e7c50_Self* self = static_cast<Unk_11e7c50_Self*>(a0);
    Unk_11e7c50_Self_48* p0 = self->field_48;
    if (p0 != nullptr) {
        reinterpret_cast<Unk_11e7c50_Self_48_48*>(&p0->field_48)->vf3();
        self->field_48 = nullptr;
    }
    Unk_11e7c50_Self_40* p1 = self->field_40;
    if (p1 != nullptr) {
        reinterpret_cast<Unk_11e7c50_Self_40_48*>(&p1->field_48)->vf3();
        self->field_40 = nullptr;
    }
    Unk_11e7c50_Self_38* p2 = self->field_38;
    if (p2 != nullptr) {
        reinterpret_cast<Unk_11e7c50_Self_38_48*>(&p2->field_48)->vf3();
        self->field_38 = nullptr;
    }
    Unk_11e7c50_Self_30* p3 = self->field_30;
    if (p3 != nullptr) {
        reinterpret_cast<Unk_11e7c50_Self_30_48*>(&p3->field_48)->vf3();
        self->field_30 = nullptr;
    }
    Unk_11e7c50_Self_28* p4 = self->field_28;
    if (p4 != nullptr) {
        reinterpret_cast<Unk_11e7c50_Self_28_48*>(&p4->field_48)->vf3();
        self->field_28 = nullptr;
    }
    Unk_11e7c50_Self_20* p5 = self->field_20;
    if (p5 != nullptr) {
        reinterpret_cast<Unk_11e7c50_Self_20_48*>(&p5->field_48)->vf3();
        self->field_20 = nullptr;
    }
    Unk_11e7c50_Self_18* p6 = self->field_18;
    if (p6 != nullptr) {
        reinterpret_cast<Unk_11e7c50_Self_18_48*>(&p6->field_48)->vf3();
        self->field_18 = nullptr;
    }
    Unk_11e7c50_Self_10* p7 = self->field_10;
    if (p7 != nullptr) {
        reinterpret_cast<Unk_11e7c50_Self_10_48*>(&p7->field_48)->vf3();
        self->field_10 = nullptr;
    }
    Unk_11e7c50_Self_8* p8 = self->field_8;
    if (p8 != nullptr) {
        reinterpret_cast<Unk_11e7c50_Self_8_48*>(&p8->field_48)->vf3();
        self->field_8 = nullptr;
    }
    Unk_11e7c50_Self_0* p9 = self->field_0;
    if (p9 != nullptr) {
        u64 r0 = reinterpret_cast<Unk_11e7c50_Self_0_48*>(&p9->field_48)->vf3();
        self->field_0 = nullptr;
        return reinterpret_cast<Unk_11e7c50_Self_0*>(r0);
    }
    return p9;
}

// 0x71011ea150
void* Unk_11ea150(void* a0) {
    Unk_11ea150_Self_0** self = static_cast<Unk_11ea150_Self_0**>(a0);
    Unk_11ea150_Self_0* p0 = *self;
    void* p1 = p0->field_808;
    if (p1 != nullptr) {
        Unk_68d9b0(reinterpret_cast<u64>(p1));
        return Unk_68d950(p0->field_808, 1);
    }
    return p1;
}

// 0x71011ea840
void* Unk_11ea840(void* a0) {
    Unk_11ea840_Self_0** self = static_cast<Unk_11ea840_Self_0**>(a0);
    Unk_11ea840_Self_0* p0 = *self;
    void* p1 = p0->field_808;
    if (p1 != nullptr) {
        Unk_68d9b0(reinterpret_cast<u64>(p1));
        return Unk_68d950(p0->field_808, 1);
    }
    return p1;
}

// 0x71011ea8b0
void Unk_11ea8b0(void* a0) {
    Unk_11ea8b0_Self_0** self = static_cast<Unk_11ea8b0_Self_0**>(a0);
    Unk_11ea8b0_Self_0* p0 = *self;
    reinterpret_cast<void (*)(void*)>(p0->field_700)(p0->field_720);
}

// 0x71011ebc10
void Unk_11ebc10(void* a0) {
    Unk_11ebc10_Self_0** self = static_cast<Unk_11ebc10_Self_0**>(a0);
    Unk_11ebc10_Self_0* p0 = *self;
    reinterpret_cast<void (*)(void*)>(p0->field_100)(p0->field_120);
}

// 0x71011ebfa0
void Unk_11ebfa0(void* a0) {
    Unk_11ebfa0_Self* self = static_cast<Unk_11ebfa0_Self*>(a0);
    Unk_112e830_Result* r0 = Unk_112e830(reinterpret_cast<Unk_241b710_Self*>(self));
    u64 v0 = r0->field_0;
    u64 v1 = r0->field_8;
    self->field_1a0 = v0;
    self->field_1a8 = v1;
}

// 0x71011ebfd0
u64 Unk_11ebfd0(void* a0, void* a1, void* a2) {
    Unk_11ebfd0_Self* self = static_cast<Unk_11ebfd0_Self*>(a0);
    void** p2_ = static_cast<void**>(a2);
    Unk_11ebfd0_Self_68* p0 = self->field_68;
    Unk_11ebfd0_Self_68_60* p2;
    if (p0 != nullptr) {
        Unk_11ebfd0_Self_68_60* p1 = p0->field_60;
        p2 = p1;
    } else {
        p2 = nullptr;
    }
    Unk_239a418_Type* p6;
    u64 l0;
    if (p2 != nullptr) {
        Unk_239a418_Type* r0 = p2->vf0();
        Unk_239a418_Type* p3 = Unk_27771c8::Unk_GetType();
        if (r0 != nullptr) {
            Unk_239a418_Type* p4 = r0;
            for (;;) {
                if (p4 == p3) {
                    break;
                }
                Unk_239a418_Type* p5 = p4->field_0;
                if (p5 == nullptr) {
                    p6 = p5;
                    Unk_989700_Result* r1 = Unk_989700(p6, self->field_8, a1);
                    if (r1 != nullptr) {
                        reinterpret_cast<Unk_989700_Result_48*>(&r1->field_48)->vf2();
                    }
                    void* p7 = *p2_;
                    l0 = 8;
                    Unk_618ec0(r1, static_cast<Unk_239bd80*>(p7), *&l0);
                    l0 = 0;
                    u64 r2 = Unk_619060(reinterpret_cast<Unk_619060_0*>(r1), true, *&l0);
                    if (r1 != nullptr) {
                        return reinterpret_cast<Unk_989700_Result_48*>(&r1->field_48)->vf3();
                    }
                    return r2;
                }
                p4 = p5;
            }
            p6 = reinterpret_cast<Unk_239a418_Type*>(reinterpret_cast<u8*>(p2) - 0x50);
        } else {
            p6 = r0;
        }
    } else {
        p6 = nullptr;
    }
    Unk_989700_Result* r3 = Unk_989700(p6, self->field_8, a1);
    if (r3 != nullptr) {
        reinterpret_cast<Unk_989700_Result_48*>(&r3->field_48)->vf2();
    }
    void* p8 = *p2_;
    l0 = 8;
    Unk_618ec0(r3, static_cast<Unk_239bd80*>(p8), *&l0);
    l0 = 0;
    u64 r4 = Unk_619060(reinterpret_cast<Unk_619060_0*>(r3), true, *&l0);
    if (r3 != nullptr) {
        return reinterpret_cast<Unk_989700_Result_48*>(&r3->field_48)->vf3();
    }
    return r4;
}

// 0x71011ee2a0
void Unk_11ee2a0(void* a0) {
    Unk_11ee2a0_Self_0** self = static_cast<Unk_11ee2a0_Self_0**>(a0);
    Unk_11ee2a0_Self_0* p0 = *self;
    reinterpret_cast<void (*)(void*)>(p0->field_100)(p0->field_120);
}

// 0x71011ee2e0
void Unk_11ee2e0(void* a0) {
    Unk_11ee2e0_Self_0** self = static_cast<Unk_11ee2e0_Self_0**>(a0);
    Unk_11ee2e0_Self_0* p0 = *self;
    reinterpret_cast<void (*)(void*)>(p0->field_180)(p0->field_1a0);
}

// 0x71011eea60
Unk_11eea60_Self_8* Unk_11eea60(void* a0) {
    Unk_11eea60_Self* self = static_cast<Unk_11eea60_Self*>(a0);
    new (reinterpret_cast<u8*>(self) + 0x110) Unk_236d3d8;
    Unk_11eea60_Self_118* p0 = self->field_118;
    if (p0 != nullptr) {
        Unk_5e2bc0(reinterpret_cast<Unk_239a418*>(p0), self->field_110);
        Unk_11eea60_Self_118* p1 = self->field_118;
        self->field_118 = nullptr;
        if (p1 != nullptr) {
            reinterpret_cast<Unk_11eea60_Self_118_48*>(&p1->field_48)->vf3();
        }
    } else {
        self->field_118 = nullptr;
    }
    u64 v0 = self->field_1a8;
    if (v0 != 0) {
        self->field_1b0 = 0;
        self->field_1b8 = 0;
        self->field_1a0 = 0;
        self->field_1a8 = 0;
        reinterpret_cast<void (*)(void*)>(v0)(self->field_1c0);
    }
    u64 v1 = self->field_128;
    if (v1 != 0) {
        self->field_130 = 0;
        self->field_138 = 0;
        self->field_120 = 0;
        self->field_128 = 0;
        reinterpret_cast<void (*)(void*)>(v1)(self->field_140);
    }
    Unk_11eea60_Self_118* p2 = self->field_118;
    if (p2 != nullptr) {
        reinterpret_cast<Unk_11eea60_Self_118_48*>(&p2->field_48)->vf3();
        self->field_118 = nullptr;
    }
    Unk_11eea60_Self_8* p3 = self->field_8;
    new (self) Unk_236d3d8;
    if (p3 != nullptr) {
        Unk_5e2bc0(reinterpret_cast<Unk_239a418*>(p3), self);
        Unk_11eea60_Self_8* p4 = self->field_8;
        self->field_8 = nullptr;
        if (p4 != nullptr) {
            reinterpret_cast<Unk_11eea60_Self_8_48*>(&p4->field_48)->vf3();
        }
    } else {
        self->field_8 = nullptr;
    }
    u64 v2 = self->field_98;
    if (v2 != 0) {
        self->field_a0 = 0;
        self->field_a8 = 0;
        self->field_90 = 0;
        self->field_98 = 0;
        reinterpret_cast<void (*)(void*)>(v2)(self->field_b0);
    }
    u64 v3 = self->field_18;
    if (v3 != 0) {
        self->field_20 = 0;
        self->field_28 = 0;
        self->field_10 = 0;
        self->field_18 = 0;
        reinterpret_cast<void (*)(void*)>(v3)(self->field_30);
    }
    Unk_11eea60_Self_8* p5 = self->field_8;
    if (p5 != nullptr) {
        u64 r0 = reinterpret_cast<Unk_11eea60_Self_8_48*>(&p5->field_48)->vf3();
        self->field_8 = nullptr;
        return reinterpret_cast<Unk_11eea60_Self_8*>(r0);
    }
    return p5;
}

// 0x71011f19c0
void Unk_11f19c0(void* a0) {
    Unk_11f19c0_Self_0** self = static_cast<Unk_11f19c0_Self_0**>(a0);
    Unk_11f19c0_Self_0* p0 = *self;
    if (!Unk_c1b2c0(static_cast<Unk_c1b030*>(p0->field_f18))) {
        return;
    }
    u64 v0 = p0->field_9e0;
    if (v0 != 0) {
        reinterpret_cast<void (*)(void*)>(v0)(p0->field_a00);
    }
    u64 v1 = p0->field_9e8;
    if (v1 != 0) {
        p0->field_9f0 = 0;
        p0->field_9f8 = 0;
        p0->field_9e0 = 0;
        p0->field_9e8 = 0;
        reinterpret_cast<void (*)(void*)>(v1)(p0->field_a00);
    }
    u64 v2 = p0->field_968;
    if (v2 == 0) {
        return;
    }
    p0->field_978 = 0;
    p0->field_970 = 0;
    p0->field_968 = 0;
    p0->field_960 = 0;
    reinterpret_cast<void (*)(void*)>(v2)(p0->field_980);
}

// 0x71011f1a70
void Unk_11f1a70(void* a0) {
    Unk_11f1a70_Self_0** self = static_cast<Unk_11f1a70_Self_0**>(a0);
    Unk_11f1a70_Self_0* p0 = *self;
    if (!Unk_c1bd10(reinterpret_cast<Unk_c1b030*>(p0->field_f18))) {
        return;
    }
    u64 v0 = p0->field_a60;
    if (v0 != 0) {
        reinterpret_cast<void (*)(void*)>(v0)(p0->field_a80);
    }
    u64 v1 = p0->field_a68;
    if (v1 != 0) {
        p0->field_a70 = 0;
        p0->field_a78 = 0;
        p0->field_a60 = 0;
        p0->field_a68 = 0;
        reinterpret_cast<void (*)(void*)>(v1)(p0->field_a80);
    }
    u64 v2 = p0->field_968;
    if (v2 != 0) {
        p0->field_978 = 0;
        p0->field_970 = 0;
        p0->field_968 = 0;
        p0->field_960 = 0;
        reinterpret_cast<void (*)(void*)>(v2)(p0->field_980);
    }
    Unk_11f1a70_Self_0_f18* p1 = p0->field_f18;
    p0->field_f18 = nullptr;
    if (p1 != nullptr) {
        reinterpret_cast<Unk_11f1a70_Self_0_f18_48*>(&p1->field_48)->vf3();
    }
    Unk_c43ed0(Unk_24ba638, 0, 0, 4);
}

// 0x71011f2810
void Unk_11f2810(void* a0, u64 a1) {
    Unk_11f2810_Self* self = static_cast<Unk_11f2810_Self*>(a0);
    reinterpret_cast<Unk_11f2810_Self_5a0*>(&self->field_5a0)->vf11();
    Unk_11dc640(self, a1);
}

// 0x71011f2850
void Unk_11f2850(void* a0, u16 a1) {
    Unk_11f2850_Self* self = static_cast<Unk_11f2850_Self*>(a0);
    u32 v0 = a1;
    if (v0 != 1) {
        if (v0 != 0) {
            return;
        }
        self->field_5f0 = 1;
        return;
    }
    Unk_11f2870(self);
}

// 0x71011f3bf0
void Unk_11f3bf0(void* a0, u64 a1) {
    Unk_11f3bf0_Self* self = static_cast<Unk_11f3bf0_Self*>(a0);
    reinterpret_cast<Unk_11f3bf0_Self_5a0*>(&self->field_5a0)->vf12();
    Unk_11f3bf0_Self_5b0* p0 = self->field_5b0;
    if (p0 != nullptr) {
        reinterpret_cast<Unk_11f3bf0_Self_5b0_48*>(&p0->field_48)->vf2();
        bool r0 = Unk_6d1070(p0->field_d0);
        reinterpret_cast<Unk_11f3bf0_Self_5b0_48*>(&p0->field_48)->vf3();
        if (r0) {
            return;
        }
    } else {
        if (Unk_6d1070(reinterpret_cast<void*>(0xd0))) {
            return;
        }
    }
    Unk_11debf0(self, a1);
}

// 0x71011f3e50
void Unk_11f3e50(void* a0, u32 a1, u64 a2) {
    Unk_11f3e50_Self* self = static_cast<Unk_11f3e50_Self*>(a0);
    if (a1 != 1) {
        return;
    }
    u64 v0 = Unk_27d1048;
    s32 r0 = Unk_117a970(self->field_110, a2);
    if (r0 < 0) {
        return;
    }
    if (Unk_1061810(v0) == a2) {
        if (r0 == 0) {
            return;
        }
        Unk_11f3f20(self);
        return;
    }
    Unk_11f3e50_S0* p0 = reinterpret_cast<Unk_11f3e50_S0*>(reinterpret_cast<u8*>(self) +
                                                           (static_cast<s64>(r0) << 3));
    Unk_11f3e50_S1 l0;
    Unk_11d26c0(Unk_11c9150(p0->field_400, &l0), 1);
    Unk_11f3e50_S2 l1;
    Unk_11d26c0(Unk_11c9430(p0->field_420, &l1), 1);
    Unk_11f3e50_S3 l2;
    Unk_11d26c0(Unk_11c9710(p0->field_440, &l2), 1);
}

// 0x71011f4690
void Unk_11f4690(void* a0) {
    Unk_11f4690_Self* self = static_cast<Unk_11f4690_Self*>(a0);
    Unk_11f3f20(self);
    reinterpret_cast<Unk_11f4690_Self_5a0*>(&self->field_5a0)->vf12();
    Unk_11f4690_Locala0 l0;
    l0.field_10 = 0;
    l0.field_18 = 0;
    l0.field_0 = 0;
    l0.field_8 = 0;
    Unk_11de330(self, &l0);
    u64 v0 = l0.field_8;
    if (v0 != 0) {
        l0.field_10 = 0;
        l0.field_18 = 0;
        l0.field_0 = 0;
        l0.field_8 = 0;
        reinterpret_cast<void (*)(void*)>(v0)(l0.field_20);
    }
    Unk_112e3e0(self, false);
}

// 0x71011f4770
Unk_11f4770_Self_5f8* Unk_11f4770(void* a0, void* a1) {
    Unk_11f4770_Self* self = static_cast<Unk_11f4770_Self*>(a0);
    Unk_11f4770_Self_5f8** p1_ = static_cast<Unk_11f4770_Self_5f8**>(a1);
    Unk_11f4770_Self_5f8* p0 = *p1_;
    if (p0 != nullptr) {
        reinterpret_cast<Unk_11f4770_Self_5f8_48*>(&p0->field_48)->vf2();
    }
    Unk_11f4770_Self_5f8* p1 = self->field_5f8;
    self->field_5f8 = p0;
    if (p1 != nullptr) {
        return reinterpret_cast<Unk_11f4770_Self_5f8_48*>(&p1->field_48)->vf3();
    }
    return p1;
}

// 0x71011f4d70
void Unk_11f4d70(void* a0) {
    Unk_11f4d70_Self* self = static_cast<Unk_11f4d70_Self*>(a0);
    Unk_11f4d70_Self_10* p0 = self->field_10;
    if (p0 != nullptr) {
        reinterpret_cast<Unk_11f4d70_Self_10_48*>(&p0->field_48)->vf2();
        Unk_11f6620(p0);
        reinterpret_cast<Unk_11f4d70_Self_10_48*>(&p0->field_48)->vf3();
        return;
    }
    Unk_11f6620(nullptr);
}

// 0x71011f4dd0
void Unk_11f4dd0(void* a0) {
    Unk_11f4dd0_Self* self = static_cast<Unk_11f4dd0_Self*>(a0);
    Unk_11f4dd0_Self_10* p0 = self->field_10;
    if (p0 != nullptr) {
        reinterpret_cast<Unk_11f4dd0_Self_10_48*>(&p0->field_48)->vf2();
        Unk_11f70e0(p0);
        reinterpret_cast<Unk_11f4dd0_Self_10_48*>(&p0->field_48)->vf3();
        return;
    }
    Unk_11f70e0(nullptr);
}

// 0x71011f4e70
Unk_11f4e70_Self_10* Unk_11f4e70(void* a0) {
    Unk_11f4e70_Self* self = static_cast<Unk_11f4e70_Self*>(a0);
    new (self) Unk_2422728;
    Unk_11f4e70_Self_18* p0 = self->field_18;
    if (p0 != nullptr) {
        reinterpret_cast<Unk_11f4e70_Self_18_48*>(&p0->field_48)->vf3();
        self->field_18 = nullptr;
    }
    Unk_11f4e70_Self_10* p1 = self->field_10;
    if (p1 != nullptr) {
        u64 r0 = reinterpret_cast<Unk_11f4e70_Self_10_48*>(&p1->field_48)->vf3();
        self->field_10 = nullptr;
        return reinterpret_cast<Unk_11f4e70_Self_10*>(r0);
    }
    return p1;
}

// 0x71011f6330
Unk_11f6330_Self_80* Unk_11f6330(void* a0) {
    Unk_11f6330_Self* self = static_cast<Unk_11f6330_Self*>(a0);
    Unk_11f6330_Self_80* p0 = self->field_80;
    if (p0 != nullptr) {
        return p0->vf0(self->field_88, 0x28, self->field_78, self->field_62, self->field_68);
    }
    return p0;
}

// 0x71011f6360
void Unk_11f6360(void* a0, void* a1, u64 a2, u64 a3) {
    Unk_11f6360_Self* self = static_cast<Unk_11f6360_Self*>(a0);
    Unk_11f6360_Arg1* p1_ = static_cast<Unk_11f6360_Arg1*>(a1);
    if (a2 != 0x28) {
        return;
    }
    self->field_88 = p1_->field_0;
    u64 v0 = p1_->field_8;
    u64 v1 = p1_->field_10;
    u64 v2 = p1_->field_18;
    u64 v3 = p1_->field_20;
    self->field_78 = a3;
    self->field_90 = v0;
    self->field_98 = v1;
    self->field_a0 = v2;
    self->field_a8 = v3;
    self->field_60 = 0x100;
}
