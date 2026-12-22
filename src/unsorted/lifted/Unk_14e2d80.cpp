// Scope: common
// Lifted from the original's instructions by tools/liftgen.py: placeholder
// types and names. Rename and move once the owning classes are known.
#include <types.h>
#include <new>

struct Unk_14e1b60;
struct Unk_5cfaf0_Name;
struct Unk_67be10;
struct Unk_67be10_arg1;
struct Unk_239a418_Type {
    explicit Unk_239a418_Type(Unk_239a418_Type* parent) : field_0(parent) {}
    Unk_239a418_Type* field_0;
};
Unk_239a418_Type* Unk_e86260();
struct Unk_14e2d80_Arg1_0_48 {
    virtual void vf0();
    virtual void vf1();
    virtual void vf2();
    virtual u64 vf3();
};
struct Unk_14e2d80_Arg1_0 {
    u8 _0[0x48];
    u64 field_48;
};
PKMN_OFFSET_ASSERT(Unk_14e2d80_Arg1_0, field_48, 0x48);
struct Unk_14e2dd0_Self_58;
struct Unk_14e2dd0_Self_70;
struct Unk_14e2dd0_Self_78;
struct Unk_14e2dd0_Self_98;
struct Unk_14e2dd0_Self {
    u8 _0[0x58];
    Unk_14e2dd0_Self_58* field_58;
    u8 _60[0x10];
    Unk_14e2dd0_Self_70* field_70;
    Unk_14e2dd0_Self_78* field_78;
    u8 _80[0x18];
    Unk_14e2dd0_Self_98* field_98;
};
PKMN_OFFSET_ASSERT(Unk_14e2dd0_Self, field_58, 0x58);
PKMN_OFFSET_ASSERT(Unk_14e2dd0_Self, field_70, 0x70);
PKMN_OFFSET_ASSERT(Unk_14e2dd0_Self, field_78, 0x78);
PKMN_OFFSET_ASSERT(Unk_14e2dd0_Self, field_98, 0x98);
struct Unk_14e2dd0_Self_98_48 {
    virtual void vf0();
    virtual void vf1();
    virtual void vf2();
    virtual void vf3();
};
struct Unk_14e2dd0_Self_78_48 {
    virtual void vf0();
    virtual void vf1();
    virtual void vf2();
    virtual void vf3();
};
struct Unk_14e2dd0_Self_70_48 {
    virtual void vf0();
    virtual void vf1();
    virtual void vf2();
    virtual void vf3();
};
struct Unk_14e2dd0_Self_58_48 {
    virtual void vf0();
    virtual void vf1();
    virtual void vf2();
    virtual u64 vf3();
};
struct Unk_14e2dd0_Self_98 {
    u8 _0[0x48];
    u64 field_48;
};
PKMN_OFFSET_ASSERT(Unk_14e2dd0_Self_98, field_48, 0x48);
struct Unk_14e2dd0_Self_78 {
    u8 _0[0x48];
    u64 field_48;
};
PKMN_OFFSET_ASSERT(Unk_14e2dd0_Self_78, field_48, 0x48);
struct Unk_14e2dd0_Self_70 {
    u8 _0[0x48];
    u64 field_48;
};
PKMN_OFFSET_ASSERT(Unk_14e2dd0_Self_70, field_48, 0x48);
struct Unk_14e2dd0_Self_58 {
    u8 _0[0x48];
    u64 field_48;
};
PKMN_OFFSET_ASSERT(Unk_14e2dd0_Self_58, field_48, 0x48);
struct Unk_2444570_0 {
    virtual ~Unk_2444570_0();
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
    u8 _8[0x40];
};
struct Unk_2444570_48 {
    virtual void vf48_0();
    virtual void vf48_1();
    virtual void vf48_2();
    virtual void vf48_3();
    virtual void vf48_4();
    virtual void vf48_5();
};
struct Unk_2444570_50 {
    virtual void vf50_0();
    virtual void vf50_1();
    virtual void vf50_2();
};
struct Unk_2444570 : Unk_2444570_0, Unk_2444570_48, Unk_2444570_50 {
    ~Unk_2444570();
    Unk_2444570() {}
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
struct Unk_27e0630 {
    static Unk_239a418_Type* Unk_GetType() {
        static Unk_239a418_Type type(Unk_e86260());
        return &type;
    }
};
struct Unk_14e2f70_S0;
struct Unk_14e2f70_S6;
struct Unk_14e2f70_S4;
struct Unk_14e2f70_S2;
struct Unk_14e2f70_S1 {
    u8 _0[0x58];
    Unk_14e2f70_S0* field_58;
    u8 _60[0x10];
    Unk_14e2f70_S6* field_70;
    Unk_14e2f70_S4* field_78;
    u8 _80[0x18];
    Unk_14e2f70_S2* field_98;
};
PKMN_OFFSET_ASSERT(Unk_14e2f70_S1, field_58, 0x58);
PKMN_OFFSET_ASSERT(Unk_14e2f70_S1, field_70, 0x70);
PKMN_OFFSET_ASSERT(Unk_14e2f70_S1, field_78, 0x78);
PKMN_OFFSET_ASSERT(Unk_14e2f70_S1, field_98, 0x98);
struct Unk_14e2f70_S3 {
    virtual void vf0();
    virtual void vf1();
    virtual void vf2();
    virtual void vf3();
};
struct Unk_14e2f70_S5 {
    virtual void vf0();
    virtual void vf1();
    virtual void vf2();
    virtual void vf3();
};
struct Unk_14e2f70_S7 {
    virtual void vf0();
    virtual void vf1();
    virtual void vf2();
    virtual void vf3();
};
struct Unk_14e2f70_S8 {
    virtual void vf0();
    virtual void vf1();
    virtual void vf2();
    virtual u64 vf3();
};
struct Unk_14e2f70_S2 {
    u8 _0[0x48];
    u64 field_48;
};
PKMN_OFFSET_ASSERT(Unk_14e2f70_S2, field_48, 0x48);
struct Unk_14e2f70_S4 {
    u8 _0[0x48];
    u64 field_48;
};
PKMN_OFFSET_ASSERT(Unk_14e2f70_S4, field_48, 0x48);
struct Unk_14e2f70_S6 {
    u8 _0[0x48];
    u64 field_48;
};
PKMN_OFFSET_ASSERT(Unk_14e2f70_S6, field_48, 0x48);
struct Unk_14e2f70_S0 {
    u8 _0[0x48];
    u64 field_48;
};
PKMN_OFFSET_ASSERT(Unk_14e2f70_S0, field_48, 0x48);
struct Unk_14e3030_S0;
struct Unk_14e3030_S6;
struct Unk_14e3030_S4;
struct Unk_14e3030_S2;
struct Unk_14e3030_S1 {
    u8 _0[0x58];
    Unk_14e3030_S0* field_58;
    u8 _60[0x10];
    Unk_14e3030_S6* field_70;
    Unk_14e3030_S4* field_78;
    u8 _80[0x18];
    Unk_14e3030_S2* field_98;
};
PKMN_OFFSET_ASSERT(Unk_14e3030_S1, field_58, 0x58);
PKMN_OFFSET_ASSERT(Unk_14e3030_S1, field_70, 0x70);
PKMN_OFFSET_ASSERT(Unk_14e3030_S1, field_78, 0x78);
PKMN_OFFSET_ASSERT(Unk_14e3030_S1, field_98, 0x98);
struct Unk_14e3030_S3 {
    virtual void vf0();
    virtual void vf1();
    virtual void vf2();
    virtual void vf3();
};
struct Unk_14e3030_S5 {
    virtual void vf0();
    virtual void vf1();
    virtual void vf2();
    virtual void vf3();
};
struct Unk_14e3030_S7 {
    virtual void vf0();
    virtual void vf1();
    virtual void vf2();
    virtual void vf3();
};
struct Unk_14e3030_S8 {
    virtual void vf0();
    virtual void vf1();
    virtual void vf2();
    virtual u64 vf3();
};
struct Unk_14e3030_S2 {
    u8 _0[0x48];
    u64 field_48;
};
PKMN_OFFSET_ASSERT(Unk_14e3030_S2, field_48, 0x48);
struct Unk_14e3030_S4 {
    u8 _0[0x48];
    u64 field_48;
};
PKMN_OFFSET_ASSERT(Unk_14e3030_S4, field_48, 0x48);
struct Unk_14e3030_S6 {
    u8 _0[0x48];
    u64 field_48;
};
PKMN_OFFSET_ASSERT(Unk_14e3030_S6, field_48, 0x48);
struct Unk_14e3030_S0 {
    u8 _0[0x48];
    u64 field_48;
};
PKMN_OFFSET_ASSERT(Unk_14e3030_S0, field_48, 0x48);
struct Unk_14e31d0_S0;
struct Unk_14e31d0_S6;
struct Unk_14e31d0_S4;
struct Unk_14e31d0_S2;
struct Unk_14e31d0_S1 {
    u8 _0[0x58];
    Unk_14e31d0_S0* field_58;
    u8 _60[0x10];
    Unk_14e31d0_S6* field_70;
    Unk_14e31d0_S4* field_78;
    u8 _80[0x18];
    Unk_14e31d0_S2* field_98;
};
PKMN_OFFSET_ASSERT(Unk_14e31d0_S1, field_58, 0x58);
PKMN_OFFSET_ASSERT(Unk_14e31d0_S1, field_70, 0x70);
PKMN_OFFSET_ASSERT(Unk_14e31d0_S1, field_78, 0x78);
PKMN_OFFSET_ASSERT(Unk_14e31d0_S1, field_98, 0x98);
struct Unk_14e31d0_S3 {
    virtual void vf0();
    virtual void vf1();
    virtual void vf2();
    virtual void vf3();
};
struct Unk_14e31d0_S5 {
    virtual void vf0();
    virtual void vf1();
    virtual void vf2();
    virtual void vf3();
};
struct Unk_14e31d0_S7 {
    virtual void vf0();
    virtual void vf1();
    virtual void vf2();
    virtual void vf3();
};
struct Unk_14e31d0_S8 {
    virtual void vf0();
    virtual void vf1();
    virtual void vf2();
    virtual u64 vf3();
};
struct Unk_14e31d0_S2 {
    u8 _0[0x48];
    u64 field_48;
};
PKMN_OFFSET_ASSERT(Unk_14e31d0_S2, field_48, 0x48);
struct Unk_14e31d0_S4 {
    u8 _0[0x48];
    u64 field_48;
};
PKMN_OFFSET_ASSERT(Unk_14e31d0_S4, field_48, 0x48);
struct Unk_14e31d0_S6 {
    u8 _0[0x48];
    u64 field_48;
};
PKMN_OFFSET_ASSERT(Unk_14e31d0_S6, field_48, 0x48);
struct Unk_14e31d0_S0 {
    u8 _0[0x48];
    u64 field_48;
};
PKMN_OFFSET_ASSERT(Unk_14e31d0_S0, field_48, 0x48);
struct Unk_14e3290_S0;
struct Unk_14e3290_S6;
struct Unk_14e3290_S4;
struct Unk_14e3290_S2;
struct Unk_14e3290_S1 {
    u8 _0[0x58];
    Unk_14e3290_S0* field_58;
    u8 _60[0x10];
    Unk_14e3290_S6* field_70;
    Unk_14e3290_S4* field_78;
    u8 _80[0x18];
    Unk_14e3290_S2* field_98;
};
PKMN_OFFSET_ASSERT(Unk_14e3290_S1, field_58, 0x58);
PKMN_OFFSET_ASSERT(Unk_14e3290_S1, field_70, 0x70);
PKMN_OFFSET_ASSERT(Unk_14e3290_S1, field_78, 0x78);
PKMN_OFFSET_ASSERT(Unk_14e3290_S1, field_98, 0x98);
struct Unk_14e3290_S3 {
    virtual void vf0();
    virtual void vf1();
    virtual void vf2();
    virtual void vf3();
};
struct Unk_14e3290_S5 {
    virtual void vf0();
    virtual void vf1();
    virtual void vf2();
    virtual void vf3();
};
struct Unk_14e3290_S7 {
    virtual void vf0();
    virtual void vf1();
    virtual void vf2();
    virtual void vf3();
};
struct Unk_14e3290_S8 {
    virtual void vf0();
    virtual void vf1();
    virtual void vf2();
    virtual u64 vf3();
};
struct Unk_14e3290_S2 {
    u8 _0[0x48];
    u64 field_48;
};
PKMN_OFFSET_ASSERT(Unk_14e3290_S2, field_48, 0x48);
struct Unk_14e3290_S4 {
    u8 _0[0x48];
    u64 field_48;
};
PKMN_OFFSET_ASSERT(Unk_14e3290_S4, field_48, 0x48);
struct Unk_14e3290_S6 {
    u8 _0[0x48];
    u64 field_48;
};
PKMN_OFFSET_ASSERT(Unk_14e3290_S6, field_48, 0x48);
struct Unk_14e3290_S0 {
    u8 _0[0x48];
    u64 field_48;
};
PKMN_OFFSET_ASSERT(Unk_14e3290_S0, field_48, 0x48);
struct Unk_14e38b0_Self {
    u8 _0[0x228];
    u64 field_228;
    u64 field_230;
    u64 field_238;
    u64 field_240;
    u64 field_248;
    u64 field_250;
    u64 field_258;
    u8 _260[0x58];
    u64 field_2b8;
    u64 field_2c0;
    u64 field_2c8;
    u8 _2d0[0x8];
    u64 field_2d8;
    u64 field_2e0;
    u64 field_2e8;
    u8 _2f0[0x8];
    u64 field_2f8;
    u64 field_300;
    u64 field_308;
    u8 _310[0x8];
    u64 field_318;
    u64 field_320;
    u64 field_328;
    u8 _330[0x8];
    u64 field_338;
    u64 field_340;
    u64 field_348;
    u8 _350[0x8];
    u64 field_358;
    u64 field_360;
    u64 field_368;
    u8 _370[0x8];
    u64 field_378;
    u64 field_380;
    u64 field_388;
    u8 _390[0xe8];
    u8 field_478;
    u8 field_479;
    u8 field_47a;
    u8 field_47b;
    u8 field_47c;
    u8 field_47d;
    u8 field_47e;
};
PKMN_OFFSET_ASSERT(Unk_14e38b0_Self, field_228, 0x228);
PKMN_OFFSET_ASSERT(Unk_14e38b0_Self, field_230, 0x230);
PKMN_OFFSET_ASSERT(Unk_14e38b0_Self, field_238, 0x238);
PKMN_OFFSET_ASSERT(Unk_14e38b0_Self, field_240, 0x240);
PKMN_OFFSET_ASSERT(Unk_14e38b0_Self, field_248, 0x248);
PKMN_OFFSET_ASSERT(Unk_14e38b0_Self, field_250, 0x250);
PKMN_OFFSET_ASSERT(Unk_14e38b0_Self, field_258, 0x258);
PKMN_OFFSET_ASSERT(Unk_14e38b0_Self, field_2b8, 0x2b8);
PKMN_OFFSET_ASSERT(Unk_14e38b0_Self, field_2c0, 0x2c0);
PKMN_OFFSET_ASSERT(Unk_14e38b0_Self, field_2c8, 0x2c8);
PKMN_OFFSET_ASSERT(Unk_14e38b0_Self, field_2d8, 0x2d8);
PKMN_OFFSET_ASSERT(Unk_14e38b0_Self, field_2e0, 0x2e0);
PKMN_OFFSET_ASSERT(Unk_14e38b0_Self, field_2e8, 0x2e8);
PKMN_OFFSET_ASSERT(Unk_14e38b0_Self, field_2f8, 0x2f8);
PKMN_OFFSET_ASSERT(Unk_14e38b0_Self, field_300, 0x300);
PKMN_OFFSET_ASSERT(Unk_14e38b0_Self, field_308, 0x308);
PKMN_OFFSET_ASSERT(Unk_14e38b0_Self, field_318, 0x318);
PKMN_OFFSET_ASSERT(Unk_14e38b0_Self, field_320, 0x320);
PKMN_OFFSET_ASSERT(Unk_14e38b0_Self, field_328, 0x328);
PKMN_OFFSET_ASSERT(Unk_14e38b0_Self, field_338, 0x338);
PKMN_OFFSET_ASSERT(Unk_14e38b0_Self, field_340, 0x340);
PKMN_OFFSET_ASSERT(Unk_14e38b0_Self, field_348, 0x348);
PKMN_OFFSET_ASSERT(Unk_14e38b0_Self, field_358, 0x358);
PKMN_OFFSET_ASSERT(Unk_14e38b0_Self, field_360, 0x360);
PKMN_OFFSET_ASSERT(Unk_14e38b0_Self, field_368, 0x368);
PKMN_OFFSET_ASSERT(Unk_14e38b0_Self, field_378, 0x378);
PKMN_OFFSET_ASSERT(Unk_14e38b0_Self, field_380, 0x380);
PKMN_OFFSET_ASSERT(Unk_14e38b0_Self, field_388, 0x388);
PKMN_OFFSET_ASSERT(Unk_14e38b0_Self, field_478, 0x478);
PKMN_OFFSET_ASSERT(Unk_14e38b0_Self, field_479, 0x479);
PKMN_OFFSET_ASSERT(Unk_14e38b0_Self, field_47a, 0x47a);
PKMN_OFFSET_ASSERT(Unk_14e38b0_Self, field_47b, 0x47b);
PKMN_OFFSET_ASSERT(Unk_14e38b0_Self, field_47c, 0x47c);
PKMN_OFFSET_ASSERT(Unk_14e38b0_Self, field_47d, 0x47d);
PKMN_OFFSET_ASSERT(Unk_14e38b0_Self, field_47e, 0x47e);
struct Unk_14e3fb0_Self_98;
struct Unk_14e3fb0_Self {
    u8 _0[0x88];
    u64 field_88;
    u8 _90[0x8];
    Unk_14e3fb0_Self_98* field_98;
    u32 field_a0;
    u8 _a4[0x13c];
    u64 field_1e0;
    u64 field_1e8;
    u8 _1f0[0x90];
    u32 field_280;
    u8 _284[0xc];
    u32 field_290;
    u8 _294[0x1ed];
    bool field_481;
};
PKMN_OFFSET_ASSERT(Unk_14e3fb0_Self, field_88, 0x88);
PKMN_OFFSET_ASSERT(Unk_14e3fb0_Self, field_98, 0x98);
PKMN_OFFSET_ASSERT(Unk_14e3fb0_Self, field_a0, 0xa0);
PKMN_OFFSET_ASSERT(Unk_14e3fb0_Self, field_1e0, 0x1e0);
PKMN_OFFSET_ASSERT(Unk_14e3fb0_Self, field_1e8, 0x1e8);
PKMN_OFFSET_ASSERT(Unk_14e3fb0_Self, field_280, 0x280);
PKMN_OFFSET_ASSERT(Unk_14e3fb0_Self, field_290, 0x290);
PKMN_OFFSET_ASSERT(Unk_14e3fb0_Self, field_481, 0x481);
struct Unk_14e3fb0_Self_98 {
    virtual void vf0();
    virtual void vf1();
    virtual void vf2();
    virtual void vf3();
    virtual void vf4();
    virtual void vf5(void*, void*);
};
struct Unk_14e3fb0_Arg1 {
    u64 field_0;
    u64 field_8;
};
PKMN_OFFSET_ASSERT(Unk_14e3fb0_Arg1, field_0, 0x0);
PKMN_OFFSET_ASSERT(Unk_14e3fb0_Arg1, field_8, 0x8);
struct Unk_14e5990_Self_58;
struct Unk_14e5990_Self_70;
struct Unk_14e5990_Self_78;
struct Unk_14e5990_Self_98;
struct Unk_14e5990_Self {
    u8 _0[0x58];
    Unk_14e5990_Self_58* field_58;
    u8 _60[0x10];
    Unk_14e5990_Self_70* field_70;
    Unk_14e5990_Self_78* field_78;
    u8 _80[0x18];
    Unk_14e5990_Self_98* field_98;
};
PKMN_OFFSET_ASSERT(Unk_14e5990_Self, field_58, 0x58);
PKMN_OFFSET_ASSERT(Unk_14e5990_Self, field_70, 0x70);
PKMN_OFFSET_ASSERT(Unk_14e5990_Self, field_78, 0x78);
PKMN_OFFSET_ASSERT(Unk_14e5990_Self, field_98, 0x98);
struct Unk_14e5990_Self_98_48 {
    virtual void vf0();
    virtual void vf1();
    virtual void vf2();
    virtual void vf3();
};
struct Unk_14e5990_Self_78_48 {
    virtual void vf0();
    virtual void vf1();
    virtual void vf2();
    virtual void vf3();
};
struct Unk_14e5990_Self_70_48 {
    virtual void vf0();
    virtual void vf1();
    virtual void vf2();
    virtual void vf3();
};
struct Unk_14e5990_Self_58_48 {
    virtual void vf0();
    virtual void vf1();
    virtual void vf2();
    virtual u64 vf3();
};
struct Unk_14e5990_Self_98 {
    u8 _0[0x48];
    u64 field_48;
};
PKMN_OFFSET_ASSERT(Unk_14e5990_Self_98, field_48, 0x48);
struct Unk_14e5990_Self_78 {
    u8 _0[0x48];
    u64 field_48;
};
PKMN_OFFSET_ASSERT(Unk_14e5990_Self_78, field_48, 0x48);
struct Unk_14e5990_Self_70 {
    u8 _0[0x48];
    u64 field_48;
};
PKMN_OFFSET_ASSERT(Unk_14e5990_Self_70, field_48, 0x48);
struct Unk_14e5990_Self_58 {
    u8 _0[0x48];
    u64 field_48;
};
PKMN_OFFSET_ASSERT(Unk_14e5990_Self_58, field_48, 0x48);
struct Unk_14e5ae0_S0;
struct Unk_14e5ae0_S6;
struct Unk_14e5ae0_S4;
struct Unk_14e5ae0_S2;
struct Unk_14e5ae0_S1 {
    u8 _0[0x58];
    Unk_14e5ae0_S0* field_58;
    u8 _60[0x10];
    Unk_14e5ae0_S6* field_70;
    Unk_14e5ae0_S4* field_78;
    u8 _80[0x18];
    Unk_14e5ae0_S2* field_98;
};
PKMN_OFFSET_ASSERT(Unk_14e5ae0_S1, field_58, 0x58);
PKMN_OFFSET_ASSERT(Unk_14e5ae0_S1, field_70, 0x70);
PKMN_OFFSET_ASSERT(Unk_14e5ae0_S1, field_78, 0x78);
PKMN_OFFSET_ASSERT(Unk_14e5ae0_S1, field_98, 0x98);
struct Unk_14e5ae0_S3 {
    virtual void vf0();
    virtual void vf1();
    virtual void vf2();
    virtual void vf3();
};
struct Unk_14e5ae0_S5 {
    virtual void vf0();
    virtual void vf1();
    virtual void vf2();
    virtual void vf3();
};
struct Unk_14e5ae0_S7 {
    virtual void vf0();
    virtual void vf1();
    virtual void vf2();
    virtual void vf3();
};
struct Unk_14e5ae0_S8 {
    virtual void vf0();
    virtual void vf1();
    virtual void vf2();
    virtual u64 vf3();
};
struct Unk_14e5ae0_S2 {
    u8 _0[0x48];
    u64 field_48;
};
PKMN_OFFSET_ASSERT(Unk_14e5ae0_S2, field_48, 0x48);
struct Unk_14e5ae0_S4 {
    u8 _0[0x48];
    u64 field_48;
};
PKMN_OFFSET_ASSERT(Unk_14e5ae0_S4, field_48, 0x48);
struct Unk_14e5ae0_S6 {
    u8 _0[0x48];
    u64 field_48;
};
PKMN_OFFSET_ASSERT(Unk_14e5ae0_S6, field_48, 0x48);
struct Unk_14e5ae0_S0 {
    u8 _0[0x48];
    u64 field_48;
};
PKMN_OFFSET_ASSERT(Unk_14e5ae0_S0, field_48, 0x48);
struct Unk_14e5ba0_S0;
struct Unk_14e5ba0_S6;
struct Unk_14e5ba0_S4;
struct Unk_14e5ba0_S2;
struct Unk_14e5ba0_S1 {
    u8 _0[0x58];
    Unk_14e5ba0_S0* field_58;
    u8 _60[0x10];
    Unk_14e5ba0_S6* field_70;
    Unk_14e5ba0_S4* field_78;
    u8 _80[0x18];
    Unk_14e5ba0_S2* field_98;
};
PKMN_OFFSET_ASSERT(Unk_14e5ba0_S1, field_58, 0x58);
PKMN_OFFSET_ASSERT(Unk_14e5ba0_S1, field_70, 0x70);
PKMN_OFFSET_ASSERT(Unk_14e5ba0_S1, field_78, 0x78);
PKMN_OFFSET_ASSERT(Unk_14e5ba0_S1, field_98, 0x98);
struct Unk_14e5ba0_S3 {
    virtual void vf0();
    virtual void vf1();
    virtual void vf2();
    virtual void vf3();
};
struct Unk_14e5ba0_S5 {
    virtual void vf0();
    virtual void vf1();
    virtual void vf2();
    virtual void vf3();
};
struct Unk_14e5ba0_S7 {
    virtual void vf0();
    virtual void vf1();
    virtual void vf2();
    virtual void vf3();
};
struct Unk_14e5ba0_S8 {
    virtual void vf0();
    virtual void vf1();
    virtual void vf2();
    virtual u64 vf3();
};
struct Unk_14e5ba0_S2 {
    u8 _0[0x48];
    u64 field_48;
};
PKMN_OFFSET_ASSERT(Unk_14e5ba0_S2, field_48, 0x48);
struct Unk_14e5ba0_S4 {
    u8 _0[0x48];
    u64 field_48;
};
PKMN_OFFSET_ASSERT(Unk_14e5ba0_S4, field_48, 0x48);
struct Unk_14e5ba0_S6 {
    u8 _0[0x48];
    u64 field_48;
};
PKMN_OFFSET_ASSERT(Unk_14e5ba0_S6, field_48, 0x48);
struct Unk_14e5ba0_S0 {
    u8 _0[0x48];
    u64 field_48;
};
PKMN_OFFSET_ASSERT(Unk_14e5ba0_S0, field_48, 0x48);
struct Unk_14e5c80_S0;
struct Unk_14e5c80_S6;
struct Unk_14e5c80_S4;
struct Unk_14e5c80_S2;
struct Unk_14e5c80_S1 {
    u8 _0[0x58];
    Unk_14e5c80_S0* field_58;
    u8 _60[0x10];
    Unk_14e5c80_S6* field_70;
    Unk_14e5c80_S4* field_78;
    u8 _80[0x18];
    Unk_14e5c80_S2* field_98;
};
PKMN_OFFSET_ASSERT(Unk_14e5c80_S1, field_58, 0x58);
PKMN_OFFSET_ASSERT(Unk_14e5c80_S1, field_70, 0x70);
PKMN_OFFSET_ASSERT(Unk_14e5c80_S1, field_78, 0x78);
PKMN_OFFSET_ASSERT(Unk_14e5c80_S1, field_98, 0x98);
struct Unk_14e5c80_S3 {
    virtual void vf0();
    virtual void vf1();
    virtual void vf2();
    virtual void vf3();
};
struct Unk_14e5c80_S5 {
    virtual void vf0();
    virtual void vf1();
    virtual void vf2();
    virtual void vf3();
};
struct Unk_14e5c80_S7 {
    virtual void vf0();
    virtual void vf1();
    virtual void vf2();
    virtual void vf3();
};
struct Unk_14e5c80_S8 {
    virtual void vf0();
    virtual void vf1();
    virtual void vf2();
    virtual u64 vf3();
};
struct Unk_14e5c80_S2 {
    u8 _0[0x48];
    u64 field_48;
};
PKMN_OFFSET_ASSERT(Unk_14e5c80_S2, field_48, 0x48);
struct Unk_14e5c80_S4 {
    u8 _0[0x48];
    u64 field_48;
};
PKMN_OFFSET_ASSERT(Unk_14e5c80_S4, field_48, 0x48);
struct Unk_14e5c80_S6 {
    u8 _0[0x48];
    u64 field_48;
};
PKMN_OFFSET_ASSERT(Unk_14e5c80_S6, field_48, 0x48);
struct Unk_14e5c80_S0 {
    u8 _0[0x48];
    u64 field_48;
};
PKMN_OFFSET_ASSERT(Unk_14e5c80_S0, field_48, 0x48);
struct Unk_14e5d40_S0;
struct Unk_14e5d40_S6;
struct Unk_14e5d40_S4;
struct Unk_14e5d40_S2;
struct Unk_14e5d40_S1 {
    u8 _0[0x58];
    Unk_14e5d40_S0* field_58;
    u8 _60[0x10];
    Unk_14e5d40_S6* field_70;
    Unk_14e5d40_S4* field_78;
    u8 _80[0x18];
    Unk_14e5d40_S2* field_98;
};
PKMN_OFFSET_ASSERT(Unk_14e5d40_S1, field_58, 0x58);
PKMN_OFFSET_ASSERT(Unk_14e5d40_S1, field_70, 0x70);
PKMN_OFFSET_ASSERT(Unk_14e5d40_S1, field_78, 0x78);
PKMN_OFFSET_ASSERT(Unk_14e5d40_S1, field_98, 0x98);
struct Unk_14e5d40_S3 {
    virtual void vf0();
    virtual void vf1();
    virtual void vf2();
    virtual void vf3();
};
struct Unk_14e5d40_S5 {
    virtual void vf0();
    virtual void vf1();
    virtual void vf2();
    virtual void vf3();
};
struct Unk_14e5d40_S7 {
    virtual void vf0();
    virtual void vf1();
    virtual void vf2();
    virtual void vf3();
};
struct Unk_14e5d40_S8 {
    virtual void vf0();
    virtual void vf1();
    virtual void vf2();
    virtual u64 vf3();
};
struct Unk_14e5d40_S2 {
    u8 _0[0x48];
    u64 field_48;
};
PKMN_OFFSET_ASSERT(Unk_14e5d40_S2, field_48, 0x48);
struct Unk_14e5d40_S4 {
    u8 _0[0x48];
    u64 field_48;
};
PKMN_OFFSET_ASSERT(Unk_14e5d40_S4, field_48, 0x48);
struct Unk_14e5d40_S6 {
    u8 _0[0x48];
    u64 field_48;
};
PKMN_OFFSET_ASSERT(Unk_14e5d40_S6, field_48, 0x48);
struct Unk_14e5d40_S0 {
    u8 _0[0x48];
    u64 field_48;
};
PKMN_OFFSET_ASSERT(Unk_14e5d40_S0, field_48, 0x48);
struct Unk_14e61b0_Local18 {
    u32 field_0;
    u32 field_4;
};
PKMN_OFFSET_ASSERT(Unk_14e61b0_Local18, field_0, 0x0);
PKMN_OFFSET_ASSERT(Unk_14e61b0_Local18, field_4, 0x4);
struct Unk_14e61b0_Self {
    u8 _0[0x8];
    void* field_8;
    u8 _10[0x3f8];
    void* field_408;
};
PKMN_OFFSET_ASSERT(Unk_14e61b0_Self, field_8, 0x8);
PKMN_OFFSET_ASSERT(Unk_14e61b0_Self, field_408, 0x408);
struct Unk_14e64b0_Self_3b8;
struct Unk_14e64b0_Self_3b8_48 {
    virtual void vf0();
    virtual void vf1();
    virtual void vf2();
    virtual Unk_14e64b0_Self_3b8* vf3();
};
struct Unk_14e64b0_Self {
    u8 _0[0x3b8];
    Unk_14e64b0_Self_3b8* field_3b8;
};
PKMN_OFFSET_ASSERT(Unk_14e64b0_Self, field_3b8, 0x3b8);
struct Unk_14e64b0_Self_3b8 {
    u8 _0[0x48];
    u64 field_48;
};
PKMN_OFFSET_ASSERT(Unk_14e64b0_Self_3b8, field_48, 0x48);
struct Unk_14e6510_Self_408 {
    u8 _0[0xc];
    u32 field_c;
    u32 field_10;
    u8 _14[0x8];
    u32 field_1c;
};
PKMN_OFFSET_ASSERT(Unk_14e6510_Self_408, field_c, 0xc);
PKMN_OFFSET_ASSERT(Unk_14e6510_Self_408, field_10, 0x10);
PKMN_OFFSET_ASSERT(Unk_14e6510_Self_408, field_1c, 0x1c);
struct Unk_14e6510_Self {
    u8 _0[0x408];
    Unk_14e6510_Self_408* field_408;
};
PKMN_OFFSET_ASSERT(Unk_14e6510_Self, field_408, 0x408);
struct Unk_14e6510_Arg1 {
    u32 field_0;
    u32 field_4;
};
PKMN_OFFSET_ASSERT(Unk_14e6510_Arg1, field_0, 0x0);
PKMN_OFFSET_ASSERT(Unk_14e6510_Arg1, field_4, 0x4);
struct Unk_14e6540_Self_408 {};
struct Unk_14e6540_Self {
    u8 _0[0x408];
    Unk_14e6540_Self_408* field_408;
};
PKMN_OFFSET_ASSERT(Unk_14e6540_Self, field_408, 0x408);
struct Unk_14e6dd0_Self_408 {
    u8 _0[0xc];
    u32 field_c;
    u32 field_10;
    u8 _14[0x8];
    u32 field_1c;
};
PKMN_OFFSET_ASSERT(Unk_14e6dd0_Self_408, field_c, 0xc);
PKMN_OFFSET_ASSERT(Unk_14e6dd0_Self_408, field_10, 0x10);
PKMN_OFFSET_ASSERT(Unk_14e6dd0_Self_408, field_1c, 0x1c);
struct Unk_14e6dd0_Self {
    u8 _0[0x408];
    Unk_14e6dd0_Self_408* field_408;
};
PKMN_OFFSET_ASSERT(Unk_14e6dd0_Self, field_408, 0x408);
struct Unk_14e6dd0_Arg1 {
    u32 field_0;
    u32 field_4;
};
PKMN_OFFSET_ASSERT(Unk_14e6dd0_Arg1, field_0, 0x0);
PKMN_OFFSET_ASSERT(Unk_14e6dd0_Arg1, field_4, 0x4);
struct Unk_14e8180_Self {
    u8 _0[0x84];
    bool field_84;
};
PKMN_OFFSET_ASSERT(Unk_14e8180_Self, field_84, 0x84);
struct Unk_14e81e0_Local40;
struct Unk_5cfad0_Literal {
    Unk_14e81e0_Local40 Unk_5cfad0() const;
};
struct Unk_14e81e0_Local40_18_48 {
    virtual void vf0();
    virtual void vf1();
    virtual void vf2();
    virtual void vf3();
};
struct Unk_14e81e0_Local40_18;
struct Unk_14e81e0_Local40 {
    u8 _0[0x18];
    Unk_14e81e0_Local40_18* field_18;
};
PKMN_OFFSET_ASSERT(Unk_14e81e0_Local40, field_18, 0x18);
struct Unk_14e81e0_Self_408;
struct Unk_14e81e0_Self {
    u8 _0[0x84];
    u8 field_84;
    u8 _85[0x343];
    u32 field_3c8;
    u8 _3cc[0x3c];
    Unk_14e81e0_Self_408* field_408;
};
PKMN_OFFSET_ASSERT(Unk_14e81e0_Self, field_84, 0x84);
PKMN_OFFSET_ASSERT(Unk_14e81e0_Self, field_3c8, 0x3c8);
PKMN_OFFSET_ASSERT(Unk_14e81e0_Self, field_408, 0x408);
struct Unk_14e81e0_Self_408 {
    u8 _0[0x8];
    u32 field_8;
};
PKMN_OFFSET_ASSERT(Unk_14e81e0_Self_408, field_8, 0x8);
struct Unk_14e81e0_Local40_18 {
    u8 _0[0x48];
    u64 field_48;
};
PKMN_OFFSET_ASSERT(Unk_14e81e0_Local40_18, field_48, 0x48);
struct Unk_14e97b0_Self_58;
struct Unk_14e97b0_Self_60;
struct Unk_14e97b0_Self_68;
struct Unk_14e97b0_Self_78;
struct Unk_14e97b0_Self_80;
struct Unk_14e97b0_Self {
    u8 _0[0x58];
    Unk_14e97b0_Self_58* field_58;
    Unk_14e97b0_Self_60* field_60;
    Unk_14e97b0_Self_68* field_68;
    u8 _70[0x8];
    Unk_14e97b0_Self_78* field_78;
    Unk_14e97b0_Self_80* field_80;
};
PKMN_OFFSET_ASSERT(Unk_14e97b0_Self, field_58, 0x58);
PKMN_OFFSET_ASSERT(Unk_14e97b0_Self, field_60, 0x60);
PKMN_OFFSET_ASSERT(Unk_14e97b0_Self, field_68, 0x68);
PKMN_OFFSET_ASSERT(Unk_14e97b0_Self, field_78, 0x78);
PKMN_OFFSET_ASSERT(Unk_14e97b0_Self, field_80, 0x80);
struct Unk_14e97b0_Self_80_48 {
    virtual void vf0();
    virtual void vf1();
    virtual void vf2();
    virtual void vf3();
};
struct Unk_14e97b0_Self_78_48 {
    virtual void vf0();
    virtual void vf1();
    virtual void vf2();
    virtual void vf3();
};
struct Unk_14e97b0_Self_68_48 {
    virtual void vf0();
    virtual void vf1();
    virtual void vf2();
    virtual void vf3();
};
struct Unk_14e97b0_Self_60_48 {
    virtual void vf0();
    virtual void vf1();
    virtual void vf2();
    virtual void vf3();
};
struct Unk_14e97b0_Self_58_48 {
    virtual void vf0();
    virtual void vf1();
    virtual void vf2();
    virtual u64 vf3();
};
struct Unk_14e97b0_Self_80 {
    u8 _0[0x48];
    u64 field_48;
};
PKMN_OFFSET_ASSERT(Unk_14e97b0_Self_80, field_48, 0x48);
struct Unk_14e97b0_Self_78 {
    u8 _0[0x48];
    u64 field_48;
};
PKMN_OFFSET_ASSERT(Unk_14e97b0_Self_78, field_48, 0x48);
struct Unk_14e97b0_Self_68 {
    u8 _0[0x48];
    u64 field_48;
};
PKMN_OFFSET_ASSERT(Unk_14e97b0_Self_68, field_48, 0x48);
struct Unk_14e97b0_Self_60 {
    u8 _0[0x48];
    u64 field_48;
};
PKMN_OFFSET_ASSERT(Unk_14e97b0_Self_60, field_48, 0x48);
struct Unk_14e97b0_Self_58 {
    u8 _0[0x48];
    u64 field_48;
};
PKMN_OFFSET_ASSERT(Unk_14e97b0_Self_58, field_48, 0x48);
struct Unk_2444e90_0 {
    virtual ~Unk_2444e90_0();
    virtual void vf2();
    virtual void vf3();
    virtual void vf4();
    virtual void vf5();
    virtual void vf6();
    virtual void vf7();
    virtual void vf8();
    u8 _8[0x40];
};
struct Unk_2444e90_48 {
    virtual void vf48_0();
    virtual void vf48_1();
    virtual void vf48_2();
    virtual void vf48_3();
    virtual void vf48_4();
    virtual void vf48_5();
};
struct Unk_2444e90_50 {
    virtual void vf50_0();
    virtual void vf50_1();
    virtual void vf50_2();
};
struct Unk_2444e90 : Unk_2444e90_0, Unk_2444e90_48, Unk_2444e90_50 {
    ~Unk_2444e90();
    Unk_2444e90() {}
};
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
    Unk_23c44f8() {}
};
struct Unk_14e99a0_S0;
struct Unk_14e99a0_S8;
struct Unk_14e99a0_S6;
struct Unk_14e99a0_S4;
struct Unk_14e99a0_S2;
struct Unk_14e99a0_S1 {
    u8 _0[0x58];
    Unk_14e99a0_S0* field_58;
    Unk_14e99a0_S8* field_60;
    Unk_14e99a0_S6* field_68;
    u8 _70[0x8];
    Unk_14e99a0_S4* field_78;
    Unk_14e99a0_S2* field_80;
};
PKMN_OFFSET_ASSERT(Unk_14e99a0_S1, field_58, 0x58);
PKMN_OFFSET_ASSERT(Unk_14e99a0_S1, field_60, 0x60);
PKMN_OFFSET_ASSERT(Unk_14e99a0_S1, field_68, 0x68);
PKMN_OFFSET_ASSERT(Unk_14e99a0_S1, field_78, 0x78);
PKMN_OFFSET_ASSERT(Unk_14e99a0_S1, field_80, 0x80);
struct Unk_14e99a0_S3 {
    virtual void vf0();
    virtual void vf1();
    virtual void vf2();
    virtual void vf3();
};
struct Unk_14e99a0_S5 {
    virtual void vf0();
    virtual void vf1();
    virtual void vf2();
    virtual void vf3();
};
struct Unk_14e99a0_S7 {
    virtual void vf0();
    virtual void vf1();
    virtual void vf2();
    virtual void vf3();
};
struct Unk_14e99a0_S9 {
    virtual void vf0();
    virtual void vf1();
    virtual void vf2();
    virtual void vf3();
};
struct Unk_14e99a0_S10 {
    virtual void vf0();
    virtual void vf1();
    virtual void vf2();
    virtual u64 vf3();
};
struct Unk_14e99a0_S2 {
    u8 _0[0x48];
    u64 field_48;
};
PKMN_OFFSET_ASSERT(Unk_14e99a0_S2, field_48, 0x48);
struct Unk_14e99a0_S4 {
    u8 _0[0x48];
    u64 field_48;
};
PKMN_OFFSET_ASSERT(Unk_14e99a0_S4, field_48, 0x48);
struct Unk_14e99a0_S6 {
    u8 _0[0x48];
    u64 field_48;
};
PKMN_OFFSET_ASSERT(Unk_14e99a0_S6, field_48, 0x48);
struct Unk_14e99a0_S8 {
    u8 _0[0x48];
    u64 field_48;
};
PKMN_OFFSET_ASSERT(Unk_14e99a0_S8, field_48, 0x48);
struct Unk_14e99a0_S0 {
    u8 _0[0x48];
    u64 field_48;
};
PKMN_OFFSET_ASSERT(Unk_14e99a0_S0, field_48, 0x48);
struct Unk_14e9b80_S0;
struct Unk_14e9b80_S8;
struct Unk_14e9b80_S6;
struct Unk_14e9b80_S4;
struct Unk_14e9b80_S2;
struct Unk_14e9b80_S1 {
    u8 _0[0x58];
    Unk_14e9b80_S0* field_58;
    Unk_14e9b80_S8* field_60;
    Unk_14e9b80_S6* field_68;
    u8 _70[0x8];
    Unk_14e9b80_S4* field_78;
    Unk_14e9b80_S2* field_80;
};
PKMN_OFFSET_ASSERT(Unk_14e9b80_S1, field_58, 0x58);
PKMN_OFFSET_ASSERT(Unk_14e9b80_S1, field_60, 0x60);
PKMN_OFFSET_ASSERT(Unk_14e9b80_S1, field_68, 0x68);
PKMN_OFFSET_ASSERT(Unk_14e9b80_S1, field_78, 0x78);
PKMN_OFFSET_ASSERT(Unk_14e9b80_S1, field_80, 0x80);
struct Unk_14e9b80_S3 {
    virtual void vf0();
    virtual void vf1();
    virtual void vf2();
    virtual void vf3();
};
struct Unk_14e9b80_S5 {
    virtual void vf0();
    virtual void vf1();
    virtual void vf2();
    virtual void vf3();
};
struct Unk_14e9b80_S7 {
    virtual void vf0();
    virtual void vf1();
    virtual void vf2();
    virtual void vf3();
};
struct Unk_14e9b80_S9 {
    virtual void vf0();
    virtual void vf1();
    virtual void vf2();
    virtual void vf3();
};
struct Unk_14e9b80_S10 {
    virtual void vf0();
    virtual void vf1();
    virtual void vf2();
    virtual u64 vf3();
};
struct Unk_14e9b80_S2 {
    u8 _0[0x48];
    u64 field_48;
};
PKMN_OFFSET_ASSERT(Unk_14e9b80_S2, field_48, 0x48);
struct Unk_14e9b80_S4 {
    u8 _0[0x48];
    u64 field_48;
};
PKMN_OFFSET_ASSERT(Unk_14e9b80_S4, field_48, 0x48);
struct Unk_14e9b80_S6 {
    u8 _0[0x48];
    u64 field_48;
};
PKMN_OFFSET_ASSERT(Unk_14e9b80_S6, field_48, 0x48);
struct Unk_14e9b80_S8 {
    u8 _0[0x48];
    u64 field_48;
};
PKMN_OFFSET_ASSERT(Unk_14e9b80_S8, field_48, 0x48);
struct Unk_14e9b80_S0 {
    u8 _0[0x48];
    u64 field_48;
};
PKMN_OFFSET_ASSERT(Unk_14e9b80_S0, field_48, 0x48);
void Unk_14e1b70(void*, void*);
void Unk_67be10_call(Unk_67be10*, const Unk_67be10_arg1*);
void Unk_14e3a80(void*);
void Unk_14e3e60(void*);
void Unk_14e1b60_set(Unk_14e1b60*, bool);
void Unk_14f40a0(void*, void*, void*);
void Unk_14f4510(void*, u64);
void Unk_14f4600(void*, u32);
void Unk_14e7db0(void*, u32);
bool Unk_14e77c0(void*, u64, u64);
void Unk_14e7580(void*, u64, u64);
void Unk_1502120(const Unk_5cfaf0_Name&);
extern Unk_5cfad0_Literal Unk_2444e78 __attribute__((visibility("hidden")));

