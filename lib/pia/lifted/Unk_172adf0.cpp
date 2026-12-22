// Scope: common
// Lifted from the original's instructions by tools/liftgen.py: placeholder
// types and names. Rename and move once the owning classes are known.
#include <types.h>
#include <pia/common/Unk_165e060.h>

struct Unk_165be70;
struct Unk_1727ab0_arg2;
struct Unk_27fc0a8_type;
namespace nn { namespace pia { struct Unk_165dad0; } }
namespace nn { namespace pia { namespace common { struct Unk_1655760; } } }
namespace nn { namespace pia { namespace common { struct Unk_16580b0; } } }
namespace nn { namespace pia { namespace session { struct RandomMatchmakeJob; } } }
namespace nn { namespace pia { namespace transport { struct StationLocation; } } }
struct Unk_1655080 {
    void Unk_1655110();
    void Unk_16551b0(nn::pia::Unk_165e060);
};
struct Unk_172adf0_Self {
    u8 _0[0x20];
    nn::pia::session::RandomMatchmakeJob* field_20;
    u8 _28[0xa8];
    u32 field_d0;
    u32 field_d4;
    u8 _d8[0x38];
    u32 field_110;
    u8 _114[0x2c];
    u32 field_140;
    u8 _144[0xc8];
    u32 field_20c;
    bool field_210;
};
PKMN_OFFSET_ASSERT(Unk_172adf0_Self, field_20, 0x20);
PKMN_OFFSET_ASSERT(Unk_172adf0_Self, field_d0, 0xd0);
PKMN_OFFSET_ASSERT(Unk_172adf0_Self, field_d4, 0xd4);
PKMN_OFFSET_ASSERT(Unk_172adf0_Self, field_110, 0x110);
PKMN_OFFSET_ASSERT(Unk_172adf0_Self, field_140, 0x140);
PKMN_OFFSET_ASSERT(Unk_172adf0_Self, field_20c, 0x20c);
PKMN_OFFSET_ASSERT(Unk_172adf0_Self, field_210, 0x210);
struct nn::pia::session::RandomMatchmakeJob {
    nn::pia::Unk_165e060 Unk_1727ab0(Unk_1655080*, const Unk_1727ab0_arg2*);
};
struct nn::pia::common::Unk_1655760 {
    void Unk_1655850(bool);
};
struct Unk_172b3d0_Self {
    u8 _0[0x110];
    u32 field_110;
    u8 field_114[0x2c];
    u32 field_140;
};
PKMN_OFFSET_ASSERT(Unk_172b3d0_Self, field_110, 0x110);
PKMN_OFFSET_ASSERT(Unk_172b3d0_Self, field_114, 0x114);
PKMN_OFFSET_ASSERT(Unk_172b3d0_Self, field_140, 0x140);
struct Unk_172b460_Self {
    u8 _0[0x30];
    nn::pia::common::Unk_1655760* field_30;
    u8 _38[0x98];
    u32 field_d0;
    u32 field_d4;
    u8 _d8[0x38];
    u32 field_110;
    u8 _114[0x2c];
    u32 field_140;
};
PKMN_OFFSET_ASSERT(Unk_172b460_Self, field_30, 0x30);
PKMN_OFFSET_ASSERT(Unk_172b460_Self, field_d0, 0xd0);
PKMN_OFFSET_ASSERT(Unk_172b460_Self, field_d4, 0xd4);
PKMN_OFFSET_ASSERT(Unk_172b460_Self, field_110, 0x110);
PKMN_OFFSET_ASSERT(Unk_172b460_Self, field_140, 0x140);
struct Unk_172bb10_Self {
    u8 _0[0x110];
    u32 field_110;
    u8 field_114[0x2c];
    u32 field_140;
};
PKMN_OFFSET_ASSERT(Unk_172bb10_Self, field_110, 0x110);
PKMN_OFFSET_ASSERT(Unk_172bb10_Self, field_114, 0x114);
PKMN_OFFSET_ASSERT(Unk_172bb10_Self, field_140, 0x140);
struct Unk_172bba0_Self_68 {
    virtual void vf0();
    virtual void vf1();
    virtual nn::pia::Unk_165e060 vf2(void*);
};
struct Unk_172bba0_Self {
    u8 _0[0x68];
    Unk_172bba0_Self_68* field_68;
};
PKMN_OFFSET_ASSERT(Unk_172bba0_Self, field_68, 0x68);
struct Unk_172bcf0_Self {
    u8 _0[0x110];
    u32 field_110;
    u8 field_114[0x2c];
    u32 field_140;
};
PKMN_OFFSET_ASSERT(Unk_172bcf0_Self, field_110, 0x110);
PKMN_OFFSET_ASSERT(Unk_172bcf0_Self, field_114, 0x114);
PKMN_OFFSET_ASSERT(Unk_172bcf0_Self, field_140, 0x140);
struct Unk_27fa8b8_Data {
    u8 _0[0x124];
    u32 field_124;
};
PKMN_OFFSET_ASSERT(Unk_27fa8b8_Data, field_124, 0x124);
struct Unk_172e100_Self {
    u8 _0[0x162];
    u8 field_162;
};
PKMN_OFFSET_ASSERT(Unk_172e100_Self, field_162, 0x162);
struct Unk_17314d0_Self {
    u8 _0[0x60];
    Unk_1655080* field_60;
};
PKMN_OFFSET_ASSERT(Unk_17314d0_Self, field_60, 0x60);
struct Unk_1731f70_Arg1 {
    u8* field_0;
    u32 field_8;
};
PKMN_OFFSET_ASSERT(Unk_1731f70_Arg1, field_0, 0x0);
PKMN_OFFSET_ASSERT(Unk_1731f70_Arg1, field_8, 0x8);
struct Unk_245fea8 {
    virtual ~Unk_245fea8();
    virtual void vf2();
    virtual void vf3();
    virtual void vf4();
    Unk_245fea8();
    u64 field_8;
    u32 field_10;
};
PKMN_OFFSET_ASSERT(Unk_245fea8, field_8, 0x8);
PKMN_OFFSET_ASSERT(Unk_245fea8, field_10, 0x10);
struct Unk_1733d80_Self {
    u8 _0[0x8];
    u32 field_8;
    u32 field_c;
};
PKMN_OFFSET_ASSERT(Unk_1733d80_Self, field_8, 0x8);
PKMN_OFFSET_ASSERT(Unk_1733d80_Self, field_c, 0xc);
struct Unk_1736840_Self {
    u8 _0[0x60];
    u64 field_60;
};
PKMN_OFFSET_ASSERT(Unk_1736840_Self, field_60, 0x60);
struct Unk_1736d90_Self {
    u8 _0[0x48];
    u8 field_48;
    u8 _49[0x7];
    u8 field_50;
};
PKMN_OFFSET_ASSERT(Unk_1736d90_Self, field_48, 0x48);
PKMN_OFFSET_ASSERT(Unk_1736d90_Self, field_50, 0x50);
struct Unk_17389d0_Self_68;
struct Unk_17389d0_Self {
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
    virtual u64 vf12();
    u8 _8[0x60];
    Unk_17389d0_Self_68* field_68;
};
PKMN_OFFSET_ASSERT(Unk_17389d0_Self, field_68, 0x68);
struct Unk_17389d0_Self_68 {
    virtual void vf0();
    virtual void vf1();
    virtual void vf2();
    virtual void vf3();
    virtual void vf4();
    virtual bool vf5(u64);
};
struct nn::pia::Unk_165dad0 {
    nn::pia::Unk_165e060 Unk_165dbb0(void*, u32, s32, s32, s32);
    nn::pia::Unk_165e060 Unk_165dd40(const void*, u32);
    void Unk_165dd10();
    nn::pia::Unk_165e060 Unk_165de10(u32*);
};
struct Unk_173cb20_Self {
    u8 _0[0x1000];
    nn::pia::Unk_165dad0* field_1000;
    u8 _1008[0x8];
    void* field_1010;
    u32 field_1018;
};
PKMN_OFFSET_ASSERT(Unk_173cb20_Self, field_1000, 0x1000);
PKMN_OFFSET_ASSERT(Unk_173cb20_Self, field_1010, 0x1010);
PKMN_OFFSET_ASSERT(Unk_173cb20_Self, field_1018, 0x1018);
struct Unk_173d560_Self {
    u8 _0[0x8];
    u64 field_8;
    u8 field_10[0x10];
    u32 field_20;
    s32 field_24;
    bool field_28;
};
PKMN_OFFSET_ASSERT(Unk_173d560_Self, field_8, 0x8);
PKMN_OFFSET_ASSERT(Unk_173d560_Self, field_10, 0x10);
PKMN_OFFSET_ASSERT(Unk_173d560_Self, field_20, 0x20);
PKMN_OFFSET_ASSERT(Unk_173d560_Self, field_24, 0x24);
PKMN_OFFSET_ASSERT(Unk_173d560_Self, field_28, 0x28);
struct nn::pia::common::Unk_16580b0 {
    u64 Unk_16581f0();
};
struct Unk_173d560_S0 {
    virtual void vf0();
};
struct Unk_173d670_Self {
    u8 _0[0x8];
    u64 field_8;
    u8 _10[0x18];
    bool field_28;
};
PKMN_OFFSET_ASSERT(Unk_173d670_Self, field_8, 0x8);
PKMN_OFFSET_ASSERT(Unk_173d670_Self, field_28, 0x28);
struct Unk_173e5e0 {
    u8 Unk_173e650(u32);
    u16 Unk_173e6a0(u32);
    u32 Unk_173e700(u32);
};
struct Unk_1742490_Self {
    u8 _0[0x8];
    u8 field_8;
    u8 field_9;
    u16 field_a;
    u32 field_c;
    u32 field_10;
    u16 field_14;
    u16 field_16;
    u32 field_18;
};
PKMN_OFFSET_ASSERT(Unk_1742490_Self, field_8, 0x8);
PKMN_OFFSET_ASSERT(Unk_1742490_Self, field_9, 0x9);
PKMN_OFFSET_ASSERT(Unk_1742490_Self, field_a, 0xa);
PKMN_OFFSET_ASSERT(Unk_1742490_Self, field_c, 0xc);
PKMN_OFFSET_ASSERT(Unk_1742490_Self, field_10, 0x10);
PKMN_OFFSET_ASSERT(Unk_1742490_Self, field_14, 0x14);
PKMN_OFFSET_ASSERT(Unk_1742490_Self, field_16, 0x16);
PKMN_OFFSET_ASSERT(Unk_1742490_Self, field_18, 0x18);
struct Unk_1742550_Self {
    u8 _0[0x8];
    u8 field_8;
    u8 field_9;
    u16 field_a;
    u32 field_c;
    u32 field_10;
    u16 field_14;
    u16 field_16;
    u32 field_18;
};
PKMN_OFFSET_ASSERT(Unk_1742550_Self, field_8, 0x8);
PKMN_OFFSET_ASSERT(Unk_1742550_Self, field_9, 0x9);
PKMN_OFFSET_ASSERT(Unk_1742550_Self, field_a, 0xa);
PKMN_OFFSET_ASSERT(Unk_1742550_Self, field_c, 0xc);
PKMN_OFFSET_ASSERT(Unk_1742550_Self, field_10, 0x10);
PKMN_OFFSET_ASSERT(Unk_1742550_Self, field_14, 0x14);
PKMN_OFFSET_ASSERT(Unk_1742550_Self, field_16, 0x16);
PKMN_OFFSET_ASSERT(Unk_1742550_Self, field_18, 0x18);
struct nn::pia::transport::StationLocation {
    void operator=(const nn::pia::transport::StationLocation&);
};
struct Unk_174dbd0_Self_98;
struct Unk_174dbd0_Self {
    u8 _0[0x98];
    Unk_174dbd0_Self_98* field_98;
};
PKMN_OFFSET_ASSERT(Unk_174dbd0_Self, field_98, 0x98);
struct Unk_174dbd0_Self_98 {
    u8 _0[0x8];
    u8 field_8[0x8];
};
PKMN_OFFSET_ASSERT(Unk_174dbd0_Self_98, field_8, 0x8);
struct Unk_174fa40_Self {
    u8 _0[0xc0];
    u32 field_c0;
    u8 _c4[0x4];
    u8 field_c8[0x8];
};
PKMN_OFFSET_ASSERT(Unk_174fa40_Self, field_c0, 0xc0);
PKMN_OFFSET_ASSERT(Unk_174fa40_Self, field_c8, 0xc8);
nn::pia::Unk_165e060 Unk_1723be0(void*, void*, void*);
u64 Unk_165be70_get(const Unk_165be70*);
extern Unk_27fa8b8_Data Unk_27fa8b8;
void Unk_1732990(void*, void*);
void Unk_1732170(void*, void*);
void Unk_17322f0(void*, void*);
void Unk_17323c0(void*, void*);
void Unk_1732620(void*, void*);
void Unk_1732810(void*, void*);
void Unk_1732a50(void*, void*);
void Unk_1732c50(void*, void*);
void Unk_1732b80(void*, void*);
void Unk_1736e20(void*);
void Unk_1737360(void*);
void Unk_17163e0(void*);
void Unk_1716390(void*);
void Unk_173ef30(u64, u8, u32);
void Unk_173ef40(u64, u32, u32);
void Unk_173ef60(u64, u32, u32);

