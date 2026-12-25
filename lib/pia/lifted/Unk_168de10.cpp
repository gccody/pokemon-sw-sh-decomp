// Scope: common
// Lifted from the original's instructions by tools/liftgen.py: placeholder
// types and names. Rename and move once the owning classes are known.
#include <types.h>
#include <pia/common/Unk_165e060.h>

struct Unk_16548a0;
struct Unk_165c600;
struct Unk_165c9d0;
struct Unk_1688860;
struct Unk_16a7a50;
struct Unk_16a7b10;
struct Unk_16a7ea0;
struct Unk_16a8390;
namespace nn { namespace pia { namespace common { template <u32> struct FixedString; } } }
namespace nn { namespace pia { namespace common { struct StepSequenceJob; } } }
namespace nn { namespace pia { namespace common { struct Unk_1655760; } } }
struct Unk_168de10_S0;
struct Unk_23a2c98 {
    Unk_168de10_S0 vf2(const Unk_23a2c98*);
};
struct Unk_168de10_Self_18_18;
struct Unk_168de10_Self_18 {
    u64 _0[0x3];
    Unk_168de10_Self_18_18* field_18;
};
PKMN_OFFSET_ASSERT(Unk_168de10_Self_18, field_18, 0x18);
struct Unk_168de10_Self {
    u64 _0[0x3];
    Unk_168de10_Self_18* field_18;
};
PKMN_OFFSET_ASSERT(Unk_168de10_Self, field_18, 0x18);
struct Unk_168de10_Self_18_18 {
    u64 _0[0x70];
    u8 field_380[0x8];
};
PKMN_OFFSET_ASSERT(Unk_168de10_Self_18_18, field_380, 0x380);
struct Unk_168de10_S0 {
    Unk_168de10_S0() {}
    Unk_168de10_S0(const Unk_168de10_S0&);
    u64 _0[0x2];
};
struct nn::pia::common::StepSequenceJob {
    virtual ~StepSequenceJob();
    virtual void vf2();
    virtual void vf3();
    virtual void vf4();
    virtual void vf5();
    virtual void vf6();
    virtual void vf7();
    StepSequenceJob();
    u8 _8[0x50];
};
struct Unk_245b728 : nn::pia::common::StepSequenceJob {
    ~Unk_245b728();
    Unk_245b728();
    u64 field_58;
    u32 field_60;
    u8 _64[0x4];
    u64 field_68;
    u64 field_70;
    u32 field_78;
    bool field_7c;
};
PKMN_OFFSET_ASSERT(Unk_245b728, field_58, 0x58);
PKMN_OFFSET_ASSERT(Unk_245b728, field_60, 0x60);
PKMN_OFFSET_ASSERT(Unk_245b728, field_68, 0x68);
PKMN_OFFSET_ASSERT(Unk_245b728, field_70, 0x70);
PKMN_OFFSET_ASSERT(Unk_245b728, field_78, 0x78);
PKMN_OFFSET_ASSERT(Unk_245b728, field_7c, 0x7c);
struct Unk_16a3ed0_Self {
    u64 _0[0x6];
    u64 field_30;
    u64 field_38;
    u64 field_40;
    u8 _48[0x18];
    u64 field_60;
};
PKMN_OFFSET_ASSERT(Unk_16a3ed0_Self, field_30, 0x30);
PKMN_OFFSET_ASSERT(Unk_16a3ed0_Self, field_38, 0x38);
PKMN_OFFSET_ASSERT(Unk_16a3ed0_Self, field_40, 0x40);
PKMN_OFFSET_ASSERT(Unk_16a3ed0_Self, field_60, 0x60);
struct Unk_27fb2d8_Data_0_38 {
    u32 _0[0x21];
    u8 field_84;
};
PKMN_OFFSET_ASSERT(Unk_27fb2d8_Data_0_38, field_84, 0x84);
struct Unk_27fa890_Data_0 {
    u64 _0[0x6];
    u64 field_30;
};
PKMN_OFFSET_ASSERT(Unk_27fa890_Data_0, field_30, 0x30);
struct Unk_27fb2d8_Data_0_20;
struct Unk_27fb2d8_Data_0 {
    u64 _0[0x3];
    nn::pia::common::Unk_1655760* field_18;
    Unk_27fb2d8_Data_0_20* field_20;
    u8 _28[0x10];
    Unk_27fb2d8_Data_0_38* field_38;
    u8 _40[0x68];
    u16 field_a8;
    bool field_aa;
    u8 _ab[0x9];
    u32 field_b4;
    u8 _b8[0x14];
    u32 field_cc;
};
PKMN_OFFSET_ASSERT(Unk_27fb2d8_Data_0, field_18, 0x18);
PKMN_OFFSET_ASSERT(Unk_27fb2d8_Data_0, field_20, 0x20);
PKMN_OFFSET_ASSERT(Unk_27fb2d8_Data_0, field_38, 0x38);
PKMN_OFFSET_ASSERT(Unk_27fb2d8_Data_0, field_a8, 0xa8);
PKMN_OFFSET_ASSERT(Unk_27fb2d8_Data_0, field_aa, 0xaa);
PKMN_OFFSET_ASSERT(Unk_27fb2d8_Data_0, field_b4, 0xb4);
PKMN_OFFSET_ASSERT(Unk_27fb2d8_Data_0, field_cc, 0xcc);
template <> struct nn::pia::common::FixedString<20u> {
    void vf3();
};
struct Unk_16a4cc0_Self {
    u64 _0[0x14];
    void* field_a0;
    u8 _a8[0x15];
    u8 field_bd;
    u8 _be[0x23];
    u8 field_e1;
    u8 _e2[0x56];
    u8 field_138[0x70];
    u8 field_1a8;
    u8 _1a9[0x7];
    u64 field_1b0;
    u64 field_1b8;
    u8 field_1c0[0x70];
    u8 field_230;
    u8 _231[0x7];
    u64 field_238;
    u64 field_240;
    u8 field_248[0x70];
    u8 field_2b8;
    u8 _2b9[0x7];
    u64 field_2c0;
    u64 field_2c8;
    u8 field_2d0[0x70];
    u8 field_340;
    u8 _341[0x7];
    u64 field_348;
    u64 field_350;
};
PKMN_OFFSET_ASSERT(Unk_16a4cc0_Self, field_a0, 0xa0);
PKMN_OFFSET_ASSERT(Unk_16a4cc0_Self, field_bd, 0xbd);
PKMN_OFFSET_ASSERT(Unk_16a4cc0_Self, field_e1, 0xe1);
PKMN_OFFSET_ASSERT(Unk_16a4cc0_Self, field_138, 0x138);
PKMN_OFFSET_ASSERT(Unk_16a4cc0_Self, field_1a8, 0x1a8);
PKMN_OFFSET_ASSERT(Unk_16a4cc0_Self, field_1b0, 0x1b0);
PKMN_OFFSET_ASSERT(Unk_16a4cc0_Self, field_1b8, 0x1b8);
PKMN_OFFSET_ASSERT(Unk_16a4cc0_Self, field_1c0, 0x1c0);
PKMN_OFFSET_ASSERT(Unk_16a4cc0_Self, field_230, 0x230);
PKMN_OFFSET_ASSERT(Unk_16a4cc0_Self, field_238, 0x238);
PKMN_OFFSET_ASSERT(Unk_16a4cc0_Self, field_240, 0x240);
PKMN_OFFSET_ASSERT(Unk_16a4cc0_Self, field_248, 0x248);
PKMN_OFFSET_ASSERT(Unk_16a4cc0_Self, field_2b8, 0x2b8);
PKMN_OFFSET_ASSERT(Unk_16a4cc0_Self, field_2c0, 0x2c0);
PKMN_OFFSET_ASSERT(Unk_16a4cc0_Self, field_2c8, 0x2c8);
PKMN_OFFSET_ASSERT(Unk_16a4cc0_Self, field_2d0, 0x2d0);
PKMN_OFFSET_ASSERT(Unk_16a4cc0_Self, field_340, 0x340);
PKMN_OFFSET_ASSERT(Unk_16a4cc0_Self, field_348, 0x348);
PKMN_OFFSET_ASSERT(Unk_16a4cc0_Self, field_350, 0x350);
struct Unk_27fc2d8_Data_0 {
    u8 _0[0x73];
    u8 field_73;
};
PKMN_OFFSET_ASSERT(Unk_27fc2d8_Data_0, field_73, 0x73);
struct Unk_16ad810_Arg1_0;
struct Unk_16ad810_Arg1 {
    Unk_16ad810_Arg1_0* field_0;
    u32 field_8;
    u8 _c[0x4];
    u64 field_10;
};
PKMN_OFFSET_ASSERT(Unk_16ad810_Arg1, field_0, 0x0);
PKMN_OFFSET_ASSERT(Unk_16ad810_Arg1, field_8, 0x8);
PKMN_OFFSET_ASSERT(Unk_16ad810_Arg1, field_10, 0x10);
struct Unk_16ad810_Arg1_0 {
    u8 _0[0x1];
    u8 field_1;
    u8 field_2;
    u8 field_3;
    u8 field_4;
    u8 field_5[0x8];
};
PKMN_OFFSET_ASSERT(Unk_16ad810_Arg1_0, field_1, 0x1);
PKMN_OFFSET_ASSERT(Unk_16ad810_Arg1_0, field_2, 0x2);
PKMN_OFFSET_ASSERT(Unk_16ad810_Arg1_0, field_3, 0x3);
PKMN_OFFSET_ASSERT(Unk_16ad810_Arg1_0, field_4, 0x4);
PKMN_OFFSET_ASSERT(Unk_16ad810_Arg1_0, field_5, 0x5);
struct Unk_27fb2d8_Data_0_20 {
    virtual void vf0();
    virtual void vf1();
    virtual void vf2(u32);
    u8 _8[0xe8];
    u32 field_f0;
    u8 field_f4;
};
PKMN_OFFSET_ASSERT(Unk_27fb2d8_Data_0_20, field_f0, 0xf0);
PKMN_OFFSET_ASSERT(Unk_27fb2d8_Data_0_20, field_f4, 0xf4);
struct Unk_16b4ab0_Self_70;
struct Unk_16b4ab0_Self_78;
struct Unk_16b4ab0_Self {
    u64 _0[0x6];
    u64 field_30;
    u64 field_38;
    u64 field_40;
    u8 _48[0x10];
    u64 field_58;
    u8 _60[0x10];
    Unk_16b4ab0_Self_70* field_70;
    Unk_16b4ab0_Self_78* field_78;
};
PKMN_OFFSET_ASSERT(Unk_16b4ab0_Self, field_30, 0x30);
PKMN_OFFSET_ASSERT(Unk_16b4ab0_Self, field_38, 0x38);
PKMN_OFFSET_ASSERT(Unk_16b4ab0_Self, field_40, 0x40);
PKMN_OFFSET_ASSERT(Unk_16b4ab0_Self, field_58, 0x58);
PKMN_OFFSET_ASSERT(Unk_16b4ab0_Self, field_70, 0x70);
PKMN_OFFSET_ASSERT(Unk_16b4ab0_Self, field_78, 0x78);
struct Unk_16b4ab0_Self_78 {
    u32 field_0;
    u8 field_4[0x8];
};
PKMN_OFFSET_ASSERT(Unk_16b4ab0_Self_78, field_0, 0x0);
PKMN_OFFSET_ASSERT(Unk_16b4ab0_Self_78, field_4, 0x4);
struct Unk_16b4ab0_Self_70_a0 {
    u64 _0[0xb];
    u64 field_58;
};
PKMN_OFFSET_ASSERT(Unk_16b4ab0_Self_70_a0, field_58, 0x58);
struct Unk_16b4ab0_Self_70 {
    u64 _0[0x14];
    Unk_16b4ab0_Self_70_a0* field_a0;
};
PKMN_OFFSET_ASSERT(Unk_16b4ab0_Self_70, field_a0, 0xa0);
struct nn::pia::common::Unk_1655760 {
    void Unk_1655850(bool);
};
struct Unk_16b62b0_Self {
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
    u8 _8[0x68];
    u64 field_70;
    u64 field_78;
};
PKMN_OFFSET_ASSERT(Unk_16b62b0_Self, field_70, 0x70);
PKMN_OFFSET_ASSERT(Unk_16b62b0_Self, field_78, 0x78);
struct Unk_16b7ab0_S0 {
    u64 _0[0x1e];
    u8 field_f0;
};
PKMN_OFFSET_ASSERT(Unk_16b7ab0_S0, field_f0, 0xf0);
struct Unk_27fac38_Data {
    u32 _0[0xbd];
    u32 field_2f4;
    u8 field_2f8;
    u8 field_2f9;
    u8 field_2fa;
    u8 field_2fb;
};
PKMN_OFFSET_ASSERT(Unk_27fac38_Data, field_2f4, 0x2f4);
PKMN_OFFSET_ASSERT(Unk_27fac38_Data, field_2f8, 0x2f8);
PKMN_OFFSET_ASSERT(Unk_27fac38_Data, field_2f9, 0x2f9);
PKMN_OFFSET_ASSERT(Unk_27fac38_Data, field_2fa, 0x2fa);
PKMN_OFFSET_ASSERT(Unk_27fac38_Data, field_2fb, 0x2fb);
struct Unk_16b7b20_Self {
    u64 _0[0xf];
    s64 field_78;
    u8 field_80;
    u8 field_81;
    u8 field_82;
    u8 field_83;
};
PKMN_OFFSET_ASSERT(Unk_16b7b20_Self, field_78, 0x78);
PKMN_OFFSET_ASSERT(Unk_16b7b20_Self, field_80, 0x80);
PKMN_OFFSET_ASSERT(Unk_16b7b20_Self, field_81, 0x81);
PKMN_OFFSET_ASSERT(Unk_16b7b20_Self, field_82, 0x82);
PKMN_OFFSET_ASSERT(Unk_16b7b20_Self, field_83, 0x83);
void* Unk_1688860_get(const Unk_1688860*);
void Unk_16a40f0(void*);
void Unk_16a3fd0(void*);
extern Unk_27fb2d8_Data_0* Unk_27fb2d8;
extern Unk_27fa890_Data_0* Unk_27fa890;
void Unk_1736b60(void*);
void Unk_16a5820(void*);
void Unk_16a51f0(void*);
extern Unk_27fc2d8_Data_0* Unk_27fc2d8;
void* Unk_16540f0_get();
void Unk_16548a0_get(const Unk_16548a0*);
u32 Unk_165c9d0_get(const Unk_165c9d0*);
bool Unk_16a7b10_check(const Unk_16a7b10*);
u8 Unk_16a7ea0_get(const Unk_16a7ea0*);
void Unk_16ae120(void*, u32, u8, u8, u8, u32);
u8 Unk_16a7a50_get(const Unk_16a7a50*);
void Unk_16bcc50(void*, u8, u8);
s64* Unk_165c6b0();
void Unk_16b4b80(void*);
u64 Unk_16a7c10(void*);
bool Unk_16b7dc0(void*);
struct Unk_16bcaa0_Job;
void Unk_16bcaa0(Unk_16bcaa0_Job*);
void Unk_16a5730(void*, u32, u32);
void Unk_165c600_call(Unk_165c600*);
void Unk_16a6900_call(void*, u32);
extern Unk_27fac38_Data Unk_27fac38;