// 0x71014e2d80
Unk_14e2d80_Arg1_0* Unk_14e2d80(void* a0, void* a1) {
    Unk_14e2d80_Arg1_0** p1_ = static_cast<Unk_14e2d80_Arg1_0**>(a1);
    Unk_14e2d80_Arg1_0* p0 = *p1_;
    *p1_ = nullptr;
    Unk_14e2d80_Arg1_0* l0;
    l0 = p0;
    Unk_14e1b70(a0, &l0);
    Unk_14e2d80_Arg1_0* p1 = l0;
    if (p1 != nullptr) {
        u64 r0 = reinterpret_cast<Unk_14e2d80_Arg1_0_48*>(&p1->field_48)->vf3();
        l0 = nullptr;
        return reinterpret_cast<Unk_14e2d80_Arg1_0*>(r0);
    }
    return p1;
}

// 0x71014e2dd0
Unk_14e2dd0_Self_58* Unk_14e2dd0(void* a0) {
    Unk_14e2dd0_Self* self = static_cast<Unk_14e2dd0_Self*>(a0);
    new (self) Unk_2444570;
    Unk_14e2dd0_Self_98* p0 = self->field_98;
    if (p0 != nullptr) {
        reinterpret_cast<Unk_14e2dd0_Self_98_48*>(&p0->field_48)->vf3();
        self->field_98 = nullptr;
    }
    Unk_14e2dd0_Self_78* p1 = self->field_78;
    if (p1 != nullptr) {
        reinterpret_cast<Unk_14e2dd0_Self_78_48*>(&p1->field_48)->vf3();
        self->field_78 = nullptr;
    }
    Unk_14e2dd0_Self_70* p2 = self->field_70;
    if (p2 != nullptr) {
        reinterpret_cast<Unk_14e2dd0_Self_70_48*>(&p2->field_48)->vf3();
        self->field_70 = nullptr;
    }
    Unk_14e2dd0_Self_58* p3 = self->field_58;
    new (self) Unk_239a418;
    if (p3 != nullptr) {
        u64 r0 = reinterpret_cast<Unk_14e2dd0_Self_58_48*>(&p3->field_48)->vf3();
        self->field_58 = nullptr;
        return reinterpret_cast<Unk_14e2dd0_Self_58*>(r0);
    }
    return p3;
}

