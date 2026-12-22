// Scope: common
// Lifted from the original's instructions by tools/liftgen.py: placeholder
// types and names. Rename and move once the owning classes are known.
#include <stdlib.h>
#include <types.h>
#include <new>

struct Unk_239a418_Allocator;
namespace nn {
namespace os {
struct TlsSlot {
    u32 _innerValue;
};
}  // namespace os
}  // namespace nn
struct Unk_ee43e0_Self_58;
struct Unk_ee43e0_Self_68;
struct Unk_ee43e0_Self_f8;
struct Unk_ee43e0_Self {
    u8 _0[0x58];
    Unk_ee43e0_Self_58* field_58;
    u8 _60[0x8];
    Unk_ee43e0_Self_68* field_68;
    u8 _70[0x88];
    Unk_ee43e0_Self_f8* field_f8;
};
PKMN_OFFSET_ASSERT(Unk_ee43e0_Self, field_58, 0x58);
PKMN_OFFSET_ASSERT(Unk_ee43e0_Self, field_68, 0x68);
PKMN_OFFSET_ASSERT(Unk_ee43e0_Self, field_f8, 0xf8);
struct Unk_ee43e0_Self_f8_48 {
    virtual void vf0();
    virtual void vf1();
    virtual void vf2();
    virtual void vf3();
};
struct Unk_ee43e0_Self_68_48 {
    virtual void vf0();
    virtual void vf1();
    virtual void vf2();
    virtual void vf3();
};
struct Unk_ee43e0_Self_58_48 {
    virtual void vf0();
    virtual void vf1();
    virtual void vf2();
    virtual u64 vf3();
};
struct Unk_ee43e0_Self_f8 {
    u8 _0[0x48];
    u64 field_48;
};
PKMN_OFFSET_ASSERT(Unk_ee43e0_Self_f8, field_48, 0x48);
struct Unk_ee43e0_Self_68 {
    u8 _0[0x48];
    u64 field_48;
};
PKMN_OFFSET_ASSERT(Unk_ee43e0_Self_68, field_48, 0x48);
struct Unk_ee43e0_Self_58 {
    u8 _0[0x48];
    u64 field_48;
};
PKMN_OFFSET_ASSERT(Unk_ee43e0_Self_58, field_48, 0x48);
struct Unk_23f8090_0 {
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
    u8 _8[0x40];
};
struct Unk_23f8090_48 {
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
struct Unk_23f8090_50 {
    virtual void vf50_0();
    virtual void vf50_1();
    virtual void vf50_2();
};
struct Unk_23f8090 : Unk_23f8090_0, Unk_23f8090_48, Unk_23f8090_50 {
    void vf0();
    Unk_23f8090() {}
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
struct Unk_ee44a0_Self_58;
struct Unk_ee44a0_Self_68;
struct Unk_ee44a0_Self_f8;
struct Unk_ee44a0_Self {
    u8 _0[0x58];
    Unk_ee44a0_Self_58* field_58;
    u8 _60[0x8];
    Unk_ee44a0_Self_68* field_68;
    u8 _70[0x88];
    Unk_ee44a0_Self_f8* field_f8;
};
PKMN_OFFSET_ASSERT(Unk_ee44a0_Self, field_58, 0x58);
PKMN_OFFSET_ASSERT(Unk_ee44a0_Self, field_68, 0x68);
PKMN_OFFSET_ASSERT(Unk_ee44a0_Self, field_f8, 0xf8);
struct Unk_ee44a0_Self_f8_48 {
    virtual void vf0();
    virtual void vf1();
    virtual void vf2();
    virtual void vf3();
};
struct Unk_ee44a0_Self_68_48 {
    virtual void vf0();
    virtual void vf1();
    virtual void vf2();
    virtual void vf3();
};
struct Unk_ee44a0_Self_58_48 {
    virtual void vf0();
    virtual void vf1();
    virtual void vf2();
    virtual u64 vf3();
};
struct Unk_ee44a0_Self_f8 {
    u8 _0[0x48];
    u64 field_48;
};
PKMN_OFFSET_ASSERT(Unk_ee44a0_Self_f8, field_48, 0x48);
struct Unk_ee44a0_Self_68 {
    u8 _0[0x48];
    u64 field_48;
};
PKMN_OFFSET_ASSERT(Unk_ee44a0_Self_68, field_48, 0x48);
struct Unk_ee44a0_Self_58 {
    u8 _0[0x48];
    u64 field_48;
};
PKMN_OFFSET_ASSERT(Unk_ee44a0_Self_58, field_48, 0x48);
struct Unk_ee45d0_S0;
struct Unk_ee45d0_S4;
struct Unk_ee45d0_S2;
struct Unk_ee45d0_S1 {
    u8 _0[0x58];
    Unk_ee45d0_S0* field_58;
    u8 _60[0x8];
    Unk_ee45d0_S4* field_68;
    u8 _70[0x88];
    Unk_ee45d0_S2* field_f8;
};
PKMN_OFFSET_ASSERT(Unk_ee45d0_S1, field_58, 0x58);
PKMN_OFFSET_ASSERT(Unk_ee45d0_S1, field_68, 0x68);
PKMN_OFFSET_ASSERT(Unk_ee45d0_S1, field_f8, 0xf8);
struct Unk_ee45d0_S3 {
    virtual void vf0();
    virtual void vf1();
    virtual void vf2();
    virtual void vf3();
};
struct Unk_ee45d0_S5 {
    virtual void vf0();
    virtual void vf1();
    virtual void vf2();
    virtual void vf3();
};
struct Unk_ee45d0_S6 {
    virtual void vf0();
    virtual void vf1();
    virtual void vf2();
    virtual u64 vf3();
};
struct Unk_ee45d0_S2 {
    u8 _0[0x48];
    u64 field_48;
};
PKMN_OFFSET_ASSERT(Unk_ee45d0_S2, field_48, 0x48);
struct Unk_ee45d0_S4 {
    u8 _0[0x48];
    u64 field_48;
};
PKMN_OFFSET_ASSERT(Unk_ee45d0_S4, field_48, 0x48);
struct Unk_ee45d0_S0 {
    u8 _0[0x48];
    u64 field_48;
};
PKMN_OFFSET_ASSERT(Unk_ee45d0_S0, field_48, 0x48);
struct Unk_ee4690_S0;
struct Unk_ee4690_S4;
struct Unk_ee4690_S2;
struct Unk_ee4690_S1 {
    u8 _0[0x58];
    Unk_ee4690_S0* field_58;
    u8 _60[0x8];
    Unk_ee4690_S4* field_68;
    u8 _70[0x88];
    Unk_ee4690_S2* field_f8;
};
PKMN_OFFSET_ASSERT(Unk_ee4690_S1, field_58, 0x58);
PKMN_OFFSET_ASSERT(Unk_ee4690_S1, field_68, 0x68);
PKMN_OFFSET_ASSERT(Unk_ee4690_S1, field_f8, 0xf8);
struct Unk_ee4690_S3 {
    virtual void vf0();
    virtual void vf1();
    virtual void vf2();
    virtual void vf3();
};
struct Unk_ee4690_S5 {
    virtual void vf0();
    virtual void vf1();
    virtual void vf2();
    virtual void vf3();
};
struct Unk_ee4690_S6 {
    virtual void vf0();
    virtual void vf1();
    virtual void vf2();
    virtual u64 vf3();
};
struct Unk_ee4690_S2 {
    u8 _0[0x48];
    u64 field_48;
};
PKMN_OFFSET_ASSERT(Unk_ee4690_S2, field_48, 0x48);
struct Unk_ee4690_S4 {
    u8 _0[0x48];
    u64 field_48;
};
PKMN_OFFSET_ASSERT(Unk_ee4690_S4, field_48, 0x48);
struct Unk_ee4690_S0 {
    u8 _0[0x48];
    u64 field_48;
};
PKMN_OFFSET_ASSERT(Unk_ee4690_S0, field_48, 0x48);
struct Unk_ee4830_S0;
struct Unk_ee4830_S4;
struct Unk_ee4830_S2;
struct Unk_ee4830_S1 {
    u8 _0[0x58];
    Unk_ee4830_S0* field_58;
    u8 _60[0x8];
    Unk_ee4830_S4* field_68;
    u8 _70[0x88];
    Unk_ee4830_S2* field_f8;
};
PKMN_OFFSET_ASSERT(Unk_ee4830_S1, field_58, 0x58);
PKMN_OFFSET_ASSERT(Unk_ee4830_S1, field_68, 0x68);
PKMN_OFFSET_ASSERT(Unk_ee4830_S1, field_f8, 0xf8);
struct Unk_ee4830_S3 {
    virtual void vf0();
    virtual void vf1();
    virtual void vf2();
    virtual void vf3();
};
struct Unk_ee4830_S5 {
    virtual void vf0();
    virtual void vf1();
    virtual void vf2();
    virtual void vf3();
};
struct Unk_ee4830_S6 {
    virtual void vf0();
    virtual void vf1();
    virtual void vf2();
    virtual u64 vf3();
};
struct Unk_ee4830_S2 {
    u8 _0[0x48];
    u64 field_48;
};
PKMN_OFFSET_ASSERT(Unk_ee4830_S2, field_48, 0x48);
struct Unk_ee4830_S4 {
    u8 _0[0x48];
    u64 field_48;
};
PKMN_OFFSET_ASSERT(Unk_ee4830_S4, field_48, 0x48);
struct Unk_ee4830_S0 {
    u8 _0[0x48];
    u64 field_48;
};
PKMN_OFFSET_ASSERT(Unk_ee4830_S0, field_48, 0x48);
struct Unk_ee48f0_S0;
struct Unk_ee48f0_S4;
struct Unk_ee48f0_S2;
struct Unk_ee48f0_S1 {
    u8 _0[0x58];
    Unk_ee48f0_S0* field_58;
    u8 _60[0x8];
    Unk_ee48f0_S4* field_68;
    u8 _70[0x88];
    Unk_ee48f0_S2* field_f8;
};
PKMN_OFFSET_ASSERT(Unk_ee48f0_S1, field_58, 0x58);
PKMN_OFFSET_ASSERT(Unk_ee48f0_S1, field_68, 0x68);
PKMN_OFFSET_ASSERT(Unk_ee48f0_S1, field_f8, 0xf8);
struct Unk_ee48f0_S3 {
    virtual void vf0();
    virtual void vf1();
    virtual void vf2();
    virtual void vf3();
};
struct Unk_ee48f0_S5 {
    virtual void vf0();
    virtual void vf1();
    virtual void vf2();
    virtual void vf3();
};
struct Unk_ee48f0_S6 {
    virtual void vf0();
    virtual void vf1();
    virtual void vf2();
    virtual u64 vf3();
};
struct Unk_ee48f0_S2 {
    u8 _0[0x48];
    u64 field_48;
};
PKMN_OFFSET_ASSERT(Unk_ee48f0_S2, field_48, 0x48);
struct Unk_ee48f0_S4 {
    u8 _0[0x48];
    u64 field_48;
};
PKMN_OFFSET_ASSERT(Unk_ee48f0_S4, field_48, 0x48);
struct Unk_ee48f0_S0 {
    u8 _0[0x48];
    u64 field_48;
};
PKMN_OFFSET_ASSERT(Unk_ee48f0_S0, field_48, 0x48);
struct Unk_17e9010_Result {
    u8 _0[0x80];
    u64 field_80;
};
PKMN_OFFSET_ASSERT(Unk_17e9010_Result, field_80, 0x80);
struct Unk_23f41d0;
struct Unk_ef0d90_Arg1 {
    virtual void vf0();
    virtual void vf1();
    virtual Unk_23f41d0* vf2(u64, u64);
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
struct Unk_23f41d0 {
    Unk_23f41d0(Unk_239a418_Allocator*);
    u8 _0[0x8];
    Unk_ef0d90_Arg1* field_8;
    Unk_23f41d0* field_10;
    u64 field_18;
    u64 field_20;
    u8 _28[0x528];
    u8 field_550[0x1b0];
    u64 field_700;
    u64 field_708;
    u32 field_710;
};
PKMN_OFFSET_ASSERT(Unk_23f41d0, field_8, 0x8);
PKMN_OFFSET_ASSERT(Unk_23f41d0, field_10, 0x10);
PKMN_OFFSET_ASSERT(Unk_23f41d0, field_18, 0x18);
PKMN_OFFSET_ASSERT(Unk_23f41d0, field_20, 0x20);
PKMN_OFFSET_ASSERT(Unk_23f41d0, field_550, 0x550);
PKMN_OFFSET_ASSERT(Unk_23f41d0, field_700, 0x700);
PKMN_OFFSET_ASSERT(Unk_23f41d0, field_708, 0x708);
PKMN_OFFSET_ASSERT(Unk_23f41d0, field_710, 0x710);
struct Unk_23f8de0 {
    Unk_23f8de0();
};
struct Unk_23f8e50_0 {
    virtual ~Unk_23f8e50_0();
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
    u8 _8[0x40];
};
struct Unk_23f8e50_48 {
    virtual void vf48_0();
    virtual void vf48_1();
    virtual void vf48_2();
    virtual void vf48_3();
    virtual void vf48_4();
    virtual void vf48_5();
};
struct Unk_23f8e50_50 {
    virtual void vf50_0();
    virtual void vf50_1();
    virtual void vf50_2();
};
struct Unk_23f8e50 : Unk_23f8e50_0, Unk_23f8e50_48, Unk_23f8e50_50 {
    ~Unk_23f8e50();
    Unk_23f8e50() {}
};
struct Unk_ef2b10_Self_28;
struct Unk_ef2b10_Self_58;
struct Unk_ef2b10_Self_88;
struct Unk_ef2b10_Self_b8;
struct Unk_ef2b10_Self_e8;
struct Unk_ef2b10_Self_118;
struct Unk_ef2b10_Self_148;
struct Unk_ef2b10_Self_178;
struct Unk_ef2b10_Self {
    u8 _0[0x10];
    u64 field_10;
    u64 field_18;
    u64 field_20;
    Unk_ef2b10_Self_28* field_28;
    u8 _30[0x10];
    u64 field_40;
    u64 field_48;
    u64 field_50;
    Unk_ef2b10_Self_58* field_58;
    u8 _60[0x10];
    u64 field_70;
    u64 field_78;
    u64 field_80;
    Unk_ef2b10_Self_88* field_88;
    u8 _90[0x10];
    u64 field_a0;
    u64 field_a8;
    u64 field_b0;
    Unk_ef2b10_Self_b8* field_b8;
    u8 _c0[0x10];
    u64 field_d0;
    u64 field_d8;
    u64 field_e0;
    Unk_ef2b10_Self_e8* field_e8;
    u8 _f0[0x10];
    u64 field_100;
    u64 field_108;
    u64 field_110;
    Unk_ef2b10_Self_118* field_118;
    u8 _120[0x10];
    u64 field_130;
    u64 field_138;
    u64 field_140;
    Unk_ef2b10_Self_148* field_148;
    u8 _150[0x10];
    u64 field_160;
    u64 field_168;
    u64 field_170;
    Unk_ef2b10_Self_178* field_178;
};
PKMN_OFFSET_ASSERT(Unk_ef2b10_Self, field_10, 0x10);
PKMN_OFFSET_ASSERT(Unk_ef2b10_Self, field_18, 0x18);
PKMN_OFFSET_ASSERT(Unk_ef2b10_Self, field_20, 0x20);
PKMN_OFFSET_ASSERT(Unk_ef2b10_Self, field_28, 0x28);
PKMN_OFFSET_ASSERT(Unk_ef2b10_Self, field_40, 0x40);
PKMN_OFFSET_ASSERT(Unk_ef2b10_Self, field_48, 0x48);
PKMN_OFFSET_ASSERT(Unk_ef2b10_Self, field_50, 0x50);
PKMN_OFFSET_ASSERT(Unk_ef2b10_Self, field_58, 0x58);
PKMN_OFFSET_ASSERT(Unk_ef2b10_Self, field_70, 0x70);
PKMN_OFFSET_ASSERT(Unk_ef2b10_Self, field_78, 0x78);
PKMN_OFFSET_ASSERT(Unk_ef2b10_Self, field_80, 0x80);
PKMN_OFFSET_ASSERT(Unk_ef2b10_Self, field_88, 0x88);
PKMN_OFFSET_ASSERT(Unk_ef2b10_Self, field_a0, 0xa0);
PKMN_OFFSET_ASSERT(Unk_ef2b10_Self, field_a8, 0xa8);
PKMN_OFFSET_ASSERT(Unk_ef2b10_Self, field_b0, 0xb0);
PKMN_OFFSET_ASSERT(Unk_ef2b10_Self, field_b8, 0xb8);
PKMN_OFFSET_ASSERT(Unk_ef2b10_Self, field_d0, 0xd0);
PKMN_OFFSET_ASSERT(Unk_ef2b10_Self, field_d8, 0xd8);
PKMN_OFFSET_ASSERT(Unk_ef2b10_Self, field_e0, 0xe0);
PKMN_OFFSET_ASSERT(Unk_ef2b10_Self, field_e8, 0xe8);
PKMN_OFFSET_ASSERT(Unk_ef2b10_Self, field_100, 0x100);
PKMN_OFFSET_ASSERT(Unk_ef2b10_Self, field_108, 0x108);
PKMN_OFFSET_ASSERT(Unk_ef2b10_Self, field_110, 0x110);
PKMN_OFFSET_ASSERT(Unk_ef2b10_Self, field_118, 0x118);
PKMN_OFFSET_ASSERT(Unk_ef2b10_Self, field_130, 0x130);
PKMN_OFFSET_ASSERT(Unk_ef2b10_Self, field_138, 0x138);
PKMN_OFFSET_ASSERT(Unk_ef2b10_Self, field_140, 0x140);
PKMN_OFFSET_ASSERT(Unk_ef2b10_Self, field_148, 0x148);
PKMN_OFFSET_ASSERT(Unk_ef2b10_Self, field_160, 0x160);
PKMN_OFFSET_ASSERT(Unk_ef2b10_Self, field_168, 0x168);
PKMN_OFFSET_ASSERT(Unk_ef2b10_Self, field_170, 0x170);
PKMN_OFFSET_ASSERT(Unk_ef2b10_Self, field_178, 0x178);
struct Unk_ef2b10_Self_178 {
    virtual void vf0();
    virtual void vf1();
    virtual void vf2();
    virtual void vf3(u64, u64, u64);
};
struct Unk_ef2b10_Self_148 {
    virtual void vf0();
    virtual void vf1();
    virtual void vf2();
    virtual void vf3(u64, u64, u64);
};
struct Unk_ef2b10_Self_118 {
    virtual void vf0();
    virtual void vf1();
    virtual void vf2();
    virtual void vf3(u64, u64, u64);
};
struct Unk_ef2b10_Self_e8 {
    virtual void vf0();
    virtual void vf1();
    virtual void vf2();
    virtual void vf3(u64, u64, u64);
};
struct Unk_ef2b10_Self_b8 {
    virtual void vf0();
    virtual void vf1();
    virtual void vf2();
    virtual void vf3(u64, u64, u64);
};
struct Unk_ef2b10_Self_88 {
    virtual void vf0();
    virtual void vf1();
    virtual void vf2();
    virtual void vf3(u64, u64, u64);
};
struct Unk_ef2b10_Self_58 {
    virtual void vf0();
    virtual void vf1();
    virtual void vf2();
    virtual void vf3(u64, u64, u64);
};
struct Unk_ef2b10_Self_28 {
    virtual void vf0();
    virtual void vf1();
    virtual void vf2();
    virtual void vf3(u64, u64, u64);
};
struct Unk_ef6800_Self_5f0;
struct Unk_23f4660 {
    ~Unk_23f4660();
    u8 _0[0x5f0];
    Unk_ef6800_Self_5f0* field_5f0;
};
PKMN_OFFSET_ASSERT(Unk_23f4660, field_5f0, 0x5f0);
struct Unk_ef6800_Self_5f0_48 {
    virtual void vf0();
    virtual void vf1();
    virtual void vf2();
    virtual void vf3();
};
struct Unk_ef6800_Self_5f0 {
    u8 _0[0x48];
    u64 field_48;
};
PKMN_OFFSET_ASSERT(Unk_ef6800_Self_5f0, field_48, 0x48);
struct Unk_23f9048_0 {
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
    u8 _8[0x40];
};
struct Unk_23f9048_48 {
    virtual void vf48_0();
    virtual void vf48_1();
    virtual void vf48_2();
    virtual void vf48_3();
    virtual void vf48_4();
    virtual void vf48_5();
};
struct Unk_23f9048_50 {
    virtual void vf50_0();
    virtual void vf50_1();
    virtual void vf50_2();
};
struct Unk_23f9048 : Unk_23f9048_0, Unk_23f9048_48, Unk_23f9048_50 {
    void vf0();
    Unk_23f9048() {}
};
struct Unk_efa4f0_Self {
    u8 _0[0x78];
    void* field_78;
    void* field_80;
};
PKMN_OFFSET_ASSERT(Unk_efa4f0_Self, field_78, 0x78);
PKMN_OFFSET_ASSERT(Unk_efa4f0_Self, field_80, 0x80);
namespace nn {
namespace os {
Unk_17e9010_Result* GetTlsValue(nn::os::TlsSlot);
}
}  // namespace nn
extern u32 Unk_2771620;
bool Unk_ef3f20(void*, u32);
bool Unk_eb7790(void*);
void Unk_ef38a0(void*, u32);

// 0x7100ee43e0
Unk_ee43e0_Self_58* Unk_ee43e0(void* a0) {
    Unk_ee43e0_Self* self = static_cast<Unk_ee43e0_Self*>(a0);
    new (self) Unk_23f8090;
    Unk_ee43e0_Self_f8* p0 = self->field_f8;
    if (p0 != nullptr) {
        reinterpret_cast<Unk_ee43e0_Self_f8_48*>(&p0->field_48)->vf3();
        self->field_f8 = nullptr;
    }
    Unk_ee43e0_Self_68* p1 = self->field_68;
    new (self) Unk_2399bf0;
    if (p1 != nullptr) {
        reinterpret_cast<Unk_ee43e0_Self_68_48*>(&p1->field_48)->vf3();
        self->field_68 = nullptr;
    }
    Unk_ee43e0_Self_58* p2 = self->field_58;
    new (self) Unk_23c1b18;
    if (p2 != nullptr) {
        u64 r0 = reinterpret_cast<Unk_ee43e0_Self_58_48*>(&p2->field_48)->vf3();
        self->field_58 = nullptr;
        return reinterpret_cast<Unk_ee43e0_Self_58*>(r0);
    }
    return p2;
}

// 0x7100ee44a0
Unk_ee44a0_Self_58* Unk_ee44a0(void* a0) {
    Unk_ee44a0_Self* self = static_cast<Unk_ee44a0_Self*>(a0);
    new (self) Unk_23f8090;
    Unk_ee44a0_Self_f8* p0 = self->field_f8;
    if (p0 != nullptr) {
        reinterpret_cast<Unk_ee44a0_Self_f8_48*>(&p0->field_48)->vf3();
        self->field_f8 = nullptr;
    }
    Unk_ee44a0_Self_68* p1 = self->field_68;
    new (self) Unk_2399bf0;
    if (p1 != nullptr) {
        reinterpret_cast<Unk_ee44a0_Self_68_48*>(&p1->field_48)->vf3();
        self->field_68 = nullptr;
    }
    Unk_ee44a0_Self_58* p2 = self->field_58;
    new (self) Unk_23c1b18;
    if (p2 != nullptr) {
        u64 r0 = reinterpret_cast<Unk_ee44a0_Self_58_48*>(&p2->field_48)->vf3();
        self->field_58 = nullptr;
        return reinterpret_cast<Unk_ee44a0_Self_58*>(r0);
    }
    return p2;
}

// 0x7100ee45d0
Unk_ee45d0_S0* Unk_ee45d0(void* a0) {
    Unk_ee45d0_S1* self = reinterpret_cast<Unk_ee45d0_S1*>(static_cast<u8*>(a0) - 0x48);
    new (self) Unk_23f8090;
    Unk_ee45d0_S2* p0 = self->field_f8;
    if (p0 != nullptr) {
        reinterpret_cast<Unk_ee45d0_S3*>(&p0->field_48)->vf3();
        self->field_f8 = nullptr;
    }
    Unk_ee45d0_S4* p1 = self->field_68;
    new (self) Unk_2399bf0;
    if (p1 != nullptr) {
        reinterpret_cast<Unk_ee45d0_S5*>(&p1->field_48)->vf3();
        self->field_68 = nullptr;
    }
    Unk_ee45d0_S0* p2 = self->field_58;
    new (self) Unk_23c1b18;
    if (p2 != nullptr) {
        u64 r0 = reinterpret_cast<Unk_ee45d0_S6*>(&p2->field_48)->vf3();
        self->field_58 = nullptr;
        return reinterpret_cast<Unk_ee45d0_S0*>(r0);
    }
    return p2;
}

// 0x7100ee4690
Unk_ee4690_S0* Unk_ee4690(void* a0) {
    Unk_ee4690_S1* self = reinterpret_cast<Unk_ee4690_S1*>(static_cast<u8*>(a0) - 0x48);
    new (self) Unk_23f8090;
    Unk_ee4690_S2* p0 = self->field_f8;
    if (p0 != nullptr) {
        reinterpret_cast<Unk_ee4690_S3*>(&p0->field_48)->vf3();
        self->field_f8 = nullptr;
    }
    Unk_ee4690_S4* p1 = self->field_68;
    new (self) Unk_2399bf0;
    if (p1 != nullptr) {
        reinterpret_cast<Unk_ee4690_S5*>(&p1->field_48)->vf3();
        self->field_68 = nullptr;
    }
    Unk_ee4690_S0* p2 = self->field_58;
    new (self) Unk_23c1b18;
    if (p2 != nullptr) {
        u64 r0 = reinterpret_cast<Unk_ee4690_S6*>(&p2->field_48)->vf3();
        self->field_58 = nullptr;
        return reinterpret_cast<Unk_ee4690_S0*>(r0);
    }
    return p2;
}

// 0x7100ee4830
Unk_ee4830_S0* Unk_ee4830(void* a0) {
    Unk_ee4830_S1* self = reinterpret_cast<Unk_ee4830_S1*>(static_cast<u8*>(a0) - 0x50);
    new (self) Unk_23f8090;
    Unk_ee4830_S2* p0 = self->field_f8;
    if (p0 != nullptr) {
        reinterpret_cast<Unk_ee4830_S3*>(&p0->field_48)->vf3();
        self->field_f8 = nullptr;
    }
    Unk_ee4830_S4* p1 = self->field_68;
    new (self) Unk_2399bf0;
    if (p1 != nullptr) {
        reinterpret_cast<Unk_ee4830_S5*>(&p1->field_48)->vf3();
        self->field_68 = nullptr;
    }
    Unk_ee4830_S0* p2 = self->field_58;
    new (self) Unk_23c1b18;
    if (p2 != nullptr) {
        u64 r0 = reinterpret_cast<Unk_ee4830_S6*>(&p2->field_48)->vf3();
        self->field_58 = nullptr;
        return reinterpret_cast<Unk_ee4830_S0*>(r0);
    }
    return p2;
}

// 0x7100ee48f0
Unk_ee48f0_S0* Unk_ee48f0(void* a0) {
    Unk_ee48f0_S1* self = reinterpret_cast<Unk_ee48f0_S1*>(static_cast<u8*>(a0) - 0x50);
    new (self) Unk_23f8090;
    Unk_ee48f0_S2* p0 = self->field_f8;
    if (p0 != nullptr) {
        reinterpret_cast<Unk_ee48f0_S3*>(&p0->field_48)->vf3();
        self->field_f8 = nullptr;
    }
    Unk_ee48f0_S4* p1 = self->field_68;
    new (self) Unk_2399bf0;
    if (p1 != nullptr) {
        reinterpret_cast<Unk_ee48f0_S5*>(&p1->field_48)->vf3();
        self->field_68 = nullptr;
    }
    Unk_ee48f0_S0* p2 = self->field_58;
    new (self) Unk_23c1b18;
    if (p2 != nullptr) {
        u64 r0 = reinterpret_cast<Unk_ee48f0_S6*>(&p2->field_48)->vf3();
        self->field_58 = nullptr;
        return reinterpret_cast<Unk_ee48f0_S0*>(r0);
    }
    return p2;
}

// 0x7100ef0d90
Unk_23f41d0* Unk_ef0d90(void*, void* a1, void* a2) {
    Unk_ef0d90_Arg1* p1_ = static_cast<Unk_ef0d90_Arg1*>(a1);
    void** p2_ = static_cast<void**>(a2);
    Unk_17e9010_Result* r0 = nn::os::GetTlsValue(nn::os::TlsSlot{Unk_2771620});
    u64 v0 = r0->field_80;
    if (v0 >= 0x10) {
        abort();
    }
    reinterpret_cast<u64*>(r0)[v0] = reinterpret_cast<u64>(p1_);
    ++r0->field_80;
    Unk_23f41d0* r1 = p1_->vf2(0x720, 0x10);
    if (r1 == nullptr) {
        p1_->vf23();
    }
    new (r1) Unk_23f41d0(static_cast<Unk_239a418_Allocator*>(*p2_));
    new (r1) Unk_23f8e50;
    new (reinterpret_cast<Unk_23f8de0*>(r1->field_550)) Unk_23f8de0();
    r1->field_710 = 0;
    r1->field_708 = 0;
    r1->field_700 = 0;
    r1->field_8 = p1_;
    r1->field_10 = r1;
    r1->field_18 = 0x720;
    r1->field_20 = 0x10;
    --r0->field_80;
    return r1;
}

// 0x7100ef2b10
void Unk_ef2b10(void* a0) {
    Unk_ef2b10_Self* self = static_cast<Unk_ef2b10_Self*>(a0);
    u64 v0 = self->field_160;
    if (v0 != 0) {
        self->field_168 = v0;
        self->field_178->vf3(v0, self->field_170 - v0, 8);
    }
    u64 v1 = self->field_130;
    if (v1 != 0) {
        self->field_138 = v1;
        self->field_148->vf3(v1, self->field_140 - v1, 8);
    }
    u64 v2 = self->field_100;
    if (v2 != 0) {
        self->field_108 = v2;
        self->field_118->vf3(v2, self->field_110 - v2, 8);
    }
    u64 v3 = self->field_d0;
    if (v3 != 0) {
        self->field_d8 = v3;
        self->field_e8->vf3(v3, self->field_e0 - v3, 8);
    }
    u64 v4 = self->field_a0;
    if (v4 != 0) {
        self->field_a8 = v4;
        self->field_b8->vf3(v4, self->field_b0 - v4, 8);
    }
    u64 v5 = self->field_70;
    if (v5 != 0) {
        self->field_78 = v5;
        self->field_88->vf3(v5, self->field_80 - v5, 8);
    }
    u64 v6 = self->field_40;
    if (v6 != 0) {
        self->field_48 = v6;
        self->field_58->vf3(v6, self->field_50 - v6, 8);
    }
    u64 v7 = self->field_10;
    if (v7 == 0) {
        return;
    }
    self->field_18 = v7;
    self->field_28->vf3(v7, self->field_20 - v7, 8);
}

// 0x7100ef6800
void Unk_ef6800(void* a0) {
    new (a0) Unk_23f9048;
    Unk_ef6800_Self_5f0* p0 = static_cast<Unk_23f4660*>(a0)->field_5f0;
    if (p0 != nullptr) {
        reinterpret_cast<Unk_ef6800_Self_5f0_48*>(&p0->field_48)->vf3();
        static_cast<Unk_23f4660*>(a0)->field_5f0 = nullptr;
    }
    static_cast<Unk_23f4660*>(a0)->~Unk_23f4660();
}

// 0x7100efa4f0
bool Unk_efa4f0(void* a0) {
    Unk_efa4f0_Self* self = static_cast<Unk_efa4f0_Self*>(a0);
    if (!Unk_ef3f20(self->field_78, 3)) {
        return false;
    }
    if (!Unk_eb7790(self->field_80)) {
        return false;
    }
    Unk_ef38a0(self->field_78, 1);
    return true;
}
