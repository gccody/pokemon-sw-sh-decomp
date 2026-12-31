// Scope: common
// Lifted from the original's instructions by tools/liftgen.py: placeholder
// types and names. Rename and move once the owning classes are known.
#include <arm_neon.h>
#include <types.h>

struct Unk_7ee6b0;
struct Unk_7c4c70;
struct Unk_7ca1c0;
struct Unk_7cad10;
struct Unk_7d0c10;
struct Unk_7ecc90_Con;
struct Unk_7fc430_Party;
struct Unk_7fe1d0;
struct Unk_8a7ab0_Handle;
template <typename T, typename F>
using Unk_Member = F T::*;
struct Unk_7cf960_Self_a0;
struct Unk_7cf960_Self_148;
struct Unk_7cf960_Self_150;
struct Unk_7cf960_Self_158;
struct Unk_7cf960_Self_170;
struct Unk_7cf960_Self_178;
struct Unk_7cf960_Self_190;
struct Unk_7cf960_Self_198;
struct Unk_7cf960_Self_1b0;
struct Unk_7cf960_Self_1b8;
struct Unk_7cf960_Self_1d0;
struct Unk_7cf960_Self_1d8;
struct Unk_7dfde0;
struct Unk_7cf960_Self_1f8;
struct Unk_7cf960_Self_218;
struct Unk_7cf960_Self_230;
struct Unk_7cf960_Self_238;
struct Unk_7cf960_Self_250;
struct Unk_7cf960_Self_358;
struct Unk_7cf960_Self_360;
struct Unk_7cf960_Self_510;
struct Unk_7cf960_Self_518;
struct Unk_7cf960_Self_1058;
struct Unk_23aa790_0 {
    virtual ~Unk_23aa790_0() {}
    virtual void vf2();
    virtual void vf3();
    virtual void vf4();
    u8 _8[0x40];
};
struct Unk_23aa790_48 {
    virtual ~Unk_23aa790_48() {}
    virtual void vf3();
    virtual void vf4();
};
struct Unk_23aa790 : Unk_23aa790_0, Unk_23aa790_48 {
    ~Unk_23aa790();
    static void operator delete(void*) {}
    u8 _50[0x48];
    void* field_98;
    Unk_7cf960_Self_a0* field_a0;
    u64 field_a8;
    u64 field_b0;
    u8 _b8[0x90];
    Unk_7cf960_Self_148* field_148;
    Unk_7cf960_Self_150* field_150;
    Unk_7cf960_Self_158* field_158;
    u64 field_160;
    u64 field_168;
    Unk_7cf960_Self_170* field_170;
    Unk_7cf960_Self_178* field_178;
    u64 field_180;
    u64 field_188;
    Unk_7cf960_Self_190* field_190;
    Unk_7cf960_Self_198* field_198;
    u64 field_1a0;
    u64 field_1a8;
    Unk_7cf960_Self_1b0* field_1b0;
    Unk_7cf960_Self_1b8* field_1b8;
    u64 field_1c0;
    u64 field_1c8;
    Unk_7cf960_Self_1d0* field_1d0;
    Unk_7cf960_Self_1d8* field_1d8;
    u64 field_1e0;
    u64 field_1e8;
    Unk_7dfde0* field_1f0;
    Unk_7cf960_Self_1f8* field_1f8;
    u64 field_200;
    u64 field_208;
    u64 field_210;
    Unk_7cf960_Self_218* field_218;
    u64 field_220;
    u64 field_228;
    Unk_7cf960_Self_230* field_230;
    Unk_7cf960_Self_238* field_238;
    u64 field_240;
    u64 field_248;
    Unk_7cf960_Self_250* field_250;
    u8 _258[0x100];
    Unk_7cf960_Self_358* field_358;
    Unk_7cf960_Self_360* field_360;
    u8 _368[0x1a8];
    Unk_7cf960_Self_510* field_510;
    Unk_7cf960_Self_518* field_518;
    u64 field_520;
    u64 field_528;
    u8 _530[0xb28];
    Unk_7cf960_Self_1058* field_1058;
};
PKMN_OFFSET_ASSERT(Unk_23aa790, field_98, 0x98);
PKMN_OFFSET_ASSERT(Unk_23aa790, field_a0, 0xa0);
PKMN_OFFSET_ASSERT(Unk_23aa790, field_a8, 0xa8);
PKMN_OFFSET_ASSERT(Unk_23aa790, field_b0, 0xb0);
PKMN_OFFSET_ASSERT(Unk_23aa790, field_148, 0x148);
PKMN_OFFSET_ASSERT(Unk_23aa790, field_150, 0x150);
PKMN_OFFSET_ASSERT(Unk_23aa790, field_158, 0x158);
PKMN_OFFSET_ASSERT(Unk_23aa790, field_160, 0x160);
PKMN_OFFSET_ASSERT(Unk_23aa790, field_168, 0x168);
PKMN_OFFSET_ASSERT(Unk_23aa790, field_170, 0x170);
PKMN_OFFSET_ASSERT(Unk_23aa790, field_178, 0x178);
PKMN_OFFSET_ASSERT(Unk_23aa790, field_180, 0x180);
PKMN_OFFSET_ASSERT(Unk_23aa790, field_188, 0x188);
PKMN_OFFSET_ASSERT(Unk_23aa790, field_190, 0x190);
PKMN_OFFSET_ASSERT(Unk_23aa790, field_198, 0x198);
PKMN_OFFSET_ASSERT(Unk_23aa790, field_1a0, 0x1a0);
PKMN_OFFSET_ASSERT(Unk_23aa790, field_1a8, 0x1a8);
PKMN_OFFSET_ASSERT(Unk_23aa790, field_1b0, 0x1b0);
PKMN_OFFSET_ASSERT(Unk_23aa790, field_1b8, 0x1b8);
PKMN_OFFSET_ASSERT(Unk_23aa790, field_1c0, 0x1c0);
PKMN_OFFSET_ASSERT(Unk_23aa790, field_1c8, 0x1c8);
PKMN_OFFSET_ASSERT(Unk_23aa790, field_1d0, 0x1d0);
PKMN_OFFSET_ASSERT(Unk_23aa790, field_1d8, 0x1d8);
PKMN_OFFSET_ASSERT(Unk_23aa790, field_1e0, 0x1e0);
PKMN_OFFSET_ASSERT(Unk_23aa790, field_1e8, 0x1e8);
PKMN_OFFSET_ASSERT(Unk_23aa790, field_1f0, 0x1f0);
PKMN_OFFSET_ASSERT(Unk_23aa790, field_1f8, 0x1f8);
PKMN_OFFSET_ASSERT(Unk_23aa790, field_200, 0x200);
PKMN_OFFSET_ASSERT(Unk_23aa790, field_208, 0x208);
PKMN_OFFSET_ASSERT(Unk_23aa790, field_210, 0x210);
PKMN_OFFSET_ASSERT(Unk_23aa790, field_218, 0x218);
PKMN_OFFSET_ASSERT(Unk_23aa790, field_220, 0x220);
PKMN_OFFSET_ASSERT(Unk_23aa790, field_228, 0x228);
PKMN_OFFSET_ASSERT(Unk_23aa790, field_230, 0x230);
PKMN_OFFSET_ASSERT(Unk_23aa790, field_238, 0x238);
PKMN_OFFSET_ASSERT(Unk_23aa790, field_240, 0x240);
PKMN_OFFSET_ASSERT(Unk_23aa790, field_248, 0x248);
PKMN_OFFSET_ASSERT(Unk_23aa790, field_250, 0x250);
PKMN_OFFSET_ASSERT(Unk_23aa790, field_358, 0x358);
PKMN_OFFSET_ASSERT(Unk_23aa790, field_360, 0x360);
PKMN_OFFSET_ASSERT(Unk_23aa790, field_510, 0x510);
PKMN_OFFSET_ASSERT(Unk_23aa790, field_518, 0x518);
PKMN_OFFSET_ASSERT(Unk_23aa790, field_520, 0x520);
PKMN_OFFSET_ASSERT(Unk_23aa790, field_528, 0x528);
PKMN_OFFSET_ASSERT(Unk_23aa790, field_1058, 0x1058);
struct Unk_7cf960_Self_190 {
    virtual void vf0();
};
struct Unk_7cf960_Self_198 {
    virtual void vf0();
    virtual void vf1();
    virtual void vf2();
    virtual void vf3(void*, u64, u64);
};
struct Unk_7cf960_Self_170 {
    virtual void vf0();
};
struct Unk_7cf960_Self_178 {
    virtual void vf0();
    virtual void vf1();
    virtual void vf2();
    virtual void vf3(void*, u64, u64);
};
struct Unk_7cf960_Self_150 {
    virtual void vf0();
};
struct Unk_7cf960_Self_158 {
    virtual void vf0();
    virtual void vf1();
    virtual void vf2();
    virtual void vf3(void*, u64, u64);
};
struct Unk_7cf960_Self_148_48 {
    virtual void vf0();
    virtual void vf1();
    virtual void vf2();
    virtual void vf3();
};
struct Unk_7cf960_Self_a0 {
    virtual void vf0();
    virtual void vf1();
    virtual void vf2();
    virtual void vf3(void*, u64, u64);
};
struct Unk_7cf960_Self_510 {
    virtual void vf0();
};
struct Unk_7cf960_Self_518 {
    virtual void vf0();
    virtual void vf1();
    virtual void vf2();
    virtual void vf3(void*, u64, u64);
};
struct Unk_7cf960_Self_218 {
    virtual void vf0();
    virtual void vf1();
    virtual void vf2();
    virtual void vf3(u64, u64, u64);
};
struct Unk_7cf960_Self_1058_48 {
    virtual void vf0();
    virtual void vf1();
    virtual void vf2();
    virtual void vf3();
};
struct Unk_7cf960_Self_360_48 {
    virtual void vf0();
    virtual void vf1();
    virtual void vf2();
    virtual void vf3();
};
struct Unk_7cf960_Self_358_48 {
    virtual void vf0();
    virtual void vf1();
    virtual void vf2();
    virtual void vf3();
};
struct Unk_7cf960_Self_250_48 {
    virtual void vf0();
    virtual void vf1();
    virtual void vf2();
    virtual void vf3();
};
struct Unk_7cf960_Self_230 {
    virtual void vf0();
};
struct Unk_7cf960_Self_238 {
    virtual void vf0();
    virtual void vf1();
    virtual void vf2();
    virtual void vf3(void*, u64, u64);
};
struct Unk_7dfde0 {
    ~Unk_7dfde0();
};
struct Unk_7cf960_Self_1f8 {
    virtual void vf0();
    virtual void vf1();
    virtual void vf2();
    virtual void vf3(void*, u64, u64);
};
struct Unk_7cf960_Self_1d0_8;
struct Unk_7cf960_Self_1d0_10;
struct Unk_7cf960_Self_1d0_30;
struct Unk_7cf960_Self_1d0 {
    u64 _0[0x1];
    Unk_7cf960_Self_1d0_8* field_8;
    Unk_7cf960_Self_1d0_10* field_10;
    u64 field_18;
    u64 field_20;
    Unk_7dfde0* field_28;
    Unk_7cf960_Self_1d0_30* field_30;
    u64 field_38;
    u64 field_40;
};
PKMN_OFFSET_ASSERT(Unk_7cf960_Self_1d0, field_8, 0x8);
PKMN_OFFSET_ASSERT(Unk_7cf960_Self_1d0, field_10, 0x10);
PKMN_OFFSET_ASSERT(Unk_7cf960_Self_1d0, field_18, 0x18);
PKMN_OFFSET_ASSERT(Unk_7cf960_Self_1d0, field_20, 0x20);
PKMN_OFFSET_ASSERT(Unk_7cf960_Self_1d0, field_28, 0x28);
PKMN_OFFSET_ASSERT(Unk_7cf960_Self_1d0, field_30, 0x30);
PKMN_OFFSET_ASSERT(Unk_7cf960_Self_1d0, field_38, 0x38);
PKMN_OFFSET_ASSERT(Unk_7cf960_Self_1d0, field_40, 0x40);
struct Unk_7cf960_Self_1d0_30 {
    virtual void vf0();
    virtual void vf1();
    virtual void vf2();
    virtual void vf3(void*, u64, u64);
};
struct Unk_7cf960_Self_1d0_8 {
    virtual void vf0();
};
struct Unk_7cf960_Self_1d0_10 {
    virtual void vf0();
    virtual void vf1();
    virtual void vf2();
    virtual void vf3(void*, u64, u64);
};
struct Unk_7cf960_Self_1d8 {
    virtual void vf0();
    virtual void vf1();
    virtual void vf2();
    virtual void vf3(void*, u64, u64);
};
struct Unk_7cf960_Self_1b0 {
    virtual void vf0();
};
struct Unk_7cf960_Self_1b8 {
    virtual void vf0();
    virtual void vf1();
    virtual void vf2();
    virtual void vf3(void*, u64, u64);
};
struct Unk_7cf960_Self_148 {
    u64 _0[0x9];
    u64 field_48;
};
PKMN_OFFSET_ASSERT(Unk_7cf960_Self_148, field_48, 0x48);
struct Unk_7cf960_Self_1058 {
    u64 _0[0x9];
    u64 field_48;
};
PKMN_OFFSET_ASSERT(Unk_7cf960_Self_1058, field_48, 0x48);
struct Unk_7cf960_Self_360 {
    u64 _0[0x9];
    u64 field_48;
};
PKMN_OFFSET_ASSERT(Unk_7cf960_Self_360, field_48, 0x48);
struct Unk_7cf960_Self_358 {
    u64 _0[0x9];
    u64 field_48;
};
PKMN_OFFSET_ASSERT(Unk_7cf960_Self_358, field_48, 0x48);
struct Unk_7cf960_Self_250 {
    u64 _0[0x9];
    u64 field_48;
};
PKMN_OFFSET_ASSERT(Unk_7cf960_Self_250, field_48, 0x48);
struct Unk_7d0bf0_Self {
    u64 _0[0x1a];
    Unk_Member<Unk_7d0bf0_Self, void()> field_d0;
};
PKMN_OFFSET_ASSERT(Unk_7d0bf0_Self, field_d0, 0xd0);
struct Unk_7cdac0_Self;
struct Unk_7d0c20_Self {
    u64 _0[0x17];
    void* field_b8;
    u8 _c0[0x2];
    union {
        u8 field_c2;
        struct {
            u8 field_c2_0 : 3, : 5;
        };
    };
    u8 _c3[0x5];
    u16 field_c8;
    u8 _ca[0x2];
    u16 field_cc;
    u8 _ce[0x2];
    Unk_Member<Unk_7cdac0_Self, void()> field_d0;
    u8 _e0[0x10];
    void* field_f0;
    u8 _f8[0x1b0];
    bool field_2a8;
    u8 _2a9[0xc];
    union {
        u8 field_2b5;
        struct {
            u8 : 6, field_2b5_6 : 1, : 1;
        };
    };
    bool field_2b6;
};
PKMN_OFFSET_ASSERT(Unk_7d0c20_Self, field_b8, 0xb8);
PKMN_OFFSET_ASSERT(Unk_7d0c20_Self, field_c2, 0xc2);
PKMN_OFFSET_ASSERT(Unk_7d0c20_Self, field_c8, 0xc8);
PKMN_OFFSET_ASSERT(Unk_7d0c20_Self, field_cc, 0xcc);
PKMN_OFFSET_ASSERT(Unk_7d0c20_Self, field_d0, 0xd0);
PKMN_OFFSET_ASSERT(Unk_7d0c20_Self, field_f0, 0xf0);
PKMN_OFFSET_ASSERT(Unk_7d0c20_Self, field_2a8, 0x2a8);
PKMN_OFFSET_ASSERT(Unk_7d0c20_Self, field_2b5, 0x2b5);
PKMN_OFFSET_ASSERT(Unk_7d0c20_Self, field_2b6, 0x2b6);
struct Unk_7cdac0_Self {
    void Unk_7d0160();
};
struct Unk_7d1bd0_Self_358 {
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
    virtual void vf127(u32, u32);
    virtual bool vf128(void*);
};
struct Unk_7d1bd0_Self {
    u8 _0[0x2ab];
    bool field_2ab;
    u8 _2ac[0x1c];
    void* field_2c8;
    u32 field_2d0;
    u8 _2d4[0x84];
    Unk_7d1bd0_Self_358* field_358;
};
PKMN_OFFSET_ASSERT(Unk_7d1bd0_Self, field_2ab, 0x2ab);
PKMN_OFFSET_ASSERT(Unk_7d1bd0_Self, field_2c8, 0x2c8);
PKMN_OFFSET_ASSERT(Unk_7d1bd0_Self, field_2d0, 0x2d0);
PKMN_OFFSET_ASSERT(Unk_7d1bd0_Self, field_358, 0x358);
struct Unk_7d3c30_Self {
    u64 _0[0xb];
    void* field_58;
    u8 _60[0x10];
    void* field_70;
    u8 _78[0x218];
    u16 field_290;
    u8 _292[0x14];
    u8 field_2a6;
};
PKMN_OFFSET_ASSERT(Unk_7d3c30_Self, field_58, 0x58);
PKMN_OFFSET_ASSERT(Unk_7d3c30_Self, field_70, 0x70);
PKMN_OFFSET_ASSERT(Unk_7d3c30_Self, field_290, 0x290);
PKMN_OFFSET_ASSERT(Unk_7d3c30_Self, field_2a6, 0x2a6);
struct Unk_7d3cf0_Self_358 {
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
    virtual void vf172(u64, u64);
};
struct Unk_7d3cf0_Self {
    u64 _0[0xb];
    void* field_58;
    u8 _60[0x1f0];
    u64 field_250;
    u8 _258[0x4e];
    u8 field_2a6;
    u8 _2a7[0x5];
    bool field_2ac;
    u8 _2ad[0x89];
    u16 field_336;
    u8 _338[0x2];
    u16 field_33a;
    u8 _33c[0x4];
    void* field_340;
    u8 _348[0x10];
    Unk_7d3cf0_Self_358* field_358;
};
PKMN_OFFSET_ASSERT(Unk_7d3cf0_Self, field_58, 0x58);
PKMN_OFFSET_ASSERT(Unk_7d3cf0_Self, field_250, 0x250);
PKMN_OFFSET_ASSERT(Unk_7d3cf0_Self, field_2a6, 0x2a6);
PKMN_OFFSET_ASSERT(Unk_7d3cf0_Self, field_2ac, 0x2ac);
PKMN_OFFSET_ASSERT(Unk_7d3cf0_Self, field_336, 0x336);
PKMN_OFFSET_ASSERT(Unk_7d3cf0_Self, field_33a, 0x33a);
PKMN_OFFSET_ASSERT(Unk_7d3cf0_Self, field_340, 0x340);
PKMN_OFFSET_ASSERT(Unk_7d3cf0_Self, field_358, 0x358);
void Unk_892b20(void*);
void Unk_892c10(void*);
u64 Unk_8a7c00(Unk_8a7ab0_Handle*);
u8 Unk_7c4c70_get(const Unk_7c4c70*);
u32 Unk_7ca1c0_getField150(const Unk_7ca1c0*);
u32 Unk_7cad10_call(const Unk_7cad10*, u8, u32);
void* Unk_7ed1c0(Unk_7ecc90_Con*, u8, u8);
void* Unk_7fe1d0_getField8(const Unk_7fe1d0*);
u32 Unk_7eef50(const Unk_7ee6b0*, u32);
u8 Unk_7fc2f0(const Unk_7fc430_Party*);
void Unk_8ac350(u64, u32, u32);
void Unk_8ac420(u64, u32, u8);

