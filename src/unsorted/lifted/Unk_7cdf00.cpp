// Scope: common
// Lifted from the original's instructions by tools/liftgen.py: placeholder
// types and names. Rename and move once the owning classes are known.
#include <stdlib.h>
#include <types.h>
#include <new>

struct Unk_7feb80_Self;
struct Unk_7c2d80_Main;
struct Unk_7c56e0;
struct Unk_7cdac0_Self;
struct Unk_7dfae0_Out;
struct Unk_7dfde0_Args;
struct Unk_7ecc90_Con;
struct Unk_7ee6b0;
struct Unk_7fe1d0;
struct Unk_7fe320;
struct Unk_8a7f50;
struct Unk_8a82e0_Args;
struct Unk_8acbe0;
struct Unk_8acbf0;
struct Unk_8acbf0_arg1;
namespace nn {
namespace os {
struct TlsSlot {
    u32 _innerValue;
};
}  // namespace os
}  // namespace nn
struct Unk_7cdf00_Self_88;
struct Unk_7cdf00_Self_90;
struct Unk_7cdf00_Self_98;
struct Unk_7cdf00_Self_a0;
struct Unk_7cdf00_Self_b0;
struct Unk_23aa728_0 {
    virtual ~Unk_23aa728_0() {}
    virtual void vf2();
    virtual void vf3();
    virtual void vf4();
    u8 _8[0x40];
};
struct Unk_23aa728_48 {
    virtual ~Unk_23aa728_48() {}
    virtual void vf48_2();
    virtual void vf48_3();
};
struct Unk_23aa728 : Unk_23aa728_0, Unk_23aa728_48 {
    ~Unk_23aa728();
    static void operator delete(void*) {}
    u8 _50[0x38];
    Unk_7cdf00_Self_88* field_88;
    Unk_7cdf00_Self_90* field_90;
    Unk_7cdf00_Self_98* field_98;
    Unk_7cdf00_Self_a0* field_a0;
    u64 field_a8;
    Unk_7cdf00_Self_b0* field_b0;
    u64 field_b8;
    u64 field_c0;
};
PKMN_OFFSET_ASSERT(Unk_23aa728, field_88, 0x88);
PKMN_OFFSET_ASSERT(Unk_23aa728, field_90, 0x90);
PKMN_OFFSET_ASSERT(Unk_23aa728, field_98, 0x98);
PKMN_OFFSET_ASSERT(Unk_23aa728, field_a0, 0xa0);
PKMN_OFFSET_ASSERT(Unk_23aa728, field_a8, 0xa8);
PKMN_OFFSET_ASSERT(Unk_23aa728, field_b0, 0xb0);
PKMN_OFFSET_ASSERT(Unk_23aa728, field_b8, 0xb8);
PKMN_OFFSET_ASSERT(Unk_23aa728, field_c0, 0xc0);
struct Unk_7cdf00_Self_88_48 {
    virtual void vf0();
    virtual void vf1();
    virtual void vf2();
    virtual u64 vf3();
};
struct Unk_7cdf00_Self_90_48 {
    virtual void vf0();
    virtual void vf1();
    virtual void vf2();
    virtual void vf3();
};
struct Unk_7cdf00_Self_b0 {
    virtual void vf0();
    virtual void vf1();
    virtual void vf2();
    virtual void vf3(u64, u64, u64);
};
struct Unk_7cdf00_Self_98_48 {
    virtual void vf0();
    virtual void vf1();
    virtual void vf2();
    virtual void vf3();
};
struct Unk_7cdf00_Self_a0_48 {
    virtual void vf0();
    virtual void vf1();
    virtual void vf2();
    virtual void vf3();
};
struct Unk_7cdf00_Self_88 {
    u8 _0[0x48];
    u64 field_48;
};
PKMN_OFFSET_ASSERT(Unk_7cdf00_Self_88, field_48, 0x48);
struct Unk_7cdf00_Self_90 {
    u8 _0[0x48];
    u64 field_48;
};
PKMN_OFFSET_ASSERT(Unk_7cdf00_Self_90, field_48, 0x48);
struct Unk_7cdf00_Self_98 {
    u8 _0[0x48];
    u64 field_48;
};
PKMN_OFFSET_ASSERT(Unk_7cdf00_Self_98, field_48, 0x48);
struct Unk_7cdf00_Self_a0 {
    u8 _0[0x48];
    u64 field_48;
};
PKMN_OFFSET_ASSERT(Unk_7cdf00_Self_a0, field_48, 0x48);
struct Unk_7cf240_Self_60;
struct Unk_7cf240_Local58 {
    Unk_7cf240_Self_60* field_0;
    u64 field_8;
    u64 field_10;
};
PKMN_OFFSET_ASSERT(Unk_7cf240_Local58, field_0, 0x0);
PKMN_OFFSET_ASSERT(Unk_7cf240_Local58, field_8, 0x8);
PKMN_OFFSET_ASSERT(Unk_7cf240_Local58, field_10, 0x10);
struct Unk_8a82e0;
struct Unk_7cf240_Self_60 {
    virtual void vf0();
    virtual void vf1();
    virtual Unk_8a82e0* vf2(u64, u64);
};
struct Unk_17e9010_Result {
    u8 _0[0x80];
    u64 field_80;
};
PKMN_OFFSET_ASSERT(Unk_17e9010_Result, field_80, 0x80);
struct Unk_7cf240_Self_1d0_8;
struct Unk_7cf240_Self_1d0_10;
struct Unk_7dfde0;
struct Unk_7cf240_Self_1d0_30;
struct Unk_8a82e0 {
    Unk_8a82e0(const Unk_8a82e0_Args&);
    u8 _0[0x8];
    Unk_7cf240_Self_1d0_8* field_8;
    Unk_7cf240_Self_1d0_10* field_10;
    u64 field_18;
    u64 field_20;
    Unk_7dfde0* field_28;
    Unk_7cf240_Self_1d0_30* field_30;
    u64 field_38;
    u64 field_40;
};
PKMN_OFFSET_ASSERT(Unk_8a82e0, field_8, 0x8);
PKMN_OFFSET_ASSERT(Unk_8a82e0, field_10, 0x10);
PKMN_OFFSET_ASSERT(Unk_8a82e0, field_18, 0x18);
PKMN_OFFSET_ASSERT(Unk_8a82e0, field_20, 0x20);
PKMN_OFFSET_ASSERT(Unk_8a82e0, field_28, 0x28);
PKMN_OFFSET_ASSERT(Unk_8a82e0, field_30, 0x30);
PKMN_OFFSET_ASSERT(Unk_8a82e0, field_38, 0x38);
PKMN_OFFSET_ASSERT(Unk_8a82e0, field_40, 0x40);
struct Unk_7cf240_Self_1d8;
struct Unk_7cf240_Self {
    u8 _0[0x58];
    u64 field_58;
    Unk_7cf240_Self_60* field_60;
    u8 _68[0x8];
    u64 field_70;
    u8 _78[0x158];
    Unk_8a82e0* field_1d0;
    Unk_7cf240_Self_1d8* field_1d8;
    u64 field_1e0;
    u64 field_1e8;
};
PKMN_OFFSET_ASSERT(Unk_7cf240_Self, field_58, 0x58);
PKMN_OFFSET_ASSERT(Unk_7cf240_Self, field_60, 0x60);
PKMN_OFFSET_ASSERT(Unk_7cf240_Self, field_70, 0x70);
PKMN_OFFSET_ASSERT(Unk_7cf240_Self, field_1d0, 0x1d0);
PKMN_OFFSET_ASSERT(Unk_7cf240_Self, field_1d8, 0x1d8);
PKMN_OFFSET_ASSERT(Unk_7cf240_Self, field_1e0, 0x1e0);
PKMN_OFFSET_ASSERT(Unk_7cf240_Self, field_1e8, 0x1e8);
struct Unk_7dfde0 {
    ~Unk_7dfde0();
    Unk_7dfde0(const Unk_7dfde0_Args&);
};
struct Unk_7cf240_Self_1d0_30 {
    virtual void vf0();
    virtual void vf1();
    virtual void vf2();
    virtual void vf3(void*, u64, u64);
};
struct Unk_7cf240_Self_1d0_8 {
    virtual void vf0();
};
struct Unk_7cf240_Self_1d0_10 {
    virtual void vf0();
    virtual void vf1();
    virtual void vf2();
    virtual void vf3(void*, u64, u64);
};
struct Unk_7cf240_Self_1d8 {
    virtual void vf0();
    virtual void vf1();
    virtual void vf2();
    virtual void vf3(void*, u64, u64);
};
struct Unk_7cf3a0_Self_60;
struct Unk_7cf3a0_Local58 {
    Unk_7cf3a0_Self_60* field_0;
    u64 field_8;
    u64 field_10;
};
PKMN_OFFSET_ASSERT(Unk_7cf3a0_Local58, field_0, 0x0);
PKMN_OFFSET_ASSERT(Unk_7cf3a0_Local58, field_8, 0x8);
PKMN_OFFSET_ASSERT(Unk_7cf3a0_Local58, field_10, 0x10);
struct Unk_7cf3a0_Self_60 {
    virtual void vf0();
    virtual void vf1();
    virtual Unk_7dfde0* vf2(u64, u64);
};
struct Unk_7cf3a0_Self_1f8;
struct Unk_7cf3a0_Self {
    u8 _0[0x58];
    u64 field_58;
    Unk_7cf3a0_Self_60* field_60;
    u8 _68[0x8];
    u64 field_70;
    u8 _78[0x178];
    Unk_7dfde0* field_1f0;
    Unk_7cf3a0_Self_1f8* field_1f8;
    u64 field_200;
    u64 field_208;
};
PKMN_OFFSET_ASSERT(Unk_7cf3a0_Self, field_58, 0x58);
PKMN_OFFSET_ASSERT(Unk_7cf3a0_Self, field_60, 0x60);
PKMN_OFFSET_ASSERT(Unk_7cf3a0_Self, field_70, 0x70);
PKMN_OFFSET_ASSERT(Unk_7cf3a0_Self, field_1f0, 0x1f0);
PKMN_OFFSET_ASSERT(Unk_7cf3a0_Self, field_1f8, 0x1f8);
PKMN_OFFSET_ASSERT(Unk_7cf3a0_Self, field_200, 0x200);
PKMN_OFFSET_ASSERT(Unk_7cf3a0_Self, field_208, 0x208);
struct Unk_7cf3a0_Self_1f8 {
    virtual void vf0();
    virtual void vf1();
    virtual void vf2();
    virtual void vf3(void*, u64, u64);
};
struct Unk_7d0fe0_Self_58;
struct Unk_7d0fe0_Self {
    u8 _0[0x58];
    Unk_7d0fe0_Self_58* field_58;
    u8 _60[0x58];
    void* field_b8;
    u8 _c0[0x2];
    u8 field_c2;
    u8 _c3[0x1e3];
    u8 field_2a6;
    u8 _2a7[0xb1];
    u64 field_358;
    u8 _360[0x2cd];
    u8 field_62d;
};
PKMN_OFFSET_ASSERT(Unk_7d0fe0_Self, field_58, 0x58);
PKMN_OFFSET_ASSERT(Unk_7d0fe0_Self, field_b8, 0xb8);
PKMN_OFFSET_ASSERT(Unk_7d0fe0_Self, field_c2, 0xc2);
PKMN_OFFSET_ASSERT(Unk_7d0fe0_Self, field_2a6, 0x2a6);
PKMN_OFFSET_ASSERT(Unk_7d0fe0_Self, field_358, 0x358);
PKMN_OFFSET_ASSERT(Unk_7d0fe0_Self, field_62d, 0x62d);
struct Unk_7d0fe0_Self_58_88 {
    u8 _0[0xaf8];
    u64 field_af8;
    u8 _b00[0x28];
    u8 field_b28;
};
PKMN_OFFSET_ASSERT(Unk_7d0fe0_Self_58_88, field_af8, 0xaf8);
PKMN_OFFSET_ASSERT(Unk_7d0fe0_Self_58_88, field_b28, 0xb28);
struct Unk_7d0fe0_Self_58 {
    u8 _0[0x88];
    Unk_7d0fe0_Self_58_88* field_88;
};
PKMN_OFFSET_ASSERT(Unk_7d0fe0_Self_58, field_88, 0x88);
struct Unk_7d2aa0_Self_358 {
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
    virtual void vf55(void*);
    virtual void vf56();
    virtual void vf57();
    virtual void vf58();
    virtual void vf59();
    virtual void vf60();
    virtual bool vf61();
};
struct Unk_7d2aa0_Self {
    u8 _0[0x58];
    void* field_58;
    u8 _60[0x246];
    u8 field_2a6;
    u8 _2a7[0xb1];
    Unk_7d2aa0_Self_358* field_358;
    u8 _360[0x214];
    u8 field_574[0x8];
};
PKMN_OFFSET_ASSERT(Unk_7d2aa0_Self, field_58, 0x58);
PKMN_OFFSET_ASSERT(Unk_7d2aa0_Self, field_2a6, 0x2a6);
PKMN_OFFSET_ASSERT(Unk_7d2aa0_Self, field_358, 0x358);
PKMN_OFFSET_ASSERT(Unk_7d2aa0_Self, field_574, 0x574);
struct Unk_7d2f40_Self_358 {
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
    virtual bool vf17();
};
struct Unk_7d2f40_Self {
    u8 _0[0x358];
    Unk_7d2f40_Self_358* field_358;
};
PKMN_OFFSET_ASSERT(Unk_7d2f40_Self, field_358, 0x358);
struct Unk_7d3ec0_Self_358 {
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
    virtual void vf70();
    virtual void vf71();
    virtual void vf72();
    virtual void vf73();
    virtual void vf74();
    virtual void vf75();
    virtual void vf76();
    virtual void vf77();
    virtual void vf78();
    virtual void vf79();
    virtual void vf80();
    virtual void vf81();
    virtual void vf82();
    virtual void vf83();
    virtual void vf84();
    virtual void vf85();
    virtual void vf86();
    virtual void vf87();
    virtual void vf88();
    virtual void vf89();
    virtual void vf90();
    virtual void vf91();
    virtual void vf92();
    virtual void vf93();
    virtual void vf94();
    virtual void vf95();
    virtual void vf96();
    virtual void vf97();
    virtual void vf98();
    virtual void vf99();
    virtual void vf100();
    virtual void vf101();
    virtual void vf102();
    virtual void vf103();
    virtual void vf104();
    virtual void vf105();
    virtual void vf106();
    virtual void vf107();
    virtual void vf108();
    virtual void vf109();
    virtual void vf110();
    virtual void vf111();
    virtual void vf112();
    virtual void vf113();
    virtual void vf114();
    virtual void vf115();
    virtual void vf116();
    virtual void vf117();
    virtual void vf118();
    virtual void vf119();
    virtual void vf120();
    virtual void vf121();
    virtual void vf122();
    virtual void vf123();
    virtual void vf124();
    virtual void vf125();
    virtual void vf126();
    virtual void vf127();
    virtual void vf128();
    virtual void vf129();
    virtual void vf130();
    virtual void vf131();
    virtual void vf132();
    virtual void vf133();
    virtual void vf134();
    virtual void vf135();
    virtual void vf136();
    virtual void vf137();
    virtual void vf138();
    virtual void vf139();
    virtual void vf140();
    virtual void vf141();
    virtual void vf142();
    virtual void vf143();
    virtual void vf144();
    virtual void vf145();
    virtual void vf146();
    virtual void vf147();
    virtual void vf148();
    virtual void vf149();
    virtual void vf150();
    virtual void vf151();
    virtual void vf152();
    virtual void vf153();
    virtual void vf154();
    virtual void vf155();
    virtual void vf156();
    virtual void vf157();
    virtual void vf158();
    virtual void vf159();
    virtual void vf160();
    virtual void vf161();
    virtual void vf162();
    virtual void vf163();
    virtual void vf164();
    virtual void vf165();
    virtual void vf166();
    virtual void vf167();
    virtual void vf168();
    virtual void vf169();
    virtual void vf170();
    virtual void vf171();
    virtual void vf172();
    virtual void vf173();
    virtual void vf174();
    virtual void vf175();
    virtual void vf176();
    virtual void vf177();
    virtual void vf178();
    virtual void vf179();
    virtual void vf180();
    virtual void vf181();
    virtual void vf182();
    virtual void vf183();
    virtual void vf184();
    virtual void vf185();
    virtual void vf186();
    virtual void vf187();
    virtual void vf188();
    virtual void vf189();
    virtual void vf190();
    virtual void vf191();
    virtual void vf192();
    virtual void vf193();
    virtual void vf194();
    virtual void vf195();
    virtual void vf196();
    virtual void vf197();
    virtual void vf198();
    virtual void vf199();
    virtual void vf200();
    virtual void vf201();
    virtual void vf202();
    virtual void vf203();
    virtual void vf204();
    virtual void vf205();
    virtual void vf206();
    virtual void vf207();
    virtual void vf208();
    virtual void vf209();
    virtual void vf210();
    virtual void vf211();
    virtual void vf212();
    virtual void vf213();
    virtual void vf214();
    virtual void vf215();
    virtual void vf216();
    virtual void vf217();
    virtual void vf218();
    virtual void vf219();
    virtual void vf220();
    virtual void vf221();
    virtual void vf222();
    virtual void vf223(u32, u32);
    virtual bool vf224();
};
struct Unk_7d3ec0_Local58 {
    Unk_7d3ec0_Self_358* field_0;
    u64 field_8;
    void* field_10;
    void* field_18;
    u8 field_20;
    u8 _21[0x7];
};
PKMN_OFFSET_ASSERT(Unk_7d3ec0_Local58, field_0, 0x0);
PKMN_OFFSET_ASSERT(Unk_7d3ec0_Local58, field_8, 0x8);
PKMN_OFFSET_ASSERT(Unk_7d3ec0_Local58, field_10, 0x10);
PKMN_OFFSET_ASSERT(Unk_7d3ec0_Local58, field_18, 0x18);
PKMN_OFFSET_ASSERT(Unk_7d3ec0_Local58, field_20, 0x20);
struct Unk_7d3ec0_Self {
    u8 _0[0x58];
    u64 field_58;
    u8 _60[0x10];
    void* field_70;
    u8 _78[0x138];
    void* field_1b0;
    u8 _1b8[0x78];
    void* field_230;
    u8 _238[0x120];
    Unk_7d3ec0_Self_358* field_358;
};
PKMN_OFFSET_ASSERT(Unk_7d3ec0_Self, field_58, 0x58);
PKMN_OFFSET_ASSERT(Unk_7d3ec0_Self, field_70, 0x70);
PKMN_OFFSET_ASSERT(Unk_7d3ec0_Self, field_1b0, 0x1b0);
PKMN_OFFSET_ASSERT(Unk_7d3ec0_Self, field_230, 0x230);
PKMN_OFFSET_ASSERT(Unk_7d3ec0_Self, field_358, 0x358);
struct Unk_7d9e90_Self_358 {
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
    virtual void vf70();
    virtual void vf71();
    virtual void vf72();
    virtual void vf73();
    virtual void vf74();
    virtual void vf75();
    virtual void vf76();
    virtual void vf77();
    virtual void vf78();
    virtual void vf79();
    virtual void vf80();
    virtual void vf81();
    virtual void vf82();
    virtual void vf83();
    virtual void vf84();
    virtual void vf85();
    virtual void vf86();
    virtual void vf87();
    virtual void vf88();
    virtual void vf89();
    virtual void vf90();
    virtual void vf91();
    virtual void vf92();
    virtual void vf93();
    virtual void vf94();
    virtual void vf95();
    virtual void vf96();
    virtual void vf97();
    virtual void vf98();
    virtual void vf99();
    virtual void vf100();
    virtual void vf101();
    virtual void vf102();
    virtual void vf103();
    virtual void vf104();
    virtual void vf105();
    virtual void vf106();
    virtual void vf107();
    virtual void vf108();
    virtual void vf109();
    virtual void vf110();
    virtual void vf111();
    virtual void vf112();
    virtual void vf113();
    virtual void vf114();
    virtual void vf115();
    virtual void vf116();
    virtual void vf117();
    virtual void vf118();
    virtual void vf119();
    virtual void vf120();
    virtual void vf121();
    virtual void vf122();
    virtual void vf123();
    virtual void vf124();
    virtual void vf125();
    virtual void vf126();
    virtual void vf127();
    virtual void vf128();
    virtual void vf129();
    virtual void vf130();
    virtual void vf131();
    virtual void vf132();
    virtual void vf133();
    virtual void vf134();
    virtual void vf135();
    virtual void vf136();
    virtual void vf137();
    virtual void vf138();
    virtual void vf139();
    virtual void vf140();
    virtual void vf141();
    virtual void vf142();
    virtual void vf143();
    virtual void vf144();
    virtual void vf145();
    virtual void vf146();
    virtual void vf147();
    virtual void vf148();
    virtual void vf149();
    virtual void vf150();
    virtual void vf151();
    virtual void vf152();
    virtual void vf153();
    virtual void vf154();
    virtual void vf155();
    virtual void vf156();
    virtual void vf157();
    virtual void vf158();
    virtual void vf159();
    virtual void vf160();
    virtual void vf161();
    virtual void vf162();
    virtual void vf163(u32, u32);
};
struct Unk_7d9e90_Self {
    u8 _0[0x58];
    void* field_58;
    u8 _60[0x10];
    void* field_70;
    u8 _78[0x2e0];
    Unk_7d9e90_Self_358* field_358;
};
PKMN_OFFSET_ASSERT(Unk_7d9e90_Self, field_58, 0x58);
PKMN_OFFSET_ASSERT(Unk_7d9e90_Self, field_70, 0x70);
PKMN_OFFSET_ASSERT(Unk_7d9e90_Self, field_358, 0x358);
struct Unk_7d9e90_Arg2 {
    u32 field_0;
    u32 field_4;
};
PKMN_OFFSET_ASSERT(Unk_7d9e90_Arg2, field_0, 0x0);
PKMN_OFFSET_ASSERT(Unk_7d9e90_Arg2, field_4, 0x4);
struct Unk_7dea80_Self_358 {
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
    virtual void vf70();
    virtual void vf71();
    virtual void vf72();
    virtual void vf73();
    virtual void vf74();
    virtual void vf75();
    virtual void vf76();
    virtual void vf77();
    virtual void vf78();
    virtual void vf79();
    virtual void vf80();
    virtual void vf81();
    virtual void vf82();
    virtual void vf83();
    virtual void vf84();
    virtual void vf85();
    virtual void vf86();
    virtual void vf87();
    virtual void vf88();
    virtual void vf89();
    virtual void vf90();
    virtual void vf91();
    virtual void vf92();
    virtual void vf93();
    virtual void vf94();
    virtual void vf95();
    virtual void vf96();
    virtual void vf97();
    virtual void vf98();
    virtual void vf99();
    virtual void vf100();
    virtual void vf101();
    virtual void vf102();
    virtual void vf103();
    virtual void vf104();
    virtual void vf105();
    virtual void vf106();
    virtual void vf107();
    virtual void vf108();
    virtual void vf109();
    virtual void vf110();
    virtual void vf111();
    virtual void vf112();
    virtual void vf113();
    virtual void vf114();
    virtual void vf115();
    virtual void vf116();
    virtual void vf117();
    virtual void vf118();
    virtual void vf119();
    virtual void vf120();
    virtual void vf121();
    virtual void vf122();
    virtual void vf123();
    virtual void vf124();
    virtual void vf125();
    virtual void vf126();
    virtual void vf127();
    virtual void vf128();
    virtual void vf129();
    virtual void vf130();
    virtual void vf131();
    virtual void vf132();
    virtual void vf133();
    virtual void vf134();
    virtual void vf135();
    virtual void vf136();
    virtual void vf137();
    virtual void vf138();
    virtual void vf139();
    virtual void vf140();
    virtual void vf141();
    virtual void vf142();
    virtual void vf143();
    virtual void vf144();
    virtual void vf145();
    virtual void vf146();
    virtual void vf147();
    virtual void vf148();
    virtual void vf149();
    virtual void vf150();
    virtual void vf151();
    virtual void vf152();
    virtual void vf153();
    virtual void vf154();
    virtual void vf155();
    virtual void vf156();
    virtual void vf157();
    virtual void vf158();
    virtual void vf159();
    virtual void vf160();
    virtual void vf161();
    virtual void vf162();
    virtual void vf163();
    virtual void vf164();
    virtual void vf165();
    virtual void vf166();
    virtual void vf167();
    virtual void vf168();
    virtual void vf169();
    virtual void vf170();
    virtual void vf171();
    virtual void vf172();
    virtual void vf173();
    virtual void vf174();
    virtual void vf175();
    virtual void vf176();
    virtual void vf177();
    virtual void vf178();
    virtual void vf179();
    virtual void vf180();
    virtual void vf181();
    virtual void vf182();
    virtual void vf183();
    virtual void vf184();
    virtual void vf185();
    virtual void vf186();
    virtual void vf187();
    virtual void vf188();
    virtual void vf189();
    virtual void vf190();
    virtual void vf191();
    virtual void vf192();
    virtual void vf193();
    virtual void vf194();
    virtual void vf195();
    virtual void vf196();
    virtual void vf197();
    virtual void vf198();
    virtual void vf199();
    virtual void vf200();
    virtual void vf201();
    virtual void vf202();
    virtual void vf203();
    virtual void vf204();
    virtual void vf205();
    virtual void vf206();
    virtual void vf207();
    virtual void vf208();
    virtual void vf209();
    virtual void vf210();
    virtual void vf211();
    virtual void vf212();
    virtual void vf213();
    virtual void vf214();
    virtual void vf215();
    virtual void vf216();
    virtual bool vf217();
    virtual void vf218();
    virtual void vf219();
    virtual void vf220();
    virtual void vf221();
    virtual void vf222();
    virtual void vf223();
    virtual void vf224();
    virtual void vf225();
    virtual void vf226();
    virtual void vf227();
    virtual void vf228();
    virtual void vf229();
    virtual void vf230();
    virtual void vf231();
    virtual void vf232();
    virtual void vf233();
    virtual void vf234();
    virtual void vf235();
    virtual void vf236();
    virtual void vf237();
    virtual void vf238();
    virtual void vf239();
    virtual void vf240();
    virtual void vf241();
    virtual void vf242();
    virtual void vf243();
    virtual void vf244();
    virtual void vf245();
    virtual void vf246();
    virtual void vf247();
    virtual void vf248();
    virtual void vf249();
    virtual void vf250();
    virtual void vf251();
    virtual void vf252();
    virtual void vf253();
    virtual void vf254();
    virtual void vf255();
    virtual void vf256();
    virtual void vf257();
    virtual void vf258();
    virtual void vf259();
    virtual void vf260();
    virtual void vf261();
    virtual void vf262();
    virtual void vf263();
    virtual void vf264();
    virtual void vf265();
    virtual void vf266();
    virtual void vf267();
    virtual void vf268();
    virtual void vf269();
    virtual void vf270();
    virtual void vf271();
    virtual void vf272();
    virtual void vf273();
    virtual void vf274();
    virtual void vf275();
    virtual void vf276();
    virtual void vf277();
    virtual void vf278();
    virtual void vf279();
    virtual void vf280();
    virtual void vf281();
    virtual void vf282();
    virtual void vf283();
    virtual void vf284();
    virtual void vf285();
    virtual void vf286();
    virtual void vf287();
    virtual void vf288();
    virtual void vf289();
    virtual void vf290();
    virtual void vf291();
    virtual void vf292();
    virtual void vf293();
    virtual void vf294();
    virtual void vf295();
    virtual void vf296();
    virtual void vf297();
    virtual void vf298();
    virtual void vf299();
    virtual void vf300();
    virtual void vf301();
    virtual void vf302();
    virtual void vf303();
    virtual void vf304();
    virtual void vf305();
    virtual void vf306();
    virtual void vf307();
    virtual void vf308();
    virtual void vf309();
    virtual void vf310();
    virtual void vf311();
    virtual void vf312();
    virtual void vf313();
    virtual void vf314();
    virtual void vf315();
    virtual void vf316();
    virtual void vf317();
    virtual void vf318();
    virtual void vf319(void*);
    virtual bool vf320();
};
struct Unk_7dea80_Local1c0 {
    u64 field_0;
    u8 _8[0x8];
    u16 field_10;
    u8 _12[0x2];
    u32 field_14;
    u16 field_18;
    u8 _1a[0x2];
    u32 field_1c;
    u16 field_20;
    u8 _22[0x2];
    u32 field_24;
    u16 field_28;
    u8 _2a[0x2];
    u32 field_2c;
    u16 field_30;
    u8 _32[0x2];
    u32 field_34;
    u16 field_38;
    u8 _3a[0x2];
    u32 field_3c;
    u16 field_40;
    u8 _42[0x2];
    u32 field_44;
    u16 field_48;
    u8 _4a[0x2];
    u32 field_4c;
    u16 field_50;
    u8 _52[0x2];
    u32 field_54;
    u16 field_58;
    u8 _5a[0x2];
    u32 field_5c;
    u16 field_60;
    u8 _62[0x2];
    u32 field_64;
    u16 field_68;
    u8 _6a[0x2];
    u32 field_6c;
    u16 field_70;
    u8 _72[0x2];
    u32 field_74;
    u16 field_78;
    u8 _7a[0x2];
    u32 field_7c;
    u16 field_80;
    u8 _82[0x2];
    u32 field_84;
    u16 field_88;
    u8 _8a[0x2];
    u32 field_8c;
    u16 field_90;
    u8 _92[0x2];
    u32 field_94;
    u16 field_98;
    u8 _9a[0x2];
    u32 field_9c;
    u16 field_a0;
    u8 _a2[0x2];
    u32 field_a4;
    u16 field_a8;
    u8 _aa[0x2];
    u32 field_ac;
    u16 field_b0;
    u8 _b2[0x2];
    u32 field_b4;
    u16 field_b8;
    u8 _ba[0x2];
    u32 field_bc;
    u16 field_c0;
    u8 _c2[0x2];
    u32 field_c4;
    u16 field_c8;
    u8 _ca[0x2];
    u32 field_cc;
    u16 field_d0;
    u8 _d2[0x2];
    u32 field_d4;
    u16 field_d8;
    u8 _da[0x2];
    u32 field_dc;
    u16 field_e0;
    u8 _e2[0x2];
    u32 field_e4;
    u16 field_e8;
    u8 _ea[0x2];
    u32 field_ec;
    u16 field_f0;
    u8 _f2[0x2];
    u32 field_f4;
    u16 field_f8;
    u8 _fa[0x2];
    u32 field_fc;
    u16 field_100;
    u8 _102[0x2];
    u32 field_104;
    u16 field_108;
    u8 _10a[0x2];
    u32 field_10c;
    u16 field_110;
    u8 _112[0x2];
    u32 field_114;
    u16 field_118;
    u8 _11a[0x2];
    u32 field_11c;
    u16 field_120;
    u8 _122[0x2];
    u32 field_124;
    u16 field_128;
    u8 _12a[0x2];
    u32 field_12c;
    u16 field_130;
    u8 _132[0x2];
    u32 field_134;
    u16 field_138;
    u8 _13a[0x2];
    u32 field_13c;
    u16 field_140;
    u8 _142[0x2];
    u32 field_144;
    u16 field_148;
    u8 _14a[0x2];
    u32 field_14c;
    u16 field_150;
    u8 _152[0x2];
    u32 field_154;
    u16 field_158;
    u8 _15a[0x2];
    u32 field_15c;
    u16 field_160;
    u8 _162[0x2];
    u32 field_164;
    u16 field_168;
    u8 _16a[0x2];
    u32 field_16c;
    u16 field_170;
    u8 _172[0x2];
    u32 field_174;
    u16 field_178;
    u8 _17a[0x2];
    u32 field_17c;
    u16 field_180;
    u8 _182[0x2];
    u32 field_184;
    u16 field_188;
    u8 _18a[0x2];
    u32 field_18c;
};
PKMN_OFFSET_ASSERT(Unk_7dea80_Local1c0, field_0, 0x0);
PKMN_OFFSET_ASSERT(Unk_7dea80_Local1c0, field_10, 0x10);
PKMN_OFFSET_ASSERT(Unk_7dea80_Local1c0, field_14, 0x14);
PKMN_OFFSET_ASSERT(Unk_7dea80_Local1c0, field_18, 0x18);
PKMN_OFFSET_ASSERT(Unk_7dea80_Local1c0, field_1c, 0x1c);
PKMN_OFFSET_ASSERT(Unk_7dea80_Local1c0, field_20, 0x20);
PKMN_OFFSET_ASSERT(Unk_7dea80_Local1c0, field_24, 0x24);
PKMN_OFFSET_ASSERT(Unk_7dea80_Local1c0, field_28, 0x28);
PKMN_OFFSET_ASSERT(Unk_7dea80_Local1c0, field_2c, 0x2c);
PKMN_OFFSET_ASSERT(Unk_7dea80_Local1c0, field_30, 0x30);
PKMN_OFFSET_ASSERT(Unk_7dea80_Local1c0, field_34, 0x34);
PKMN_OFFSET_ASSERT(Unk_7dea80_Local1c0, field_38, 0x38);
PKMN_OFFSET_ASSERT(Unk_7dea80_Local1c0, field_3c, 0x3c);
PKMN_OFFSET_ASSERT(Unk_7dea80_Local1c0, field_40, 0x40);
PKMN_OFFSET_ASSERT(Unk_7dea80_Local1c0, field_44, 0x44);
PKMN_OFFSET_ASSERT(Unk_7dea80_Local1c0, field_48, 0x48);
PKMN_OFFSET_ASSERT(Unk_7dea80_Local1c0, field_4c, 0x4c);
PKMN_OFFSET_ASSERT(Unk_7dea80_Local1c0, field_50, 0x50);
PKMN_OFFSET_ASSERT(Unk_7dea80_Local1c0, field_54, 0x54);
PKMN_OFFSET_ASSERT(Unk_7dea80_Local1c0, field_58, 0x58);
PKMN_OFFSET_ASSERT(Unk_7dea80_Local1c0, field_5c, 0x5c);
PKMN_OFFSET_ASSERT(Unk_7dea80_Local1c0, field_60, 0x60);
PKMN_OFFSET_ASSERT(Unk_7dea80_Local1c0, field_64, 0x64);
PKMN_OFFSET_ASSERT(Unk_7dea80_Local1c0, field_68, 0x68);
PKMN_OFFSET_ASSERT(Unk_7dea80_Local1c0, field_6c, 0x6c);
PKMN_OFFSET_ASSERT(Unk_7dea80_Local1c0, field_70, 0x70);
PKMN_OFFSET_ASSERT(Unk_7dea80_Local1c0, field_74, 0x74);
PKMN_OFFSET_ASSERT(Unk_7dea80_Local1c0, field_78, 0x78);
PKMN_OFFSET_ASSERT(Unk_7dea80_Local1c0, field_7c, 0x7c);
PKMN_OFFSET_ASSERT(Unk_7dea80_Local1c0, field_80, 0x80);
PKMN_OFFSET_ASSERT(Unk_7dea80_Local1c0, field_84, 0x84);
PKMN_OFFSET_ASSERT(Unk_7dea80_Local1c0, field_88, 0x88);
PKMN_OFFSET_ASSERT(Unk_7dea80_Local1c0, field_8c, 0x8c);
PKMN_OFFSET_ASSERT(Unk_7dea80_Local1c0, field_90, 0x90);
PKMN_OFFSET_ASSERT(Unk_7dea80_Local1c0, field_94, 0x94);
PKMN_OFFSET_ASSERT(Unk_7dea80_Local1c0, field_98, 0x98);
PKMN_OFFSET_ASSERT(Unk_7dea80_Local1c0, field_9c, 0x9c);
PKMN_OFFSET_ASSERT(Unk_7dea80_Local1c0, field_a0, 0xa0);
PKMN_OFFSET_ASSERT(Unk_7dea80_Local1c0, field_a4, 0xa4);
PKMN_OFFSET_ASSERT(Unk_7dea80_Local1c0, field_a8, 0xa8);
PKMN_OFFSET_ASSERT(Unk_7dea80_Local1c0, field_ac, 0xac);
PKMN_OFFSET_ASSERT(Unk_7dea80_Local1c0, field_b0, 0xb0);
PKMN_OFFSET_ASSERT(Unk_7dea80_Local1c0, field_b4, 0xb4);
PKMN_OFFSET_ASSERT(Unk_7dea80_Local1c0, field_b8, 0xb8);
PKMN_OFFSET_ASSERT(Unk_7dea80_Local1c0, field_bc, 0xbc);
PKMN_OFFSET_ASSERT(Unk_7dea80_Local1c0, field_c0, 0xc0);
PKMN_OFFSET_ASSERT(Unk_7dea80_Local1c0, field_c4, 0xc4);
PKMN_OFFSET_ASSERT(Unk_7dea80_Local1c0, field_c8, 0xc8);
PKMN_OFFSET_ASSERT(Unk_7dea80_Local1c0, field_cc, 0xcc);
PKMN_OFFSET_ASSERT(Unk_7dea80_Local1c0, field_d0, 0xd0);
PKMN_OFFSET_ASSERT(Unk_7dea80_Local1c0, field_d4, 0xd4);
PKMN_OFFSET_ASSERT(Unk_7dea80_Local1c0, field_d8, 0xd8);
PKMN_OFFSET_ASSERT(Unk_7dea80_Local1c0, field_dc, 0xdc);
PKMN_OFFSET_ASSERT(Unk_7dea80_Local1c0, field_e0, 0xe0);
PKMN_OFFSET_ASSERT(Unk_7dea80_Local1c0, field_e4, 0xe4);
PKMN_OFFSET_ASSERT(Unk_7dea80_Local1c0, field_e8, 0xe8);
PKMN_OFFSET_ASSERT(Unk_7dea80_Local1c0, field_ec, 0xec);
PKMN_OFFSET_ASSERT(Unk_7dea80_Local1c0, field_f0, 0xf0);
PKMN_OFFSET_ASSERT(Unk_7dea80_Local1c0, field_f4, 0xf4);
PKMN_OFFSET_ASSERT(Unk_7dea80_Local1c0, field_f8, 0xf8);
PKMN_OFFSET_ASSERT(Unk_7dea80_Local1c0, field_fc, 0xfc);
PKMN_OFFSET_ASSERT(Unk_7dea80_Local1c0, field_100, 0x100);
PKMN_OFFSET_ASSERT(Unk_7dea80_Local1c0, field_104, 0x104);
PKMN_OFFSET_ASSERT(Unk_7dea80_Local1c0, field_108, 0x108);
PKMN_OFFSET_ASSERT(Unk_7dea80_Local1c0, field_10c, 0x10c);
PKMN_OFFSET_ASSERT(Unk_7dea80_Local1c0, field_110, 0x110);
PKMN_OFFSET_ASSERT(Unk_7dea80_Local1c0, field_114, 0x114);
PKMN_OFFSET_ASSERT(Unk_7dea80_Local1c0, field_118, 0x118);
PKMN_OFFSET_ASSERT(Unk_7dea80_Local1c0, field_11c, 0x11c);
PKMN_OFFSET_ASSERT(Unk_7dea80_Local1c0, field_120, 0x120);
PKMN_OFFSET_ASSERT(Unk_7dea80_Local1c0, field_124, 0x124);
PKMN_OFFSET_ASSERT(Unk_7dea80_Local1c0, field_128, 0x128);
PKMN_OFFSET_ASSERT(Unk_7dea80_Local1c0, field_12c, 0x12c);
PKMN_OFFSET_ASSERT(Unk_7dea80_Local1c0, field_130, 0x130);
PKMN_OFFSET_ASSERT(Unk_7dea80_Local1c0, field_134, 0x134);
PKMN_OFFSET_ASSERT(Unk_7dea80_Local1c0, field_138, 0x138);
PKMN_OFFSET_ASSERT(Unk_7dea80_Local1c0, field_13c, 0x13c);
PKMN_OFFSET_ASSERT(Unk_7dea80_Local1c0, field_140, 0x140);
PKMN_OFFSET_ASSERT(Unk_7dea80_Local1c0, field_144, 0x144);
PKMN_OFFSET_ASSERT(Unk_7dea80_Local1c0, field_148, 0x148);
PKMN_OFFSET_ASSERT(Unk_7dea80_Local1c0, field_14c, 0x14c);
PKMN_OFFSET_ASSERT(Unk_7dea80_Local1c0, field_150, 0x150);
PKMN_OFFSET_ASSERT(Unk_7dea80_Local1c0, field_154, 0x154);
PKMN_OFFSET_ASSERT(Unk_7dea80_Local1c0, field_158, 0x158);
PKMN_OFFSET_ASSERT(Unk_7dea80_Local1c0, field_15c, 0x15c);
PKMN_OFFSET_ASSERT(Unk_7dea80_Local1c0, field_160, 0x160);
PKMN_OFFSET_ASSERT(Unk_7dea80_Local1c0, field_164, 0x164);
PKMN_OFFSET_ASSERT(Unk_7dea80_Local1c0, field_168, 0x168);
PKMN_OFFSET_ASSERT(Unk_7dea80_Local1c0, field_16c, 0x16c);
PKMN_OFFSET_ASSERT(Unk_7dea80_Local1c0, field_170, 0x170);
PKMN_OFFSET_ASSERT(Unk_7dea80_Local1c0, field_174, 0x174);
PKMN_OFFSET_ASSERT(Unk_7dea80_Local1c0, field_178, 0x178);
PKMN_OFFSET_ASSERT(Unk_7dea80_Local1c0, field_17c, 0x17c);
PKMN_OFFSET_ASSERT(Unk_7dea80_Local1c0, field_180, 0x180);
PKMN_OFFSET_ASSERT(Unk_7dea80_Local1c0, field_184, 0x184);
PKMN_OFFSET_ASSERT(Unk_7dea80_Local1c0, field_188, 0x188);
PKMN_OFFSET_ASSERT(Unk_7dea80_Local1c0, field_18c, 0x18c);
struct Unk_7dea80_Self {
    u8 _0[0x58];
    void* field_58;
    u8 _60[0x2f8];
    Unk_7dea80_Self_358* field_358;
};
PKMN_OFFSET_ASSERT(Unk_7dea80_Self, field_58, 0x58);
PKMN_OFFSET_ASSERT(Unk_7dea80_Self, field_358, 0x358);
namespace nn {
namespace os {
Unk_17e9010_Result* GetTlsValue(nn::os::TlsSlot);
}
}  // namespace nn
extern u32 Unk_2771620;
void Unk_7f7080(u64);
bool Unk_7d0cc0(u64, void*);
bool Unk_892c20(void*, u8);
bool Unk_7c56e0_check(const Unk_7c56e0*, u32);
void Unk_8aabb0(void*, u32, u32);
void Unk_8aabe0(void*, u32);
u32 Unk_7cbd40(Unk_7c2d80_Main*);
s32 Unk_7feb80(Unk_7feb80_Self*, u32, u8, u32, u32);
void* Unk_7fe320_getField268(const Unk_7fe320*);
void Unk_8a7f50_clearField8(Unk_8a7f50*);
void* Unk_7fe1d0_getField8(const Unk_7fe1d0*);
u8 Unk_7ee6b0_getField7d(const Unk_7ee6b0*);
void* Unk_7ed560(Unk_7ecc90_Con*, u8);
void Unk_8acbf0_set(Unk_8acbf0*, const Unk_8acbf0_arg1*);
void Unk_8acc30(void*);
bool Unk_8acbe0_getField30(const Unk_8acbe0*);
u32 Unk_7cb420(const Unk_7c2d80_Main*, Unk_7ecc90_Con*, u8);
u32 Unk_7cb540(const Unk_7c2d80_Main*, u8);
void Unk_7dfae0(const Unk_7cdac0_Self*, Unk_7dfae0_Out*);

