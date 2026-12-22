// Scope: common
// Lifted from the original's instructions by tools/liftgen.py: placeholder
// types and names. Rename and move once the owning classes are known.
#include <types.h>
#include <pia/common/Unk_165e060.h>

struct Unk_165c9a0;
struct Unk_165c9d0;
struct Unk_16a8390;
namespace nn { namespace pia { namespace common { struct Unk_1655760; } } }
namespace nn { namespace pia { namespace common { struct Unk_16c1200; } } }
namespace nn { namespace pia { namespace common { struct Unk_1734ed0; } } }
namespace nn { namespace pia { namespace lan { struct LanProtocol; } } }
template <u32 N> struct Unk_Stride { u8 _0[N]; };
struct Unk_27fc0a8_Data_0_8 {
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
    virtual bool vf21();
    virtual bool vf22();
};
struct Unk_172caa0_Local60 {
    u64 field_0;
    u32 field_8;
    u8 _c[0x14];
};
PKMN_OFFSET_ASSERT(Unk_172caa0_Local60, field_0, 0x0);
PKMN_OFFSET_ASSERT(Unk_172caa0_Local60, field_8, 0x8);
struct Unk_172caa0_Local70;
struct Unk_17322f0_Local70;
struct nn::pia::common::Unk_16c1200 {
    struct Data;
    Unk_172caa0_Local70 Unk_16c1910(nn::pia::common::Unk_16c1200::Data*, u8);
    Unk_17322f0_Local70 Unk_16c19c0(nn::pia::common::Unk_16c1200::Data*, u64);
};
struct Unk_172caa0_Local70 {
    Unk_172caa0_Local70() {}
    Unk_172caa0_Local70(const Unk_172caa0_Local70&);
    u32 field_0;
    u8 _4[0xc];
};
PKMN_OFFSET_ASSERT(Unk_172caa0_Local70, field_0, 0x0);
struct nn::pia::common::Unk_1734ed0 {
    bool Unk_1735a20(u64, u32*) const;
    u32 Unk_1735bd0(u32) const;
    void Unk_1735b40(u64, bool*) const;
    void Unk_1735110(u64, bool);
};
struct Unk_27fc0a8_Data_0_70;
struct Unk_27fc0a8_Data_0 {
    u64 _0[0x1];
    Unk_27fc0a8_Data_0_8* field_8;
    u8 _10[0x60];
    Unk_27fc0a8_Data_0_70* field_70;
    u8 _78[0x40];
    nn::pia::common::Unk_1734ed0* field_b8;
    u8 _c0[0x14];
    u32 field_d4;
    u8 _d8[0x20];
    u64 field_f8;
    u8 _100[0x62];
    u8 field_162;
    u8 _163[0x7d];
    u32 field_1e0;
};
PKMN_OFFSET_ASSERT(Unk_27fc0a8_Data_0, field_8, 0x8);
PKMN_OFFSET_ASSERT(Unk_27fc0a8_Data_0, field_70, 0x70);
PKMN_OFFSET_ASSERT(Unk_27fc0a8_Data_0, field_b8, 0xb8);
PKMN_OFFSET_ASSERT(Unk_27fc0a8_Data_0, field_d4, 0xd4);
PKMN_OFFSET_ASSERT(Unk_27fc0a8_Data_0, field_f8, 0xf8);
PKMN_OFFSET_ASSERT(Unk_27fc0a8_Data_0, field_162, 0x162);
PKMN_OFFSET_ASSERT(Unk_27fc0a8_Data_0, field_1e0, 0x1e0);
struct Unk_27fc0a8_Data_0_70 {
    u32 _0[0x3f];
    u8 field_fc;
};
PKMN_OFFSET_ASSERT(Unk_27fc0a8_Data_0_70, field_fc, 0xfc);
struct nn::pia::common::Unk_1655760 {
    virtual void vf0();
    virtual void vf1();
    virtual void vf2();
    virtual void vf3();
    virtual void vf4();
    virtual void vf5();
    virtual void vf6();
    virtual void vf7(u32);
    virtual void vf8();
    virtual void vf9(u32);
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
    virtual void vf22(u32);
    bool Unk_16559c0();
};
struct Unk_172d0a0_Self {
    u64 _0[0x4];
    nn::pia::common::Unk_1655760* field_20;
    u8 _28[0x8];
    nn::pia::common::Unk_1655760* field_30;
    nn::pia::common::Unk_1655760* field_38;
    u8 _40[0x30];
    nn::pia::common::Unk_1655760* field_70;
    u8 _78[0x60];
    u32 field_d8;
};
PKMN_OFFSET_ASSERT(Unk_172d0a0_Self, field_20, 0x20);
PKMN_OFFSET_ASSERT(Unk_172d0a0_Self, field_30, 0x30);
PKMN_OFFSET_ASSERT(Unk_172d0a0_Self, field_38, 0x38);
PKMN_OFFSET_ASSERT(Unk_172d0a0_Self, field_70, 0x70);
PKMN_OFFSET_ASSERT(Unk_172d0a0_Self, field_d8, 0xd8);
struct Unk_172e450_Self {
    virtual void vf0();
    virtual void vf1();
    virtual void vf2(u32);
    u8 _8[0x28];
    u64 field_30;
    u64 field_38;
    const char* field_40;
    u8 _48[0x10];
    u8 field_58[0x53];
    u8 field_ab;
    u8 field_ac[0x40];
    bool field_ec;
};
PKMN_OFFSET_ASSERT(Unk_172e450_Self, field_30, 0x30);
PKMN_OFFSET_ASSERT(Unk_172e450_Self, field_38, 0x38);
PKMN_OFFSET_ASSERT(Unk_172e450_Self, field_40, 0x40);
PKMN_OFFSET_ASSERT(Unk_172e450_Self, field_58, 0x58);
PKMN_OFFSET_ASSERT(Unk_172e450_Self, field_ab, 0xab);
PKMN_OFFSET_ASSERT(Unk_172e450_Self, field_ac, 0xac);
PKMN_OFFSET_ASSERT(Unk_172e450_Self, field_ec, 0xec);
struct Unk_1731aa0_S0 {
    virtual void vf0();
    virtual void vf1();
    virtual void vf2();
    virtual void vf3();
    virtual bool vf4();
};
struct nn::pia::lan::LanProtocol {
    void vf8();
    u64 _0[0x7];
    u8 field_38;
    u8 _39[0xf];
    u16 field_48;
    u8 _4a[0x6];
    void* field_50;
};
PKMN_OFFSET_ASSERT(nn::pia::lan::LanProtocol, field_38, 0x38);
PKMN_OFFSET_ASSERT(nn::pia::lan::LanProtocol, field_48, 0x48);
PKMN_OFFSET_ASSERT(nn::pia::lan::LanProtocol, field_50, 0x50);
struct Unk_17322f0_Local70 {
    Unk_17322f0_Local70() {}
    Unk_17322f0_Local70(const Unk_17322f0_Local70&);
    u32 field_0;
    u8 _4[0xc];
};
PKMN_OFFSET_ASSERT(Unk_17322f0_Local70, field_0, 0x0);
struct Unk_17322f0_Arg1_0;
struct Unk_17322f0_Arg1 {
    Unk_17322f0_Arg1_0* field_0;
    u8 _8[0x8];
    u64 field_10;
};
PKMN_OFFSET_ASSERT(Unk_17322f0_Arg1, field_0, 0x0);
PKMN_OFFSET_ASSERT(Unk_17322f0_Arg1, field_10, 0x10);
struct Unk_17322f0_Arg1_0 {
    u8 _0[0x1];
    u8 field_1;
    u8 field_2;
    u8 field_3[0x4];
    u8 field_7[0x8];
};
PKMN_OFFSET_ASSERT(Unk_17322f0_Arg1_0, field_1, 0x1);
PKMN_OFFSET_ASSERT(Unk_17322f0_Arg1_0, field_2, 0x2);
PKMN_OFFSET_ASSERT(Unk_17322f0_Arg1_0, field_3, 0x3);
PKMN_OFFSET_ASSERT(Unk_17322f0_Arg1_0, field_7, 0x7);
struct Unk_17322f0_S0 {
    u64 _0[0x4];
};
struct Unk_1733050_Return {
    Unk_1733050_Return() {}
    Unk_1733050_Return(const Unk_1733050_Return&);
};
struct Unk_1736ce0_Self {
    u64 _0[0x9];
    u8 field_48;
    u8 _49[0x7];
    u8 field_50;
    u8 _51[0x27];
    u32 field_78;
};
PKMN_OFFSET_ASSERT(Unk_1736ce0_Self, field_48, 0x48);
PKMN_OFFSET_ASSERT(Unk_1736ce0_Self, field_50, 0x50);
PKMN_OFFSET_ASSERT(Unk_1736ce0_Self, field_78, 0x78);
struct Unk_1736d90_Self {
    u64 _0[0x9];
    u8 field_48;
    u8 _49[0x7];
    u8 field_50;
};
PKMN_OFFSET_ASSERT(Unk_1736d90_Self, field_48, 0x48);
PKMN_OFFSET_ASSERT(Unk_1736d90_Self, field_50, 0x50);
nn::pia::common::Unk_16c1200* Unk_16a8390_get(const Unk_16a8390*);
void Unk_16c1b80_update(u64, void*);
void Unk_1735d40_update(u64, void*);
extern Unk_27fc0a8_Data_0* Unk_27fc0a8;
extern void* Unk_27fb2d8;
extern "C" void* memset(void*, int, unsigned long);
void Unk_172e510(void*);
void Unk_1744090(void*);
u32 Unk_165c9d0_get(const Unk_165c9d0*);
u64 Unk_165c9a0_get(const Unk_165c9a0*);
Unk_1733050_Return Unk_1733090(void*, u32, u32, u64, bool);
void Unk_1736e20(void*);
void Unk_1737360(void*);