// 0x710168de10
void Unk_168de10(void* a0, void* a1) {
    Unk_168de10_Self* self = static_cast<Unk_168de10_Self*>(a0);
    Unk_168de10_Self_18* p0 = self->field_18;
    Unk_168de10_Self_18_18* p1 = p0->field_18;
    void* r0 = Unk_1688860_get(static_cast<const Unk_1688860*>(a1));
    Unk_168de10_S0 l0 = reinterpret_cast<Unk_23a2c98*>(p1->field_380)->vf2(static_cast<const Unk_23a2c98*>(r0));
}

// 0x71016a1ef0
Unk_245b728::Unk_245b728() : nn::pia::common::StepSequenceJob() {
    field_58 = 0;
    field_68 = 0;
    field_70 = 0;
    field_60 = 0xfa0;
    field_7c = false;
    field_78 = 0x1f4;
}

// 0x71016a3ed0
u64 Unk_16a3ed0(void* a0) {
    Unk_16a3ed0_Self* self = static_cast<Unk_16a3ed0_Self*>(a0);
    Unk_27fb2d8_Data_0* p0 = Unk_27fb2d8;
    Unk_27fb2d8_Data_0_38* p1 = p0->field_38;
    u8 v0 = p1->field_84;
    if (v0 != 0) {
        Unk_27fa890_Data_0* p2 = Unk_27fa890;
        u64 v1 = self->field_60;
        u64 v2 = p2->field_30;
        if (v1 > v2) {
            return 5;
        }
        self->field_30 = reinterpret_cast<u64>(reinterpret_cast<void*>(&Unk_16a40f0));
        self->field_38 = 0;
        self->field_40 = reinterpret_cast<u64>("LeaveWithHostMigrationJob::CleanupMesh");
        return 0;
    }
    self->field_30 = reinterpret_cast<u64>(reinterpret_cast<void*>(&Unk_16a3fd0));
    self->field_38 = 0;
    self->field_40 = reinterpret_cast<u64>("LeaveWithHostMigrationJob::SendStartMigrationMessage");
    return 0;
}