// 0x71007cdf00
Unk_23aa728::~Unk_23aa728() {
    Unk_7cdf00_Self_88* p0 = field_88;
    field_88 = nullptr;
    if (p0 != nullptr) {
        reinterpret_cast<Unk_7cdf00_Self_88_48*>(&p0->field_48)->vf3();
    }
    Unk_7cdf00_Self_90* p1 = field_90;
    field_90 = nullptr;
    if (p1 != nullptr) {
        reinterpret_cast<Unk_7cdf00_Self_90_48*>(&p1->field_48)->vf3();
    }
    u64 v0 = field_a8;
    field_a8 = 0;
    if (v0 != 0) {
        field_b0->vf3(v0, field_b8, field_c0);
    }
    Unk_7cdf00_Self_98* p2 = field_98;
    field_98 = nullptr;
    if (p2 != nullptr) {
        reinterpret_cast<Unk_7cdf00_Self_98_48*>(&p2->field_48)->vf3();
    }
    Unk_7cdf00_Self_a0* p3 = field_a0;
    field_a0 = nullptr;
    if (p3 != nullptr) {
        reinterpret_cast<Unk_7cdf00_Self_a0_48*>(&p3->field_48)->vf3();
    }
    u64 v1 = field_a8;
    field_a8 = 0;
    if (v1 != 0) {
        field_b0->vf3(v1, field_b8, field_c0);
    }
    Unk_7cdf00_Self_a0* p4 = field_a0;
    if (p4 != nullptr) {
        reinterpret_cast<Unk_7cdf00_Self_a0_48*>(&p4->field_48)->vf3();
        field_a0 = nullptr;
    }
    Unk_7cdf00_Self_98* p5 = field_98;
    if (p5 != nullptr) {
        reinterpret_cast<Unk_7cdf00_Self_98_48*>(&p5->field_48)->vf3();
        field_98 = nullptr;
    }
    Unk_7cdf00_Self_90* p6 = field_90;
    if (p6 != nullptr) {
        reinterpret_cast<Unk_7cdf00_Self_90_48*>(&p6->field_48)->vf3();
        field_90 = nullptr;
    }
    Unk_7cdf00_Self_88* p7 = field_88;
    if (p7 != nullptr) {
        u64 r0 = reinterpret_cast<Unk_7cdf00_Self_88_48*>(&p7->field_48)->vf3();
        field_88 = nullptr;
    }
}