// 0x710172adf0
nn::pia::Unk_165e060 Unk_172adf0(void* a0, u64 a1) {
    Unk_172adf0_Self* self = static_cast<Unk_172adf0_Self*>(a0);
    nn::pia::session::RandomMatchmakeJob* p0 = self->field_20;
    if (p0 != nullptr) {
        if (a1 != 0) {
            if (self->field_110 != 1) {
                if (self->field_d0 == 1) {
                    if (self->field_d4 != 0) {
                        return nn::pia::Unk_165e060Value<0x10c08>();
                    }
                    nn::pia::session::RandomMatchmakeJob* p2;
                    if (self->field_140 != 0) {
                        reinterpret_cast<Unk_1655080*>(&self->field_110)->Unk_1655110();
                        nn::pia::session::RandomMatchmakeJob* p1 = self->field_20;
                        self->field_140 = 0;
                        p2 = p1;
                    } else {
                        p2 = p0;
                    }
                    nn::pia::Unk_165e060 l0 = p2->Unk_1727ab0(reinterpret_cast<Unk_1655080*>(&self->field_110), reinterpret_cast<const Unk_1727ab0_arg2*>(a1));
                    if (l0.m_Value == 0) {
                        self->field_140 = 1;
                        self->field_20c = 0;
                        self->field_210 = false;
                        reinterpret_cast<nn::pia::common::Unk_1655760*>(self->field_20)->Unk_1655850(false);
                        return l0;
                    }
                    return l0;
                }
                return nn::pia::Unk_165e060Value<0x10c08>();
            }
            return nn::pia::Unk_165e060Value<0x10c08>();
        }
        return nn::pia::Unk_165e060Value<0x10c07>();
    }
    return nn::pia::Unk_165e060Value<0x10c08>();
}