// 0x71014e2e90
Unk_239a418_Type* Unk_14e2e90() {
    return Unk_27e0630::Unk_GetType();
}

// 0x71014e2f70
Unk_14e2f70_S0* Unk_14e2f70(void* a0) {
    Unk_14e2f70_S1* self = reinterpret_cast<Unk_14e2f70_S1*>(static_cast<u8*>(a0) - 0x48);
    new (self) Unk_2444570;
    Unk_14e2f70_S2* p0 = self->field_98;
    if (p0 != nullptr) {
        reinterpret_cast<Unk_14e2f70_S3*>(&p0->field_48)->vf3();
        self->field_98 = nullptr;
    }
    Unk_14e2f70_S4* p1 = self->field_78;
    if (p1 != nullptr) {
        reinterpret_cast<Unk_14e2f70_S5*>(&p1->field_48)->vf3();
        self->field_78 = nullptr;
    }
    Unk_14e2f70_S6* p2 = self->field_70;
    if (p2 != nullptr) {
        reinterpret_cast<Unk_14e2f70_S7*>(&p2->field_48)->vf3();
        self->field_70 = nullptr;
    }
    Unk_14e2f70_S0* p3 = self->field_58;
    new (self) Unk_239a418;
    if (p3 != nullptr) {
        u64 r0 = reinterpret_cast<Unk_14e2f70_S8*>(&p3->field_48)->vf3();
        self->field_58 = nullptr;
        return reinterpret_cast<Unk_14e2f70_S0*>(r0);
    }
    return p3;
}

