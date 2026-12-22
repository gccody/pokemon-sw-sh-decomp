// Scope: common
// Lifted from the original's instructions by tools/liftgen.py: placeholder
// types and names. Rename and move once the owning classes are known.
#include <stdlib.h>
#include <types.h>
#include <new>

struct Unk_1253b10_Manager;
struct Unk_672c10_Step;
template <typename>
struct Unk_239a418_Ref;
namespace nn {
struct TimeSpan {
    s64 nanoseconds;
};
}  // namespace nn
namespace nn {
namespace os {
struct EventType;
}
}  // namespace nn
namespace nn {
namespace os {
struct MutexType;
}
}  // namespace nn
namespace nn {
namespace os {
struct TlsSlot {
    u32 _innerValue;
};
}  // namespace os
}  // namespace nn
struct Unk_65dd60_Self {
    u64 field_0;
    u8 _8[0x4];
    u8 field_c;
};
PKMN_OFFSET_ASSERT(Unk_65dd60_Self, field_0, 0x0);
PKMN_OFFSET_ASSERT(Unk_65dd60_Self, field_c, 0xc);
struct Unk_65e070_Self {
    u8 _0[0xc];
    u8 field_c;
    u8 _d[0x3];
    Unk_65e070_Self* field_10;
    Unk_65e070_Self* field_18;
};
PKMN_OFFSET_ASSERT(Unk_65e070_Self, field_c, 0xc);
PKMN_OFFSET_ASSERT(Unk_65e070_Self, field_10, 0x10);
PKMN_OFFSET_ASSERT(Unk_65e070_Self, field_18, 0x18);
struct Unk_65fb20_Self {
    u8 _0[0x98];
    u32 field_98;
};
PKMN_OFFSET_ASSERT(Unk_65fb20_Self, field_98, 0x98);
struct Unk_65fb40_Self {
    u8 _0[0x98];
    u32 field_98;
};
PKMN_OFFSET_ASSERT(Unk_65fb40_Self, field_98, 0x98);
struct Unk_65fb60_Self {
    u8 _0[0x98];
    u32 field_98;
};
PKMN_OFFSET_ASSERT(Unk_65fb60_Self, field_98, 0x98);
struct Unk_65fb80_Self {
    u8 _0[0x9c];
    u32 field_9c;
};
PKMN_OFFSET_ASSERT(Unk_65fb80_Self, field_9c, 0x9c);
struct Unk_65fba0_Self {
    u8 _0[0x9c];
    u32 field_9c;
};
PKMN_OFFSET_ASSERT(Unk_65fba0_Self, field_9c, 0x9c);
struct Unk_6606c0_Self_58;
struct Unk_6606c0_Self_68;
struct Unk_6606c0_Self_80;
struct Unk_6606c0_Self_88;
struct Unk_6606c0_Self_a8;
struct Unk_6606c0_Self {
    u8 _0[0x58];
    Unk_6606c0_Self_58* field_58;
    void* field_60;
    Unk_6606c0_Self_68* field_68;
    u64 field_70;
    u64 field_78;
    Unk_6606c0_Self_80* field_80;
    Unk_6606c0_Self_88* field_88;
    u64 field_90;
    u64 field_98;
    u64 field_a0;
    Unk_6606c0_Self_a8* field_a8;
    u64 field_b0;
    u64 field_b8;
};
PKMN_OFFSET_ASSERT(Unk_6606c0_Self, field_58, 0x58);
PKMN_OFFSET_ASSERT(Unk_6606c0_Self, field_60, 0x60);
PKMN_OFFSET_ASSERT(Unk_6606c0_Self, field_68, 0x68);
PKMN_OFFSET_ASSERT(Unk_6606c0_Self, field_70, 0x70);
PKMN_OFFSET_ASSERT(Unk_6606c0_Self, field_78, 0x78);
PKMN_OFFSET_ASSERT(Unk_6606c0_Self, field_80, 0x80);
PKMN_OFFSET_ASSERT(Unk_6606c0_Self, field_88, 0x88);
PKMN_OFFSET_ASSERT(Unk_6606c0_Self, field_90, 0x90);
PKMN_OFFSET_ASSERT(Unk_6606c0_Self, field_98, 0x98);
PKMN_OFFSET_ASSERT(Unk_6606c0_Self, field_a0, 0xa0);
PKMN_OFFSET_ASSERT(Unk_6606c0_Self, field_a8, 0xa8);
PKMN_OFFSET_ASSERT(Unk_6606c0_Self, field_b0, 0xb0);
PKMN_OFFSET_ASSERT(Unk_6606c0_Self, field_b8, 0xb8);
struct Unk_6606c0_Self_a8 {
    virtual void vf0();
    virtual void vf1();
    virtual void vf2();
    virtual void vf3(u64, u64, u64);
};
struct Unk_6606c0_Self_80 {
    virtual void vf0();
};
struct Unk_6606c0_Self_88 {
    virtual void vf0();
    virtual void vf1();
    virtual void vf2();
    virtual void vf3(void*, u64, u64);
};
struct Unk_6606c0_Self_68 {
    virtual void vf0();
    virtual void vf1();
    virtual void vf2();
    virtual void vf3(void*, u64, u64);
};
struct Unk_6606c0_Self_58_48 {
    virtual void vf0();
    virtual void vf1();
    virtual void vf2();
    virtual u64 vf3();
};
struct Unk_6606c0_Self_58 {
    u8 _0[0x48];
    u64 field_48;
};
PKMN_OFFSET_ASSERT(Unk_6606c0_Self_58, field_48, 0x48);
struct Unk_239fa10_0 {
    virtual ~Unk_239fa10_0();
    virtual void vf2();
    virtual void vf3();
    virtual void vf4();
    virtual void vf5();
    virtual void vf6();
    u8 _8[0x40];
};
struct Unk_239fa10_48 {
    virtual void vf48_0();
    virtual void vf48_1();
    virtual void vf48_2();
    virtual void vf48_3();
    virtual void vf48_4();
    virtual void vf48_5();
};
struct Unk_239fa10_50 {
    virtual void vf50_0();
    virtual void vf50_1();
    virtual void vf50_2();
};
struct Unk_239fa10 : Unk_239fa10_0, Unk_239fa10_48, Unk_239fa10_50 {
    ~Unk_239fa10();
    Unk_239fa10() {}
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
struct Unk_665410_Self {
    u8 _0[0x31];
    u8 field_31;
    u8 _32[0x1];
    u8 field_33;
    u8 _34[0x2b4];
    u64 field_2e8;
    u8 _2f0[0x50];
    u8 field_340;
};
PKMN_OFFSET_ASSERT(Unk_665410_Self, field_31, 0x31);
PKMN_OFFSET_ASSERT(Unk_665410_Self, field_33, 0x33);
PKMN_OFFSET_ASSERT(Unk_665410_Self, field_2e8, 0x2e8);
PKMN_OFFSET_ASSERT(Unk_665410_Self, field_340, 0x340);
struct Unk_668020_Self_60;
struct Unk_668020_Self_88;
struct Unk_668020_Self_90;
struct Unk_668020_Self_98;
struct Unk_668020_Self_b8;
struct Unk_668020_Self_1c0;
struct Unk_668020_Self_1c8;
struct Unk_239fb00_0 {
    virtual ~Unk_239fb00_0() {}
    virtual void vf2();
    virtual void vf3();
    virtual void vf4();
    u8 _8[0x40];
};
struct Unk_239fb00_48 {
    virtual ~Unk_239fb00_48() {}
    virtual void vf48_2();
    virtual void vf48_3();
};
struct Unk_239fb00 : Unk_239fb00_0, Unk_239fb00_48 {
    ~Unk_239fb00();
    static void operator delete(void*) {}
    u8 _50[0x10];
    Unk_668020_Self_60* field_60;
    u8 field_68[0x20];
    Unk_668020_Self_88* field_88;
    Unk_668020_Self_90* field_90;
    Unk_668020_Self_98* field_98;
    u8 _a0[0x10];
    u8 field_b0[0x8];
    Unk_668020_Self_b8* field_b8;
    u64 field_c0;
    u64 field_c8;
    u64 field_d0;
    u64 field_d8;
    u8 field_e0[0x60];
    u64 field_140;
    u64 field_148;
    u64 field_150;
    u64 field_158;
    u8 field_160[0x60];
    Unk_668020_Self_1c0* field_1c0;
    Unk_668020_Self_1c8* field_1c8;
};
PKMN_OFFSET_ASSERT(Unk_239fb00, field_60, 0x60);
PKMN_OFFSET_ASSERT(Unk_239fb00, field_68, 0x68);
PKMN_OFFSET_ASSERT(Unk_239fb00, field_88, 0x88);
PKMN_OFFSET_ASSERT(Unk_239fb00, field_90, 0x90);
PKMN_OFFSET_ASSERT(Unk_239fb00, field_98, 0x98);
PKMN_OFFSET_ASSERT(Unk_239fb00, field_b0, 0xb0);
PKMN_OFFSET_ASSERT(Unk_239fb00, field_b8, 0xb8);
PKMN_OFFSET_ASSERT(Unk_239fb00, field_c0, 0xc0);
PKMN_OFFSET_ASSERT(Unk_239fb00, field_c8, 0xc8);
PKMN_OFFSET_ASSERT(Unk_239fb00, field_d0, 0xd0);
PKMN_OFFSET_ASSERT(Unk_239fb00, field_d8, 0xd8);
PKMN_OFFSET_ASSERT(Unk_239fb00, field_e0, 0xe0);
PKMN_OFFSET_ASSERT(Unk_239fb00, field_140, 0x140);
PKMN_OFFSET_ASSERT(Unk_239fb00, field_148, 0x148);
PKMN_OFFSET_ASSERT(Unk_239fb00, field_150, 0x150);
PKMN_OFFSET_ASSERT(Unk_239fb00, field_158, 0x158);
PKMN_OFFSET_ASSERT(Unk_239fb00, field_160, 0x160);
PKMN_OFFSET_ASSERT(Unk_239fb00, field_1c0, 0x1c0);
PKMN_OFFSET_ASSERT(Unk_239fb00, field_1c8, 0x1c8);
struct Unk_668020_Self_1c8_48 {
    virtual void vf0();
    virtual void vf1();
    virtual void vf2();
    virtual void vf3();
};
struct Unk_668020_Self_1c0_48 {
    virtual void vf0();
    virtual void vf1();
    virtual void vf2();
    virtual void vf3();
};
struct Unk_668020_Self_b8_48 {
    virtual void vf0();
    virtual void vf1();
    virtual void vf2();
    virtual void vf3();
};
struct Unk_668020_Self_98_48 {
    virtual void vf0();
    virtual void vf1();
    virtual void vf2();
    virtual void vf3();
};
struct Unk_668020_Self_90_48 {
    virtual void vf0();
    virtual void vf1();
    virtual void vf2();
    virtual void vf3();
};
struct Unk_668020_Self_88_48 {
    virtual void vf0();
    virtual void vf1();
    virtual void vf2();
    virtual void vf3();
};
struct Unk_668020_Self_60_48 {
    virtual void vf0();
    virtual void vf1();
    virtual void vf2();
    virtual u64 vf3();
};
struct Unk_668020_Self_1c8 {
    u8 _0[0x48];
    u64 field_48;
};
PKMN_OFFSET_ASSERT(Unk_668020_Self_1c8, field_48, 0x48);
struct Unk_668020_Self_1c0 {
    u8 _0[0x48];
    u64 field_48;
};
PKMN_OFFSET_ASSERT(Unk_668020_Self_1c0, field_48, 0x48);
struct Unk_668020_Self_b8 {
    u8 _0[0x48];
    u64 field_48;
};
PKMN_OFFSET_ASSERT(Unk_668020_Self_b8, field_48, 0x48);
struct Unk_668020_Self_98 {
    u8 _0[0x48];
    u64 field_48;
};
PKMN_OFFSET_ASSERT(Unk_668020_Self_98, field_48, 0x48);
struct Unk_668020_Self_90 {
    u8 _0[0x48];
    u64 field_48;
};
PKMN_OFFSET_ASSERT(Unk_668020_Self_90, field_48, 0x48);
struct Unk_668020_Self_88 {
    u8 _0[0x48];
    u64 field_48;
};
PKMN_OFFSET_ASSERT(Unk_668020_Self_88, field_48, 0x48);
struct Unk_668020_Self_60 {
    u8 _0[0x48];
    u64 field_48;
};
PKMN_OFFSET_ASSERT(Unk_668020_Self_60, field_48, 0x48);
struct Unk_236d1b8 {
    virtual void vf0();
    virtual void vf1();
    Unk_236d1b8() {}
};
struct Unk_669f10_Self {
    u8 _0[0x4b0];
    u8 field_4b0[0x8];
};
PKMN_OFFSET_ASSERT(Unk_669f10_Self, field_4b0, 0x4b0);
struct Unk_17e9010_Result {
    u8 _0[0x80];
    u64 field_80;
};
PKMN_OFFSET_ASSERT(Unk_17e9010_Result, field_80, 0x80);
struct Unk_239bd80;
struct Unk_66a050_Local38_0_8 {
    virtual void vf0();
    virtual void vf1();
    virtual Unk_239bd80* vf2(u64, u64);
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
struct Unk_239bd80 {
    Unk_239bd80(u32);
    u8 _0[0x8];
    Unk_66a050_Local38_0_8* field_8;
    Unk_239bd80* field_10;
    u64 field_18;
    u64 field_20;
    u8 _28[0x20];
    u64 field_48;
};
PKMN_OFFSET_ASSERT(Unk_239bd80, field_8, 0x8);
PKMN_OFFSET_ASSERT(Unk_239bd80, field_10, 0x10);
PKMN_OFFSET_ASSERT(Unk_239bd80, field_18, 0x18);
PKMN_OFFSET_ASSERT(Unk_239bd80, field_20, 0x20);
PKMN_OFFSET_ASSERT(Unk_239bd80, field_48, 0x48);
struct Unk_66a050_Local38_0_48 {
    virtual void vf0();
    virtual void vf1();
    virtual void vf2();
    virtual void vf3();
};
struct Unk_6706f0_Self {
    u8 _0[0xa4];
    u32 field_a4;
};
PKMN_OFFSET_ASSERT(Unk_6706f0_Self, field_a4, 0xa4);
struct Unk_6706f0_Arg1 {
    u8 _0[0x8];
    s64 field_8;
    s64 field_10;
    s64 field_18;
};
PKMN_OFFSET_ASSERT(Unk_6706f0_Arg1, field_8, 0x8);
PKMN_OFFSET_ASSERT(Unk_6706f0_Arg1, field_10, 0x10);
PKMN_OFFSET_ASSERT(Unk_6706f0_Arg1, field_18, 0x18);
struct Unk_671e80_Self_88;
struct Unk_671e80_Self {
    u8 _0[0x88];
    Unk_671e80_Self_88* field_88;
};
PKMN_OFFSET_ASSERT(Unk_671e80_Self, field_88, 0x88);
struct Unk_671e80_S2 {
    u16 field_0;
    u8 _2[0x16];
    u16 field_18;
};
PKMN_OFFSET_ASSERT(Unk_671e80_S2, field_0, 0x0);
PKMN_OFFSET_ASSERT(Unk_671e80_S2, field_18, 0x18);
struct Unk_671e80_S1 {
    u16 field_0;
    u8 _2[0x14];
    u16 field_16;
};
PKMN_OFFSET_ASSERT(Unk_671e80_S1, field_0, 0x0);
PKMN_OFFSET_ASSERT(Unk_671e80_S1, field_16, 0x16);
struct Unk_671e80_S0 {
    u16 field_0;
    u8 _2[0x12];
    u16 field_14;
};
PKMN_OFFSET_ASSERT(Unk_671e80_S0, field_0, 0x0);
PKMN_OFFSET_ASSERT(Unk_671e80_S0, field_14, 0x14);
struct Unk_671e80_Self_88 {
    u8 _0[0x190];
    u32* field_190;
};
PKMN_OFFSET_ASSERT(Unk_671e80_Self_88, field_190, 0x190);
struct Unk_6721f0_Self_88;
struct Unk_6721f0_Self {
    u8 _0[0x88];
    Unk_6721f0_Self_88* field_88;
};
PKMN_OFFSET_ASSERT(Unk_6721f0_Self, field_88, 0x88);
struct Unk_6721f0_S0 {
    u16 field_0;
    u8 _2[0x10];
    u16 field_12;
};
PKMN_OFFSET_ASSERT(Unk_6721f0_S0, field_0, 0x0);
PKMN_OFFSET_ASSERT(Unk_6721f0_S0, field_12, 0x12);
struct Unk_6721f0_Self_88 {
    s32 field_0;
    u8 _4[0x18c];
    u32* field_190;
};
PKMN_OFFSET_ASSERT(Unk_6721f0_Self_88, field_0, 0x0);
PKMN_OFFSET_ASSERT(Unk_6721f0_Self_88, field_190, 0x190);
struct Unk_672350_Self_58;
struct Unk_672350_Self_68;
struct Unk_672350_Self_88;
struct Unk_672350_Self {
    u8 _0[0x58];
    Unk_672350_Self_58* field_58;
    u8 _60[0x8];
    Unk_672350_Self_68* field_68;
    u8 _70[0x10];
    u8 field_80[0x8];
    Unk_672350_Self_88* field_88;
    u64 field_90;
    u64 field_98;
    u64 field_a0;
    u64 field_a8;
    u8 field_b0[0x60];
    u64 field_110;
    u64 field_118;
    u64 field_120;
    u64 field_128;
    u8 field_130[0x8];
};
PKMN_OFFSET_ASSERT(Unk_672350_Self, field_58, 0x58);
PKMN_OFFSET_ASSERT(Unk_672350_Self, field_68, 0x68);
PKMN_OFFSET_ASSERT(Unk_672350_Self, field_80, 0x80);
PKMN_OFFSET_ASSERT(Unk_672350_Self, field_88, 0x88);
PKMN_OFFSET_ASSERT(Unk_672350_Self, field_90, 0x90);
PKMN_OFFSET_ASSERT(Unk_672350_Self, field_98, 0x98);
PKMN_OFFSET_ASSERT(Unk_672350_Self, field_a0, 0xa0);
PKMN_OFFSET_ASSERT(Unk_672350_Self, field_a8, 0xa8);
PKMN_OFFSET_ASSERT(Unk_672350_Self, field_b0, 0xb0);
PKMN_OFFSET_ASSERT(Unk_672350_Self, field_110, 0x110);
PKMN_OFFSET_ASSERT(Unk_672350_Self, field_118, 0x118);
PKMN_OFFSET_ASSERT(Unk_672350_Self, field_120, 0x120);
PKMN_OFFSET_ASSERT(Unk_672350_Self, field_128, 0x128);
PKMN_OFFSET_ASSERT(Unk_672350_Self, field_130, 0x130);
struct Unk_672350_Self_88_48 {
    virtual void vf0();
    virtual void vf1();
    virtual void vf2();
    virtual void vf3();
};
struct Unk_672350_Self_68_48 {
    virtual void vf0();
    virtual void vf1();
    virtual void vf2();
    virtual void vf3();
};
struct Unk_672350_Self_58_48 {
    virtual void vf0();
    virtual void vf1();
    virtual void vf2();
    virtual u64 vf3();
};
struct Unk_672350_Self_88 {
    u8 _0[0x48];
    u64 field_48;
};
PKMN_OFFSET_ASSERT(Unk_672350_Self_88, field_48, 0x48);
struct Unk_672350_Self_68 {
    u8 _0[0x48];
    u64 field_48;
};
PKMN_OFFSET_ASSERT(Unk_672350_Self_68, field_48, 0x48);
struct Unk_672350_Self_58 {
    u8 _0[0x48];
    u64 field_48;
};
PKMN_OFFSET_ASSERT(Unk_672350_Self_58, field_48, 0x48);
struct Unk_23a0708_0 {
    virtual ~Unk_23a0708_0();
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
struct Unk_23a0708_48 {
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
struct Unk_23a0708_50 {
    virtual void vf50_0();
    virtual void vf50_1();
    virtual void vf50_2();
};
struct Unk_23a0708 : Unk_23a0708_0, Unk_23a0708_48, Unk_23a0708_50 {
    ~Unk_23a0708();
    Unk_23a0708() {}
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
struct Unk_236d3d8 {
    virtual void vf0();
    virtual void vf1();
    Unk_236d3d8() {}
};
struct Unk_672c10_Self_68;
struct Unk_672c10_Self {
    u8 _0[0x60];
    u8 field_60;
    u8 _61[0x1];
    bool field_62;
    u8 _63[0x5];
    Unk_672c10_Self_68* field_68;
};
PKMN_OFFSET_ASSERT(Unk_672c10_Self, field_60, 0x60);
PKMN_OFFSET_ASSERT(Unk_672c10_Self, field_62, 0x62);
PKMN_OFFSET_ASSERT(Unk_672c10_Self, field_68, 0x68);
struct Unk_672c10_Self_68_48 {
    virtual void vf0();
    virtual void vf1();
    virtual void vf2();
    virtual Unk_672c10_Self_68* vf3();
};
template <>
struct Unk_239a418_Ref<Unk_672c10_Step> {
    Unk_239a418_Ref() {}
    Unk_239a418_Ref(const Unk_239a418_Ref&);
    ~Unk_239a418_Ref();
    Unk_672c10_Self_68* field_0;
};
PKMN_OFFSET_ASSERT(Unk_239a418_Ref<Unk_672c10_Step>, field_0, 0x0);
struct Unk_672c10_Self_68 {
    u8 _0[0x48];
    u64 field_48;
};
PKMN_OFFSET_ASSERT(Unk_672c10_Self_68, field_48, 0x48);
struct Unk_679870_Self {
    u8 _0[0x10];
    u8 field_10[0x8];
};
PKMN_OFFSET_ASSERT(Unk_679870_Self, field_10, 0x10);
struct Unk_23a0cc8 {
    ~Unk_23a0cc8();
};
struct Unk_23a0ca0 {
    virtual void vf0();
    virtual void vf1();
    virtual void vf2();
    Unk_23a0ca0() {}
};
struct Unk_679890_Self {
    u8 _0[0x10];
    u8 field_10[0x8];
};
PKMN_OFFSET_ASSERT(Unk_679890_Self, field_10, 0x10);
struct Unk_67a1e0_Self_2a8 {
    virtual void vf0();
    virtual void vf1();
    virtual void vf2();
    virtual void vf3(void*, u64, u64);
};
struct Unk_67a1e0_Self_140;
struct Unk_67a1e0_Self_158;
struct Unk_67a1e0_Self_160;
struct Unk_67a1e0_Self_1b8;
struct Unk_67a1e0_Self_1d0;
struct Unk_67a1e0_Self_1d8;
struct Unk_67a1e0_Self_230;
struct Unk_67a1e0_Self_248;
struct Unk_67a1e0_Self_250;
struct Unk_67a1e0_Self_288;
struct Unk_67a1e0_Self_2a0;
struct Unk_67a1e0_Self {
    u8 _0[0x130];
    u64 field_130;
    u64 field_138;
    Unk_67a1e0_Self_140* field_140;
    u8 _148[0x10];
    Unk_67a1e0_Self_158* field_158;
    Unk_67a1e0_Self_160* field_160;
    u8 _168[0x20];
    u8 field_188[0x20];
    u64 field_1a8;
    u64 field_1b0;
    Unk_67a1e0_Self_1b8* field_1b8;
    u8 _1c0[0x10];
    Unk_67a1e0_Self_1d0* field_1d0;
    Unk_67a1e0_Self_1d8* field_1d8;
    u8 _1e0[0x20];
    u8 field_200[0x20];
    u64 field_220;
    u64 field_228;
    Unk_67a1e0_Self_230* field_230;
    u8 _238[0x10];
    Unk_67a1e0_Self_248* field_248;
    Unk_67a1e0_Self_250* field_250;
    u8 _258[0x20];
    u64 field_278;
    u64 field_280;
    Unk_67a1e0_Self_288* field_288;
    u8 _290[0x10];
    Unk_67a1e0_Self_2a0* field_2a0;
    Unk_67a1e0_Self_2a8* field_2a8;
    u8 _2b0[0x20];
    u8 field_2d0[0x8];
};
PKMN_OFFSET_ASSERT(Unk_67a1e0_Self, field_130, 0x130);
PKMN_OFFSET_ASSERT(Unk_67a1e0_Self, field_138, 0x138);
PKMN_OFFSET_ASSERT(Unk_67a1e0_Self, field_140, 0x140);
PKMN_OFFSET_ASSERT(Unk_67a1e0_Self, field_158, 0x158);
PKMN_OFFSET_ASSERT(Unk_67a1e0_Self, field_160, 0x160);
PKMN_OFFSET_ASSERT(Unk_67a1e0_Self, field_188, 0x188);
PKMN_OFFSET_ASSERT(Unk_67a1e0_Self, field_1a8, 0x1a8);
PKMN_OFFSET_ASSERT(Unk_67a1e0_Self, field_1b0, 0x1b0);
PKMN_OFFSET_ASSERT(Unk_67a1e0_Self, field_1b8, 0x1b8);
PKMN_OFFSET_ASSERT(Unk_67a1e0_Self, field_1d0, 0x1d0);
PKMN_OFFSET_ASSERT(Unk_67a1e0_Self, field_1d8, 0x1d8);
PKMN_OFFSET_ASSERT(Unk_67a1e0_Self, field_200, 0x200);
PKMN_OFFSET_ASSERT(Unk_67a1e0_Self, field_220, 0x220);
PKMN_OFFSET_ASSERT(Unk_67a1e0_Self, field_228, 0x228);
PKMN_OFFSET_ASSERT(Unk_67a1e0_Self, field_230, 0x230);
PKMN_OFFSET_ASSERT(Unk_67a1e0_Self, field_248, 0x248);
PKMN_OFFSET_ASSERT(Unk_67a1e0_Self, field_250, 0x250);
PKMN_OFFSET_ASSERT(Unk_67a1e0_Self, field_278, 0x278);
PKMN_OFFSET_ASSERT(Unk_67a1e0_Self, field_280, 0x280);
PKMN_OFFSET_ASSERT(Unk_67a1e0_Self, field_288, 0x288);
PKMN_OFFSET_ASSERT(Unk_67a1e0_Self, field_2a0, 0x2a0);
PKMN_OFFSET_ASSERT(Unk_67a1e0_Self, field_2a8, 0x2a8);
PKMN_OFFSET_ASSERT(Unk_67a1e0_Self, field_2d0, 0x2d0);
struct Unk_67a1e0_Self_288 {
    virtual void vf0();
    virtual void vf1();
    virtual void vf2();
    virtual void vf3(u64, u64, u64);
};
struct Unk_67a1e0_Self_248_10_48 {
    virtual void vf0();
    virtual void vf1();
    virtual void vf2();
    virtual void vf3();
};
struct Unk_67a1e0_Self_248_10;
struct Unk_67a1e0_Self_248 {
    Unk_67a1e0_Self_248* field_0;
    u8 _8[0x8];
    Unk_67a1e0_Self_248_10* field_10;
};
PKMN_OFFSET_ASSERT(Unk_67a1e0_Self_248, field_0, 0x0);
PKMN_OFFSET_ASSERT(Unk_67a1e0_Self_248, field_10, 0x10);
struct Unk_67a1e0_Self_250 {
    virtual void vf0();
    virtual void vf1();
    virtual void vf2();
    virtual void vf3(void*, u64, u64);
};
struct Unk_67a1e0_Self_230 {
    virtual void vf0();
    virtual void vf1();
    virtual void vf2();
    virtual void vf3(u64, u64, u64);
};
struct Unk_67a1e0_Self_1d8 {
    virtual void vf0();
    virtual void vf1();
    virtual void vf2();
    virtual void vf3(void*, u64, u64);
};
struct Unk_67a1e0_Self_1b8 {
    virtual void vf0();
    virtual void vf1();
    virtual void vf2();
    virtual void vf3(u64, u64, u64);
};
struct Unk_67a1e0_Self_160 {
    virtual void vf0();
    virtual void vf1();
    virtual void vf2();
    virtual void vf3(void*, u64, u64);
};
struct Unk_67a1e0_Self_140 {
    virtual void vf0();
    virtual void vf1();
    virtual void vf2();
    virtual void vf3(u64, u64, u64);
};
struct Unk_67a1e0_Self_2a0 {
    Unk_67a1e0_Self_2a0* field_0;
};
PKMN_OFFSET_ASSERT(Unk_67a1e0_Self_2a0, field_0, 0x0);
struct Unk_67a1e0_Self_1d0 {
    Unk_67a1e0_Self_1d0* field_0;
};
PKMN_OFFSET_ASSERT(Unk_67a1e0_Self_1d0, field_0, 0x0);
struct Unk_67a1e0_Self_158 {
    Unk_67a1e0_Self_158* field_0;
};
PKMN_OFFSET_ASSERT(Unk_67a1e0_Self_158, field_0, 0x0);
struct Unk_67a1e0_Self_248_10 {
    u8 _0[0x48];
    u64 field_48;
};
PKMN_OFFSET_ASSERT(Unk_67a1e0_Self_248_10, field_48, 0x48);
void Unk_6607b0(void*);
void Unk_660cc0(void*);
void Unk_665940(void*);
namespace nn {
namespace os {
void SleepThread(nn::TimeSpan);
}
}  // namespace nn
void Unk_668180(void*);
void Unk_5e2bc0(Unk_239a418*, void*);
void Unk_178fdb0_update(u64);
namespace nn {
namespace os {
void TimedWaitEvent(nn::os::EventType*, nn::TimeSpan);
}
}  // namespace nn
namespace nn {
namespace os {
void ClearEvent(nn::os::EventType*);
}
}  // namespace nn
namespace nn {
namespace os {
Unk_17e9010_Result* GetTlsValue(nn::os::TlsSlot);
}
}  // namespace nn
void Unk_66a180(void*, void*);
extern u32 Unk_2771620;
namespace nn {
namespace os {
void FinalizeMutex(nn::os::MutexType*);
}
}  // namespace nn
void Unk_67a390(void*);

// 0x710065dd60
Unk_65dd60_Self* Unk_65dd60(void* a0) {
    Unk_65dd60_Self* self = static_cast<Unk_65dd60_Self*>(a0);
    Unk_65dd60_Self* p0;
    if (!(self->field_c & 4)) {
        u64 v0 = self->field_0;
        p0 = reinterpret_cast<Unk_65dd60_Self*>(reinterpret_cast<u8*>(self) +
                                                (v0 > 0x10 ? v0 + 0x18 : 0x28));
    } else {
        p0 = self;
    }
    return p0;
}

// 0x710065e070
void Unk_65e070(void* a0, void* a1) {
    Unk_65e070_Self* self = static_cast<Unk_65e070_Self*>(a0);
    Unk_65e070_Self* p1_ = static_cast<Unk_65e070_Self*>(a1);
    Unk_65e070_Self* p0 = self->field_18;
    p1_->field_10 = self;
    p1_->field_18 = p0;
    p1_->field_c |= 0x10;
    p0->field_10 = p1_;
    self->field_18 = p1_;
    self->field_c |= 0x10;
    p1_->field_c &= ~8;
}

// 0x710065fb20
void Unk_65fb20(void* a0) {
    Unk_65fb20_Self* self = static_cast<Unk_65fb20_Self*>(a0);
    __atomic_fetch_add(&self->field_98, 1, __ATOMIC_ACQ_REL);
}

// 0x710065fb40
void Unk_65fb40(void* a0) {
    Unk_65fb40_Self* self = static_cast<Unk_65fb40_Self*>(a0);
    __atomic_fetch_sub(&self->field_98, 1, __ATOMIC_ACQ_REL);
}

// 0x710065fb60
bool Unk_65fb60(void* a0) {
    Unk_65fb60_Self* self = static_cast<Unk_65fb60_Self*>(a0);
    return __atomic_load_n(&self->field_98, __ATOMIC_ACQUIRE) != 0;
}

// 0x710065fb80
void Unk_65fb80(void* a0) {
    Unk_65fb80_Self* self = static_cast<Unk_65fb80_Self*>(a0);
    __atomic_fetch_add(&self->field_9c, 1, __ATOMIC_ACQ_REL);
}

// 0x710065fba0
void Unk_65fba0(void* a0) {
    Unk_65fba0_Self* self = static_cast<Unk_65fba0_Self*>(a0);
    __atomic_fetch_sub(&self->field_9c, 1, __ATOMIC_ACQ_REL);
}

// 0x71006606c0
Unk_6606c0_Self_58* Unk_6606c0(void* a0) {
    Unk_6606c0_Self* self = static_cast<Unk_6606c0_Self*>(a0);
    new (self) Unk_239fa10;
    Unk_6607b0(self);
    u64 v0 = self->field_a0;
    self->field_a0 = 0;
    if (v0 != 0) {
        self->field_a8->vf3(v0, self->field_b0, self->field_b8);
    }
    Unk_6606c0_Self_80* p0 = self->field_80;
    self->field_80 = nullptr;
    if (p0 != nullptr) {
        p0->vf0();
        self->field_88->vf3(p0, self->field_90, self->field_98);
    }
    void* p1 = self->field_60;
    self->field_60 = nullptr;
    if (p1 != nullptr) {
        Unk_660cc0(p1);
        self->field_68->vf3(p1, self->field_70, self->field_78);
    }
    Unk_6606c0_Self_58* p2 = self->field_58;
    new (self) Unk_239a418;
    if (p2 != nullptr) {
        u64 r0 = reinterpret_cast<Unk_6606c0_Self_58_48*>(&p2->field_48)->vf3();
        self->field_58 = nullptr;
        return reinterpret_cast<Unk_6606c0_Self_58*>(r0);
    }
    return p2;
}

// 0x7100665410
void Unk_665410(void* a0) {
    Unk_665410_Self* self = static_cast<Unk_665410_Self*>(a0);
    if (self == nullptr) {
        return;
    }
    if (self->field_31 != 0) {
        return;
    }
    do {
        if (self->field_33 != 0 && self->field_340 == 0) {
            Unk_665940(self);
        }
        nn::os::SleepThread(nn::TimeSpan{static_cast<s64>(self->field_2e8 * 0xf4240)});
    } while (self->field_31 == 0);
}

// 0x7100668020
Unk_239fb00::~Unk_239fb00() {
    Unk_668180(this);
    Unk_668020_Self_1c8* p0 = field_1c8;
    if (p0 != nullptr) {
        reinterpret_cast<Unk_668020_Self_1c8_48*>(&p0->field_48)->vf3();
        field_1c8 = nullptr;
    }
    Unk_668020_Self_1c0* p1 = field_1c0;
    if (p1 != nullptr) {
        reinterpret_cast<Unk_668020_Self_1c0_48*>(&p1->field_48)->vf3();
        field_1c0 = nullptr;
    }
    new (reinterpret_cast<u8*>(this) + 0xb0) Unk_236d1b8;
    Unk_668020_Self_b8* p2 = field_b8;
    if (p2 != nullptr) {
        Unk_5e2bc0(reinterpret_cast<Unk_239a418*>(p2), field_b0);
        Unk_668020_Self_b8* p3 = field_b8;
        field_b8 = nullptr;
        if (p3 != nullptr) {
            reinterpret_cast<Unk_668020_Self_b8_48*>(&p3->field_48)->vf3();
        }
    } else {
        field_b8 = nullptr;
    }
    u64 v0 = field_148;
    if (v0 != 0) {
        field_150 = 0;
        field_158 = 0;
        field_140 = 0;
        field_148 = 0;
        reinterpret_cast<void (*)(void*)>(v0)(field_160);
    }
    u64 v1 = field_c8;
    if (v1 != 0) {
        field_d0 = 0;
        field_d8 = 0;
        field_c0 = 0;
        field_c8 = 0;
        reinterpret_cast<void (*)(void*)>(v1)(field_e0);
    }
    Unk_668020_Self_b8* p4 = field_b8;
    if (p4 != nullptr) {
        reinterpret_cast<Unk_668020_Self_b8_48*>(&p4->field_48)->vf3();
        field_b8 = nullptr;
    }
    Unk_668020_Self_98* p5 = field_98;
    if (p5 != nullptr) {
        reinterpret_cast<Unk_668020_Self_98_48*>(&p5->field_48)->vf3();
        field_98 = nullptr;
    }
    Unk_668020_Self_90* p6 = field_90;
    if (p6 != nullptr) {
        reinterpret_cast<Unk_668020_Self_90_48*>(&p6->field_48)->vf3();
        field_90 = nullptr;
    }
    Unk_668020_Self_88* p7 = field_88;
    if (p7 != nullptr) {
        reinterpret_cast<Unk_668020_Self_88_48*>(&p7->field_48)->vf3();
        field_88 = nullptr;
    }
    Unk_178fdb0_update(reinterpret_cast<u64>(field_68));
    Unk_668020_Self_60* p8 = field_60;
    if (p8 != nullptr) {
        u64 r0 = reinterpret_cast<Unk_668020_Self_60_48*>(&p8->field_48)->vf3();
        field_60 = nullptr;
    }
}

// 0x7100669f10
void Unk_669f10(void* a0) {
    Unk_669f10_Self* self = static_cast<Unk_669f10_Self*>(a0);
    nn::os::TimedWaitEvent(reinterpret_cast<nn::os::EventType*>(self->field_4b0),
                           nn::TimeSpan{0x12a05f200});
    nn::os::ClearEvent(reinterpret_cast<nn::os::EventType*>(self->field_4b0));
}

// 0x710066a050
void Unk_66a050(void* a0) {
    Unk_17e9010_Result* r0 = nn::os::GetTlsValue(nn::os::TlsSlot{Unk_2771620});
    Unk_66a050_Local38_0_8* p1;
    if (r0 != nullptr) {
        u64 v0 = r0->field_80;
        if (v0 != 0) {
            Unk_66a050_Local38_0_8* p0 =
                reinterpret_cast<Unk_66a050_Local38_0_8**>(reinterpret_cast<u8*>(r0) - 0x8)[v0];
            p1 = p0;
        } else {
            p1 = nullptr;
        }
    } else {
        p1 = nullptr;
    }
    Unk_17e9010_Result* r1 = nn::os::GetTlsValue(nn::os::TlsSlot{Unk_2771620});
    u64 v1 = r1->field_80;
    if (v1 >= 0x10) {
        abort();
    }
    reinterpret_cast<u64*>(r1)[v1] = reinterpret_cast<u64>(p1);
    ++r1->field_80;
    Unk_239bd80* r2 = p1->vf2(0x148, 8);
    if (r2 == nullptr) {
        p1->vf23();
    }
    new (r2) Unk_239bd80(1);
    r2->field_8 = p1;
    r2->field_10 = r2;
    r2->field_18 = 0x148;
    r2->field_20 = 8;
    --r1->field_80;
    Unk_239bd80* l0;
    l0 = r2;
    if (r2 != nullptr) {
        reinterpret_cast<Unk_66a050_Local38_0_48*>(&r2->field_48)->vf2();
        Unk_66a180(a0, &l0);
        reinterpret_cast<Unk_66a050_Local38_0_48*>(&r2->field_48)->vf3();
        l0 = nullptr;
        return;
    }
    Unk_66a180(a0, &l0);
}

// 0x71006706f0
s64 Unk_6706f0(void* a0, void* a1) {
    Unk_6706f0_Self* self = static_cast<Unk_6706f0_Self*>(a0);
    Unk_6706f0_Arg1* p1_ = static_cast<Unk_6706f0_Arg1*>(a1);
    s64 v0 = p1_->field_8;
    if (p1_->field_10 > p1_->field_18) {
        self->field_a4 = 0xa;
    }
    if (v0 < p1_->field_10) {
        return p1_->field_10;
    }
    s64 v1 = p1_->field_18;
    return v0 > v1 ? v1 : v0;
}

// 0x7100671e80
f32 Unk_671e80(void* a0, u32 a1) {
    Unk_671e80_Self* self = static_cast<Unk_671e80_Self*>(a0);
    Unk_671e80_Self_88* p0 = self->field_88;
    f32 v0;
    if (p0 != nullptr) {
        s32* p4;
        u32 v2;
        if (a1 != 2) {
            if (a1 != 1) {
                if (a1 == 0) {
                    u32* p1 = p0->field_190;
                    s32* p2 =
                        reinterpret_cast<s32*>(reinterpret_cast<u8*>(p1) + static_cast<u64>(*p1));
                    Unk_671e80_S0* p3 =
                        reinterpret_cast<Unk_671e80_S0*>(reinterpret_cast<u64>(p2) - *p2);
                    if (p3->field_0 < 0x15) {
                        v0 = 0.0f;
                    } else {
                        u16 v1 = p3->field_14;
                        if (static_cast<u64>(v1) == 0) {
                            v0 = 0.0f;
                        } else {
                            p4 = p2;
                            v2 = v1;
                            f32 v3 = *reinterpret_cast<f32*>(reinterpret_cast<u8*>(p4) +
                                                             static_cast<u64>(v2));
                            v0 = v3;
                        }
                    }
                } else {
                    v0 = 1.0f;
                }
                return v0;
            }
            u32* p5 = p0->field_190;
            s32* p6 = reinterpret_cast<s32*>(reinterpret_cast<u8*>(p5) + static_cast<u64>(*p5));
            Unk_671e80_S1* p7 = reinterpret_cast<Unk_671e80_S1*>(reinterpret_cast<u64>(p6) - *p6);
            if (p7->field_0 < 0x17) {
                v0 = 0.0f;
            } else {
                u16 v4 = p7->field_16;
                if (static_cast<u64>(v4) != 0) {
                    p4 = p6;
                    v2 = v4;
                    f32 v5 =
                        *reinterpret_cast<f32*>(reinterpret_cast<u8*>(p4) + static_cast<u64>(v2));
                    v0 = v5;
                } else {
                    v0 = 0.0f;
                }
            }
            return v0;
        }
        u32* p8 = p0->field_190;
        s32* p9 = reinterpret_cast<s32*>(reinterpret_cast<u8*>(p8) + static_cast<u64>(*p8));
        Unk_671e80_S2* p10 = reinterpret_cast<Unk_671e80_S2*>(reinterpret_cast<u64>(p9) - *p9);
        if (p10->field_0 < 0x19) {
            v0 = 0.0f;
        } else {
            u16 v6 = p10->field_18;
            if (static_cast<u64>(v6) == 0) {
                v0 = 0.0f;
            } else {
                p4 = p9;
                v2 = v6;
                f32 v7 = *reinterpret_cast<f32*>(reinterpret_cast<u8*>(p4) + static_cast<u64>(v2));
                v0 = v7;
            }
        }
        return v0;
    }
    v0 = 1.0f;
    return v0;
}

// 0x71006721f0
u8 Unk_6721f0(void* a0) {
    Unk_6721f0_Self* self = static_cast<Unk_6721f0_Self*>(a0);
    Unk_6721f0_Self_88* p0 = self->field_88;
    Unk_6721f0_Self_88* p2;
    if (p0 != nullptr) {
        u32* p1 = p0->field_190;
        u32 v0 = *p1;
        p2 =
            reinterpret_cast<Unk_6721f0_Self_88*>(reinterpret_cast<u8*>(p1) + static_cast<u64>(v0));
    } else {
        p2 = p0;
    }
    s32 v1 = p2->field_0;
    Unk_6721f0_S0* p3 = reinterpret_cast<Unk_6721f0_S0*>(reinterpret_cast<u64>(p2) - v1);
    u16 v2 = p3->field_0;
    if (v2 >= 0x13) {
        u16 v3 = p3->field_12;
        if (static_cast<u64>(v3) != 0) {
            return reinterpret_cast<u8*>(p2)[v3];
        }
        return 0;
    }
    return 0;
}

// 0x7100672350
Unk_672350_Self_58* Unk_672350(void* a0) {
    Unk_672350_Self* self = static_cast<Unk_672350_Self*>(a0);
    new (self) Unk_23a0708;
    new (reinterpret_cast<u8*>(self) + 0x80) Unk_236d3d8;
    Unk_672350_Self_88* p0 = self->field_88;
    if (p0 != nullptr) {
        Unk_5e2bc0(reinterpret_cast<Unk_239a418*>(p0), self->field_80);
        Unk_672350_Self_88* p1 = self->field_88;
        self->field_88 = nullptr;
        if (p1 != nullptr) {
            reinterpret_cast<Unk_672350_Self_88_48*>(&p1->field_48)->vf3();
        }
    } else {
        self->field_88 = nullptr;
    }
    u64 v0 = self->field_118;
    if (v0 != 0) {
        self->field_120 = 0;
        self->field_128 = 0;
        self->field_110 = 0;
        self->field_118 = 0;
        reinterpret_cast<void (*)(void*)>(v0)(self->field_130);
    }
    u64 v1 = self->field_98;
    if (v1 != 0) {
        self->field_a0 = 0;
        self->field_a8 = 0;
        self->field_90 = 0;
        self->field_98 = 0;
        reinterpret_cast<void (*)(void*)>(v1)(self->field_b0);
    }
    Unk_672350_Self_88* p2 = self->field_88;
    if (p2 != nullptr) {
        reinterpret_cast<Unk_672350_Self_88_48*>(&p2->field_48)->vf3();
        self->field_88 = nullptr;
    }
    Unk_672350_Self_68* p3 = self->field_68;
    new (self) Unk_2399bf0;
    if (p3 != nullptr) {
        reinterpret_cast<Unk_672350_Self_68_48*>(&p3->field_48)->vf3();
        self->field_68 = nullptr;
    }
    Unk_672350_Self_58* p4 = self->field_58;
    new (self) Unk_23c1b18;
    if (p4 != nullptr) {
        u64 r0 = reinterpret_cast<Unk_672350_Self_58_48*>(&p4->field_48)->vf3();
        self->field_58 = nullptr;
        return reinterpret_cast<Unk_672350_Self_58*>(r0);
    }
    return p4;
}

// 0x7100672c10
Unk_672c10_Self_68* Unk_672c10(Unk_1253b10_Manager* a0, Unk_239a418_Ref<Unk_672c10_Step> a1) {
    Unk_672c10_Self* self = reinterpret_cast<Unk_672c10_Self*>(a0);
    self->field_60 = 1;
    Unk_672c10_Self_68* p0 = self->field_68;
    Unk_672c10_Self_68* p1;
    if (p0 != nullptr) {
        Unk_672c10_Self_68* r0 = reinterpret_cast<Unk_672c10_Self_68_48*>(&p0->field_48)->vf3();
        self->field_68 = nullptr;
        p1 = r0;
    } else {
        p1 = p0;
    }
    Unk_672c10_Self_68* p2 = (&a1)->field_0;
    (&a1)->field_0 = nullptr;
    self->field_68 = p2;
    self->field_62 = false;
    return p1;
}

// 0x7100679870
void Unk_679870(void* a0) {
    Unk_679870_Self* self = static_cast<Unk_679870_Self*>(a0);
    new (self) Unk_23a0ca0;
    reinterpret_cast<Unk_23a0cc8*>(self->field_10)->~Unk_23a0cc8();
}

// 0x7100679890
void Unk_679890(void* a0) {
    Unk_679890_Self* self = static_cast<Unk_679890_Self*>(a0);
    new (self) Unk_23a0ca0;
    reinterpret_cast<Unk_23a0cc8*>(self->field_10)->~Unk_23a0cc8();
    operator delete(self);
}

// 0x710067a1e0
void Unk_67a1e0(void* a0) {
    Unk_67a1e0_Self* self = static_cast<Unk_67a1e0_Self*>(a0);
    nn::os::FinalizeMutex(reinterpret_cast<nn::os::MutexType*>(self->field_2d0));
    Unk_67a1e0_Self_2a0* p0 = self->field_2a0;
    Unk_67a1e0_Self_2a0* p1 = p0;
    while (p1 != nullptr) {
        Unk_67a1e0_Self_2a8* p2 = self->field_2a8;
        Unk_67a1e0_Self_2a0* p3 = p1->field_0;
        p2->vf3(p1, 0x40, 8);
        p1 = p3;
    }
    u64 v0 = self->field_278;
    self->field_278 = 0;
    if (v0 != 0) {
        u64 v1 = self->field_280;
        Unk_67a1e0_Self_288* p4 = self->field_288;
        p4->vf3(v0, v1 << 3, 8);
    }
    Unk_67a1e0_Self_248* p5 = self->field_248;
    Unk_67a1e0_Self_248* p6 = p5;
    while (p6 != nullptr) {
        Unk_67a1e0_Self_248* p7 = p6->field_0;
        Unk_67a1e0_Self_248_10* p8 = p6->field_10;
        if (p8 != nullptr) {
            reinterpret_cast<Unk_67a1e0_Self_248_10_48*>(&p8->field_48)->vf3();
            p6->field_10 = nullptr;
        }
        Unk_67a1e0_Self_250* p9 = self->field_250;
        p9->vf3(p6, 0x20, 8);
        p6 = p7;
    }
    u64 v2 = self->field_220;
    self->field_220 = 0;
    if (v2 != 0) {
        u64 v3 = self->field_228;
        Unk_67a1e0_Self_230* p10 = self->field_230;
        p10->vf3(v2, v3 << 3, 8);
    }
    nn::os::FinalizeMutex(reinterpret_cast<nn::os::MutexType*>(self->field_200));
    Unk_67a1e0_Self_1d0* p11 = self->field_1d0;
    Unk_67a1e0_Self_1d0* p12 = p11;
    while (p12 != nullptr) {
        Unk_67a1e0_Self_1d8* p13 = self->field_1d8;
        Unk_67a1e0_Self_1d0* p14 = p12->field_0;
        p13->vf3(p12, 0x48, 8);
        p12 = p14;
    }
    u64 v4 = self->field_1a8;
    self->field_1a8 = 0;
    if (v4 != 0) {
        u64 v5 = self->field_1b0;
        Unk_67a1e0_Self_1b8* p15 = self->field_1b8;
        p15->vf3(v4, v5 << 3, 8);
    }
    nn::os::FinalizeMutex(reinterpret_cast<nn::os::MutexType*>(self->field_188));
    Unk_67a1e0_Self_158* p16 = self->field_158;
    Unk_67a1e0_Self_158* p17 = p16;
    while (p17 != nullptr) {
        Unk_67a1e0_Self_160* p18 = self->field_160;
        Unk_67a1e0_Self_158* p19 = p17->field_0;
        p18->vf3(p17, 0x48, 8);
        p17 = p19;
    }
    u64 v6 = self->field_130;
    self->field_130 = 0;
    if (v6 != 0) {
        u64 v7 = self->field_138;
        Unk_67a1e0_Self_140* p20 = self->field_140;
        p20->vf3(v6, v7 << 3, 8);
    }
    Unk_67a390(self);
}