// 0x71016a4cc0
void Unk_16a4cc0(Unk_16a8390* a0) {
    Unk_16a4cc0_Self* self = reinterpret_cast<Unk_16a4cc0_Self*>(a0);
    reinterpret_cast<nn::pia::common::FixedString<20u>*>(self->field_138)->vf3();
    nn::pia::common::FixedString<20u>* p0 = reinterpret_cast<nn::pia::common::FixedString<20u>*>(self->field_1c0);
    self->field_1a8 = -1;
    self->field_1b0 = 0;
    self->field_1b8 = 0;
    p0->vf3();
    nn::pia::common::FixedString<20u>* p1 = reinterpret_cast<nn::pia::common::FixedString<20u>*>(self->field_248);
    self->field_230 = -1;
    self->field_238 = 0;
    self->field_240 = 0;
    p1->vf3();
    nn::pia::common::FixedString<20u>* p2 = reinterpret_cast<nn::pia::common::FixedString<20u>*>(self->field_2d0);
    self->field_2b8 = -1;
    self->field_2c0 = 0;
    self->field_2c8 = 0;
    p2->vf3();
    self->field_340 = -1;
    self->field_348 = 0;
    self->field_350 = 0;
    if (self->field_e1 == 0) {
        return;
    }
    if (self->field_bd != 0) {
        Unk_1736b60(self->field_a0);
    }
    Unk_16a5820(self);
    Unk_16a51f0(self);
    Unk_27fc2d8->field_73 = 1;
    self->field_e1 = 0;
}