// 0x71014e3030
Unk_14e3030_S0* Unk_14e3030(void* a0) {
    Unk_14e3030_S1* self = reinterpret_cast<Unk_14e3030_S1*>(static_cast<u8*>(a0) - 0x48);
    new (self) Unk_2444570;
    Unk_14e3030_S2* p0 = self->field_98;
    if (p0 != nullptr) {
        reinterpret_cast<Unk_14e3030_S3*>(&p0->field_48)->vf3();
        self->field_98 = nullptr;
    }
    Unk_14e3030_S4* p1 = self->field_78;
    if (p1 != nullptr) {
        reinterpret_cast<Unk_14e3030_S5*>(&p1->field_48)->vf3();
        self->field_78 = nullptr;
    }
    Unk_14e3030_S6* p2 = self->field_70;
    if (p2 != nullptr) {
        reinterpret_cast<Unk_14e3030_S7*>(&p2->field_48)->vf3();
        self->field_70 = nullptr;
    }
    Unk_14e3030_S0* p3 = self->field_58;
    new (self) Unk_239a418;
    if (p3 != nullptr) {
        u64 r0 = reinterpret_cast<Unk_14e3030_S8*>(&p3->field_48)->vf3();
        self->field_58 = nullptr;
        return reinterpret_cast<Unk_14e3030_S0*>(r0);
    }
    return p3;
}

