// Scope: common
// Lifted from the original's instructions by tools/liftgen.py: placeholder
// types and names. Rename and move once the owning classes are known.
#include <stdlib.h>
#include <types.h>
#include <new>

struct Unk_1790120;
namespace nn {
namespace os {
struct TlsSlot {
    u32 _innerValue;
};
}  // namespace os
}  // namespace nn
struct Unk_5fae60_Self {
    u8 _0[0x58];
    u8 field_58[0x8];
};
PKMN_OFFSET_ASSERT(Unk_5fae60_Self, field_58, 0x58);
struct Unk_239b248_0 {
    virtual void vf0();
    virtual void vf1();
    virtual void vf2();
    virtual void vf3();
    virtual void vf4();
    u8 _8[0x40];
};
struct Unk_239b248_48 {
    virtual void vf48_0();
    virtual void vf48_1();
    virtual void vf48_2();
    virtual void vf48_3();
};
struct Unk_239b248 : Unk_239b248_0, Unk_239b248_48 {
    void vf0();
    Unk_239b248() {}
};
struct Unk_5fae80_S0 {
    u8 _0[0x58];
    u8 field_58[0x8];
};
PKMN_OFFSET_ASSERT(Unk_5fae80_S0, field_58, 0x58);
struct Unk_5faea0_S0 {
    u8 _0[0x58];
    u8 field_58[0x8];
};
PKMN_OFFSET_ASSERT(Unk_5faea0_S0, field_58, 0x58);
struct Unk_5fda30_Self_190;
struct Unk_5fda30_Self_198;
struct Unk_239a360 {
    ~Unk_239a360();
    u8 _0[0x190];
    Unk_5fda30_Self_190* field_190;
    Unk_5fda30_Self_198* field_198;
};
PKMN_OFFSET_ASSERT(Unk_239a360, field_190, 0x190);
PKMN_OFFSET_ASSERT(Unk_239a360, field_198, 0x198);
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
    u8 _0[0x48];
    u64 field_48;
};
PKMN_OFFSET_ASSERT(Unk_5fda30_Self_198, field_48, 0x48);
struct Unk_5fda30_Self_190 {
    u8 _0[0x48];
    u64 field_48;
};
PKMN_OFFSET_ASSERT(Unk_5fda30_Self_190, field_48, 0x48);
struct Unk_239b5e8_0 {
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
    u8 _8[0x40];
};
struct Unk_239b5e8_48 {
    virtual void vf48_0();
    virtual void vf48_1();
    virtual void vf48_2();
    virtual void vf48_3();
    virtual void vf48_4();
    virtual void vf48_5();
};
struct Unk_239b5e8_50 {
    virtual void vf50_0();
    virtual void vf50_1();
    virtual void vf50_2();
};
struct Unk_239b5e8 : Unk_239b5e8_0, Unk_239b5e8_48, Unk_239b5e8_50 {
    void vf0();
    Unk_239b5e8() {}
};
struct Unk_239b398_0 {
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
    u8 _8[0x40];
};
struct Unk_239b398_48 {
    virtual void vf48_0();
    virtual void vf48_1();
    virtual void vf48_2();
    virtual void vf48_3();
    virtual void vf48_4();
    virtual void vf48_5();
};
struct Unk_239b398_50 {
    virtual void vf50_0();
    virtual void vf50_1();
    virtual void vf50_2();
};
struct Unk_239b398 : Unk_239b398_0, Unk_239b398_48, Unk_239b398_50 {
    void vf0();
    Unk_239b398() {}
};
struct Unk_17e9010_Result {
    u8 _0[0x80];
    u64 field_80;
};
PKMN_OFFSET_ASSERT(Unk_17e9010_Result, field_80, 0x80);
struct Unk_239c208;
struct Unk_604740_Arg1 {
    virtual void vf0();
    virtual void vf1();
    virtual Unk_239c208* vf2(u64, u64);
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
struct Unk_604740_Local50;
struct Unk_5cfad0_Literal {
    Unk_604740_Local50 Unk_5cfad0() const;
};
struct Unk_239c208 {
    Unk_239c208(void*);
    u8 _0[0x8];
    Unk_604740_Arg1* field_8;
    Unk_239c208* field_10;
    u64 field_18;
    u64 field_20;
};
PKMN_OFFSET_ASSERT(Unk_239c208, field_8, 0x8);
PKMN_OFFSET_ASSERT(Unk_239c208, field_10, 0x10);
PKMN_OFFSET_ASSERT(Unk_239c208, field_18, 0x18);
PKMN_OFFSET_ASSERT(Unk_239c208, field_20, 0x20);
struct Unk_604740_Local50_18_48 {
    virtual void vf0();
    virtual void vf1();
    virtual void vf2();
    virtual void vf3();
};
struct Unk_604740_Local50_18;
struct Unk_604740_Local50 {
    u8 _0[0x18];
    Unk_604740_Local50_18* field_18;
};
PKMN_OFFSET_ASSERT(Unk_604740_Local50, field_18, 0x18);
struct Unk_604740_Local50_18 {
    u8 _0[0x48];
    u64 field_48;
};
PKMN_OFFSET_ASSERT(Unk_604740_Local50_18, field_48, 0x48);
struct Unk_60c170_Self_290;
struct Unk_60c170_Self_2a0;
struct Unk_60c170_Self_2a8;
struct Unk_60c170_Self_2b0;
struct Unk_60c170_Self_2b8;
struct Unk_60c170_Self_2d0;
struct Unk_2399590 {
    ~Unk_2399590();
    u8 _0[0x290];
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
PKMN_OFFSET_ASSERT(Unk_2399590, field_290, 0x290);
PKMN_OFFSET_ASSERT(Unk_2399590, field_2a0, 0x2a0);
PKMN_OFFSET_ASSERT(Unk_2399590, field_2a8, 0x2a8);
PKMN_OFFSET_ASSERT(Unk_2399590, field_2b0, 0x2b0);
PKMN_OFFSET_ASSERT(Unk_2399590, field_2b8, 0x2b8);
PKMN_OFFSET_ASSERT(Unk_2399590, field_2c0, 0x2c0);
PKMN_OFFSET_ASSERT(Unk_2399590, field_2c8, 0x2c8);
PKMN_OFFSET_ASSERT(Unk_2399590, field_2d0, 0x2d0);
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
struct Unk_60c170_Self_2b8 {};
struct Unk_60c170_Self_2b8_m8 {
    u8 _0[0x48];
    u64 field_48;
};
PKMN_OFFSET_ASSERT(Unk_60c170_Self_2b8_m8, field_48, 0x48);
struct Unk_60c170_Self_2b0 {
    u8 _0[0x48];
    u64 field_48;
};
PKMN_OFFSET_ASSERT(Unk_60c170_Self_2b0, field_48, 0x48);
struct Unk_60c170_Self_2a8 {
    u8 _0[0x48];
    u64 field_48;
};
PKMN_OFFSET_ASSERT(Unk_60c170_Self_2a8, field_48, 0x48);
struct Unk_60c170_Self_2a0 {
    u8 _0[0x48];
    u64 field_48;
};
PKMN_OFFSET_ASSERT(Unk_60c170_Self_2a0, field_48, 0x48);
struct Unk_60c170_Self_290 {
    u8 _0[0x48];
    u64 field_48;
};
PKMN_OFFSET_ASSERT(Unk_60c170_Self_290, field_48, 0x48);
struct Unk_239c310_0 {
    virtual ~Unk_239c310_0();
    virtual void vf2();
    virtual void vf3();
    virtual void vf4();
    virtual void vf5();
    virtual void vf6();
    virtual void vf7();
    virtual void vf8();
    u8 _8[0x40];
};
struct Unk_239c310_48 {
    virtual void vf48_0();
    virtual void vf48_1();
    virtual void vf48_2();
    virtual void vf48_3();
    virtual void vf48_4();
    virtual void vf48_5();
};
struct Unk_239c310_50 {
    virtual void vf50_0();
    virtual void vf50_1();
    virtual void vf50_2();
};
struct Unk_239c310 : Unk_239c310_0, Unk_239c310_48, Unk_239c310_50 {
    ~Unk_239c310();
    Unk_239c310() {}
};
struct Unk_2399708_0 {
    virtual ~Unk_2399708_0();
    virtual void vf2();
    virtual void vf3();
    virtual void vf4();
    virtual void vf5();
    virtual void vf6();
    virtual void vf7();
    virtual void vf8();
    u8 _8[0x40];
};
struct Unk_2399708_48 {
    virtual void vf48_0();
    virtual void vf48_1();
    virtual void vf48_2();
    virtual void vf48_3();
    virtual void vf48_4();
    virtual void vf48_5();
};
struct Unk_2399708_50 {
    virtual void vf50_0();
    virtual void vf50_1();
    virtual void vf50_2();
};
struct Unk_2399708 : Unk_2399708_0, Unk_2399708_48, Unk_2399708_50 {
    ~Unk_2399708();
    Unk_2399708() {}
};
struct Unk_60d790_Self_80;
struct Unk_60d790_Self_98;
struct Unk_239b130 {
    ~Unk_239b130();
    u8 _0[0x58];
    u8 field_58[0x20];
    u64 field_78;
    Unk_60d790_Self_80* field_80;
    u64 field_88;
    u64 field_90;
    Unk_60d790_Self_98* field_98;
};
PKMN_OFFSET_ASSERT(Unk_239b130, field_58, 0x58);
PKMN_OFFSET_ASSERT(Unk_239b130, field_78, 0x78);
PKMN_OFFSET_ASSERT(Unk_239b130, field_80, 0x80);
PKMN_OFFSET_ASSERT(Unk_239b130, field_88, 0x88);
PKMN_OFFSET_ASSERT(Unk_239b130, field_90, 0x90);
PKMN_OFFSET_ASSERT(Unk_239b130, field_98, 0x98);
struct Unk_60d790_Self_98_48 {
    virtual void vf0();
    virtual void vf1();
    virtual void vf2();
    virtual void vf3();
};
struct Unk_60d790_Self_80 {
    virtual void vf0();
    virtual void vf1();
    virtual void vf2();
    virtual void vf3(u64, u64, u64);
};
struct Unk_60d790_Self_98 {
    u8 _0[0x48];
    u64 field_48;
};
PKMN_OFFSET_ASSERT(Unk_60d790_Self_98, field_48, 0x48);
struct Unk_239c490_0 {
    virtual void vf0();
    virtual void vf1();
    virtual void vf2();
    virtual void vf3();
    virtual void vf4();
    virtual void vf5();
    u8 _8[0x40];
};
struct Unk_239c490_48 {
    virtual void vf48_0();
    virtual void vf48_1();
    virtual void vf48_2();
    virtual void vf48_3();
};
struct Unk_239c490 : Unk_239c490_0, Unk_239c490_48 {
    void vf0();
    Unk_239c490() {}
};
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
    u8 _58[0x58];
};
struct Unk_60e430_Self_b0;
struct Unk_60e430_Self_c8;
struct Unk_60e430_Self_e0;
struct Unk_60e430_Self_e8;
struct Unk_60e430_Self_f0;
struct Unk_239c568 : Unk_239bb58 {
    ~Unk_239c568();
    static void operator delete(void*) {}
    Unk_60e430_Self_b0* field_b0;
    Unk_60e430_Self_b0* field_b8;
    u64 field_c0;
    Unk_60e430_Self_c8* field_c8;
    u8 _d0[0x10];
    Unk_60e430_Self_e0* field_e0;
    Unk_60e430_Self_e8* field_e8;
    Unk_60e430_Self_f0* field_f0;
};
PKMN_OFFSET_ASSERT(Unk_239c568, field_b0, 0xb0);
PKMN_OFFSET_ASSERT(Unk_239c568, field_b8, 0xb8);
PKMN_OFFSET_ASSERT(Unk_239c568, field_c0, 0xc0);
PKMN_OFFSET_ASSERT(Unk_239c568, field_c8, 0xc8);
PKMN_OFFSET_ASSERT(Unk_239c568, field_e0, 0xe0);
PKMN_OFFSET_ASSERT(Unk_239c568, field_e8, 0xe8);
PKMN_OFFSET_ASSERT(Unk_239c568, field_f0, 0xf0);
struct Unk_60e430_Self_f0_48 {
    virtual void vf0();
    virtual void vf1();
    virtual void vf2();
    virtual void vf3();
};
struct Unk_60e430_Self_e8_48 {
    virtual void vf0();
    virtual void vf1();
    virtual void vf2();
    virtual void vf3();
};
struct Unk_60e430_Self_e0_48 {
    virtual void vf0();
    virtual void vf1();
    virtual void vf2();
    virtual void vf3();
};
struct Unk_60e430_Self_b0_m8_48 {
    virtual void vf0();
    virtual void vf1();
    virtual void vf2();
    virtual void vf3();
};
struct Unk_60e430_Self_c8 {
    virtual void vf0();
    virtual void vf1();
    virtual void vf2();
    virtual void vf3(void*, u64, u64);
};
struct Unk_60e430_Self_b0 {};
struct Unk_60e430_Self_f0 {
    u8 _0[0x48];
    u64 field_48;
};
PKMN_OFFSET_ASSERT(Unk_60e430_Self_f0, field_48, 0x48);
struct Unk_60e430_Self_e8 {
    u8 _0[0x48];
    u64 field_48;
};
PKMN_OFFSET_ASSERT(Unk_60e430_Self_e8, field_48, 0x48);
struct Unk_60e430_Self_e0 {
    u8 _0[0x48];
    u64 field_48;
};
PKMN_OFFSET_ASSERT(Unk_60e430_Self_e0, field_48, 0x48);
struct Unk_60e430_Self_b0_m8 {
    u8 _0[0x48];
    u64 field_48;
};
PKMN_OFFSET_ASSERT(Unk_60e430_Self_b0_m8, field_48, 0x48);
struct Unk_239cc00_0 {
    virtual ~Unk_239cc00_0() {}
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
};
struct Unk_239cc00 : Unk_239cc00_0 {
    ~Unk_239cc00();
    u8 _8[0x48];
    u64 field_50;
    u64 field_58;
    u64 field_60;
    u64 field_68;
    u8 field_70[0x8];
};
PKMN_OFFSET_ASSERT(Unk_239cc00, field_50, 0x50);
PKMN_OFFSET_ASSERT(Unk_239cc00, field_58, 0x58);
PKMN_OFFSET_ASSERT(Unk_239cc00, field_60, 0x60);
PKMN_OFFSET_ASSERT(Unk_239cc00, field_68, 0x68);
PKMN_OFFSET_ASSERT(Unk_239cc00, field_70, 0x70);
void Unk_178e4f0_update(void*);
namespace nn {
namespace os {
Unk_17e9010_Result* GetTlsValue(nn::os::TlsSlot);
}
}  // namespace nn
extern u32 Unk_2771620;
void Unk_1790120_set(Unk_1790120*, u64);
void Unk_178fdb0_update(u64);
extern u8 Unk_2773708;

// 0x71005fae60
void Unk_5fae60(void* a0) {
    Unk_5fae60_Self* self = static_cast<Unk_5fae60_Self*>(a0);
    new (self) Unk_239b248;
    Unk_178e4f0_update(self->field_58);
}

// 0x71005fae80
void Unk_5fae80(void* a0) {
    Unk_5fae80_S0* self = reinterpret_cast<Unk_5fae80_S0*>(static_cast<u8*>(a0) - 0x48);
    new (self) Unk_239b248;
    Unk_178e4f0_update(self->field_58);
}

// 0x71005faea0
void Unk_5faea0(void* a0) {
    Unk_5faea0_S0* self = reinterpret_cast<Unk_5faea0_S0*>(static_cast<u8*>(a0) - 0x48);
    new (self) Unk_239b248;
    Unk_178e4f0_update(self->field_58);
}

// 0x71005fda30
void Unk_5fda30(void* a0) {
    new (a0) Unk_239b5e8;
    Unk_5fda30_Self_198* p0 = static_cast<Unk_239a360*>(a0)->field_198;
    if (p0 != nullptr) {
        reinterpret_cast<Unk_5fda30_Self_198_48*>(&p0->field_48)->vf3();
        static_cast<Unk_239a360*>(a0)->field_198 = nullptr;
    }
    Unk_5fda30_Self_190* p1 = static_cast<Unk_239a360*>(a0)->field_190;
    new (a0) Unk_239b398;
    if (p1 != nullptr) {
        reinterpret_cast<Unk_5fda30_Self_190_48*>(&p1->field_48)->vf3();
        static_cast<Unk_239a360*>(a0)->field_190 = nullptr;
    }
    static_cast<Unk_239a360*>(a0)->~Unk_239a360();
}

// 0x7100604740
Unk_239c208* Unk_604740(void*, void* a1, void* a2) {
    Unk_604740_Arg1* p1_ = static_cast<Unk_604740_Arg1*>(a1);
    Unk_17e9010_Result* r0 = nn::os::GetTlsValue(nn::os::TlsSlot{Unk_2771620});
    u64 v0 = r0->field_80;
    if (v0 >= 0x10) {
        abort();
    }
    reinterpret_cast<u64*>(r0)[v0] = reinterpret_cast<u64>(p1_);
    ++r0->field_80;
    Unk_239c208* r1 = p1_->vf2(0x268, 8);
    if (r1 == nullptr) {
        p1_->vf23();
    }
    Unk_604740_Local50 l0 = static_cast<Unk_5cfad0_Literal*>(a2)->Unk_5cfad0();
    new (r1) Unk_239c208(&l0);
    Unk_604740_Local50_18* p0 = l0.field_18;
    if (p0 != nullptr) {
        reinterpret_cast<Unk_604740_Local50_18_48*>(&p0->field_48)->vf3();
        l0.field_18 = nullptr;
    }
    r1->field_8 = p1_;
    r1->field_10 = r1;
    r1->field_18 = 0x268;
    r1->field_20 = 8;
    --r0->field_80;
    return r1;
}

// 0x710060c170
void Unk_60c170(void* a0) {
    Unk_60c170_Self_2b8* p0 = static_cast<Unk_2399590*>(a0)->field_2b8;
    new (a0) Unk_239c310;
    if (p0 != nullptr) {
        Unk_60c170_Self_2b8* p1 = static_cast<Unk_2399590*>(a0)->field_2c0;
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
        static_cast<Unk_2399590*>(a0)->field_2c0 = p0;
        void* p5 = static_cast<Unk_2399590*>(a0)->field_2b8;
        u64 v0 = static_cast<Unk_2399590*>(a0)->field_2c8;
        static_cast<Unk_2399590*>(a0)->field_2d0->vf3(p5, v0 - reinterpret_cast<u64>(p5), 8);
    }
    Unk_60c170_Self_2b0* p6 = static_cast<Unk_2399590*>(a0)->field_2b0;
    if (p6 != nullptr) {
        reinterpret_cast<Unk_60c170_Self_2b0_48*>(&p6->field_48)->vf3();
        static_cast<Unk_2399590*>(a0)->field_2b0 = nullptr;
    }
    Unk_60c170_Self_2a8* p7 = static_cast<Unk_2399590*>(a0)->field_2a8;
    if (p7 != nullptr) {
        reinterpret_cast<Unk_60c170_Self_2a8_48*>(&p7->field_48)->vf3();
        static_cast<Unk_2399590*>(a0)->field_2a8 = nullptr;
    }
    Unk_60c170_Self_2a0* p8 = static_cast<Unk_2399590*>(a0)->field_2a0;
    if (p8 != nullptr) {
        reinterpret_cast<Unk_60c170_Self_2a0_48*>(&p8->field_48)->vf3();
        static_cast<Unk_2399590*>(a0)->field_2a0 = nullptr;
    }
    Unk_60c170_Self_290* p9 = static_cast<Unk_2399590*>(a0)->field_290;
    new (a0) Unk_2399708;
    if (p9 != nullptr) {
        reinterpret_cast<Unk_60c170_Self_290_48*>(&p9->field_48)->vf3();
        static_cast<Unk_2399590*>(a0)->field_290 = nullptr;
    }
    static_cast<Unk_2399590*>(a0)->~Unk_2399590();
}

// 0x710060d790
void Unk_60d790(void* a0) {
    new (a0) Unk_239c490;
    Unk_1790120_set(reinterpret_cast<Unk_1790120*>(static_cast<Unk_239b130*>(a0)->field_58),
                    reinterpret_cast<u64>(&Unk_2773708));
    Unk_60d790_Self_98* p0 = static_cast<Unk_239b130*>(a0)->field_98;
    if (p0 != nullptr) {
        reinterpret_cast<Unk_60d790_Self_98_48*>(&p0->field_48)->vf3();
        static_cast<Unk_239b130*>(a0)->field_98 = nullptr;
    }
    u64 v0 = static_cast<Unk_239b130*>(a0)->field_78;
    static_cast<Unk_239b130*>(a0)->field_78 = 0;
    if (v0 != 0) {
        static_cast<Unk_239b130*>(a0)->field_80->vf3(v0, static_cast<Unk_239b130*>(a0)->field_88,
                                                     static_cast<Unk_239b130*>(a0)->field_90);
    }
    Unk_178fdb0_update(reinterpret_cast<u64>(static_cast<Unk_239b130*>(a0)->field_58));
    static_cast<Unk_239b130*>(a0)->~Unk_239b130();
}

// 0x710060e430
Unk_239c568::~Unk_239c568() {
    Unk_60e430_Self_f0* p0 = field_f0;
    if (p0 != nullptr) {
        reinterpret_cast<Unk_60e430_Self_f0_48*>(&p0->field_48)->vf3();
        field_f0 = nullptr;
    }
    Unk_60e430_Self_e8* p1 = field_e8;
    if (p1 != nullptr) {
        reinterpret_cast<Unk_60e430_Self_e8_48*>(&p1->field_48)->vf3();
        field_e8 = nullptr;
    }
    Unk_60e430_Self_e0* p2 = field_e0;
    if (p2 != nullptr) {
        reinterpret_cast<Unk_60e430_Self_e0_48*>(&p2->field_48)->vf3();
        field_e0 = nullptr;
    }
    Unk_60e430_Self_b0* p3 = field_b0;
    if (p3 != nullptr) {
        Unk_60e430_Self_b0* p4 = field_b8;
        if (p4 != p3) {
            Unk_60e430_Self_b0* p5 = p4;
            Unk_60e430_Self_b0* p6 = p4;
            do {
                Unk_60e430_Self_b0_m8* p7 =
                    *reinterpret_cast<Unk_60e430_Self_b0_m8**>(reinterpret_cast<u8*>(p6) - 0x8);
                if (p7 != nullptr) {
                    reinterpret_cast<Unk_60e430_Self_b0_m8_48*>(&p7->field_48)->vf3();
                    *reinterpret_cast<Unk_60e430_Self_b0_m8**>(reinterpret_cast<u8*>(p5) - 0x8) =
                        nullptr;
                }
                p5 = reinterpret_cast<Unk_60e430_Self_b0*>(reinterpret_cast<u8*>(p6) - 0x8);
                p6 = reinterpret_cast<Unk_60e430_Self_b0*>(reinterpret_cast<u8*>(p6) - 0x8);
            } while (p3 != p6);
        }
        void* p8 = field_b0;
        field_b8 = p3;
        field_c8->vf3(p8, field_c0 - reinterpret_cast<u64>(p8), 8);
    }
}

// 0x7100619cd0
Unk_239cc00::~Unk_239cc00() {
    u64 v0 = field_58;
    if (v0 == 0) {
        return;
    }
    field_60 = 0;
    field_68 = 0;
    field_50 = 0;
    field_58 = 0;
    reinterpret_cast<void (*)(void*)>(v0)(field_70);
}