// 0x71016a8050
void Unk_16a8050(u64) {
    if (Unk_16540f0_get() == nullptr) {
        return;
    }
    Unk_16548a0_get(static_cast<const Unk_16548a0*>(Unk_16540f0_get()));
}

// 0x71016ad810
void Unk_16ad810(void* a0, void* a1) {
    Unk_16ad810_Arg1* p1_ = static_cast<Unk_16ad810_Arg1*>(a1);
    if (p1_->field_10 == 0) {
        return;
    }
    if (p1_->field_8 != 9) {
        return;
    }
    Unk_16ad810_Arg1_0* p0 = p1_->field_0;
    u8 v0 = p0->field_1;
    u8 v1 = p0->field_2;
    u8 v2 = p0->field_3;
    u8 v3 = p0->field_4;
    u32 r0 = Unk_165c9d0_get(reinterpret_cast<const Unk_165c9d0*>(p0->field_5));
    if (Unk_16a7b10_check(reinterpret_cast<const Unk_16a7b10*>(Unk_27fb2d8))) {
        if (v0 != v2) {
            return;
        }
        Unk_27fb2d8_Data_0* p1 = Unk_27fb2d8;
        if (r0 < p1->field_cc) {
            return;
        }
        if (v1 == Unk_16a7ea0_get(reinterpret_cast<const Unk_16a7ea0*>(p1))) {
            return;
        }
        Unk_16ae120(a0, v1, v1, v0, v3, r0);
        return;
    }
    if (v0 != Unk_16a7a50_get(reinterpret_cast<const Unk_16a7a50*>(Unk_27fb2d8))) {
        return;
    }
    if (v1 != Unk_16a7ea0_get(reinterpret_cast<const Unk_16a7ea0*>(Unk_27fb2d8))) {
        return;
    }
    Unk_27fb2d8_Data_0_20* p2 = Unk_27fb2d8->field_20;
    if (p2->field_f4 == 0) {
        return;
    }
    if (p2->field_f0 != r0) {
        return;
    }
    Unk_16bcc50(p2, v2, v3);
}