// 0x71014e3160
Unk_239a418_Type* Unk_14e3160() {
    return Unk_27e0630::Unk_GetType();
}

// 0x71014e31d0
Unk_14e31d0_S0* Unk_14e31d0(void* a0) {
    Unk_14e31d0_S1* self = reinterpret_cast<Unk_14e31d0_S1*>(static_cast<u8*>(a0) - 0x50);
    new (self) Unk_2444570;
    Unk_14e31d0_S2* p0 = self->field_98;
    if (p0 != nullptr) {
        reinterpret_cast<Unk_14e31d0_S3*>(&p0->field_48)->vf3();
        self->field_98 = nullptr;
    }
    Unk_14e31d0_S4* p1 = self->field_78;
    if (p1 != nullptr) {
        reinterpret_cast<Unk_14e31d0_S5*>(&p1->field_48)->vf3();
        self->field_78 = nullptr;
    }
    Unk_14e31d0_S6* p2 = self->field_70;
    if (p2 != nullptr) {
        reinterpret_cast<Unk_14e31d0_S7*>(&p2->field_48)->vf3();
        self->field_70 = nullptr;
    }
    Unk_14e31d0_S0* p3 = self->field_58;
    new (self) Unk_239a418;
    if (p3 != nullptr) {
        u64 r0 = reinterpret_cast<Unk_14e31d0_S8*>(&p3->field_48)->vf3();
        self->field_58 = nullptr;
        return reinterpret_cast<Unk_14e31d0_S0*>(r0);
    }
    return p3;
}

