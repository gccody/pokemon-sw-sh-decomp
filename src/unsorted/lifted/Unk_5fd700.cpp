// Scope: common
// Lifted from the original's instructions by tools/liftgen.py: placeholder
// types and names. Rename and move once the owning classes are known.
#include <stdlib.h>
#include <types.h>
#include <new>

struct Unk_239a360_Self;
struct Unk_239eab0;
struct Unk_239ee90;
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
struct Unk_239a418_Type {
    explicit Unk_239a418_Type(Unk_239a418_Type* parent) : field_0(parent) {}
    Unk_239a418_Type* field_0;
};
template <u32 N>
struct Unk_Block {
    u32 words[N / 4];
};
inline bool Unk_IsKind(Unk_239a418_Type* type, Unk_239a418_Type* kind) {
    for (; type != nullptr; type = type->field_0) {
        if (type == kind)
            return true;
    }
    return false;
}
struct Unk_5fd700_Local28;
struct Unk_5fd700_Self_190;
struct Unk_5fd700_Self {
    virtual void vf0();
    virtual void vf1();
    virtual void vf2();
    virtual void vf3();
    virtual void vf4();
    virtual void vf5();
    virtual void vf6();
    virtual void vf7();
    virtual u64 vf8();
    virtual Unk_5fd700_Local28 vf9();
    u8 _8[0x188];
    Unk_5fd700_Self_190* field_190;
    void* field_198;
};
PKMN_OFFSET_ASSERT(Unk_5fd700_Self, field_190, 0x190);
PKMN_OFFSET_ASSERT(Unk_5fd700_Self, field_198, 0x198);
struct Unk_5fd700_Self_190_48 {
    virtual void vf0();
    virtual void vf1();
    virtual void vf2();
    virtual void vf3();
};
struct Unk_5fd700_Local28 {
    Unk_5fd700_Local28() {}
    Unk_5fd700_Local28(const Unk_5fd700_Local28&);
    Unk_5fd700_Self_190* field_0;
};
PKMN_OFFSET_ASSERT(Unk_5fd700_Local28, field_0, 0x0);
struct Unk_5fd700_Self_190 {
    u64 _0[0x9];
    u64 field_48;
};
PKMN_OFFSET_ASSERT(Unk_5fd700_Self_190, field_48, 0x48);
struct Unk_239a360_0 {
    virtual ~Unk_239a360_0() {}
    virtual void vf2();
    virtual void vf3();
    virtual void vf4();
    virtual void vf5();
    virtual void vf6();
    virtual void vf7() = 0;
    u8 _8[0x40];
};
struct Unk_239a360_48 {
    virtual ~Unk_239a360_48() {}
    virtual void vf48_2();
    virtual void vf48_3();
    virtual void vf48_4();
    virtual void vf48_5();
};
struct Unk_239a360_50 {
    virtual void vf50_0();
    virtual ~Unk_239a360_50() {}
};
struct Unk_239a360 : Unk_239a360_0, Unk_239a360_48, Unk_239a360_50 {
    ~Unk_239a360();
    u8 _58[0x138];
};
struct Unk_5fda30_Self_190;
struct Unk_5fda30_Self_198;
struct Unk_239b398 : Unk_239a360 {
    inline ~Unk_239b398();
    virtual void vf7();
    virtual void vf8();
    virtual void vf9();
    static void operator delete(void*) {}
    Unk_5fda30_Self_190* field_190;
    Unk_5fda30_Self_198* field_198;
};
PKMN_OFFSET_ASSERT(Unk_239b398, field_190, 0x190);
PKMN_OFFSET_ASSERT(Unk_239b398, field_198, 0x198);
struct Unk_239b5e8 : Unk_239b398 {
    ~Unk_239b5e8();
    static void operator delete(void*) {}
};
struct Unk_5fda30_Self_198_48 {
    virtual void vf0();
    virtual void vf1();
    virtual void vf2();
    virtual void vf3();
};
struct Unk_5fda30_Self_190_48 {
    virtual void vf0();
    virtual void vf1();
    virtual void vf2();
    virtual void vf3();
};
struct Unk_5fda30_Self_198 {
    u64 _0[0x9];
    u64 field_48;
};
PKMN_OFFSET_ASSERT(Unk_5fda30_Self_198, field_48, 0x48);
struct Unk_5fda30_Self_190 {
    u64 _0[0x9];
    u64 field_48;
};
PKMN_OFFSET_ASSERT(Unk_5fda30_Self_190, field_48, 0x48);
struct Unk_17e9010_Result {
    u64 _0[0x10];
    u64 field_80;
};
PKMN_OFFSET_ASSERT(Unk_17e9010_Result, field_80, 0x80);
struct Unk_5fdee0_Result1;
struct Unk_5fdee0_Arg1 {
    virtual void vf0();
    virtual void vf1();
    virtual Unk_5fdee0_Result1* vf2(u64, u64);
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
struct Unk_5fdee0_Result1 {
    u64 _0[0x1];
    Unk_5fdee0_Arg1* field_8;
    Unk_5fdee0_Result1* field_10;
    u64 field_18;
    u64 field_20;
    u64 field_28;
    u32 field_30;
    u8 _34[0x4];
    u64 field_38;
    u32 field_40;
    u8 _44[0xc];
    u32 field_50;
    u8 _54[0x4];
    u64 field_58;
    u64 field_60;
    u64 field_68;
    u64 field_70;
    u64 field_78;
};
PKMN_OFFSET_ASSERT(Unk_5fdee0_Result1, field_8, 0x8);
PKMN_OFFSET_ASSERT(Unk_5fdee0_Result1, field_10, 0x10);
PKMN_OFFSET_ASSERT(Unk_5fdee0_Result1, field_18, 0x18);
PKMN_OFFSET_ASSERT(Unk_5fdee0_Result1, field_20, 0x20);
PKMN_OFFSET_ASSERT(Unk_5fdee0_Result1, field_28, 0x28);
PKMN_OFFSET_ASSERT(Unk_5fdee0_Result1, field_30, 0x30);
PKMN_OFFSET_ASSERT(Unk_5fdee0_Result1, field_38, 0x38);
PKMN_OFFSET_ASSERT(Unk_5fdee0_Result1, field_40, 0x40);
PKMN_OFFSET_ASSERT(Unk_5fdee0_Result1, field_50, 0x50);
PKMN_OFFSET_ASSERT(Unk_5fdee0_Result1, field_58, 0x58);
PKMN_OFFSET_ASSERT(Unk_5fdee0_Result1, field_60, 0x60);
PKMN_OFFSET_ASSERT(Unk_5fdee0_Result1, field_68, 0x68);
PKMN_OFFSET_ASSERT(Unk_5fdee0_Result1, field_70, 0x70);
PKMN_OFFSET_ASSERT(Unk_5fdee0_Result1, field_78, 0x78);
struct Unk_236d378 {
    virtual void vf0();
    virtual void vf1();
    Unk_236d378() {}
};
struct Unk_239b6b0_0 {
    virtual ~Unk_239b6b0_0();
    virtual void vf2();
    virtual void vf3();
    virtual void vf4();
    virtual void vf5();
    u8 _8[0x40];
};
struct Unk_239b6b0_48 {
    virtual void vf48_0();
    virtual void vf48_1();
    virtual void vf48_2();
    virtual void vf48_3();
};
struct Unk_239b6b0 : Unk_239b6b0_0, Unk_239b6b0_48 {
    ~Unk_239b6b0();
    Unk_239b6b0() {}
};
struct Unk_603250_Self_128_278_48 {
    virtual void vf0();
    virtual void vf1();
    virtual void vf2();
    virtual u64 vf3();
};
struct Unk_603250_Self_128_278;
struct Unk_603250_Self_128 {
    u64 _0[0x4f];
    Unk_603250_Self_128_278* field_278;
};
PKMN_OFFSET_ASSERT(Unk_603250_Self_128, field_278, 0x278);
struct Unk_603250_Arg1_0_48 {
    virtual void vf0();
    virtual void vf1();
    virtual void vf2();
    virtual u64 vf3();
};
struct Unk_603250_Arg1_0 {
    u64 _0[0x9];
    u64 field_48;
    u8 _50[0x8];
    Unk_603250_Self_128_278* field_58;
};
PKMN_OFFSET_ASSERT(Unk_603250_Arg1_0, field_48, 0x48);
PKMN_OFFSET_ASSERT(Unk_603250_Arg1_0, field_58, 0x58);
struct Unk_603250_Self {
    u64 _0[0x25];
    Unk_603250_Self_128* field_128;
};
PKMN_OFFSET_ASSERT(Unk_603250_Self, field_128, 0x128);
struct Unk_603250_Self_128_278 {
    u64 _0[0x9];
    u64 field_48;
};
PKMN_OFFSET_ASSERT(Unk_603250_Self_128_278, field_48, 0x48);
struct Unk_603250_S0 {
    u64 _0[0x1];
};
struct Unk_603250_S1 {
    u64 _0[0x1];
};
struct Unk_605a90_Self_0_48 {
    virtual void vf0();
    virtual void vf1();
    virtual void vf2();
    virtual void vf3();
};
struct Unk_605a90_Self_0_60 {
    virtual Unk_239a418_Type* vf0();
    u8 _8[0x150];
    s32 field_158;
};
PKMN_OFFSET_ASSERT(Unk_605a90_Self_0_60, field_158, 0x158);
struct Unk_605a90_S1 {
    u64 _0[0x35];
    s32 field_1a8;
};
PKMN_OFFSET_ASSERT(Unk_605a90_S1, field_1a8, 0x1a8);
struct Unk_605a90_S3 {
    u64 _0[0x35];
    s32 field_1a8;
};
PKMN_OFFSET_ASSERT(Unk_605a90_S3, field_1a8, 0x1a8);
struct Unk_605a90_Self_0 {
    u64 _0[0x9];
    u64 field_48;
    u8 _50[0x10];
    Unk_605a90_Self_0_60* field_60;
};
PKMN_OFFSET_ASSERT(Unk_605a90_Self_0, field_48, 0x48);
PKMN_OFFSET_ASSERT(Unk_605a90_Self_0, field_60, 0x60);
struct Unk_605a90_S2 {
    u64 _0[0x35];
    s32 field_1a8;
};
PKMN_OFFSET_ASSERT(Unk_605a90_S2, field_1a8, 0x1a8);
struct Unk_605a90_S0 {
    u64 _0[0x35];
    u32 field_1a8;
};
PKMN_OFFSET_ASSERT(Unk_605a90_S0, field_1a8, 0x1a8);
struct Unk_239bb58_0 {
    virtual ~Unk_239bb58_0() {}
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
    u8 _8[0x40];
};
struct Unk_239bb58_48 {
    virtual ~Unk_239bb58_48() {}
    virtual void vf48_2();
    virtual void vf48_3();
    virtual void vf48_4();
    virtual void vf48_5();
};
struct Unk_239bb58_50 {
    virtual void vf50_0();
    virtual ~Unk_239bb58_50() {}
};
struct Unk_239bb58 : Unk_239bb58_0, Unk_239bb58_48, Unk_239bb58_50 {
    ~Unk_239bb58();
    static Unk_239a418_Type* Unk_GetType();
    u8 _58[0x58];
};
struct Unk_239b8d8 {
    static Unk_239a418_Type* Unk_GetType() {
        static Unk_239a418_Type type(Unk_239bb58::Unk_GetType());
        return &type;
    }
};
struct Unk_606420_Self_0_60 {
    virtual Unk_239a418_Type* vf0();
    u8 _8[0x150];
    s32 field_158;
};
PKMN_OFFSET_ASSERT(Unk_606420_Self_0_60, field_158, 0x158);
struct Unk_606420_Self_0_48 {
    virtual void vf0();
    virtual void vf1();
    virtual void vf2();
    virtual void vf3();
};
struct Unk_606420_Self_0 {
    u64 _0[0x9];
    u64 field_48;
    u8 _50[0x10];
    Unk_606420_Self_0_60* field_60;
};
PKMN_OFFSET_ASSERT(Unk_606420_Self_0, field_48, 0x48);
PKMN_OFFSET_ASSERT(Unk_606420_Self_0, field_60, 0x60);
struct Unk_606420_S0 {
    u64 _0[0x35];
    s32 field_1a8;
};
PKMN_OFFSET_ASSERT(Unk_606420_S0, field_1a8, 0x1a8);
struct Unk_606420_S1 {
    u64 _0[0x35];
    s32 field_1a8;
};
PKMN_OFFSET_ASSERT(Unk_606420_S1, field_1a8, 0x1a8);
struct Unk_606420_S2 {
    u64 _0[0x35];
    s32 field_1a8;
};
PKMN_OFFSET_ASSERT(Unk_606420_S2, field_1a8, 0x1a8);
struct Unk_606420_S3 {
    u64 _0[0x35];
    s32 field_1a8;
};
PKMN_OFFSET_ASSERT(Unk_606420_S3, field_1a8, 0x1a8);
struct Unk_2399590_0 {
    virtual ~Unk_2399590_0() {}
    virtual void vf2();
    virtual void vf3();
    virtual void vf4();
    virtual void vf5();
    virtual void vf6();
    virtual void vf7();
    u8 _8[0x40];
};
struct Unk_2399590_48 {
    virtual ~Unk_2399590_48() {}
    virtual void vf48_2();
    virtual void vf48_3();
    virtual void vf48_4();
    virtual void vf48_5();
};
struct Unk_2399590_50 {
    virtual void vf50_0();
    virtual ~Unk_2399590_50() {}
};
struct Unk_2399590 : Unk_2399590_0, Unk_2399590_48, Unk_2399590_50 {
    ~Unk_2399590();
    u8 _58[0x238];
};
struct Unk_60c170_Self_290;
struct Unk_60c170_Self_2a0;
struct Unk_60c170_Self_2a8;
struct Unk_60c170_Self_2b0;
struct Unk_60c170_Self_2b8;
struct Unk_60c170_Self_2d0;
struct Unk_2399708 : Unk_2399590 {
    inline ~Unk_2399708();
    virtual void vf8() = 0;
    Unk_60c170_Self_290* field_290;
    u8 _298[0x8];
    Unk_60c170_Self_2a0* field_2a0;
    Unk_60c170_Self_2a8* field_2a8;
    Unk_60c170_Self_2b0* field_2b0;
    Unk_60c170_Self_2b8* field_2b8;
    Unk_60c170_Self_2b8* field_2c0;
    u64 field_2c8;
    Unk_60c170_Self_2d0* field_2d0;
};
PKMN_OFFSET_ASSERT(Unk_2399708, field_290, 0x290);
PKMN_OFFSET_ASSERT(Unk_2399708, field_2a0, 0x2a0);
PKMN_OFFSET_ASSERT(Unk_2399708, field_2a8, 0x2a8);
PKMN_OFFSET_ASSERT(Unk_2399708, field_2b0, 0x2b0);
PKMN_OFFSET_ASSERT(Unk_2399708, field_2b8, 0x2b8);
PKMN_OFFSET_ASSERT(Unk_2399708, field_2c0, 0x2c0);
PKMN_OFFSET_ASSERT(Unk_2399708, field_2c8, 0x2c8);
PKMN_OFFSET_ASSERT(Unk_2399708, field_2d0, 0x2d0);
struct Unk_239c310 : Unk_2399708 {
    ~Unk_239c310();
    virtual void vf8();
    static void operator delete(void*) {}
};
struct Unk_60c170_Self_2b8_m8_48 {
    virtual void vf0();
    virtual void vf1();
    virtual void vf2();
    virtual void vf3();
};
struct Unk_60c170_Self_2d0 {
    virtual void vf0();
    virtual void vf1();
    virtual void vf2();
    virtual void vf3(void*, u64, u64);
};
struct Unk_60c170_Self_2b0_48 {
    virtual void vf0();
    virtual void vf1();
    virtual void vf2();
    virtual void vf3();
};
struct Unk_60c170_Self_2a8_48 {
    virtual void vf0();
    virtual void vf1();
    virtual void vf2();
    virtual void vf3();
};
struct Unk_60c170_Self_2a0_48 {
    virtual void vf0();
    virtual void vf1();
    virtual void vf2();
    virtual void vf3();
};
struct Unk_60c170_Self_290_48 {
    virtual void vf0();
    virtual void vf1();
    virtual void vf2();
    virtual void vf3();
};
struct Unk_60c170_Self_2b8;
struct Unk_60c170_Self_2b8_m8 {
    u64 _0[0x9];
    u64 field_48;
};
PKMN_OFFSET_ASSERT(Unk_60c170_Self_2b8_m8, field_48, 0x48);
struct Unk_60c170_Self_2b0 {
    u64 _0[0x9];
    u64 field_48;
};
PKMN_OFFSET_ASSERT(Unk_60c170_Self_2b0, field_48, 0x48);
struct Unk_60c170_Self_2a8 {
    u64 _0[0x9];
    u64 field_48;
};
PKMN_OFFSET_ASSERT(Unk_60c170_Self_2a8, field_48, 0x48);
struct Unk_60c170_Self_2a0 {
    u64 _0[0x9];
    u64 field_48;
};
PKMN_OFFSET_ASSERT(Unk_60c170_Self_2a0, field_48, 0x48);
struct Unk_60c170_Self_290 {
    u64 _0[0x9];
    u64 field_48;
};
PKMN_OFFSET_ASSERT(Unk_60c170_Self_290, field_48, 0x48);
struct Unk_60dab0_Self_60;
struct Unk_239c500_0 {
    virtual ~Unk_239c500_0() {}
    virtual void vf2();
    virtual void vf3();
    virtual void vf4();
    u8 _8[0x40];
};
struct Unk_239c500_48 {
    virtual ~Unk_239c500_48() {}
    virtual void vf48_2();
    virtual void vf48_3();
};
struct Unk_239c500 : Unk_239c500_0, Unk_239c500_48 {
    ~Unk_239c500();
    static void operator delete(void*) {}
    u8 _50[0x8];
    void* field_58;
    Unk_60dab0_Self_60* field_60;
    u64 field_68;
    u64 field_70;
    u8 _78[0x8];
    struct {
        u64 field_80;
        u64 field_88;
        u64 field_90;
        u64 field_98;
    };
    u8 field_a0[0x8];
};
PKMN_OFFSET_ASSERT(Unk_239c500, field_58, 0x58);
PKMN_OFFSET_ASSERT(Unk_239c500, field_60, 0x60);
PKMN_OFFSET_ASSERT(Unk_239c500, field_68, 0x68);
PKMN_OFFSET_ASSERT(Unk_239c500, field_70, 0x70);
PKMN_OFFSET_ASSERT(Unk_239c500, field_80, 0x80);
PKMN_OFFSET_ASSERT(Unk_239c500, field_88, 0x88);
PKMN_OFFSET_ASSERT(Unk_239c500, field_90, 0x90);
PKMN_OFFSET_ASSERT(Unk_239c500, field_98, 0x98);
PKMN_OFFSET_ASSERT(Unk_239c500, field_a0, 0xa0);
struct Unk_60dab0_Self_60 {
    virtual void vf0();
    virtual void vf1();
    virtual void vf2();
    virtual void vf3(void*, u64, u64);
};
struct Unk_60f390_S1 {
    u64 field_0;
    u64 field_8;
    u8 _10[0x30];
};
PKMN_OFFSET_ASSERT(Unk_60f390_S1, field_0, 0x0);
PKMN_OFFSET_ASSERT(Unk_60f390_S1, field_8, 0x8);
struct Unk_60f390_S0 {
    u64 _0[0x1];
    s32 field_8;
    s32 field_c;
};
PKMN_OFFSET_ASSERT(Unk_60f390_S0, field_8, 0x8);
PKMN_OFFSET_ASSERT(Unk_60f390_S0, field_c, 0xc);
struct Unk_60f390_Self {
    u64 _0[0x17];
    u64 field_b8;
    u8 _c0[0x28];
    u64 field_e8;
};
PKMN_OFFSET_ASSERT(Unk_60f390_Self, field_b8, 0xb8);
PKMN_OFFSET_ASSERT(Unk_60f390_Self, field_e8, 0xe8);
struct Unk_610b20_Self {
    u32 _0[0x17];
    u8 field_5c[0xc];
    u64 field_68;
    u8 _70[0x79c];
    u8 field_80c[0xdd];
    u8 field_8e9;
};
PKMN_OFFSET_ASSERT(Unk_610b20_Self, field_5c, 0x5c);
PKMN_OFFSET_ASSERT(Unk_610b20_Self, field_68, 0x68);
PKMN_OFFSET_ASSERT(Unk_610b20_Self, field_80c, 0x80c);
PKMN_OFFSET_ASSERT(Unk_610b20_Self, field_8e9, 0x8e9);
struct Unk_610c20_Self {
    u32 _0[0x17];
    u8 field_5c[0xc];
    u64 field_68;
    u8 _70[0x808];
    struct {
        u8 field_878;
        u8 _879[0x17];
        void* field_890;
        u8 _898[0x10];
    };
    struct {
        u8 field_8a8[0x20];
    };
    u8 _8c8[0x22];
    u8 field_8ea;
};
PKMN_OFFSET_ASSERT(Unk_610c20_Self, field_5c, 0x5c);
PKMN_OFFSET_ASSERT(Unk_610c20_Self, field_68, 0x68);
PKMN_OFFSET_ASSERT(Unk_610c20_Self, field_878, 0x878);
PKMN_OFFSET_ASSERT(Unk_610c20_Self, field_890, 0x890);
PKMN_OFFSET_ASSERT(Unk_610c20_Self, field_8a8, 0x8a8);
PKMN_OFFSET_ASSERT(Unk_610c20_Self, field_8ea, 0x8ea);
struct Unk_61b770_Self_0_0 {
    u64 _0[0x3b];
    bool field_1d8;
};
PKMN_OFFSET_ASSERT(Unk_61b770_Self_0_0, field_1d8, 0x1d8);
struct Unk_61b770_Self {
    Unk_61b770_Self_0_0** field_0;
    Unk_61b770_Self_0_0** field_8;
};
PKMN_OFFSET_ASSERT(Unk_61b770_Self, field_0, 0x0);
PKMN_OFFSET_ASSERT(Unk_61b770_Self, field_8, 0x8);
struct Unk_61be70_Self_0_0 {
    u64 _0[0x3b];
    bool field_1d8;
};
PKMN_OFFSET_ASSERT(Unk_61be70_Self_0_0, field_1d8, 0x1d8);
struct Unk_61be70_Self {
    Unk_61be70_Self_0_0** field_0;
    Unk_61be70_Self_0_0** field_8;
    u8 _10[0x20];
    void* field_30;
};
PKMN_OFFSET_ASSERT(Unk_61be70_Self, field_0, 0x0);
PKMN_OFFSET_ASSERT(Unk_61be70_Self, field_8, 0x8);
PKMN_OFFSET_ASSERT(Unk_61be70_Self, field_30, 0x30);
struct Unk_61bf10_Self_0_0 {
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
    u8 _8[0x1d0];
    bool field_1d8;
};
PKMN_OFFSET_ASSERT(Unk_61bf10_Self_0_0, field_1d8, 0x1d8);
struct Unk_61bf10_Self {
    Unk_61bf10_Self_0_0** field_0;
    Unk_61bf10_Self_0_0** field_8;
    u8 _10[0x20];
    void* field_30;
    u8 _38[0x8];
    u8 field_40;
};
PKMN_OFFSET_ASSERT(Unk_61bf10_Self, field_0, 0x0);
PKMN_OFFSET_ASSERT(Unk_61bf10_Self, field_8, 0x8);
PKMN_OFFSET_ASSERT(Unk_61bf10_Self, field_30, 0x30);
PKMN_OFFSET_ASSERT(Unk_61bf10_Self, field_40, 0x40);
struct Unk_61bfe0_Self_0_0 {
    u64 _0[0x3b];
    bool field_1d8;
};
PKMN_OFFSET_ASSERT(Unk_61bfe0_Self_0_0, field_1d8, 0x1d8);
struct Unk_61bfe0_Self {
    Unk_61bfe0_Self_0_0** field_0;
    Unk_61bfe0_Self_0_0** field_8;
    u8 _10[0x20];
    void* field_30;
};
PKMN_OFFSET_ASSERT(Unk_61bfe0_Self, field_0, 0x0);
PKMN_OFFSET_ASSERT(Unk_61bfe0_Self, field_8, 0x8);
PKMN_OFFSET_ASSERT(Unk_61bfe0_Self, field_30, 0x30);
struct Unk_61c920_Self_170 {
    u64 _0[0x1];
    u32 field_8;
    u8 _c[0x4];
};
PKMN_OFFSET_ASSERT(Unk_61c920_Self_170, field_8, 0x8);
struct Unk_61c920_Self {
    u64 _0[0x2e];
    Unk_61c920_Self_170* field_170;
    Unk_61c920_Self_170* field_178;
};
PKMN_OFFSET_ASSERT(Unk_61c920_Self, field_170, 0x170);
PKMN_OFFSET_ASSERT(Unk_61c920_Self, field_178, 0x178);
struct Unk_61e180_Self_b8;
struct Unk_61e180_Self_1c0;
struct Unk_61e180_Self_1c8;
struct Unk_61e180_Self_200;
struct Unk_61e180_Self_208;
struct Unk_61e180_Self_290;
struct Unk_239cfd0 : Unk_239bb58 {
    inline ~Unk_239cfd0();
    virtual void vf15();
    virtual void vf16() = 0;
    virtual void vf17() = 0;
    u8 field_b0[0x8];
    Unk_61e180_Self_b8* field_b8;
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
    Unk_61e180_Self_1c0* field_1c0;
    Unk_61e180_Self_1c8* field_1c8;
    u8 _1d0[0x30];
    Unk_61e180_Self_200* field_200;
    Unk_61e180_Self_208* field_208;
    u64 field_210;
    u64 field_218;
    u64 field_220;
    u64 field_228;
    u8 field_230[0x60];
    Unk_61e180_Self_290* field_290;
};
PKMN_OFFSET_ASSERT(Unk_239cfd0, field_b0, 0xb0);
PKMN_OFFSET_ASSERT(Unk_239cfd0, field_b8, 0xb8);
PKMN_OFFSET_ASSERT(Unk_239cfd0, field_c0, 0xc0);
PKMN_OFFSET_ASSERT(Unk_239cfd0, field_c8, 0xc8);
PKMN_OFFSET_ASSERT(Unk_239cfd0, field_d0, 0xd0);
PKMN_OFFSET_ASSERT(Unk_239cfd0, field_d8, 0xd8);
PKMN_OFFSET_ASSERT(Unk_239cfd0, field_e0, 0xe0);
PKMN_OFFSET_ASSERT(Unk_239cfd0, field_140, 0x140);
PKMN_OFFSET_ASSERT(Unk_239cfd0, field_148, 0x148);
PKMN_OFFSET_ASSERT(Unk_239cfd0, field_150, 0x150);
PKMN_OFFSET_ASSERT(Unk_239cfd0, field_158, 0x158);
PKMN_OFFSET_ASSERT(Unk_239cfd0, field_160, 0x160);
PKMN_OFFSET_ASSERT(Unk_239cfd0, field_1c0, 0x1c0);
PKMN_OFFSET_ASSERT(Unk_239cfd0, field_1c8, 0x1c8);
PKMN_OFFSET_ASSERT(Unk_239cfd0, field_200, 0x200);
PKMN_OFFSET_ASSERT(Unk_239cfd0, field_208, 0x208);
PKMN_OFFSET_ASSERT(Unk_239cfd0, field_210, 0x210);
PKMN_OFFSET_ASSERT(Unk_239cfd0, field_218, 0x218);
PKMN_OFFSET_ASSERT(Unk_239cfd0, field_220, 0x220);
PKMN_OFFSET_ASSERT(Unk_239cfd0, field_228, 0x228);
PKMN_OFFSET_ASSERT(Unk_239cfd0, field_230, 0x230);
PKMN_OFFSET_ASSERT(Unk_239cfd0, field_290, 0x290);
struct Unk_239cde8 : Unk_239cfd0 {
    ~Unk_239cde8();
    virtual void vf16();
    virtual void vf17();
    static void operator delete(void*) {}
};
struct Unk_61e180_Self_290_48 {
    virtual void vf0();
    virtual void vf1();
    virtual void vf2();
    virtual void vf3();
};
struct Unk_61e180_Self_208_48 {
    virtual void vf0();
    virtual void vf1();
    virtual void vf2();
    virtual void vf3();
};
struct Unk_61e180_Self_200_48 {
    virtual void vf0();
    virtual void vf1();
    virtual void vf2();
    virtual void vf3();
};
struct Unk_61e180_Self_1c8_48 {
    virtual void vf0();
    virtual void vf1();
    virtual void vf2();
    virtual void vf3();
};
struct Unk_61e180_Self_1c0_48 {
    virtual void vf0();
    virtual void vf1();
    virtual void vf2();
    virtual void vf3();
};
struct Unk_61e180_Self_b8_48 {
    virtual void vf0();
    virtual void vf1();
    virtual void vf2();
    virtual void vf3();
};
struct Unk_61e180_Self_290 {
    u64 _0[0x9];
    u64 field_48;
};
PKMN_OFFSET_ASSERT(Unk_61e180_Self_290, field_48, 0x48);
struct Unk_61e180_Self_208 {
    u64 _0[0x9];
    u64 field_48;
};
PKMN_OFFSET_ASSERT(Unk_61e180_Self_208, field_48, 0x48);
struct Unk_61e180_Self_200 {
    u64 _0[0x9];
    u64 field_48;
};
PKMN_OFFSET_ASSERT(Unk_61e180_Self_200, field_48, 0x48);
struct Unk_61e180_Self_1c8 {
    u64 _0[0x9];
    u64 field_48;
};
PKMN_OFFSET_ASSERT(Unk_61e180_Self_1c8, field_48, 0x48);
struct Unk_61e180_Self_1c0 {
    u64 _0[0x9];
    u64 field_48;
};
PKMN_OFFSET_ASSERT(Unk_61e180_Self_1c0, field_48, 0x48);
struct Unk_61e180_Self_b8 {
    u64 _0[0x9];
    u64 field_48;
};
PKMN_OFFSET_ASSERT(Unk_61e180_Self_b8, field_48, 0x48);
struct Unk_23c1460 {
    virtual void vf0();
    virtual void vf1();
    Unk_23c1460() {}
};
struct Unk_61ee80_Self_58;
struct Unk_61ee80_Self_78;
struct Unk_61ee80_Self_b0;
struct Unk_61ee80_Self_c8;
struct Unk_61ee80_Self_e0;
struct Unk_61ee80_Self_e8;
struct Unk_239a418_0 {
    virtual ~Unk_239a418_0() {}
    virtual void vf2();
    virtual void vf3();
    virtual void vf4();
    virtual void vf5();
    u8 _8[0x40];
};
struct Unk_239a418_48 {
    virtual ~Unk_239a418_48() {}
    virtual void vf48_2();
    virtual void vf48_3();
    virtual void vf48_4();
    virtual void vf48_5();
};
struct Unk_239a418_50 {
    virtual void vf50_0();
    virtual ~Unk_239a418_50() {}
};
struct Unk_239a418 : Unk_239a418_0, Unk_239a418_48, Unk_239a418_50 {
    inline ~Unk_239a418();
    static void operator delete(void*) {}
    Unk_61ee80_Self_58* field_58;
    u8 _60[0x18];
    Unk_61ee80_Self_78* field_78;
    u8 _80[0x30];
    Unk_61ee80_Self_b0* field_b0;
    Unk_61ee80_Self_b0* field_b8;
    u64 field_c0;
    Unk_61ee80_Self_c8* field_c8;
    u8 _d0[0x10];
    Unk_61ee80_Self_e0* field_e0;
    Unk_61ee80_Self_e8* field_e8;
};
PKMN_OFFSET_ASSERT(Unk_239a418, field_58, 0x58);
PKMN_OFFSET_ASSERT(Unk_239a418, field_78, 0x78);
PKMN_OFFSET_ASSERT(Unk_239a418, field_b0, 0xb0);
PKMN_OFFSET_ASSERT(Unk_239a418, field_b8, 0xb8);
PKMN_OFFSET_ASSERT(Unk_239a418, field_c0, 0xc0);
PKMN_OFFSET_ASSERT(Unk_239a418, field_c8, 0xc8);
PKMN_OFFSET_ASSERT(Unk_239a418, field_e0, 0xe0);
PKMN_OFFSET_ASSERT(Unk_239a418, field_e8, 0xe8);
struct Unk_239cf20 : Unk_239a418 {
    ~Unk_239cf20();
    virtual void vf6();
    static void operator delete(void*) {}
};
struct Unk_61ee80_Self_e8_48 {
    virtual void vf0();
    virtual void vf1();
    virtual void vf2();
    virtual void vf3();
};
struct Unk_61ee80_Self_e0_48 {
    virtual void vf0();
    virtual void vf1();
    virtual void vf2();
    virtual void vf3();
};
struct Unk_61ee80_Self_b0_m3e8_48 {
    virtual void vf0();
    virtual void vf1();
    virtual void vf2();
    virtual void vf3();
};
struct Unk_61ee80_Self_b0;
struct Unk_61ee80_Self_c8 {
    virtual void vf0();
    virtual void vf1();
    virtual void vf2();
    virtual void vf3(void*, u64, u64);
};
struct Unk_61ee80_Self_78_48 {
    virtual void vf0();
    virtual void vf1();
    virtual void vf2();
    virtual void vf3();
};
struct Unk_61ee80_Self_58_48 {
    virtual void vf0();
    virtual void vf1();
    virtual void vf2();
    virtual void vf3();
};
struct Unk_61ee80_Self_e8 {
    u64 _0[0x9];
    u64 field_48;
};
PKMN_OFFSET_ASSERT(Unk_61ee80_Self_e8, field_48, 0x48);
struct Unk_61ee80_Self_e0 {
    u64 _0[0x9];
    u64 field_48;
};
PKMN_OFFSET_ASSERT(Unk_61ee80_Self_e0, field_48, 0x48);
struct Unk_61ee80_Self_b0_m3e8 {
    u64 _0[0x9];
    u64 field_48;
};
PKMN_OFFSET_ASSERT(Unk_61ee80_Self_b0_m3e8, field_48, 0x48);
struct Unk_61ee80_Self_78 {
    u64 _0[0x9];
    u64 field_48;
};
PKMN_OFFSET_ASSERT(Unk_61ee80_Self_78, field_48, 0x48);
struct Unk_61ee80_Self_58 {
    u64 _0[0x9];
    u64 field_48;
};
PKMN_OFFSET_ASSERT(Unk_61ee80_Self_58, field_48, 0x48);
void Unk_5e2750(Unk_239a360_Self*);
void Unk_5e2830(Unk_239a360_Self*);
void Unk_5fd790(void*);
namespace nn {
namespace os {
Unk_17e9010_Result* GetTlsValue(nn::os::TlsSlot);
}
}  // namespace nn
extern u32 Unk_2771620;
template <class T0>
T0* Unk_59bee0(Unk_27771c8*, const Unk_59bee0_Tag<T0>&);
u32 Unk_606000(void*, void*, void*, void*);
void Unk_5f6f80(void*);
namespace nn {
namespace os {
u64 GetCurrentThread();
}
}  // namespace nn
void Unk_5cf8f0(nn::os::LightEventType*);
void Unk_5cf8e0(nn::os::LightEventType*);
void Unk_61c990(void*, void*, void*, void*, u32);
void Unk_61cb40(void*, void*, void*);
void Unk_61ca60(void*, void*, void*, u32);
void Unk_5e2bc0(Unk_239a418*, void*);
void Unk_682dd0(void*);
inline Unk_239b398::~Unk_239b398() {
    Unk_5fda30_Self_190* p0 = static_cast<Unk_239b5e8*>(this)->field_190;
    if (p0 != nullptr) {
        reinterpret_cast<Unk_5fda30_Self_190_48*>(&p0->field_48)->vf3();
        static_cast<Unk_239b5e8*>(this)->field_190 = nullptr;
    }
}

inline Unk_2399708::~Unk_2399708() {
    if (static_cast<Unk_239c310*>(this)->field_290 != nullptr) {
        reinterpret_cast<Unk_60c170_Self_290_48*>(
            &static_cast<Unk_239c310*>(this)->field_290->field_48)
            ->vf3();
        static_cast<Unk_239c310*>(this)->field_290 = nullptr;
    }
}

inline Unk_239cfd0::~Unk_239cfd0() {
    Unk_61e180_Self_1c8* p0 = static_cast<Unk_239cde8*>(this)->field_1c8;
    if (p0 != nullptr) {
        reinterpret_cast<Unk_61e180_Self_1c8_48*>(&p0->field_48)->vf3();
        static_cast<Unk_239cde8*>(this)->field_1c8 = nullptr;
    }
    Unk_61e180_Self_1c0* p1 = static_cast<Unk_239cde8*>(this)->field_1c0;
    if (p1 != nullptr) {
        reinterpret_cast<Unk_61e180_Self_1c0_48*>(&p1->field_48)->vf3();
        static_cast<Unk_239cde8*>(this)->field_1c0 = nullptr;
    }
    new (reinterpret_cast<u8*>(static_cast<Unk_239cde8*>(this)) + 0xb0) Unk_23c1460;
    Unk_61e180_Self_b8* p2 = static_cast<Unk_239cde8*>(this)->field_b8;
    if (p2 != nullptr) {
        Unk_5e2bc0(reinterpret_cast<Unk_239a418*>(p2), static_cast<Unk_239cde8*>(this)->field_b0);
        Unk_61e180_Self_b8* p3 = static_cast<Unk_239cde8*>(this)->field_b8;
        static_cast<Unk_239cde8*>(this)->field_b8 = nullptr;
        if (p3 != nullptr) {
            reinterpret_cast<Unk_61e180_Self_b8_48*>(&p3->field_48)->vf3();
        }
    } else {
        static_cast<Unk_239cde8*>(this)->field_b8 = nullptr;
    }
    u64 v0 = static_cast<Unk_239cde8*>(this)->field_148;
    if (v0 != 0) {
        void* p4 = static_cast<Unk_239cde8*>(this)->field_160;
        static_cast<Unk_239cde8*>(this)->field_150 = 0;
        static_cast<Unk_239cde8*>(this)->field_158 = 0;
        static_cast<Unk_239cde8*>(this)->field_140 = 0;
        static_cast<Unk_239cde8*>(this)->field_148 = 0;
        reinterpret_cast<void (*)(void*)>(v0)(p4);
    }
    u64 v1 = static_cast<Unk_239cde8*>(this)->field_c8;
    if (v1 != 0) {
        void* p5 = static_cast<Unk_239cde8*>(this)->field_e0;
        static_cast<Unk_239cde8*>(this)->field_d0 = 0;
        static_cast<Unk_239cde8*>(this)->field_d8 = 0;
        static_cast<Unk_239cde8*>(this)->field_c0 = 0;
        static_cast<Unk_239cde8*>(this)->field_c8 = 0;
        reinterpret_cast<void (*)(void*)>(v1)(p5);
    }
    Unk_61e180_Self_b8* p6 = static_cast<Unk_239cde8*>(this)->field_b8;
    if (p6 != nullptr) {
        reinterpret_cast<Unk_61e180_Self_b8_48*>(&p6->field_48)->vf3();
        static_cast<Unk_239cde8*>(this)->field_b8 = nullptr;
    }
}

inline Unk_239a418::~Unk_239a418() {
    Unk_61ee80_Self_58* p0 = static_cast<Unk_239cf20*>(this)->field_58;
    if (p0 == nullptr) {
        return;
    }
    reinterpret_cast<Unk_61ee80_Self_58_48*>(&p0->field_48)->vf3();
    static_cast<Unk_239cf20*>(this)->field_58 = nullptr;
}

// 0x71005fd700
u64 Unk_5fd700(void* a0) {
    Unk_5fd700_Self* self = static_cast<Unk_5fd700_Self*>(a0);
    Unk_5fd700_Local28 l0 = self->vf9();
    Unk_5fd700_Self_190* p0 = self->field_190;
    if (p0 != nullptr) {
        reinterpret_cast<Unk_5fd700_Self_190_48*>(&p0->field_48)->vf3();
        self->field_190 = nullptr;
    }
    self->field_190 = l0.field_0;
    Unk_5e2750(reinterpret_cast<Unk_239a360_Self*>(self));
    u64 r0 = self->vf8();
    Unk_5e2830(reinterpret_cast<Unk_239a360_Self*>(self));
    u64 v0 = r0 & 0xffffffff;
    Unk_5fd790(self->field_198);
    return v0;
}

// 0x71005fdee0
Unk_5fdee0_Result1* Unk_5fdee0(void*, void* a1) {
    Unk_5fdee0_Arg1* p1_ = static_cast<Unk_5fdee0_Arg1*>(a1);
    Unk_17e9010_Result* r0 = nn::os::GetTlsValue(nn::os::TlsSlot{Unk_2771620});
    u64 v0 = r0->field_80;
    if (v0 >= 0x10) {
        abort();
    }
    reinterpret_cast<u64*>(r0)[v0] = reinterpret_cast<u64>(p1_);
    ++r0->field_80;
    Unk_5fdee0_Result1* r1 = p1_->vf2(0x80, 8);
    if (r1 == nullptr) {
        p1_->vf23();
        __builtin_trap();
    }
    new (r1) Unk_236d378;
    r1->field_38 = 0;
    r1->field_40 = 0;
    r1->field_30 = 0;
    r1->field_20 = 0;
    r1->field_28 = 0;
    r1->field_10 = nullptr;
    r1->field_18 = 0;
    nn::os::GetTlsValue(nn::os::TlsSlot{Unk_2771620});
    r1->field_50 = 0;
    r1->field_68 = 0;
    r1->field_70 = 0;
    r1->field_58 = 0;
    r1->field_60 = 0;
    new (r1) Unk_239b6b0;
    r1->field_10 = r1;
    r1->field_18 = 0x80;
    r1->field_78 = 0;
    r1->field_20 = 8;
    r1->field_8 = p1_;
    --r0->field_80;
    return r1;
}

// 0x7100603250
u64 Unk_603250(void* a0, void* a1) {
    Unk_603250_Self* self = static_cast<Unk_603250_Self*>(a0);
    Unk_603250_Arg1_0** p1_ = static_cast<Unk_603250_Arg1_0**>(a1);
    Unk_603250_S1 l1;
    Unk_603250_S0 l0;
    Unk_59bee0<Unk_239ee90>(reinterpret_cast<Unk_27771c8*>(*p1_),
                            *reinterpret_cast<Unk_59bee0_Tag<Unk_239ee90>*>(&l0));
    Unk_59bee0<Unk_239eab0>(reinterpret_cast<Unk_27771c8*>(*p1_),
                            *reinterpret_cast<Unk_59bee0_Tag<Unk_239eab0>*>(&l1));
    Unk_603250_Self_128* p0 = self->field_128;
    Unk_603250_Arg1_0* p1 = *p1_;
    *p1_ = nullptr;
    Unk_603250_Self_128_278* p2 = p1->field_58;
    if (p2 != nullptr) {
        reinterpret_cast<Unk_603250_Self_128_278_48*>(&p2->field_48)->vf2();
    }
    Unk_603250_Self_128_278* p3 = p0->field_278;
    u64 v0;
    if (p3 != nullptr) {
        u64 r0 = reinterpret_cast<Unk_603250_Self_128_278_48*>(&p3->field_48)->vf3();
        p0->field_278 = nullptr;
        v0 = r0;
    } else {
        v0 = 0;
    }
    p0->field_278 = p2;
    if (p1 == nullptr) {
        return v0;
    }
    return reinterpret_cast<Unk_603250_Arg1_0_48*>(&p1->field_48)->vf3();
}

// 0x7100605a90
u32 Unk_605a90(void* a0, void* a1, void* a2) {
    Unk_605a90_Self_0** self = static_cast<Unk_605a90_Self_0**>(a0);
    Unk_605a90_Self_0** p1_ = static_cast<Unk_605a90_Self_0**>(a1);
    Unk_605a90_Self_0** p2_ = static_cast<Unk_605a90_Self_0**>(a2);
    Unk_605a90_Self_0* p0;
    Unk_605a90_Self_0_60* p1;
    Unk_239a418_Type* r0;
    Unk_239a418_Type* p2;
    Unk_239a418_Type* p3;
    Unk_605a90_S0* p4;
    Unk_239a418_Type* p5;
    Unk_605a90_Self_0_60* p6;
    Unk_239a418_Type* r1;
    Unk_239a418_Type* p7;
    Unk_239a418_Type* p8;
    Unk_239a418_Type* p9;
    u32 v0;
    s32 v1;
    Unk_605a90_Self_0* p10;
    Unk_605a90_Self_0_60* p11;
    Unk_239a418_Type* r2;
    Unk_239a418_Type* p12;
    bool v2;
    Unk_605a90_S1* p13;
    Unk_605a90_Self_0_60* p14;
    Unk_239a418_Type* r3;
    Unk_239a418_Type* p15;
    Unk_239a418_Type* p16;
    Unk_239a418_Type* p17;
    s32 v3;
    s32 v4;
    Unk_605a90_Self_0* p18;
    Unk_605a90_Self_0* p19;
    Unk_605a90_Self_0* p20;
    Unk_605a90_Self_0* p21;
    Unk_605a90_Self_0* p22;
    Unk_605a90_Self_0* p23;
    Unk_605a90_Self_0_60* p24;
    Unk_239a418_Type* r4;
    Unk_239a418_Type* p25;
    bool v5;
    Unk_605a90_S2* p26;
    Unk_605a90_Self_0* p27;
    Unk_605a90_Self_0* p28;
    Unk_605a90_S2* p29;
    Unk_605a90_Self_0_60* p30;
    Unk_239a418_Type* r5;
    Unk_239a418_Type* p31;
    Unk_239a418_Type* p32;
    Unk_239a418_Type* p33;
    Unk_605a90_Self_0* p34;
    Unk_605a90_Self_0* p35;
    Unk_605a90_Self_0* p36;
    Unk_605a90_Self_0* p37;
    Unk_605a90_Self_0* p38;
    Unk_605a90_Self_0* p39;
    Unk_605a90_Self_0* p40;
    Unk_605a90_Self_0_60* p41;
    Unk_239a418_Type* r6;
    Unk_239a418_Type* p42;
    bool v6;
    Unk_605a90_S3* p43;
    Unk_605a90_Self_0_60* p44;
    Unk_239a418_Type* r7;
    Unk_239a418_Type* p45;
    Unk_239a418_Type* p46;
    Unk_239a418_Type* p47;
    Unk_605a90_Self_0* p48;
    Unk_605a90_Self_0* p49;
    Unk_605a90_Self_0* p50;
    p0 = *p1_;
    if (p0 != nullptr) {
        p1 = p0->field_60;
        if (p1 != nullptr) {
            r0 = p1->vf0();
            p2 = Unk_239b8d8::Unk_GetType();
            p3 = r0;
            for (;;) {
                if (p3 == nullptr) {
                    p4 = nullptr;
                    goto label0;
                }
                if (p3 == p2) {
                    break;
                }
                p5 = p3->field_0;
                p3 = p5;
            }
            p4 = reinterpret_cast<Unk_605a90_S0*>(reinterpret_cast<u8*>(p1) - 0x50);
        } else {
            p4 = nullptr;
        }
    } else {
        p4 = nullptr;
    }
label0:;
    p6 = (*self)->field_60;
    r1 = p6->vf0();
    p7 = Unk_239b8d8::Unk_GetType();
    p8 = r1;
    for (;;) {
        if (p8 == p7) {
            break;
        }
        p9 = p8->field_0;
        p8 = p9;
    }
    v0 = p4->field_1a8;
    v1 = p6->field_158;
    p10 = *p2_;
    if (p10 != nullptr) {
        p11 = p10->field_60;
        if (p11 != nullptr) {
            r2 = p11->vf0();
            p12 = Unk_239b8d8::Unk_GetType();
            v2 = Unk_IsKind(r2, p12);
        } else {
            v2 = false;
        }
    } else {
        v2 = false;
    }
    if (!v2) {
        p13 = nullptr;
    } else {
        p13 = reinterpret_cast<Unk_605a90_S1*>(reinterpret_cast<u8*>(p11) - 0x50);
    }
    p14 = (*p1_)->field_60;
    r3 = p14->vf0();
    p15 = Unk_239b8d8::Unk_GetType();
    p16 = r3;
    for (;;) {
        if (p16 == p15) {
            break;
        }
        p17 = p16->field_0;
        p16 = p17;
    }
    v3 = p13->field_1a8;
    v4 = p14->field_158;
    if (static_cast<s32>(v0) < v1) {
        p18 = *self;
        *self = nullptr;
        if (v3 < v4) {
            p19 = *p2_;
            *p2_ = nullptr;
            *self = p19;
            p20 = *p2_;
            if (p20 != nullptr) {
                reinterpret_cast<Unk_605a90_Self_0_48*>(&p20->field_48)->vf3();
                *p2_ = nullptr;
            }
            *p2_ = p18;
        } else {
            p21 = *p1_;
            *p1_ = nullptr;
            *self = p21;
            p22 = *p1_;
            if (p22 != nullptr) {
                reinterpret_cast<Unk_605a90_Self_0_48*>(&p22->field_48)->vf3();
                *p1_ = nullptr;
            }
            *p1_ = p18;
            p23 = *p2_;
            if (p23 != nullptr) {
                p24 = p23->field_60;
                if (p24 != nullptr) {
                    r4 = p24->vf0();
                    p25 = Unk_239b8d8::Unk_GetType();
                    v5 = Unk_IsKind(r4, p25);
                } else {
                    v5 = false;
                }
                if (!v5) {
                    p26 = nullptr;
                } else {
                    p26 = reinterpret_cast<Unk_605a90_S2*>(reinterpret_cast<u8*>(p24) - 0x50);
                }
                p27 = *p1_;
                p28 = p27;
                p29 = p26;
            } else {
                p28 = p18;
                p29 = nullptr;
            }
            p30 = p28->field_60;
            r5 = p30->vf0();
            p31 = Unk_239b8d8::Unk_GetType();
            p32 = r5;
            for (;;) {
                if (p32 == p31) {
                    break;
                }
                p33 = p32->field_0;
                p32 = p33;
            }
            if (p29->field_1a8 < p30->field_158) {
                p34 = *p1_;
                *p1_ = nullptr;
                p35 = *p2_;
                *p2_ = nullptr;
                *p1_ = p35;
                p36 = *p2_;
                if (p36 != nullptr) {
                    reinterpret_cast<Unk_605a90_Self_0_48*>(&p36->field_48)->vf3();
                    *p2_ = nullptr;
                }
                *p2_ = p34;
                goto label1;
            }
        }
    label2:;
        return 1;
    }
    if (v3 >= v4) {
        return 0;
    }
    p37 = *p1_;
    *p1_ = nullptr;
    p38 = *p2_;
    *p2_ = nullptr;
    *p1_ = p38;
    p39 = *p2_;
    if (p39 != nullptr) {
        reinterpret_cast<Unk_605a90_Self_0_48*>(&p39->field_48)->vf3();
        *p2_ = nullptr;
    }
    *p2_ = p37;
    p40 = *p1_;
    if (p40 != nullptr) {
        p41 = p40->field_60;
        if (p41 != nullptr) {
            r6 = p41->vf0();
            p42 = Unk_239b8d8::Unk_GetType();
            v6 = Unk_IsKind(r6, p42);
        } else {
            v6 = false;
        }
    } else {
        v6 = false;
    }
    if (!v6) {
        p43 = nullptr;
    } else {
        p43 = reinterpret_cast<Unk_605a90_S3*>(reinterpret_cast<u8*>(p41) - 0x50);
    }
    p44 = (*self)->field_60;
    r7 = p44->vf0();
    p45 = Unk_239b8d8::Unk_GetType();
    p46 = r7;
    for (;;) {
        if (p46 == p45) {
            break;
        }
        p47 = p46->field_0;
        p46 = p47;
    }
    if (p43->field_1a8 >= p44->field_158) {
        goto label2;
    }
    p48 = *self;
    *self = nullptr;
    p49 = *p1_;
    *p1_ = nullptr;
    *self = p49;
    p50 = *p1_;
    if (p50 != nullptr) {
        reinterpret_cast<Unk_605a90_Self_0_48*>(&p50->field_48)->vf3();
        *p1_ = nullptr;
    }
    *p1_ = p48;
label1:;
    return 2;
}

// 0x7100606420
u32 Unk_606420(void* a0, void* a1, void* a2, void* a3, void* a4) {
    Unk_606420_Self_0** self = static_cast<Unk_606420_Self_0**>(a0);
    Unk_606420_Self_0** p1_ = static_cast<Unk_606420_Self_0**>(a1);
    Unk_606420_Self_0** p2_ = static_cast<Unk_606420_Self_0**>(a2);
    Unk_606420_Self_0** p3_ = static_cast<Unk_606420_Self_0**>(a3);
    Unk_606420_Self_0** p4_ = static_cast<Unk_606420_Self_0**>(a4);
    u32 r0;
    Unk_606420_Self_0* p0;
    Unk_606420_Self_0_60* p1;
    Unk_239a418_Type* r1;
    Unk_239a418_Type* p2;
    Unk_239a418_Type* p3;
    Unk_606420_S0* p4;
    Unk_239a418_Type* p5;
    Unk_606420_Self_0_60* p6;
    Unk_239a418_Type* r2;
    Unk_239a418_Type* p7;
    Unk_239a418_Type* p8;
    Unk_239a418_Type* p9;
    Unk_606420_Self_0* p10;
    Unk_606420_Self_0* p11;
    Unk_606420_Self_0* p12;
    Unk_606420_Self_0* p13;
    Unk_606420_Self_0_60* p14;
    Unk_239a418_Type* r3;
    Unk_239a418_Type* p15;
    bool v0;
    Unk_606420_S1* p16;
    Unk_606420_Self_0_60* p17;
    Unk_239a418_Type* r4;
    Unk_239a418_Type* p18;
    u32 v1;
    Unk_239a418_Type* p19;
    Unk_239a418_Type* p20;
    Unk_606420_Self_0* p21;
    Unk_606420_Self_0* p22;
    Unk_606420_Self_0* p23;
    Unk_606420_Self_0* p24;
    Unk_606420_Self_0_60* p25;
    Unk_239a418_Type* r5;
    Unk_239a418_Type* p26;
    bool v2;
    Unk_606420_S2* p27;
    Unk_606420_Self_0_60* p28;
    Unk_239a418_Type* r6;
    Unk_239a418_Type* p29;
    u32 v3;
    Unk_239a418_Type* p30;
    Unk_239a418_Type* p31;
    Unk_606420_Self_0* p32;
    Unk_606420_Self_0* p33;
    Unk_606420_Self_0* p34;
    Unk_606420_Self_0* p35;
    Unk_606420_Self_0_60* p36;
    Unk_239a418_Type* r7;
    Unk_239a418_Type* p37;
    bool v4;
    Unk_606420_S3* p38;
    Unk_606420_Self_0_60* p39;
    Unk_239a418_Type* r8;
    Unk_239a418_Type* p40;
    u32 v5;
    Unk_239a418_Type* p41;
    Unk_239a418_Type* p42;
    Unk_606420_Self_0* p43;
    Unk_606420_Self_0* p44;
    Unk_606420_Self_0* p45;
    r0 = Unk_606000(self, p1_, p2_, p3_);
    p0 = *p4_;
    if (p0 != nullptr) {
        p1 = p0->field_60;
        if (p1 != nullptr) {
            r1 = p1->vf0();
            p2 = Unk_239b8d8::Unk_GetType();
            p3 = r1;
            for (;;) {
                if (p3 == nullptr) {
                    p4 = nullptr;
                    goto label0;
                }
                if (p3 == p2) {
                    break;
                }
                p5 = p3->field_0;
                p3 = p5;
            }
            p4 = reinterpret_cast<Unk_606420_S0*>(reinterpret_cast<u8*>(p1) - 0x50);
        } else {
            p4 = nullptr;
        }
    } else {
        p4 = nullptr;
    }
label0:;
    p6 = (*p3_)->field_60;
    r2 = p6->vf0();
    p7 = Unk_239b8d8::Unk_GetType();
    p8 = r2;
    for (;;) {
        if (p8 == p7) {
            break;
        }
        p9 = p8->field_0;
        p8 = p9;
    }
    if (p4->field_1a8 < p6->field_158) {
        p10 = *p3_;
        *p3_ = nullptr;
        p11 = *p4_;
        *p4_ = nullptr;
        *p3_ = p11;
        p12 = *p4_;
        if (p12 != nullptr) {
            reinterpret_cast<Unk_606420_Self_0_48*>(&p12->field_48)->vf3();
            *p4_ = nullptr;
        }
        *p4_ = p10;
        p13 = *p3_;
        if (p13 != nullptr) {
            p14 = p13->field_60;
            if (p14 != nullptr) {
                r3 = p14->vf0();
                p15 = Unk_239b8d8::Unk_GetType();
                v0 = Unk_IsKind(r3, p15);
            } else {
                v0 = false;
            }
        } else {
            v0 = false;
        }
        if (!v0) {
            p16 = nullptr;
        } else {
            p16 = reinterpret_cast<Unk_606420_S1*>(reinterpret_cast<u8*>(p14) - 0x50);
        }
        p17 = (*p2_)->field_60;
        r4 = p17->vf0();
        p18 = Unk_239b8d8::Unk_GetType();
        v1 = r0 + 1;
        p19 = r4;
        for (;;) {
            if (p19 == p18) {
                break;
            }
            p20 = p19->field_0;
            p19 = p20;
        }
        if (p16->field_1a8 >= p17->field_158) {
            return v1;
        }
        p21 = *p2_;
        *p2_ = nullptr;
        p22 = *p3_;
        *p3_ = nullptr;
        *p2_ = p22;
        p23 = *p3_;
        if (p23 != nullptr) {
            reinterpret_cast<Unk_606420_Self_0_48*>(&p23->field_48)->vf3();
            *p3_ = nullptr;
        }
        *p3_ = p21;
        p24 = *p2_;
        if (p24 != nullptr) {
            p25 = p24->field_60;
            if (p25 != nullptr) {
                r5 = p25->vf0();
                p26 = Unk_239b8d8::Unk_GetType();
                v2 = Unk_IsKind(r5, p26);
            } else {
                v2 = false;
            }
        } else {
            v2 = false;
        }
        if (!v2) {
            p27 = nullptr;
        } else {
            p27 = reinterpret_cast<Unk_606420_S2*>(reinterpret_cast<u8*>(p25) - 0x50);
        }
        p28 = (*p1_)->field_60;
        r6 = p28->vf0();
        p29 = Unk_239b8d8::Unk_GetType();
        v3 = r0 + 2;
        p30 = r6;
        for (;;) {
            if (p30 == p29) {
                break;
            }
            p31 = p30->field_0;
            p30 = p31;
        }
        if (p27->field_1a8 >= p28->field_158) {
            return v3;
        }
        p32 = *p1_;
        *p1_ = nullptr;
        p33 = *p2_;
        *p2_ = nullptr;
        *p1_ = p33;
        p34 = *p2_;
        if (p34 != nullptr) {
            reinterpret_cast<Unk_606420_Self_0_48*>(&p34->field_48)->vf3();
            *p2_ = nullptr;
        }
        *p2_ = p32;
        p35 = *p1_;
        if (p35 != nullptr) {
            p36 = p35->field_60;
            if (p36 != nullptr) {
                r7 = p36->vf0();
                p37 = Unk_239b8d8::Unk_GetType();
                v4 = Unk_IsKind(r7, p37);
            } else {
                v4 = false;
            }
        } else {
            v4 = false;
        }
        if (!v4) {
            p38 = nullptr;
        } else {
            p38 = reinterpret_cast<Unk_606420_S3*>(reinterpret_cast<u8*>(p36) - 0x50);
        }
        p39 = (*self)->field_60;
        r8 = p39->vf0();
        p40 = Unk_239b8d8::Unk_GetType();
        v5 = r0 + 3;
        p41 = r8;
        for (;;) {
            if (p41 == p40) {
                break;
            }
            p42 = p41->field_0;
            p41 = p42;
        }
        if (p38->field_1a8 >= p39->field_158) {
            return v5;
        }
        p43 = *self;
        *self = nullptr;
        p44 = *p1_;
        *p1_ = nullptr;
        *self = p44;
        p45 = *p1_;
        if (p45 != nullptr) {
            reinterpret_cast<Unk_606420_Self_0_48*>(&p45->field_48)->vf3();
            *p1_ = nullptr;
        }
        *p1_ = p43;
        return r0 + 4;
    }
    return r0;
}

// 0x710060c170
Unk_239c310::~Unk_239c310() {
    Unk_60c170_Self_2b8* p0 = field_2b8;
    if (p0 != nullptr) {
        Unk_60c170_Self_2b8* p1 = field_2c0;
        if (p1 != p0) {
            Unk_60c170_Self_2b8* p2 = p1;
            Unk_60c170_Self_2b8* p3 = p1;
            do {
                Unk_60c170_Self_2b8_m8* p4 =
                    *reinterpret_cast<Unk_60c170_Self_2b8_m8**>(reinterpret_cast<u8*>(p3) - 0x8);
                if (p4 != nullptr) {
                    reinterpret_cast<Unk_60c170_Self_2b8_m8_48*>(&p4->field_48)->vf3();
                    *reinterpret_cast<Unk_60c170_Self_2b8_m8**>(reinterpret_cast<u8*>(p2) - 0x8) =
                        nullptr;
                }
                p2 = reinterpret_cast<Unk_60c170_Self_2b8*>(reinterpret_cast<u8*>(p3) - 0x8);
                p3 = reinterpret_cast<Unk_60c170_Self_2b8*>(reinterpret_cast<u8*>(p3) - 0x8);
            } while (p0 != p3);
        }
        void* p5 = field_2b8;
        field_2c0 = p0;
        u64 v0 = field_2c8;
        field_2d0->vf3(p5, v0 - reinterpret_cast<u64>(p5), 8);
    }
    Unk_60c170_Self_2b0* p6 = field_2b0;
    if (p6 != nullptr) {
        reinterpret_cast<Unk_60c170_Self_2b0_48*>(&p6->field_48)->vf3();
        field_2b0 = nullptr;
    }
    Unk_60c170_Self_2a8* p7 = field_2a8;
    if (p7 != nullptr) {
        reinterpret_cast<Unk_60c170_Self_2a8_48*>(&p7->field_48)->vf3();
        field_2a8 = nullptr;
    }
    Unk_60c170_Self_2a0* p8 = field_2a0;
    if (p8 != nullptr) {
        reinterpret_cast<Unk_60c170_Self_2a0_48*>(&p8->field_48)->vf3();
        field_2a0 = nullptr;
    }
    Unk_60c170_Self_290* p9 = field_290;
}

// 0x710060dab0
Unk_239c500::~Unk_239c500() {
    u64 v0 = field_80;
    if (v0 != 0) {
        void* l0;
        l0 = &field_58;
        reinterpret_cast<void (*)(void*, void*)>(v0)(field_a0, &l0);
    }
    u64 v1 = field_88;
    if (v1 != 0) {
        field_90 = 0;
        field_98 = 0;
        field_80 = 0;
        field_88 = 0;
        reinterpret_cast<void (*)(void*)>(v1)(field_a0);
    }
    void* p0 = field_58;
    field_58 = nullptr;
    if (p0 == nullptr) {
        return;
    }
    u64 v2 = field_68;
    if (v2 >= 0x70) {
        void* p1 = p0;
        u64 v3 = 0;
        do {
            Unk_5f6f80(p1);
            p1 = static_cast<u8*>(p1) + 0x70;
            v3 = v3 + 1;
        } while (v3 < static_cast<u64>(
                          static_cast<unsigned __int128>(v2 >> 4) * 0x2492492492492493 >> 64));
    }
    field_60->vf3(p0, field_68, field_70);
}

// 0x710060f390
u64 Unk_60f390(void* a0, u64 a1, void* a2) {
    Unk_60f390_Self* self = static_cast<Unk_60f390_Self*>(a0);
    u64* p2_ = static_cast<u64*>(a2);
    u64 v0 = self->field_b8;
    Unk_60f390_S0* p0 = &static_cast<Unk_60f390_S0*>(reinterpret_cast<void*>(v0))[a1];
    s32 v1 = p0->field_8;
    s32 v2 = p0->field_c;
    if (v1 >= v2) {
        return 0;
    }
    u64 v3 = self->field_e8;
    u64 v4 = *p2_;
    Unk_60f390_S1* p1 = &static_cast<Unk_60f390_S1*>(reinterpret_cast<void*>(v3))[v1];
    s64 v5 = v1;
    for (;;) {
        u64 v6 = p1->field_8;
        if (v6 == v4) {
            break;
        }
        if (v5 + 1 >= v2) {
            return 0;
        }
        p1 = p1 + 1;
        v5 = v5 + 1;
    }
    return p1->field_0;
}

// 0x7100610b20
void Unk_610b20(void* a0, void* a1) {
    Unk_610b20_Self* self = static_cast<Unk_610b20_Self*>(a0);
    u64 r0 = nn::os::GetCurrentThread();
    u64 c0 = 0;
    bool b0 = __atomic_compare_exchange_n(&self->field_68, &c0, r0, false, __ATOMIC_ACQUIRE,
                                          __ATOMIC_ACQUIRE);
    void* p0;
    if (b0) {
        p0 = self->field_5c;
    } else {
        bool b1;
        do {
            Unk_5cf8f0(reinterpret_cast<nn::os::LightEventType*>(self->field_5c));
            u64 c1 = 0;
            b1 = __atomic_compare_exchange_n(&*&self->field_68, &c1, r0, false, __ATOMIC_ACQUIRE,
                                             __ATOMIC_ACQUIRE);
        } while (!b1);
        p0 = self->field_5c;
    }
    self->field_8e9 = 1;
    *reinterpret_cast<Unk_Block<0x40>*>(self->field_80c) = *static_cast<Unk_Block<0x40>*>(a1);
    __atomic_exchange_n(&*&self->field_68, 0, __ATOMIC_RELEASE);
    Unk_5cf8e0(static_cast<nn::os::LightEventType*>(p0));
}

// 0x7100610c20
void Unk_610c20(void* a0, void* a1, void* a2) {
    Unk_610c20_Self* self = static_cast<Unk_610c20_Self*>(a0);
    u64 r0 = nn::os::GetCurrentThread();
    u64 c0 = 0;
    bool b0 = __atomic_compare_exchange_n(&self->field_68, &c0, r0, false, __ATOMIC_ACQUIRE,
                                          __ATOMIC_ACQUIRE);
    void* p0;
    if (b0) {
        p0 = self->field_5c;
    } else {
        bool b1;
        do {
            Unk_5cf8f0(reinterpret_cast<nn::os::LightEventType*>(self->field_5c));
            u64 c1 = 0;
            b1 = __atomic_compare_exchange_n(&*&self->field_68, &c1, r0, false, __ATOMIC_ACQUIRE,
                                             __ATOMIC_ACQUIRE);
        } while (!b1);
        p0 = self->field_5c;
    }
    self->field_8ea = 1;
    *reinterpret_cast<Unk_Block<0x20>*>(self->field_8a8) = *static_cast<Unk_Block<0x20>*>(a2);
    *reinterpret_cast<Unk_Block<0x30>*>(&self->field_878) = *static_cast<Unk_Block<0x30>*>(a1);
    self->field_878 = 1;
    self->field_890 = self->field_8a8;
    __atomic_exchange_n(&*&self->field_68, 0, __ATOMIC_RELEASE);
    Unk_5cf8e0(static_cast<nn::os::LightEventType*>(p0));
}

// 0x710061b770
void Unk_61b770(void* a0) {
    Unk_61b770_Self* self = static_cast<Unk_61b770_Self*>(a0);
    Unk_61b770_Self_0_0** p0 = self->field_0;
    Unk_61b770_Self_0_0** p1 = self->field_8;
    if (p0 == p1) {
        return;
    }
    Unk_61b770_Self_0_0** p2 = p0;
    do {
        Unk_61b770_Self_0_0** p3 = p2 + 1;
        (*p2)->field_1d8 = 1 != 0;
        p2 = p3;
    } while (p2 != p1);
}

// 0x710061be70
void Unk_61be70(void* a0, void* a1, void* a2, void* a3, u32 a4) {
    Unk_61be70_Self* self = static_cast<Unk_61be70_Self*>(a0);
    Unk_61c990(self->field_30, a1, a2, a3, a4 & 1);
    Unk_61be70_Self_0_0** p0 = self->field_0;
    Unk_61be70_Self_0_0** p1 = self->field_8;
    if (p0 == p1) {
        return;
    }
    Unk_61be70_Self_0_0** p2 = p0;
    do {
        Unk_61be70_Self_0_0** p3 = p2 + 1;
        (*p2)->field_1d8 = 1 != 0;
        p2 = p3;
    } while (p2 != p1);
}

// 0x710061bf10
void Unk_61bf10(void* a0, void* a1, void* a2) {
    Unk_61bf10_Self* self = static_cast<Unk_61bf10_Self*>(a0);
    if (self->field_40 == 0) {
        return;
    }
    Unk_61cb40(self->field_30, a1, a2);
    Unk_61bf10_Self_0_0** p0 = self->field_0;
    Unk_61bf10_Self_0_0** p1 = self->field_8;
    if (p0 == p1) {
        return;
    }
    Unk_61bf10_Self_0_0** p2 = p0;
    do {
        Unk_61bf10_Self_0_0** p3 = p2 + 1;
        (*p2)->vf15();
        p2 = p3;
    } while (p1 != p2);
    Unk_61bf10_Self_0_0** p4 = self->field_0;
    Unk_61bf10_Self_0_0** p5 = self->field_8;
    if (p4 == p5) {
        return;
    }
    Unk_61bf10_Self_0_0** p6 = p4;
    do {
        Unk_61bf10_Self_0_0** p7 = p6 + 1;
        (*p6)->field_1d8 = 1 != 0;
        p6 = p7;
    } while (p6 != p5);
}

// 0x710061bfe0
void Unk_61bfe0(void* a0, void* a1, void* a2, u32 a3) {
    Unk_61bfe0_Self* self = static_cast<Unk_61bfe0_Self*>(a0);
    Unk_61ca60(self->field_30, a1, a2, a3 & 1);
    Unk_61bfe0_Self_0_0** p0 = self->field_0;
    Unk_61bfe0_Self_0_0** p1 = self->field_8;
    if (p0 == p1) {
        return;
    }
    Unk_61bfe0_Self_0_0** p2 = p0;
    do {
        Unk_61bfe0_Self_0_0** p3 = p2 + 1;
        (*p2)->field_1d8 = 1 != 0;
        p2 = p3;
    } while (p2 != p1);
}

// 0x710061c920
void Unk_61c920(void* a0, u32 a1) {
    Unk_61c920_Self* self = static_cast<Unk_61c920_Self*>(a0);
    Unk_61c920_Self_170* p0 = self->field_170;
    Unk_61c920_Self_170* p1 = self->field_178;
    if (p0 == p1) {
        return;
    }
    Unk_61c920_Self_170* p2 = p0;
    do {
        p2->field_8 = a1;
        p2 = p2 + 1;
    } while (p1 != p2);
}

// 0x710061e180
Unk_239cde8::~Unk_239cde8() {
    Unk_61e180_Self_290* p7 = field_290;
    if (p7 != nullptr) {
        reinterpret_cast<Unk_61e180_Self_290_48*>(&p7->field_48)->vf3();
        field_290 = nullptr;
    }
    u64 v2 = field_218;
    if (v2 != 0) {
        void* p8 = field_230;
        field_228 = 0;
        field_220 = 0;
        field_218 = 0;
        field_210 = 0;
        reinterpret_cast<void (*)(void*)>(v2)(p8);
    }
    Unk_61e180_Self_208* p9 = field_208;
    if (p9 != nullptr) {
        reinterpret_cast<Unk_61e180_Self_208_48*>(&p9->field_48)->vf3();
        field_208 = nullptr;
    }
    Unk_61e180_Self_200* p10 = field_200;
    if (p10 != nullptr) {
        reinterpret_cast<Unk_61e180_Self_200_48*>(&p10->field_48)->vf3();
        field_200 = nullptr;
    }
}

// 0x710061ee80
Unk_239cf20::~Unk_239cf20() {
    Unk_61ee80_Self_e8* p1 = field_e8;
    if (p1 != nullptr) {
        reinterpret_cast<Unk_61ee80_Self_e8_48*>(&p1->field_48)->vf3();
        field_e8 = nullptr;
    }
    Unk_61ee80_Self_e0* p2 = field_e0;
    if (p2 != nullptr) {
        reinterpret_cast<Unk_61ee80_Self_e0_48*>(&p2->field_48)->vf3();
        field_e0 = nullptr;
    }
    Unk_61ee80_Self_b0* p3 = field_b0;
    if (p3 != nullptr) {
        Unk_61ee80_Self_b0* p4 = field_b8;
        if (p4 != p3) {
            Unk_61ee80_Self_b0* p5 = p4;
            do {
                Unk_61ee80_Self_b0* p6 =
                    reinterpret_cast<Unk_61ee80_Self_b0*>(reinterpret_cast<u8*>(p5) - 0x400);
                Unk_682dd0(reinterpret_cast<u8*>(p5) - 0x1f0);
                Unk_682dd0(reinterpret_cast<u8*>(p5) - 0x3e0);
                Unk_61ee80_Self_b0_m3e8* p7 =
                    *reinterpret_cast<Unk_61ee80_Self_b0_m3e8**>(reinterpret_cast<u8*>(p5) - 0x3e8);
                if (p7 != nullptr) {
                    reinterpret_cast<Unk_61ee80_Self_b0_m3e8_48*>(&p7->field_48)->vf3();
                    *reinterpret_cast<Unk_61ee80_Self_b0_m3e8**>(reinterpret_cast<u8*>(p5) -
                                                                 0x3e8) = nullptr;
                }
                p5 = p6;
            } while (p3 != p5);
        }
        void* p8 = field_b0;
        field_b8 = p3;
        field_c8->vf3(p8, field_c0 - reinterpret_cast<u64>(p8), 0x10);
    }
    Unk_61ee80_Self_78* p9 = field_78;
    if (p9 != nullptr) {
        reinterpret_cast<Unk_61ee80_Self_78_48*>(&p9->field_48)->vf3();
        field_78 = nullptr;
    }
}