// 0x71007cf240
void Unk_7cf240(void* a0) {
    Unk_7cf240_Self* self = static_cast<Unk_7cf240_Self*>(a0);
    u64 v0 = self->field_58;
    Unk_7cf240_Self_60* p0 = self->field_60;
    Unk_7cf240_Local58 l0;
    l0.field_0 = p0;
    l0.field_8 = v0;
    l0.field_10 = self->field_70;
    Unk_8a82e0* r0 = p0->vf2(0x48, 8);
    Unk_17e9010_Result* r1 = nn::os::GetTlsValue(nn::os::TlsSlot{Unk_2771620});
    u64 v1 = r1->field_80;
    if (v1 >= 0x10) {
        abort();
    }
    reinterpret_cast<u64*>(r1)[v1] = reinterpret_cast<u64>(p0);
    ++r1->field_80;
    new (r0) Unk_8a82e0(*reinterpret_cast<Unk_8a82e0_Args*>(&l0));
    --r1->field_80;
    Unk_8a82e0* p1 = self->field_1d0;
    self->field_1d0 = r0;
    Unk_7cf240_Self_60** p4;
    u64* p5;
    u64* p6;
    if (p1 != nullptr) {
        Unk_7dfde0* p2 = p1->field_28;
        p1->field_28 = nullptr;
        if (p2 != nullptr) {
            p2->~Unk_7dfde0();
            p1->field_30->vf3(p2, p1->field_38, p1->field_40);
        }
        Unk_7cf240_Self_1d0_8* p3 = p1->field_8;
        p1->field_8 = nullptr;
        if (p3 != nullptr) {
            p3->vf0();
            p1->field_10->vf3(p3, p1->field_18, p1->field_20);
        }
        self->field_1d8->vf3(p1, self->field_1e0, self->field_1e8);
        p4 = reinterpret_cast<Unk_7cf240_Self_60**>(&self->field_1d8);
        p5 = &self->field_1e0;
        p6 = &self->field_1e8;
    } else {
        p4 = reinterpret_cast<Unk_7cf240_Self_60**>(&self->field_1d8);
        p5 = &self->field_1e0;
        p6 = &self->field_1e8;
    }
    *p4 = p0;
    *p5 = 0x48;
    *p6 = 8;
}