// 0x710172b3d0
nn::pia::Unk_165e060 Unk_172b3d0(void* a0) {
    Unk_172b3d0_Self* self = static_cast<Unk_172b3d0_Self*>(a0);
    if (self->field_140 == 3 && self->field_110 - 2 <= 2) {
        return *reinterpret_cast<nn::pia::Unk_165e060*>(self->field_114);
    }
    return nn::pia::Unk_165e060Value<0x10c08>();
}

// 0x710172b460
nn::pia::Unk_165e060 Unk_172b460(void* a0, void* a1) {
    Unk_172b460_Self* self = static_cast<Unk_172b460_Self*>(a0);
    if (a1 != nullptr) {
        if (self->field_110 != 1) {
            if (self->field_d0 == 1) {
                if (self->field_d4 != 0) {
                    return nn::pia::Unk_165e060Value<0x10c08>();
                }
                if (self->field_140 != 0) {
                    reinterpret_cast<Unk_1655080*>(&self->field_110)->Unk_1655110();
                    self->field_140 = 0;
                }
                nn::pia::Unk_165e060 l0 = Unk_1723be0(self->field_30, reinterpret_cast<Unk_1655080*>(&self->field_110), a1);
                if (l0.m_Value == 0) {
                    self->field_30->Unk_1655850(false);
                    self->field_140 = 4;
                    return l0;
                }
                return l0;
            }
            return nn::pia::Unk_165e060Value<0x10c08>();
        }
        return nn::pia::Unk_165e060Value<0x10c08>();
    }
    return nn::pia::Unk_165e060Value<0x10c07>();
}

