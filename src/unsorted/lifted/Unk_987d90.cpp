// Scope: common
// Lifted from the original's instructions by tools/liftgen.py: placeholder
// types and names. Rename and move once the owning classes are known.
#include <stdlib.h>
#include <types.h>
#include <new>

struct Unk_239a418;
namespace nn {
namespace os {
struct TlsSlot {
    u32 _innerValue;
};
}  // namespace os
}  // namespace nn
struct Unk_23c2358 {
    virtual ~Unk_23c2358();
    Unk_23c2358();
    u64 field_8;
    u64 field_10;
    u8 field_18;
};
PKMN_OFFSET_ASSERT(Unk_23c2358, field_8, 0x8);
PKMN_OFFSET_ASSERT(Unk_23c2358, field_10, 0x10);
PKMN_OFFSET_ASSERT(Unk_23c2358, field_18, 0x18);
struct Unk_9892f0_Self_468_0;
struct Unk_9892f0_Self_470;
struct Unk_9892f0_Self_488_0;
struct Unk_9892f0_Self_490;
struct Unk_9892f0_Self_4b8;
struct Unk_9892f0_Self_5c0;
struct Unk_9892f0_Self_5d8;
struct Unk_9892f0_Self_6e0;
struct Unk_9892f0_Self_6e8;
struct Unk_23dc940 {
    ~Unk_23dc940();
    u8 _0[0x468];
    Unk_9892f0_Self_468_0** field_468;
    Unk_9892f0_Self_470* field_470;
    u64 field_478;
    u64 field_480;
    Unk_9892f0_Self_488_0** field_488;
    Unk_9892f0_Self_490* field_490;
    u64 field_498;
    u64 field_4a0;
    u8 _4a8[0x8];
    u8 field_4b0[0x8];
    Unk_9892f0_Self_4b8* field_4b8;
    u64 field_4c0;
    u64 field_4c8;
    u64 field_4d0;
    u64 field_4d8;
    u8 field_4e0[0x60];
    u64 field_540;
    u64 field_548;
    u64 field_550;
    u64 field_558;
    u8 field_560[0x60];
    Unk_9892f0_Self_5c0* field_5c0;
    u8 _5c8[0x8];
    u8 field_5d0[0x8];
    Unk_9892f0_Self_5d8* field_5d8;
    u64 field_5e0;
    u64 field_5e8;
    u64 field_5f0;
    u64 field_5f8;
    u8 field_600[0x60];
    u64 field_660;
    u64 field_668;
    u64 field_670;
    u64 field_678;
    u8 field_680[0x60];
    Unk_9892f0_Self_6e0* field_6e0;
    Unk_9892f0_Self_6e8* field_6e8;
};
PKMN_OFFSET_ASSERT(Unk_23dc940, field_468, 0x468);
PKMN_OFFSET_ASSERT(Unk_23dc940, field_470, 0x470);
PKMN_OFFSET_ASSERT(Unk_23dc940, field_478, 0x478);
PKMN_OFFSET_ASSERT(Unk_23dc940, field_480, 0x480);
PKMN_OFFSET_ASSERT(Unk_23dc940, field_488, 0x488);
PKMN_OFFSET_ASSERT(Unk_23dc940, field_490, 0x490);
PKMN_OFFSET_ASSERT(Unk_23dc940, field_498, 0x498);
PKMN_OFFSET_ASSERT(Unk_23dc940, field_4a0, 0x4a0);
PKMN_OFFSET_ASSERT(Unk_23dc940, field_4b0, 0x4b0);
PKMN_OFFSET_ASSERT(Unk_23dc940, field_4b8, 0x4b8);
PKMN_OFFSET_ASSERT(Unk_23dc940, field_4c0, 0x4c0);
PKMN_OFFSET_ASSERT(Unk_23dc940, field_4c8, 0x4c8);
PKMN_OFFSET_ASSERT(Unk_23dc940, field_4d0, 0x4d0);
PKMN_OFFSET_ASSERT(Unk_23dc940, field_4d8, 0x4d8);
PKMN_OFFSET_ASSERT(Unk_23dc940, field_4e0, 0x4e0);
PKMN_OFFSET_ASSERT(Unk_23dc940, field_540, 0x540);
PKMN_OFFSET_ASSERT(Unk_23dc940, field_548, 0x548);
PKMN_OFFSET_ASSERT(Unk_23dc940, field_550, 0x550);
PKMN_OFFSET_ASSERT(Unk_23dc940, field_558, 0x558);
PKMN_OFFSET_ASSERT(Unk_23dc940, field_560, 0x560);
PKMN_OFFSET_ASSERT(Unk_23dc940, field_5c0, 0x5c0);
PKMN_OFFSET_ASSERT(Unk_23dc940, field_5d0, 0x5d0);
PKMN_OFFSET_ASSERT(Unk_23dc940, field_5d8, 0x5d8);
PKMN_OFFSET_ASSERT(Unk_23dc940, field_5e0, 0x5e0);
PKMN_OFFSET_ASSERT(Unk_23dc940, field_5e8, 0x5e8);
PKMN_OFFSET_ASSERT(Unk_23dc940, field_5f0, 0x5f0);
PKMN_OFFSET_ASSERT(Unk_23dc940, field_5f8, 0x5f8);
PKMN_OFFSET_ASSERT(Unk_23dc940, field_600, 0x600);
PKMN_OFFSET_ASSERT(Unk_23dc940, field_660, 0x660);
PKMN_OFFSET_ASSERT(Unk_23dc940, field_668, 0x668);
PKMN_OFFSET_ASSERT(Unk_23dc940, field_670, 0x670);
PKMN_OFFSET_ASSERT(Unk_23dc940, field_678, 0x678);
PKMN_OFFSET_ASSERT(Unk_23dc940, field_680, 0x680);
PKMN_OFFSET_ASSERT(Unk_23dc940, field_6e0, 0x6e0);
PKMN_OFFSET_ASSERT(Unk_23dc940, field_6e8, 0x6e8);
struct Unk_9892f0_Self_6e8_48 {
    virtual void vf0();
    virtual void vf1();
    virtual void vf2();
    virtual void vf3();
};
struct Unk_9892f0_Self_6e0_48 {
    virtual void vf0();
    virtual void vf1();
    virtual void vf2();
    virtual void vf3();
};
struct Unk_9892f0_Self_5d8_48 {
    virtual void vf0();
    virtual void vf1();
    virtual void vf2();
    virtual void vf3();
};
struct Unk_9892f0_Self_5c0_48 {
    virtual void vf0();
    virtual void vf1();
    virtual void vf2();
    virtual void vf3();
};
struct Unk_9892f0_Self_4b8_48 {
    virtual void vf0();
    virtual void vf1();
    virtual void vf2();
    virtual void vf3();
};
struct Unk_9892f0_Self_488_0_48 {
    virtual void vf0();
    virtual void vf1();
    virtual void vf2();
    virtual void vf3();
};
struct Unk_9892f0_Self_490 {
    virtual void vf0();
    virtual void vf1();
    virtual void vf2();
    virtual void vf3(void*, u64, u64);
};
struct Unk_9892f0_Self_468_0_48 {
    virtual void vf0();
    virtual void vf1();
    virtual void vf2();
    virtual void vf3();
};
struct Unk_9892f0_Self_470 {
    virtual void vf0();
    virtual void vf1();
    virtual void vf2();
    virtual void vf3(void*, u64, u64);
};
struct Unk_9892f0_Self_6e8 {
    u8 _0[0x48];
    u64 field_48;
};
PKMN_OFFSET_ASSERT(Unk_9892f0_Self_6e8, field_48, 0x48);
struct Unk_9892f0_Self_6e0 {
    u8 _0[0x48];
    u64 field_48;
};
PKMN_OFFSET_ASSERT(Unk_9892f0_Self_6e0, field_48, 0x48);
struct Unk_9892f0_Self_5d8 {
    u8 _0[0x48];
    u64 field_48;
};
PKMN_OFFSET_ASSERT(Unk_9892f0_Self_5d8, field_48, 0x48);
struct Unk_9892f0_Self_5c0 {
    u8 _0[0x48];
    u64 field_48;
};
PKMN_OFFSET_ASSERT(Unk_9892f0_Self_5c0, field_48, 0x48);
struct Unk_9892f0_Self_4b8 {
    u8 _0[0x48];
    u64 field_48;
};
PKMN_OFFSET_ASSERT(Unk_9892f0_Self_4b8, field_48, 0x48);
struct Unk_9892f0_Self_488_0 {
    u8 _0[0x48];
    u64 field_48;
};
PKMN_OFFSET_ASSERT(Unk_9892f0_Self_488_0, field_48, 0x48);
struct Unk_9892f0_Self_468_0 {
    u8 _0[0x48];
    u64 field_48;
};
PKMN_OFFSET_ASSERT(Unk_9892f0_Self_468_0, field_48, 0x48);
struct Unk_23c2378_0 {
    virtual ~Unk_23c2378_0();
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
    virtual void vf46();
    virtual void vf47();
    virtual void vf48();
    virtual void vf49();
    virtual void vf50();
    virtual void vf51();
    virtual void vf52();
    virtual void vf53();
    virtual void vf54();
    virtual void vf55();
    virtual void vf56();
    virtual void vf57();
    virtual void vf58();
    virtual void vf59();
    virtual void vf60();
    virtual void vf61();
    virtual void vf62();
    virtual void vf63();
    virtual void vf64();
    virtual void vf65();
    virtual void vf66();
    virtual void vf67();
    virtual void vf68();
    virtual void vf69();
    u8 _8[0x40];
};
struct Unk_23c2378_48 {
    virtual void vf48_0();
    virtual void vf48_1();
    virtual void vf48_2();
    virtual void vf48_3();
    virtual void vf48_4();
    virtual void vf48_5();
};
struct Unk_23c2378_50 {
    virtual void vf50_0();
    virtual void vf50_1();
    virtual void vf50_2();
};
struct Unk_23c2378 : Unk_23c2378_0, Unk_23c2378_48, Unk_23c2378_50 {
    ~Unk_23c2378();
    Unk_23c2378() {}
};
struct Unk_23c1460 {
    virtual void vf0();
    virtual void vf1();
    Unk_23c1460() {}
};
struct Unk_98e940_Self_4a8;
struct Unk_23c1688_0 {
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
    virtual void vf46();
    virtual void vf47();
    virtual void vf48();
    virtual void vf49();
    virtual void vf50();
    virtual void vf51();
    virtual void vf52();
    virtual void vf53();
    virtual void vf54();
    virtual void vf55();
    virtual void vf56();
    virtual void vf57();
    virtual void vf58();
    virtual void vf59();
    virtual void vf60();
    virtual void vf61();
    virtual void vf62();
    virtual void vf63();
    virtual void vf64();
    virtual void vf65();
    virtual void vf66();
    virtual void vf67();
    virtual void vf68();
    virtual void vf69();
    u8 _8[0x40];
};
struct Unk_23c1688_48 {
    virtual void vf48_0();
    virtual void vf48_1();
    virtual void vf48_2();
    virtual void vf48_3();
    virtual void vf48_4();
    virtual void vf48_5();
};
struct Unk_23c1688_50 {
    virtual void vf50_0();
    virtual void vf50_1();
    virtual void vf50_2();
};
struct Unk_23c1688 : Unk_23c1688_0, Unk_23c1688_48, Unk_23c1688_50 {
    void vf0();
    ~Unk_23c1688();
    Unk_23c1688() {}
    u8 _58[0x450];
    Unk_98e940_Self_4a8* field_4a8;
};
PKMN_OFFSET_ASSERT(Unk_23c1688, field_4a8, 0x4a8);
struct Unk_236d3d8 {
    virtual void vf0();
    virtual void vf1();
    Unk_236d3d8() {}
};
struct Unk_17e9010_Result {
    u8 _0[0x80];
    u64 field_80;
};
PKMN_OFFSET_ASSERT(Unk_17e9010_Result, field_80, 0x80);
struct Unk_23982a8;
struct Unk_989810_Arg1 {
    virtual void vf0();
    virtual void vf1();
    virtual Unk_23982a8* vf2(u64, u64);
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
struct Unk_989810_Arg2_0_48 {
    virtual void vf0();
    virtual void vf1();
    virtual void vf2();
    virtual void vf3();
};
struct Unk_23982a8 {
    Unk_23982a8(void*);
    u8 _0[0x8];
    Unk_989810_Arg1* field_8;
    Unk_23982a8* field_10;
    u64 field_18;
    u64 field_20;
};
PKMN_OFFSET_ASSERT(Unk_23982a8, field_8, 0x8);
PKMN_OFFSET_ASSERT(Unk_23982a8, field_10, 0x10);
PKMN_OFFSET_ASSERT(Unk_23982a8, field_18, 0x18);
PKMN_OFFSET_ASSERT(Unk_23982a8, field_20, 0x20);
struct Unk_989810_Arg2_0 {
    u8 _0[0x48];
    u64 field_48;
};
PKMN_OFFSET_ASSERT(Unk_989810_Arg2_0, field_48, 0x48);
struct Unk_98e940_Self_4a8_48 {
    virtual void vf0();
    virtual void vf1();
    virtual void vf2();
    virtual void vf3();
};
struct Unk_98e940_Self_4a8 {
    u8 _0[0x48];
    u64 field_48;
};
PKMN_OFFSET_ASSERT(Unk_98e940_Self_4a8, field_48, 0x48);
struct Unk_23c29c0_0 {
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
    virtual void vf46();
    virtual void vf47();
    virtual void vf48();
    virtual void vf49();
    virtual void vf50();
    virtual void vf51();
    virtual void vf52();
    virtual void vf53();
    virtual void vf54();
    virtual void vf55();
    virtual void vf56();
    virtual void vf57();
    virtual void vf58();
    virtual void vf59();
    virtual void vf60();
    virtual void vf61();
    virtual void vf62();
    virtual void vf63();
    virtual void vf64();
    virtual void vf65();
    virtual void vf66();
    virtual void vf67();
    virtual void vf68();
    virtual void vf69();
    u8 _8[0x40];
};
struct Unk_23c29c0_48 {
    virtual void vf48_0();
    virtual void vf48_1();
    virtual void vf48_2();
    virtual void vf48_3();
    virtual void vf48_4();
    virtual void vf48_5();
};
struct Unk_23c29c0_50 {
    virtual void vf50_0();
    virtual void vf50_1();
    virtual void vf50_2();
};
struct Unk_23c29c0 : Unk_23c29c0_0, Unk_23c29c0_48, Unk_23c29c0_50 {
    void vf0();
    Unk_23c29c0() {}
};
struct Unk_23a19c8;
struct Unk_98eec0_Arg1 {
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
struct Unk_98eec0_Arg2_0_48 {
    virtual void vf0();
    virtual void vf1();
    virtual void vf2();
    virtual void vf3();
};
struct Unk_23a19c8 {
    Unk_23a19c8(void*);
    u8 _0[0x8];
    Unk_98eec0_Arg1* field_8;
    Unk_23a19c8* field_10;
    u64 field_18;
    u64 field_20;
};
PKMN_OFFSET_ASSERT(Unk_23a19c8, field_8, 0x8);
PKMN_OFFSET_ASSERT(Unk_23a19c8, field_10, 0x10);
PKMN_OFFSET_ASSERT(Unk_23a19c8, field_18, 0x18);
PKMN_OFFSET_ASSERT(Unk_23a19c8, field_20, 0x20);
struct Unk_98eec0_Arg2_0 {
    u8 _0[0x48];
    u64 field_48;
};
PKMN_OFFSET_ASSERT(Unk_98eec0_Arg2_0, field_48, 0x48);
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
struct Unk_98f180_Self_80;
struct Unk_23c2d20 : Unk_23c44f8 {
    void vf0();
    Unk_23c2d20(void*, u32);
    Unk_98f180_Self_80* field_80;
    u32 field_88;
    u32 field_8c;
};
PKMN_OFFSET_ASSERT(Unk_23c2d20, field_80, 0x80);
PKMN_OFFSET_ASSERT(Unk_23c2d20, field_88, 0x88);
PKMN_OFFSET_ASSERT(Unk_23c2d20, field_8c, 0x8c);
struct Unk_98f180_Self_80_48 {
    virtual void vf0();
    virtual void vf1();
    virtual void vf2();
};
struct Unk_98f180_Self_80 {
    u8 _0[0x48];
    u64 field_48;
};
PKMN_OFFSET_ASSERT(Unk_98f180_Self_80, field_48, 0x48);
struct Unk_98f350_Self_80;
struct Unk_23c2dd8 : Unk_23c44f8 {
    void vf0();
    Unk_23c2dd8(void*, u32);
    Unk_98f350_Self_80* field_80;
    u32 field_88;
    u32 field_8c;
};
PKMN_OFFSET_ASSERT(Unk_23c2dd8, field_80, 0x80);
PKMN_OFFSET_ASSERT(Unk_23c2dd8, field_88, 0x88);
PKMN_OFFSET_ASSERT(Unk_23c2dd8, field_8c, 0x8c);
struct Unk_98f350_Self_80_48 {
    virtual void vf0();
    virtual void vf1();
    virtual void vf2();
};
struct Unk_98f350_Self_80 {
    u8 _0[0x48];
    u64 field_48;
};
PKMN_OFFSET_ASSERT(Unk_98f350_Self_80, field_48, 0x48);
struct Unk_993550_Self_88;
struct Unk_23c3fd0 : Unk_23c44f8 {
    void vf0();
    Unk_23c3fd0(void*);
    u32 field_80;
    u8 _84[0x4];
    Unk_993550_Self_88* field_88;
    u64 field_90;
};
PKMN_OFFSET_ASSERT(Unk_23c3fd0, field_80, 0x80);
PKMN_OFFSET_ASSERT(Unk_23c3fd0, field_88, 0x88);
PKMN_OFFSET_ASSERT(Unk_23c3fd0, field_90, 0x90);
struct Unk_993550_Self_88_48 {
    virtual void vf0();
    virtual void vf1();
    virtual void vf2();
};
struct Unk_993550_Self_88 {
    u8 _0[0x48];
    u64 field_48;
};
PKMN_OFFSET_ASSERT(Unk_993550_Self_88, field_48, 0x48);
struct Unk_23c44d8_0 {
    virtual ~Unk_23c44d8_0() {}
};
struct Unk_23c44d8 : Unk_23c44d8_0 {
    ~Unk_23c44d8();
    u8 _8[0x8];
    u64 field_10;
    u64 field_18;
    u64 field_20;
    u64 field_28;
    u8 field_30[0x8];
};
PKMN_OFFSET_ASSERT(Unk_23c44d8, field_10, 0x10);
PKMN_OFFSET_ASSERT(Unk_23c44d8, field_18, 0x18);
PKMN_OFFSET_ASSERT(Unk_23c44d8, field_20, 0x20);
PKMN_OFFSET_ASSERT(Unk_23c44d8, field_28, 0x28);
PKMN_OFFSET_ASSERT(Unk_23c44d8, field_30, 0x30);
struct Unk_239d658;
struct Unk_9a5290_Self {
    virtual void vf0();
    virtual void vf1();
    virtual Unk_239d658* vf2(u64, u64);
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
struct Unk_9a5290_Return_0_58;
struct Unk_239d658 {
    Unk_239d658(u32);
    u8 _0[0x8];
    Unk_9a5290_Self* field_8;
    Unk_239d658* field_10;
    u64 field_18;
    u64 field_20;
    u8 _28[0x30];
    Unk_9a5290_Return_0_58* field_58;
};
PKMN_OFFSET_ASSERT(Unk_239d658, field_8, 0x8);
PKMN_OFFSET_ASSERT(Unk_239d658, field_10, 0x10);
PKMN_OFFSET_ASSERT(Unk_239d658, field_18, 0x18);
PKMN_OFFSET_ASSERT(Unk_239d658, field_20, 0x20);
PKMN_OFFSET_ASSERT(Unk_239d658, field_58, 0x58);
struct Unk_9a5290_Return {
    Unk_9a5290_Return() {}
    Unk_9a5290_Return(const Unk_9a5290_Return&);
    Unk_239d658* field_0;
};
PKMN_OFFSET_ASSERT(Unk_9a5290_Return, field_0, 0x0);
struct Unk_9a5290_Return_0_58_60 {
    virtual u64 vf0();
};
struct Unk_9a5290_Return_0_58 {
    u8 _0[0x54];
    u32 field_54;
    u64 field_58;
    Unk_9a5290_Return_0_58_60* field_60;
};
PKMN_OFFSET_ASSERT(Unk_9a5290_Return_0_58, field_54, 0x54);
PKMN_OFFSET_ASSERT(Unk_9a5290_Return_0_58, field_58, 0x58);
PKMN_OFFSET_ASSERT(Unk_9a5290_Return_0_58, field_60, 0x60);
struct Unk_9a74c0_Self_130;
struct Unk_9a74c0_Self_138;
struct Unk_9a74c0_Self_150;
struct Unk_9a74c0_Self_158;
struct Unk_9a74c0_Self {
    u8 _0[0x28];
    u32 field_28;
    u8 _2c[0xd8];
    u32 field_104;
    u8 _108[0x28];
    Unk_9a74c0_Self_130* field_130;
    Unk_9a74c0_Self_138* field_138;
    u64 field_140;
    u64 field_148;
    Unk_9a74c0_Self_150* field_150;
    Unk_9a74c0_Self_158* field_158;
    u64 field_160;
    u64 field_168;
};
PKMN_OFFSET_ASSERT(Unk_9a74c0_Self, field_28, 0x28);
PKMN_OFFSET_ASSERT(Unk_9a74c0_Self, field_104, 0x104);
PKMN_OFFSET_ASSERT(Unk_9a74c0_Self, field_130, 0x130);
PKMN_OFFSET_ASSERT(Unk_9a74c0_Self, field_138, 0x138);
PKMN_OFFSET_ASSERT(Unk_9a74c0_Self, field_140, 0x140);
PKMN_OFFSET_ASSERT(Unk_9a74c0_Self, field_148, 0x148);
PKMN_OFFSET_ASSERT(Unk_9a74c0_Self, field_150, 0x150);
PKMN_OFFSET_ASSERT(Unk_9a74c0_Self, field_158, 0x158);
PKMN_OFFSET_ASSERT(Unk_9a74c0_Self, field_160, 0x160);
PKMN_OFFSET_ASSERT(Unk_9a74c0_Self, field_168, 0x168);
struct Unk_9a74c0_Self_130_8;
struct Unk_9a74c0_Self_130 {
    u8 _0[0x8];
    Unk_9a74c0_Self_130_8* field_8;
    u64 field_10;
    u64 field_18;
    u64 field_20;
    u64 field_28;
    u8 field_30[0x60];
    u64 field_90;
    u64 field_98;
    u64 field_a0;
    u64 field_a8;
    u8 field_b0[0x8];
};
PKMN_OFFSET_ASSERT(Unk_9a74c0_Self_130, field_8, 0x8);
PKMN_OFFSET_ASSERT(Unk_9a74c0_Self_130, field_10, 0x10);
PKMN_OFFSET_ASSERT(Unk_9a74c0_Self_130, field_18, 0x18);
PKMN_OFFSET_ASSERT(Unk_9a74c0_Self_130, field_20, 0x20);
PKMN_OFFSET_ASSERT(Unk_9a74c0_Self_130, field_28, 0x28);
PKMN_OFFSET_ASSERT(Unk_9a74c0_Self_130, field_30, 0x30);
PKMN_OFFSET_ASSERT(Unk_9a74c0_Self_130, field_90, 0x90);
PKMN_OFFSET_ASSERT(Unk_9a74c0_Self_130, field_98, 0x98);
PKMN_OFFSET_ASSERT(Unk_9a74c0_Self_130, field_a0, 0xa0);
PKMN_OFFSET_ASSERT(Unk_9a74c0_Self_130, field_a8, 0xa8);
PKMN_OFFSET_ASSERT(Unk_9a74c0_Self_130, field_b0, 0xb0);
struct Unk_9a74c0_Self_130_8_48 {
    virtual void vf0();
    virtual void vf1();
    virtual void vf2();
    virtual void vf3();
};
struct Unk_9a74c0_Self_138 {
    virtual void vf0();
    virtual void vf1();
    virtual void vf2();
    virtual void vf3(void*, u64, u64);
};
struct Unk_9a74c0_Self_150_8;
struct Unk_9a74c0_Self_150 {
    u8 _0[0x8];
    Unk_9a74c0_Self_150_8* field_8;
    u64 field_10;
    u64 field_18;
    u64 field_20;
    u64 field_28;
    u8 field_30[0x60];
    u64 field_90;
    u64 field_98;
    u64 field_a0;
    u64 field_a8;
    u8 field_b0[0x8];
};
PKMN_OFFSET_ASSERT(Unk_9a74c0_Self_150, field_8, 0x8);
PKMN_OFFSET_ASSERT(Unk_9a74c0_Self_150, field_10, 0x10);
PKMN_OFFSET_ASSERT(Unk_9a74c0_Self_150, field_18, 0x18);
PKMN_OFFSET_ASSERT(Unk_9a74c0_Self_150, field_20, 0x20);
PKMN_OFFSET_ASSERT(Unk_9a74c0_Self_150, field_28, 0x28);
PKMN_OFFSET_ASSERT(Unk_9a74c0_Self_150, field_30, 0x30);
PKMN_OFFSET_ASSERT(Unk_9a74c0_Self_150, field_90, 0x90);
PKMN_OFFSET_ASSERT(Unk_9a74c0_Self_150, field_98, 0x98);
PKMN_OFFSET_ASSERT(Unk_9a74c0_Self_150, field_a0, 0xa0);
PKMN_OFFSET_ASSERT(Unk_9a74c0_Self_150, field_a8, 0xa8);
PKMN_OFFSET_ASSERT(Unk_9a74c0_Self_150, field_b0, 0xb0);
struct Unk_9a74c0_Self_150_8_48 {
    virtual void vf0();
    virtual void vf1();
    virtual void vf2();
    virtual void vf3();
};
struct Unk_9a74c0_Self_158 {
    virtual void vf0();
    virtual void vf1();
    virtual void vf2();
    virtual void vf3(void*, u64, u64);
};
struct Unk_9a74c0_Self_130_8 {
    u8 _0[0x48];
    u64 field_48;
};
PKMN_OFFSET_ASSERT(Unk_9a74c0_Self_130_8, field_48, 0x48);
struct Unk_9a74c0_Self_150_8 {
    u8 _0[0x48];
    u64 field_48;
};
PKMN_OFFSET_ASSERT(Unk_9a74c0_Self_150_8, field_48, 0x48);
struct Unk_23c4708 {
    virtual void vf0();
    virtual void vf1();
    Unk_23c4708() {}
};
struct Unk_9a78d0_Self_130;
struct Unk_9a78d0_Self_138;
struct Unk_9a78d0_Self_150;
struct Unk_9a78d0_Self_158;
struct Unk_9a78d0_Self {
    u8 _0[0x104];
    u32 field_104;
    u8 _108[0x28];
    Unk_9a78d0_Self_130* field_130;
    Unk_9a78d0_Self_138* field_138;
    u64 field_140;
    u64 field_148;
    Unk_9a78d0_Self_150* field_150;
    Unk_9a78d0_Self_158* field_158;
    u64 field_160;
    u64 field_168;
};
PKMN_OFFSET_ASSERT(Unk_9a78d0_Self, field_104, 0x104);
PKMN_OFFSET_ASSERT(Unk_9a78d0_Self, field_130, 0x130);
PKMN_OFFSET_ASSERT(Unk_9a78d0_Self, field_138, 0x138);
PKMN_OFFSET_ASSERT(Unk_9a78d0_Self, field_140, 0x140);
PKMN_OFFSET_ASSERT(Unk_9a78d0_Self, field_148, 0x148);
PKMN_OFFSET_ASSERT(Unk_9a78d0_Self, field_150, 0x150);
PKMN_OFFSET_ASSERT(Unk_9a78d0_Self, field_158, 0x158);
PKMN_OFFSET_ASSERT(Unk_9a78d0_Self, field_160, 0x160);
PKMN_OFFSET_ASSERT(Unk_9a78d0_Self, field_168, 0x168);
struct Unk_9a78d0_Self_130_8;
struct Unk_9a78d0_Self_130 {
    u8 _0[0x8];
    Unk_9a78d0_Self_130_8* field_8;
    u64 field_10;
    u64 field_18;
    u64 field_20;
    u64 field_28;
    u8 field_30[0x60];
    u64 field_90;
    u64 field_98;
    u64 field_a0;
    u64 field_a8;
    u8 field_b0[0x8];
};
PKMN_OFFSET_ASSERT(Unk_9a78d0_Self_130, field_8, 0x8);
PKMN_OFFSET_ASSERT(Unk_9a78d0_Self_130, field_10, 0x10);
PKMN_OFFSET_ASSERT(Unk_9a78d0_Self_130, field_18, 0x18);
PKMN_OFFSET_ASSERT(Unk_9a78d0_Self_130, field_20, 0x20);
PKMN_OFFSET_ASSERT(Unk_9a78d0_Self_130, field_28, 0x28);
PKMN_OFFSET_ASSERT(Unk_9a78d0_Self_130, field_30, 0x30);
PKMN_OFFSET_ASSERT(Unk_9a78d0_Self_130, field_90, 0x90);
PKMN_OFFSET_ASSERT(Unk_9a78d0_Self_130, field_98, 0x98);
PKMN_OFFSET_ASSERT(Unk_9a78d0_Self_130, field_a0, 0xa0);
PKMN_OFFSET_ASSERT(Unk_9a78d0_Self_130, field_a8, 0xa8);
PKMN_OFFSET_ASSERT(Unk_9a78d0_Self_130, field_b0, 0xb0);
struct Unk_9a78d0_Self_130_8_48 {
    virtual void vf0();
    virtual void vf1();
    virtual void vf2();
    virtual void vf3();
};
struct Unk_9a78d0_Self_138 {
    virtual void vf0();
    virtual void vf1();
    virtual void vf2();
    virtual void vf3(void*, u64, u64);
};
struct Unk_9a78d0_Self_150_8;
struct Unk_9a78d0_Self_150 {
    u8 _0[0x8];
    Unk_9a78d0_Self_150_8* field_8;
    u64 field_10;
    u64 field_18;
    u64 field_20;
    u64 field_28;
    u8 field_30[0x60];
    u64 field_90;
    u64 field_98;
    u64 field_a0;
    u64 field_a8;
    u8 field_b0[0x8];
};
PKMN_OFFSET_ASSERT(Unk_9a78d0_Self_150, field_8, 0x8);
PKMN_OFFSET_ASSERT(Unk_9a78d0_Self_150, field_10, 0x10);
PKMN_OFFSET_ASSERT(Unk_9a78d0_Self_150, field_18, 0x18);
PKMN_OFFSET_ASSERT(Unk_9a78d0_Self_150, field_20, 0x20);
PKMN_OFFSET_ASSERT(Unk_9a78d0_Self_150, field_28, 0x28);
PKMN_OFFSET_ASSERT(Unk_9a78d0_Self_150, field_30, 0x30);
PKMN_OFFSET_ASSERT(Unk_9a78d0_Self_150, field_90, 0x90);
PKMN_OFFSET_ASSERT(Unk_9a78d0_Self_150, field_98, 0x98);
PKMN_OFFSET_ASSERT(Unk_9a78d0_Self_150, field_a0, 0xa0);
PKMN_OFFSET_ASSERT(Unk_9a78d0_Self_150, field_a8, 0xa8);
PKMN_OFFSET_ASSERT(Unk_9a78d0_Self_150, field_b0, 0xb0);
struct Unk_9a78d0_Self_150_8_48 {
    virtual void vf0();
    virtual void vf1();
    virtual void vf2();
    virtual void vf3();
};
struct Unk_9a78d0_Self_158 {
    virtual void vf0();
    virtual void vf1();
    virtual void vf2();
    virtual void vf3(void*, u64, u64);
};
struct Unk_9a78d0_Self_130_8 {
    u8 _0[0x48];
    u64 field_48;
};
PKMN_OFFSET_ASSERT(Unk_9a78d0_Self_130_8, field_48, 0x48);
struct Unk_9a78d0_Self_150_8 {
    u8 _0[0x48];
    u64 field_48;
};
PKMN_OFFSET_ASSERT(Unk_9a78d0_Self_150_8, field_48, 0x48);
struct Unk_9a7f10_Self_298;
struct Unk_9a7f10_Self_3a8;
struct Unk_9a7f10_Self_4b0;
struct Unk_9a7f10_Self_4b8;
struct Unk_9a7f10_Self_4d0;
struct Unk_9a7f10_Self_4d8;
struct Unk_9a7f10_Self_608;
struct Unk_9a7f10_Self_710;
struct Unk_9a7f10_Self {
    u8 _0[0x290];
    u8 field_290[0x8];
    Unk_9a7f10_Self_298* field_298;
    u8 _2a0[0x100];
    u8 field_3a0[0x8];
    Unk_9a7f10_Self_3a8* field_3a8;
    u8 _3b0[0x100];
    Unk_9a7f10_Self_4b0* field_4b0;
    Unk_9a7f10_Self_4b8* field_4b8;
    u64 field_4c0;
    u64 field_4c8;
    Unk_9a7f10_Self_4d0* field_4d0;
    Unk_9a7f10_Self_4d8* field_4d8;
    u64 field_4e0;
    u64 field_4e8;
    u8 _4f0[0x110];
    u8 field_600[0x8];
    Unk_9a7f10_Self_608* field_608;
    u8 _610[0x100];
    Unk_9a7f10_Self_710* field_710;
};
PKMN_OFFSET_ASSERT(Unk_9a7f10_Self, field_290, 0x290);
PKMN_OFFSET_ASSERT(Unk_9a7f10_Self, field_298, 0x298);
PKMN_OFFSET_ASSERT(Unk_9a7f10_Self, field_3a0, 0x3a0);
PKMN_OFFSET_ASSERT(Unk_9a7f10_Self, field_3a8, 0x3a8);
PKMN_OFFSET_ASSERT(Unk_9a7f10_Self, field_4b0, 0x4b0);
PKMN_OFFSET_ASSERT(Unk_9a7f10_Self, field_4b8, 0x4b8);
PKMN_OFFSET_ASSERT(Unk_9a7f10_Self, field_4c0, 0x4c0);
PKMN_OFFSET_ASSERT(Unk_9a7f10_Self, field_4c8, 0x4c8);
PKMN_OFFSET_ASSERT(Unk_9a7f10_Self, field_4d0, 0x4d0);
PKMN_OFFSET_ASSERT(Unk_9a7f10_Self, field_4d8, 0x4d8);
PKMN_OFFSET_ASSERT(Unk_9a7f10_Self, field_4e0, 0x4e0);
PKMN_OFFSET_ASSERT(Unk_9a7f10_Self, field_4e8, 0x4e8);
PKMN_OFFSET_ASSERT(Unk_9a7f10_Self, field_600, 0x600);
PKMN_OFFSET_ASSERT(Unk_9a7f10_Self, field_608, 0x608);
PKMN_OFFSET_ASSERT(Unk_9a7f10_Self, field_710, 0x710);
struct Unk_9a7f10_Self_298_48 {
    virtual void vf0();
    virtual void vf1();
    virtual void vf2();
    virtual void vf3();
};
struct Unk_9a7f10_Self_3a8_48 {
    virtual void vf0();
    virtual void vf1();
    virtual void vf2();
    virtual void vf3();
};
struct Unk_9a7f10_Self_4b0_48;
struct Unk_9a7f10_Self_4b0_150;
struct Unk_9a7f10_Self_4b0_158;
struct Unk_9a7f10_Self_4b0_160;
struct Unk_9a7f10_Self_4b0_168;
struct Unk_9a7f10_Self_4b0 {
    u8 _0[0x40];
    u8 field_40[0x8];
    Unk_9a7f10_Self_4b0_48* field_48;
    u8 _50[0x100];
    Unk_9a7f10_Self_4b0_150* field_150;
    Unk_9a7f10_Self_4b0_158* field_158;
    Unk_9a7f10_Self_4b0_160* field_160;
    Unk_9a7f10_Self_4b0_168* field_168;
};
PKMN_OFFSET_ASSERT(Unk_9a7f10_Self_4b0, field_40, 0x40);
PKMN_OFFSET_ASSERT(Unk_9a7f10_Self_4b0, field_48, 0x48);
PKMN_OFFSET_ASSERT(Unk_9a7f10_Self_4b0, field_150, 0x150);
PKMN_OFFSET_ASSERT(Unk_9a7f10_Self_4b0, field_158, 0x158);
PKMN_OFFSET_ASSERT(Unk_9a7f10_Self_4b0, field_160, 0x160);
PKMN_OFFSET_ASSERT(Unk_9a7f10_Self_4b0, field_168, 0x168);
struct Unk_9a7f10_Self_4b0_168_48 {
    virtual void vf0();
    virtual void vf1();
    virtual void vf2();
    virtual void vf3();
};
struct Unk_9a7f10_Self_4b0_150_48 {
    virtual void vf0();
    virtual void vf1();
    virtual void vf2();
    virtual void vf3();
};
struct Unk_9a7f10_Self_4b0_158_48 {
    virtual void vf0();
    virtual void vf1();
    virtual void vf2();
    virtual void vf3();
};
struct Unk_9a7f10_Self_4b0_160_48 {
    virtual void vf0();
    virtual void vf1();
    virtual void vf2();
    virtual void vf3();
};
struct Unk_9a7f10_Self_4b0_48_48 {
    virtual void vf0();
    virtual void vf1();
    virtual void vf2();
    virtual void vf3();
};
struct Unk_9a7f10_Self_4b8 {
    virtual void vf0();
    virtual void vf1();
    virtual void vf2();
    virtual void vf3(void*, u64, u64);
};
struct Unk_9a7f10_Self_4d0_48;
struct Unk_9a7f10_Self_4d0_150;
struct Unk_9a7f10_Self_4d0_158;
struct Unk_9a7f10_Self_4d0_160;
struct Unk_9a7f10_Self_4d0_168;
struct Unk_9a7f10_Self_4d0 {
    u8 _0[0x40];
    u8 field_40[0x8];
    Unk_9a7f10_Self_4d0_48* field_48;
    u8 _50[0x100];
    Unk_9a7f10_Self_4d0_150* field_150;
    Unk_9a7f10_Self_4d0_158* field_158;
    Unk_9a7f10_Self_4d0_160* field_160;
    Unk_9a7f10_Self_4d0_168* field_168;
};
PKMN_OFFSET_ASSERT(Unk_9a7f10_Self_4d0, field_40, 0x40);
PKMN_OFFSET_ASSERT(Unk_9a7f10_Self_4d0, field_48, 0x48);
PKMN_OFFSET_ASSERT(Unk_9a7f10_Self_4d0, field_150, 0x150);
PKMN_OFFSET_ASSERT(Unk_9a7f10_Self_4d0, field_158, 0x158);
PKMN_OFFSET_ASSERT(Unk_9a7f10_Self_4d0, field_160, 0x160);
PKMN_OFFSET_ASSERT(Unk_9a7f10_Self_4d0, field_168, 0x168);
struct Unk_9a7f10_Self_4d0_168_48 {
    virtual void vf0();
    virtual void vf1();
    virtual void vf2();
    virtual void vf3();
};
struct Unk_9a7f10_Self_4d0_150_48 {
    virtual void vf0();
    virtual void vf1();
    virtual void vf2();
    virtual void vf3();
};
struct Unk_9a7f10_Self_4d0_158_48 {
    virtual void vf0();
    virtual void vf1();
    virtual void vf2();
    virtual void vf3();
};
struct Unk_9a7f10_Self_4d0_160_48 {
    virtual void vf0();
    virtual void vf1();
    virtual void vf2();
    virtual void vf3();
};
struct Unk_9a7f10_Self_4d0_48_48 {
    virtual void vf0();
    virtual void vf1();
    virtual void vf2();
    virtual void vf3();
};
struct Unk_9a7f10_Self_4d8 {
    virtual void vf0();
    virtual void vf1();
    virtual void vf2();
    virtual void vf3(void*, u64, u64);
};
struct Unk_9a7f10_Self_608_48 {
    virtual void vf0();
    virtual void vf1();
    virtual void vf2();
    virtual void vf3();
};
struct Unk_9a7f10_Self_710_48 {
    virtual void vf0();
    virtual void vf1();
    virtual void vf2();
    virtual void vf3();
};
struct Unk_9a7f10_Self_298 {
    u8 _0[0x48];
    u64 field_48;
    u8 _50[0x120];
    u8 field_170;
};
PKMN_OFFSET_ASSERT(Unk_9a7f10_Self_298, field_48, 0x48);
PKMN_OFFSET_ASSERT(Unk_9a7f10_Self_298, field_170, 0x170);
struct Unk_9a7f10_Self_3a8 {
    u8 _0[0x48];
    u64 field_48;
    u8 _50[0x120];
    u8 field_170;
};
PKMN_OFFSET_ASSERT(Unk_9a7f10_Self_3a8, field_48, 0x48);
PKMN_OFFSET_ASSERT(Unk_9a7f10_Self_3a8, field_170, 0x170);
struct Unk_9a7f10_Self_608 {
    u8 _0[0x48];
    u64 field_48;
    u8 _50[0x120];
    u8 field_170;
};
PKMN_OFFSET_ASSERT(Unk_9a7f10_Self_608, field_48, 0x48);
PKMN_OFFSET_ASSERT(Unk_9a7f10_Self_608, field_170, 0x170);
struct Unk_9a7f10_Self_4b0_168 {
    u8 _0[0x48];
    u64 field_48;
};
PKMN_OFFSET_ASSERT(Unk_9a7f10_Self_4b0_168, field_48, 0x48);
struct Unk_9a7f10_Self_4b0_150 {
    u8 _0[0x48];
    u64 field_48;
};
PKMN_OFFSET_ASSERT(Unk_9a7f10_Self_4b0_150, field_48, 0x48);
struct Unk_9a7f10_Self_4b0_158 {
    u8 _0[0x48];
    u64 field_48;
};
PKMN_OFFSET_ASSERT(Unk_9a7f10_Self_4b0_158, field_48, 0x48);
struct Unk_9a7f10_Self_4b0_160 {
    u8 _0[0x48];
    u64 field_48;
};
PKMN_OFFSET_ASSERT(Unk_9a7f10_Self_4b0_160, field_48, 0x48);
struct Unk_9a7f10_Self_4b0_48 {
    u8 _0[0x48];
    u64 field_48;
};
PKMN_OFFSET_ASSERT(Unk_9a7f10_Self_4b0_48, field_48, 0x48);
struct Unk_9a7f10_Self_4d0_168 {
    u8 _0[0x48];
    u64 field_48;
};
PKMN_OFFSET_ASSERT(Unk_9a7f10_Self_4d0_168, field_48, 0x48);
struct Unk_9a7f10_Self_4d0_150 {
    u8 _0[0x48];
    u64 field_48;
};
PKMN_OFFSET_ASSERT(Unk_9a7f10_Self_4d0_150, field_48, 0x48);
struct Unk_9a7f10_Self_4d0_158 {
    u8 _0[0x48];
    u64 field_48;
};
PKMN_OFFSET_ASSERT(Unk_9a7f10_Self_4d0_158, field_48, 0x48);
struct Unk_9a7f10_Self_4d0_160 {
    u8 _0[0x48];
    u64 field_48;
};
PKMN_OFFSET_ASSERT(Unk_9a7f10_Self_4d0_160, field_48, 0x48);
struct Unk_9a7f10_Self_4d0_48 {
    u8 _0[0x48];
    u64 field_48;
};
PKMN_OFFSET_ASSERT(Unk_9a7f10_Self_4d0_48, field_48, 0x48);
struct Unk_9a7f10_Self_710 {
    u8 _0[0x48];
    u64 field_48;
};
PKMN_OFFSET_ASSERT(Unk_9a7f10_Self_710, field_48, 0x48);
struct Unk_9ac620_Self_58;
struct Unk_9ac620_Self_68;
struct Unk_9ac620_Self {
    u8 _0[0x58];
    Unk_9ac620_Self_58* field_58;
    u8 _60[0x8];
    Unk_9ac620_Self_68* field_68;
};
PKMN_OFFSET_ASSERT(Unk_9ac620_Self, field_58, 0x58);
PKMN_OFFSET_ASSERT(Unk_9ac620_Self, field_68, 0x68);
struct Unk_9ac620_Self_68_48 {
    virtual void vf0();
    virtual void vf1();
    virtual void vf2();
    virtual void vf3();
};
struct Unk_9ac620_Self_58_48 {
    virtual void vf0();
    virtual void vf1();
    virtual void vf2();
    virtual u64 vf3();
};
struct Unk_9ac620_Self_68 {
    u8 _0[0x48];
    u64 field_48;
};
PKMN_OFFSET_ASSERT(Unk_9ac620_Self_68, field_48, 0x48);
struct Unk_9ac620_Self_58 {
    u8 _0[0x48];
    u64 field_48;
};
PKMN_OFFSET_ASSERT(Unk_9ac620_Self_58, field_48, 0x48);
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
struct Unk_9ac720_S0;
struct Unk_9ac720_S2;
struct Unk_9ac720_S1 {
    u8 _0[0x58];
    Unk_9ac720_S0* field_58;
    u8 _60[0x8];
    Unk_9ac720_S2* field_68;
};
PKMN_OFFSET_ASSERT(Unk_9ac720_S1, field_58, 0x58);
PKMN_OFFSET_ASSERT(Unk_9ac720_S1, field_68, 0x68);
struct Unk_9ac720_S3 {
    virtual void vf0();
    virtual void vf1();
    virtual void vf2();
    virtual void vf3();
};
struct Unk_9ac720_S4 {
    virtual void vf0();
    virtual void vf1();
    virtual void vf2();
    virtual u64 vf3();
};
struct Unk_9ac720_S2 {
    u8 _0[0x48];
    u64 field_48;
};
PKMN_OFFSET_ASSERT(Unk_9ac720_S2, field_48, 0x48);
struct Unk_9ac720_S0 {
    u8 _0[0x48];
    u64 field_48;
};
PKMN_OFFSET_ASSERT(Unk_9ac720_S0, field_48, 0x48);
struct Unk_9ac7b0_S0;
struct Unk_9ac7b0_S2;
struct Unk_9ac7b0_S1 {
    u8 _0[0x58];
    Unk_9ac7b0_S0* field_58;
    u8 _60[0x8];
    Unk_9ac7b0_S2* field_68;
};
PKMN_OFFSET_ASSERT(Unk_9ac7b0_S1, field_58, 0x58);
PKMN_OFFSET_ASSERT(Unk_9ac7b0_S1, field_68, 0x68);
struct Unk_9ac7b0_S3 {
    virtual void vf0();
    virtual void vf1();
    virtual void vf2();
    virtual void vf3();
};
struct Unk_9ac7b0_S4 {
    virtual void vf0();
    virtual void vf1();
    virtual void vf2();
    virtual u64 vf3();
};
struct Unk_9ac7b0_S2 {
    u8 _0[0x48];
    u64 field_48;
};
PKMN_OFFSET_ASSERT(Unk_9ac7b0_S2, field_48, 0x48);
struct Unk_9ac7b0_S0 {
    u8 _0[0x48];
    u64 field_48;
};
PKMN_OFFSET_ASSERT(Unk_9ac7b0_S0, field_48, 0x48);
struct Unk_9ac920_S0;
struct Unk_9ac920_S2;
struct Unk_9ac920_S1 {
    u8 _0[0x58];
    Unk_9ac920_S0* field_58;
    u8 _60[0x8];
    Unk_9ac920_S2* field_68;
};
PKMN_OFFSET_ASSERT(Unk_9ac920_S1, field_58, 0x58);
PKMN_OFFSET_ASSERT(Unk_9ac920_S1, field_68, 0x68);
struct Unk_9ac920_S3 {
    virtual void vf0();
    virtual void vf1();
    virtual void vf2();
    virtual void vf3();
};
struct Unk_9ac920_S4 {
    virtual void vf0();
    virtual void vf1();
    virtual void vf2();
    virtual u64 vf3();
};
struct Unk_9ac920_S2 {
    u8 _0[0x48];
    u64 field_48;
};
PKMN_OFFSET_ASSERT(Unk_9ac920_S2, field_48, 0x48);
struct Unk_9ac920_S0 {
    u8 _0[0x48];
    u64 field_48;
};
PKMN_OFFSET_ASSERT(Unk_9ac920_S0, field_48, 0x48);
struct Unk_9ac9b0_S0;
struct Unk_9ac9b0_S2;
struct Unk_9ac9b0_S1 {
    u8 _0[0x58];
    Unk_9ac9b0_S0* field_58;
    u8 _60[0x8];
    Unk_9ac9b0_S2* field_68;
};
PKMN_OFFSET_ASSERT(Unk_9ac9b0_S1, field_58, 0x58);
PKMN_OFFSET_ASSERT(Unk_9ac9b0_S1, field_68, 0x68);
struct Unk_9ac9b0_S3 {
    virtual void vf0();
    virtual void vf1();
    virtual void vf2();
    virtual void vf3();
};
struct Unk_9ac9b0_S4 {
    virtual void vf0();
    virtual void vf1();
    virtual void vf2();
    virtual u64 vf3();
};
struct Unk_9ac9b0_S2 {
    u8 _0[0x48];
    u64 field_48;
};
PKMN_OFFSET_ASSERT(Unk_9ac9b0_S2, field_48, 0x48);
struct Unk_9ac9b0_S0 {
    u8 _0[0x48];
    u64 field_48;
};
PKMN_OFFSET_ASSERT(Unk_9ac9b0_S0, field_48, 0x48);
struct Unk_9acb70_Self_58;
struct Unk_9acb70_Self_68;
struct Unk_9acb70_Self_78;
struct Unk_9acb70_Self_98;
struct Unk_9acb70_Self {
    u8 _0[0x58];
    Unk_9acb70_Self_58* field_58;
    u8 _60[0x8];
    Unk_9acb70_Self_68* field_68;
    u8 _70[0x8];
    Unk_9acb70_Self_78* field_78;
    u8 _80[0x10];
    u8 field_90[0x8];
    Unk_9acb70_Self_98* field_98;
    u64 field_a0;
    u64 field_a8;
    u64 field_b0;
    u64 field_b8;
    u8 field_c0[0x60];
    u64 field_120;
    u64 field_128;
    u64 field_130;
    u64 field_138;
    u8 field_140[0x8];
};
PKMN_OFFSET_ASSERT(Unk_9acb70_Self, field_58, 0x58);
PKMN_OFFSET_ASSERT(Unk_9acb70_Self, field_68, 0x68);
PKMN_OFFSET_ASSERT(Unk_9acb70_Self, field_78, 0x78);
PKMN_OFFSET_ASSERT(Unk_9acb70_Self, field_90, 0x90);
PKMN_OFFSET_ASSERT(Unk_9acb70_Self, field_98, 0x98);
PKMN_OFFSET_ASSERT(Unk_9acb70_Self, field_a0, 0xa0);
PKMN_OFFSET_ASSERT(Unk_9acb70_Self, field_a8, 0xa8);
PKMN_OFFSET_ASSERT(Unk_9acb70_Self, field_b0, 0xb0);
PKMN_OFFSET_ASSERT(Unk_9acb70_Self, field_b8, 0xb8);
PKMN_OFFSET_ASSERT(Unk_9acb70_Self, field_c0, 0xc0);
PKMN_OFFSET_ASSERT(Unk_9acb70_Self, field_120, 0x120);
PKMN_OFFSET_ASSERT(Unk_9acb70_Self, field_128, 0x128);
PKMN_OFFSET_ASSERT(Unk_9acb70_Self, field_130, 0x130);
PKMN_OFFSET_ASSERT(Unk_9acb70_Self, field_138, 0x138);
PKMN_OFFSET_ASSERT(Unk_9acb70_Self, field_140, 0x140);
struct Unk_9acb70_Self_98_48 {
    virtual void vf0();
    virtual void vf1();
    virtual void vf2();
    virtual void vf3();
};
struct Unk_9acb70_Self_78 {
    virtual void vf0();
    virtual void vf1();
    virtual void vf2();
    virtual void vf3();
};
struct Unk_9acb70_Self_68_48 {
    virtual void vf0();
    virtual void vf1();
    virtual void vf2();
    virtual void vf3();
};
struct Unk_9acb70_Self_58_48 {
    virtual void vf0();
    virtual void vf1();
    virtual void vf2();
    virtual u64 vf3();
};
struct Unk_9acb70_Self_98 {
    u8 _0[0x48];
    u64 field_48;
};
PKMN_OFFSET_ASSERT(Unk_9acb70_Self_98, field_48, 0x48);
struct Unk_9acb70_Self_68 {
    u8 _0[0x48];
    u64 field_48;
};
PKMN_OFFSET_ASSERT(Unk_9acb70_Self_68, field_48, 0x48);
struct Unk_9acb70_Self_58 {
    u8 _0[0x48];
    u64 field_48;
};
PKMN_OFFSET_ASSERT(Unk_9acb70_Self_58, field_48, 0x48);
struct Unk_23c4728_0 {
    virtual ~Unk_23c4728_0();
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
struct Unk_23c4728_48 {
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
struct Unk_23c4728_50 {
    virtual void vf50_0();
    virtual void vf50_1();
    virtual void vf50_2();
};
struct Unk_23c4728 : Unk_23c4728_0, Unk_23c4728_48, Unk_23c4728_50 {
    ~Unk_23c4728();
    Unk_23c4728() {}
};
void Unk_5e2bc0(Unk_239a418*, void*);
namespace nn {
namespace os {
Unk_17e9010_Result* GetTlsValue(nn::os::TlsSlot);
}
}  // namespace nn
extern u32 Unk_2771620;
void Unk_9a7300(void*, u32);
void Unk_9a8200(void*);
void Unk_9a7a90(void*, u32);
void Unk_682dd0(void*);
void Unk_988230(void*);

// 0x7100987d90
Unk_23c2358::Unk_23c2358() {
    field_18 = 1;
    field_8 = 0;
    field_10 = 0;
}

// 0x71009892f0
void Unk_9892f0(void* a0) {
    new (a0) Unk_23c2378;
    Unk_9892f0_Self_6e8* p0 = static_cast<Unk_23dc940*>(a0)->field_6e8;
    if (p0 != nullptr) {
        reinterpret_cast<Unk_9892f0_Self_6e8_48*>(&p0->field_48)->vf3();
        static_cast<Unk_23dc940*>(a0)->field_6e8 = nullptr;
    }
    Unk_9892f0_Self_6e0* p1 = static_cast<Unk_23dc940*>(a0)->field_6e0;
    if (p1 != nullptr) {
        reinterpret_cast<Unk_9892f0_Self_6e0_48*>(&p1->field_48)->vf3();
        static_cast<Unk_23dc940*>(a0)->field_6e0 = nullptr;
    }
    Unk_9892f0_Self_5d8* p2 = static_cast<Unk_23dc940*>(a0)->field_5d8;
    new (static_cast<u8*>(a0) + 0x5d0) Unk_236d3d8;
    if (p2 != nullptr) {
        Unk_5e2bc0(reinterpret_cast<Unk_239a418*>(p2), static_cast<Unk_23dc940*>(a0)->field_5d0);
        Unk_9892f0_Self_5d8* p3 = static_cast<Unk_23dc940*>(a0)->field_5d8;
        static_cast<Unk_23dc940*>(a0)->field_5d8 = nullptr;
        if (p3 != nullptr) {
            reinterpret_cast<Unk_9892f0_Self_5d8_48*>(&p3->field_48)->vf3();
        }
    } else {
        static_cast<Unk_23dc940*>(a0)->field_5d8 = nullptr;
    }
    u64 v0 = static_cast<Unk_23dc940*>(a0)->field_668;
    if (v0 != 0) {
        static_cast<Unk_23dc940*>(a0)->field_678 = 0;
        static_cast<Unk_23dc940*>(a0)->field_670 = 0;
        static_cast<Unk_23dc940*>(a0)->field_668 = 0;
        static_cast<Unk_23dc940*>(a0)->field_660 = 0;
        reinterpret_cast<void (*)(void*)>(v0)(static_cast<Unk_23dc940*>(a0)->field_680);
    }
    u64 v1 = static_cast<Unk_23dc940*>(a0)->field_5e8;
    if (v1 != 0) {
        static_cast<Unk_23dc940*>(a0)->field_5f8 = 0;
        static_cast<Unk_23dc940*>(a0)->field_5f0 = 0;
        static_cast<Unk_23dc940*>(a0)->field_5e8 = 0;
        static_cast<Unk_23dc940*>(a0)->field_5e0 = 0;
        reinterpret_cast<void (*)(void*)>(v1)(static_cast<Unk_23dc940*>(a0)->field_600);
    }
    Unk_9892f0_Self_5d8* p4 = static_cast<Unk_23dc940*>(a0)->field_5d8;
    if (p4 != nullptr) {
        reinterpret_cast<Unk_9892f0_Self_5d8_48*>(&p4->field_48)->vf3();
        static_cast<Unk_23dc940*>(a0)->field_5d8 = nullptr;
    }
    Unk_9892f0_Self_5c0* p5 = static_cast<Unk_23dc940*>(a0)->field_5c0;
    if (p5 != nullptr) {
        reinterpret_cast<Unk_9892f0_Self_5c0_48*>(&p5->field_48)->vf3();
        static_cast<Unk_23dc940*>(a0)->field_5c0 = nullptr;
    }
    Unk_9892f0_Self_4b8* p6 = static_cast<Unk_23dc940*>(a0)->field_4b8;
    new (static_cast<u8*>(a0) + 0x4b0) Unk_23c1460;
    if (p6 != nullptr) {
        Unk_5e2bc0(reinterpret_cast<Unk_239a418*>(p6), static_cast<Unk_23dc940*>(a0)->field_4b0);
        Unk_9892f0_Self_4b8* p7 = static_cast<Unk_23dc940*>(a0)->field_4b8;
        static_cast<Unk_23dc940*>(a0)->field_4b8 = nullptr;
        if (p7 != nullptr) {
            reinterpret_cast<Unk_9892f0_Self_4b8_48*>(&p7->field_48)->vf3();
        }
    } else {
        static_cast<Unk_23dc940*>(a0)->field_4b8 = nullptr;
    }
    u64 v2 = static_cast<Unk_23dc940*>(a0)->field_548;
    if (v2 != 0) {
        static_cast<Unk_23dc940*>(a0)->field_558 = 0;
        static_cast<Unk_23dc940*>(a0)->field_550 = 0;
        static_cast<Unk_23dc940*>(a0)->field_548 = 0;
        static_cast<Unk_23dc940*>(a0)->field_540 = 0;
        reinterpret_cast<void (*)(void*)>(v2)(static_cast<Unk_23dc940*>(a0)->field_560);
    }
    u64 v3 = static_cast<Unk_23dc940*>(a0)->field_4c8;
    if (v3 != 0) {
        static_cast<Unk_23dc940*>(a0)->field_4d8 = 0;
        static_cast<Unk_23dc940*>(a0)->field_4d0 = 0;
        static_cast<Unk_23dc940*>(a0)->field_4c8 = 0;
        static_cast<Unk_23dc940*>(a0)->field_4c0 = 0;
        reinterpret_cast<void (*)(void*)>(v3)(static_cast<Unk_23dc940*>(a0)->field_4e0);
    }
    Unk_9892f0_Self_4b8* p8 = static_cast<Unk_23dc940*>(a0)->field_4b8;
    if (p8 != nullptr) {
        reinterpret_cast<Unk_9892f0_Self_4b8_48*>(&p8->field_48)->vf3();
        static_cast<Unk_23dc940*>(a0)->field_4b8 = nullptr;
    }
    new (a0) Unk_23c1688;
    Unk_9892f0_Self_488_0** p9 = static_cast<Unk_23dc940*>(a0)->field_488;
    static_cast<Unk_23dc940*>(a0)->field_488 = nullptr;
    if (p9 != nullptr) {
        Unk_9892f0_Self_488_0* p10 = *p9;
        if (p10 != nullptr) {
            reinterpret_cast<Unk_9892f0_Self_488_0_48*>(&p10->field_48)->vf3();
            *p9 = nullptr;
        }
        static_cast<Unk_23dc940*>(a0)->field_490->vf3(p9, static_cast<Unk_23dc940*>(a0)->field_498,
                                                      static_cast<Unk_23dc940*>(a0)->field_4a0);
    }
    Unk_9892f0_Self_468_0** p11 = static_cast<Unk_23dc940*>(a0)->field_468;
    static_cast<Unk_23dc940*>(a0)->field_468 = nullptr;
    if (p11 != nullptr) {
        Unk_9892f0_Self_468_0* p12 = *p11;
        if (p12 != nullptr) {
            reinterpret_cast<Unk_9892f0_Self_468_0_48*>(&p12->field_48)->vf3();
            *p11 = nullptr;
        }
        static_cast<Unk_23dc940*>(a0)->field_470->vf3(p11, static_cast<Unk_23dc940*>(a0)->field_478,
                                                      static_cast<Unk_23dc940*>(a0)->field_480);
    }
    static_cast<Unk_23dc940*>(a0)->~Unk_23dc940();
}

// 0x7100989810
Unk_23982a8* Unk_989810(void*, void* a1, void* a2) {
    Unk_989810_Arg1* p1_ = static_cast<Unk_989810_Arg1*>(a1);
    Unk_989810_Arg2_0** p2_ = static_cast<Unk_989810_Arg2_0**>(a2);
    Unk_17e9010_Result* r0 = nn::os::GetTlsValue(nn::os::TlsSlot{Unk_2771620});
    u64 v0 = r0->field_80;
    if (v0 >= 0x10) {
        abort();
    }
    reinterpret_cast<u64*>(r0)[v0] = reinterpret_cast<u64>(p1_);
    ++r0->field_80;
    Unk_23982a8* r1 = p1_->vf2(0x480, 0x10);
    if (r1 == nullptr) {
        p1_->vf23();
    }
    Unk_989810_Arg2_0* p0 = *p2_;
    Unk_989810_Arg2_0* l0;
    l0 = p0;
    if (p0 != nullptr) {
        reinterpret_cast<Unk_989810_Arg2_0_48*>(&p0->field_48)->vf2();
    }
    new (r1) Unk_23982a8(&l0);
    Unk_989810_Arg2_0* p1 = l0;
    if (p1 != nullptr) {
        reinterpret_cast<Unk_989810_Arg2_0_48*>(&p1->field_48)->vf3();
        l0 = nullptr;
    }
    r1->field_8 = p1_;
    r1->field_10 = r1;
    r1->field_18 = 0x480;
    r1->field_20 = 0x10;
    --r0->field_80;
    return r1;
}

// 0x710098e940
void Unk_98e940(void* a0) {
    new (a0) Unk_23c29c0;
    Unk_98e940_Self_4a8* p0 = static_cast<Unk_23c1688*>(a0)->field_4a8;
    if (p0 != nullptr) {
        reinterpret_cast<Unk_98e940_Self_4a8_48*>(&p0->field_48)->vf3();
        static_cast<Unk_23c1688*>(a0)->field_4a8 = nullptr;
    }
    static_cast<Unk_23c1688*>(a0)->~Unk_23c1688();
}

// 0x710098eec0
Unk_23a19c8* Unk_98eec0(void*, void* a1, void* a2) {
    Unk_98eec0_Arg1* p1_ = static_cast<Unk_98eec0_Arg1*>(a1);
    Unk_98eec0_Arg2_0** p2_ = static_cast<Unk_98eec0_Arg2_0**>(a2);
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
    Unk_98eec0_Arg2_0* p0 = *p2_;
    Unk_98eec0_Arg2_0* l0;
    l0 = p0;
    if (p0 != nullptr) {
        reinterpret_cast<Unk_98eec0_Arg2_0_48*>(&p0->field_48)->vf2();
    }
    new (r1) Unk_23a19c8(&l0);
    Unk_98eec0_Arg2_0* p1 = l0;
    if (p1 != nullptr) {
        reinterpret_cast<Unk_98eec0_Arg2_0_48*>(&p1->field_48)->vf3();
        l0 = nullptr;
    }
    r1->field_8 = p1_;
    r1->field_10 = r1;
    r1->field_18 = 0x280;
    r1->field_20 = 0x10;
    --r0->field_80;
    return r1;
}

// 0x710098f180
Unk_23c2d20::Unk_23c2d20(void* a0, u32 a1) : Unk_23c44f8() {
    Unk_98f180_Self_80** p1_ = static_cast<Unk_98f180_Self_80**>(a0);
    Unk_98f180_Self_80* p0 = *p1_;
    field_80 = p0;
    if (p0 != nullptr) {
        reinterpret_cast<Unk_98f180_Self_80_48*>(&p0->field_48)->vf2();
    }
    field_88 = a1;
    field_8c = 0;
}

// 0x710098f350
Unk_23c2dd8::Unk_23c2dd8(void* a0, u32 a1) : Unk_23c44f8() {
    Unk_98f350_Self_80** p1_ = static_cast<Unk_98f350_Self_80**>(a0);
    Unk_98f350_Self_80* p0 = *p1_;
    field_80 = p0;
    if (p0 != nullptr) {
        reinterpret_cast<Unk_98f350_Self_80_48*>(&p0->field_48)->vf2();
    }
    field_88 = a1;
    field_8c = 0;
}

// 0x7100993550
Unk_23c3fd0::Unk_23c3fd0(void* a0) : Unk_23c44f8() {
    Unk_993550_Self_88** p1_ = static_cast<Unk_993550_Self_88**>(a0);
    field_80 = 0;
    Unk_993550_Self_88* p0 = *p1_;
    field_88 = p0;
    if (p0 != nullptr) {
        reinterpret_cast<Unk_993550_Self_88_48*>(&p0->field_48)->vf2();
    }
    field_90 = 0x300000000;
}

// 0x71009995a0
Unk_23c44d8::~Unk_23c44d8() {
    u64 v0 = field_18;
    if (v0 == 0) {
        return;
    }
    field_20 = 0;
    field_28 = 0;
    field_10 = 0;
    field_18 = 0;
    reinterpret_cast<void (*)(void*)>(v0)(field_30);
}

// 0x71009a5290
Unk_9a5290_Return Unk_9a5290(void* a0) {
    Unk_9a5290_Self* self = static_cast<Unk_9a5290_Self*>(a0);
    Unk_9a5290_Return result;
    Unk_17e9010_Result* r0 = nn::os::GetTlsValue(nn::os::TlsSlot{Unk_2771620});
    u64 v0 = r0->field_80;
    if (v0 >= 0x10) {
        abort();
    }
    reinterpret_cast<u64*>(r0)[v0] = reinterpret_cast<u64>(self);
    ++r0->field_80;
    Unk_239d658* r1 = self->vf2(0x1b0, 0x10);
    if (r1 == nullptr) {
        self->vf23();
    }
    new (r1) Unk_239d658(0x7f00);
    r1->field_8 = self;
    r1->field_10 = r1;
    r1->field_18 = 0x1b0;
    r1->field_20 = 0x10;
    --r0->field_80;
    result.field_0 = r1;
    if (r1 == nullptr) {
        return result;
    }
    Unk_9a5290_Return_0_58* p0 = r1->field_58;
    if (p0->field_58 == 0) {
        p0->field_58 = p0->field_60->vf0();
    }
    __atomic_fetch_add(&p0->field_54, 1, __ATOMIC_ACQ_REL);
    return result;
}

// 0x71009a74c0
void Unk_9a74c0(void* a0) {
    Unk_9a74c0_Self* self = static_cast<Unk_9a74c0_Self*>(a0);
    Unk_9a7300(self, 1);
    Unk_9a74c0_Self_130* p0 = self->field_130;
    self->field_130 = nullptr;
    if (p0 != nullptr) {
        Unk_9a74c0_Self_130_8* p1 = p0->field_8;
        new (p0) Unk_23c4708;
        if (p1 != nullptr) {
            Unk_5e2bc0(reinterpret_cast<Unk_239a418*>(p1), p0);
            Unk_9a74c0_Self_130_8* p2 = p0->field_8;
            p0->field_8 = nullptr;
            if (p2 != nullptr) {
                reinterpret_cast<Unk_9a74c0_Self_130_8_48*>(&p2->field_48)->vf3();
            }
        } else {
            p0->field_8 = nullptr;
        }
        u64 v0 = p0->field_98;
        if (v0 != 0) {
            p0->field_a0 = 0;
            p0->field_a8 = 0;
            p0->field_90 = 0;
            p0->field_98 = 0;
            reinterpret_cast<void (*)(void*)>(v0)(p0->field_b0);
        }
        u64 v1 = p0->field_18;
        if (v1 != 0) {
            p0->field_20 = 0;
            p0->field_28 = 0;
            p0->field_10 = 0;
            p0->field_18 = 0;
            reinterpret_cast<void (*)(void*)>(v1)(p0->field_30);
        }
        Unk_9a74c0_Self_130_8* p3 = p0->field_8;
        if (p3 != nullptr) {
            reinterpret_cast<Unk_9a74c0_Self_130_8_48*>(&p3->field_48)->vf3();
            p0->field_8 = nullptr;
        }
        self->field_138->vf3(p0, self->field_140, self->field_148);
    }
    Unk_9a74c0_Self_150* p4 = self->field_150;
    self->field_150 = nullptr;
    if (p4 != nullptr) {
        Unk_9a74c0_Self_150_8* p5 = p4->field_8;
        new (p4) Unk_236d3d8;
        if (p5 != nullptr) {
            Unk_5e2bc0(reinterpret_cast<Unk_239a418*>(p5), p4);
            Unk_9a74c0_Self_150_8* p6 = p4->field_8;
            p4->field_8 = nullptr;
            if (p6 != nullptr) {
                reinterpret_cast<Unk_9a74c0_Self_150_8_48*>(&p6->field_48)->vf3();
            }
        } else {
            p4->field_8 = nullptr;
        }
        u64 v2 = p4->field_98;
        if (v2 != 0) {
            p4->field_a0 = 0;
            p4->field_a8 = 0;
            p4->field_90 = 0;
            p4->field_98 = 0;
            reinterpret_cast<void (*)(void*)>(v2)(p4->field_b0);
        }
        u64 v3 = p4->field_18;
        if (v3 != 0) {
            p4->field_20 = 0;
            p4->field_28 = 0;
            p4->field_10 = 0;
            p4->field_18 = 0;
            reinterpret_cast<void (*)(void*)>(v3)(p4->field_30);
        }
        Unk_9a74c0_Self_150_8* p7 = p4->field_8;
        if (p7 != nullptr) {
            reinterpret_cast<Unk_9a74c0_Self_150_8_48*>(&p7->field_48)->vf3();
            p4->field_8 = nullptr;
        }
        self->field_158->vf3(p4, self->field_160, self->field_168);
    }
    if (self->field_28 != 0) {
        self->field_104 = 4;
        return;
    }
    self->field_104 = 2;
    Unk_9a8200(self);
}

// 0x71009a78d0
bool Unk_9a78d0(void* a0) {
    Unk_9a78d0_Self* self = static_cast<Unk_9a78d0_Self*>(a0);
    u32 v0 = self->field_104;
    if (v0 == 2) {
        return false;
    }
    if (v0 == 3) {
        Unk_9a7300(self, 1);
    }
    Unk_9a78d0_Self_130* p0 = self->field_130;
    self->field_130 = nullptr;
    if (p0 != nullptr) {
        Unk_9a78d0_Self_130_8* p1 = p0->field_8;
        new (p0) Unk_23c4708;
        if (p1 != nullptr) {
            Unk_5e2bc0(reinterpret_cast<Unk_239a418*>(p1), p0);
            Unk_9a78d0_Self_130_8* p2 = p0->field_8;
            p0->field_8 = nullptr;
            if (p2 != nullptr) {
                reinterpret_cast<Unk_9a78d0_Self_130_8_48*>(&p2->field_48)->vf3();
            }
        } else {
            p0->field_8 = nullptr;
        }
        u64 v1 = p0->field_98;
        if (v1 != 0) {
            p0->field_a0 = 0;
            p0->field_a8 = 0;
            p0->field_90 = 0;
            p0->field_98 = 0;
            reinterpret_cast<void (*)(void*)>(v1)(p0->field_b0);
        }
        u64 v2 = p0->field_18;
        if (v2 != 0) {
            p0->field_20 = 0;
            p0->field_28 = 0;
            p0->field_10 = 0;
            p0->field_18 = 0;
            reinterpret_cast<void (*)(void*)>(v2)(p0->field_30);
        }
        Unk_9a78d0_Self_130_8* p3 = p0->field_8;
        if (p3 != nullptr) {
            reinterpret_cast<Unk_9a78d0_Self_130_8_48*>(&p3->field_48)->vf3();
            p0->field_8 = nullptr;
        }
        self->field_138->vf3(p0, self->field_140, self->field_148);
    }
    Unk_9a78d0_Self_150* p4 = self->field_150;
    self->field_150 = nullptr;
    if (p4 != nullptr) {
        Unk_9a78d0_Self_150_8* p5 = p4->field_8;
        new (p4) Unk_236d3d8;
        if (p5 != nullptr) {
            Unk_5e2bc0(reinterpret_cast<Unk_239a418*>(p5), p4);
            Unk_9a78d0_Self_150_8* p6 = p4->field_8;
            p4->field_8 = nullptr;
            if (p6 != nullptr) {
                reinterpret_cast<Unk_9a78d0_Self_150_8_48*>(&p6->field_48)->vf3();
            }
        } else {
            p4->field_8 = nullptr;
        }
        u64 v3 = p4->field_98;
        if (v3 != 0) {
            p4->field_a0 = 0;
            p4->field_a8 = 0;
            p4->field_90 = 0;
            p4->field_98 = 0;
            reinterpret_cast<void (*)(void*)>(v3)(p4->field_b0);
        }
        u64 v4 = p4->field_18;
        if (v4 != 0) {
            p4->field_20 = 0;
            p4->field_28 = 0;
            p4->field_10 = 0;
            p4->field_18 = 0;
            reinterpret_cast<void (*)(void*)>(v4)(p4->field_30);
        }
        Unk_9a78d0_Self_150_8* p7 = p4->field_8;
        if (p7 != nullptr) {
            reinterpret_cast<Unk_9a78d0_Self_150_8_48*>(&p7->field_48)->vf3();
            p4->field_8 = nullptr;
        }
        self->field_158->vf3(p4, self->field_160, self->field_168);
    }
    self->field_104 = 0;
    Unk_9a7a90(self, 0);
    return true;
}

// 0x71009a7f10
void Unk_9a7f10(void* a0) {
    Unk_9a7f10_Self* self = static_cast<Unk_9a7f10_Self*>(a0);
    Unk_9a7f10_Self_298* p0 = self->field_298;
    if (p0 != nullptr && p0->field_170 != 0) {
        Unk_5e2bc0(reinterpret_cast<Unk_239a418*>(p0), self->field_290);
        Unk_9a7f10_Self_298* p1 = self->field_298;
        self->field_298 = nullptr;
        if (p1 != nullptr) {
            reinterpret_cast<Unk_9a7f10_Self_298_48*>(&p1->field_48)->vf3();
        }
    }
    Unk_9a7f10_Self_3a8* p2 = self->field_3a8;
    if (p2 != nullptr && p2->field_170 != 0) {
        Unk_5e2bc0(reinterpret_cast<Unk_239a418*>(p2), self->field_3a0);
        Unk_9a7f10_Self_3a8* p3 = self->field_3a8;
        self->field_3a8 = nullptr;
        if (p3 != nullptr) {
            reinterpret_cast<Unk_9a7f10_Self_3a8_48*>(&p3->field_48)->vf3();
        }
    }
    Unk_9a7f10_Self_4b0* p4 = self->field_4b0;
    if (p4 != nullptr) {
        Unk_9a7f10_Self_4b0_168* p5 = p4->field_168;
        p4->field_168 = nullptr;
        if (p5 != nullptr) {
            reinterpret_cast<Unk_9a7f10_Self_4b0_168_48*>(&p5->field_48)->vf3();
        }
        Unk_9a7f10_Self_4b0_150* p6 = p4->field_150;
        p4->field_150 = nullptr;
        if (p6 != nullptr) {
            reinterpret_cast<Unk_9a7f10_Self_4b0_150_48*>(&p6->field_48)->vf3();
        }
        Unk_9a7f10_Self_4b0_158* p7 = p4->field_158;
        p4->field_158 = nullptr;
        if (p7 != nullptr) {
            reinterpret_cast<Unk_9a7f10_Self_4b0_158_48*>(&p7->field_48)->vf3();
        }
        Unk_9a7f10_Self_4b0_160* p8 = p4->field_160;
        p4->field_160 = nullptr;
        if (p8 != nullptr) {
            reinterpret_cast<Unk_9a7f10_Self_4b0_160_48*>(&p8->field_48)->vf3();
        }
        Unk_9a7f10_Self_4b0_48* p9 = p4->field_48;
        if (p9 != nullptr) {
            Unk_5e2bc0(reinterpret_cast<Unk_239a418*>(p9), p4->field_40);
            Unk_9a7f10_Self_4b0_48* p10 = p4->field_48;
            p4->field_48 = nullptr;
            if (p10 != nullptr) {
                reinterpret_cast<Unk_9a7f10_Self_4b0_48_48*>(&p10->field_48)->vf3();
            }
        } else {
            p4->field_48 = nullptr;
        }
        Unk_9a7f10_Self_4b0* p11 = self->field_4b0;
        self->field_4b0 = nullptr;
        if (p11 != nullptr) {
            Unk_682dd0(p11);
            self->field_4b8->vf3(p11, self->field_4c0, self->field_4c8);
        }
    }
    Unk_9a7f10_Self_4d0* p12 = self->field_4d0;
    if (p12 != nullptr) {
        Unk_9a7f10_Self_4d0_168* p13 = p12->field_168;
        p12->field_168 = nullptr;
        if (p13 != nullptr) {
            reinterpret_cast<Unk_9a7f10_Self_4d0_168_48*>(&p13->field_48)->vf3();
        }
        Unk_9a7f10_Self_4d0_150* p14 = p12->field_150;
        p12->field_150 = nullptr;
        if (p14 != nullptr) {
            reinterpret_cast<Unk_9a7f10_Self_4d0_150_48*>(&p14->field_48)->vf3();
        }
        Unk_9a7f10_Self_4d0_158* p15 = p12->field_158;
        p12->field_158 = nullptr;
        if (p15 != nullptr) {
            reinterpret_cast<Unk_9a7f10_Self_4d0_158_48*>(&p15->field_48)->vf3();
        }
        Unk_9a7f10_Self_4d0_160* p16 = p12->field_160;
        p12->field_160 = nullptr;
        if (p16 != nullptr) {
            reinterpret_cast<Unk_9a7f10_Self_4d0_160_48*>(&p16->field_48)->vf3();
        }
        Unk_9a7f10_Self_4d0_48* p17 = p12->field_48;
        if (p17 != nullptr) {
            Unk_5e2bc0(reinterpret_cast<Unk_239a418*>(p17), p12->field_40);
            Unk_9a7f10_Self_4d0_48* p18 = p12->field_48;
            p12->field_48 = nullptr;
            if (p18 != nullptr) {
                reinterpret_cast<Unk_9a7f10_Self_4d0_48_48*>(&p18->field_48)->vf3();
            }
        } else {
            p12->field_48 = nullptr;
        }
        Unk_9a7f10_Self_4d0* p19 = self->field_4d0;
        self->field_4d0 = nullptr;
        if (p19 != nullptr) {
            Unk_682dd0(p19);
            self->field_4d8->vf3(p19, self->field_4e0, self->field_4e8);
        }
    }
    Unk_9a7f10_Self_608* p20 = self->field_608;
    if (p20 != nullptr && p20->field_170 != 0) {
        Unk_5e2bc0(reinterpret_cast<Unk_239a418*>(p20), self->field_600);
        Unk_9a7f10_Self_608* p21 = self->field_608;
        self->field_608 = nullptr;
        if (p21 != nullptr) {
            reinterpret_cast<Unk_9a7f10_Self_608_48*>(&p21->field_48)->vf3();
        }
    }
    Unk_9a7f10_Self_710* p22 = self->field_710;
    if (p22 == nullptr) {
        return;
    }
    Unk_988230(p22);
    Unk_9a7f10_Self_710* p23 = self->field_710;
    self->field_710 = nullptr;
    if (p23 == nullptr) {
        return;
    }
    reinterpret_cast<Unk_9a7f10_Self_710_48*>(&p23->field_48)->vf3();
}

// 0x71009ac620
Unk_9ac620_Self_58* Unk_9ac620(void* a0) {
    Unk_9ac620_Self* self = static_cast<Unk_9ac620_Self*>(a0);
    new (self) Unk_2399bf0;
    Unk_9ac620_Self_68* p0 = self->field_68;
    if (p0 != nullptr) {
        reinterpret_cast<Unk_9ac620_Self_68_48*>(&p0->field_48)->vf3();
        self->field_68 = nullptr;
    }
    Unk_9ac620_Self_58* p1 = self->field_58;
    new (self) Unk_23c1b18;
    if (p1 != nullptr) {
        u64 r0 = reinterpret_cast<Unk_9ac620_Self_58_48*>(&p1->field_48)->vf3();
        self->field_58 = nullptr;
        return reinterpret_cast<Unk_9ac620_Self_58*>(r0);
    }
    return p1;
}

// 0x71009ac720
Unk_9ac720_S0* Unk_9ac720(void* a0) {
    Unk_9ac720_S1* self = reinterpret_cast<Unk_9ac720_S1*>(static_cast<u8*>(a0) - 0x48);
    new (self) Unk_2399bf0;
    Unk_9ac720_S2* p0 = self->field_68;
    if (p0 != nullptr) {
        reinterpret_cast<Unk_9ac720_S3*>(&p0->field_48)->vf3();
        self->field_68 = nullptr;
    }
    Unk_9ac720_S0* p1 = self->field_58;
    new (self) Unk_23c1b18;
    if (p1 != nullptr) {
        u64 r0 = reinterpret_cast<Unk_9ac720_S4*>(&p1->field_48)->vf3();
        self->field_58 = nullptr;
        return reinterpret_cast<Unk_9ac720_S0*>(r0);
    }
    return p1;
}

// 0x71009ac7b0
Unk_9ac7b0_S0* Unk_9ac7b0(void* a0) {
    Unk_9ac7b0_S1* self = reinterpret_cast<Unk_9ac7b0_S1*>(static_cast<u8*>(a0) - 0x48);
    new (self) Unk_2399bf0;
    Unk_9ac7b0_S2* p0 = self->field_68;
    if (p0 != nullptr) {
        reinterpret_cast<Unk_9ac7b0_S3*>(&p0->field_48)->vf3();
        self->field_68 = nullptr;
    }
    Unk_9ac7b0_S0* p1 = self->field_58;
    new (self) Unk_23c1b18;
    if (p1 != nullptr) {
        u64 r0 = reinterpret_cast<Unk_9ac7b0_S4*>(&p1->field_48)->vf3();
        self->field_58 = nullptr;
        return reinterpret_cast<Unk_9ac7b0_S0*>(r0);
    }
    return p1;
}

// 0x71009ac920
Unk_9ac920_S0* Unk_9ac920(void* a0) {
    Unk_9ac920_S1* self = reinterpret_cast<Unk_9ac920_S1*>(static_cast<u8*>(a0) - 0x50);
    new (self) Unk_2399bf0;
    Unk_9ac920_S2* p0 = self->field_68;
    if (p0 != nullptr) {
        reinterpret_cast<Unk_9ac920_S3*>(&p0->field_48)->vf3();
        self->field_68 = nullptr;
    }
    Unk_9ac920_S0* p1 = self->field_58;
    new (self) Unk_23c1b18;
    if (p1 != nullptr) {
        u64 r0 = reinterpret_cast<Unk_9ac920_S4*>(&p1->field_48)->vf3();
        self->field_58 = nullptr;
        return reinterpret_cast<Unk_9ac920_S0*>(r0);
    }
    return p1;
}

// 0x71009ac9b0
Unk_9ac9b0_S0* Unk_9ac9b0(void* a0) {
    Unk_9ac9b0_S1* self = reinterpret_cast<Unk_9ac9b0_S1*>(static_cast<u8*>(a0) - 0x50);
    new (self) Unk_2399bf0;
    Unk_9ac9b0_S2* p0 = self->field_68;
    if (p0 != nullptr) {
        reinterpret_cast<Unk_9ac9b0_S3*>(&p0->field_48)->vf3();
        self->field_68 = nullptr;
    }
    Unk_9ac9b0_S0* p1 = self->field_58;
    new (self) Unk_23c1b18;
    if (p1 != nullptr) {
        u64 r0 = reinterpret_cast<Unk_9ac9b0_S4*>(&p1->field_48)->vf3();
        self->field_58 = nullptr;
        return reinterpret_cast<Unk_9ac9b0_S0*>(r0);
    }
    return p1;
}

// 0x71009acb70
Unk_9acb70_Self_58* Unk_9acb70(void* a0) {
    Unk_9acb70_Self* self = static_cast<Unk_9acb70_Self*>(a0);
    new (self) Unk_23c4728;
    new (reinterpret_cast<u8*>(self) + 0x90) Unk_236d3d8;
    Unk_9acb70_Self_98* p0 = self->field_98;
    if (p0 != nullptr) {
        Unk_5e2bc0(reinterpret_cast<Unk_239a418*>(p0), self->field_90);
        Unk_9acb70_Self_98* p1 = self->field_98;
        self->field_98 = nullptr;
        if (p1 != nullptr) {
            reinterpret_cast<Unk_9acb70_Self_98_48*>(&p1->field_48)->vf3();
        }
    } else {
        self->field_98 = nullptr;
    }
    u64 v0 = self->field_128;
    if (v0 != 0) {
        self->field_130 = 0;
        self->field_138 = 0;
        self->field_120 = 0;
        self->field_128 = 0;
        reinterpret_cast<void (*)(void*)>(v0)(self->field_140);
    }
    u64 v1 = self->field_a8;
    if (v1 != 0) {
        self->field_b0 = 0;
        self->field_b8 = 0;
        self->field_a0 = 0;
        self->field_a8 = 0;
        reinterpret_cast<void (*)(void*)>(v1)(self->field_c0);
    }
    Unk_9acb70_Self_98* p2 = self->field_98;
    if (p2 != nullptr) {
        reinterpret_cast<Unk_9acb70_Self_98_48*>(&p2->field_48)->vf3();
        self->field_98 = nullptr;
    }
    Unk_9acb70_Self_78* p3 = self->field_78;
    if (p3 != nullptr) {
        p3->vf3();
        self->field_78 = nullptr;
    }
    Unk_9acb70_Self_68* p4 = self->field_68;
    new (self) Unk_2399bf0;
    if (p4 != nullptr) {
        reinterpret_cast<Unk_9acb70_Self_68_48*>(&p4->field_48)->vf3();
        self->field_68 = nullptr;
    }
    Unk_9acb70_Self_58* p5 = self->field_58;
    new (self) Unk_23c1b18;
    if (p5 != nullptr) {
        u64 r0 = reinterpret_cast<Unk_9acb70_Self_58_48*>(&p5->field_48)->vf3();
        self->field_58 = nullptr;
        return reinterpret_cast<Unk_9acb70_Self_58*>(r0);
    }
    return p5;
}