// 0x710172caa0
u32 Unk_172caa0(u32 a0, bool a1) {
    Unk_27fc0a8_Data_0* p0 = Unk_27fc0a8;
    Unk_27fc0a8_Data_0_8* p1 = p0->field_8;
    u32 v1;
    if (p1 != nullptr && p1->vf22()) {
        if (p0->field_8->vf21()) {
            Unk_27fc0a8_Data_0* p2 = Unk_27fc0a8;
            Unk_27fc0a8_Data_0_70* p3 = p2->field_70;
            if (p3 != nullptr) {
                u32 v0 = p2->field_d4;
                if (v0 == 3) {
                    if (p3->field_fc == 0) {
                        v1 = 0;
                        return v1;
                    }
                } else {
                    if (v0 != 4) {
                        v1 = 0;
                        return v1;
                    }
                }
                nn::pia::common::Unk_16c1200* r0 = Unk_16a8390_get(static_cast<const Unk_16a8390*>(Unk_27fb2d8));
                u32 l2;
                u8 l3;
                Unk_172caa0_Local60 l0;
                l0.field_8 = 0;
                l0.field_0 = 0x800000000000;
                Unk_16c1b80_update(reinterpret_cast<u64>(r0), &l0);
                nn::pia::common::Unk_1734ed0* p4 = Unk_27fc0a8->field_b8;
                l0.field_0 = 0x800000000000;
                l0.field_8 = 0;
                Unk_1735d40_update(reinterpret_cast<u64>(p4), &l0);
                Unk_172caa0_Local70 l1 = Unk_16a8390_get(static_cast<const Unk_16a8390*>(Unk_27fb2d8))->Unk_16c1910(reinterpret_cast<nn::pia::common::Unk_16c1200::Data*>(&l0), static_cast<u8>(a0));
                if (l1.field_0 != 0) {
                    v1 = 0xfd;
                } else {
                    Unk_27fc0a8_Data_0* p5 = Unk_27fc0a8;
                    l2 = 0;
                    if (p5->field_b8->Unk_1735a20(l0.field_0, &l2)) {
                        Unk_27fc0a8_Data_0* p6 = Unk_27fc0a8;
                        u32 v2 = l2;
                        if (v2 == p6->field_1e0) {
                            v1 = 0;
                        } else {
                            u32 r1 = p6->field_b8->Unk_1735bd0(v2);
                            l3 = 0;
                            if (a1 & 1) {
                                Unk_27fc0a8->field_b8->Unk_1735b40(l0.field_0, reinterpret_cast<bool*>(&l3));
                            }
                            if (l0.field_0 == Unk_27fc0a8->field_f8) {
                                l3 = 1;
                            }
                            v1 = (l3 | r1 << 2) ^ 1;
                        }
                    } else {
                        v1 = 0xfc;
                    }
                }
            } else {
                v1 = 0;
            }
        } else {
            v1 = 0;
        }
    } else {
        v1 = 0;
    }
    return v1;
}