// 0x71014e3290
Unk_14e3290_S0* Unk_14e3290(void* a0) {
    Unk_14e3290_S1* self = reinterpret_cast<Unk_14e3290_S1*>(static_cast<u8*>(a0) - 0x50);
    new (self) Unk_2444570;
    Unk_14e3290_S2* p0 = self->field_98;
    if (p0 != nullptr) {
        reinterpret_cast<Unk_14e3290_S3*>(&p0->field_48)->vf3();
        self->field_98 = nullptr;
    }
    Unk_14e3290_S4* p1 = self->field_78;
    if (p1 != nullptr) {
        reinterpret_cast<Unk_14e3290_S5*>(&p1->field_48)->vf3();
        self->field_78 = nullptr;
    }
    Unk_14e3290_S6* p2 = self->field_70;
    if (p2 != nullptr) {
        reinterpret_cast<Unk_14e3290_S7*>(&p2->field_48)->vf3();
        self->field_70 = nullptr;
    }
    Unk_14e3290_S0* p3 = self->field_58;
    new (self) Unk_239a418;
    if (p3 != nullptr) {
        u64 r0 = reinterpret_cast<Unk_14e3290_S8*>(&p3->field_48)->vf3();
        self->field_58 = nullptr;
        return reinterpret_cast<Unk_14e3290_S0*>(r0);
    }
    return p3;
}

// 0x71014e3670
void Unk_14e3670(u64 a0, u32 a1, void* a2) {
    void** p2_ = static_cast<void**>(a2);
    Unk_67be10_call(static_cast<Unk_67be10*>(reinterpret_cast<void**>(
                        reinterpret_cast<u8*>(reinterpret_cast<void*>(a0)) + 0x1f0)[a1]),
                    static_cast<const Unk_67be10_arg1*>(*p2_));
}

// 0x71014e38b0
void Unk_14e38b0(void* a0) {
    Unk_14e38b0_Self* self = static_cast<Unk_14e38b0_Self*>(a0);
    self->field_258 = 0;
    self->field_250 = 0;
    self->field_248 = 0;
    self->field_240 = 0;
    self->field_238 = 0;
    self->field_230 = 0;
    self->field_228 = 0;
    if (self->field_478 != 0) {
        self->field_2c0 = reinterpret_cast<u64>("Play_UI_common_decide");
        self->field_2b8 = 0x2d329dd9170feaaf;
        self->field_478 = 0;
        self->field_2c8 = 0x15;
    }
    if (self->field_479 != 0) {
        self->field_2e0 = reinterpret_cast<u64>("Play_UI_common_decide");
        self->field_2d8 = 0x2d329dd9170feaaf;
        self->field_479 = 0;
        self->field_2e8 = 0x15;
    }
    if (self->field_47a != 0) {
        self->field_300 = reinterpret_cast<u64>("Play_UI_common_decide");
        self->field_2f8 = 0x2d329dd9170feaaf;
        self->field_47a = 0;
        self->field_308 = 0x15;
    }
    if (self->field_47b != 0) {
        self->field_320 = reinterpret_cast<u64>("Play_UI_common_decide");
        self->field_318 = 0x2d329dd9170feaaf;
        self->field_47b = 0;
        self->field_328 = 0x15;
    }
    if (self->field_47c != 0) {
        self->field_340 = reinterpret_cast<u64>("Play_UI_common_decide");
        self->field_338 = 0x2d329dd9170feaaf;
        self->field_47c = 0;
        self->field_348 = 0x15;
    }
    if (self->field_47d != 0) {
        self->field_360 = reinterpret_cast<u64>("Play_UI_common_decide");
        self->field_358 = 0x2d329dd9170feaaf;
        self->field_47d = 0;
        self->field_368 = 0x15;
    }
    if (self->field_47e == 0) {
        return;
    }
    self->field_378 = 0x2d329dd9170feaaf;
    self->field_380 = reinterpret_cast<u64>("Play_UI_common_decide");
    self->field_388 = 0x15;
    self->field_47e = 0;
}