// 0x71007cf3a0
void Unk_7cf3a0(void* a0) {
    Unk_7cf3a0_Self* self = static_cast<Unk_7cf3a0_Self*>(a0);
    u64 v0 = self->field_58;
    Unk_7cf3a0_Self_60* p0 = self->field_60;
    Unk_7cf3a0_Local58 l0;
    l0.field_0 = p0;
    l0.field_8 = v0;
    l0.field_10 = self->field_70;
    Unk_7dfde0* r0 = p0->vf2(0x190, 8);
    Unk_17e9010_Result* r1 = nn::os::GetTlsValue(nn::os::TlsSlot{Unk_2771620});
    u64 v1 = r1->field_80;
    if (v1 >= 0x10) {
        abort();
    }
    reinterpret_cast<u64*>(r1)[v1] = reinterpret_cast<u64>(p0);
    ++r1->field_80;
    new (r0) Unk_7dfde0(*reinterpret_cast<Unk_7dfde0_Args*>(&l0));
    --r1->field_80;
    Unk_7dfde0* p1 = self->field_1f0;
    self->field_1f0 = r0;
    Unk_7cf3a0_Self_60** p2;
    u64* p3;
    u64* p4;
    if (p1 != nullptr) {
        p1->~Unk_7dfde0();
        self->field_1f8->vf3(p1, self->field_200, self->field_208);
        p2 = reinterpret_cast<Unk_7cf3a0_Self_60**>(&self->field_1f8);
        p3 = &self->field_200;
        p4 = &self->field_208;
    } else {
        p2 = reinterpret_cast<Unk_7cf3a0_Self_60**>(&self->field_1f8);
        p3 = &self->field_200;
        p4 = &self->field_208;
    }
    *p2 = p0;
    *p3 = 0x190;
    *p4 = 8;
}

