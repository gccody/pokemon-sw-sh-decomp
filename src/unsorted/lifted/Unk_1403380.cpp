// Scope: common
// Lifted from the original's instructions by tools/liftgen.py: placeholder
// types and names. Rename and move once the owning classes are known.
#include <types.h>
#include <new>

struct Unk_1311c60;
struct Unk_14aaec0_Parts;
struct Unk_23f4760;
struct Unk_5cfaf0_Name;
struct Unk_ea3d10;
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
struct Unk_1404430_Self_88;
struct Unk_1404430_Self_90;
struct Unk_239a418 {
    Unk_239a418();
    u8 _0[0x60];
    u64 field_60;
    u64 field_68;
    u64 field_70;
    u64 field_78;
    u64 field_80;
    Unk_1404430_Self_88* field_88;
    Unk_1404430_Self_90* field_90;
    u64 field_98;
};
PKMN_OFFSET_ASSERT(Unk_239a418, field_60, 0x60);
PKMN_OFFSET_ASSERT(Unk_239a418, field_68, 0x68);
PKMN_OFFSET_ASSERT(Unk_239a418, field_70, 0x70);
PKMN_OFFSET_ASSERT(Unk_239a418, field_78, 0x78);
PKMN_OFFSET_ASSERT(Unk_239a418, field_80, 0x80);
PKMN_OFFSET_ASSERT(Unk_239a418, field_88, 0x88);
PKMN_OFFSET_ASSERT(Unk_239a418, field_90, 0x90);
PKMN_OFFSET_ASSERT(Unk_239a418, field_98, 0x98);
struct Unk_24376f8_0 {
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
struct Unk_24376f8_48 {
    virtual void vf48_0();
    virtual void vf48_1();
    virtual void vf48_2();
    virtual void vf48_3();
    virtual void vf48_4();
    virtual void vf48_5();
};
struct Unk_24376f8_50 {
    virtual void vf50_0();
    virtual void vf50_1();
    virtual void vf50_2();
};
struct Unk_24376f8 : Unk_24376f8_0, Unk_24376f8_48, Unk_24376f8_50 {
    void vf0();
    Unk_24376f8() {}
};
struct Unk_27f0578 {
    static Unk_239a418_Type* Unk_GetType();
};
struct Unk_24377b0 {
    static Unk_239a418_Type* Unk_GetType() {
        static Unk_239a418_Type type(Unk_239a418_GetType());
        return &type;
    }
};
struct Unk_1404430_Self_88_48 {
    virtual void vf0();
    virtual void vf1();
    virtual void vf2();
};
struct Unk_1404430_Self_90_48 {
    virtual void vf0();
    virtual void vf1();
    virtual Unk_1404430_Self_90* vf2();
};
struct Unk_1404430_Arg3 {
    u64 field_0;
    u64 field_8;
    u64 field_10;
    Unk_1404430_Self_88* field_18;
};
PKMN_OFFSET_ASSERT(Unk_1404430_Arg3, field_0, 0x0);
PKMN_OFFSET_ASSERT(Unk_1404430_Arg3, field_8, 0x8);
PKMN_OFFSET_ASSERT(Unk_1404430_Arg3, field_10, 0x10);
PKMN_OFFSET_ASSERT(Unk_1404430_Arg3, field_18, 0x18);
struct Unk_1404430_Self_88 {
    u8 _0[0x48];
    u64 field_48;
};
PKMN_OFFSET_ASSERT(Unk_1404430_Self_88, field_48, 0x48);
struct Unk_1404430_Self_90 {
    u8 _0[0x48];
    u64 field_48;
};
PKMN_OFFSET_ASSERT(Unk_1404430_Self_90, field_48, 0x48);
struct Unk_2437868_0 {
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
struct Unk_2437868_48 {
    virtual void vf48_0();
    virtual void vf48_1();
    virtual void vf48_2();
    virtual void vf48_3();
    virtual void vf48_4();
    virtual void vf48_5();
};
struct Unk_2437868_50 {
    virtual void vf50_0();
    virtual void vf50_1();
    virtual void vf50_2();
};
struct Unk_2437868 : Unk_2437868_0, Unk_2437868_48, Unk_2437868_50 {
    void vf0();
    Unk_2437868() {}
};
struct Unk_14050b0_Self_58;
struct Unk_14050b0_Self_68;
struct Unk_14050b0_Self_98;
struct Unk_14050b0_Self_a0;
struct Unk_14050b0_Self {
    u8 _0[0x58];
    Unk_14050b0_Self_58* field_58;
    u8 _60[0x8];
    Unk_14050b0_Self_68* field_68;
    u8 _70[0x28];
    Unk_14050b0_Self_98* field_98;
    Unk_14050b0_Self_a0* field_a0;
};
PKMN_OFFSET_ASSERT(Unk_14050b0_Self, field_58, 0x58);
PKMN_OFFSET_ASSERT(Unk_14050b0_Self, field_68, 0x68);
PKMN_OFFSET_ASSERT(Unk_14050b0_Self, field_98, 0x98);
PKMN_OFFSET_ASSERT(Unk_14050b0_Self, field_a0, 0xa0);
struct Unk_14050b0_Self_a0_48 {
    virtual void vf0();
    virtual void vf1();
    virtual void vf2();
    virtual void vf3();
};
struct Unk_14050b0_Self_98_48 {
    virtual void vf0();
    virtual void vf1();
    virtual void vf2();
    virtual void vf3();
};
struct Unk_14050b0_Self_68_48 {
    virtual void vf0();
    virtual void vf1();
    virtual void vf2();
    virtual void vf3();
};
struct Unk_14050b0_Self_58_48 {
    virtual void vf0();
    virtual void vf1();
    virtual void vf2();
    virtual u64 vf3();
};
struct Unk_14050b0_Self_a0 {
    u8 _0[0x48];
    u64 field_48;
};
PKMN_OFFSET_ASSERT(Unk_14050b0_Self_a0, field_48, 0x48);
struct Unk_14050b0_Self_98 {
    u8 _0[0x48];
    u64 field_48;
};
PKMN_OFFSET_ASSERT(Unk_14050b0_Self_98, field_48, 0x48);
struct Unk_14050b0_Self_68 {
    u8 _0[0x48];
    u64 field_48;
};
PKMN_OFFSET_ASSERT(Unk_14050b0_Self_68, field_48, 0x48);
struct Unk_14050b0_Self_58 {
    u8 _0[0x48];
    u64 field_48;
};
PKMN_OFFSET_ASSERT(Unk_14050b0_Self_58, field_48, 0x48);
struct Unk_2437950_0 {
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
struct Unk_2437950_48 {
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
struct Unk_2437950_50 {
    virtual void vf50_0();
    virtual void vf50_1();
    virtual void vf50_2();
};
struct Unk_2437950 : Unk_2437950_0, Unk_2437950_48, Unk_2437950_50 {
    void vf0();
    Unk_2437950() {}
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
struct Unk_1405180_Self_58;
struct Unk_1405180_Self_68;
struct Unk_1405180_Self_98;
struct Unk_1405180_Self_a0;
struct Unk_1405180_Self {
    u8 _0[0x58];
    Unk_1405180_Self_58* field_58;
    u8 _60[0x8];
    Unk_1405180_Self_68* field_68;
    u8 _70[0x28];
    Unk_1405180_Self_98* field_98;
    Unk_1405180_Self_a0* field_a0;
};
PKMN_OFFSET_ASSERT(Unk_1405180_Self, field_58, 0x58);
PKMN_OFFSET_ASSERT(Unk_1405180_Self, field_68, 0x68);
PKMN_OFFSET_ASSERT(Unk_1405180_Self, field_98, 0x98);
PKMN_OFFSET_ASSERT(Unk_1405180_Self, field_a0, 0xa0);
struct Unk_1405180_Self_a0_48 {
    virtual void vf0();
    virtual void vf1();
    virtual void vf2();
    virtual void vf3();
};
struct Unk_1405180_Self_98_48 {
    virtual void vf0();
    virtual void vf1();
    virtual void vf2();
    virtual void vf3();
};
struct Unk_1405180_Self_68_48 {
    virtual void vf0();
    virtual void vf1();
    virtual void vf2();
    virtual void vf3();
};
struct Unk_1405180_Self_58_48 {
    virtual void vf0();
    virtual void vf1();
    virtual void vf2();
    virtual u64 vf3();
};
struct Unk_1405180_Self_a0 {
    u8 _0[0x48];
    u64 field_48;
};
PKMN_OFFSET_ASSERT(Unk_1405180_Self_a0, field_48, 0x48);
struct Unk_1405180_Self_98 {
    u8 _0[0x48];
    u64 field_48;
};
PKMN_OFFSET_ASSERT(Unk_1405180_Self_98, field_48, 0x48);
struct Unk_1405180_Self_68 {
    u8 _0[0x48];
    u64 field_48;
};
PKMN_OFFSET_ASSERT(Unk_1405180_Self_68, field_48, 0x48);
struct Unk_1405180_Self_58 {
    u8 _0[0x48];
    u64 field_48;
};
PKMN_OFFSET_ASSERT(Unk_1405180_Self_58, field_48, 0x48);
struct Unk_1405550_S0;
struct Unk_1405550_S6;
struct Unk_1405550_S4;
struct Unk_1405550_S2;
struct Unk_1405550_S1 {
    u8 _0[0x58];
    Unk_1405550_S0* field_58;
    u8 _60[0x8];
    Unk_1405550_S6* field_68;
    u8 _70[0x28];
    Unk_1405550_S4* field_98;
    Unk_1405550_S2* field_a0;
};
PKMN_OFFSET_ASSERT(Unk_1405550_S1, field_58, 0x58);
PKMN_OFFSET_ASSERT(Unk_1405550_S1, field_68, 0x68);
PKMN_OFFSET_ASSERT(Unk_1405550_S1, field_98, 0x98);
PKMN_OFFSET_ASSERT(Unk_1405550_S1, field_a0, 0xa0);
struct Unk_1405550_S3 {
    virtual void vf0();
    virtual void vf1();
    virtual void vf2();
    virtual void vf3();
};
struct Unk_1405550_S5 {
    virtual void vf0();
    virtual void vf1();
    virtual void vf2();
    virtual void vf3();
};
struct Unk_1405550_S7 {
    virtual void vf0();
    virtual void vf1();
    virtual void vf2();
    virtual void vf3();
};
struct Unk_1405550_S8 {
    virtual void vf0();
    virtual void vf1();
    virtual void vf2();
    virtual u64 vf3();
};
struct Unk_1405550_S2 {
    u8 _0[0x48];
    u64 field_48;
};
PKMN_OFFSET_ASSERT(Unk_1405550_S2, field_48, 0x48);
struct Unk_1405550_S4 {
    u8 _0[0x48];
    u64 field_48;
};
PKMN_OFFSET_ASSERT(Unk_1405550_S4, field_48, 0x48);
struct Unk_1405550_S6 {
    u8 _0[0x48];
    u64 field_48;
};
PKMN_OFFSET_ASSERT(Unk_1405550_S6, field_48, 0x48);
struct Unk_1405550_S0 {
    u8 _0[0x48];
    u64 field_48;
};
PKMN_OFFSET_ASSERT(Unk_1405550_S0, field_48, 0x48);
struct Unk_1405620_S0;
struct Unk_1405620_S6;
struct Unk_1405620_S4;
struct Unk_1405620_S2;
struct Unk_1405620_S1 {
    u8 _0[0x58];
    Unk_1405620_S0* field_58;
    u8 _60[0x8];
    Unk_1405620_S6* field_68;
    u8 _70[0x28];
    Unk_1405620_S4* field_98;
    Unk_1405620_S2* field_a0;
};
PKMN_OFFSET_ASSERT(Unk_1405620_S1, field_58, 0x58);
PKMN_OFFSET_ASSERT(Unk_1405620_S1, field_68, 0x68);
PKMN_OFFSET_ASSERT(Unk_1405620_S1, field_98, 0x98);
PKMN_OFFSET_ASSERT(Unk_1405620_S1, field_a0, 0xa0);
struct Unk_1405620_S3 {
    virtual void vf0();
    virtual void vf1();
    virtual void vf2();
    virtual void vf3();
};
struct Unk_1405620_S5 {
    virtual void vf0();
    virtual void vf1();
    virtual void vf2();
    virtual void vf3();
};
struct Unk_1405620_S7 {
    virtual void vf0();
    virtual void vf1();
    virtual void vf2();
    virtual void vf3();
};
struct Unk_1405620_S8 {
    virtual void vf0();
    virtual void vf1();
    virtual void vf2();
    virtual u64 vf3();
};
struct Unk_1405620_S2 {
    u8 _0[0x48];
    u64 field_48;
};
PKMN_OFFSET_ASSERT(Unk_1405620_S2, field_48, 0x48);
struct Unk_1405620_S4 {
    u8 _0[0x48];
    u64 field_48;
};
PKMN_OFFSET_ASSERT(Unk_1405620_S4, field_48, 0x48);
struct Unk_1405620_S6 {
    u8 _0[0x48];
    u64 field_48;
};
PKMN_OFFSET_ASSERT(Unk_1405620_S6, field_48, 0x48);
struct Unk_1405620_S0 {
    u8 _0[0x48];
    u64 field_48;
};
PKMN_OFFSET_ASSERT(Unk_1405620_S0, field_48, 0x48);
struct Unk_1405720_S0;
struct Unk_1405720_S6;
struct Unk_1405720_S4;
struct Unk_1405720_S2;
struct Unk_1405720_S1 {
    u8 _0[0x58];
    Unk_1405720_S0* field_58;
    u8 _60[0x8];
    Unk_1405720_S6* field_68;
    u8 _70[0x28];
    Unk_1405720_S4* field_98;
    Unk_1405720_S2* field_a0;
};
PKMN_OFFSET_ASSERT(Unk_1405720_S1, field_58, 0x58);
PKMN_OFFSET_ASSERT(Unk_1405720_S1, field_68, 0x68);
PKMN_OFFSET_ASSERT(Unk_1405720_S1, field_98, 0x98);
PKMN_OFFSET_ASSERT(Unk_1405720_S1, field_a0, 0xa0);
struct Unk_1405720_S3 {
    virtual void vf0();
    virtual void vf1();
    virtual void vf2();
    virtual void vf3();
};
struct Unk_1405720_S5 {
    virtual void vf0();
    virtual void vf1();
    virtual void vf2();
    virtual void vf3();
};
struct Unk_1405720_S7 {
    virtual void vf0();
    virtual void vf1();
    virtual void vf2();
    virtual void vf3();
};
struct Unk_1405720_S8 {
    virtual void vf0();
    virtual void vf1();
    virtual void vf2();
    virtual u64 vf3();
};
struct Unk_1405720_S2 {
    u8 _0[0x48];
    u64 field_48;
};
PKMN_OFFSET_ASSERT(Unk_1405720_S2, field_48, 0x48);
struct Unk_1405720_S4 {
    u8 _0[0x48];
    u64 field_48;
};
PKMN_OFFSET_ASSERT(Unk_1405720_S4, field_48, 0x48);
struct Unk_1405720_S6 {
    u8 _0[0x48];
    u64 field_48;
};
PKMN_OFFSET_ASSERT(Unk_1405720_S6, field_48, 0x48);
struct Unk_1405720_S0 {
    u8 _0[0x48];
    u64 field_48;
};
PKMN_OFFSET_ASSERT(Unk_1405720_S0, field_48, 0x48);
struct Unk_14057f0_S0;
struct Unk_14057f0_S6;
struct Unk_14057f0_S4;
struct Unk_14057f0_S2;
struct Unk_14057f0_S1 {
    u8 _0[0x58];
    Unk_14057f0_S0* field_58;
    u8 _60[0x8];
    Unk_14057f0_S6* field_68;
    u8 _70[0x28];
    Unk_14057f0_S4* field_98;
    Unk_14057f0_S2* field_a0;
};
PKMN_OFFSET_ASSERT(Unk_14057f0_S1, field_58, 0x58);
PKMN_OFFSET_ASSERT(Unk_14057f0_S1, field_68, 0x68);
PKMN_OFFSET_ASSERT(Unk_14057f0_S1, field_98, 0x98);
PKMN_OFFSET_ASSERT(Unk_14057f0_S1, field_a0, 0xa0);
struct Unk_14057f0_S3 {
    virtual void vf0();
    virtual void vf1();
    virtual void vf2();
    virtual void vf3();
};
struct Unk_14057f0_S5 {
    virtual void vf0();
    virtual void vf1();
    virtual void vf2();
    virtual void vf3();
};
struct Unk_14057f0_S7 {
    virtual void vf0();
    virtual void vf1();
    virtual void vf2();
    virtual void vf3();
};
struct Unk_14057f0_S8 {
    virtual void vf0();
    virtual void vf1();
    virtual void vf2();
    virtual u64 vf3();
};
struct Unk_14057f0_S2 {
    u8 _0[0x48];
    u64 field_48;
};
PKMN_OFFSET_ASSERT(Unk_14057f0_S2, field_48, 0x48);
struct Unk_14057f0_S4 {
    u8 _0[0x48];
    u64 field_48;
};
PKMN_OFFSET_ASSERT(Unk_14057f0_S4, field_48, 0x48);
struct Unk_14057f0_S6 {
    u8 _0[0x48];
    u64 field_48;
};
PKMN_OFFSET_ASSERT(Unk_14057f0_S6, field_48, 0x48);
struct Unk_14057f0_S0 {
    u8 _0[0x48];
    u64 field_48;
};
PKMN_OFFSET_ASSERT(Unk_14057f0_S0, field_48, 0x48);
struct Unk_2437b20_0 {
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
struct Unk_2437b20_48 {
    virtual void vf48_0();
    virtual void vf48_1();
    virtual void vf48_2();
    virtual void vf48_3();
    virtual void vf48_4();
    virtual void vf48_5();
};
struct Unk_2437b20_50 {
    virtual void vf50_0();
    virtual void vf50_1();
    virtual void vf50_2();
};
struct Unk_2437b20 : Unk_2437b20_0, Unk_2437b20_48, Unk_2437b20_50 {
    void vf0();
    Unk_2437b20() {}
};
struct Unk_2438028_0 {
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
struct Unk_2438028_48 {
    virtual void vf48_0();
    virtual void vf48_1();
    virtual void vf48_2();
    virtual void vf48_3();
    virtual void vf48_4();
    virtual void vf48_5();
};
struct Unk_2438028_50 {
    virtual void vf50_0();
    virtual void vf50_1();
    virtual void vf50_2();
};
struct Unk_2438028 : Unk_2438028_0, Unk_2438028_48, Unk_2438028_50 {
    void vf0();
    Unk_2438028() {}
};
struct Unk_140b690_Self {
    u8 _0[0x178];
    u32* field_178;
};
PKMN_OFFSET_ASSERT(Unk_140b690_Self, field_178, 0x178);
struct Unk_140b6b0_Self {
    u8 _0[0x178];
    u64* field_178;
};
PKMN_OFFSET_ASSERT(Unk_140b6b0_Self, field_178, 0x178);
struct Unk_140bc80_Self {
    u8 _0[0x178];
    u32* field_178;
};
PKMN_OFFSET_ASSERT(Unk_140bc80_Self, field_178, 0x178);
struct Unk_140bcf0_Self {
    u8 _0[0x178];
    void* field_178;
};
PKMN_OFFSET_ASSERT(Unk_140bcf0_Self, field_178, 0x178);
struct Unk_140bd40_Self {
    u8 _0[0x178];
    u32* field_178;
};
PKMN_OFFSET_ASSERT(Unk_140bd40_Self, field_178, 0x178);
struct Unk_140bff0_Self {
    u8 _0[0x170];
    u64 field_170;
    u64 field_178;
    u32 field_180;
    u8 _184[0x4];
    u16 field_188;
    u8 _18a[0x2e];
    s32 field_1b8;
};
PKMN_OFFSET_ASSERT(Unk_140bff0_Self, field_170, 0x170);
PKMN_OFFSET_ASSERT(Unk_140bff0_Self, field_178, 0x178);
PKMN_OFFSET_ASSERT(Unk_140bff0_Self, field_180, 0x180);
PKMN_OFFSET_ASSERT(Unk_140bff0_Self, field_188, 0x188);
PKMN_OFFSET_ASSERT(Unk_140bff0_Self, field_1b8, 0x1b8);
struct Unk_140c790_Self_68_48 {
    virtual void vf0();
    virtual void vf1();
    virtual void vf2();
    virtual u64 vf3();
};
struct Unk_140c790_Local28_0;
struct Unk_140c790_Local28_0_48 {
    virtual void vf0();
    virtual void vf1();
    virtual void vf2();
    virtual Unk_140c790_Local28_0* vf3();
};
struct Unk_140c790_Local28 {
    Unk_140c790_Local28() {}
    Unk_140c790_Local28(const Unk_140c790_Local28&);
    Unk_140c790_Local28_0* field_0;
};
PKMN_OFFSET_ASSERT(Unk_140c790_Local28, field_0, 0x0);
struct Unk_24ba560_Data_0 {
    u8 _0[0x68];
    u64 field_68;
};
PKMN_OFFSET_ASSERT(Unk_24ba560_Data_0, field_68, 0x68);
struct Unk_140c790_Self_68;
struct Unk_140c790_Self {
    u8 _0[0x68];
    Unk_140c790_Self_68* field_68;
};
PKMN_OFFSET_ASSERT(Unk_140c790_Self, field_68, 0x68);
struct Unk_140c790_Self_68 {
    u8 _0[0x48];
    u64 field_48;
};
PKMN_OFFSET_ASSERT(Unk_140c790_Self_68, field_48, 0x48);
struct Unk_140c790_Local28_0 {
    u8 _0[0x48];
    u64 field_48;
};
PKMN_OFFSET_ASSERT(Unk_140c790_Local28_0, field_48, 0x48);
struct Unk_140da60_Arg1 {
    u32 field_0;
    u8 _4[0x4];
    void* field_8;
};
PKMN_OFFSET_ASSERT(Unk_140da60_Arg1, field_0, 0x0);
PKMN_OFFSET_ASSERT(Unk_140da60_Arg1, field_8, 0x8);
struct Unk_140da60_Self {
    u8 _0[0x60];
    void* field_60;
    u8 _68[0x10];
    void* field_78;
    void* field_80;
    void* field_88;
};
PKMN_OFFSET_ASSERT(Unk_140da60_Self, field_60, 0x60);
PKMN_OFFSET_ASSERT(Unk_140da60_Self, field_78, 0x78);
PKMN_OFFSET_ASSERT(Unk_140da60_Self, field_80, 0x80);
PKMN_OFFSET_ASSERT(Unk_140da60_Self, field_88, 0x88);
struct Unk_140e460_Self {
    u8 _0[0xb8];
    void* field_b8;
};
PKMN_OFFSET_ASSERT(Unk_140e460_Self, field_b8, 0xb8);
struct Unk_140ee50_Self_60;
struct Unk_140ee50_Self_68;
struct Unk_140ee50_Self_70;
struct Unk_140ee50_Self_78;
struct Unk_140ee50_Self_80;
struct Unk_140ee50_Self_88;
struct Unk_23f4318 {
    ~Unk_23f4318();
    u8 _0[0x60];
    Unk_140ee50_Self_60* field_60;
    Unk_140ee50_Self_68* field_68;
    Unk_140ee50_Self_70* field_70;
    Unk_140ee50_Self_78* field_78;
    Unk_140ee50_Self_80* field_80;
    Unk_140ee50_Self_88* field_88;
};
PKMN_OFFSET_ASSERT(Unk_23f4318, field_60, 0x60);
PKMN_OFFSET_ASSERT(Unk_23f4318, field_68, 0x68);
PKMN_OFFSET_ASSERT(Unk_23f4318, field_70, 0x70);
PKMN_OFFSET_ASSERT(Unk_23f4318, field_78, 0x78);
PKMN_OFFSET_ASSERT(Unk_23f4318, field_80, 0x80);
PKMN_OFFSET_ASSERT(Unk_23f4318, field_88, 0x88);
struct Unk_140ee50_Self_88_48 {
    virtual void vf0();
    virtual void vf1();
    virtual void vf2();
    virtual void vf3();
};
struct Unk_140ee50_Self_80_48 {
    virtual void vf0();
    virtual void vf1();
    virtual void vf2();
    virtual void vf3();
};
struct Unk_140ee50_Self_78_48 {
    virtual void vf0();
    virtual void vf1();
    virtual void vf2();
    virtual void vf3();
};
struct Unk_140ee50_Self_70_48 {
    virtual void vf0();
    virtual void vf1();
    virtual void vf2();
    virtual void vf3();
};
struct Unk_140ee50_Self_68_48 {
    virtual void vf0();
    virtual void vf1();
    virtual void vf2();
    virtual void vf3();
};
struct Unk_140ee50_Self_60_48 {
    virtual void vf0();
    virtual void vf1();
    virtual void vf2();
    virtual void vf3();
};
struct Unk_140ee50_Self_88 {
    u8 _0[0x48];
    u64 field_48;
};
PKMN_OFFSET_ASSERT(Unk_140ee50_Self_88, field_48, 0x48);
struct Unk_140ee50_Self_80 {
    u8 _0[0x48];
    u64 field_48;
};
PKMN_OFFSET_ASSERT(Unk_140ee50_Self_80, field_48, 0x48);
struct Unk_140ee50_Self_78 {
    u8 _0[0x48];
    u64 field_48;
};
PKMN_OFFSET_ASSERT(Unk_140ee50_Self_78, field_48, 0x48);
struct Unk_140ee50_Self_70 {
    u8 _0[0x48];
    u64 field_48;
};
PKMN_OFFSET_ASSERT(Unk_140ee50_Self_70, field_48, 0x48);
struct Unk_140ee50_Self_68 {
    u8 _0[0x48];
    u64 field_48;
};
PKMN_OFFSET_ASSERT(Unk_140ee50_Self_68, field_48, 0x48);
struct Unk_140ee50_Self_60 {
    u8 _0[0x48];
    u64 field_48;
};
PKMN_OFFSET_ASSERT(Unk_140ee50_Self_60, field_48, 0x48);
struct Unk_24384b0_0 {
    virtual ~Unk_24384b0_0();
    virtual void vf2();
    virtual void vf3();
    virtual void vf4();
    virtual void vf5();
    virtual void vf6();
    u8 _8[0x40];
};
struct Unk_24384b0_48 {
    virtual void vf48_0();
    virtual void vf48_1();
    virtual void vf48_2();
    virtual void vf48_3();
    virtual void vf48_4();
    virtual void vf48_5();
};
struct Unk_24384b0_50 {
    virtual void vf50_0();
    virtual void vf50_1();
    virtual void vf50_2();
};
struct Unk_24384b0 : Unk_24384b0_0, Unk_24384b0_48, Unk_24384b0_50 {
    ~Unk_24384b0();
    Unk_24384b0() {}
};
struct Unk_1411150_S0 {
    u8 _0[0x600];
    u32 field_600;
};
PKMN_OFFSET_ASSERT(Unk_1411150_S0, field_600, 0x600);
struct Unk_1411150_Self {
    u8 _0[0x100];
    u8 field_100[0x8];
};
PKMN_OFFSET_ASSERT(Unk_1411150_Self, field_100, 0x100);
struct Unk_14aad40_Result {
    u8 _0[0x58];
    u8 field_58;
};
PKMN_OFFSET_ASSERT(Unk_14aad40_Result, field_58, 0x58);
struct Unk_1412130_Self {
    u8 _0[0x2b0];
    void* field_2b0;
};
PKMN_OFFSET_ASSERT(Unk_1412130_Self, field_2b0, 0x2b0);
struct Unk_1412180_Self {
    u8 _0[0x4c0];
    void* field_4c0;
};
PKMN_OFFSET_ASSERT(Unk_1412180_Self, field_4c0, 0x4c0);
struct Unk_14121f0_Local40;
struct Unk_5cfad0_Literal {
    Unk_14121f0_Local40 Unk_5cfad0() const;
};
struct Unk_14121f0_Local40_18_48 {
    virtual void vf0();
    virtual void vf1();
    virtual void vf2();
    virtual u64 vf3();
};
struct Unk_14121f0_Local40_18;
struct Unk_14121f0_Local40 {
    u8 _0[0x18];
    Unk_14121f0_Local40_18* field_18;
};
PKMN_OFFSET_ASSERT(Unk_14121f0_Local40, field_18, 0x18);
struct Unk_14121f0_Local40_18 {
    u8 _0[0x48];
    u64 field_48;
};
PKMN_OFFSET_ASSERT(Unk_14121f0_Local40_18, field_48, 0x48);
struct Unk_14121f0_Self {
    u8 _0[0x100];
    u8 field_100[0x8];
};
PKMN_OFFSET_ASSERT(Unk_14121f0_Self, field_100, 0x100);
struct Unk_1412300_Self {
    u8 _0[0x2b0];
    u64 field_2b0;
};
PKMN_OFFSET_ASSERT(Unk_1412300_Self, field_2b0, 0x2b0);
struct Unk_1412b80_Self_0 {
    u8 _0[0x4c0];
    u64 field_4c0;
    u8 _4c8[0x4f8];
    u64 field_9c0;
    u8 _9c8[0x18];
    u8 field_9e0[0x8];
};
PKMN_OFFSET_ASSERT(Unk_1412b80_Self_0, field_4c0, 0x4c0);
PKMN_OFFSET_ASSERT(Unk_1412b80_Self_0, field_9c0, 0x9c0);
PKMN_OFFSET_ASSERT(Unk_1412b80_Self_0, field_9e0, 0x9e0);
struct Unk_1412bf0_Self_0 {
    u8 _0[0x4c0];
    u64 field_4c0;
    u8 _4c8[0x4f8];
    u64 field_9c0;
    u8 _9c8[0x18];
    u8 field_9e0[0x8];
};
PKMN_OFFSET_ASSERT(Unk_1412bf0_Self_0, field_4c0, 0x4c0);
PKMN_OFFSET_ASSERT(Unk_1412bf0_Self_0, field_9c0, 0x9c0);
PKMN_OFFSET_ASSERT(Unk_1412bf0_Self_0, field_9e0, 0x9e0);
struct Unk_14138f0_Self {
    u8 _0[0x80];
    u64 field_80;
    u32 field_88;
    u8 _8c[0x1];
    u8 field_8d;
};
PKMN_OFFSET_ASSERT(Unk_14138f0_Self, field_80, 0x80);
PKMN_OFFSET_ASSERT(Unk_14138f0_Self, field_88, 0x88);
PKMN_OFFSET_ASSERT(Unk_14138f0_Self, field_8d, 0x8d);
struct Unk_1414c90_Self {
    u8 _0[0x80];
    u64 field_80;
    u8 _88[0x4];
    u32 field_8c;
    u8 field_90;
};
PKMN_OFFSET_ASSERT(Unk_1414c90_Self, field_80, 0x80);
PKMN_OFFSET_ASSERT(Unk_1414c90_Self, field_8c, 0x8c);
PKMN_OFFSET_ASSERT(Unk_1414c90_Self, field_90, 0x90);
struct Unk_1414ce0_Self {
    u8 _0[0x80];
    void* field_80;
    u32 field_88;
    u8 _8c[0x5];
    u8 field_91;
};
PKMN_OFFSET_ASSERT(Unk_1414ce0_Self, field_80, 0x80);
PKMN_OFFSET_ASSERT(Unk_1414ce0_Self, field_88, 0x88);
PKMN_OFFSET_ASSERT(Unk_1414ce0_Self, field_91, 0x91);
void Unk_ea4760(const void*, u64);
void* Unk_ea3d10_getField70Ptr(Unk_ea3d10*);
extern void* Unk_24ba608;
extern "C" void* memcpy(void*, const void*, unsigned long);
Unk_140c790_Local28 Unk_140c820(void*, void*);
extern Unk_24ba560_Data_0* Unk_24ba560;
void Unk_67d450(Unk_239a418*, u64*, Unk_239a418*);
void Unk_1311c60_call(Unk_1311c60*, void*, void*);
bool Unk_e7ea20(void*);
void Unk_14eea30(void*);
void* Unk_e84250(void*, void*);
Unk_14aad40_Result* Unk_14aad40(const Unk_14aaec0_Parts*, const u64&);
void Unk_1500c90(void*);
void Unk_e80580(u64, u32, u32);
void Unk_e833a0(Unk_23f4760*, const char*);
void Unk_1502120(const Unk_5cfaf0_Name&);
extern Unk_5cfad0_Literal Unk_24387f0 __attribute__((visibility("hidden")));
bool Unk_14ab2b0(u64, u64);
u64 Unk_1500c40(u64);
bool Unk_eb8c60(u64);
bool Unk_1413930(void*);
bool Unk_14146c0(void*);
bool Unk_1414b60(void*);
void Unk_eb8a30(void*, u32);

// 0x7101403380
void Unk_1403380(void* a0, u64 a1) {
    new (a0) Unk_239a418();
    static_cast<Unk_239a418*>(a0)->field_60 = a1;
    new (a0) Unk_24376f8;
}

// 0x7101403820
Unk_239a418_Type* Unk_27f0578::Unk_GetType() {
    return Unk_24377b0::Unk_GetType();
}

// 0x7101404430
Unk_1404430_Self_90* Unk_1404430(void* a0, u64 a1, void* a2, void* a3, void* a4) {
    u64* p2_ = static_cast<u64*>(a2);
    Unk_1404430_Arg3* p3_ = static_cast<Unk_1404430_Arg3*>(a3);
    Unk_1404430_Self_90** p4_ = static_cast<Unk_1404430_Self_90**>(a4);
    new (a0) Unk_239a418();
    static_cast<Unk_239a418*>(a0)->field_60 = a1;
    new (a0) Unk_2437868;
    static_cast<Unk_239a418*>(a0)->field_68 = *p2_;
    static_cast<Unk_239a418*>(a0)->field_70 = p3_->field_0;
    static_cast<Unk_239a418*>(a0)->field_78 = p3_->field_8;
    static_cast<Unk_239a418*>(a0)->field_80 = p3_->field_10;
    Unk_1404430_Self_88* p0 = p3_->field_18;
    static_cast<Unk_239a418*>(a0)->field_88 = p0;
    if (p0 != nullptr) {
        reinterpret_cast<Unk_1404430_Self_88_48*>(&p0->field_48)->vf2();
    }
    Unk_1404430_Self_90* p1 = *p4_;
    static_cast<Unk_239a418*>(a0)->field_90 = p1;
    Unk_1404430_Self_90* p2;
    if (p1 != nullptr) {
        Unk_1404430_Self_90* r0 = reinterpret_cast<Unk_1404430_Self_90_48*>(&p1->field_48)->vf2();
        p2 = r0;
    } else {
        p2 = p1;
    }
    static_cast<Unk_239a418*>(a0)->field_98 = 0;
    return p2;
}

// 0x71014050b0
Unk_14050b0_Self_58* Unk_14050b0(void* a0) {
    Unk_14050b0_Self* self = static_cast<Unk_14050b0_Self*>(a0);
    new (self) Unk_2437950;
    Unk_14050b0_Self_a0* p0 = self->field_a0;
    if (p0 != nullptr) {
        reinterpret_cast<Unk_14050b0_Self_a0_48*>(&p0->field_48)->vf3();
        self->field_a0 = nullptr;
    }
    Unk_14050b0_Self_98* p1 = self->field_98;
    if (p1 != nullptr) {
        reinterpret_cast<Unk_14050b0_Self_98_48*>(&p1->field_48)->vf3();
        self->field_98 = nullptr;
    }
    Unk_14050b0_Self_68* p2 = self->field_68;
    new (self) Unk_2399bf0;
    if (p2 != nullptr) {
        reinterpret_cast<Unk_14050b0_Self_68_48*>(&p2->field_48)->vf3();
        self->field_68 = nullptr;
    }
    Unk_14050b0_Self_58* p3 = self->field_58;
    new (self) Unk_23c1b18;
    if (p3 != nullptr) {
        u64 r0 = reinterpret_cast<Unk_14050b0_Self_58_48*>(&p3->field_48)->vf3();
        self->field_58 = nullptr;
        return reinterpret_cast<Unk_14050b0_Self_58*>(r0);
    }
    return p3;
}

// 0x7101405180
Unk_1405180_Self_58* Unk_1405180(void* a0) {
    Unk_1405180_Self* self = static_cast<Unk_1405180_Self*>(a0);
    new (self) Unk_2437950;
    Unk_1405180_Self_a0* p0 = self->field_a0;
    if (p0 != nullptr) {
        reinterpret_cast<Unk_1405180_Self_a0_48*>(&p0->field_48)->vf3();
        self->field_a0 = nullptr;
    }
    Unk_1405180_Self_98* p1 = self->field_98;
    if (p1 != nullptr) {
        reinterpret_cast<Unk_1405180_Self_98_48*>(&p1->field_48)->vf3();
        self->field_98 = nullptr;
    }
    Unk_1405180_Self_68* p2 = self->field_68;
    new (self) Unk_2399bf0;
    if (p2 != nullptr) {
        reinterpret_cast<Unk_1405180_Self_68_48*>(&p2->field_48)->vf3();
        self->field_68 = nullptr;
    }
    Unk_1405180_Self_58* p3 = self->field_58;
    new (self) Unk_23c1b18;
    if (p3 != nullptr) {
        u64 r0 = reinterpret_cast<Unk_1405180_Self_58_48*>(&p3->field_48)->vf3();
        self->field_58 = nullptr;
        return reinterpret_cast<Unk_1405180_Self_58*>(r0);
    }
    return p3;
}

// 0x7101405550
Unk_1405550_S0* Unk_1405550(void* a0) {
    Unk_1405550_S1* self = reinterpret_cast<Unk_1405550_S1*>(static_cast<u8*>(a0) - 0x48);
    new (self) Unk_2437950;
    Unk_1405550_S2* p0 = self->field_a0;
    if (p0 != nullptr) {
        reinterpret_cast<Unk_1405550_S3*>(&p0->field_48)->vf3();
        self->field_a0 = nullptr;
    }
    Unk_1405550_S4* p1 = self->field_98;
    if (p1 != nullptr) {
        reinterpret_cast<Unk_1405550_S5*>(&p1->field_48)->vf3();
        self->field_98 = nullptr;
    }
    Unk_1405550_S6* p2 = self->field_68;
    new (self) Unk_2399bf0;
    if (p2 != nullptr) {
        reinterpret_cast<Unk_1405550_S7*>(&p2->field_48)->vf3();
        self->field_68 = nullptr;
    }
    Unk_1405550_S0* p3 = self->field_58;
    new (self) Unk_23c1b18;
    if (p3 != nullptr) {
        u64 r0 = reinterpret_cast<Unk_1405550_S8*>(&p3->field_48)->vf3();
        self->field_58 = nullptr;
        return reinterpret_cast<Unk_1405550_S0*>(r0);
    }
    return p3;
}

// 0x7101405620
Unk_1405620_S0* Unk_1405620(void* a0) {
    Unk_1405620_S1* self = reinterpret_cast<Unk_1405620_S1*>(static_cast<u8*>(a0) - 0x48);
    new (self) Unk_2437950;
    Unk_1405620_S2* p0 = self->field_a0;
    if (p0 != nullptr) {
        reinterpret_cast<Unk_1405620_S3*>(&p0->field_48)->vf3();
        self->field_a0 = nullptr;
    }
    Unk_1405620_S4* p1 = self->field_98;
    if (p1 != nullptr) {
        reinterpret_cast<Unk_1405620_S5*>(&p1->field_48)->vf3();
        self->field_98 = nullptr;
    }
    Unk_1405620_S6* p2 = self->field_68;
    new (self) Unk_2399bf0;
    if (p2 != nullptr) {
        reinterpret_cast<Unk_1405620_S7*>(&p2->field_48)->vf3();
        self->field_68 = nullptr;
    }
    Unk_1405620_S0* p3 = self->field_58;
    new (self) Unk_23c1b18;
    if (p3 != nullptr) {
        u64 r0 = reinterpret_cast<Unk_1405620_S8*>(&p3->field_48)->vf3();
        self->field_58 = nullptr;
        return reinterpret_cast<Unk_1405620_S0*>(r0);
    }
    return p3;
}

// 0x7101405720
Unk_1405720_S0* Unk_1405720(void* a0) {
    Unk_1405720_S1* self = reinterpret_cast<Unk_1405720_S1*>(static_cast<u8*>(a0) - 0x50);
    new (self) Unk_2437950;
    Unk_1405720_S2* p0 = self->field_a0;
    if (p0 != nullptr) {
        reinterpret_cast<Unk_1405720_S3*>(&p0->field_48)->vf3();
        self->field_a0 = nullptr;
    }
    Unk_1405720_S4* p1 = self->field_98;
    if (p1 != nullptr) {
        reinterpret_cast<Unk_1405720_S5*>(&p1->field_48)->vf3();
        self->field_98 = nullptr;
    }
    Unk_1405720_S6* p2 = self->field_68;
    new (self) Unk_2399bf0;
    if (p2 != nullptr) {
        reinterpret_cast<Unk_1405720_S7*>(&p2->field_48)->vf3();
        self->field_68 = nullptr;
    }
    Unk_1405720_S0* p3 = self->field_58;
    new (self) Unk_23c1b18;
    if (p3 != nullptr) {
        u64 r0 = reinterpret_cast<Unk_1405720_S8*>(&p3->field_48)->vf3();
        self->field_58 = nullptr;
        return reinterpret_cast<Unk_1405720_S0*>(r0);
    }
    return p3;
}

// 0x71014057f0
Unk_14057f0_S0* Unk_14057f0(void* a0) {
    Unk_14057f0_S1* self = reinterpret_cast<Unk_14057f0_S1*>(static_cast<u8*>(a0) - 0x50);
    new (self) Unk_2437950;
    Unk_14057f0_S2* p0 = self->field_a0;
    if (p0 != nullptr) {
        reinterpret_cast<Unk_14057f0_S3*>(&p0->field_48)->vf3();
        self->field_a0 = nullptr;
    }
    Unk_14057f0_S4* p1 = self->field_98;
    if (p1 != nullptr) {
        reinterpret_cast<Unk_14057f0_S5*>(&p1->field_48)->vf3();
        self->field_98 = nullptr;
    }
    Unk_14057f0_S6* p2 = self->field_68;
    new (self) Unk_2399bf0;
    if (p2 != nullptr) {
        reinterpret_cast<Unk_14057f0_S7*>(&p2->field_48)->vf3();
        self->field_68 = nullptr;
    }
    Unk_14057f0_S0* p3 = self->field_58;
    new (self) Unk_23c1b18;
    if (p3 != nullptr) {
        u64 r0 = reinterpret_cast<Unk_14057f0_S8*>(&p3->field_48)->vf3();
        self->field_58 = nullptr;
        return reinterpret_cast<Unk_14057f0_S0*>(r0);
    }
    return p3;
}

// 0x7101406370
void Unk_1406370(void* a0, u64 a1) {
    new (a0) Unk_239a418();
    static_cast<Unk_239a418*>(a0)->field_60 = a1;
    new (a0) Unk_2437b20;
}

// 0x71014063c0
void Unk_14063c0() {
    Unk_ea4760(
        static_cast<const void*>(Unk_ea3d10_getField70Ptr(static_cast<Unk_ea3d10*>(Unk_24ba608))),
        0x3002000000000);
}

// 0x7101409980
void Unk_1409980(void* a0, u64 a1) {
    new (a0) Unk_239a418();
    static_cast<Unk_239a418*>(a0)->field_60 = a1;
    new (a0) Unk_2438028;
}

// 0x710140b690
void Unk_140b690(u64 a0, void* a1, u32 a2) {
    u32* p1_ = static_cast<u32*>(a1);
    u32* p0 = reinterpret_cast<Unk_140b690_Self*>(a0)->field_178;
    u32 v0 = *p0;
    *p1_ = v0;
    if (!(a2 & 1)) {
        return;
    }
    u32* p1 = reinterpret_cast<Unk_140b690_Self*>(a0)->field_178;
    reinterpret_cast<Unk_140b690_Self*>(a0)->field_178 = p1 + 1;
}

// 0x710140b6b0
void Unk_140b6b0(void* a0, void* a1, u32 a2) {
    Unk_140b6b0_Self* self = static_cast<Unk_140b6b0_Self*>(a0);
    u64* p1_ = static_cast<u64*>(a1);
    u64* p0 = self->field_178;
    u64 v0 = *p0;
    *p1_ = v0;
    if (!(a2 & 1)) {
        return;
    }
    u64* p1 = self->field_178;
    self->field_178 = p1 + 1;
}

// 0x710140bc80
void Unk_140bc80(void* a0, void* a1, u32 a2) {
    Unk_140bc80_Self* self = static_cast<Unk_140bc80_Self*>(a0);
    u32* p1_ = static_cast<u32*>(a1);
    u32* p0 = self->field_178;
    u32 v0 = *p0;
    *p1_ = v0;
    if (!(a2 & 1)) {
        return;
    }
    u32* p1 = self->field_178;
    self->field_178 = p1 + 1;
}

// 0x710140bcf0
void Unk_140bcf0(void* a0, void* a1, s32 a2, u32 a3) {
    Unk_140bcf0_Self* self = static_cast<Unk_140bcf0_Self*>(a0);
    void* p0 = self->field_178;
    s64 v0 = static_cast<s64>(a2);
    memcpy(a1, static_cast<const void*>(p0), v0);
    if (!(a3 & 1)) {
        return;
    }
    void* p1 = self->field_178;
    self->field_178 = reinterpret_cast<void*>(reinterpret_cast<u64>(p1) + v0);
}

// 0x710140bd40
void Unk_140bd40(void* a0, void* a1, u32 a2) {
    Unk_140bd40_Self* self = static_cast<Unk_140bd40_Self*>(a0);
    bool* p1_ = static_cast<bool*>(a1);
    u32* p0 = self->field_178;
    u32 v0 = *p0;
    *p1_ = v0 != 0;
    if (!(a2 & 1)) {
        return;
    }
    u32* p1 = self->field_178;
    self->field_178 = p1 + 1;
}

// 0x710140bff0
void Unk_140bff0(void* a0) {
    Unk_140bff0_Self* self = static_cast<Unk_140bff0_Self*>(a0);
    self->field_180 = 0;
    self->field_188 = 0;
    self->field_178 = self->field_170 + static_cast<u64>(self->field_1b8) * 0xc + 0x18;
}

// 0x710140c790
Unk_140c790_Local28_0* Unk_140c790(void* a0) {
    Unk_140c790_Self* self = static_cast<Unk_140c790_Self*>(a0);
    u64 l0;
    l0 = Unk_24ba560->field_68;
    Unk_140c790_Self_68* p0 = self->field_68;
    if (p0 != nullptr) {
        reinterpret_cast<Unk_140c790_Self_68_48*>(&p0->field_48)->vf2();
    }
    Unk_140c790_Local28 l1 = Unk_140c820(p0, &l0);
    Unk_140c790_Local28_0* p1 = l1.field_0;
    Unk_140c790_Local28_0* p2;
    if (p1 != nullptr) {
        Unk_140c790_Local28_0* r0 =
            reinterpret_cast<Unk_140c790_Local28_0_48*>(&p1->field_48)->vf3();
        l1.field_0 = nullptr;
        p2 = r0;
    } else {
        p2 = p1;
    }
    if (p0 == nullptr) {
        return p2;
    }
    return reinterpret_cast<Unk_140c790_Local28_0*>(
        reinterpret_cast<Unk_140c790_Self_68_48*>(&p0->field_48)->vf3());
}

// 0x710140da60
void Unk_140da60(void* a0, void* a1, void* a2) {
    Unk_140da60_Self* self = static_cast<Unk_140da60_Self*>(a0);
    Unk_140da60_Arg1* p1_ = static_cast<Unk_140da60_Arg1*>(a1);
    void* p0 = self->field_60;
    Unk_67d450(static_cast<Unk_239a418*>(self->field_80), static_cast<u64*>(a2),
               static_cast<Unk_239a418*>(self->field_78));
    Unk_1311c60_call(static_cast<Unk_1311c60*>(self->field_88), p0, self->field_78);
    void* p1 = self->field_60;
    p1_->field_0 = 0;
    p1_->field_8 = p1;
}

// 0x710140e460
bool Unk_140e460(void* a0) {
    Unk_140e460_Self* self = static_cast<Unk_140e460_Self*>(a0);
    void* p0 = self->field_b8;
    if (p0 == nullptr) {
        return true;
    }
    return Unk_e7ea20(p0);
}

// 0x710140ee50
void Unk_140ee50(void* a0) {
    new (a0) Unk_24384b0;
    Unk_140ee50_Self_88* p0 = static_cast<Unk_23f4318*>(a0)->field_88;
    if (p0 != nullptr) {
        reinterpret_cast<Unk_140ee50_Self_88_48*>(&p0->field_48)->vf3();
        static_cast<Unk_23f4318*>(a0)->field_88 = nullptr;
    }
    Unk_140ee50_Self_80* p1 = static_cast<Unk_23f4318*>(a0)->field_80;
    if (p1 != nullptr) {
        reinterpret_cast<Unk_140ee50_Self_80_48*>(&p1->field_48)->vf3();
        static_cast<Unk_23f4318*>(a0)->field_80 = nullptr;
    }
    Unk_140ee50_Self_78* p2 = static_cast<Unk_23f4318*>(a0)->field_78;
    if (p2 != nullptr) {
        reinterpret_cast<Unk_140ee50_Self_78_48*>(&p2->field_48)->vf3();
        static_cast<Unk_23f4318*>(a0)->field_78 = nullptr;
    }
    Unk_140ee50_Self_70* p3 = static_cast<Unk_23f4318*>(a0)->field_70;
    if (p3 != nullptr) {
        reinterpret_cast<Unk_140ee50_Self_70_48*>(&p3->field_48)->vf3();
        static_cast<Unk_23f4318*>(a0)->field_70 = nullptr;
    }
    Unk_140ee50_Self_68* p4 = static_cast<Unk_23f4318*>(a0)->field_68;
    if (p4 != nullptr) {
        reinterpret_cast<Unk_140ee50_Self_68_48*>(&p4->field_48)->vf3();
        static_cast<Unk_23f4318*>(a0)->field_68 = nullptr;
    }
    Unk_140ee50_Self_60* p5 = static_cast<Unk_23f4318*>(a0)->field_60;
    if (p5 != nullptr) {
        reinterpret_cast<Unk_140ee50_Self_60_48*>(&p5->field_48)->vf3();
        static_cast<Unk_23f4318*>(a0)->field_60 = nullptr;
    }
    static_cast<Unk_23f4318*>(a0)->~Unk_23f4318();
}

// 0x7101411150
void Unk_1411150(void* a0, u32 a1, u32 a2) {
    Unk_1411150_Self* self = static_cast<Unk_1411150_Self*>(a0);
    reinterpret_cast<Unk_1411150_S0*>(reinterpret_cast<u8*>(self) +
                                      static_cast<s64>(static_cast<s32>(a2)) *
                                          static_cast<s64>(0x38))
        ->field_600 = a1;
    u64 l0;
    l0 = 0x970ffa262cc5f8b1;
    Unk_14eea30(Unk_e84250(self->field_100, &l0));
}

// 0x7101412130
void Unk_1412130(void* a0, u32 a1) {
    Unk_1412130_Self* self = static_cast<Unk_1412130_Self*>(a0);
    u64 l0;
    l0 = 0x598d0e60e0a45d28;
    Unk_14aad40_Result* r0 =
        Unk_14aad40(static_cast<const Unk_14aaec0_Parts*>(self->field_2b0), *&l0);
    r0->field_58 = r0->field_58 & -2 | a1 & 1;
}

// 0x7101412180
void Unk_1412180(void* a0) {
    Unk_1412180_Self* self = static_cast<Unk_1412180_Self*>(a0);
    void* p0 = self->field_4c0;
    if (p0 != nullptr) {
        Unk_1500c90(p0);
    }
    Unk_e80580(reinterpret_cast<u64>(self), 0, 1);
}

// 0x71014121f0
Unk_14121f0_Local40_18* Unk_14121f0(void* a0) {
    Unk_14121f0_Self* self = static_cast<Unk_14121f0_Self*>(a0);
    Unk_e833a0(reinterpret_cast<Unk_23f4760*>(self->field_100), "anime_in");
    Unk_e833a0(reinterpret_cast<Unk_23f4760*>(self->field_100), "anime_keep");
    Unk_14121f0_Local40 l0 = (&Unk_24387f0)->Unk_5cfad0();
    Unk_1502120(*reinterpret_cast<Unk_5cfaf0_Name*>(&l0));
    Unk_14121f0_Local40_18* p0 = l0.field_18;
    if (p0 != nullptr) {
        u64 r0 = reinterpret_cast<Unk_14121f0_Local40_18_48*>(&p0->field_48)->vf3();
        l0.field_18 = nullptr;
        return reinterpret_cast<Unk_14121f0_Local40_18*>(r0);
    }
    return p0;
}

// 0x7101412300
bool Unk_1412300(void* a0) {
    Unk_1412300_Self* self = static_cast<Unk_1412300_Self*>(a0);
    u64 l0;
    l0 = 0x8e89686f5660e8f;
    u64 v0 = self->field_2b0;
    if (v0 == 0) {
        l0 = 0xbf2bb2531b7cde14;
        return true;
    }
    if (!Unk_14ab2b0(v0, reinterpret_cast<u64>(&l0))) {
        return false;
    }
    u64 v1 = self->field_2b0;
    l0 = 0xbf2bb2531b7cde14;
    if (v1 != 0) {
        return Unk_14ab2b0(v1, reinterpret_cast<u64>(&l0));
    }
    return true;
}

// 0x7101412b80
u64 Unk_1412b80(void* a0) {
    Unk_1412b80_Self_0** self = static_cast<Unk_1412b80_Self_0**>(a0);
    Unk_1412b80_Self_0* p0 = *self;
    u64 v0 = p0->field_9c0;
    if (v0 != 0) {
        u32 l0;
        l0 = 0;
        reinterpret_cast<void (*)(void*, void*)>(v0)(p0->field_9e0, &l0);
    }
    u64 v1 = p0->field_4c0;
    if (v1 != 0) {
        return Unk_1500c40(v1);
    }
    return v1;
}

// 0x7101412bf0
u64 Unk_1412bf0(void* a0) {
    Unk_1412bf0_Self_0** self = static_cast<Unk_1412bf0_Self_0**>(a0);
    Unk_1412bf0_Self_0* p0 = *self;
    u64 v0 = p0->field_9c0;
    if (v0 != 0) {
        u32 l0;
        l0 = 1;
        reinterpret_cast<void (*)(void*, void*)>(v0)(p0->field_9e0, &l0);
    }
    u64 v1 = p0->field_4c0;
    if (v1 != 0) {
        return Unk_1500c40(v1);
    }
    return v1;
}

// 0x71014138f0
bool Unk_14138f0(void* a0) {
    Unk_14138f0_Self* self = static_cast<Unk_14138f0_Self*>(a0);
    u32 v0 = self->field_88;
    if (v0 != 0) {
        if (v0 != 2) {
            if (v0 != 1) {
                return false;
            }
            return Unk_eb8c60(self->field_80);
        }
        return self->field_8d != 0;
    }
    return Unk_1413930(self);
}

// 0x7101414c90
bool Unk_1414c90(void* a0) {
    Unk_1414c90_Self* self = static_cast<Unk_1414c90_Self*>(a0);
    u32 v0 = self->field_8c;
    switch (v0) {
        case 0:
            return Unk_14146c0(self);
        default:
            return false;
        case 1:
            return Unk_eb8c60(self->field_80);
        case 2:
            return self->field_90 != 0;
        case 3:
            return Unk_1414b60(self);
    }
}

// 0x7101414ce0
void Unk_1414ce0(void* a0) {
    Unk_1414ce0_Self* self = static_cast<Unk_1414ce0_Self*>(a0);
    if (self->field_91 == 0 && self->field_88 != 1) {
        return;
    }
    Unk_eb8a30(self->field_80, 1);
    Unk_e80580(reinterpret_cast<u64>(self->field_80), 0, 1);
}