// 0x71016b4ab0
u64 Unk_16b4ab0(void* a0) {
    Unk_16b4ab0_Self* self = static_cast<Unk_16b4ab0_Self*>(a0);
    Unk_16b4ab0_Self_78* p0 = self->field_78;
    u32 v0 = p0->field_0;
    if (v0 == 1) {
        return 5;
    }
    if (v0 - 2 <= 2) {
        nn::pia::Unk_165e060 l0(*reinterpret_cast<nn::pia::Unk_165e060*>(p0->field_4));
        if (l0.m_Value != 0) {
            return 1;
        }
    }
    u64 v1 = self->field_70->field_a0->field_58 - self->field_58;
    if (static_cast<s64>(v1) / *Unk_165c6b0() >= 1) {
        self->field_58 = self->field_70->field_a0->field_58;
    }
    self->field_30 = reinterpret_cast<u64>(reinterpret_cast<void*>(&Unk_16b4b80));
    self->field_38 = 0;
    self->field_40 = reinterpret_cast<u64>("ProcessConnectionRequestJob::SendConnectionResponse");
    return 0;
}

// 0x71016b5dc0
bool Unk_16b5dc0(u64) {
    if (Unk_16a7c10(Unk_27fb2d8) == static_cast<u64>(-1)) {
        return false;
    }
    Unk_27fb2d8_Data_0* p0 = Unk_27fb2d8;
    p0->field_aa = false;
    if (!Unk_16b7dc0(p0->field_18)) {
        return false;
    }
    Unk_27fb2d8->field_18->Unk_1655850(false);
    Unk_27fb2d8_Data_0_20* p1 = Unk_27fb2d8->field_20;
    if (p1->field_f4 != 0) {
        Unk_16bcaa0(reinterpret_cast<Unk_16bcaa0_Job*>(p1));
        Unk_27fb2d8->field_20->vf2(0);
    }
    return true;
}