// 0x710172bb10
nn::pia::Unk_165e060 Unk_172bb10(void* a0) {
    Unk_172bb10_Self* self = static_cast<Unk_172bb10_Self*>(a0);
    if (self->field_140 == 7 && self->field_110 - 2 <= 2) {
        return *reinterpret_cast<nn::pia::Unk_165e060*>(self->field_114);
    }
    return nn::pia::Unk_165e060Value<0x10c08>();
}

// 0x710172bba0
nn::pia::Unk_165e060 Unk_172bba0(void* a0, void* a1) {
    Unk_172bba0_Self* self = static_cast<Unk_172bba0_Self*>(a0);
    if (self->field_68 != nullptr) {
        if (Unk_165be70_get(static_cast<const Unk_165be70*>(a1)) != 0) {
            return self->field_68->vf2(a1);
        }
        return nn::pia::Unk_165e060Value<0x10c07>();
    }
    return nn::pia::Unk_165e060Value<0x10c08>();
}

// 0x710172bcf0
nn::pia::Unk_165e060 Unk_172bcf0(void* a0) {
    Unk_172bcf0_Self* self = static_cast<Unk_172bcf0_Self*>(a0);
    if (self->field_140 == 0x11 && self->field_110 - 2 <= 2) {
        return *reinterpret_cast<nn::pia::Unk_165e060*>(self->field_114);
    }
    return nn::pia::Unk_165e060Value<0x10c08>();
}