// 0x710172d0a0
nn::pia::Unk_165e060 Unk_172d0a0(void* a0, u32 a1) {
    Unk_172d0a0_Self* self = static_cast<Unk_172d0a0_Self*>(a0);
    nn::pia::common::Unk_1655760* p0 = self->field_30;
    if (p0 != nullptr && p0->Unk_16559c0()) {
        self->field_30->vf7(a1);
    } else {
        nn::pia::common::Unk_1655760* p1 = self->field_20;
        if (p1 != nullptr && p1->Unk_16559c0()) {
            self->field_20->vf9(a1);
        } else {
            nn::pia::common::Unk_1655760* p2 = self->field_38;
            if ((p2 == nullptr || !p2->Unk_16559c0()) && self->field_d8 - 2 >= 6) {
                nn::pia::common::Unk_1655760* p3 = self->field_70;
                if (p3 != nullptr && p3->Unk_16559c0()) {
                    self->field_70->vf22(a1);
                }
            }
        }
    }
    return nn::pia::Unk_165e060Value<0>();
}

// 0x710172e450
nn::pia::Unk_165e060 Unk_172e450(void* a0) {
    Unk_172e450_Self* self = static_cast<Unk_172e450_Self*>(a0);
    memset(self->field_58, 0, 0x51);
    memset(self->field_ac, 0, 0x40);
    self->field_ab = -1;
    *reinterpret_cast<u16*>(reinterpret_cast<u8*>(self) + 0xa9) = 0;
    self->field_ec = false;
    self->vf2(1);
    self->field_38 = 0;
    self->field_30 = reinterpret_cast<u64>(reinterpret_cast<void*>(&Unk_172e510));
    self->field_40 = "AddPlayHistoryJob::CheckPlayerHistoryList";
    return nn::pia::Unk_165e060Value<0>();
}