// 0x71007cf960
Unk_23aa790::~Unk_23aa790() {
    Unk_7cf960_Self_190* p0 = field_190;
    field_190 = nullptr;
    if (p0 != nullptr) {
        p0->vf0();
        field_198->vf3(p0, field_1a0, field_1a8);
    }
    Unk_7cf960_Self_170* p1 = field_170;
    field_170 = nullptr;
    if (p1 != nullptr) {
        p1->vf0();
        field_178->vf3(p1, field_180, field_188);
    }
    Unk_7cf960_Self_150* p2 = field_150;
    field_150 = nullptr;
    if (p2 != nullptr) {
        p2->vf0();
        field_158->vf3(p2, field_160, field_168);
    }
    Unk_7cf960_Self_148* p3 = field_148;
    field_148 = nullptr;
    if (p3 != nullptr) {
        reinterpret_cast<Unk_7cf960_Self_148_48*>(&p3->field_48)->vf3();
    }
    void* p4 = field_98;
    if (p4 != nullptr) {
        field_98 = nullptr;
        Unk_892b20(p4);
        field_a0->vf3(p4, field_a8, field_b0);
    }
    Unk_7cf960_Self_510* p5 = field_510;
    field_510 = nullptr;
    if (p5 != nullptr) {
        p5->vf0();
        field_518->vf3(p5, field_520, field_528);
    }
    u64 v0 = field_210;
    field_210 = 0;
    if (v0 != 0) {
        field_218->vf3(v0, field_220, field_228);
    }
    Unk_7cf960_Self_1058* p6 = field_1058;
    if (p6 != nullptr) {
        reinterpret_cast<Unk_7cf960_Self_1058_48*>(&p6->field_48)->vf3();
        field_1058 = nullptr;
    }
    Unk_7cf960_Self_510* p7 = field_510;
    field_510 = nullptr;
    if (p7 != nullptr) {
        p7->vf0();
        field_518->vf3(p7, field_520, field_528);
    }
    Unk_7cf960_Self_360* p8 = field_360;
    if (p8 != nullptr) {
        reinterpret_cast<Unk_7cf960_Self_360_48*>(&p8->field_48)->vf3();
        field_360 = nullptr;
    }
    Unk_7cf960_Self_358* p9 = field_358;
    if (p9 != nullptr) {
        reinterpret_cast<Unk_7cf960_Self_358_48*>(&p9->field_48)->vf3();
        field_358 = nullptr;
    }
    Unk_7cf960_Self_250* p10 = field_250;
    if (p10 != nullptr) {
        reinterpret_cast<Unk_7cf960_Self_250_48*>(&p10->field_48)->vf3();
        field_250 = nullptr;
    }
    Unk_7cf960_Self_230* p11 = field_230;
    field_230 = nullptr;
    if (p11 != nullptr) {
        p11->vf0();
        field_238->vf3(p11, field_240, field_248);
    }
    u64 v1 = field_210;
    field_210 = 0;
    if (v1 != 0) {
        field_218->vf3(v1, field_220, field_228);
    }
    Unk_7dfde0* p12 = field_1f0;
    field_1f0 = nullptr;
    if (p12 != nullptr) {
        p12->~Unk_7dfde0();
        field_1f8->vf3(p12, field_200, field_208);
    }
    Unk_7cf960_Self_1d0* p13 = field_1d0;
    field_1d0 = nullptr;
    if (p13 != nullptr) {
        Unk_7dfde0* p14 = p13->field_28;
        p13->field_28 = nullptr;
        if (p14 != nullptr) {
            p14->~Unk_7dfde0();
            p13->field_30->vf3(p14, p13->field_38, p13->field_40);
        }
        Unk_7cf960_Self_1d0_8* p15 = p13->field_8;
        p13->field_8 = nullptr;
        if (p15 != nullptr) {
            p15->vf0();
            p13->field_10->vf3(p15, p13->field_18, p13->field_20);
        }
        field_1d8->vf3(p13, field_1e0, field_1e8);
    }
    Unk_7cf960_Self_1b0* p16 = field_1b0;
    field_1b0 = nullptr;
    if (p16 != nullptr) {
        p16->vf0();
        field_1b8->vf3(p16, field_1c0, field_1c8);
    }
    Unk_7cf960_Self_190* p17 = field_190;
    field_190 = nullptr;
    if (p17 != nullptr) {
        p17->vf0();
        field_198->vf3(p17, field_1a0, field_1a8);
    }
    Unk_7cf960_Self_170* p18 = field_170;
    field_170 = nullptr;
    if (p18 != nullptr) {
        p18->vf0();
        field_178->vf3(p18, field_180, field_188);
    }
    Unk_7cf960_Self_150* p19 = field_150;
    field_150 = nullptr;
    if (p19 != nullptr) {
        p19->vf0();
        field_158->vf3(p19, field_160, field_168);
    }
    Unk_7cf960_Self_148* p20 = field_148;
    if (p20 != nullptr) {
        reinterpret_cast<Unk_7cf960_Self_148_48*>(&p20->field_48)->vf3();
        field_148 = nullptr;
    }
    void* p21 = field_98;
    field_98 = nullptr;
    if (p21 == nullptr) {
        return;
    }
    Unk_892b20(p21);
    field_a0->vf3(p21, field_a8, field_b0);
}