// 0x71007d0fe0
bool Unk_7d0fe0(void* a0, void* a1) {
    Unk_7d0fe0_Self* self = static_cast<Unk_7d0fe0_Self*>(a0);
    Unk_7d0fe0_Self_58* p0 = self->field_58;
    Unk_7d0fe0_Self_58_88* p1 = p0->field_88;
    if (p1->field_b28 & 0x10) {
        if (p1->field_af8 == 0) {
            return false;
        }
        if (self->field_62d == 0) {
            self->field_62d = 1;
            Unk_7f7080(p0->field_88->field_af8);
        }
    }
    if (self->field_358 != 0) {
        if (!Unk_7d0cc0(reinterpret_cast<u64>(self), a1)) {
            return false;
        }
        if (!Unk_892c20(self->field_b8, self->field_2a6)) {
            return true;
        }
        self->field_c2 |= 8;
        return true;
    }
    Unk_892c20(self->field_b8, self->field_2a6);
    return true;
}

// 0x71007d2aa0
bool Unk_7d2aa0(void* a0, void* a1) {
    Unk_7d2aa0_Self* self = static_cast<Unk_7d2aa0_Self*>(a0);
    u32* p1_ = static_cast<u32*>(a1);
    if (Unk_7c56e0_check(static_cast<const Unk_7c56e0*>(self->field_58), 0x10)) {
        return true;
    }
    u32 v0 = *p1_;
    void* p0;
    u32 v1;
    switch (v0) {
        case 0: {
            p0 = self->field_574;
            v1 = 0x3f;
            Unk_8aabb0(p0, 1, v1);
            Unk_8aabe0(p0, self->field_2a6);
            self->field_358->vf55(p0);
            break;
        }
        default:
            return true;
        case 1: {
            if (!self->field_358->vf61()) {
                return false;
            }
            u32 r0 = Unk_7cbd40(static_cast<Unk_7c2d80_Main*>(self->field_58));
            if (r0 == 0) {
                break;
            }
            Unk_8aabb0(self->field_574, 1, 0x40);
            Unk_8aabe0(self->field_574, self->field_2a6);
            Unk_8aabe0(self->field_574, r0);
            self->field_358->vf55(self->field_574);
            break;
        }
        case 2: {
            if (!self->field_358->vf61()) {
                return false;
            }
            p0 = self->field_574;
            v1 = 0x42;
            Unk_8aabb0(p0, 1, v1);
            Unk_8aabe0(p0, self->field_2a6);
            self->field_358->vf55(p0);
            break;
        }
        case 3:
            if (self->field_358->vf61()) {
                break;
            }
            return false;
    }
    ++*p1_;
    return false;
}