// 0x710172e100
void Unk_172e100(Unk_27fc0a8_type* a0, u32 a1) {
    Unk_172e100_Self* self = reinterpret_cast<Unk_172e100_Self*>(a0);
    reinterpret_cast<u32*>(reinterpret_cast<u8*>(self) + 0x180)[self->field_162] = a1;
    if (a1 == 0) {
        return;
    }
    Unk_27fa8b8.field_124 = a1;
}

// 0x71017314d0
bool Unk_17314d0(void* a0) {
    Unk_17314d0_Self* self = static_cast<Unk_17314d0_Self*>(a0);
    self->field_60->Unk_16551b0(nn::pia::Unk_165e060Value<0>());
    self->field_60 = nullptr;
    return true;
}

// 0x7101731f70
void Unk_1731f70(u64 a0, void* a1) {
    Unk_1731f70_Arg1* p1_ = static_cast<Unk_1731f70_Arg1*>(a1);
    if (p1_->field_8 != 0) {
        switch (*p1_->field_0) {
        case 7:
        case 9:
        case 0xb:
        case 0x15:
            Unk_1732990(reinterpret_cast<void*>(a0), p1_);
            return;
        default:
            return;
        case 3:
            Unk_1732170(reinterpret_cast<void*>(a0), p1_);
            return;
        case 4:
            Unk_17322f0(reinterpret_cast<void*>(a0), p1_);
            return;
        case 6:
            Unk_17323c0(reinterpret_cast<void*>(a0), p1_);
            return;
        case 8:
            Unk_1732620(reinterpret_cast<void*>(a0), p1_);
            return;
        case 0xa:
            Unk_1732810(reinterpret_cast<void*>(a0), p1_);
            return;
        case 0x13:
            Unk_1732a50(reinterpret_cast<void*>(a0), p1_);
            return;
        case 0x14:
            Unk_1732c50(reinterpret_cast<void*>(a0), p1_);
            return;
        case 0x16:
            Unk_1732b80(reinterpret_cast<void*>(a0), p1_);
            return;
        }
    }
}