// 0x71007d0bf0
void Unk_7d0bf0(void* a0) {
    Unk_7d0bf0_Self* self = static_cast<Unk_7d0bf0_Self*>(a0);
    (self->*self->field_d0)();
}

// 0x71007d0c20
u64 Unk_7d0c20(Unk_7d0c10* a0, u16 a1) {
    Unk_7d0c20_Self* self = reinterpret_cast<Unk_7d0c20_Self*>(a0);
    self->field_2b6 = false;
    self->field_2b5_6 = false;
    Unk_892c10(self->field_b8);
    u64 r0 = Unk_8a7c00(static_cast<Unk_8a7ab0_Handle*>(self->field_f0));
    self->field_cc = 0;
    self->field_c8 = a1;
    self->field_2a8 = false;
    self->field_c2_0 = 1;
    self->field_d0 = &Unk_7cdac0_Self::Unk_7d0160;
    return r0;
}

// 0x71007d1bd0
bool Unk_7d1bd0(void* a0, void* a1) {
    Unk_7d1bd0_Self* self = static_cast<Unk_7d1bd0_Self*>(a0);
    u32* p1_ = static_cast<u32*>(a1);
    u32 v0 = *p1_;
    if (v0 == 0) {
        self->field_358->vf127(0, 1);
        ++*p1_;
        return false;
    }
    if (v0 == 1) {
        u32 l0;
        if (self->field_358->vf128(&l0)) {
            u32 v1 = l0;
            self->field_2c8 = &self->field_2ab;
            self->field_2ab = v1 != 0;
            self->field_2d0 = 1;
            return true;
        }
    }
    return false;
}