// 0x71007d2f40
bool Unk_7d2f40(void* a0, void* a1) {
    Unk_7d2f40_Self* self = static_cast<Unk_7d2f40_Self*>(a0);
    u32* p1_ = static_cast<u32*>(a1);
    Unk_7d2f40_Self_358* p0 = self->field_358;
    if (p0 == nullptr) {
        return true;
    }
    u32 v0 = *p1_;
    switch (v0) {
        case 0:
            *p1_ = 1;
        case 1:
            self->field_358->vf16();
            ++*p1_;
            break;
        case 3:
            return true;
        case 2:
            if (!p0->vf17()) {
                break;
            }
            ++*p1_;
            break;
    }
    return false;
}

// 0x71007d3ec0
bool Unk_7d3ec0(void* a0, void* a1) {
    Unk_7d3ec0_Self* self = static_cast<Unk_7d3ec0_Self*>(a0);
    u32* p1_ = static_cast<u32*>(a1);
    u32 v0 = *p1_;
    switch (v0) {
        case 0: {
            u32 r0 = Unk_7feb80(static_cast<Unk_7feb80_Self*>(Unk_7fe320_getField268(
                                    static_cast<const Unk_7fe320*>(self->field_70))),
                                0xd, 0x1f, 0, 0);
            if (static_cast<s32>(r0) < 0) {
                return true;
            }
            Unk_8a7f50_clearField8(static_cast<Unk_8a7f50*>(self->field_230));
            self->field_358->vf223(r0, 0xd);
            *p1_ = 1;
            return false;
        }
        case 1:
            if (!self->field_358->vf224()) {
                return false;
            }
            *p1_ = 2;
            return false;
        case 2:
            Unk_7d3ec0_Local58 l0;
            l0.field_18 = self->field_230;
            l0.field_8 = self->field_58;
            l0.field_10 = Unk_7fe1d0_getField8(static_cast<const Unk_7fe1d0*>(self->field_70));
            l0.field_20 = Unk_7ee6b0_getField7d(static_cast<const Unk_7ee6b0*>(Unk_7ed560(
                static_cast<Unk_7ecc90_Con*>(
                    Unk_7fe1d0_getField8(static_cast<const Unk_7fe1d0*>(self->field_70))),
                0)));
            l0.field_0 = self->field_358;
            Unk_8acbf0_set(static_cast<Unk_8acbf0*>(self->field_1b0),
                           reinterpret_cast<const Unk_8acbf0_arg1*>(&l0));
            *p1_ = 3;
            return false;
        case 3:
            Unk_8acc30(self->field_1b0);
            if (!Unk_8acbe0_getField30(static_cast<const Unk_8acbe0*>(self->field_1b0))) {
                return false;
            }
            *p1_ = 4;
            return false;
        case 4:
            Unk_8a7f50_clearField8(static_cast<Unk_8a7f50*>(self->field_230));
            break;
    }
    return true;
}