// 0x7101733d10
Unk_245fea8::Unk_245fea8() {
    field_10 = 0;
    field_8 = 0x1400000000;
}

// 0x7101733d80
nn::pia::Unk_165e060 Unk_1733d80(void* a0, u32 a1, u32 a2) {
    Unk_1733d80_Self* self = static_cast<Unk_1733d80_Self*>(a0);
    self->field_8 = a1;
    self->field_c = a2;
    return nn::pia::Unk_165e060Value<0>();
}

// 0x7101736840
nn::pia::Unk_165e060 Unk_1736840(void* a0) {
    Unk_1736840_Self* self = static_cast<Unk_1736840_Self*>(a0);
    self->field_60 = 0;
    return nn::pia::Unk_165e060Value<0>();
}

// 0x7101736d90
nn::pia::Unk_165e060 Unk_1736d90(void* a0) {
    Unk_1736d90_Self* self = static_cast<Unk_1736d90_Self*>(a0);
    if (self->field_48 != 0) {
        if (self->field_50 != 0) {
            Unk_1736e20(self);
            Unk_1737360(self);
        }
        return nn::pia::Unk_165e060Value<0>();
    }
    return nn::pia::Unk_165e060Value<0x10c0c>();
}

// 0x71017389d0
bool Unk_17389d0(void* a0, u64 a1) {
    Unk_17389d0_Self* self = static_cast<Unk_17389d0_Self*>(a0);
    if (self->field_68 == nullptr) {
        return false;
    }
    if (self->vf12() == a1) {
        return false;
    }
    return self->field_68->vf5(a1);
}

// 0x710173cb20
nn::pia::Unk_165e060 Unk_173cb20(void* a0, u64 a1, u32 a2) {
    Unk_173cb20_Self* self = static_cast<Unk_173cb20_Self*>(a0);
    nn::pia::Unk_165e060 l0 = self->field_1000->Unk_165dbb0(self->field_1010, 0x588, 5, 0xc, 5);
    (&l0)->operator=(self->field_1000->Unk_165dd40(reinterpret_cast<const void*>(a1), a2));
    if (l0.m_Value != 0) {
        self->field_1000->Unk_165dd10();
        return l0;
    }
    (&l0)->operator=(self->field_1000->Unk_165de10(&self->field_1018));
    u32 v0 = l0.m_Value;
    self->field_1000->Unk_165dd10();
    if (v0 != 0) {
        return l0;
    }
    if (self->field_1018 < a2) {
        return nn::pia::Unk_165e060Value<0>();
    }
    return nn::pia::Unk_165e060Value<0x6c1b>();
}

// 0x710173d560
void Unk_173d560(void* a0) {
    Unk_173d560_Self* self = static_cast<Unk_173d560_Self*>(a0);
    self->field_8 = 0;
    self->field_28 = false;
    if (self->field_20 == 0) {
        return;
    }
    do {
        u64 r0 = reinterpret_cast<nn::pia::common::Unk_16580b0*>(self->field_10)->Unk_16581f0();
        Unk_173d560_S0* p0;
        if (r0 != 0) {
            s32 v0 = self->field_24;
            p0 = reinterpret_cast<Unk_173d560_S0*>(r0 - v0);
        } else {
            p0 = nullptr;
        }
        p0->vf0();
        if (p0 != nullptr) {
            Unk_17163e0(p0);
            Unk_1716390(p0);
        }
    } while (self->field_20 != 0);
}