// 0x71007d3c30
u32 Unk_7d3c30(void* a0) {
    Unk_7d3c30_Self* self = static_cast<Unk_7d3c30_Self*>(a0);
    if (Unk_7c4c70_get(static_cast<const Unk_7c4c70*>(self->field_58)) != 0) {
        return 0;
    }
    if (Unk_7ca1c0_getField150(static_cast<const Unk_7ca1c0*>(self->field_58)) != 0) {
        return 0;
    }
    u32 r0 = Unk_7cad10_call(static_cast<const Unk_7cad10*>(self->field_58), self->field_2a6, 0);
    void* r1 = Unk_7ed1c0(static_cast<Unk_7ecc90_Con*>(
                              Unk_7fe1d0_getField8(static_cast<const Unk_7fe1d0*>(self->field_70))),
                          static_cast<u8>(r0), 0);
    if (r1 == nullptr) {
        return 0;
    }
    u32 r2 = Unk_7eef50(static_cast<const Unk_7ee6b0*>(r1), 0xd);
    if (r2 != 0) {
        u16 v0 = self->field_290;
        if (r2 < v0) {
            return (v0 - r2) * 0x64 / r2;
        }
        return 0;
    }
    return r2;
}

// 0x71007d3cf0
void Unk_7d3cf0(void* a0) {
    Unk_7d3cf0_Self* self = static_cast<Unk_7d3cf0_Self*>(a0);
    if (self->field_336 != 0) {
        u32 r0 = Unk_7ca1c0_getField150(static_cast<const Unk_7ca1c0*>(self->field_58));
        bool v0;
        if (r0 == 2 && Unk_7fc2f0(static_cast<const Unk_7fc430_Party*>(self->field_340)) == 0) {
            v0 = true;
        } else {
            v0 = false;
        }
        u16 v1 = self->field_336;
        Unk_8ac350(self->field_250, 2, v1 >> v0);
        Unk_8ac420(self->field_250, 2, 0);
        self->field_358->vf172(2, 1);
        self->field_2ac = false;
    }
    if (self->field_33a == 0) {
        return;
    }
    Unk_8ac350(self->field_250, 1,
               reinterpret_cast<u16*>(reinterpret_cast<u8*>(self) + 0x258)[self->field_2a6]);
    Unk_8ac420(self->field_250, 1, 0);
    self->field_358->vf172(static_cast<u64>(1), static_cast<u64>(1));
}