// 0x71007d9e90
bool Unk_7d9e90(void* a0, void* a1, void* a2) {
    Unk_7d9e90_Self* self = static_cast<Unk_7d9e90_Self*>(a0);
    u32* p1_ = static_cast<u32*>(a1);
    Unk_7d9e90_Arg2* p2_ = static_cast<Unk_7d9e90_Arg2*>(a2);
    u32 v0 = *p1_;
    if (v0 == 1) {
        return true;
    }
    if (v0 == 0) {
        void* p0 = self->field_58;
        void* p1 = self->field_70;
        void* r0 = Unk_7fe1d0_getField8(static_cast<const Unk_7fe1d0*>(p1));
        u32 v1 = p2_->field_0;
        u32 r1 = Unk_7cb420(static_cast<const Unk_7c2d80_Main*>(p0),
                            static_cast<Unk_7ecc90_Con*>(r0), static_cast<u8>(v1));
        void* p2 = self->field_58;
        u32 r2 = Unk_7cb540(static_cast<const Unk_7c2d80_Main*>(p2), static_cast<u8>(r1));
        Unk_7d9e90_Self_358* p3 = self->field_358;
        u32 v2 = p2_->field_4;
        p3->vf163(v2, r2);
        u32 v3 = *p1_;
        *p1_ = v3 + 1;
    }
    return false;
}