// 0x710173d670
nn::pia::Unk_165e060 Unk_173d670(void* a0, u64 a1) {
    Unk_173d670_Self* self = static_cast<Unk_173d670_Self*>(a0);
    self->field_8 = a1;
    self->field_28 = false;
    return nn::pia::Unk_165e060Value<0>();
}

// 0x7101742490
void Unk_1742490(void* a0, void* a1, void* a2) {
    Unk_1742490_Self* self = static_cast<Unk_1742490_Self*>(a0);
    u32* p2_ = static_cast<u32*>(a2);
    if (a1 == nullptr) {
        return;
    }
    self->field_8 = static_cast<Unk_173e5e0*>(a1)->Unk_173e650(0);
    self->field_9 = static_cast<Unk_173e5e0*>(a1)->Unk_173e650(1);
    self->field_a = static_cast<Unk_173e5e0*>(a1)->Unk_173e6a0(2);
    self->field_c = static_cast<Unk_173e5e0*>(a1)->Unk_173e700(4);
    self->field_10 = static_cast<Unk_173e5e0*>(a1)->Unk_173e700(8);
    self->field_14 = static_cast<Unk_173e5e0*>(a1)->Unk_173e6a0(0xc);
    self->field_16 = static_cast<Unk_173e5e0*>(a1)->Unk_173e6a0(0xe);
    self->field_18 = static_cast<Unk_173e5e0*>(a1)->Unk_173e700(0x10);
    *p2_ = 0x14;
}

// 0x7101742550
void Unk_1742550(void* a0, u64 a1, void* a2) {
    Unk_1742550_Self* self = static_cast<Unk_1742550_Self*>(a0);
    u32* p2_ = static_cast<u32*>(a2);
    if (a1 == 0) {
        return;
    }
    if (p2_ == nullptr) {
        return;
    }
    Unk_173ef30(a1, self->field_8, 0);
    Unk_173ef30(a1, self->field_9, 1);
    Unk_173ef40(a1, self->field_a, 2);
    Unk_173ef60(a1, self->field_c, 4);
    Unk_173ef60(a1, self->field_10, 8);
    Unk_173ef40(a1, self->field_14, 0xc);
    Unk_173ef40(a1, self->field_16, 0xe);
    Unk_173ef60(a1, self->field_18, 0x10);
    *p2_ = 0x14;
}

// 0x710174dbd0
nn::pia::Unk_165e060 Unk_174dbd0(void* a0, void* a1) {
    Unk_174dbd0_Self* self = static_cast<Unk_174dbd0_Self*>(a0);
    if (a1 != nullptr) {
        Unk_174dbd0_Self_98* p0 = self->field_98;
        if (p0 != nullptr) {
            static_cast<nn::pia::transport::StationLocation*>(a1)->operator=(*reinterpret_cast<nn::pia::transport::StationLocation*>(p0->field_8));
            return nn::pia::Unk_165e060Value<0>();
        }
        return nn::pia::Unk_165e060Value<0x10c08>();
    }
    return nn::pia::Unk_165e060Value<0x10c07>();
}

// 0x710174eac0
nn::pia::Unk_165e060 Unk_174eac0() {
    return nn::pia::Unk_165e060Value<0>();
}

// 0x710174fa40
nn::pia::Unk_165e060 Unk_174fa40(void* a0) {
    Unk_174fa40_Self* self = static_cast<Unk_174fa40_Self*>(a0);
    if ((self->field_c0 | 2) == 3) {
        return *reinterpret_cast<nn::pia::Unk_165e060*>(self->field_c8);
    }
    return nn::pia::Unk_165e060Value<0>();
}
