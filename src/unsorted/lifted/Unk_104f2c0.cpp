// Scope: common
// Lifted from the original's instructions by tools/liftgen.py: placeholder
// types and names. Rename and move once the owning classes are known.
#include <types.h>
#include <new>

struct Unk_1050000_Listener;
struct Unk_239a418_Type {
    explicit Unk_239a418_Type(Unk_239a418_Type* parent) : field_0(parent) {}
    Unk_239a418_Type* field_0;
};
inline Unk_239a418_Type& Unk_239a418_RootType() {
    static Unk_239a418_Type type(nullptr);
    return type;
}
inline Unk_239a418_Type* Unk_239a418_GetType() {
    static Unk_239a418_Type type(&Unk_239a418_RootType());
    return &type;
}
struct Unk_104f2c0_Self_60;
struct Unk_104f2c0_Self_70;
struct Unk_104f2c0_Self_118;
struct Unk_104f2c0_Self_120;
struct Unk_104f2c0_Self_128;
struct Unk_104f2c0_Self_130;
struct Unk_104f2c0_Self_300;
struct Unk_104f2c0_Self_308;
struct Unk_104f2c0_Self_310;
struct Unk_104f2c0_Self_318;
struct Unk_104f2c0_Self_320;
struct Unk_104f2c0_Self_338;
struct Unk_104f2c0_Self_340;
struct Unk_104f2c0_Self_348;
struct Unk_104f2c0_Self_350;
struct Unk_104f2c0_Self_358;
struct Unk_104f2c0_Self {
    u8 _0[0x60];
    Unk_104f2c0_Self_60* field_60;
    u8 _68[0x8];
    Unk_104f2c0_Self_70* field_70;
    u8 _78[0x20];
    u8 field_98;
    u8 _99[0x7];
    u8 field_a0;
    u8 _a1[0xb];
    u8 field_ac;
    u8 _ad[0x7];
    u8 field_b4;
    u8 _b5[0xb];
    u8 field_c0;
    u8 _c1[0x7];
    u8 field_c8;
    u8 _c9[0xb];
    u8 field_d4;
    u8 _d5[0x7];
    u8 field_dc;
    u8 _dd[0xb];
    u8 field_e8;
    u8 _e9[0x7];
    u8 field_f0;
    u8 _f1[0xb];
    u8 field_fc;
    u8 _fd[0x7];
    u8 field_104;
    u8 _105[0x13];
    Unk_104f2c0_Self_118* field_118;
    Unk_104f2c0_Self_120* field_120;
    Unk_104f2c0_Self_128* field_128;
    Unk_104f2c0_Self_130* field_130;
    u8 _138[0x1c0];
    u8 field_2f8;
    u8 _2f9[0x7];
    Unk_104f2c0_Self_300* field_300;
    Unk_104f2c0_Self_308* field_308;
    Unk_104f2c0_Self_310* field_310;
    Unk_104f2c0_Self_318* field_318;
    Unk_104f2c0_Self_320* field_320;
    u8 _328[0x8];
    u8 field_330;
    u8 _331[0x7];
    Unk_104f2c0_Self_338* field_338;
    Unk_104f2c0_Self_340* field_340;
    Unk_104f2c0_Self_348* field_348;
    Unk_104f2c0_Self_350* field_350;
    Unk_104f2c0_Self_358* field_358;
    u8 _360[0x8];
    u8 field_368;
};
PKMN_OFFSET_ASSERT(Unk_104f2c0_Self, field_60, 0x60);
PKMN_OFFSET_ASSERT(Unk_104f2c0_Self, field_70, 0x70);
PKMN_OFFSET_ASSERT(Unk_104f2c0_Self, field_98, 0x98);
PKMN_OFFSET_ASSERT(Unk_104f2c0_Self, field_a0, 0xa0);
PKMN_OFFSET_ASSERT(Unk_104f2c0_Self, field_ac, 0xac);
PKMN_OFFSET_ASSERT(Unk_104f2c0_Self, field_b4, 0xb4);
PKMN_OFFSET_ASSERT(Unk_104f2c0_Self, field_c0, 0xc0);
PKMN_OFFSET_ASSERT(Unk_104f2c0_Self, field_c8, 0xc8);
PKMN_OFFSET_ASSERT(Unk_104f2c0_Self, field_d4, 0xd4);
PKMN_OFFSET_ASSERT(Unk_104f2c0_Self, field_dc, 0xdc);
PKMN_OFFSET_ASSERT(Unk_104f2c0_Self, field_e8, 0xe8);
PKMN_OFFSET_ASSERT(Unk_104f2c0_Self, field_f0, 0xf0);
PKMN_OFFSET_ASSERT(Unk_104f2c0_Self, field_fc, 0xfc);
PKMN_OFFSET_ASSERT(Unk_104f2c0_Self, field_104, 0x104);
PKMN_OFFSET_ASSERT(Unk_104f2c0_Self, field_118, 0x118);
PKMN_OFFSET_ASSERT(Unk_104f2c0_Self, field_120, 0x120);
PKMN_OFFSET_ASSERT(Unk_104f2c0_Self, field_128, 0x128);
PKMN_OFFSET_ASSERT(Unk_104f2c0_Self, field_130, 0x130);
PKMN_OFFSET_ASSERT(Unk_104f2c0_Self, field_2f8, 0x2f8);
PKMN_OFFSET_ASSERT(Unk_104f2c0_Self, field_300, 0x300);
PKMN_OFFSET_ASSERT(Unk_104f2c0_Self, field_308, 0x308);
PKMN_OFFSET_ASSERT(Unk_104f2c0_Self, field_310, 0x310);
PKMN_OFFSET_ASSERT(Unk_104f2c0_Self, field_318, 0x318);
PKMN_OFFSET_ASSERT(Unk_104f2c0_Self, field_320, 0x320);
PKMN_OFFSET_ASSERT(Unk_104f2c0_Self, field_330, 0x330);
PKMN_OFFSET_ASSERT(Unk_104f2c0_Self, field_338, 0x338);
PKMN_OFFSET_ASSERT(Unk_104f2c0_Self, field_340, 0x340);
PKMN_OFFSET_ASSERT(Unk_104f2c0_Self, field_348, 0x348);
PKMN_OFFSET_ASSERT(Unk_104f2c0_Self, field_350, 0x350);
PKMN_OFFSET_ASSERT(Unk_104f2c0_Self, field_358, 0x358);
PKMN_OFFSET_ASSERT(Unk_104f2c0_Self, field_368, 0x368);
struct Unk_104f2c0_Self_358_48 {
    virtual void vf0();
    virtual void vf1();
    virtual void vf2();
    virtual void vf3();
};
struct Unk_104f2c0_Self_350_48 {
    virtual void vf0();
    virtual void vf1();
    virtual void vf2();
    virtual void vf3();
};
struct Unk_104f2c0_Self_348_48 {
    virtual void vf0();
    virtual void vf1();
    virtual void vf2();
    virtual void vf3();
};
struct Unk_104f2c0_Self_340_48 {
    virtual void vf0();
    virtual void vf1();
    virtual void vf2();
    virtual void vf3();
};
struct Unk_104f2c0_Self_338_48 {
    virtual void vf0();
    virtual void vf1();
    virtual void vf2();
    virtual void vf3();
};
struct Unk_104f2c0_Self_320_48 {
    virtual void vf0();
    virtual void vf1();
    virtual void vf2();
    virtual void vf3();
};
struct Unk_104f2c0_Self_318_48 {
    virtual void vf0();
    virtual void vf1();
    virtual void vf2();
    virtual void vf3();
};
struct Unk_104f2c0_Self_310_48 {
    virtual void vf0();
    virtual void vf1();
    virtual void vf2();
    virtual void vf3();
};
struct Unk_104f2c0_Self_308_48 {
    virtual void vf0();
    virtual void vf1();
    virtual void vf2();
    virtual void vf3();
};
struct Unk_104f2c0_Self_300_48 {
    virtual void vf0();
    virtual void vf1();
    virtual void vf2();
    virtual void vf3();
};
struct Unk_104f2c0_S2 {
    virtual void vf0();
    virtual void vf1();
    virtual void vf2();
    virtual void vf3();
};
struct Unk_104f2c0_S9;
struct Unk_104f2c0_S7;
struct Unk_104f2c0_S5;
struct Unk_104f2c0_S3;
struct Unk_104f2c0_S1;
struct Unk_104f2c0_S0 {
    u8 _0[0x2c0];
    u8 field_2c0;
    u8 _2c1[0x7];
    Unk_104f2c0_S9* field_2c8;
    Unk_104f2c0_S7* field_2d0;
    Unk_104f2c0_S5* field_2d8;
    Unk_104f2c0_S3* field_2e0;
    Unk_104f2c0_S1* field_2e8;
};
PKMN_OFFSET_ASSERT(Unk_104f2c0_S0, field_2c0, 0x2c0);
PKMN_OFFSET_ASSERT(Unk_104f2c0_S0, field_2c8, 0x2c8);
PKMN_OFFSET_ASSERT(Unk_104f2c0_S0, field_2d0, 0x2d0);
PKMN_OFFSET_ASSERT(Unk_104f2c0_S0, field_2d8, 0x2d8);
PKMN_OFFSET_ASSERT(Unk_104f2c0_S0, field_2e0, 0x2e0);
PKMN_OFFSET_ASSERT(Unk_104f2c0_S0, field_2e8, 0x2e8);
struct Unk_104f2c0_S4 {
    virtual void vf0();
    virtual void vf1();
    virtual void vf2();
    virtual void vf3();
};
struct Unk_104f2c0_S6 {
    virtual void vf0();
    virtual void vf1();
    virtual void vf2();
    virtual void vf3();
};
struct Unk_104f2c0_S8 {
    virtual void vf0();
    virtual void vf1();
    virtual void vf2();
    virtual void vf3();
};
struct Unk_104f2c0_S10 {
    virtual void vf0();
    virtual void vf1();
    virtual void vf2();
    virtual void vf3();
};
struct Unk_104f2c0_Self_130_48 {
    virtual void vf0();
    virtual void vf1();
    virtual void vf2();
    virtual void vf3();
};
struct Unk_104f2c0_Self_128_48 {
    virtual void vf0();
    virtual void vf1();
    virtual void vf2();
    virtual void vf3();
};
struct Unk_104f2c0_Self_120_48 {
    virtual void vf0();
    virtual void vf1();
    virtual void vf2();
    virtual void vf3();
};
struct Unk_104f2c0_Self_118_48 {
    virtual void vf0();
    virtual void vf1();
    virtual void vf2();
    virtual void vf3();
};
struct Unk_104f2c0_Self_70_48 {
    virtual void vf0();
    virtual void vf1();
    virtual void vf2();
    virtual void vf3();
};
struct Unk_104f2c0_Self_60_48 {
    virtual void vf0();
    virtual void vf1();
    virtual void vf2();
    virtual u64 vf3();
};
struct Unk_104f2c0_Self_358 {
    u8 _0[0x48];
    u64 field_48;
};
PKMN_OFFSET_ASSERT(Unk_104f2c0_Self_358, field_48, 0x48);
struct Unk_104f2c0_Self_350 {
    u8 _0[0x48];
    u64 field_48;
};
PKMN_OFFSET_ASSERT(Unk_104f2c0_Self_350, field_48, 0x48);
struct Unk_104f2c0_Self_348 {
    u8 _0[0x48];
    u64 field_48;
};
PKMN_OFFSET_ASSERT(Unk_104f2c0_Self_348, field_48, 0x48);
struct Unk_104f2c0_Self_340 {
    u8 _0[0x48];
    u64 field_48;
};
PKMN_OFFSET_ASSERT(Unk_104f2c0_Self_340, field_48, 0x48);
struct Unk_104f2c0_Self_338 {
    u8 _0[0x48];
    u64 field_48;
};
PKMN_OFFSET_ASSERT(Unk_104f2c0_Self_338, field_48, 0x48);
struct Unk_104f2c0_Self_320 {
    u8 _0[0x48];
    u64 field_48;
};
PKMN_OFFSET_ASSERT(Unk_104f2c0_Self_320, field_48, 0x48);
struct Unk_104f2c0_Self_318 {
    u8 _0[0x48];
    u64 field_48;
};
PKMN_OFFSET_ASSERT(Unk_104f2c0_Self_318, field_48, 0x48);
struct Unk_104f2c0_Self_310 {
    u8 _0[0x48];
    u64 field_48;
};
PKMN_OFFSET_ASSERT(Unk_104f2c0_Self_310, field_48, 0x48);
struct Unk_104f2c0_Self_308 {
    u8 _0[0x48];
    u64 field_48;
};
PKMN_OFFSET_ASSERT(Unk_104f2c0_Self_308, field_48, 0x48);
struct Unk_104f2c0_Self_300 {
    u8 _0[0x48];
    u64 field_48;
};
PKMN_OFFSET_ASSERT(Unk_104f2c0_Self_300, field_48, 0x48);
struct Unk_104f2c0_S1 {
    u8 _0[0x48];
    u64 field_48;
};
PKMN_OFFSET_ASSERT(Unk_104f2c0_S1, field_48, 0x48);
struct Unk_104f2c0_S3 {
    u8 _0[0x48];
    u64 field_48;
};
PKMN_OFFSET_ASSERT(Unk_104f2c0_S3, field_48, 0x48);
struct Unk_104f2c0_S5 {
    u8 _0[0x48];
    u64 field_48;
};
PKMN_OFFSET_ASSERT(Unk_104f2c0_S5, field_48, 0x48);
struct Unk_104f2c0_S7 {
    u8 _0[0x48];
    u64 field_48;
};
PKMN_OFFSET_ASSERT(Unk_104f2c0_S7, field_48, 0x48);
struct Unk_104f2c0_S9 {
    u8 _0[0x48];
    u64 field_48;
};
PKMN_OFFSET_ASSERT(Unk_104f2c0_S9, field_48, 0x48);
struct Unk_104f2c0_Self_130 {
    u8 _0[0x48];
    u64 field_48;
};
PKMN_OFFSET_ASSERT(Unk_104f2c0_Self_130, field_48, 0x48);
struct Unk_104f2c0_Self_128 {
    u8 _0[0x48];
    u64 field_48;
};
PKMN_OFFSET_ASSERT(Unk_104f2c0_Self_128, field_48, 0x48);
struct Unk_104f2c0_Self_120 {
    u8 _0[0x48];
    u64 field_48;
};
PKMN_OFFSET_ASSERT(Unk_104f2c0_Self_120, field_48, 0x48);
struct Unk_104f2c0_Self_118 {
    u8 _0[0x48];
    u64 field_48;
};
PKMN_OFFSET_ASSERT(Unk_104f2c0_Self_118, field_48, 0x48);
struct Unk_104f2c0_Self_70 {
    u8 _0[0x48];
    u64 field_48;
};
PKMN_OFFSET_ASSERT(Unk_104f2c0_Self_70, field_48, 0x48);
struct Unk_104f2c0_Self_60 {
    u8 _0[0x48];
    u64 field_48;
};
PKMN_OFFSET_ASSERT(Unk_104f2c0_Self_60, field_48, 0x48);
struct Unk_240b460_0 {
    virtual ~Unk_240b460_0();
    virtual void vf2();
    virtual void vf3();
    virtual void vf4();
    virtual void vf5();
    u8 _8[0x40];
};
struct Unk_240b460_48 {
    virtual void vf48_0();
    virtual void vf48_1();
};
struct Unk_240b460_50 {
    virtual void vf50_0();
    virtual void vf50_1();
};
struct Unk_240b460 : Unk_240b460_0, Unk_240b460_48, Unk_240b460_50 {
    ~Unk_240b460();
    Unk_240b460() {}
};
struct Unk_104ffc0_Self_70;
struct Unk_104ffc0_Self_70_48 {
    virtual void vf0();
    virtual void vf1();
    virtual void vf2();
    virtual Unk_104ffc0_Self_70* vf3();
};
struct Unk_104ffc0_Self {
    u8 _0[0x70];
    Unk_104ffc0_Self_70* field_70;
    u64 field_78;
};
PKMN_OFFSET_ASSERT(Unk_104ffc0_Self, field_70, 0x70);
PKMN_OFFSET_ASSERT(Unk_104ffc0_Self, field_78, 0x78);
struct Unk_104ffc0_Self_70 {
    u8 _0[0x48];
    u64 field_48;
};
PKMN_OFFSET_ASSERT(Unk_104ffc0_Self_70, field_48, 0x48);
struct Unk_1050000_Self_70;
struct Unk_1050000_Self_70_48 {
    virtual void vf0();
    virtual void vf1();
    virtual void vf2();
    virtual Unk_1050000_Self_70* vf3();
};
struct Unk_1050000_Self {
    u8 _0[0x70];
    Unk_1050000_Self_70* field_70;
    u64 field_78;
};
PKMN_OFFSET_ASSERT(Unk_1050000_Self, field_70, 0x70);
PKMN_OFFSET_ASSERT(Unk_1050000_Self, field_78, 0x78);
struct Unk_1050000_Arg1 {
    Unk_1050000_Self_70* field_0;
    u64 field_8;
};
PKMN_OFFSET_ASSERT(Unk_1050000_Arg1, field_0, 0x0);
PKMN_OFFSET_ASSERT(Unk_1050000_Arg1, field_8, 0x8);
struct Unk_1050000_Self_70 {
    u8 _0[0x48];
    u64 field_48;
};
PKMN_OFFSET_ASSERT(Unk_1050000_Self_70, field_48, 0x48);
struct Unk_1050af0_Self {
    u64 field_0;
    u64 field_8;
    bool field_10;
    u8 _11[0x3];
    u32 field_14;
    bool field_18;
    u8 _19[0xb];
    bool field_24;
    u8 _25[0x3];
    u32 field_28;
    bool field_2c;
    u8 _2d[0x3];
    u64 field_30;
    bool field_38;
    u8 _39[0x3];
    u32 field_3c;
    bool field_40;
    u8 _41[0xb];
    bool field_4c;
    u8 _4d[0x3];
    u32 field_50;
    bool field_54;
    u8 _55[0x3];
    u64 field_58;
    bool field_60;
    u8 _61[0x3];
    u32 field_64;
    bool field_68;
    u8 _69[0xb];
    bool field_74;
    u8 _75[0x3];
    u32 field_78;
    bool field_7c;
    u8 _7d[0x3];
    u64 field_80;
    u32 field_88;
};
PKMN_OFFSET_ASSERT(Unk_1050af0_Self, field_0, 0x0);
PKMN_OFFSET_ASSERT(Unk_1050af0_Self, field_8, 0x8);
PKMN_OFFSET_ASSERT(Unk_1050af0_Self, field_10, 0x10);
PKMN_OFFSET_ASSERT(Unk_1050af0_Self, field_14, 0x14);
PKMN_OFFSET_ASSERT(Unk_1050af0_Self, field_18, 0x18);
PKMN_OFFSET_ASSERT(Unk_1050af0_Self, field_24, 0x24);
PKMN_OFFSET_ASSERT(Unk_1050af0_Self, field_28, 0x28);
PKMN_OFFSET_ASSERT(Unk_1050af0_Self, field_2c, 0x2c);
PKMN_OFFSET_ASSERT(Unk_1050af0_Self, field_30, 0x30);
PKMN_OFFSET_ASSERT(Unk_1050af0_Self, field_38, 0x38);
PKMN_OFFSET_ASSERT(Unk_1050af0_Self, field_3c, 0x3c);
PKMN_OFFSET_ASSERT(Unk_1050af0_Self, field_40, 0x40);
PKMN_OFFSET_ASSERT(Unk_1050af0_Self, field_4c, 0x4c);
PKMN_OFFSET_ASSERT(Unk_1050af0_Self, field_50, 0x50);
PKMN_OFFSET_ASSERT(Unk_1050af0_Self, field_54, 0x54);
PKMN_OFFSET_ASSERT(Unk_1050af0_Self, field_58, 0x58);
PKMN_OFFSET_ASSERT(Unk_1050af0_Self, field_60, 0x60);
PKMN_OFFSET_ASSERT(Unk_1050af0_Self, field_64, 0x64);
PKMN_OFFSET_ASSERT(Unk_1050af0_Self, field_68, 0x68);
PKMN_OFFSET_ASSERT(Unk_1050af0_Self, field_74, 0x74);
PKMN_OFFSET_ASSERT(Unk_1050af0_Self, field_78, 0x78);
PKMN_OFFSET_ASSERT(Unk_1050af0_Self, field_7c, 0x7c);
PKMN_OFFSET_ASSERT(Unk_1050af0_Self, field_80, 0x80);
PKMN_OFFSET_ASSERT(Unk_1050af0_Self, field_88, 0x88);
struct Unk_1050af0_Arg1 {
    u64 field_0;
    u64 field_8;
    u8 field_10;
    u8 _11[0x3];
    u32 field_14;
    u8 field_18;
    u8 _19[0xb];
    u8 field_24;
    u8 _25[0x3];
    u32 field_28;
    u8 field_2c;
    u8 _2d[0x3];
    u64 field_30;
    u8 field_38;
    u8 _39[0x3];
    u32 field_3c;
    u8 field_40;
    u8 _41[0xb];
    u8 field_4c;
    u8 _4d[0x3];
    u32 field_50;
    u8 field_54;
    u8 _55[0x3];
    u64 field_58;
    u8 field_60;
    u8 _61[0x3];
    u32 field_64;
    u8 field_68;
    u8 _69[0xb];
    u8 field_74;
    u8 _75[0x3];
    u32 field_78;
    u8 field_7c;
    u8 _7d[0x3];
    u64 field_80;
    u32 field_88;
};
PKMN_OFFSET_ASSERT(Unk_1050af0_Arg1, field_0, 0x0);
PKMN_OFFSET_ASSERT(Unk_1050af0_Arg1, field_8, 0x8);
PKMN_OFFSET_ASSERT(Unk_1050af0_Arg1, field_10, 0x10);
PKMN_OFFSET_ASSERT(Unk_1050af0_Arg1, field_14, 0x14);
PKMN_OFFSET_ASSERT(Unk_1050af0_Arg1, field_18, 0x18);
PKMN_OFFSET_ASSERT(Unk_1050af0_Arg1, field_24, 0x24);
PKMN_OFFSET_ASSERT(Unk_1050af0_Arg1, field_28, 0x28);
PKMN_OFFSET_ASSERT(Unk_1050af0_Arg1, field_2c, 0x2c);
PKMN_OFFSET_ASSERT(Unk_1050af0_Arg1, field_30, 0x30);
PKMN_OFFSET_ASSERT(Unk_1050af0_Arg1, field_38, 0x38);
PKMN_OFFSET_ASSERT(Unk_1050af0_Arg1, field_3c, 0x3c);
PKMN_OFFSET_ASSERT(Unk_1050af0_Arg1, field_40, 0x40);
PKMN_OFFSET_ASSERT(Unk_1050af0_Arg1, field_4c, 0x4c);
PKMN_OFFSET_ASSERT(Unk_1050af0_Arg1, field_50, 0x50);
PKMN_OFFSET_ASSERT(Unk_1050af0_Arg1, field_54, 0x54);
PKMN_OFFSET_ASSERT(Unk_1050af0_Arg1, field_58, 0x58);
PKMN_OFFSET_ASSERT(Unk_1050af0_Arg1, field_60, 0x60);
PKMN_OFFSET_ASSERT(Unk_1050af0_Arg1, field_64, 0x64);
PKMN_OFFSET_ASSERT(Unk_1050af0_Arg1, field_68, 0x68);
PKMN_OFFSET_ASSERT(Unk_1050af0_Arg1, field_74, 0x74);
PKMN_OFFSET_ASSERT(Unk_1050af0_Arg1, field_78, 0x78);
PKMN_OFFSET_ASSERT(Unk_1050af0_Arg1, field_7c, 0x7c);
PKMN_OFFSET_ASSERT(Unk_1050af0_Arg1, field_80, 0x80);
PKMN_OFFSET_ASSERT(Unk_1050af0_Arg1, field_88, 0x88);
struct Unk_27791c0 {
    static Unk_239a418_Type* Unk_GetType() {
        static Unk_239a418_Type type(Unk_239a418_GetType());
        return &type;
    }
};
struct Unk_10553c0_Self_58;
struct Unk_10553c0_Self_68;
struct Unk_10553c0_Self {
    u8 _0[0x58];
    Unk_10553c0_Self_58* field_58;
    u8 _60[0x8];
    Unk_10553c0_Self_68* field_68;
    u8 _70[0x20];
    u8 field_90;
    u8 _91[0x7];
    u8 field_98;
    u8 _99[0xb];
    u8 field_a4;
    u8 _a5[0x7];
    u8 field_ac;
    u8 _ad[0xb];
    u8 field_b8;
    u8 _b9[0x7];
    u8 field_c0;
    u8 _c1[0xb];
    u8 field_cc;
    u8 _cd[0x7];
    u8 field_d4;
    u8 _d5[0xb];
    u8 field_e0;
    u8 _e1[0x7];
    u8 field_e8;
    u8 _e9[0xb];
    u8 field_f4;
    u8 _f5[0x7];
    u8 field_fc;
};
PKMN_OFFSET_ASSERT(Unk_10553c0_Self, field_58, 0x58);
PKMN_OFFSET_ASSERT(Unk_10553c0_Self, field_68, 0x68);
PKMN_OFFSET_ASSERT(Unk_10553c0_Self, field_90, 0x90);
PKMN_OFFSET_ASSERT(Unk_10553c0_Self, field_98, 0x98);
PKMN_OFFSET_ASSERT(Unk_10553c0_Self, field_a4, 0xa4);
PKMN_OFFSET_ASSERT(Unk_10553c0_Self, field_ac, 0xac);
PKMN_OFFSET_ASSERT(Unk_10553c0_Self, field_b8, 0xb8);
PKMN_OFFSET_ASSERT(Unk_10553c0_Self, field_c0, 0xc0);
PKMN_OFFSET_ASSERT(Unk_10553c0_Self, field_cc, 0xcc);
PKMN_OFFSET_ASSERT(Unk_10553c0_Self, field_d4, 0xd4);
PKMN_OFFSET_ASSERT(Unk_10553c0_Self, field_e0, 0xe0);
PKMN_OFFSET_ASSERT(Unk_10553c0_Self, field_e8, 0xe8);
PKMN_OFFSET_ASSERT(Unk_10553c0_Self, field_f4, 0xf4);
PKMN_OFFSET_ASSERT(Unk_10553c0_Self, field_fc, 0xfc);
struct Unk_10553c0_Self_68_48 {
    virtual void vf0();
    virtual void vf1();
    virtual void vf2();
    virtual void vf3();
};
struct Unk_10553c0_Self_58_48 {
    virtual void vf0();
    virtual void vf1();
    virtual void vf2();
    virtual u64 vf3();
};
struct Unk_10553c0_Self_68 {
    u8 _0[0x48];
    u64 field_48;
};
PKMN_OFFSET_ASSERT(Unk_10553c0_Self_68, field_48, 0x48);
struct Unk_10553c0_Self_58 {
    u8 _0[0x48];
    u64 field_48;
};
PKMN_OFFSET_ASSERT(Unk_10553c0_Self_58, field_48, 0x48);
struct Unk_240b780_0 {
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
    u8 _8[0x40];
};
struct Unk_240b780_48 {
    virtual void vf48_0();
    virtual void vf48_1();
    virtual void vf48_2();
    virtual void vf48_3();
    virtual void vf48_4();
    virtual void vf48_5();
};
struct Unk_240b780_50 {
    virtual void vf50_0();
    virtual void vf50_1();
    virtual void vf50_2();
    u8 _58[0x8];
};
struct Unk_240b780_60 {
    virtual void vf60_0();
    virtual void vf60_1();
    virtual void vf60_2();
};
struct Unk_240b780 : Unk_240b780_0, Unk_240b780_48, Unk_240b780_50, Unk_240b780_60 {
    void vf0();
    Unk_240b780() {}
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
struct Unk_10554e0_Self_58;
struct Unk_10554e0_Self_68;
struct Unk_10554e0_Self {
    u8 _0[0x58];
    Unk_10554e0_Self_58* field_58;
    u8 _60[0x8];
    Unk_10554e0_Self_68* field_68;
    u8 _70[0x20];
    u8 field_90;
    u8 _91[0x7];
    u8 field_98;
    u8 _99[0xb];
    u8 field_a4;
    u8 _a5[0x7];
    u8 field_ac;
    u8 _ad[0xb];
    u8 field_b8;
    u8 _b9[0x7];
    u8 field_c0;
    u8 _c1[0xb];
    u8 field_cc;
    u8 _cd[0x7];
    u8 field_d4;
    u8 _d5[0xb];
    u8 field_e0;
    u8 _e1[0x7];
    u8 field_e8;
    u8 _e9[0xb];
    u8 field_f4;
    u8 _f5[0x7];
    u8 field_fc;
};
PKMN_OFFSET_ASSERT(Unk_10554e0_Self, field_58, 0x58);
PKMN_OFFSET_ASSERT(Unk_10554e0_Self, field_68, 0x68);
PKMN_OFFSET_ASSERT(Unk_10554e0_Self, field_90, 0x90);
PKMN_OFFSET_ASSERT(Unk_10554e0_Self, field_98, 0x98);
PKMN_OFFSET_ASSERT(Unk_10554e0_Self, field_a4, 0xa4);
PKMN_OFFSET_ASSERT(Unk_10554e0_Self, field_ac, 0xac);
PKMN_OFFSET_ASSERT(Unk_10554e0_Self, field_b8, 0xb8);
PKMN_OFFSET_ASSERT(Unk_10554e0_Self, field_c0, 0xc0);
PKMN_OFFSET_ASSERT(Unk_10554e0_Self, field_cc, 0xcc);
PKMN_OFFSET_ASSERT(Unk_10554e0_Self, field_d4, 0xd4);
PKMN_OFFSET_ASSERT(Unk_10554e0_Self, field_e0, 0xe0);
PKMN_OFFSET_ASSERT(Unk_10554e0_Self, field_e8, 0xe8);
PKMN_OFFSET_ASSERT(Unk_10554e0_Self, field_f4, 0xf4);
PKMN_OFFSET_ASSERT(Unk_10554e0_Self, field_fc, 0xfc);
struct Unk_10554e0_Self_68_48 {
    virtual void vf0();
    virtual void vf1();
    virtual void vf2();
    virtual void vf3();
};
struct Unk_10554e0_Self_58_48 {
    virtual void vf0();
    virtual void vf1();
    virtual void vf2();
    virtual u64 vf3();
};
struct Unk_10554e0_Self_68 {
    u8 _0[0x48];
    u64 field_48;
};
PKMN_OFFSET_ASSERT(Unk_10554e0_Self_68, field_48, 0x48);
struct Unk_10554e0_Self_58 {
    u8 _0[0x48];
    u64 field_48;
};
PKMN_OFFSET_ASSERT(Unk_10554e0_Self_58, field_48, 0x48);
struct Unk_1055670_Self {
    u8 _0[0x78];
    u64 field_78;
    u8 field_80[0x8];
};
PKMN_OFFSET_ASSERT(Unk_1055670_Self, field_78, 0x78);
PKMN_OFFSET_ASSERT(Unk_1055670_Self, field_80, 0x80);
struct Unk_10557e0_S0;
struct Unk_10557e0_S2;
struct Unk_10557e0_S1 {
    u8 _0[0x58];
    Unk_10557e0_S0* field_58;
    u8 _60[0x8];
    Unk_10557e0_S2* field_68;
    u8 _70[0x20];
    u8 field_90;
    u8 _91[0x7];
    u8 field_98;
    u8 _99[0xb];
    u8 field_a4;
    u8 _a5[0x7];
    u8 field_ac;
    u8 _ad[0xb];
    u8 field_b8;
    u8 _b9[0x7];
    u8 field_c0;
    u8 _c1[0xb];
    u8 field_cc;
    u8 _cd[0x7];
    u8 field_d4;
    u8 _d5[0xb];
    u8 field_e0;
    u8 _e1[0x7];
    u8 field_e8;
    u8 _e9[0xb];
    u8 field_f4;
    u8 _f5[0x7];
    u8 field_fc;
};
PKMN_OFFSET_ASSERT(Unk_10557e0_S1, field_58, 0x58);
PKMN_OFFSET_ASSERT(Unk_10557e0_S1, field_68, 0x68);
PKMN_OFFSET_ASSERT(Unk_10557e0_S1, field_90, 0x90);
PKMN_OFFSET_ASSERT(Unk_10557e0_S1, field_98, 0x98);
PKMN_OFFSET_ASSERT(Unk_10557e0_S1, field_a4, 0xa4);
PKMN_OFFSET_ASSERT(Unk_10557e0_S1, field_ac, 0xac);
PKMN_OFFSET_ASSERT(Unk_10557e0_S1, field_b8, 0xb8);
PKMN_OFFSET_ASSERT(Unk_10557e0_S1, field_c0, 0xc0);
PKMN_OFFSET_ASSERT(Unk_10557e0_S1, field_cc, 0xcc);
PKMN_OFFSET_ASSERT(Unk_10557e0_S1, field_d4, 0xd4);
PKMN_OFFSET_ASSERT(Unk_10557e0_S1, field_e0, 0xe0);
PKMN_OFFSET_ASSERT(Unk_10557e0_S1, field_e8, 0xe8);
PKMN_OFFSET_ASSERT(Unk_10557e0_S1, field_f4, 0xf4);
PKMN_OFFSET_ASSERT(Unk_10557e0_S1, field_fc, 0xfc);
struct Unk_10557e0_S3 {
    virtual void vf0();
    virtual void vf1();
    virtual void vf2();
    virtual void vf3();
};
struct Unk_10557e0_S4 {
    virtual void vf0();
    virtual void vf1();
    virtual void vf2();
    virtual u64 vf3();
};
struct Unk_10557e0_S2 {
    u8 _0[0x48];
    u64 field_48;
};
PKMN_OFFSET_ASSERT(Unk_10557e0_S2, field_48, 0x48);
struct Unk_10557e0_S0 {
    u8 _0[0x48];
    u64 field_48;
};
PKMN_OFFSET_ASSERT(Unk_10557e0_S0, field_48, 0x48);
struct Unk_1055900_S0;
struct Unk_1055900_S2;
struct Unk_1055900_S1 {
    u8 _0[0x58];
    Unk_1055900_S0* field_58;
    u8 _60[0x8];
    Unk_1055900_S2* field_68;
    u8 _70[0x20];
    u8 field_90;
    u8 _91[0x7];
    u8 field_98;
    u8 _99[0xb];
    u8 field_a4;
    u8 _a5[0x7];
    u8 field_ac;
    u8 _ad[0xb];
    u8 field_b8;
    u8 _b9[0x7];
    u8 field_c0;
    u8 _c1[0xb];
    u8 field_cc;
    u8 _cd[0x7];
    u8 field_d4;
    u8 _d5[0xb];
    u8 field_e0;
    u8 _e1[0x7];
    u8 field_e8;
    u8 _e9[0xb];
    u8 field_f4;
    u8 _f5[0x7];
    u8 field_fc;
};
PKMN_OFFSET_ASSERT(Unk_1055900_S1, field_58, 0x58);
PKMN_OFFSET_ASSERT(Unk_1055900_S1, field_68, 0x68);
PKMN_OFFSET_ASSERT(Unk_1055900_S1, field_90, 0x90);
PKMN_OFFSET_ASSERT(Unk_1055900_S1, field_98, 0x98);
PKMN_OFFSET_ASSERT(Unk_1055900_S1, field_a4, 0xa4);
PKMN_OFFSET_ASSERT(Unk_1055900_S1, field_ac, 0xac);
PKMN_OFFSET_ASSERT(Unk_1055900_S1, field_b8, 0xb8);
PKMN_OFFSET_ASSERT(Unk_1055900_S1, field_c0, 0xc0);
PKMN_OFFSET_ASSERT(Unk_1055900_S1, field_cc, 0xcc);
PKMN_OFFSET_ASSERT(Unk_1055900_S1, field_d4, 0xd4);
PKMN_OFFSET_ASSERT(Unk_1055900_S1, field_e0, 0xe0);
PKMN_OFFSET_ASSERT(Unk_1055900_S1, field_e8, 0xe8);
PKMN_OFFSET_ASSERT(Unk_1055900_S1, field_f4, 0xf4);
PKMN_OFFSET_ASSERT(Unk_1055900_S1, field_fc, 0xfc);
struct Unk_1055900_S3 {
    virtual void vf0();
    virtual void vf1();
    virtual void vf2();
    virtual void vf3();
};
struct Unk_1055900_S4 {
    virtual void vf0();
    virtual void vf1();
    virtual void vf2();
    virtual u64 vf3();
};
struct Unk_1055900_S2 {
    u8 _0[0x48];
    u64 field_48;
};
PKMN_OFFSET_ASSERT(Unk_1055900_S2, field_48, 0x48);
struct Unk_1055900_S0 {
    u8 _0[0x48];
    u64 field_48;
};
PKMN_OFFSET_ASSERT(Unk_1055900_S0, field_48, 0x48);
struct Unk_1055b00_S0;
struct Unk_1055b00_S2;
struct Unk_1055b00_S1 {
    u8 _0[0x58];
    Unk_1055b00_S0* field_58;
    u8 _60[0x8];
    Unk_1055b00_S2* field_68;
    u8 _70[0x20];
    u8 field_90;
    u8 _91[0x7];
    u8 field_98;
    u8 _99[0xb];
    u8 field_a4;
    u8 _a5[0x7];
    u8 field_ac;
    u8 _ad[0xb];
    u8 field_b8;
    u8 _b9[0x7];
    u8 field_c0;
    u8 _c1[0xb];
    u8 field_cc;
    u8 _cd[0x7];
    u8 field_d4;
    u8 _d5[0xb];
    u8 field_e0;
    u8 _e1[0x7];
    u8 field_e8;
    u8 _e9[0xb];
    u8 field_f4;
    u8 _f5[0x7];
    u8 field_fc;
};
PKMN_OFFSET_ASSERT(Unk_1055b00_S1, field_58, 0x58);
PKMN_OFFSET_ASSERT(Unk_1055b00_S1, field_68, 0x68);
PKMN_OFFSET_ASSERT(Unk_1055b00_S1, field_90, 0x90);
PKMN_OFFSET_ASSERT(Unk_1055b00_S1, field_98, 0x98);
PKMN_OFFSET_ASSERT(Unk_1055b00_S1, field_a4, 0xa4);
PKMN_OFFSET_ASSERT(Unk_1055b00_S1, field_ac, 0xac);
PKMN_OFFSET_ASSERT(Unk_1055b00_S1, field_b8, 0xb8);
PKMN_OFFSET_ASSERT(Unk_1055b00_S1, field_c0, 0xc0);
PKMN_OFFSET_ASSERT(Unk_1055b00_S1, field_cc, 0xcc);
PKMN_OFFSET_ASSERT(Unk_1055b00_S1, field_d4, 0xd4);
PKMN_OFFSET_ASSERT(Unk_1055b00_S1, field_e0, 0xe0);
PKMN_OFFSET_ASSERT(Unk_1055b00_S1, field_e8, 0xe8);
PKMN_OFFSET_ASSERT(Unk_1055b00_S1, field_f4, 0xf4);
PKMN_OFFSET_ASSERT(Unk_1055b00_S1, field_fc, 0xfc);
struct Unk_1055b00_S3 {
    virtual void vf0();
    virtual void vf1();
    virtual void vf2();
    virtual void vf3();
};
struct Unk_1055b00_S4 {
    virtual void vf0();
    virtual void vf1();
    virtual void vf2();
    virtual u64 vf3();
};
struct Unk_1055b00_S2 {
    u8 _0[0x48];
    u64 field_48;
};
PKMN_OFFSET_ASSERT(Unk_1055b00_S2, field_48, 0x48);
struct Unk_1055b00_S0 {
    u8 _0[0x48];
    u64 field_48;
};
PKMN_OFFSET_ASSERT(Unk_1055b00_S0, field_48, 0x48);
struct Unk_1055c20_S0;
struct Unk_1055c20_S2;
struct Unk_1055c20_S1 {
    u8 _0[0x58];
    Unk_1055c20_S0* field_58;
    u8 _60[0x8];
    Unk_1055c20_S2* field_68;
    u8 _70[0x20];
    u8 field_90;
    u8 _91[0x7];
    u8 field_98;
    u8 _99[0xb];
    u8 field_a4;
    u8 _a5[0x7];
    u8 field_ac;
    u8 _ad[0xb];
    u8 field_b8;
    u8 _b9[0x7];
    u8 field_c0;
    u8 _c1[0xb];
    u8 field_cc;
    u8 _cd[0x7];
    u8 field_d4;
    u8 _d5[0xb];
    u8 field_e0;
    u8 _e1[0x7];
    u8 field_e8;
    u8 _e9[0xb];
    u8 field_f4;
    u8 _f5[0x7];
    u8 field_fc;
};
PKMN_OFFSET_ASSERT(Unk_1055c20_S1, field_58, 0x58);
PKMN_OFFSET_ASSERT(Unk_1055c20_S1, field_68, 0x68);
PKMN_OFFSET_ASSERT(Unk_1055c20_S1, field_90, 0x90);
PKMN_OFFSET_ASSERT(Unk_1055c20_S1, field_98, 0x98);
PKMN_OFFSET_ASSERT(Unk_1055c20_S1, field_a4, 0xa4);
PKMN_OFFSET_ASSERT(Unk_1055c20_S1, field_ac, 0xac);
PKMN_OFFSET_ASSERT(Unk_1055c20_S1, field_b8, 0xb8);
PKMN_OFFSET_ASSERT(Unk_1055c20_S1, field_c0, 0xc0);
PKMN_OFFSET_ASSERT(Unk_1055c20_S1, field_cc, 0xcc);
PKMN_OFFSET_ASSERT(Unk_1055c20_S1, field_d4, 0xd4);
PKMN_OFFSET_ASSERT(Unk_1055c20_S1, field_e0, 0xe0);
PKMN_OFFSET_ASSERT(Unk_1055c20_S1, field_e8, 0xe8);
PKMN_OFFSET_ASSERT(Unk_1055c20_S1, field_f4, 0xf4);
PKMN_OFFSET_ASSERT(Unk_1055c20_S1, field_fc, 0xfc);
struct Unk_1055c20_S3 {
    virtual void vf0();
    virtual void vf1();
    virtual void vf2();
    virtual void vf3();
};
struct Unk_1055c20_S4 {
    virtual void vf0();
    virtual void vf1();
    virtual void vf2();
    virtual u64 vf3();
};
struct Unk_1055c20_S2 {
    u8 _0[0x48];
    u64 field_48;
};
PKMN_OFFSET_ASSERT(Unk_1055c20_S2, field_48, 0x48);
struct Unk_1055c20_S0 {
    u8 _0[0x48];
    u64 field_48;
};
PKMN_OFFSET_ASSERT(Unk_1055c20_S0, field_48, 0x48);
struct Unk_1057600_Self_58;
struct Unk_1057600_Self_68;
struct Unk_1057600_Self {
    u8 _0[0x58];
    Unk_1057600_Self_58* field_58;
    u8 _60[0x8];
    Unk_1057600_Self_68* field_68;
    u8 _70[0x20];
    u8 field_90;
    u8 _91[0x7];
    u8 field_98;
    u8 _99[0xb];
    u8 field_a4;
    u8 _a5[0x7];
    u8 field_ac;
    u8 _ad[0xb];
    u8 field_b8;
    u8 _b9[0x7];
    u8 field_c0;
    u8 _c1[0xb];
    u8 field_cc;
    u8 _cd[0x7];
    u8 field_d4;
    u8 _d5[0xb];
    u8 field_e0;
    u8 _e1[0x7];
    u8 field_e8;
    u8 _e9[0xb];
    u8 field_f4;
    u8 _f5[0x7];
    u8 field_fc;
};
PKMN_OFFSET_ASSERT(Unk_1057600_Self, field_58, 0x58);
PKMN_OFFSET_ASSERT(Unk_1057600_Self, field_68, 0x68);
PKMN_OFFSET_ASSERT(Unk_1057600_Self, field_90, 0x90);
PKMN_OFFSET_ASSERT(Unk_1057600_Self, field_98, 0x98);
PKMN_OFFSET_ASSERT(Unk_1057600_Self, field_a4, 0xa4);
PKMN_OFFSET_ASSERT(Unk_1057600_Self, field_ac, 0xac);
PKMN_OFFSET_ASSERT(Unk_1057600_Self, field_b8, 0xb8);
PKMN_OFFSET_ASSERT(Unk_1057600_Self, field_c0, 0xc0);
PKMN_OFFSET_ASSERT(Unk_1057600_Self, field_cc, 0xcc);
PKMN_OFFSET_ASSERT(Unk_1057600_Self, field_d4, 0xd4);
PKMN_OFFSET_ASSERT(Unk_1057600_Self, field_e0, 0xe0);
PKMN_OFFSET_ASSERT(Unk_1057600_Self, field_e8, 0xe8);
PKMN_OFFSET_ASSERT(Unk_1057600_Self, field_f4, 0xf4);
PKMN_OFFSET_ASSERT(Unk_1057600_Self, field_fc, 0xfc);
struct Unk_1057600_Self_68_48 {
    virtual void vf0();
    virtual void vf1();
    virtual void vf2();
    virtual void vf3();
};
struct Unk_1057600_Self_58_48 {
    virtual void vf0();
    virtual void vf1();
    virtual void vf2();
    virtual u64 vf3();
};
struct Unk_1057600_Self_68 {
    u8 _0[0x48];
    u64 field_48;
};
PKMN_OFFSET_ASSERT(Unk_1057600_Self_68, field_48, 0x48);
struct Unk_1057600_Self_58 {
    u8 _0[0x48];
    u64 field_48;
};
PKMN_OFFSET_ASSERT(Unk_1057600_Self_58, field_48, 0x48);
struct Unk_240ba70_0 {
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
    u8 _8[0x40];
};
struct Unk_240ba70_48 {
    virtual void vf48_0();
    virtual void vf48_1();
    virtual void vf48_2();
    virtual void vf48_3();
    virtual void vf48_4();
    virtual void vf48_5();
};
struct Unk_240ba70_50 {
    virtual void vf50_0();
    virtual void vf50_1();
    virtual void vf50_2();
    u8 _58[0x8];
};
struct Unk_240ba70_60 {
    virtual void vf60_0();
    virtual void vf60_1();
    virtual void vf60_2();
};
struct Unk_240ba70 : Unk_240ba70_0, Unk_240ba70_48, Unk_240ba70_50, Unk_240ba70_60 {
    void vf0();
    Unk_240ba70() {}
};
struct Unk_1057720_Self_58;
struct Unk_1057720_Self_68;
struct Unk_1057720_Self {
    u8 _0[0x58];
    Unk_1057720_Self_58* field_58;
    u8 _60[0x8];
    Unk_1057720_Self_68* field_68;
    u8 _70[0x20];
    u8 field_90;
    u8 _91[0x7];
    u8 field_98;
    u8 _99[0xb];
    u8 field_a4;
    u8 _a5[0x7];
    u8 field_ac;
    u8 _ad[0xb];
    u8 field_b8;
    u8 _b9[0x7];
    u8 field_c0;
    u8 _c1[0xb];
    u8 field_cc;
    u8 _cd[0x7];
    u8 field_d4;
    u8 _d5[0xb];
    u8 field_e0;
    u8 _e1[0x7];
    u8 field_e8;
    u8 _e9[0xb];
    u8 field_f4;
    u8 _f5[0x7];
    u8 field_fc;
};
PKMN_OFFSET_ASSERT(Unk_1057720_Self, field_58, 0x58);
PKMN_OFFSET_ASSERT(Unk_1057720_Self, field_68, 0x68);
PKMN_OFFSET_ASSERT(Unk_1057720_Self, field_90, 0x90);
PKMN_OFFSET_ASSERT(Unk_1057720_Self, field_98, 0x98);
PKMN_OFFSET_ASSERT(Unk_1057720_Self, field_a4, 0xa4);
PKMN_OFFSET_ASSERT(Unk_1057720_Self, field_ac, 0xac);
PKMN_OFFSET_ASSERT(Unk_1057720_Self, field_b8, 0xb8);
PKMN_OFFSET_ASSERT(Unk_1057720_Self, field_c0, 0xc0);
PKMN_OFFSET_ASSERT(Unk_1057720_Self, field_cc, 0xcc);
PKMN_OFFSET_ASSERT(Unk_1057720_Self, field_d4, 0xd4);
PKMN_OFFSET_ASSERT(Unk_1057720_Self, field_e0, 0xe0);
PKMN_OFFSET_ASSERT(Unk_1057720_Self, field_e8, 0xe8);
PKMN_OFFSET_ASSERT(Unk_1057720_Self, field_f4, 0xf4);
PKMN_OFFSET_ASSERT(Unk_1057720_Self, field_fc, 0xfc);
struct Unk_1057720_Self_68_48 {
    virtual void vf0();
    virtual void vf1();
    virtual void vf2();
    virtual void vf3();
};
struct Unk_1057720_Self_58_48 {
    virtual void vf0();
    virtual void vf1();
    virtual void vf2();
    virtual u64 vf3();
};
struct Unk_1057720_Self_68 {
    u8 _0[0x48];
    u64 field_48;
};
PKMN_OFFSET_ASSERT(Unk_1057720_Self_68, field_48, 0x48);
struct Unk_1057720_Self_58 {
    u8 _0[0x48];
    u64 field_48;
};
PKMN_OFFSET_ASSERT(Unk_1057720_Self_58, field_48, 0x48);
struct Unk_10578b0_Self {
    u8 _0[0x78];
    u64 field_78;
    u8 field_80[0x8];
};
PKMN_OFFSET_ASSERT(Unk_10578b0_Self, field_78, 0x78);
PKMN_OFFSET_ASSERT(Unk_10578b0_Self, field_80, 0x80);
struct Unk_1057a60_S0;
struct Unk_1057a60_S2;
struct Unk_1057a60_S1 {
    u8 _0[0x58];
    Unk_1057a60_S0* field_58;
    u8 _60[0x8];
    Unk_1057a60_S2* field_68;
    u8 _70[0x20];
    u8 field_90;
    u8 _91[0x7];
    u8 field_98;
    u8 _99[0xb];
    u8 field_a4;
    u8 _a5[0x7];
    u8 field_ac;
    u8 _ad[0xb];
    u8 field_b8;
    u8 _b9[0x7];
    u8 field_c0;
    u8 _c1[0xb];
    u8 field_cc;
    u8 _cd[0x7];
    u8 field_d4;
    u8 _d5[0xb];
    u8 field_e0;
    u8 _e1[0x7];
    u8 field_e8;
    u8 _e9[0xb];
    u8 field_f4;
    u8 _f5[0x7];
    u8 field_fc;
};
PKMN_OFFSET_ASSERT(Unk_1057a60_S1, field_58, 0x58);
PKMN_OFFSET_ASSERT(Unk_1057a60_S1, field_68, 0x68);
PKMN_OFFSET_ASSERT(Unk_1057a60_S1, field_90, 0x90);
PKMN_OFFSET_ASSERT(Unk_1057a60_S1, field_98, 0x98);
PKMN_OFFSET_ASSERT(Unk_1057a60_S1, field_a4, 0xa4);
PKMN_OFFSET_ASSERT(Unk_1057a60_S1, field_ac, 0xac);
PKMN_OFFSET_ASSERT(Unk_1057a60_S1, field_b8, 0xb8);
PKMN_OFFSET_ASSERT(Unk_1057a60_S1, field_c0, 0xc0);
PKMN_OFFSET_ASSERT(Unk_1057a60_S1, field_cc, 0xcc);
PKMN_OFFSET_ASSERT(Unk_1057a60_S1, field_d4, 0xd4);
PKMN_OFFSET_ASSERT(Unk_1057a60_S1, field_e0, 0xe0);
PKMN_OFFSET_ASSERT(Unk_1057a60_S1, field_e8, 0xe8);
PKMN_OFFSET_ASSERT(Unk_1057a60_S1, field_f4, 0xf4);
PKMN_OFFSET_ASSERT(Unk_1057a60_S1, field_fc, 0xfc);
struct Unk_1057a60_S3 {
    virtual void vf0();
    virtual void vf1();
    virtual void vf2();
    virtual void vf3();
};
struct Unk_1057a60_S4 {
    virtual void vf0();
    virtual void vf1();
    virtual void vf2();
    virtual u64 vf3();
};
struct Unk_1057a60_S2 {
    u8 _0[0x48];
    u64 field_48;
};
PKMN_OFFSET_ASSERT(Unk_1057a60_S2, field_48, 0x48);
struct Unk_1057a60_S0 {
    u8 _0[0x48];
    u64 field_48;
};
PKMN_OFFSET_ASSERT(Unk_1057a60_S0, field_48, 0x48);
struct Unk_1057b80_S0;
struct Unk_1057b80_S2;
struct Unk_1057b80_S1 {
    u8 _0[0x58];
    Unk_1057b80_S0* field_58;
    u8 _60[0x8];
    Unk_1057b80_S2* field_68;
    u8 _70[0x20];
    u8 field_90;
    u8 _91[0x7];
    u8 field_98;
    u8 _99[0xb];
    u8 field_a4;
    u8 _a5[0x7];
    u8 field_ac;
    u8 _ad[0xb];
    u8 field_b8;
    u8 _b9[0x7];
    u8 field_c0;
    u8 _c1[0xb];
    u8 field_cc;
    u8 _cd[0x7];
    u8 field_d4;
    u8 _d5[0xb];
    u8 field_e0;
    u8 _e1[0x7];
    u8 field_e8;
    u8 _e9[0xb];
    u8 field_f4;
    u8 _f5[0x7];
    u8 field_fc;
};
PKMN_OFFSET_ASSERT(Unk_1057b80_S1, field_58, 0x58);
PKMN_OFFSET_ASSERT(Unk_1057b80_S1, field_68, 0x68);
PKMN_OFFSET_ASSERT(Unk_1057b80_S1, field_90, 0x90);
PKMN_OFFSET_ASSERT(Unk_1057b80_S1, field_98, 0x98);
PKMN_OFFSET_ASSERT(Unk_1057b80_S1, field_a4, 0xa4);
PKMN_OFFSET_ASSERT(Unk_1057b80_S1, field_ac, 0xac);
PKMN_OFFSET_ASSERT(Unk_1057b80_S1, field_b8, 0xb8);
PKMN_OFFSET_ASSERT(Unk_1057b80_S1, field_c0, 0xc0);
PKMN_OFFSET_ASSERT(Unk_1057b80_S1, field_cc, 0xcc);
PKMN_OFFSET_ASSERT(Unk_1057b80_S1, field_d4, 0xd4);
PKMN_OFFSET_ASSERT(Unk_1057b80_S1, field_e0, 0xe0);
PKMN_OFFSET_ASSERT(Unk_1057b80_S1, field_e8, 0xe8);
PKMN_OFFSET_ASSERT(Unk_1057b80_S1, field_f4, 0xf4);
PKMN_OFFSET_ASSERT(Unk_1057b80_S1, field_fc, 0xfc);
struct Unk_1057b80_S3 {
    virtual void vf0();
    virtual void vf1();
    virtual void vf2();
    virtual void vf3();
};
struct Unk_1057b80_S4 {
    virtual void vf0();
    virtual void vf1();
    virtual void vf2();
    virtual u64 vf3();
};
struct Unk_1057b80_S2 {
    u8 _0[0x48];
    u64 field_48;
};
PKMN_OFFSET_ASSERT(Unk_1057b80_S2, field_48, 0x48);
struct Unk_1057b80_S0 {
    u8 _0[0x48];
    u64 field_48;
};
PKMN_OFFSET_ASSERT(Unk_1057b80_S0, field_48, 0x48);
struct Unk_1057d80_S0;
struct Unk_1057d80_S2;
struct Unk_1057d80_S1 {
    u8 _0[0x58];
    Unk_1057d80_S0* field_58;
    u8 _60[0x8];
    Unk_1057d80_S2* field_68;
    u8 _70[0x20];
    u8 field_90;
    u8 _91[0x7];
    u8 field_98;
    u8 _99[0xb];
    u8 field_a4;
    u8 _a5[0x7];
    u8 field_ac;
    u8 _ad[0xb];
    u8 field_b8;
    u8 _b9[0x7];
    u8 field_c0;
    u8 _c1[0xb];
    u8 field_cc;
    u8 _cd[0x7];
    u8 field_d4;
    u8 _d5[0xb];
    u8 field_e0;
    u8 _e1[0x7];
    u8 field_e8;
    u8 _e9[0xb];
    u8 field_f4;
    u8 _f5[0x7];
    u8 field_fc;
};
PKMN_OFFSET_ASSERT(Unk_1057d80_S1, field_58, 0x58);
PKMN_OFFSET_ASSERT(Unk_1057d80_S1, field_68, 0x68);
PKMN_OFFSET_ASSERT(Unk_1057d80_S1, field_90, 0x90);
PKMN_OFFSET_ASSERT(Unk_1057d80_S1, field_98, 0x98);
PKMN_OFFSET_ASSERT(Unk_1057d80_S1, field_a4, 0xa4);
PKMN_OFFSET_ASSERT(Unk_1057d80_S1, field_ac, 0xac);
PKMN_OFFSET_ASSERT(Unk_1057d80_S1, field_b8, 0xb8);
PKMN_OFFSET_ASSERT(Unk_1057d80_S1, field_c0, 0xc0);
PKMN_OFFSET_ASSERT(Unk_1057d80_S1, field_cc, 0xcc);
PKMN_OFFSET_ASSERT(Unk_1057d80_S1, field_d4, 0xd4);
PKMN_OFFSET_ASSERT(Unk_1057d80_S1, field_e0, 0xe0);
PKMN_OFFSET_ASSERT(Unk_1057d80_S1, field_e8, 0xe8);
PKMN_OFFSET_ASSERT(Unk_1057d80_S1, field_f4, 0xf4);
PKMN_OFFSET_ASSERT(Unk_1057d80_S1, field_fc, 0xfc);
struct Unk_1057d80_S3 {
    virtual void vf0();
    virtual void vf1();
    virtual void vf2();
    virtual void vf3();
};
struct Unk_1057d80_S4 {
    virtual void vf0();
    virtual void vf1();
    virtual void vf2();
    virtual u64 vf3();
};
struct Unk_1057d80_S2 {
    u8 _0[0x48];
    u64 field_48;
};
PKMN_OFFSET_ASSERT(Unk_1057d80_S2, field_48, 0x48);
struct Unk_1057d80_S0 {
    u8 _0[0x48];
    u64 field_48;
};
PKMN_OFFSET_ASSERT(Unk_1057d80_S0, field_48, 0x48);
struct Unk_1057ea0_S0;
struct Unk_1057ea0_S2;
struct Unk_1057ea0_S1 {
    u8 _0[0x58];
    Unk_1057ea0_S0* field_58;
    u8 _60[0x8];
    Unk_1057ea0_S2* field_68;
    u8 _70[0x20];
    u8 field_90;
    u8 _91[0x7];
    u8 field_98;
    u8 _99[0xb];
    u8 field_a4;
    u8 _a5[0x7];
    u8 field_ac;
    u8 _ad[0xb];
    u8 field_b8;
    u8 _b9[0x7];
    u8 field_c0;
    u8 _c1[0xb];
    u8 field_cc;
    u8 _cd[0x7];
    u8 field_d4;
    u8 _d5[0xb];
    u8 field_e0;
    u8 _e1[0x7];
    u8 field_e8;
    u8 _e9[0xb];
    u8 field_f4;
    u8 _f5[0x7];
    u8 field_fc;
};
PKMN_OFFSET_ASSERT(Unk_1057ea0_S1, field_58, 0x58);
PKMN_OFFSET_ASSERT(Unk_1057ea0_S1, field_68, 0x68);
PKMN_OFFSET_ASSERT(Unk_1057ea0_S1, field_90, 0x90);
PKMN_OFFSET_ASSERT(Unk_1057ea0_S1, field_98, 0x98);
PKMN_OFFSET_ASSERT(Unk_1057ea0_S1, field_a4, 0xa4);
PKMN_OFFSET_ASSERT(Unk_1057ea0_S1, field_ac, 0xac);
PKMN_OFFSET_ASSERT(Unk_1057ea0_S1, field_b8, 0xb8);
PKMN_OFFSET_ASSERT(Unk_1057ea0_S1, field_c0, 0xc0);
PKMN_OFFSET_ASSERT(Unk_1057ea0_S1, field_cc, 0xcc);
PKMN_OFFSET_ASSERT(Unk_1057ea0_S1, field_d4, 0xd4);
PKMN_OFFSET_ASSERT(Unk_1057ea0_S1, field_e0, 0xe0);
PKMN_OFFSET_ASSERT(Unk_1057ea0_S1, field_e8, 0xe8);
PKMN_OFFSET_ASSERT(Unk_1057ea0_S1, field_f4, 0xf4);
PKMN_OFFSET_ASSERT(Unk_1057ea0_S1, field_fc, 0xfc);
struct Unk_1057ea0_S3 {
    virtual void vf0();
    virtual void vf1();
    virtual void vf2();
    virtual void vf3();
};
struct Unk_1057ea0_S4 {
    virtual void vf0();
    virtual void vf1();
    virtual void vf2();
    virtual u64 vf3();
};
struct Unk_1057ea0_S2 {
    u8 _0[0x48];
    u64 field_48;
};
PKMN_OFFSET_ASSERT(Unk_1057ea0_S2, field_48, 0x48);
struct Unk_1057ea0_S0 {
    u8 _0[0x48];
    u64 field_48;
};
PKMN_OFFSET_ASSERT(Unk_1057ea0_S0, field_48, 0x48);
u64 Unk_1055e60(void*, void*);
u64 Unk_1058120(void*, void*);

// 0x710104f2c0
Unk_104f2c0_Self_60* Unk_104f2c0(void* a0) {
    Unk_104f2c0_Self* self = static_cast<Unk_104f2c0_Self*>(a0);
    new (self) Unk_240b460;
    if (self->field_368 != 0) {
        self->field_368 = 0;
    }
    if (self->field_330 != 0) {
        Unk_104f2c0_Self_358* p0 = self->field_358;
        if (p0 != nullptr) {
            reinterpret_cast<Unk_104f2c0_Self_358_48*>(&p0->field_48)->vf3();
            self->field_358 = nullptr;
        }
        Unk_104f2c0_Self_350* p1 = self->field_350;
        if (p1 != nullptr) {
            reinterpret_cast<Unk_104f2c0_Self_350_48*>(&p1->field_48)->vf3();
            self->field_350 = nullptr;
        }
        Unk_104f2c0_Self_348* p2 = self->field_348;
        if (p2 != nullptr) {
            reinterpret_cast<Unk_104f2c0_Self_348_48*>(&p2->field_48)->vf3();
            self->field_348 = nullptr;
        }
        Unk_104f2c0_Self_340* p3 = self->field_340;
        if (p3 != nullptr) {
            reinterpret_cast<Unk_104f2c0_Self_340_48*>(&p3->field_48)->vf3();
            self->field_340 = nullptr;
        }
        Unk_104f2c0_Self_338* p4 = self->field_338;
        if (p4 != nullptr) {
            reinterpret_cast<Unk_104f2c0_Self_338_48*>(&p4->field_48)->vf3();
            self->field_338 = nullptr;
        }
        self->field_330 = 0;
    }
    if (self->field_2f8 != 0) {
        Unk_104f2c0_Self_320* p5 = self->field_320;
        if (p5 != nullptr) {
            reinterpret_cast<Unk_104f2c0_Self_320_48*>(&p5->field_48)->vf3();
            self->field_320 = nullptr;
        }
        Unk_104f2c0_Self_318* p6 = self->field_318;
        if (p6 != nullptr) {
            reinterpret_cast<Unk_104f2c0_Self_318_48*>(&p6->field_48)->vf3();
            self->field_318 = nullptr;
        }
        Unk_104f2c0_Self_310* p7 = self->field_310;
        if (p7 != nullptr) {
            reinterpret_cast<Unk_104f2c0_Self_310_48*>(&p7->field_48)->vf3();
            self->field_310 = nullptr;
        }
        Unk_104f2c0_Self_308* p8 = self->field_308;
        if (p8 != nullptr) {
            reinterpret_cast<Unk_104f2c0_Self_308_48*>(&p8->field_48)->vf3();
            self->field_308 = nullptr;
        }
        Unk_104f2c0_Self_300* p9 = self->field_300;
        if (p9 != nullptr) {
            reinterpret_cast<Unk_104f2c0_Self_300_48*>(&p9->field_48)->vf3();
            self->field_300 = nullptr;
        }
        self->field_2f8 = 0;
    }
    u64 v0 = 0;
    do {
        Unk_104f2c0_S0* p10 = reinterpret_cast<Unk_104f2c0_S0*>(reinterpret_cast<u8*>(self) + v0);
        if (p10->field_2c0 != 0) {
            Unk_104f2c0_S1* p11 = p10->field_2e8;
            if (p11 != nullptr) {
                reinterpret_cast<Unk_104f2c0_S2*>(&p11->field_48)->vf3();
                p10->field_2e8 = nullptr;
            }
            Unk_104f2c0_S3* p12 = p10->field_2e0;
            if (p12 != nullptr) {
                reinterpret_cast<Unk_104f2c0_S4*>(&p12->field_48)->vf3();
                p10->field_2e0 = nullptr;
            }
            Unk_104f2c0_S5* p13 = p10->field_2d8;
            if (p13 != nullptr) {
                reinterpret_cast<Unk_104f2c0_S6*>(&p13->field_48)->vf3();
                p10->field_2d8 = nullptr;
            }
            Unk_104f2c0_S7* p14 = p10->field_2d0;
            if (p14 != nullptr) {
                reinterpret_cast<Unk_104f2c0_S8*>(&p14->field_48)->vf3();
                p10->field_2d0 = nullptr;
            }
            Unk_104f2c0_S9* p15 = p10->field_2c8;
            if (p15 != nullptr) {
                reinterpret_cast<Unk_104f2c0_S10*>(&p15->field_48)->vf3();
                p10->field_2c8 = nullptr;
            }
            p10->field_2c0 = 0;
        }
        v0 = v0 - 0x38;
    } while (v0 != static_cast<u64>(-448));
    Unk_104f2c0_Self_130* p16 = self->field_130;
    if (p16 != nullptr) {
        reinterpret_cast<Unk_104f2c0_Self_130_48*>(&p16->field_48)->vf3();
        self->field_130 = nullptr;
    }
    Unk_104f2c0_Self_128* p17 = self->field_128;
    if (p17 != nullptr) {
        reinterpret_cast<Unk_104f2c0_Self_128_48*>(&p17->field_48)->vf3();
        self->field_128 = nullptr;
    }
    Unk_104f2c0_Self_120* p18 = self->field_120;
    if (p18 != nullptr) {
        reinterpret_cast<Unk_104f2c0_Self_120_48*>(&p18->field_48)->vf3();
        self->field_120 = nullptr;
    }
    Unk_104f2c0_Self_118* p19 = self->field_118;
    if (p19 != nullptr) {
        reinterpret_cast<Unk_104f2c0_Self_118_48*>(&p19->field_48)->vf3();
        self->field_118 = nullptr;
    }
    if (self->field_fc != 0) {
        if (self->field_104 != 0) {
            self->field_104 = 0;
        }
        self->field_fc = 0;
    }
    if (self->field_e8 != 0) {
        if (self->field_f0 != 0) {
            self->field_f0 = 0;
        }
        self->field_e8 = 0;
    }
    if (self->field_d4 != 0) {
        if (self->field_dc != 0) {
            self->field_dc = 0;
        }
        self->field_d4 = 0;
    }
    if (self->field_c0 != 0) {
        if (self->field_c8 != 0) {
            self->field_c8 = 0;
        }
        self->field_c0 = 0;
    }
    if (self->field_ac != 0) {
        if (self->field_b4 != 0) {
            self->field_b4 = 0;
        }
        self->field_ac = 0;
    }
    if (self->field_98 != 0) {
        if (self->field_a0 != 0) {
            self->field_a0 = 0;
        }
        self->field_98 = 0;
    }
    Unk_104f2c0_Self_70* p20 = self->field_70;
    if (p20 != nullptr) {
        reinterpret_cast<Unk_104f2c0_Self_70_48*>(&p20->field_48)->vf3();
        self->field_70 = nullptr;
    }
    Unk_104f2c0_Self_60* p21 = self->field_60;
    if (p21 != nullptr) {
        u64 r0 = reinterpret_cast<Unk_104f2c0_Self_60_48*>(&p21->field_48)->vf3();
        self->field_60 = nullptr;
        return reinterpret_cast<Unk_104f2c0_Self_60*>(r0);
    }
    return p21;
}

// 0x710104ffc0
Unk_104ffc0_Self_70* Unk_104ffc0(void* a0) {
    Unk_104ffc0_Self* self = static_cast<Unk_104ffc0_Self*>(a0);
    Unk_104ffc0_Self_70* p0 = self->field_70;
    Unk_104ffc0_Self_70* p1;
    if (p0 != nullptr) {
        Unk_104ffc0_Self_70* r0 = reinterpret_cast<Unk_104ffc0_Self_70_48*>(&p0->field_48)->vf3();
        self->field_70 = nullptr;
        p1 = r0;
    } else {
        p1 = p0;
    }
    self->field_70 = nullptr;
    self->field_78 = 0;
    return p1;
}

// 0x7101050000
Unk_1050000_Self_70* Unk_1050000(Unk_240b460* a0, const Unk_1050000_Listener& a1) {
    Unk_1050000_Self* self = reinterpret_cast<Unk_1050000_Self*>(a0);
    Unk_1050000_Self_70* p0 =
        reinterpret_cast<Unk_1050000_Arg1*>(const_cast<Unk_1050000_Listener*>(&a1))->field_0;
    if (p0 != nullptr) {
        reinterpret_cast<Unk_1050000_Self_70_48*>(&p0->field_48)->vf2();
    }
    Unk_1050000_Self_70* p1 = self->field_70;
    self->field_70 = p0;
    Unk_1050000_Self_70* p2;
    if (p1 != nullptr) {
        Unk_1050000_Self_70* r0 = reinterpret_cast<Unk_1050000_Self_70_48*>(&p1->field_48)->vf3();
        p2 = r0;
    } else {
        p2 = p1;
    }
    self->field_78 =
        reinterpret_cast<Unk_1050000_Arg1*>(const_cast<Unk_1050000_Listener*>(&a1))->field_8;
    return p2;
}

// 0x7101050af0
void Unk_1050af0(void* a0, void* a1) {
    Unk_1050af0_Self* self = static_cast<Unk_1050af0_Self*>(a0);
    Unk_1050af0_Arg1* p1_ = static_cast<Unk_1050af0_Arg1*>(a1);
    u64 v0 = p1_->field_0;
    u64 v1 = p1_->field_8;
    self->field_10 = false;
    self->field_0 = v0;
    self->field_8 = v1;
    if (p1_->field_10 != 0) {
        self->field_14 = p1_->field_14;
        self->field_18 = false;
        if (p1_->field_18 != 0) {
            *reinterpret_cast<u64*>(reinterpret_cast<u8*>(self) + 0x1c) =
                *reinterpret_cast<u64*>(reinterpret_cast<u8*>(p1_) + 0x1c);
            self->field_18 = true;
        }
        self->field_10 = true;
    }
    self->field_24 = false;
    if (p1_->field_24 != 0) {
        self->field_28 = p1_->field_28;
        self->field_2c = false;
        if (p1_->field_2c != 0) {
            self->field_30 = p1_->field_30;
            self->field_2c = true;
        }
        self->field_24 = true;
    }
    self->field_38 = false;
    if (p1_->field_38 != 0) {
        self->field_3c = p1_->field_3c;
        self->field_40 = false;
        if (p1_->field_40 != 0) {
            *reinterpret_cast<u64*>(reinterpret_cast<u8*>(self) + 0x44) =
                *reinterpret_cast<u64*>(reinterpret_cast<u8*>(p1_) + 0x44);
            self->field_40 = true;
        }
        self->field_38 = true;
    }
    self->field_4c = false;
    if (p1_->field_4c != 0) {
        self->field_50 = p1_->field_50;
        self->field_54 = false;
        if (p1_->field_54 != 0) {
            self->field_58 = p1_->field_58;
            self->field_54 = true;
        }
        self->field_4c = true;
    }
    self->field_60 = false;
    if (p1_->field_60 != 0) {
        self->field_64 = p1_->field_64;
        self->field_68 = false;
        if (p1_->field_68 != 0) {
            *reinterpret_cast<u64*>(reinterpret_cast<u8*>(self) + 0x6c) =
                *reinterpret_cast<u64*>(reinterpret_cast<u8*>(p1_) + 0x6c);
            self->field_68 = true;
        }
        self->field_60 = true;
    }
    self->field_74 = false;
    if (p1_->field_74 != 0) {
        self->field_78 = p1_->field_78;
        self->field_7c = false;
        if (p1_->field_7c != 0) {
            self->field_80 = p1_->field_80;
            self->field_7c = true;
        }
        self->field_74 = true;
    }
    self->field_88 = p1_->field_88;
}

// 0x7101054250
Unk_239a418_Type* Unk_1054250() {
    return Unk_27791c0::Unk_GetType();
}

// 0x71010553c0
Unk_10553c0_Self_58* Unk_10553c0(void* a0) {
    Unk_10553c0_Self* self = static_cast<Unk_10553c0_Self*>(a0);
    new (self) Unk_240b780;
    if (self->field_f4 != 0) {
        if (self->field_fc != 0) {
            self->field_fc = 0;
        }
        self->field_f4 = 0;
    }
    if (self->field_e0 != 0) {
        if (self->field_e8 != 0) {
            self->field_e8 = 0;
        }
        self->field_e0 = 0;
    }
    if (self->field_cc != 0) {
        if (self->field_d4 != 0) {
            self->field_d4 = 0;
        }
        self->field_cc = 0;
    }
    if (self->field_b8 != 0) {
        if (self->field_c0 != 0) {
            self->field_c0 = 0;
        }
        self->field_b8 = 0;
    }
    if (self->field_a4 != 0) {
        if (self->field_ac != 0) {
            self->field_ac = 0;
        }
        self->field_a4 = 0;
    }
    if (self->field_90 != 0) {
        if (self->field_98 != 0) {
            self->field_98 = 0;
        }
        self->field_90 = 0;
    }
    Unk_10553c0_Self_68* p0 = self->field_68;
    if (p0 != nullptr) {
        reinterpret_cast<Unk_10553c0_Self_68_48*>(&p0->field_48)->vf3();
        self->field_68 = nullptr;
    }
    Unk_10553c0_Self_58* p1 = self->field_58;
    new (self) Unk_239a418;
    if (p1 != nullptr) {
        u64 r0 = reinterpret_cast<Unk_10553c0_Self_58_48*>(&p1->field_48)->vf3();
        self->field_58 = nullptr;
        return reinterpret_cast<Unk_10553c0_Self_58*>(r0);
    }
    return p1;
}

// 0x71010554e0
Unk_10554e0_Self_58* Unk_10554e0(void* a0) {
    Unk_10554e0_Self* self = static_cast<Unk_10554e0_Self*>(a0);
    new (self) Unk_240b780;
    if (self->field_f4 != 0) {
        if (self->field_fc != 0) {
            self->field_fc = 0;
        }
        self->field_f4 = 0;
    }
    if (self->field_e0 != 0) {
        if (self->field_e8 != 0) {
            self->field_e8 = 0;
        }
        self->field_e0 = 0;
    }
    if (self->field_cc != 0) {
        if (self->field_d4 != 0) {
            self->field_d4 = 0;
        }
        self->field_cc = 0;
    }
    if (self->field_b8 != 0) {
        if (self->field_c0 != 0) {
            self->field_c0 = 0;
        }
        self->field_b8 = 0;
    }
    if (self->field_a4 != 0) {
        if (self->field_ac != 0) {
            self->field_ac = 0;
        }
        self->field_a4 = 0;
    }
    if (self->field_90 != 0) {
        if (self->field_98 != 0) {
            self->field_98 = 0;
        }
        self->field_90 = 0;
    }
    Unk_10554e0_Self_68* p0 = self->field_68;
    if (p0 != nullptr) {
        reinterpret_cast<Unk_10554e0_Self_68_48*>(&p0->field_48)->vf3();
        self->field_68 = nullptr;
    }
    Unk_10554e0_Self_58* p1 = self->field_58;
    new (self) Unk_239a418;
    if (p1 != nullptr) {
        u64 r0 = reinterpret_cast<Unk_10554e0_Self_58_48*>(&p1->field_48)->vf3();
        self->field_58 = nullptr;
        return reinterpret_cast<Unk_10554e0_Self_58*>(r0);
    }
    return p1;
}

// 0x7101055670
u64 Unk_1055670(void* a0) {
    Unk_1055670_Self* self = static_cast<Unk_1055670_Self*>(a0);
    u64 v0 = self->field_78;
    if (v0 != 0) {
        return v0;
    }
    u64 r0 = Unk_1055e60(self, self->field_80);
    self->field_78 = r0;
    return r0;
}

// 0x71010557e0
Unk_10557e0_S0* Unk_10557e0(void* a0) {
    Unk_10557e0_S1* self = reinterpret_cast<Unk_10557e0_S1*>(static_cast<u8*>(a0) - 0x48);
    new (self) Unk_240b780;
    if (self->field_f4 != 0) {
        if (self->field_fc != 0) {
            self->field_fc = 0;
        }
        self->field_f4 = 0;
    }
    if (self->field_e0 != 0) {
        if (self->field_e8 != 0) {
            self->field_e8 = 0;
        }
        self->field_e0 = 0;
    }
    if (self->field_cc != 0) {
        if (self->field_d4 != 0) {
            self->field_d4 = 0;
        }
        self->field_cc = 0;
    }
    if (self->field_b8 != 0) {
        if (self->field_c0 != 0) {
            self->field_c0 = 0;
        }
        self->field_b8 = 0;
    }
    if (self->field_a4 != 0) {
        if (self->field_ac != 0) {
            self->field_ac = 0;
        }
        self->field_a4 = 0;
    }
    if (self->field_90 != 0) {
        if (self->field_98 != 0) {
            self->field_98 = 0;
        }
        self->field_90 = 0;
    }
    Unk_10557e0_S2* p0 = self->field_68;
    if (p0 != nullptr) {
        reinterpret_cast<Unk_10557e0_S3*>(&p0->field_48)->vf3();
        self->field_68 = nullptr;
    }
    Unk_10557e0_S0* p1 = self->field_58;
    new (self) Unk_239a418;
    if (p1 != nullptr) {
        u64 r0 = reinterpret_cast<Unk_10557e0_S4*>(&p1->field_48)->vf3();
        self->field_58 = nullptr;
        return reinterpret_cast<Unk_10557e0_S0*>(r0);
    }
    return p1;
}

// 0x7101055900
Unk_1055900_S0* Unk_1055900(void* a0) {
    Unk_1055900_S1* self = reinterpret_cast<Unk_1055900_S1*>(static_cast<u8*>(a0) - 0x48);
    new (self) Unk_240b780;
    if (self->field_f4 != 0) {
        if (self->field_fc != 0) {
            self->field_fc = 0;
        }
        self->field_f4 = 0;
    }
    if (self->field_e0 != 0) {
        if (self->field_e8 != 0) {
            self->field_e8 = 0;
        }
        self->field_e0 = 0;
    }
    if (self->field_cc != 0) {
        if (self->field_d4 != 0) {
            self->field_d4 = 0;
        }
        self->field_cc = 0;
    }
    if (self->field_b8 != 0) {
        if (self->field_c0 != 0) {
            self->field_c0 = 0;
        }
        self->field_b8 = 0;
    }
    if (self->field_a4 != 0) {
        if (self->field_ac != 0) {
            self->field_ac = 0;
        }
        self->field_a4 = 0;
    }
    if (self->field_90 != 0) {
        if (self->field_98 != 0) {
            self->field_98 = 0;
        }
        self->field_90 = 0;
    }
    Unk_1055900_S2* p0 = self->field_68;
    if (p0 != nullptr) {
        reinterpret_cast<Unk_1055900_S3*>(&p0->field_48)->vf3();
        self->field_68 = nullptr;
    }
    Unk_1055900_S0* p1 = self->field_58;
    new (self) Unk_239a418;
    if (p1 != nullptr) {
        u64 r0 = reinterpret_cast<Unk_1055900_S4*>(&p1->field_48)->vf3();
        self->field_58 = nullptr;
        return reinterpret_cast<Unk_1055900_S0*>(r0);
    }
    return p1;
}

// 0x7101055b00
Unk_1055b00_S0* Unk_1055b00(void* a0) {
    Unk_1055b00_S1* self = reinterpret_cast<Unk_1055b00_S1*>(static_cast<u8*>(a0) - 0x50);
    new (self) Unk_240b780;
    if (self->field_f4 != 0) {
        if (self->field_fc != 0) {
            self->field_fc = 0;
        }
        self->field_f4 = 0;
    }
    if (self->field_e0 != 0) {
        if (self->field_e8 != 0) {
            self->field_e8 = 0;
        }
        self->field_e0 = 0;
    }
    if (self->field_cc != 0) {
        if (self->field_d4 != 0) {
            self->field_d4 = 0;
        }
        self->field_cc = 0;
    }
    if (self->field_b8 != 0) {
        if (self->field_c0 != 0) {
            self->field_c0 = 0;
        }
        self->field_b8 = 0;
    }
    if (self->field_a4 != 0) {
        if (self->field_ac != 0) {
            self->field_ac = 0;
        }
        self->field_a4 = 0;
    }
    if (self->field_90 != 0) {
        if (self->field_98 != 0) {
            self->field_98 = 0;
        }
        self->field_90 = 0;
    }
    Unk_1055b00_S2* p0 = self->field_68;
    if (p0 != nullptr) {
        reinterpret_cast<Unk_1055b00_S3*>(&p0->field_48)->vf3();
        self->field_68 = nullptr;
    }
    Unk_1055b00_S0* p1 = self->field_58;
    new (self) Unk_239a418;
    if (p1 != nullptr) {
        u64 r0 = reinterpret_cast<Unk_1055b00_S4*>(&p1->field_48)->vf3();
        self->field_58 = nullptr;
        return reinterpret_cast<Unk_1055b00_S0*>(r0);
    }
    return p1;
}

// 0x7101055c20
Unk_1055c20_S0* Unk_1055c20(void* a0) {
    Unk_1055c20_S1* self = reinterpret_cast<Unk_1055c20_S1*>(static_cast<u8*>(a0) - 0x50);
    new (self) Unk_240b780;
    if (self->field_f4 != 0) {
        if (self->field_fc != 0) {
            self->field_fc = 0;
        }
        self->field_f4 = 0;
    }
    if (self->field_e0 != 0) {
        if (self->field_e8 != 0) {
            self->field_e8 = 0;
        }
        self->field_e0 = 0;
    }
    if (self->field_cc != 0) {
        if (self->field_d4 != 0) {
            self->field_d4 = 0;
        }
        self->field_cc = 0;
    }
    if (self->field_b8 != 0) {
        if (self->field_c0 != 0) {
            self->field_c0 = 0;
        }
        self->field_b8 = 0;
    }
    if (self->field_a4 != 0) {
        if (self->field_ac != 0) {
            self->field_ac = 0;
        }
        self->field_a4 = 0;
    }
    if (self->field_90 != 0) {
        if (self->field_98 != 0) {
            self->field_98 = 0;
        }
        self->field_90 = 0;
    }
    Unk_1055c20_S2* p0 = self->field_68;
    if (p0 != nullptr) {
        reinterpret_cast<Unk_1055c20_S3*>(&p0->field_48)->vf3();
        self->field_68 = nullptr;
    }
    Unk_1055c20_S0* p1 = self->field_58;
    new (self) Unk_239a418;
    if (p1 != nullptr) {
        u64 r0 = reinterpret_cast<Unk_1055c20_S4*>(&p1->field_48)->vf3();
        self->field_58 = nullptr;
        return reinterpret_cast<Unk_1055c20_S0*>(r0);
    }
    return p1;
}

// 0x7101057600
Unk_1057600_Self_58* Unk_1057600(void* a0) {
    Unk_1057600_Self* self = static_cast<Unk_1057600_Self*>(a0);
    new (self) Unk_240ba70;
    if (self->field_f4 != 0) {
        if (self->field_fc != 0) {
            self->field_fc = 0;
        }
        self->field_f4 = 0;
    }
    if (self->field_e0 != 0) {
        if (self->field_e8 != 0) {
            self->field_e8 = 0;
        }
        self->field_e0 = 0;
    }
    if (self->field_cc != 0) {
        if (self->field_d4 != 0) {
            self->field_d4 = 0;
        }
        self->field_cc = 0;
    }
    if (self->field_b8 != 0) {
        if (self->field_c0 != 0) {
            self->field_c0 = 0;
        }
        self->field_b8 = 0;
    }
    if (self->field_a4 != 0) {
        if (self->field_ac != 0) {
            self->field_ac = 0;
        }
        self->field_a4 = 0;
    }
    if (self->field_90 != 0) {
        if (self->field_98 != 0) {
            self->field_98 = 0;
        }
        self->field_90 = 0;
    }
    Unk_1057600_Self_68* p0 = self->field_68;
    if (p0 != nullptr) {
        reinterpret_cast<Unk_1057600_Self_68_48*>(&p0->field_48)->vf3();
        self->field_68 = nullptr;
    }
    Unk_1057600_Self_58* p1 = self->field_58;
    new (self) Unk_239a418;
    if (p1 != nullptr) {
        u64 r0 = reinterpret_cast<Unk_1057600_Self_58_48*>(&p1->field_48)->vf3();
        self->field_58 = nullptr;
        return reinterpret_cast<Unk_1057600_Self_58*>(r0);
    }
    return p1;
}

// 0x7101057720
Unk_1057720_Self_58* Unk_1057720(void* a0) {
    Unk_1057720_Self* self = static_cast<Unk_1057720_Self*>(a0);
    new (self) Unk_240ba70;
    if (self->field_f4 != 0) {
        if (self->field_fc != 0) {
            self->field_fc = 0;
        }
        self->field_f4 = 0;
    }
    if (self->field_e0 != 0) {
        if (self->field_e8 != 0) {
            self->field_e8 = 0;
        }
        self->field_e0 = 0;
    }
    if (self->field_cc != 0) {
        if (self->field_d4 != 0) {
            self->field_d4 = 0;
        }
        self->field_cc = 0;
    }
    if (self->field_b8 != 0) {
        if (self->field_c0 != 0) {
            self->field_c0 = 0;
        }
        self->field_b8 = 0;
    }
    if (self->field_a4 != 0) {
        if (self->field_ac != 0) {
            self->field_ac = 0;
        }
        self->field_a4 = 0;
    }
    if (self->field_90 != 0) {
        if (self->field_98 != 0) {
            self->field_98 = 0;
        }
        self->field_90 = 0;
    }
    Unk_1057720_Self_68* p0 = self->field_68;
    if (p0 != nullptr) {
        reinterpret_cast<Unk_1057720_Self_68_48*>(&p0->field_48)->vf3();
        self->field_68 = nullptr;
    }
    Unk_1057720_Self_58* p1 = self->field_58;
    new (self) Unk_239a418;
    if (p1 != nullptr) {
        u64 r0 = reinterpret_cast<Unk_1057720_Self_58_48*>(&p1->field_48)->vf3();
        self->field_58 = nullptr;
        return reinterpret_cast<Unk_1057720_Self_58*>(r0);
    }
    return p1;
}

// 0x71010578b0
u64 Unk_10578b0(void* a0) {
    Unk_10578b0_Self* self = static_cast<Unk_10578b0_Self*>(a0);
    u64 v0 = self->field_78;
    if (v0 != 0) {
        return v0;
    }
    u64 r0 = Unk_1058120(self, self->field_80);
    self->field_78 = r0;
    return r0;
}

// 0x7101057a60
Unk_1057a60_S0* Unk_1057a60(void* a0) {
    Unk_1057a60_S1* self = reinterpret_cast<Unk_1057a60_S1*>(static_cast<u8*>(a0) - 0x48);
    new (self) Unk_240ba70;
    if (self->field_f4 != 0) {
        if (self->field_fc != 0) {
            self->field_fc = 0;
        }
        self->field_f4 = 0;
    }
    if (self->field_e0 != 0) {
        if (self->field_e8 != 0) {
            self->field_e8 = 0;
        }
        self->field_e0 = 0;
    }
    if (self->field_cc != 0) {
        if (self->field_d4 != 0) {
            self->field_d4 = 0;
        }
        self->field_cc = 0;
    }
    if (self->field_b8 != 0) {
        if (self->field_c0 != 0) {
            self->field_c0 = 0;
        }
        self->field_b8 = 0;
    }
    if (self->field_a4 != 0) {
        if (self->field_ac != 0) {
            self->field_ac = 0;
        }
        self->field_a4 = 0;
    }
    if (self->field_90 != 0) {
        if (self->field_98 != 0) {
            self->field_98 = 0;
        }
        self->field_90 = 0;
    }
    Unk_1057a60_S2* p0 = self->field_68;
    if (p0 != nullptr) {
        reinterpret_cast<Unk_1057a60_S3*>(&p0->field_48)->vf3();
        self->field_68 = nullptr;
    }
    Unk_1057a60_S0* p1 = self->field_58;
    new (self) Unk_239a418;
    if (p1 != nullptr) {
        u64 r0 = reinterpret_cast<Unk_1057a60_S4*>(&p1->field_48)->vf3();
        self->field_58 = nullptr;
        return reinterpret_cast<Unk_1057a60_S0*>(r0);
    }
    return p1;
}

// 0x7101057b80
Unk_1057b80_S0* Unk_1057b80(void* a0) {
    Unk_1057b80_S1* self = reinterpret_cast<Unk_1057b80_S1*>(static_cast<u8*>(a0) - 0x48);
    new (self) Unk_240ba70;
    if (self->field_f4 != 0) {
        if (self->field_fc != 0) {
            self->field_fc = 0;
        }
        self->field_f4 = 0;
    }
    if (self->field_e0 != 0) {
        if (self->field_e8 != 0) {
            self->field_e8 = 0;
        }
        self->field_e0 = 0;
    }
    if (self->field_cc != 0) {
        if (self->field_d4 != 0) {
            self->field_d4 = 0;
        }
        self->field_cc = 0;
    }
    if (self->field_b8 != 0) {
        if (self->field_c0 != 0) {
            self->field_c0 = 0;
        }
        self->field_b8 = 0;
    }
    if (self->field_a4 != 0) {
        if (self->field_ac != 0) {
            self->field_ac = 0;
        }
        self->field_a4 = 0;
    }
    if (self->field_90 != 0) {
        if (self->field_98 != 0) {
            self->field_98 = 0;
        }
        self->field_90 = 0;
    }
    Unk_1057b80_S2* p0 = self->field_68;
    if (p0 != nullptr) {
        reinterpret_cast<Unk_1057b80_S3*>(&p0->field_48)->vf3();
        self->field_68 = nullptr;
    }
    Unk_1057b80_S0* p1 = self->field_58;
    new (self) Unk_239a418;
    if (p1 != nullptr) {
        u64 r0 = reinterpret_cast<Unk_1057b80_S4*>(&p1->field_48)->vf3();
        self->field_58 = nullptr;
        return reinterpret_cast<Unk_1057b80_S0*>(r0);
    }
    return p1;
}

// 0x7101057d80
Unk_1057d80_S0* Unk_1057d80(void* a0) {
    Unk_1057d80_S1* self = reinterpret_cast<Unk_1057d80_S1*>(static_cast<u8*>(a0) - 0x50);
    new (self) Unk_240ba70;
    if (self->field_f4 != 0) {
        if (self->field_fc != 0) {
            self->field_fc = 0;
        }
        self->field_f4 = 0;
    }
    if (self->field_e0 != 0) {
        if (self->field_e8 != 0) {
            self->field_e8 = 0;
        }
        self->field_e0 = 0;
    }
    if (self->field_cc != 0) {
        if (self->field_d4 != 0) {
            self->field_d4 = 0;
        }
        self->field_cc = 0;
    }
    if (self->field_b8 != 0) {
        if (self->field_c0 != 0) {
            self->field_c0 = 0;
        }
        self->field_b8 = 0;
    }
    if (self->field_a4 != 0) {
        if (self->field_ac != 0) {
            self->field_ac = 0;
        }
        self->field_a4 = 0;
    }
    if (self->field_90 != 0) {
        if (self->field_98 != 0) {
            self->field_98 = 0;
        }
        self->field_90 = 0;
    }
    Unk_1057d80_S2* p0 = self->field_68;
    if (p0 != nullptr) {
        reinterpret_cast<Unk_1057d80_S3*>(&p0->field_48)->vf3();
        self->field_68 = nullptr;
    }
    Unk_1057d80_S0* p1 = self->field_58;
    new (self) Unk_239a418;
    if (p1 != nullptr) {
        u64 r0 = reinterpret_cast<Unk_1057d80_S4*>(&p1->field_48)->vf3();
        self->field_58 = nullptr;
        return reinterpret_cast<Unk_1057d80_S0*>(r0);
    }
    return p1;
}

// 0x7101057ea0
Unk_1057ea0_S0* Unk_1057ea0(void* a0) {
    Unk_1057ea0_S1* self = reinterpret_cast<Unk_1057ea0_S1*>(static_cast<u8*>(a0) - 0x50);
    new (self) Unk_240ba70;
    if (self->field_f4 != 0) {
        if (self->field_fc != 0) {
            self->field_fc = 0;
        }
        self->field_f4 = 0;
    }
    if (self->field_e0 != 0) {
        if (self->field_e8 != 0) {
            self->field_e8 = 0;
        }
        self->field_e0 = 0;
    }
    if (self->field_cc != 0) {
        if (self->field_d4 != 0) {
            self->field_d4 = 0;
        }
        self->field_cc = 0;
    }
    if (self->field_b8 != 0) {
        if (self->field_c0 != 0) {
            self->field_c0 = 0;
        }
        self->field_b8 = 0;
    }
    if (self->field_a4 != 0) {
        if (self->field_ac != 0) {
            self->field_ac = 0;
        }
        self->field_a4 = 0;
    }
    if (self->field_90 != 0) {
        if (self->field_98 != 0) {
            self->field_98 = 0;
        }
        self->field_90 = 0;
    }
    Unk_1057ea0_S2* p0 = self->field_68;
    if (p0 != nullptr) {
        reinterpret_cast<Unk_1057ea0_S3*>(&p0->field_48)->vf3();
        self->field_68 = nullptr;
    }
    Unk_1057ea0_S0* p1 = self->field_58;
    new (self) Unk_239a418;
    if (p1 != nullptr) {
        u64 r0 = reinterpret_cast<Unk_1057ea0_S4*>(&p1->field_48)->vf3();
        self->field_58 = nullptr;
        return reinterpret_cast<Unk_1057ea0_S0*>(r0);
    }
    return p1;
}