// 0x71014e3fb0
void Unk_14e3fb0(void* a0, void* a1, u32 a2) {
    Unk_14e3fb0_Self* self = static_cast<Unk_14e3fb0_Self*>(a0);
    Unk_14e3fb0_Arg1* p1_ = static_cast<Unk_14e3fb0_Arg1*>(a1);
    self->field_290 = a2;
    self->field_481 = false;
    self->field_a0 = 4;
    Unk_14e3a80(self);
    Unk_14e3e60(self);
    u64 v0 = self->field_88;
    Unk_14e3fb0_Self_98* p0 = self->field_98;
    u64 l0;
    l0 = v0;
    p0->vf5(&l0, p1_);
    self->field_1e8 = p1_->field_8;
    self->field_1e0 = p1_->field_0;
    self->field_280 = 1;
    Unk_14e1b60_set(reinterpret_cast<Unk_14e1b60*>(self), true);
}

// 0x71014e5990
Unk_14e5990_Self_58* Unk_14e5990(void* a0) {
    Unk_14e5990_Self* self = static_cast<Unk_14e5990_Self*>(a0);
    new (self) Unk_2444570;
    Unk_14e5990_Self_98* p0 = self->field_98;
    if (p0 != nullptr) {
        reinterpret_cast<Unk_14e5990_Self_98_48*>(&p0->field_48)->vf3();
        self->field_98 = nullptr;
    }
    Unk_14e5990_Self_78* p1 = self->field_78;
    if (p1 != nullptr) {
        reinterpret_cast<Unk_14e5990_Self_78_48*>(&p1->field_48)->vf3();
        self->field_78 = nullptr;
    }
    Unk_14e5990_Self_70* p2 = self->field_70;
    if (p2 != nullptr) {
        reinterpret_cast<Unk_14e5990_Self_70_48*>(&p2->field_48)->vf3();
        self->field_70 = nullptr;
    }
    Unk_14e5990_Self_58* p3 = self->field_58;
    new (self) Unk_239a418;
    if (p3 != nullptr) {
        u64 r0 = reinterpret_cast<Unk_14e5990_Self_58_48*>(&p3->field_48)->vf3();
        self->field_58 = nullptr;
        return reinterpret_cast<Unk_14e5990_Self_58*>(r0);
    }
    return p3;
}

// 0x71014e5ae0
Unk_14e5ae0_S0* Unk_14e5ae0(void* a0) {
    Unk_14e5ae0_S1* self = reinterpret_cast<Unk_14e5ae0_S1*>(static_cast<u8*>(a0) - 0x48);
    new (self) Unk_2444570;
    Unk_14e5ae0_S2* p0 = self->field_98;
    if (p0 != nullptr) {
        reinterpret_cast<Unk_14e5ae0_S3*>(&p0->field_48)->vf3();
        self->field_98 = nullptr;
    }
    Unk_14e5ae0_S4* p1 = self->field_78;
    if (p1 != nullptr) {
        reinterpret_cast<Unk_14e5ae0_S5*>(&p1->field_48)->vf3();
        self->field_78 = nullptr;
    }
    Unk_14e5ae0_S6* p2 = self->field_70;
    if (p2 != nullptr) {
        reinterpret_cast<Unk_14e5ae0_S7*>(&p2->field_48)->vf3();
        self->field_70 = nullptr;
    }
    Unk_14e5ae0_S0* p3 = self->field_58;
    new (self) Unk_239a418;
    if (p3 != nullptr) {
        u64 r0 = reinterpret_cast<Unk_14e5ae0_S8*>(&p3->field_48)->vf3();
        self->field_58 = nullptr;
        return reinterpret_cast<Unk_14e5ae0_S0*>(r0);
    }
    return p3;
}

// 0x71014e5ba0
Unk_14e5ba0_S0* Unk_14e5ba0(void* a0) {
    Unk_14e5ba0_S1* self = reinterpret_cast<Unk_14e5ba0_S1*>(static_cast<u8*>(a0) - 0x48);
    new (self) Unk_2444570;
    Unk_14e5ba0_S2* p0 = self->field_98;
    if (p0 != nullptr) {
        reinterpret_cast<Unk_14e5ba0_S3*>(&p0->field_48)->vf3();
        self->field_98 = nullptr;
    }
    Unk_14e5ba0_S4* p1 = self->field_78;
    if (p1 != nullptr) {
        reinterpret_cast<Unk_14e5ba0_S5*>(&p1->field_48)->vf3();
        self->field_78 = nullptr;
    }
    Unk_14e5ba0_S6* p2 = self->field_70;
    if (p2 != nullptr) {
        reinterpret_cast<Unk_14e5ba0_S7*>(&p2->field_48)->vf3();
        self->field_70 = nullptr;
    }
    Unk_14e5ba0_S0* p3 = self->field_58;
    new (self) Unk_239a418;
    if (p3 != nullptr) {
        u64 r0 = reinterpret_cast<Unk_14e5ba0_S8*>(&p3->field_48)->vf3();
        self->field_58 = nullptr;
        return reinterpret_cast<Unk_14e5ba0_S0*>(r0);
    }
    return p3;
}

// 0x71014e5c80
Unk_14e5c80_S0* Unk_14e5c80(void* a0) {
    Unk_14e5c80_S1* self = reinterpret_cast<Unk_14e5c80_S1*>(static_cast<u8*>(a0) - 0x50);
    new (self) Unk_2444570;
    Unk_14e5c80_S2* p0 = self->field_98;
    if (p0 != nullptr) {
        reinterpret_cast<Unk_14e5c80_S3*>(&p0->field_48)->vf3();
        self->field_98 = nullptr;
    }
    Unk_14e5c80_S4* p1 = self->field_78;
    if (p1 != nullptr) {
        reinterpret_cast<Unk_14e5c80_S5*>(&p1->field_48)->vf3();
        self->field_78 = nullptr;
    }
    Unk_14e5c80_S6* p2 = self->field_70;
    if (p2 != nullptr) {
        reinterpret_cast<Unk_14e5c80_S7*>(&p2->field_48)->vf3();
        self->field_70 = nullptr;
    }
    Unk_14e5c80_S0* p3 = self->field_58;
    new (self) Unk_239a418;
    if (p3 != nullptr) {
        u64 r0 = reinterpret_cast<Unk_14e5c80_S8*>(&p3->field_48)->vf3();
        self->field_58 = nullptr;
        return reinterpret_cast<Unk_14e5c80_S0*>(r0);
    }
    return p3;
}

// 0x71014e5d40
Unk_14e5d40_S0* Unk_14e5d40(void* a0) {
    Unk_14e5d40_S1* self = reinterpret_cast<Unk_14e5d40_S1*>(static_cast<u8*>(a0) - 0x50);
    new (self) Unk_2444570;
    Unk_14e5d40_S2* p0 = self->field_98;
    if (p0 != nullptr) {
        reinterpret_cast<Unk_14e5d40_S3*>(&p0->field_48)->vf3();
        self->field_98 = nullptr;
    }
    Unk_14e5d40_S4* p1 = self->field_78;
    if (p1 != nullptr) {
        reinterpret_cast<Unk_14e5d40_S5*>(&p1->field_48)->vf3();
        self->field_78 = nullptr;
    }
    Unk_14e5d40_S6* p2 = self->field_70;
    if (p2 != nullptr) {
        reinterpret_cast<Unk_14e5d40_S7*>(&p2->field_48)->vf3();
        self->field_70 = nullptr;
    }
    Unk_14e5d40_S0* p3 = self->field_58;
    new (self) Unk_239a418;
    if (p3 != nullptr) {
        u64 r0 = reinterpret_cast<Unk_14e5d40_S8*>(&p3->field_48)->vf3();
        self->field_58 = nullptr;
        return reinterpret_cast<Unk_14e5d40_S0*>(r0);
    }
    return p3;
}

// 0x71014e61b0
void Unk_14e61b0(void* a0, u32 a1, u32 a2) {
    Unk_14e61b0_Self* self = static_cast<Unk_14e61b0_Self*>(a0);
    void* p0 = self->field_408;
    Unk_14e61b0_Local18 l0;
    l0.field_0 = a1;
    l0.field_4 = a2;
    Unk_14f40a0(p0, &l0, self->field_8);
}

