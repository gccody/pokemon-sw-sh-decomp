// Scope: common
// Lifted from the original's instructions by tools/liftgen.py: placeholder
// types and names. Rename and move once the owning classes are known.
#include <types.h>
#include <new>

struct Unk_14aaec0_Parts;
struct Unk_239a418_Type {
    explicit Unk_239a418_Type(Unk_239a418_Type* parent) : field_0(parent) {}
    Unk_239a418_Type* field_0;
};
struct Unk_23f4660_0 {
    virtual ~Unk_23f4660_0() {}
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
struct Unk_23f4660_48 {
    virtual ~Unk_23f4660_48() {}
    virtual void vf48_2();
    virtual void vf48_3();
    virtual void vf48_4();
    virtual void vf48_5();
};
struct Unk_23f4660_50 {
    virtual void vf50_0();
    virtual ~Unk_23f4660_50() {}
};
struct Unk_23f4660 : Unk_23f4660_0, Unk_23f4660_48, Unk_23f4660_50 {
    ~Unk_23f4660();
    u8 _58[0x578];
};
struct Unk_8efb20_Self_5d8;
struct Unk_8efb20_Self_5f8;
struct Unk_8efb20_Self_600;
struct Unk_8efb20_Self_608;
struct Unk_8efb20_Self_620;
struct Unk_23bd220 : Unk_23f4660 {
    ~Unk_23bd220();
    static void operator delete(void*) {}
    u64 field_5d0;
    Unk_8efb20_Self_5d8* field_5d8;
    u64 field_5e0;
    u64 field_5e8;
    u8 _5f0[0x8];
    Unk_8efb20_Self_5f8* field_5f8;
    Unk_8efb20_Self_600* field_600;
    Unk_8efb20_Self_608* field_608;
    u64 field_610;
    u64 field_618;
    Unk_8efb20_Self_620* field_620;
};
PKMN_OFFSET_ASSERT(Unk_23bd220, field_5d0, 0x5d0);
PKMN_OFFSET_ASSERT(Unk_23bd220, field_5d8, 0x5d8);
PKMN_OFFSET_ASSERT(Unk_23bd220, field_5e0, 0x5e0);
PKMN_OFFSET_ASSERT(Unk_23bd220, field_5e8, 0x5e8);
PKMN_OFFSET_ASSERT(Unk_23bd220, field_5f8, 0x5f8);
PKMN_OFFSET_ASSERT(Unk_23bd220, field_600, 0x600);
PKMN_OFFSET_ASSERT(Unk_23bd220, field_608, 0x608);
PKMN_OFFSET_ASSERT(Unk_23bd220, field_610, 0x610);
PKMN_OFFSET_ASSERT(Unk_23bd220, field_618, 0x618);
PKMN_OFFSET_ASSERT(Unk_23bd220, field_620, 0x620);
struct Unk_8efb20_Self_620_48 {
    virtual void vf0();
    virtual void vf1();
    virtual void vf2();
    virtual void vf3();
};
struct Unk_8efb20_Self_600 {
    virtual void vf0();
};
struct Unk_8efb20_Self_608 {
    virtual void vf0();
    virtual void vf1();
    virtual void vf2();
    virtual void vf3(void*, u64, u64);
};
struct Unk_8efb20_Self_5f8_48 {
    virtual void vf0();
    virtual void vf1();
    virtual void vf2();
    virtual void vf3();
};
struct Unk_8efb20_Self_5d8 {
    virtual void vf0();
    virtual void vf1();
    virtual void vf2();
    virtual void vf3(u64, u64, u64);
};
struct Unk_8efb20_Self_620 {
    u8 _0[0x48];
    u64 field_48;
};
PKMN_OFFSET_ASSERT(Unk_8efb20_Self_620, field_48, 0x48);
struct Unk_8efb20_Self_5f8 {
    u8 _0[0x48];
    u64 field_48;
};
PKMN_OFFSET_ASSERT(Unk_8efb20_Self_5f8, field_48, 0x48);
struct Unk_14aad40_Result {
    virtual void vf0();
    virtual void vf1();
    virtual Unk_239a418_Type* vf2();
};
struct Unk_27789a0 {
    static Unk_239a418_Type* Unk_GetType() {
        static Unk_239a418_Type type(nullptr);
        return &type;
    }
};
struct Unk_27e0610 {
    static Unk_239a418_Type* Unk_GetType() {
        static Unk_239a418_Type type(Unk_27789a0::Unk_GetType());
        return &type;
    }
};
struct Unk_8effc0_Self_58;
struct Unk_8effc0_Self_60;
struct Unk_8effc0_Self_68;
struct Unk_8effc0_Self_78;
struct Unk_8effc0_Self {
    u8 _0[0x58];
    Unk_8effc0_Self_58* field_58;
    Unk_8effc0_Self_60* field_60;
    Unk_8effc0_Self_68* field_68;
    u8 _70[0x8];
    Unk_8effc0_Self_78* field_78;
    u8 _80[0x10];
    u64 field_90;
    u64 field_98;
    u64 field_a0;
    u64 field_a8;
    u8 field_b0[0x8];
};
PKMN_OFFSET_ASSERT(Unk_8effc0_Self, field_58, 0x58);
PKMN_OFFSET_ASSERT(Unk_8effc0_Self, field_60, 0x60);
PKMN_OFFSET_ASSERT(Unk_8effc0_Self, field_68, 0x68);
PKMN_OFFSET_ASSERT(Unk_8effc0_Self, field_78, 0x78);
PKMN_OFFSET_ASSERT(Unk_8effc0_Self, field_90, 0x90);
PKMN_OFFSET_ASSERT(Unk_8effc0_Self, field_98, 0x98);
PKMN_OFFSET_ASSERT(Unk_8effc0_Self, field_a0, 0xa0);
PKMN_OFFSET_ASSERT(Unk_8effc0_Self, field_a8, 0xa8);
PKMN_OFFSET_ASSERT(Unk_8effc0_Self, field_b0, 0xb0);
struct Unk_8effc0_Self_78_48 {
    virtual void vf0();
    virtual void vf1();
    virtual void vf2();
    virtual void vf3();
};
struct Unk_8effc0_Self_68_48 {
    virtual void vf0();
    virtual void vf1();
    virtual void vf2();
    virtual void vf3();
};
struct Unk_8effc0_Self_60_48 {
    virtual void vf0();
    virtual void vf1();
    virtual void vf2();
    virtual void vf3();
};
struct Unk_8effc0_Self_58_48 {
    virtual void vf0();
    virtual void vf1();
    virtual void vf2();
    virtual u64 vf3();
};
struct Unk_8effc0_Self_78 {
    u8 _0[0x48];
    u64 field_48;
};
PKMN_OFFSET_ASSERT(Unk_8effc0_Self_78, field_48, 0x48);
struct Unk_8effc0_Self_68 {
    u8 _0[0x48];
    u64 field_48;
};
PKMN_OFFSET_ASSERT(Unk_8effc0_Self_68, field_48, 0x48);
struct Unk_8effc0_Self_60 {
    u8 _0[0x48];
    u64 field_48;
};
PKMN_OFFSET_ASSERT(Unk_8effc0_Self_60, field_48, 0x48);
struct Unk_8effc0_Self_58 {
    u8 _0[0x48];
    u64 field_48;
};
PKMN_OFFSET_ASSERT(Unk_8effc0_Self_58, field_48, 0x48);
struct Unk_23bd348_0 {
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
struct Unk_23bd348_48 {
    virtual void vf48_0();
    virtual void vf48_1();
    virtual void vf48_2();
    virtual void vf48_3();
    virtual void vf48_4();
    virtual void vf48_5();
};
struct Unk_23bd348_50 {
    virtual void vf50_0();
    virtual void vf50_1();
    virtual void vf50_2();
};
struct Unk_23bd348 : Unk_23bd348_0, Unk_23bd348_48, Unk_23bd348_50 {
    void vf0();
    Unk_23bd348() {}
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
struct Unk_8f00b0_Self_58;
struct Unk_8f00b0_Self_60;
struct Unk_8f00b0_Self_68;
struct Unk_8f00b0_Self_78;
struct Unk_8f00b0_Self {
    u8 _0[0x58];
    Unk_8f00b0_Self_58* field_58;
    Unk_8f00b0_Self_60* field_60;
    Unk_8f00b0_Self_68* field_68;
    u8 _70[0x8];
    Unk_8f00b0_Self_78* field_78;
    u8 _80[0x10];
    u64 field_90;
    u64 field_98;
    u64 field_a0;
    u64 field_a8;
    u8 field_b0[0x8];
};
PKMN_OFFSET_ASSERT(Unk_8f00b0_Self, field_58, 0x58);
PKMN_OFFSET_ASSERT(Unk_8f00b0_Self, field_60, 0x60);
PKMN_OFFSET_ASSERT(Unk_8f00b0_Self, field_68, 0x68);
PKMN_OFFSET_ASSERT(Unk_8f00b0_Self, field_78, 0x78);
PKMN_OFFSET_ASSERT(Unk_8f00b0_Self, field_90, 0x90);
PKMN_OFFSET_ASSERT(Unk_8f00b0_Self, field_98, 0x98);
PKMN_OFFSET_ASSERT(Unk_8f00b0_Self, field_a0, 0xa0);
PKMN_OFFSET_ASSERT(Unk_8f00b0_Self, field_a8, 0xa8);
PKMN_OFFSET_ASSERT(Unk_8f00b0_Self, field_b0, 0xb0);
struct Unk_8f00b0_Self_78_48 {
    virtual void vf0();
    virtual void vf1();
    virtual void vf2();
    virtual void vf3();
};
struct Unk_8f00b0_Self_68_48 {
    virtual void vf0();
    virtual void vf1();
    virtual void vf2();
    virtual void vf3();
};
struct Unk_8f00b0_Self_60_48 {
    virtual void vf0();
    virtual void vf1();
    virtual void vf2();
    virtual void vf3();
};
struct Unk_8f00b0_Self_58_48 {
    virtual void vf0();
    virtual void vf1();
    virtual void vf2();
    virtual u64 vf3();
};
struct Unk_8f00b0_Self_78 {
    u8 _0[0x48];
    u64 field_48;
};
PKMN_OFFSET_ASSERT(Unk_8f00b0_Self_78, field_48, 0x48);
struct Unk_8f00b0_Self_68 {
    u8 _0[0x48];
    u64 field_48;
};
PKMN_OFFSET_ASSERT(Unk_8f00b0_Self_68, field_48, 0x48);
struct Unk_8f00b0_Self_60 {
    u8 _0[0x48];
    u64 field_48;
};
PKMN_OFFSET_ASSERT(Unk_8f00b0_Self_60, field_48, 0x48);
struct Unk_8f00b0_Self_58 {
    u8 _0[0x48];
    u64 field_48;
};
PKMN_OFFSET_ASSERT(Unk_8f00b0_Self_58, field_48, 0x48);
struct Unk_8f02c0_S0;
struct Unk_8f02c0_S6;
struct Unk_8f02c0_S4;
struct Unk_8f02c0_S2;
struct Unk_8f02c0_S1 {
    u8 _0[0x58];
    Unk_8f02c0_S0* field_58;
    Unk_8f02c0_S6* field_60;
    Unk_8f02c0_S4* field_68;
    u8 _70[0x8];
    Unk_8f02c0_S2* field_78;
    u8 _80[0x10];
    u64 field_90;
    u64 field_98;
    u64 field_a0;
    u64 field_a8;
    u8 field_b0[0x8];
};
PKMN_OFFSET_ASSERT(Unk_8f02c0_S1, field_58, 0x58);
PKMN_OFFSET_ASSERT(Unk_8f02c0_S1, field_60, 0x60);
PKMN_OFFSET_ASSERT(Unk_8f02c0_S1, field_68, 0x68);
PKMN_OFFSET_ASSERT(Unk_8f02c0_S1, field_78, 0x78);
PKMN_OFFSET_ASSERT(Unk_8f02c0_S1, field_90, 0x90);
PKMN_OFFSET_ASSERT(Unk_8f02c0_S1, field_98, 0x98);
PKMN_OFFSET_ASSERT(Unk_8f02c0_S1, field_a0, 0xa0);
PKMN_OFFSET_ASSERT(Unk_8f02c0_S1, field_a8, 0xa8);
PKMN_OFFSET_ASSERT(Unk_8f02c0_S1, field_b0, 0xb0);
struct Unk_8f02c0_S3 {
    virtual void vf0();
    virtual void vf1();
    virtual void vf2();
    virtual void vf3();
};
struct Unk_8f02c0_S5 {
    virtual void vf0();
    virtual void vf1();
    virtual void vf2();
    virtual void vf3();
};
struct Unk_8f02c0_S7 {
    virtual void vf0();
    virtual void vf1();
    virtual void vf2();
    virtual void vf3();
};
struct Unk_8f02c0_S8 {
    virtual void vf0();
    virtual void vf1();
    virtual void vf2();
    virtual u64 vf3();
};
struct Unk_8f02c0_S2 {
    u8 _0[0x48];
    u64 field_48;
};
PKMN_OFFSET_ASSERT(Unk_8f02c0_S2, field_48, 0x48);
struct Unk_8f02c0_S4 {
    u8 _0[0x48];
    u64 field_48;
};
PKMN_OFFSET_ASSERT(Unk_8f02c0_S4, field_48, 0x48);
struct Unk_8f02c0_S6 {
    u8 _0[0x48];
    u64 field_48;
};
PKMN_OFFSET_ASSERT(Unk_8f02c0_S6, field_48, 0x48);
struct Unk_8f02c0_S0 {
    u8 _0[0x48];
    u64 field_48;
};
PKMN_OFFSET_ASSERT(Unk_8f02c0_S0, field_48, 0x48);
struct Unk_8f0580_S0;
struct Unk_8f0580_S6;
struct Unk_8f0580_S4;
struct Unk_8f0580_S2;
struct Unk_8f0580_S1 {
    u8 _0[0x58];
    Unk_8f0580_S0* field_58;
    Unk_8f0580_S6* field_60;
    Unk_8f0580_S4* field_68;
    u8 _70[0x8];
    Unk_8f0580_S2* field_78;
    u8 _80[0x10];
    u64 field_90;
    u64 field_98;
    u64 field_a0;
    u64 field_a8;
    u8 field_b0[0x8];
};
PKMN_OFFSET_ASSERT(Unk_8f0580_S1, field_58, 0x58);
PKMN_OFFSET_ASSERT(Unk_8f0580_S1, field_60, 0x60);
PKMN_OFFSET_ASSERT(Unk_8f0580_S1, field_68, 0x68);
PKMN_OFFSET_ASSERT(Unk_8f0580_S1, field_78, 0x78);
PKMN_OFFSET_ASSERT(Unk_8f0580_S1, field_90, 0x90);
PKMN_OFFSET_ASSERT(Unk_8f0580_S1, field_98, 0x98);
PKMN_OFFSET_ASSERT(Unk_8f0580_S1, field_a0, 0xa0);
PKMN_OFFSET_ASSERT(Unk_8f0580_S1, field_a8, 0xa8);
PKMN_OFFSET_ASSERT(Unk_8f0580_S1, field_b0, 0xb0);
struct Unk_8f0580_S3 {
    virtual void vf0();
    virtual void vf1();
    virtual void vf2();
    virtual void vf3();
};
struct Unk_8f0580_S5 {
    virtual void vf0();
    virtual void vf1();
    virtual void vf2();
    virtual void vf3();
};
struct Unk_8f0580_S7 {
    virtual void vf0();
    virtual void vf1();
    virtual void vf2();
    virtual void vf3();
};
struct Unk_8f0580_S8 {
    virtual void vf0();
    virtual void vf1();
    virtual void vf2();
    virtual u64 vf3();
};
struct Unk_8f0580_S2 {
    u8 _0[0x48];
    u64 field_48;
};
PKMN_OFFSET_ASSERT(Unk_8f0580_S2, field_48, 0x48);
struct Unk_8f0580_S4 {
    u8 _0[0x48];
    u64 field_48;
};
PKMN_OFFSET_ASSERT(Unk_8f0580_S4, field_48, 0x48);
struct Unk_8f0580_S6 {
    u8 _0[0x48];
    u64 field_48;
};
PKMN_OFFSET_ASSERT(Unk_8f0580_S6, field_48, 0x48);
struct Unk_8f0580_S0 {
    u8 _0[0x48];
    u64 field_48;
};
PKMN_OFFSET_ASSERT(Unk_8f0580_S0, field_48, 0x48);
struct Unk_8f0670_S0;
struct Unk_8f0670_S6;
struct Unk_8f0670_S4;
struct Unk_8f0670_S2;
struct Unk_8f0670_S1 {
    u8 _0[0x58];
    Unk_8f0670_S0* field_58;
    Unk_8f0670_S6* field_60;
    Unk_8f0670_S4* field_68;
    u8 _70[0x8];
    Unk_8f0670_S2* field_78;
    u8 _80[0x10];
    u64 field_90;
    u64 field_98;
    u64 field_a0;
    u64 field_a8;
    u8 field_b0[0x8];
};
PKMN_OFFSET_ASSERT(Unk_8f0670_S1, field_58, 0x58);
PKMN_OFFSET_ASSERT(Unk_8f0670_S1, field_60, 0x60);
PKMN_OFFSET_ASSERT(Unk_8f0670_S1, field_68, 0x68);
PKMN_OFFSET_ASSERT(Unk_8f0670_S1, field_78, 0x78);
PKMN_OFFSET_ASSERT(Unk_8f0670_S1, field_90, 0x90);
PKMN_OFFSET_ASSERT(Unk_8f0670_S1, field_98, 0x98);
PKMN_OFFSET_ASSERT(Unk_8f0670_S1, field_a0, 0xa0);
PKMN_OFFSET_ASSERT(Unk_8f0670_S1, field_a8, 0xa8);
PKMN_OFFSET_ASSERT(Unk_8f0670_S1, field_b0, 0xb0);
struct Unk_8f0670_S3 {
    virtual void vf0();
    virtual void vf1();
    virtual void vf2();
    virtual void vf3();
};
struct Unk_8f0670_S5 {
    virtual void vf0();
    virtual void vf1();
    virtual void vf2();
    virtual void vf3();
};
struct Unk_8f0670_S7 {
    virtual void vf0();
    virtual void vf1();
    virtual void vf2();
    virtual void vf3();
};
struct Unk_8f0670_S8 {
    virtual void vf0();
    virtual void vf1();
    virtual void vf2();
    virtual u64 vf3();
};
struct Unk_8f0670_S2 {
    u8 _0[0x48];
    u64 field_48;
};
PKMN_OFFSET_ASSERT(Unk_8f0670_S2, field_48, 0x48);
struct Unk_8f0670_S4 {
    u8 _0[0x48];
    u64 field_48;
};
PKMN_OFFSET_ASSERT(Unk_8f0670_S4, field_48, 0x48);
struct Unk_8f0670_S6 {
    u8 _0[0x48];
    u64 field_48;
};
PKMN_OFFSET_ASSERT(Unk_8f0670_S6, field_48, 0x48);
struct Unk_8f0670_S0 {
    u8 _0[0x48];
    u64 field_48;
};
PKMN_OFFSET_ASSERT(Unk_8f0670_S0, field_48, 0x48);
Unk_14aad40_Result* Unk_14aad40(const Unk_14aaec0_Parts*, const u64&);

// 0x71008efb20
Unk_23bd220::~Unk_23bd220() {
    Unk_8efb20_Self_620* p0 = field_620;
    if (p0 != nullptr) {
        reinterpret_cast<Unk_8efb20_Self_620_48*>(&p0->field_48)->vf3();
        field_620 = nullptr;
    }
    Unk_8efb20_Self_600* p1 = field_600;
    field_600 = nullptr;
    if (p1 != nullptr) {
        p1->vf0();
        field_608->vf3(p1, field_610, field_618);
    }
    Unk_8efb20_Self_5f8* p2 = field_5f8;
    if (p2 != nullptr) {
        reinterpret_cast<Unk_8efb20_Self_5f8_48*>(&p2->field_48)->vf3();
        field_5f8 = nullptr;
    }
    u64 v0 = field_5d0;
    field_5d0 = 0;
    if (v0 != 0) {
        field_5d8->vf3(v0, field_5e0, field_5e8);
    }
}

// 0x71008efdd0
Unk_14aad40_Result* Unk_8efdd0(void* a0, void* a1) {
    Unk_14aad40_Result* r0 =
        Unk_14aad40(static_cast<const Unk_14aaec0_Parts*>(a0), *static_cast<u64*>(a1));
    Unk_239a418_Type* p0 = Unk_27e0610::Unk_GetType();
    if (r0 != nullptr) {
        Unk_239a418_Type* r1 = r0->vf2();
        Unk_239a418_Type* p1 = r1;
        while (p1 != nullptr) {
            if (p1 == p0) {
                return r0;
            }
            Unk_239a418_Type* p2 = p1->field_0;
            p1 = p2;
        }
        return nullptr;
    }
    return r0;
}

// 0x71008effc0
Unk_8effc0_Self_58* Unk_8effc0(void* a0) {
    Unk_8effc0_Self* self = static_cast<Unk_8effc0_Self*>(a0);
    new (self) Unk_23bd348;
    u64 v0 = self->field_98;
    if (v0 != 0) {
        self->field_a0 = 0;
        self->field_a8 = 0;
        self->field_90 = 0;
        self->field_98 = 0;
        reinterpret_cast<void (*)(void*)>(v0)(self->field_b0);
    }
    Unk_8effc0_Self_78* p0 = self->field_78;
    new (self) Unk_23c44f8;
    if (p0 != nullptr) {
        reinterpret_cast<Unk_8effc0_Self_78_48*>(&p0->field_48)->vf3();
        self->field_78 = nullptr;
    }
    Unk_8effc0_Self_68* p1 = self->field_68;
    if (p1 != nullptr) {
        reinterpret_cast<Unk_8effc0_Self_68_48*>(&p1->field_48)->vf3();
        self->field_68 = nullptr;
    }
    Unk_8effc0_Self_60* p2 = self->field_60;
    if (p2 != nullptr) {
        reinterpret_cast<Unk_8effc0_Self_60_48*>(&p2->field_48)->vf3();
        self->field_60 = nullptr;
    }
    Unk_8effc0_Self_58* p3 = self->field_58;
    new (self) Unk_239a418;
    if (p3 != nullptr) {
        u64 r0 = reinterpret_cast<Unk_8effc0_Self_58_48*>(&p3->field_48)->vf3();
        self->field_58 = nullptr;
        return reinterpret_cast<Unk_8effc0_Self_58*>(r0);
    }
    return p3;
}

// 0x71008f00b0
Unk_8f00b0_Self_58* Unk_8f00b0(void* a0) {
    Unk_8f00b0_Self* self = static_cast<Unk_8f00b0_Self*>(a0);
    new (self) Unk_23bd348;
    u64 v0 = self->field_98;
    if (v0 != 0) {
        self->field_a0 = 0;
        self->field_a8 = 0;
        self->field_90 = 0;
        self->field_98 = 0;
        reinterpret_cast<void (*)(void*)>(v0)(self->field_b0);
    }
    Unk_8f00b0_Self_78* p0 = self->field_78;
    new (self) Unk_23c44f8;
    if (p0 != nullptr) {
        reinterpret_cast<Unk_8f00b0_Self_78_48*>(&p0->field_48)->vf3();
        self->field_78 = nullptr;
    }
    Unk_8f00b0_Self_68* p1 = self->field_68;
    if (p1 != nullptr) {
        reinterpret_cast<Unk_8f00b0_Self_68_48*>(&p1->field_48)->vf3();
        self->field_68 = nullptr;
    }
    Unk_8f00b0_Self_60* p2 = self->field_60;
    if (p2 != nullptr) {
        reinterpret_cast<Unk_8f00b0_Self_60_48*>(&p2->field_48)->vf3();
        self->field_60 = nullptr;
    }
    Unk_8f00b0_Self_58* p3 = self->field_58;
    new (self) Unk_239a418;
    if (p3 != nullptr) {
        u64 r0 = reinterpret_cast<Unk_8f00b0_Self_58_48*>(&p3->field_48)->vf3();
        self->field_58 = nullptr;
        return reinterpret_cast<Unk_8f00b0_Self_58*>(r0);
    }
    return p3;
}

// 0x71008f02c0
Unk_8f02c0_S0* Unk_8f02c0(void* a0) {
    Unk_8f02c0_S1* self = reinterpret_cast<Unk_8f02c0_S1*>(static_cast<u8*>(a0) - 0x48);
    new (self) Unk_23bd348;
    u64 v0 = self->field_98;
    if (v0 != 0) {
        self->field_a0 = 0;
        self->field_a8 = 0;
        self->field_90 = 0;
        self->field_98 = 0;
        reinterpret_cast<void (*)(void*)>(v0)(self->field_b0);
    }
    Unk_8f02c0_S2* p0 = self->field_78;
    new (self) Unk_23c44f8;
    if (p0 != nullptr) {
        reinterpret_cast<Unk_8f02c0_S3*>(&p0->field_48)->vf3();
        self->field_78 = nullptr;
    }
    Unk_8f02c0_S4* p1 = self->field_68;
    if (p1 != nullptr) {
        reinterpret_cast<Unk_8f02c0_S5*>(&p1->field_48)->vf3();
        self->field_68 = nullptr;
    }
    Unk_8f02c0_S6* p2 = self->field_60;
    if (p2 != nullptr) {
        reinterpret_cast<Unk_8f02c0_S7*>(&p2->field_48)->vf3();
        self->field_60 = nullptr;
    }
    Unk_8f02c0_S0* p3 = self->field_58;
    new (self) Unk_239a418;
    if (p3 != nullptr) {
        u64 r0 = reinterpret_cast<Unk_8f02c0_S8*>(&p3->field_48)->vf3();
        self->field_58 = nullptr;
        return reinterpret_cast<Unk_8f02c0_S0*>(r0);
    }
    return p3;
}

// 0x71008f0580
Unk_8f0580_S0* Unk_8f0580(void* a0) {
    Unk_8f0580_S1* self = reinterpret_cast<Unk_8f0580_S1*>(static_cast<u8*>(a0) - 0x50);
    new (self) Unk_23bd348;
    u64 v0 = self->field_98;
    if (v0 != 0) {
        self->field_a0 = 0;
        self->field_a8 = 0;
        self->field_90 = 0;
        self->field_98 = 0;
        reinterpret_cast<void (*)(void*)>(v0)(self->field_b0);
    }
    Unk_8f0580_S2* p0 = self->field_78;
    new (self) Unk_23c44f8;
    if (p0 != nullptr) {
        reinterpret_cast<Unk_8f0580_S3*>(&p0->field_48)->vf3();
        self->field_78 = nullptr;
    }
    Unk_8f0580_S4* p1 = self->field_68;
    if (p1 != nullptr) {
        reinterpret_cast<Unk_8f0580_S5*>(&p1->field_48)->vf3();
        self->field_68 = nullptr;
    }
    Unk_8f0580_S6* p2 = self->field_60;
    if (p2 != nullptr) {
        reinterpret_cast<Unk_8f0580_S7*>(&p2->field_48)->vf3();
        self->field_60 = nullptr;
    }
    Unk_8f0580_S0* p3 = self->field_58;
    new (self) Unk_239a418;
    if (p3 != nullptr) {
        u64 r0 = reinterpret_cast<Unk_8f0580_S8*>(&p3->field_48)->vf3();
        self->field_58 = nullptr;
        return reinterpret_cast<Unk_8f0580_S0*>(r0);
    }
    return p3;
}

// 0x71008f0670
Unk_8f0670_S0* Unk_8f0670(void* a0) {
    Unk_8f0670_S1* self = reinterpret_cast<Unk_8f0670_S1*>(static_cast<u8*>(a0) - 0x50);
    new (self) Unk_23bd348;
    u64 v0 = self->field_98;
    if (v0 != 0) {
        self->field_a0 = 0;
        self->field_a8 = 0;
        self->field_90 = 0;
        self->field_98 = 0;
        reinterpret_cast<void (*)(void*)>(v0)(self->field_b0);
    }
    Unk_8f0670_S2* p0 = self->field_78;
    new (self) Unk_23c44f8;
    if (p0 != nullptr) {
        reinterpret_cast<Unk_8f0670_S3*>(&p0->field_48)->vf3();
        self->field_78 = nullptr;
    }
    Unk_8f0670_S4* p1 = self->field_68;
    if (p1 != nullptr) {
        reinterpret_cast<Unk_8f0670_S5*>(&p1->field_48)->vf3();
        self->field_68 = nullptr;
    }
    Unk_8f0670_S6* p2 = self->field_60;
    if (p2 != nullptr) {
        reinterpret_cast<Unk_8f0670_S7*>(&p2->field_48)->vf3();
        self->field_60 = nullptr;
    }
    Unk_8f0670_S0* p3 = self->field_58;
    new (self) Unk_239a418;
    if (p3 != nullptr) {
        u64 r0 = reinterpret_cast<Unk_8f0670_S8*>(&p3->field_48)->vf3();
        self->field_58 = nullptr;
        return reinterpret_cast<Unk_8f0670_S0*>(r0);
    }
    return p3;
}