// 0x71007dea80
bool Unk_7dea80(void* a0, void* a1) {
    Unk_7dea80_Self* self = static_cast<Unk_7dea80_Self*>(a0);
    u32* p1_ = static_cast<u32*>(a1);
    bool r0 = Unk_7c56e0_check(static_cast<const Unk_7c56e0*>(self->field_58), 0x1000);
    if (r0 || Unk_7c56e0_check(static_cast<const Unk_7c56e0*>(self->field_58), 0x40000)) {
        return true;
    }
    u32 v0 = *p1_;
    switch (v0) {
        default:
            return true;
        case 0:
            self->field_358->vf216();
            break;
        case 1:
            if (!self->field_358->vf217()) {
                return false;
            }
            break;
        case 2:
            Unk_7dea80_Local1c0 l0;
            l0.field_10 = 0;
            *reinterpret_cast<u64*>(reinterpret_cast<u8*>(&l0) + 0x6) = 0;
            l0.field_0 = 0;
            l0.field_14 = 0;
            l0.field_18 = 0;
            l0.field_1c = 0;
            l0.field_20 = 0;
            l0.field_24 = 0;
            l0.field_28 = 0;
            l0.field_2c = 0;
            l0.field_30 = 0;
            l0.field_34 = 0;
            l0.field_38 = 0;
            l0.field_3c = 0;
            l0.field_40 = 0;
            l0.field_44 = 0;
            l0.field_48 = 0;
            l0.field_4c = 0;
            l0.field_50 = 0;
            l0.field_54 = 0;
            l0.field_58 = 0;
            l0.field_5c = 0;
            l0.field_60 = 0;
            l0.field_64 = 0;
            l0.field_68 = 0;
            l0.field_6c = 0;
            l0.field_70 = 0;
            l0.field_74 = 0;
            l0.field_78 = 0;
            l0.field_7c = 0;
            l0.field_80 = 0;
            l0.field_84 = 0;
            l0.field_88 = 0;
            l0.field_8c = 0;
            l0.field_90 = 0;
            l0.field_94 = 0;
            l0.field_98 = 0;
            l0.field_9c = 0;
            l0.field_a0 = 0;
            l0.field_a4 = 0;
            l0.field_a8 = 0;
            l0.field_ac = 0;
            l0.field_b0 = 0;
            l0.field_b4 = 0;
            l0.field_b8 = 0;
            l0.field_bc = 0;
            l0.field_c0 = 0;
            l0.field_c4 = 0;
            l0.field_c8 = 0;
            l0.field_cc = 0;
            l0.field_d0 = 0;
            l0.field_d4 = 0;
            l0.field_d8 = 0;
            l0.field_dc = 0;
            l0.field_e0 = 0;
            l0.field_e4 = 0;
            l0.field_e8 = 0;
            l0.field_ec = 0;
            l0.field_f0 = 0;
            l0.field_f4 = 0;
            l0.field_f8 = 0;
            l0.field_fc = 0;
            l0.field_100 = 0;
            l0.field_104 = 0;
            l0.field_108 = 0;
            l0.field_10c = 0;
            l0.field_110 = 0;
            l0.field_114 = 0;
            l0.field_118 = 0;
            l0.field_11c = 0;
            l0.field_120 = 0;
            l0.field_124 = 0;
            l0.field_128 = 0;
            l0.field_12c = 0;
            l0.field_130 = 0;
            l0.field_134 = 0;
            l0.field_138 = 0;
            l0.field_13c = 0;
            l0.field_140 = 0;
            l0.field_144 = 0;
            l0.field_148 = 0;
            l0.field_14c = 0;
            l0.field_150 = 0;
            l0.field_154 = 0;
            l0.field_158 = 0;
            l0.field_15c = 0;
            l0.field_160 = 0;
            l0.field_164 = 0;
            l0.field_168 = 0;
            l0.field_16c = 0;
            l0.field_170 = 0;
            l0.field_174 = 0;
            l0.field_178 = 0;
            l0.field_17c = 0;
            l0.field_180 = 0;
            l0.field_184 = 0;
            l0.field_188 = 0;
            l0.field_18c = 0;
            Unk_7dfae0(reinterpret_cast<const Unk_7cdac0_Self*>(self),
                       reinterpret_cast<Unk_7dfae0_Out*>(&l0));
            self->field_358->vf319(&l0);
            break;
        case 3:
            if (self->field_358->vf320()) {
                break;
            }
            return false;
    }
    ++*p1_;
    return false;
}
