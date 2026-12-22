// Scope: common
// Lifted from the original's instructions by tools/liftgen.py: placeholder
// types and names. Rename and move once the owning classes are known.
#include <stdlib.h>
#include <types.h>
#include <new>

struct Unk_11e45b0;
struct Unk_11e45d0;
struct Unk_11e45d0_arg1;
struct Unk_11e45e0;
struct Unk_11e45e0_arg1;
struct Unk_27771c8;
template <typename>
struct Unk_59bee0_Tag;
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
struct Unk_11e34a0_Self {
    u64 _0[0x6a];
    u64 field_350;
    u8 _358[0x18];
    u8 field_370[0x6c];
    u8 field_3dc[0xc];
    u64 field_3e8;
};
PKMN_OFFSET_ASSERT(Unk_11e34a0_Self, field_350, 0x350);
PKMN_OFFSET_ASSERT(Unk_11e34a0_Self, field_370, 0x370);
PKMN_OFFSET_ASSERT(Unk_11e34a0_Self, field_3dc, 0x3dc);
PKMN_OFFSET_ASSERT(Unk_11e34a0_Self, field_3e8, 0x3e8);
struct Unk_11e3ba0_Self {
    u64 _0[0x6a];
    struct {
        u64 field_350;
        u64 field_358;
        u64 field_360;
        u64 field_368;
    };
    u8 field_370[0x60];
    u32 field_3d0;
    u8 _3d4[0x8];
    u8 field_3dc[0xc];
    u64 field_3e8;
};
PKMN_OFFSET_ASSERT(Unk_11e3ba0_Self, field_350, 0x350);
PKMN_OFFSET_ASSERT(Unk_11e3ba0_Self, field_358, 0x358);
PKMN_OFFSET_ASSERT(Unk_11e3ba0_Self, field_360, 0x360);
PKMN_OFFSET_ASSERT(Unk_11e3ba0_Self, field_368, 0x368);
PKMN_OFFSET_ASSERT(Unk_11e3ba0_Self, field_370, 0x370);
PKMN_OFFSET_ASSERT(Unk_11e3ba0_Self, field_3d0, 0x3d0);
PKMN_OFFSET_ASSERT(Unk_11e3ba0_Self, field_3dc, 0x3dc);
PKMN_OFFSET_ASSERT(Unk_11e3ba0_Self, field_3e8, 0x3e8);
struct Unk_11e3c80_Self {
    u64 _0[0x6a];
    struct {
        u64 field_350;
        u64 field_358;
        u64 field_360;
        u64 field_368;
    };
    u8 field_370[0x6c];
    u8 field_3dc[0xc];
    u64 field_3e8;
};
PKMN_OFFSET_ASSERT(Unk_11e3c80_Self, field_350, 0x350);
PKMN_OFFSET_ASSERT(Unk_11e3c80_Self, field_358, 0x358);
PKMN_OFFSET_ASSERT(Unk_11e3c80_Self, field_360, 0x360);
PKMN_OFFSET_ASSERT(Unk_11e3c80_Self, field_368, 0x368);
PKMN_OFFSET_ASSERT(Unk_11e3c80_Self, field_370, 0x370);
PKMN_OFFSET_ASSERT(Unk_11e3c80_Self, field_3dc, 0x3dc);
PKMN_OFFSET_ASSERT(Unk_11e3c80_Self, field_3e8, 0x3e8);
struct Unk_11e3d50_Self_58;
struct Unk_11e3d50_Self_68;
struct Unk_11e3d50_Self_330;
struct Unk_11e3d50_Self {
    u64 _0[0xb];
    Unk_11e3d50_Self_58* field_58;
    u8 _60[0x8];
    Unk_11e3d50_Self_68* field_68;
    u8 _70[0x2c0];
    Unk_11e3d50_Self_330* field_330;
    u8 _338[0x18];
    u64 field_350;
    u64 field_358;
    u64 field_360;
    u64 field_368;
    u8 field_370[0x6c];
    u8 field_3dc[0x8];
};
PKMN_OFFSET_ASSERT(Unk_11e3d50_Self, field_58, 0x58);
PKMN_OFFSET_ASSERT(Unk_11e3d50_Self, field_68, 0x68);
PKMN_OFFSET_ASSERT(Unk_11e3d50_Self, field_330, 0x330);
PKMN_OFFSET_ASSERT(Unk_11e3d50_Self, field_350, 0x350);
PKMN_OFFSET_ASSERT(Unk_11e3d50_Self, field_358, 0x358);
PKMN_OFFSET_ASSERT(Unk_11e3d50_Self, field_360, 0x360);
PKMN_OFFSET_ASSERT(Unk_11e3d50_Self, field_368, 0x368);
PKMN_OFFSET_ASSERT(Unk_11e3d50_Self, field_370, 0x370);
PKMN_OFFSET_ASSERT(Unk_11e3d50_Self, field_3dc, 0x3dc);
struct Unk_11e3d50_Self_330_48 {
    virtual void vf0();
    virtual void vf1();
    virtual void vf2();
    virtual void vf3();
};
struct Unk_11e3d50_Self_68_48 {
    virtual void vf0();
    virtual void vf1();
    virtual void vf2();
    virtual void vf3();
};
struct Unk_11e3d50_Self_58_48 {
    virtual void vf0();
    virtual void vf1();
    virtual void vf2();
    virtual u64 vf3();
};
struct Unk_11e3d50_Self_330 {
    u64 _0[0x9];
    u64 field_48;
};
PKMN_OFFSET_ASSERT(Unk_11e3d50_Self_330, field_48, 0x48);
struct Unk_11e3d50_Self_68 {
    u64 _0[0x9];
    u64 field_48;
};
PKMN_OFFSET_ASSERT(Unk_11e3d50_Self_68, field_48, 0x48);
struct Unk_11e3d50_Self_58 {
    u64 _0[0x9];
    u64 field_48;
};
PKMN_OFFSET_ASSERT(Unk_11e3d50_Self_58, field_48, 0x48);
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
struct Unk_11e3e30_Self_58;
struct Unk_11e3e30_Self_68;
struct Unk_11e3e30_Self_330;
struct Unk_11e3e30_Self {
    u64 _0[0xb];
    Unk_11e3e30_Self_58* field_58;
    u8 _60[0x8];
    Unk_11e3e30_Self_68* field_68;
    u8 _70[0x2c0];
    Unk_11e3e30_Self_330* field_330;
    u8 _338[0x18];
    u64 field_350;
    u64 field_358;
    u64 field_360;
    u64 field_368;
    u8 field_370[0x6c];
    u8 field_3dc[0x8];
};
PKMN_OFFSET_ASSERT(Unk_11e3e30_Self, field_58, 0x58);
PKMN_OFFSET_ASSERT(Unk_11e3e30_Self, field_68, 0x68);
PKMN_OFFSET_ASSERT(Unk_11e3e30_Self, field_330, 0x330);
PKMN_OFFSET_ASSERT(Unk_11e3e30_Self, field_350, 0x350);
PKMN_OFFSET_ASSERT(Unk_11e3e30_Self, field_358, 0x358);
PKMN_OFFSET_ASSERT(Unk_11e3e30_Self, field_360, 0x360);
PKMN_OFFSET_ASSERT(Unk_11e3e30_Self, field_368, 0x368);
PKMN_OFFSET_ASSERT(Unk_11e3e30_Self, field_370, 0x370);
PKMN_OFFSET_ASSERT(Unk_11e3e30_Self, field_3dc, 0x3dc);
struct Unk_11e3e30_Self_330_48 {
    virtual void vf0();
    virtual void vf1();
    virtual void vf2();
    virtual void vf3();
};
struct Unk_11e3e30_Self_68_48 {
    virtual void vf0();
    virtual void vf1();
    virtual void vf2();
    virtual void vf3();
};
struct Unk_11e3e30_Self_58_48 {
    virtual void vf0();
    virtual void vf1();
    virtual void vf2();
    virtual u64 vf3();
};
struct Unk_11e3e30_Self_330 {
    u64 _0[0x9];
    u64 field_48;
};
PKMN_OFFSET_ASSERT(Unk_11e3e30_Self_330, field_48, 0x48);
struct Unk_11e3e30_Self_68 {
    u64 _0[0x9];
    u64 field_48;
};
PKMN_OFFSET_ASSERT(Unk_11e3e30_Self_68, field_48, 0x48);
struct Unk_11e3e30_Self_58 {
    u64 _0[0x9];
    u64 field_48;
};
PKMN_OFFSET_ASSERT(Unk_11e3e30_Self_58, field_48, 0x48);
struct Unk_11e4060_S0;
struct Unk_11e4060_S4;
struct Unk_11e4060_S2;
struct Unk_11e4060_S1 {
    u64 _0[0xb];
    Unk_11e4060_S0* field_58;
    u8 _60[0x8];
    Unk_11e4060_S4* field_68;
    u8 _70[0x2c0];
    Unk_11e4060_S2* field_330;
    u8 _338[0x18];
    u64 field_350;
    u64 field_358;
    u64 field_360;
    u64 field_368;
    u8 field_370[0x6c];
    u8 field_3dc[0x8];
};
PKMN_OFFSET_ASSERT(Unk_11e4060_S1, field_58, 0x58);
PKMN_OFFSET_ASSERT(Unk_11e4060_S1, field_68, 0x68);
PKMN_OFFSET_ASSERT(Unk_11e4060_S1, field_330, 0x330);
PKMN_OFFSET_ASSERT(Unk_11e4060_S1, field_350, 0x350);
PKMN_OFFSET_ASSERT(Unk_11e4060_S1, field_358, 0x358);
PKMN_OFFSET_ASSERT(Unk_11e4060_S1, field_360, 0x360);
PKMN_OFFSET_ASSERT(Unk_11e4060_S1, field_368, 0x368);
PKMN_OFFSET_ASSERT(Unk_11e4060_S1, field_370, 0x370);
PKMN_OFFSET_ASSERT(Unk_11e4060_S1, field_3dc, 0x3dc);
struct Unk_11e4060_S3 {
    virtual void vf0();
    virtual void vf1();
    virtual void vf2();
    virtual void vf3();
};
struct Unk_11e4060_S5 {
    virtual void vf0();
    virtual void vf1();
    virtual void vf2();
    virtual void vf3();
};
struct Unk_11e4060_S6 {
    virtual void vf0();
    virtual void vf1();
    virtual void vf2();
    virtual u64 vf3();
};
struct Unk_11e4060_S2 {
    u64 _0[0x9];
    u64 field_48;
};
PKMN_OFFSET_ASSERT(Unk_11e4060_S2, field_48, 0x48);
struct Unk_11e4060_S4 {
    u64 _0[0x9];
    u64 field_48;
};
PKMN_OFFSET_ASSERT(Unk_11e4060_S4, field_48, 0x48);
struct Unk_11e4060_S0 {
    u64 _0[0x9];
    u64 field_48;
};
PKMN_OFFSET_ASSERT(Unk_11e4060_S0, field_48, 0x48);
struct Unk_11e4220_S0;
struct Unk_11e4220_S4;
struct Unk_11e4220_S2;
struct Unk_11e4220_S1 {
    u64 _0[0xb];
    Unk_11e4220_S0* field_58;
    u8 _60[0x8];
    Unk_11e4220_S4* field_68;
    u8 _70[0x2c0];
    Unk_11e4220_S2* field_330;
    u8 _338[0x18];
    u64 field_350;
    u64 field_358;
    u64 field_360;
    u64 field_368;
    u8 field_370[0x6c];
    u8 field_3dc[0x8];
};
PKMN_OFFSET_ASSERT(Unk_11e4220_S1, field_58, 0x58);
PKMN_OFFSET_ASSERT(Unk_11e4220_S1, field_68, 0x68);
PKMN_OFFSET_ASSERT(Unk_11e4220_S1, field_330, 0x330);
PKMN_OFFSET_ASSERT(Unk_11e4220_S1, field_350, 0x350);
PKMN_OFFSET_ASSERT(Unk_11e4220_S1, field_358, 0x358);
PKMN_OFFSET_ASSERT(Unk_11e4220_S1, field_360, 0x360);
PKMN_OFFSET_ASSERT(Unk_11e4220_S1, field_368, 0x368);
PKMN_OFFSET_ASSERT(Unk_11e4220_S1, field_370, 0x370);
PKMN_OFFSET_ASSERT(Unk_11e4220_S1, field_3dc, 0x3dc);
struct Unk_11e4220_S3 {
    virtual void vf0();
    virtual void vf1();
    virtual void vf2();
    virtual void vf3();
};
struct Unk_11e4220_S5 {
    virtual void vf0();
    virtual void vf1();
    virtual void vf2();
    virtual void vf3();
};
struct Unk_11e4220_S6 {
    virtual void vf0();
    virtual void vf1();
    virtual void vf2();
    virtual u64 vf3();
};
struct Unk_11e4220_S2 {
    u64 _0[0x9];
    u64 field_48;
};
PKMN_OFFSET_ASSERT(Unk_11e4220_S2, field_48, 0x48);
struct Unk_11e4220_S4 {
    u64 _0[0x9];
    u64 field_48;
};
PKMN_OFFSET_ASSERT(Unk_11e4220_S4, field_48, 0x48);
struct Unk_11e4220_S0 {
    u64 _0[0x9];
    u64 field_48;
};
PKMN_OFFSET_ASSERT(Unk_11e4220_S0, field_48, 0x48);
struct Unk_11e4300_S0;
struct Unk_11e4300_S4;
struct Unk_11e4300_S2;
struct Unk_11e4300_S1 {
    u64 _0[0xb];
    Unk_11e4300_S0* field_58;
    u8 _60[0x8];
    Unk_11e4300_S4* field_68;
    u8 _70[0x2c0];
    Unk_11e4300_S2* field_330;
    u8 _338[0x18];
    u64 field_350;
    u64 field_358;
    u64 field_360;
    u64 field_368;
    u8 field_370[0x6c];
    u8 field_3dc[0x8];
};
PKMN_OFFSET_ASSERT(Unk_11e4300_S1, field_58, 0x58);
PKMN_OFFSET_ASSERT(Unk_11e4300_S1, field_68, 0x68);
PKMN_OFFSET_ASSERT(Unk_11e4300_S1, field_330, 0x330);
PKMN_OFFSET_ASSERT(Unk_11e4300_S1, field_350, 0x350);
PKMN_OFFSET_ASSERT(Unk_11e4300_S1, field_358, 0x358);
PKMN_OFFSET_ASSERT(Unk_11e4300_S1, field_360, 0x360);
PKMN_OFFSET_ASSERT(Unk_11e4300_S1, field_368, 0x368);
PKMN_OFFSET_ASSERT(Unk_11e4300_S1, field_370, 0x370);
PKMN_OFFSET_ASSERT(Unk_11e4300_S1, field_3dc, 0x3dc);
struct Unk_11e4300_S3 {
    virtual void vf0();
    virtual void vf1();
    virtual void vf2();
    virtual void vf3();
};
struct Unk_11e4300_S5 {
    virtual void vf0();
    virtual void vf1();
    virtual void vf2();
    virtual void vf3();
};
struct Unk_11e4300_S6 {
    virtual void vf0();
    virtual void vf1();
    virtual void vf2();
    virtual u64 vf3();
};
struct Unk_11e4300_S2 {
    u64 _0[0x9];
    u64 field_48;
};
PKMN_OFFSET_ASSERT(Unk_11e4300_S2, field_48, 0x48);
struct Unk_11e4300_S4 {
    u64 _0[0x9];
    u64 field_48;
};
PKMN_OFFSET_ASSERT(Unk_11e4300_S4, field_48, 0x48);
struct Unk_11e4300_S0 {
    u64 _0[0x9];
    u64 field_48;
};
PKMN_OFFSET_ASSERT(Unk_11e4300_S0, field_48, 0x48);
struct Unk_2420468;
struct Unk_11e4a20_Self_118_48 {
    virtual void vf0();
    virtual void vf1();
    virtual void vf2();
    virtual u64 vf3();
};
struct Unk_11e4a20_Self_118;
struct Unk_11e4a20_Self {
    u64 _0[0x23];
    Unk_11e4a20_Self_118* field_118;
};
PKMN_OFFSET_ASSERT(Unk_11e4a20_Self, field_118, 0x118);
struct Unk_11e4a20_Self_118 {
    u64 _0[0x9];
    u64 field_48;
};
PKMN_OFFSET_ASSERT(Unk_11e4a20_Self_118, field_48, 0x48);
struct Unk_11e4a20_S0 {
    u64 _0[0x1];
};
struct Unk_11e5c80_Self_58;
struct Unk_11e5c80_Self_68;
struct Unk_11e5c80_Self_78;
struct Unk_11e5c80_Self {
    u64 _0[0xb];
    Unk_11e5c80_Self_58* field_58;
    u8 _60[0x8];
    Unk_11e5c80_Self_68* field_68;
    u8 _70[0x8];
    Unk_11e5c80_Self_78* field_78;
};
PKMN_OFFSET_ASSERT(Unk_11e5c80_Self, field_58, 0x58);
PKMN_OFFSET_ASSERT(Unk_11e5c80_Self, field_68, 0x68);
PKMN_OFFSET_ASSERT(Unk_11e5c80_Self, field_78, 0x78);
struct Unk_11e5c80_Self_78_58 {
    u32 _0[0x15];
    u32 field_54;
    u8 _58[0x8];
    u64 field_60;
};
PKMN_OFFSET_ASSERT(Unk_11e5c80_Self_78_58, field_54, 0x54);
PKMN_OFFSET_ASSERT(Unk_11e5c80_Self_78_58, field_60, 0x60);
struct Unk_11e5c80_Self_78 {
    virtual void vf0();
    virtual void vf1();
    virtual void vf2();
    virtual void vf3();
    u8 _8[0x50];
    Unk_11e5c80_Self_78_58* field_58;
};
PKMN_OFFSET_ASSERT(Unk_11e5c80_Self_78, field_58, 0x58);
struct Unk_11e5c80_Self_68_48 {
    virtual void vf0();
    virtual void vf1();
    virtual void vf2();
    virtual void vf3();
};
struct Unk_11e5c80_Self_58_48 {
    virtual void vf0();
    virtual void vf1();
    virtual void vf2();
    virtual u64 vf3();
};
struct Unk_11e5c80_Self_68 {
    u64 _0[0x9];
    u64 field_48;
};
PKMN_OFFSET_ASSERT(Unk_11e5c80_Self_68, field_48, 0x48);
struct Unk_11e5c80_Self_58 {
    u64 _0[0x9];
    u64 field_48;
};
PKMN_OFFSET_ASSERT(Unk_11e5c80_Self_58, field_48, 0x48);
struct Unk_2421b90_0 {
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
struct Unk_2421b90_48 {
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
struct Unk_2421b90_50 {
    virtual void vf50_0();
    virtual void vf50_1();
    virtual void vf50_2();
};
struct Unk_2421b90 : Unk_2421b90_0, Unk_2421b90_48, Unk_2421b90_50 {
    void vf0();
    Unk_2421b90() {}
};
struct Unk_11e5d70_S0;
struct Unk_11e5d70_S4;
struct Unk_11e5d70_S2;
struct Unk_11e5d70_S1 {
    u64 _0[0xb];
    Unk_11e5d70_S0* field_58;
    u8 _60[0x8];
    Unk_11e5d70_S4* field_68;
    u8 _70[0x8];
    Unk_11e5d70_S2* field_78;
};
PKMN_OFFSET_ASSERT(Unk_11e5d70_S1, field_58, 0x58);
PKMN_OFFSET_ASSERT(Unk_11e5d70_S1, field_68, 0x68);
PKMN_OFFSET_ASSERT(Unk_11e5d70_S1, field_78, 0x78);
struct Unk_11e5d70_S3 {
    u32 _0[0x15];
    u32 field_54;
    u8 _58[0x8];
    u64 field_60;
};
PKMN_OFFSET_ASSERT(Unk_11e5d70_S3, field_54, 0x54);
PKMN_OFFSET_ASSERT(Unk_11e5d70_S3, field_60, 0x60);
struct Unk_11e5d70_S2 {
    virtual void vf0();
    virtual void vf1();
    virtual void vf2();
    virtual void vf3();
    u8 _8[0x50];
    Unk_11e5d70_S3* field_58;
};
PKMN_OFFSET_ASSERT(Unk_11e5d70_S2, field_58, 0x58);
struct Unk_11e5d70_S5 {
    virtual void vf0();
    virtual void vf1();
    virtual void vf2();
    virtual void vf3();
};
struct Unk_11e5d70_S6 {
    virtual void vf0();
    virtual void vf1();
    virtual void vf2();
    virtual u64 vf3();
};
struct Unk_11e5d70_S4 {
    u64 _0[0x9];
    u64 field_48;
};
PKMN_OFFSET_ASSERT(Unk_11e5d70_S4, field_48, 0x48);
struct Unk_11e5d70_S0 {
    u64 _0[0x9];
    u64 field_48;
};
PKMN_OFFSET_ASSERT(Unk_11e5d70_S0, field_48, 0x48);
struct Unk_11e5e50_S0;
struct Unk_11e5e50_S4;
struct Unk_11e5e50_S2;
struct Unk_11e5e50_S1 {
    u64 _0[0xb];
    Unk_11e5e50_S0* field_58;
    u8 _60[0x8];
    Unk_11e5e50_S4* field_68;
    u8 _70[0x8];
    Unk_11e5e50_S2* field_78;
};
PKMN_OFFSET_ASSERT(Unk_11e5e50_S1, field_58, 0x58);
PKMN_OFFSET_ASSERT(Unk_11e5e50_S1, field_68, 0x68);
PKMN_OFFSET_ASSERT(Unk_11e5e50_S1, field_78, 0x78);
struct Unk_11e5e50_S3 {
    u32 _0[0x15];
    u32 field_54;
    u8 _58[0x8];
    u64 field_60;
};
PKMN_OFFSET_ASSERT(Unk_11e5e50_S3, field_54, 0x54);
PKMN_OFFSET_ASSERT(Unk_11e5e50_S3, field_60, 0x60);
struct Unk_11e5e50_S2 {
    virtual void vf0();
    virtual void vf1();
    virtual void vf2();
    virtual void vf3();
    u8 _8[0x50];
    Unk_11e5e50_S3* field_58;
};
PKMN_OFFSET_ASSERT(Unk_11e5e50_S2, field_58, 0x58);
struct Unk_11e5e50_S5 {
    virtual void vf0();
    virtual void vf1();
    virtual void vf2();
    virtual void vf3();
};
struct Unk_11e5e50_S6 {
    virtual void vf0();
    virtual void vf1();
    virtual void vf2();
    virtual u64 vf3();
};
struct Unk_11e5e50_S4 {
    u64 _0[0x9];
    u64 field_48;
};
PKMN_OFFSET_ASSERT(Unk_11e5e50_S4, field_48, 0x48);
struct Unk_11e5e50_S0 {
    u64 _0[0x9];
    u64 field_48;
};
PKMN_OFFSET_ASSERT(Unk_11e5e50_S0, field_48, 0x48);
struct Unk_11e5f50_S0;
struct Unk_11e5f50_S4;
struct Unk_11e5f50_S2;
struct Unk_11e5f50_S1 {
    u64 _0[0xb];
    Unk_11e5f50_S0* field_58;
    u8 _60[0x8];
    Unk_11e5f50_S4* field_68;
    u8 _70[0x8];
    Unk_11e5f50_S2* field_78;
};
PKMN_OFFSET_ASSERT(Unk_11e5f50_S1, field_58, 0x58);
PKMN_OFFSET_ASSERT(Unk_11e5f50_S1, field_68, 0x68);
PKMN_OFFSET_ASSERT(Unk_11e5f50_S1, field_78, 0x78);
struct Unk_11e5f50_S3 {
    u32 _0[0x15];
    u32 field_54;
    u8 _58[0x8];
    u64 field_60;
};
PKMN_OFFSET_ASSERT(Unk_11e5f50_S3, field_54, 0x54);
PKMN_OFFSET_ASSERT(Unk_11e5f50_S3, field_60, 0x60);
struct Unk_11e5f50_S2 {
    virtual void vf0();
    virtual void vf1();
    virtual void vf2();
    virtual void vf3();
    u8 _8[0x50];
    Unk_11e5f50_S3* field_58;
};
PKMN_OFFSET_ASSERT(Unk_11e5f50_S2, field_58, 0x58);
struct Unk_11e5f50_S5 {
    virtual void vf0();
    virtual void vf1();
    virtual void vf2();
    virtual void vf3();
};
struct Unk_11e5f50_S6 {
    virtual void vf0();
    virtual void vf1();
    virtual void vf2();
    virtual u64 vf3();
};
struct Unk_11e5f50_S4 {
    u64 _0[0x9];
    u64 field_48;
};
PKMN_OFFSET_ASSERT(Unk_11e5f50_S4, field_48, 0x48);
struct Unk_11e5f50_S0 {
    u64 _0[0x9];
    u64 field_48;
};
PKMN_OFFSET_ASSERT(Unk_11e5f50_S0, field_48, 0x48);
struct Unk_11e6030_S0;
struct Unk_11e6030_S4;
struct Unk_11e6030_S2;
struct Unk_11e6030_S1 {
    u64 _0[0xb];
    Unk_11e6030_S0* field_58;
    u8 _60[0x8];
    Unk_11e6030_S4* field_68;
    u8 _70[0x8];
    Unk_11e6030_S2* field_78;
};
PKMN_OFFSET_ASSERT(Unk_11e6030_S1, field_58, 0x58);
PKMN_OFFSET_ASSERT(Unk_11e6030_S1, field_68, 0x68);
PKMN_OFFSET_ASSERT(Unk_11e6030_S1, field_78, 0x78);
struct Unk_11e6030_S3 {
    u32 _0[0x15];
    u32 field_54;
    u8 _58[0x8];
    u64 field_60;
};
PKMN_OFFSET_ASSERT(Unk_11e6030_S3, field_54, 0x54);
PKMN_OFFSET_ASSERT(Unk_11e6030_S3, field_60, 0x60);
struct Unk_11e6030_S2 {
    virtual void vf0();
    virtual void vf1();
    virtual void vf2();
    virtual void vf3();
    u8 _8[0x50];
    Unk_11e6030_S3* field_58;
};
PKMN_OFFSET_ASSERT(Unk_11e6030_S2, field_58, 0x58);
struct Unk_11e6030_S5 {
    virtual void vf0();
    virtual void vf1();
    virtual void vf2();
    virtual void vf3();
};
struct Unk_11e6030_S6 {
    virtual void vf0();
    virtual void vf1();
    virtual void vf2();
    virtual u64 vf3();
};
struct Unk_11e6030_S4 {
    u64 _0[0x9];
    u64 field_48;
};
PKMN_OFFSET_ASSERT(Unk_11e6030_S4, field_48, 0x48);
struct Unk_11e6030_S0 {
    u64 _0[0x9];
    u64 field_48;
};
PKMN_OFFSET_ASSERT(Unk_11e6030_S0, field_48, 0x48);
struct Unk_11e8b30_Self {
    u64 _0[0xe0];
    struct {
        u64 field_700;
        u64 field_708;
        u64 field_710;
        u64 field_718;
    };
    u8 field_720[0x8];
};
PKMN_OFFSET_ASSERT(Unk_11e8b30_Self, field_700, 0x700);
PKMN_OFFSET_ASSERT(Unk_11e8b30_Self, field_708, 0x708);
PKMN_OFFSET_ASSERT(Unk_11e8b30_Self, field_710, 0x710);
PKMN_OFFSET_ASSERT(Unk_11e8b30_Self, field_718, 0x718);
PKMN_OFFSET_ASSERT(Unk_11e8b30_Self, field_720, 0x720);
struct Unk_11e8b30_Arg1 {
    u64 _0[0x2];
    u64 field_10;
    u8 _18[0x8];
    u8 field_20[0x8];
};
PKMN_OFFSET_ASSERT(Unk_11e8b30_Arg1, field_10, 0x10);
PKMN_OFFSET_ASSERT(Unk_11e8b30_Arg1, field_20, 0x20);
struct Unk_17e9010_Result {
    u64 _0[0x10];
    u64 field_80;
};
PKMN_OFFSET_ASSERT(Unk_17e9010_Result, field_80, 0x80);
struct Unk_23a19c8;
struct Unk_11e9830_Arg1 {
    virtual void vf0();
    virtual void vf1();
    virtual Unk_23a19c8* vf2(u64, u64);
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
struct Unk_11e9830_Arg2_0_48 {
    virtual void vf0();
    virtual void vf1();
    virtual void vf2();
    virtual void vf3();
};
struct Unk_23a19c8 {
    Unk_23a19c8(void*);
    u64 _0[0x1];
    Unk_11e9830_Arg1* field_8;
    Unk_23a19c8* field_10;
    u64 field_18;
    u64 field_20;
};
PKMN_OFFSET_ASSERT(Unk_23a19c8, field_8, 0x8);
PKMN_OFFSET_ASSERT(Unk_23a19c8, field_10, 0x10);
PKMN_OFFSET_ASSERT(Unk_23a19c8, field_18, 0x18);
PKMN_OFFSET_ASSERT(Unk_23a19c8, field_20, 0x20);
struct Unk_11e9830_Arg2_0 {
    u64 _0[0x9];
    u64 field_48;
};
PKMN_OFFSET_ASSERT(Unk_11e9830_Arg2_0, field_48, 0x48);
namespace nn {
namespace os {
u64 GetCurrentThread();
}
}  // namespace nn
void Unk_5cf8f0(nn::os::LightEventType*);
void Unk_5cf8e0(nn::os::LightEventType*);
void Unk_11e45b0_call(const Unk_11e45b0*) __attribute__((visibility("hidden")));
void Unk_11e45c0_update() __attribute__((visibility("hidden")));
void Unk_11e45d0_set(const Unk_11e45d0*, Unk_11e45d0_arg1*) __attribute__((visibility("hidden")));
void Unk_11e45e0_set(const Unk_11e45e0*, Unk_11e45e0_arg1*) __attribute__((visibility("hidden")));
void Unk_11e45f0_update() __attribute__((visibility("hidden")));
void Unk_11e4600_update() __attribute__((visibility("hidden")));
void Unk_11e4610_update() __attribute__((visibility("hidden")));
void Unk_11e4620_update() __attribute__((visibility("hidden")));
void Unk_5cf8d0(nn::os::LightEventType*);
template <class T0>
T0* Unk_59bee0(Unk_27771c8*, const Unk_59bee0_Tag<T0>&);
namespace nn {
namespace os {
Unk_17e9010_Result* GetTlsValue(nn::os::TlsSlot);
}
}  // namespace nn
extern u32 Unk_2771620;

// 0x71011e34a0
void Unk_11e34a0(void* a0) {
    Unk_11e34a0_Self* self = static_cast<Unk_11e34a0_Self*>(a0);
    u64 r0 = nn::os::GetCurrentThread();
    u64 c0 = 0;
    bool b0 = __atomic_compare_exchange_n(&self->field_3e8, &c0, r0, false, __ATOMIC_ACQUIRE,
                                          __ATOMIC_ACQUIRE);
    void* p0;
    if (b0) {
        p0 = self->field_3dc;
    } else {
        bool b1;
        do {
            Unk_5cf8f0(reinterpret_cast<nn::os::LightEventType*>(self->field_3dc));
            u64 c1 = 0;
            b1 = __atomic_compare_exchange_n(&*&self->field_3e8, &c1, r0, false, __ATOMIC_ACQUIRE,
                                             __ATOMIC_ACQUIRE);
        } while (!b1);
        p0 = self->field_3dc;
    }
    reinterpret_cast<void (*)(void*)>(self->field_350)(self->field_370);
    __atomic_exchange_n(&*&self->field_3e8, 0, __ATOMIC_RELEASE);
    Unk_5cf8e0(static_cast<nn::os::LightEventType*>(p0));
}

// 0x71011e3ba0
void Unk_11e3ba0(void* a0) {
    Unk_11e3ba0_Self* self = static_cast<Unk_11e3ba0_Self*>(a0);
    u64 r0 = nn::os::GetCurrentThread();
    u64 c0 = 0;
    bool b0 = __atomic_compare_exchange_n(&self->field_3e8, &c0, r0, false, __ATOMIC_ACQUIRE,
                                          __ATOMIC_ACQUIRE);
    if (!b0) {
        bool b1;
        do {
            Unk_5cf8f0(reinterpret_cast<nn::os::LightEventType*>(self->field_3dc));
            u64 c1 = 0;
            b1 = __atomic_compare_exchange_n(&*&self->field_3e8, &c1, r0, false, __ATOMIC_ACQUIRE,
                                             __ATOMIC_ACQUIRE);
        } while (!b1);
    }
    u64 v0 = self->field_358;
    self->field_3d0 = 0;
    Unk_11e3ba0_Self** p0;
    if (v0 != 0) {
        self->field_360 = 0;
        self->field_368 = 0;
        self->field_350 = 0;
        self->field_358 = 0;
        reinterpret_cast<void (*)(void*)>(v0)(
            reinterpret_cast<Unk_11e3ba0_Self**>(self->field_370));
        p0 = reinterpret_cast<Unk_11e3ba0_Self**>(self->field_370);
    } else {
        p0 = reinterpret_cast<Unk_11e3ba0_Self**>(self->field_370);
    }
    *p0 = self;
    self->field_350 = reinterpret_cast<u64>(reinterpret_cast<void*>(&Unk_11e45b0_call));
    self->field_358 = reinterpret_cast<u64>(reinterpret_cast<void*>(&Unk_11e45c0_update));
    self->field_360 = reinterpret_cast<u64>(reinterpret_cast<void*>(&Unk_11e45d0_set));
    self->field_368 = reinterpret_cast<u64>(reinterpret_cast<void*>(&Unk_11e45e0_set));
    __atomic_exchange_n(&*&self->field_3e8, 0, __ATOMIC_RELEASE);
    Unk_5cf8e0(reinterpret_cast<nn::os::LightEventType*>(self->field_3dc));
}

// 0x71011e3c80
void Unk_11e3c80(void* a0) {
    Unk_11e3c80_Self* self = static_cast<Unk_11e3c80_Self*>(a0);
    u64 r0 = nn::os::GetCurrentThread();
    u64 c0 = 0;
    bool b0 = __atomic_compare_exchange_n(&self->field_3e8, &c0, r0, false, __ATOMIC_ACQUIRE,
                                          __ATOMIC_ACQUIRE);
    if (!b0) {
        bool b1;
        do {
            Unk_5cf8f0(reinterpret_cast<nn::os::LightEventType*>(self->field_3dc));
            u64 c1 = 0;
            b1 = __atomic_compare_exchange_n(&*&self->field_3e8, &c1, r0, false, __ATOMIC_ACQUIRE,
                                             __ATOMIC_ACQUIRE);
        } while (!b1);
    }
    u64 v0 = self->field_358;
    if (v0 != 0) {
        void* p0 = self->field_370;
        self->field_360 = 0;
        self->field_368 = 0;
        self->field_350 = 0;
        self->field_358 = 0;
        reinterpret_cast<void (*)(void*)>(v0)(p0);
    }
    self->field_350 = reinterpret_cast<u64>(reinterpret_cast<void*>(&Unk_11e45f0_update));
    self->field_358 = reinterpret_cast<u64>(reinterpret_cast<void*>(&Unk_11e4600_update));
    self->field_360 = reinterpret_cast<u64>(reinterpret_cast<void*>(&Unk_11e4610_update));
    self->field_368 = reinterpret_cast<u64>(reinterpret_cast<void*>(&Unk_11e4620_update));
    __atomic_exchange_n(&*&self->field_3e8, 0, __ATOMIC_RELEASE);
    Unk_5cf8e0(reinterpret_cast<nn::os::LightEventType*>(self->field_3dc));
}

// 0x71011e3d50
Unk_11e3d50_Self_58* Unk_11e3d50(void* a0) {
    Unk_11e3d50_Self* self = static_cast<Unk_11e3d50_Self*>(a0);
    new (self) Unk_2421900;
    Unk_5cf8d0(reinterpret_cast<nn::os::LightEventType*>(self->field_3dc));
    u64 v0 = self->field_358;
    if (v0 != 0) {
        void* p0 = self->field_370;
        self->field_368 = 0;
        self->field_360 = 0;
        self->field_358 = 0;
        self->field_350 = 0;
        reinterpret_cast<void (*)(void*)>(v0)(p0);
    }
    Unk_11e3d50_Self_330* p1 = self->field_330;
    if (p1 != nullptr) {
        reinterpret_cast<Unk_11e3d50_Self_330_48*>(&p1->field_48)->vf3();
        self->field_330 = nullptr;
    }
    new (self) Unk_2399bf0;
    Unk_11e3d50_Self_68* p2 = self->field_68;
    if (p2 != nullptr) {
        reinterpret_cast<Unk_11e3d50_Self_68_48*>(&p2->field_48)->vf3();
        self->field_68 = nullptr;
    }
    new (self) Unk_23c1b18;
    Unk_11e3d50_Self_58* p3 = self->field_58;
    if (p3 != nullptr) {
        u64 r0 = reinterpret_cast<Unk_11e3d50_Self_58_48*>(&p3->field_48)->vf3();
        self->field_58 = nullptr;
        return reinterpret_cast<Unk_11e3d50_Self_58*>(r0);
    }
    return p3;
}

// 0x71011e3e30
Unk_11e3e30_Self_58* Unk_11e3e30(void* a0) {
    Unk_11e3e30_Self* self = static_cast<Unk_11e3e30_Self*>(a0);
    new (self) Unk_2421900;
    Unk_5cf8d0(reinterpret_cast<nn::os::LightEventType*>(self->field_3dc));
    u64 v0 = self->field_358;
    if (v0 != 0) {
        void* p0 = self->field_370;
        self->field_368 = 0;
        self->field_360 = 0;
        self->field_358 = 0;
        self->field_350 = 0;
        reinterpret_cast<void (*)(void*)>(v0)(p0);
    }
    Unk_11e3e30_Self_330* p1 = self->field_330;
    if (p1 != nullptr) {
        reinterpret_cast<Unk_11e3e30_Self_330_48*>(&p1->field_48)->vf3();
        self->field_330 = nullptr;
    }
    new (self) Unk_2399bf0;
    Unk_11e3e30_Self_68* p2 = self->field_68;
    if (p2 != nullptr) {
        reinterpret_cast<Unk_11e3e30_Self_68_48*>(&p2->field_48)->vf3();
        self->field_68 = nullptr;
    }
    new (self) Unk_23c1b18;
    Unk_11e3e30_Self_58* p3 = self->field_58;
    if (p3 != nullptr) {
        u64 r0 = reinterpret_cast<Unk_11e3e30_Self_58_48*>(&p3->field_48)->vf3();
        self->field_58 = nullptr;
        return reinterpret_cast<Unk_11e3e30_Self_58*>(r0);
    }
    return p3;
}

// 0x71011e4060
Unk_11e4060_S0* Unk_11e4060(void* a0) {
    Unk_11e4060_S1* self = reinterpret_cast<Unk_11e4060_S1*>(static_cast<u8*>(a0) - 0x48);
    new (self) Unk_2421900;
    Unk_5cf8d0(reinterpret_cast<nn::os::LightEventType*>(self->field_3dc));
    u64 v0 = self->field_358;
    if (v0 != 0) {
        void* p0 = self->field_370;
        self->field_368 = 0;
        self->field_360 = 0;
        self->field_358 = 0;
        self->field_350 = 0;
        reinterpret_cast<void (*)(void*)>(v0)(p0);
    }
    Unk_11e4060_S2* p1 = self->field_330;
    if (p1 != nullptr) {
        reinterpret_cast<Unk_11e4060_S3*>(&p1->field_48)->vf3();
        self->field_330 = nullptr;
    }
    new (self) Unk_2399bf0;
    Unk_11e4060_S4* p2 = self->field_68;
    if (p2 != nullptr) {
        reinterpret_cast<Unk_11e4060_S5*>(&p2->field_48)->vf3();
        self->field_68 = nullptr;
    }
    new (self) Unk_23c1b18;
    Unk_11e4060_S0* p3 = self->field_58;
    if (p3 != nullptr) {
        u64 r0 = reinterpret_cast<Unk_11e4060_S6*>(&p3->field_48)->vf3();
        self->field_58 = nullptr;
        return reinterpret_cast<Unk_11e4060_S0*>(r0);
    }
    return p3;
}

// 0x71011e4220
Unk_11e4220_S0* Unk_11e4220(void* a0) {
    Unk_11e4220_S1* self = reinterpret_cast<Unk_11e4220_S1*>(static_cast<u8*>(a0) - 0x50);
    new (self) Unk_2421900;
    Unk_5cf8d0(reinterpret_cast<nn::os::LightEventType*>(self->field_3dc));
    u64 v0 = self->field_358;
    if (v0 != 0) {
        void* p0 = self->field_370;
        self->field_368 = 0;
        self->field_360 = 0;
        self->field_358 = 0;
        self->field_350 = 0;
        reinterpret_cast<void (*)(void*)>(v0)(p0);
    }
    Unk_11e4220_S2* p1 = self->field_330;
    if (p1 != nullptr) {
        reinterpret_cast<Unk_11e4220_S3*>(&p1->field_48)->vf3();
        self->field_330 = nullptr;
    }
    new (self) Unk_2399bf0;
    Unk_11e4220_S4* p2 = self->field_68;
    if (p2 != nullptr) {
        reinterpret_cast<Unk_11e4220_S5*>(&p2->field_48)->vf3();
        self->field_68 = nullptr;
    }
    new (self) Unk_23c1b18;
    Unk_11e4220_S0* p3 = self->field_58;
    if (p3 != nullptr) {
        u64 r0 = reinterpret_cast<Unk_11e4220_S6*>(&p3->field_48)->vf3();
        self->field_58 = nullptr;
        return reinterpret_cast<Unk_11e4220_S0*>(r0);
    }
    return p3;
}

// 0x71011e4300
Unk_11e4300_S0* Unk_11e4300(void* a0) {
    Unk_11e4300_S1* self = reinterpret_cast<Unk_11e4300_S1*>(static_cast<u8*>(a0) - 0x50);
    new (self) Unk_2421900;
    Unk_5cf8d0(reinterpret_cast<nn::os::LightEventType*>(self->field_3dc));
    u64 v0 = self->field_358;
    if (v0 != 0) {
        void* p0 = self->field_370;
        self->field_368 = 0;
        self->field_360 = 0;
        self->field_358 = 0;
        self->field_350 = 0;
        reinterpret_cast<void (*)(void*)>(v0)(p0);
    }
    Unk_11e4300_S2* p1 = self->field_330;
    if (p1 != nullptr) {
        reinterpret_cast<Unk_11e4300_S3*>(&p1->field_48)->vf3();
        self->field_330 = nullptr;
    }
    new (self) Unk_2399bf0;
    Unk_11e4300_S4* p2 = self->field_68;
    if (p2 != nullptr) {
        reinterpret_cast<Unk_11e4300_S5*>(&p2->field_48)->vf3();
        self->field_68 = nullptr;
    }
    new (self) Unk_23c1b18;
    Unk_11e4300_S0* p3 = self->field_58;
    if (p3 != nullptr) {
        u64 r0 = reinterpret_cast<Unk_11e4300_S6*>(&p3->field_48)->vf3();
        self->field_58 = nullptr;
        return reinterpret_cast<Unk_11e4300_S0*>(r0);
    }
    return p3;
}

// 0x71011e4a20
void* Unk_11e4a20(void* a0, void* a1) {
    Unk_11e4a20_Self* self = static_cast<Unk_11e4a20_Self*>(a0);
    Unk_11e4a20_Self_118** p1_ = static_cast<Unk_11e4a20_Self_118**>(a1);
    Unk_11e4a20_Self_118* p0 = *p1_;
    Unk_11e4a20_S0 l0;
    Unk_2420468* r0 = Unk_59bee0<Unk_2420468>(reinterpret_cast<Unk_27771c8*>(p0),
                                              *reinterpret_cast<Unk_59bee0_Tag<Unk_2420468>*>(&l0));
    if (r0 != nullptr) {
        Unk_11e4a20_Self_118* p1 = *p1_;
        if (p1 != nullptr) {
            reinterpret_cast<Unk_11e4a20_Self_118_48*>(&p1->field_48)->vf2();
        }
        Unk_11e4a20_Self_118* p2 = self->field_118;
        self->field_118 = p1;
        if (p2 != nullptr) {
            return reinterpret_cast<void*>(
                reinterpret_cast<Unk_11e4a20_Self_118_48*>(&p2->field_48)->vf3());
        }
        return p2;
    }
    return r0;
}

// 0x71011e5c80
Unk_11e5c80_Self_58* Unk_11e5c80(void* a0) {
    Unk_11e5c80_Self* self = static_cast<Unk_11e5c80_Self*>(a0);
    new (self) Unk_2421b90;
    Unk_11e5c80_Self_78* p0 = self->field_78;
    if (p0 != nullptr) {
        Unk_11e5c80_Self_78_58* p1 = p0->field_58;
        if (__atomic_fetch_sub(&p1->field_54, 1, __ATOMIC_ACQ_REL) == 1) {
            p1->field_60 = 0;
            p0->vf3();
        }
        self->field_78 = nullptr;
    }
    new (self) Unk_2399bf0;
    Unk_11e5c80_Self_68* p2 = self->field_68;
    if (p2 != nullptr) {
        reinterpret_cast<Unk_11e5c80_Self_68_48*>(&p2->field_48)->vf3();
        self->field_68 = nullptr;
    }
    new (self) Unk_23c1b18;
    Unk_11e5c80_Self_58* p3 = self->field_58;
    if (p3 != nullptr) {
        u64 r0 = reinterpret_cast<Unk_11e5c80_Self_58_48*>(&p3->field_48)->vf3();
        self->field_58 = nullptr;
        return reinterpret_cast<Unk_11e5c80_Self_58*>(r0);
    }
    return p3;
}

// 0x71011e5d70
Unk_11e5d70_S0* Unk_11e5d70(void* a0) {
    Unk_11e5d70_S1* self = reinterpret_cast<Unk_11e5d70_S1*>(static_cast<u8*>(a0) - 0x48);
    new (self) Unk_2421b90;
    Unk_11e5d70_S2* p0 = self->field_78;
    if (p0 != nullptr) {
        Unk_11e5d70_S3* p1 = p0->field_58;
        if (__atomic_fetch_sub(&p1->field_54, 1, __ATOMIC_ACQ_REL) == 1) {
            p1->field_60 = 0;
            p0->vf3();
        }
        self->field_78 = nullptr;
    }
    new (self) Unk_2399bf0;
    Unk_11e5d70_S4* p2 = self->field_68;
    if (p2 != nullptr) {
        reinterpret_cast<Unk_11e5d70_S5*>(&p2->field_48)->vf3();
        self->field_68 = nullptr;
    }
    new (self) Unk_23c1b18;
    Unk_11e5d70_S0* p3 = self->field_58;
    if (p3 != nullptr) {
        u64 r0 = reinterpret_cast<Unk_11e5d70_S6*>(&p3->field_48)->vf3();
        self->field_58 = nullptr;
        return reinterpret_cast<Unk_11e5d70_S0*>(r0);
    }
    return p3;
}

// 0x71011e5e50
Unk_11e5e50_S0* Unk_11e5e50(void* a0) {
    Unk_11e5e50_S1* self = reinterpret_cast<Unk_11e5e50_S1*>(static_cast<u8*>(a0) - 0x48);
    new (self) Unk_2421b90;
    Unk_11e5e50_S2* p0 = self->field_78;
    if (p0 != nullptr) {
        Unk_11e5e50_S3* p1 = p0->field_58;
        if (__atomic_fetch_sub(&p1->field_54, 1, __ATOMIC_ACQ_REL) == 1) {
            p1->field_60 = 0;
            p0->vf3();
        }
        self->field_78 = nullptr;
    }
    new (self) Unk_2399bf0;
    Unk_11e5e50_S4* p2 = self->field_68;
    if (p2 != nullptr) {
        reinterpret_cast<Unk_11e5e50_S5*>(&p2->field_48)->vf3();
        self->field_68 = nullptr;
    }
    new (self) Unk_23c1b18;
    Unk_11e5e50_S0* p3 = self->field_58;
    if (p3 != nullptr) {
        u64 r0 = reinterpret_cast<Unk_11e5e50_S6*>(&p3->field_48)->vf3();
        self->field_58 = nullptr;
        return reinterpret_cast<Unk_11e5e50_S0*>(r0);
    }
    return p3;
}

// 0x71011e5f50
Unk_11e5f50_S0* Unk_11e5f50(void* a0) {
    Unk_11e5f50_S1* self = reinterpret_cast<Unk_11e5f50_S1*>(static_cast<u8*>(a0) - 0x50);
    new (self) Unk_2421b90;
    Unk_11e5f50_S2* p0 = self->field_78;
    if (p0 != nullptr) {
        Unk_11e5f50_S3* p1 = p0->field_58;
        if (__atomic_fetch_sub(&p1->field_54, 1, __ATOMIC_ACQ_REL) == 1) {
            p1->field_60 = 0;
            p0->vf3();
        }
        self->field_78 = nullptr;
    }
    new (self) Unk_2399bf0;
    Unk_11e5f50_S4* p2 = self->field_68;
    if (p2 != nullptr) {
        reinterpret_cast<Unk_11e5f50_S5*>(&p2->field_48)->vf3();
        self->field_68 = nullptr;
    }
    new (self) Unk_23c1b18;
    Unk_11e5f50_S0* p3 = self->field_58;
    if (p3 != nullptr) {
        u64 r0 = reinterpret_cast<Unk_11e5f50_S6*>(&p3->field_48)->vf3();
        self->field_58 = nullptr;
        return reinterpret_cast<Unk_11e5f50_S0*>(r0);
    }
    return p3;
}

// 0x71011e6030
Unk_11e6030_S0* Unk_11e6030(void* a0) {
    Unk_11e6030_S1* self = reinterpret_cast<Unk_11e6030_S1*>(static_cast<u8*>(a0) - 0x50);
    new (self) Unk_2421b90;
    Unk_11e6030_S2* p0 = self->field_78;
    if (p0 != nullptr) {
        Unk_11e6030_S3* p1 = p0->field_58;
        if (__atomic_fetch_sub(&p1->field_54, 1, __ATOMIC_ACQ_REL) == 1) {
            p1->field_60 = 0;
            p0->vf3();
        }
        self->field_78 = nullptr;
    }
    new (self) Unk_2399bf0;
    Unk_11e6030_S4* p2 = self->field_68;
    if (p2 != nullptr) {
        reinterpret_cast<Unk_11e6030_S5*>(&p2->field_48)->vf3();
        self->field_68 = nullptr;
    }
    new (self) Unk_23c1b18;
    Unk_11e6030_S0* p3 = self->field_58;
    if (p3 != nullptr) {
        u64 r0 = reinterpret_cast<Unk_11e6030_S6*>(&p3->field_48)->vf3();
        self->field_58 = nullptr;
        return reinterpret_cast<Unk_11e6030_S0*>(r0);
    }
    return p3;
}

// 0x71011e8b30
void Unk_11e8b30(void* a0, void* a1) {
    Unk_11e8b30_Self* self = static_cast<Unk_11e8b30_Self*>(a0);
    Unk_11e8b30_Arg1* p1_ = static_cast<Unk_11e8b30_Arg1*>(a1);
    u64 v0 = self->field_708;
    if (v0 != 0) {
        void* p0 = self->field_720;
        self->field_710 = 0;
        self->field_718 = 0;
        self->field_700 = 0;
        self->field_708 = 0;
        reinterpret_cast<void (*)(void*)>(v0)(p0);
    }
    u64 v1 = p1_->field_10;
    if (v1 == 0) {
        return;
    }
    reinterpret_cast<void (*)(void*, void*)>(v1)(p1_->field_20, self->field_720);
    *reinterpret_cast<Unk_Block<0x20>*>(&self->field_700) =
        *reinterpret_cast<Unk_Block<0x20>*>(p1_);
}

// 0x71011e9830
Unk_23a19c8* Unk_11e9830(void*, void* a1, void* a2) {
    Unk_11e9830_Arg1* p1_ = static_cast<Unk_11e9830_Arg1*>(a1);
    Unk_11e9830_Arg2_0** p2_ = static_cast<Unk_11e9830_Arg2_0**>(a2);
    Unk_17e9010_Result* r0 = nn::os::GetTlsValue(nn::os::TlsSlot{Unk_2771620});
    u64 v0 = r0->field_80;
    if (v0 >= 0x10) {
        abort();
    }
    reinterpret_cast<u64*>(r0)[v0] = reinterpret_cast<u64>(p1_);
    ++r0->field_80;
    Unk_23a19c8* r1 = p1_->vf2(0x280, 0x10);
    if (r1 == nullptr) {
        p1_->vf23();
    }
    Unk_11e9830_Arg2_0* p0 = *p2_;
    Unk_11e9830_Arg2_0* l0;
    l0 = p0;
    if (p0 != nullptr) {
        reinterpret_cast<Unk_11e9830_Arg2_0_48*>(&p0->field_48)->vf2();
    }
    new (r1) Unk_23a19c8(&l0);
    Unk_11e9830_Arg2_0* p1 = l0;
    if (p1 != nullptr) {
        reinterpret_cast<Unk_11e9830_Arg2_0_48*>(&p1->field_48)->vf3();
        l0 = nullptr;
    }
    r1->field_8 = p1_;
    r1->field_10 = r1;
    r1->field_18 = 0x280;
    r1->field_20 = 0x10;
    --r0->field_80;
    return r1;
}