// 0x7101731aa0
void Unk_1731aa0(void* a0) {
    if (static_cast<nn::pia::lan::LanProtocol*>(a0)->field_38 == 0xfd) {
        return;
    }
    if (static_cast<nn::pia::lan::LanProtocol*>(a0)->field_48 != 0) {
        u64 v0 = 0;
        do {
            Unk_1731aa0_S0* p0 = reinterpret_cast<Unk_1731aa0_S0*>(static_cast<Unk_Stride<0x4d8>*>(static_cast<nn::pia::lan::LanProtocol*>(a0)->field_50) + v0);
            if (p0->vf4()) {
                Unk_1744090(static_cast<Unk_Stride<0x4d8>*>(static_cast<nn::pia::lan::LanProtocol*>(a0)->field_50) + v0);
            }
            v0 = v0 + 1;
        } while (v0 < static_cast<u64>(static_cast<nn::pia::lan::LanProtocol*>(a0)->field_48));
    }
    static_cast<nn::pia::lan::LanProtocol*>(a0)->nn::pia::lan::LanProtocol::vf8();
}

// 0x71017322f0
void Unk_17322f0(void* a0, void* a1) {
    Unk_17322f0_Arg1* p1_ = static_cast<Unk_17322f0_Arg1*>(a1);
    u64 v0 = p1_->field_10;
    if (v0 == 0) {
        return;
    }
    Unk_17322f0_Arg1_0* p0 = p1_->field_0;
    u8 v1 = p0->field_1;
    u8 v2 = p0->field_2;
    u32 r0 = Unk_165c9d0_get(reinterpret_cast<const Unk_165c9d0*>(p0->field_3));
    u64 r1 = Unk_165c9a0_get(reinterpret_cast<const Unk_165c9a0*>(p0->field_7));
    Unk_17322f0_S0 l1;
    Unk_17322f0_Local70 l0 = Unk_16a8390_get(static_cast<const Unk_16a8390*>(Unk_27fb2d8))->Unk_16c19c0(reinterpret_cast<nn::pia::common::Unk_16c1200::Data*>(&l1), v0);
    if (l0.field_0 != 0) {
        return;
    }
    Unk_27fc0a8_Data_0** p1 = &Unk_27fc0a8;
    Unk_27fc0a8_Data_0* p2 = Unk_27fc0a8;
    s32 v3 = v1 - 9;
    u8 v4 = p2->field_162;
    u64 v5 = static_cast<u64>(static_cast<u64>(v4) == 0);
    if (r0 != static_cast<u32>(reinterpret_cast<s32*>(reinterpret_cast<u8*>(p2) + 0x180)[static_cast<u32>(v3) < 2 ? static_cast<u64>(v4) : v5])) {
        return;
    }
    p2->field_b8->Unk_1735110(r1, v2 != 0);
}

// 0x7101733050
Unk_1733050_Return Unk_1733050(void* a0, u32 a1, u64 a2, bool a3) {
    return Unk_1733090(a0, 7, a1, a2, (a3 & 1) != 0);
}

// 0x7101736ce0
bool Unk_1736ce0(void* a0) {
    Unk_1736ce0_Self* self = static_cast<Unk_1736ce0_Self*>(a0);
    if (self->field_48 == 0) {
        return false;
    }
    if (self->field_50 == 0) {
        return false;
    }
    u32 v0 = self->field_78;
    switch (v0) {
    case 0:
    case 4:
    case 5:
        return true;
    default:
        return false;
    }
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