// 0x71016b62b0
bool Unk_16b62b0(void* a0) {
    Unk_16b62b0_Self* self = static_cast<Unk_16b62b0_Self*>(a0);
    Unk_16a5730(Unk_27fb2d8, 3, 0xfd);
    u64 l0;
    l0 = 0;
    Unk_165c600_call(reinterpret_cast<Unk_165c600*>(&l0));
    self->field_78 = l0 - self->field_70;
    Unk_27fb2d8_Data_0* p0 = Unk_27fb2d8;
    p0->field_b4 = 7;
    Unk_16a6900_call(p0, 7);
    Unk_16a51f0(Unk_27fb2d8);
    self->vf13();
    return true;
}

// 0x71016b7ab0
void Unk_16b7ab0(u64 a0, u8 a1, bool a2) {
    if (a1 >= Unk_27fb2d8->field_a8) {
        return;
    }
    reinterpret_cast<Unk_16b7ab0_S0*>(static_cast<u8*>(reinterpret_cast<void*>(a0)) + static_cast<u64>(a1))->field_f0 = (a2 & 1) != 0 ? 2 : 1;
}

// 0x71016b7b20
void Unk_16b7b20(void* a0) {
    Unk_16b7b20_Self* self = static_cast<Unk_16b7b20_Self*>(a0);
    Unk_27fac38.field_2fb = self->field_80;
    s64 v0 = self->field_78;
    s64 v1 = v0 / *Unk_165c6b0();
    Unk_27fac38.field_2f4 = static_cast<u32>(v1) != 0 ? static_cast<u32>(v1) : static_cast<u32>(-1);
    Unk_27fac38.field_2f8 = self->field_81;
    Unk_27fac38.field_2f9 = self->field_82;
    Unk_27fac38.field_2fa = self->field_83;
}