// 0x71014e64b0
Unk_14e64b0_Self_3b8* Unk_14e64b0(void* a0, void* a1) {
    Unk_14e64b0_Self* self = static_cast<Unk_14e64b0_Self*>(a0);
    Unk_14e64b0_Self_3b8** p1_ = static_cast<Unk_14e64b0_Self_3b8**>(a1);
    Unk_14e64b0_Self_3b8* p0 = *p1_;
    if (p0 != nullptr) {
        reinterpret_cast<Unk_14e64b0_Self_3b8_48*>(&p0->field_48)->vf2();
    }
    Unk_14e64b0_Self_3b8* p1 = self->field_3b8;
    self->field_3b8 = p0;
    if (p1 != nullptr) {
        return reinterpret_cast<Unk_14e64b0_Self_3b8_48*>(&p1->field_48)->vf3();
    }
    return p1;
}

// 0x71014e6510
void Unk_14e6510(void* a0, void* a1) {
    Unk_14e6510_Self* self = static_cast<Unk_14e6510_Self*>(a0);
    Unk_14e6510_Arg1* p1_ = static_cast<Unk_14e6510_Arg1*>(a1);
    Unk_14e6510_Self_408* p0 = self->field_408;
    u32 v0 = p0->field_1c;
    u32 v1 = p1_->field_0;
    if (v0 != 0) {
        u32 v2 = p0->field_10;
        u32 v3 = p1_->field_4;
        Unk_14f4510(p0, static_cast<u64>(v3 + v2 * v1));
        return;
    }
    u32 v4 = p1_->field_4;
    u32 v5 = p0->field_c;
    Unk_14f4510(p0, static_cast<u64>(v1 + v5 * v4));
}

// 0x71014e6540
u64 Unk_14e6540(void* a0) {
    Unk_14e6540_Self* self = static_cast<Unk_14e6540_Self*>(a0);
    return *reinterpret_cast<u64*>(reinterpret_cast<u8*>(self->field_408) + 0xc);
}

// 0x71014e6dd0
void Unk_14e6dd0(void* a0, void* a1) {
    Unk_14e6dd0_Self* self = static_cast<Unk_14e6dd0_Self*>(a0);
    Unk_14e6dd0_Arg1* p1_ = static_cast<Unk_14e6dd0_Arg1*>(a1);
    Unk_14e6dd0_Self_408* p0 = self->field_408;
    u32 v0 = p0->field_1c;
    u32 v1 = p1_->field_0;
    if (v0 != 0) {
        u32 v2 = p0->field_10;
        u32 v3 = p1_->field_4;
        Unk_14f4600(p0, v3 + v2 * v1);
        return;
    }
    u32 v4 = p1_->field_4;
    u32 v5 = p0->field_c;
    Unk_14f4600(p0, v1 + v5 * v4);
}

// 0x71014e8010
bool Unk_14e8010(u64 a0, u32 a1) {
    Unk_14e7db0(reinterpret_cast<void*>(a0 - 0xa0), a1);
    return true;
}

// 0x71014e8180
bool Unk_14e8180(void* a0, u32 a1) {
    Unk_14e8180_Self* self = static_cast<Unk_14e8180_Self*>(a0);
    if (a1 != 0) {
        return true;
    }
    self->field_84 = false;
    Unk_14e1b60_set(reinterpret_cast<Unk_14e1b60*>(self), true);
    return true;
}

// 0x71014e81e0
bool Unk_14e81e0(void* a0, u32 a1) {
    Unk_14e81e0_Self* self = static_cast<Unk_14e81e0_Self*>(a0);
    Unk_14e81e0_Self_408* p0 = self->field_408;
    u32 v0 = self->field_3c8;
    u32 v1 = p0->field_8;
    if (a1 != 0) {
        if (!Unk_14e77c0(self, static_cast<u64>(v0), static_cast<u64>(v1))) {
            return false;
        }
        self->field_84 = 1;
        Unk_14e1b60_set(reinterpret_cast<Unk_14e1b60*>(self), false);
        return true;
    }
    Unk_14e7580(self, static_cast<u64>(v0), static_cast<u64>(v1));
    Unk_14e81e0_Local40 l0 = (&Unk_2444e78)->Unk_5cfad0();
    Unk_1502120(*reinterpret_cast<Unk_5cfaf0_Name*>(&l0));
    Unk_14e81e0_Local40_18* p1 = l0.field_18;
    if (p1 != nullptr) {
        reinterpret_cast<Unk_14e81e0_Local40_18_48*>(&p1->field_48)->vf3();
        l0.field_18 = nullptr;
    }
    return true;
}

// 0x71014e97b0
Unk_14e97b0_Self_58* Unk_14e97b0(void* a0) {
    Unk_14e97b0_Self* self = static_cast<Unk_14e97b0_Self*>(a0);
    new (self) Unk_2444e90;
    Unk_14e97b0_Self_80* p0 = self->field_80;
    if (p0 != nullptr) {
        reinterpret_cast<Unk_14e97b0_Self_80_48*>(&p0->field_48)->vf3();
        self->field_80 = nullptr;
    }
    Unk_14e97b0_Self_78* p1 = self->field_78;
    new (self) Unk_23c44f8;
    if (p1 != nullptr) {
        reinterpret_cast<Unk_14e97b0_Self_78_48*>(&p1->field_48)->vf3();
        self->field_78 = nullptr;
    }
    Unk_14e97b0_Self_68* p2 = self->field_68;
    if (p2 != nullptr) {
        reinterpret_cast<Unk_14e97b0_Self_68_48*>(&p2->field_48)->vf3();
        self->field_68 = nullptr;
    }
    Unk_14e97b0_Self_60* p3 = self->field_60;
    if (p3 != nullptr) {
        reinterpret_cast<Unk_14e97b0_Self_60_48*>(&p3->field_48)->vf3();
        self->field_60 = nullptr;
    }
    Unk_14e97b0_Self_58* p4 = self->field_58;
    new (self) Unk_239a418;
    if (p4 != nullptr) {
        u64 r0 = reinterpret_cast<Unk_14e97b0_Self_58_48*>(&p4->field_48)->vf3();
        self->field_58 = nullptr;
        return reinterpret_cast<Unk_14e97b0_Self_58*>(r0);
    }
    return p4;
}

// 0x71014e99a0
Unk_14e99a0_S0* Unk_14e99a0(void* a0) {
    Unk_14e99a0_S1* self = reinterpret_cast<Unk_14e99a0_S1*>(static_cast<u8*>(a0) - 0x48);
    new (self) Unk_2444e90;
    Unk_14e99a0_S2* p0 = self->field_80;
    if (p0 != nullptr) {
        reinterpret_cast<Unk_14e99a0_S3*>(&p0->field_48)->vf3();
        self->field_80 = nullptr;
    }
    Unk_14e99a0_S4* p1 = self->field_78;
    new (self) Unk_23c44f8;
    if (p1 != nullptr) {
        reinterpret_cast<Unk_14e99a0_S5*>(&p1->field_48)->vf3();
        self->field_78 = nullptr;
    }
    Unk_14e99a0_S6* p2 = self->field_68;
    if (p2 != nullptr) {
        reinterpret_cast<Unk_14e99a0_S7*>(&p2->field_48)->vf3();
        self->field_68 = nullptr;
    }
    Unk_14e99a0_S8* p3 = self->field_60;
    if (p3 != nullptr) {
        reinterpret_cast<Unk_14e99a0_S9*>(&p3->field_48)->vf3();
        self->field_60 = nullptr;
    }
    Unk_14e99a0_S0* p4 = self->field_58;
    new (self) Unk_239a418;
    if (p4 != nullptr) {
        u64 r0 = reinterpret_cast<Unk_14e99a0_S10*>(&p4->field_48)->vf3();
        self->field_58 = nullptr;
        return reinterpret_cast<Unk_14e99a0_S0*>(r0);
    }
    return p4;
}

// 0x71014e9b80
Unk_14e9b80_S0* Unk_14e9b80(void* a0) {
    Unk_14e9b80_S1* self = reinterpret_cast<Unk_14e9b80_S1*>(static_cast<u8*>(a0) - 0x50);
    new (self) Unk_2444e90;
    Unk_14e9b80_S2* p0 = self->field_80;
    if (p0 != nullptr) {
        reinterpret_cast<Unk_14e9b80_S3*>(&p0->field_48)->vf3();
        self->field_80 = nullptr;
    }
    Unk_14e9b80_S4* p1 = self->field_78;
    new (self) Unk_23c44f8;
    if (p1 != nullptr) {
        reinterpret_cast<Unk_14e9b80_S5*>(&p1->field_48)->vf3();
        self->field_78 = nullptr;
    }
    Unk_14e9b80_S6* p2 = self->field_68;
    if (p2 != nullptr) {
        reinterpret_cast<Unk_14e9b80_S7*>(&p2->field_48)->vf3();
        self->field_68 = nullptr;
    }
    Unk_14e9b80_S8* p3 = self->field_60;
    if (p3 != nullptr) {
        reinterpret_cast<Unk_14e9b80_S9*>(&p3->field_48)->vf3();
        self->field_60 = nullptr;
    }
    Unk_14e9b80_S0* p4 = self->field_58;
    new (self) Unk_239a418;
    if (p4 != nullptr) {
        u64 r0 = reinterpret_cast<Unk_14e9b80_S10*>(&p4->field_48)->vf3();
        self->field_58 = nullptr;
        return reinterpret_cast<Unk_14e9b80_S0*>(r0);
    }
    return p4;
}
