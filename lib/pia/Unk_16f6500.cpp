// Scope: common
// NexMatchJointSessionJob's starts that create a session (the one that joins an
// existing one is 0x71016f6dd0, lib/pia/lifted/Unk_16f5eb0.cpp): with the settings
// of a creation, or with a matchmaking request that holds them.
#include <types.h>
#include <pia/common/Unk_165e060.h>

struct Unk_16a8390;
struct Unk_16ef860;
namespace nn { namespace pia { namespace common { struct Unk_16580b0; } } }
namespace nn { namespace pia { namespace common { struct Unk_16580b0_node; } } }
namespace nn { namespace pia { namespace common { struct Unk_1734ed0; } } }
template <typename T>
inline T Unk_Get(const T& member) {
    return member;
}
template <typename T>
inline void Unk_SetStep(T* job, u64 function, const char* name) {
    job->field_30 = function;
    job->field_38 = 0;
    job->field_40 = name;
}
struct Unk_16f6500_Self {
    u64 _0[0x6];
    u64 field_30;
    u64 field_38;
    const char* field_40;
    u8 _48[0x50];
    u32 field_98;
    u8 _9c[0xc];
    u8 field_a8[0x8];
    nn::pia::common::Unk_16580b0* field_b0;
    u32 field_b8;
    u8 _bc[0x4];
    u8 field_c0[0x10];
    u32 field_d0;
    s32 field_d4;
    u8 _d8[0x18];
    u32 field_f0;
    u8 _f4[0x13c];
    u32 field_230;
    bool field_234;
    u8 _235[0xb];
    bool field_240;
    u8 _241[0xf];
    bool field_250;
    u8 _251[0xf];
    u16 field_260;
    u8 _262[0x2];
    bool field_264;
    u8 _265[0x1];
    bool field_266;
};
PKMN_OFFSET_ASSERT(Unk_16f6500_Self, field_266, 0x266);
PKMN_OFFSET_ASSERT(Unk_16f6500_Self, field_f0, 0xf0);
PKMN_OFFSET_ASSERT(Unk_16f6500_Self, field_30, 0x30);
PKMN_OFFSET_ASSERT(Unk_16f6500_Self, field_38, 0x38);
PKMN_OFFSET_ASSERT(Unk_16f6500_Self, field_40, 0x40);
PKMN_OFFSET_ASSERT(Unk_16f6500_Self, field_98, 0x98);
PKMN_OFFSET_ASSERT(Unk_16f6500_Self, field_a8, 0xa8);
PKMN_OFFSET_ASSERT(Unk_16f6500_Self, field_b0, 0xb0);
PKMN_OFFSET_ASSERT(Unk_16f6500_Self, field_b8, 0xb8);
PKMN_OFFSET_ASSERT(Unk_16f6500_Self, field_c0, 0xc0);
PKMN_OFFSET_ASSERT(Unk_16f6500_Self, field_d0, 0xd0);
PKMN_OFFSET_ASSERT(Unk_16f6500_Self, field_d4, 0xd4);
PKMN_OFFSET_ASSERT(Unk_16f6500_Self, field_230, 0x230);
PKMN_OFFSET_ASSERT(Unk_16f6500_Self, field_234, 0x234);
PKMN_OFFSET_ASSERT(Unk_16f6500_Self, field_240, 0x240);
PKMN_OFFSET_ASSERT(Unk_16f6500_Self, field_250, 0x250);
PKMN_OFFSET_ASSERT(Unk_16f6500_Self, field_260, 0x260);
PKMN_OFFSET_ASSERT(Unk_16f6500_Self, field_264, 0x264);
struct Unk_27fac38_Data {
    u32 _0[0x5];
    u32 field_14;
    u8 _18[0x2e8];
    u64 field_300;
    u64 field_308;
    u32 field_310;
};
PKMN_OFFSET_ASSERT(Unk_27fac38_Data, field_14, 0x14);
PKMN_OFFSET_ASSERT(Unk_27fac38_Data, field_300, 0x300);
PKMN_OFFSET_ASSERT(Unk_27fac38_Data, field_308, 0x308);
PKMN_OFFSET_ASSERT(Unk_27fac38_Data, field_310, 0x310);
struct nn::pia::common::Unk_16580b0 {
    void Unk_16580f0(nn::pia::common::Unk_16580b0_node*, nn::pia::common::Unk_16580b0_node*);
    void Unk_16580b0_init();
    u64 Unk_16581f0();
    void Unk_16580c0(nn::pia::common::Unk_16580b0_node*, nn::pia::common::Unk_16580b0_node*);
    u64 field_0;
    nn::pia::common::Unk_16580b0* field_8;
};
PKMN_OFFSET_ASSERT(nn::pia::common::Unk_16580b0, field_0, 0x0);
PKMN_OFFSET_ASSERT(nn::pia::common::Unk_16580b0, field_8, 0x8);
struct nn::pia::common::Unk_1734ed0 {
    bool Unk_1735350(u64) const;
    bool Unk_1735a20(u64, u32*) const;
};
struct Unk_16f6500_S0 {
    u64 _0[0x2];
    u64 field_10;
};
PKMN_OFFSET_ASSERT(Unk_16f6500_S0, field_10, 0x10);
struct Unk_27fc0a8_Data_0 {
    u64 _0[0x1];
    void* field_8;
    u8 _10[0xa8];
    nn::pia::common::Unk_1734ed0* field_b8;
    u8 _c0[0xa2];
    u8 field_162;
    u8 _163[0x1d];
    u32 field_180[8];
};
PKMN_OFFSET_ASSERT(Unk_27fc0a8_Data_0, field_8, 0x8);
PKMN_OFFSET_ASSERT(Unk_27fc0a8_Data_0, field_b8, 0xb8);
PKMN_OFFSET_ASSERT(Unk_27fc0a8_Data_0, field_162, 0x162);
PKMN_OFFSET_ASSERT(Unk_27fc0a8_Data_0, field_180, 0x180);
struct Unk_16a8390_Result {
    u64 _0[0x1];
    Unk_16a8390_Result* field_8;
    u64 field_10;
};
PKMN_OFFSET_ASSERT(Unk_16a8390_Result, field_8, 0x8);
PKMN_OFFSET_ASSERT(Unk_16a8390_Result, field_10, 0x10);
extern void* Unk_27fb2d8;
u32 Unk_16ef860_get(const Unk_16ef860*);
u32 Unk_16ef830(void*, u32);
Unk_16a8390_Result* Unk_16a8390_get(const Unk_16a8390*);
void Unk_16f6820(void*);
extern Unk_27fc0a8_Data_0* Unk_27fc0a8;
extern Unk_27fac38_Data Unk_27fac38;

struct Unk_16f6500_Arg1 {
    virtual void vf0();
    virtual void vf1();
    virtual void vf2();
    virtual void vf3();
    virtual void vf4();
    virtual void vf5();
    virtual void vf6();
    virtual void vf7();
    virtual void* vf8();
};
struct Unk_1723380;
struct Unk_16c5140;
struct Unk_16c4e00;
struct Unk_27fc0a8_type;
struct Unk_27fc2d8_Data_0 {
    u8 _0[0x70];
    u16 field_70;
};
extern Unk_27fc2d8_Data_0* Unk_27fc2d8;
u16 Unk_1723380_get(const Unk_1723380*);
u16 Unk_16c5140_get(const Unk_16c5140*);
bool Unk_16c4e00_get(const Unk_16c4e00*);
bool Unk_172c120(Unk_27fc0a8_type*);
void Unk_172e180(void*, u16);
nn::pia::Unk_165e060 Unk_16e6e40(void*, void*, bool);
nn::pia::Unk_165e060 Unk_16e6f10(void*, void*, bool);

// 0x71016f6500
nn::pia::Unk_165e060 Unk_16f6500(void* a0, void* a1) {
    Unk_16f6500_Self* self = static_cast<Unk_16f6500_Self*>(a0);
    self->field_230 = 1;
    Unk_27fc0a8_Data_0** p0 = &Unk_27fc0a8;
    Unk_27fc0a8_Data_0* p1 = Unk_27fc0a8;
    u32 v0 = p1->field_162 == 0;
    void* p2 = reinterpret_cast<void**>(reinterpret_cast<u8*>(p1) + 0x168)[v0];
    if (p1->field_180[v0] != 0) {
        return nn::pia::Unk_165e060Value<0x10c08>();
    }
    self->field_264 = false;
    void* p3 = p1->field_8;
    if (p3 != nullptr && Unk_16ef860_get(static_cast<const Unk_16ef860*>(p3)) != 0) {
        u32 v1 = 0;
        do {
            u32 r0 = Unk_16ef830(p3, v1);
            if (r0 != 0 && Unk_16ef830(p3, v1) != p1->field_180[p1->field_162]) {
                self->field_264 = 1 != 0;
            }
            u32 v2 = v1 + 1;
            v1 = v2;
        } while (v1 < Unk_16ef860_get(static_cast<const Unk_16ef860*>(p3)));
    }
    Unk_27fac38.field_300 = static_cast<u64>(-1);
    Unk_27fac38.field_308 = static_cast<u64>(-1);
    Unk_27fac38.field_14 = static_cast<u32>(-1);
    Unk_27fac38.field_310 = static_cast<u32>(-1);
    void* p13 = static_cast<Unk_16f6500_Arg1*>(a1)->vf8();
    if (Unk_1723380_get(static_cast<const Unk_1723380*>(p13)) == 0) {
        return nn::pia::Unk_165e060Value<0x10c07>();
    }
    const u16 count = Unk_1723380_get(static_cast<const Unk_1723380*>(p13)) + Unk_16c5140_get(static_cast<const Unk_16c5140*>(p13));
    if (Unk_27fc2d8->field_70 < count) {
        return nn::pia::Unk_165e060Value<0x10c07>();
    }
    self->field_266 = Unk_16c4e00_get(static_cast<const Unk_16c4e00*>(p13));
    if (Unk_16e6f10(p2, a1, Unk_172c120(reinterpret_cast<Unk_27fc0a8_type*>(p1))).m_Value != 0) {
        return nn::pia::Unk_165e060Value<0x10c07>();
    }
    Unk_172e180(Unk_27fc0a8, static_cast<u8>(count));
    nn::pia::common::Unk_16580b0* p4 = reinterpret_cast<nn::pia::common::Unk_16580b0*>(self->field_a8);
    if (self->field_b8 != 0) {
        nn::pia::common::Unk_16580b0* p5 = self->field_b0;
        nn::pia::common::Unk_16580b0* p6 = p5;
        while (p6 != p4) {
            nn::pia::common::Unk_16580b0* p7 = p6->field_8;
            p6->field_0 = 0;
            p6->field_8 = nullptr;
            reinterpret_cast<nn::pia::common::Unk_16580b0*>(self->field_c0)->Unk_16580f0(reinterpret_cast<nn::pia::common::Unk_16580b0_node*>(reinterpret_cast<nn::pia::common::Unk_16580b0*>(self->field_c0)), reinterpret_cast<nn::pia::common::Unk_16580b0_node*>(self->field_d4 + reinterpret_cast<u64>(p6)));
            p6 = p7;
        }
        p4->Unk_16580b0_init();
    }
    Unk_16a8390_Result* r1 = Unk_16a8390_get(static_cast<const Unk_16a8390*>(Unk_27fb2d8));
    Unk_16a8390_Result* p8 = r1->field_8;
    if (p8 != r1) {
        nn::pia::common::Unk_1734ed0* p9 = Unk_Get(Unk_27fc0a8->field_b8);
        Unk_16a8390_Result* p10 = p8;
        do {
            bool r2 = p9->Unk_1735350(p10->field_10);
            if (r2 && self->field_d0 != 0) {
                u64 r3 = reinterpret_cast<nn::pia::common::Unk_16580b0*>(self->field_c0)->Unk_16581f0();
                Unk_16f6500_S0* p11;
                if (r3 != 0) {
                    p11 = reinterpret_cast<Unk_16f6500_S0*>(r3 - self->field_d4);
                } else {
                    p11 = nullptr;
                }
                p11->field_10 = 0;
                p4->Unk_16580c0(reinterpret_cast<nn::pia::common::Unk_16580b0_node*>(p4), reinterpret_cast<nn::pia::common::Unk_16580b0_node*>(p11));
                p11->field_10 = p10->field_10;
            }
            Unk_16a8390_Result* p12 = p10->field_8;
            p10 = p12;
        } while (p10 != r1);
    }
    self->field_f0 = 0;
    self->field_98 = 0;
    self->field_234 = false;
    self->field_230 = 5;
    self->field_240 = false;
    self->field_250 = false;
    self->field_260 = 0;
    Unk_SetStep(self, reinterpret_cast<u64>(reinterpret_cast<void*>(&Unk_16f6820)), "NexMatchJointSessionJob::CallSessionEvent");
    return nn::pia::Unk_165e060Value<0>();
}

// 0x71016f6ae0
nn::pia::Unk_165e060 Unk_16f6ae0(void* a0, void* a1) {
    Unk_16f6500_Self* self = static_cast<Unk_16f6500_Self*>(a0);
    self->field_230 = 1;
    Unk_27fc0a8_Data_0** p0 = &Unk_27fc0a8;
    Unk_27fc0a8_Data_0* p1 = Unk_27fc0a8;
    u32 v0 = p1->field_162 == 0;
    void* p2 = reinterpret_cast<void**>(reinterpret_cast<u8*>(p1) + 0x168)[v0];
    if (p1->field_180[v0] != 0) {
        return nn::pia::Unk_165e060Value<0x10c08>();
    }
    self->field_264 = false;
    void* p3 = p1->field_8;
    if (p3 != nullptr && Unk_16ef860_get(static_cast<const Unk_16ef860*>(p3)) != 0) {
        u32 v1 = 0;
        do {
            u32 r0 = Unk_16ef830(p3, v1);
            if (r0 != 0 && Unk_16ef830(p3, v1) != p1->field_180[p1->field_162]) {
                self->field_264 = 1 != 0;
            }
            u32 v2 = v1 + 1;
            v1 = v2;
        } while (v1 < Unk_16ef860_get(static_cast<const Unk_16ef860*>(p3)));
    }
    Unk_27fac38.field_300 = static_cast<u64>(-1);
    Unk_27fac38.field_308 = static_cast<u64>(-1);
    Unk_27fac38.field_14 = static_cast<u32>(-1);
    Unk_27fac38.field_310 = static_cast<u32>(-1);
    if (Unk_1723380_get(static_cast<const Unk_1723380*>(a1)) == 0) {
        return nn::pia::Unk_165e060Value<0x10c07>();
    }
    const u16 count = Unk_1723380_get(static_cast<const Unk_1723380*>(a1)) +
                      Unk_16c5140_get(static_cast<const Unk_16c5140*>(a1));
    if (Unk_27fc2d8->field_70 < count) {
        return nn::pia::Unk_165e060Value<0x10c07>();
    }
    self->field_266 = Unk_16c4e00_get(static_cast<const Unk_16c4e00*>(a1));
    Unk_16e6e40(p2, a1, Unk_172c120(reinterpret_cast<Unk_27fc0a8_type*>(p1)));
    Unk_172e180(Unk_27fc0a8, static_cast<u8>(count));
    nn::pia::common::Unk_16580b0* p4 =
        reinterpret_cast<nn::pia::common::Unk_16580b0*>(self->field_a8);
    if (self->field_b8 != 0) {
        nn::pia::common::Unk_16580b0* p5 = self->field_b0;
        nn::pia::common::Unk_16580b0* p6 = p5;
        while (p6 != p4) {
            nn::pia::common::Unk_16580b0* p7 = p6->field_8;
            p6->field_0 = 0;
            p6->field_8 = nullptr;
            reinterpret_cast<nn::pia::common::Unk_16580b0*>(self->field_c0)
                ->Unk_16580f0(reinterpret_cast<nn::pia::common::Unk_16580b0_node*>(
                                  reinterpret_cast<nn::pia::common::Unk_16580b0*>(self->field_c0)),
                              reinterpret_cast<nn::pia::common::Unk_16580b0_node*>(
                                  self->field_d4 + reinterpret_cast<u64>(p6)));
            p6 = p7;
        }
        p4->Unk_16580b0_init();
    }
    Unk_16a8390_Result* r1 = Unk_16a8390_get(static_cast<const Unk_16a8390*>(Unk_27fb2d8));
    Unk_16a8390_Result* p8 = r1->field_8;
    if (p8 != r1) {
        nn::pia::common::Unk_1734ed0* p9 = Unk_Get(Unk_27fc0a8->field_b8);
        Unk_16a8390_Result* p10 = p8;
        do {
            bool r2 = p9->Unk_1735350(p10->field_10);
            if (r2 && self->field_d0 != 0) {
                u64 r3 =
                    reinterpret_cast<nn::pia::common::Unk_16580b0*>(self->field_c0)->Unk_16581f0();
                Unk_16f6500_S0* p11;
                if (r3 != 0) {
                    p11 = reinterpret_cast<Unk_16f6500_S0*>(r3 - self->field_d4);
                } else {
                    p11 = nullptr;
                }
                p11->field_10 = 0;
                p4->Unk_16580c0(reinterpret_cast<nn::pia::common::Unk_16580b0_node*>(p4),
                                reinterpret_cast<nn::pia::common::Unk_16580b0_node*>(p11));
                p11->field_10 = p10->field_10;
            }
            Unk_16a8390_Result* p12 = p10->field_8;
            p10 = p12;
        } while (p10 != r1);
    }
    self->field_f0 = 0;
    self->field_98 = 0;
    self->field_234 = false;
    self->field_230 = 5;
    self->field_240 = false;
    self->field_250 = false;
    self->field_260 = 0;
    Unk_SetStep(self, reinterpret_cast<u64>(reinterpret_cast<void*>(&Unk_16f6820)),
                "NexMatchJointSessionJob::CallSessionEvent");
    return nn::pia::Unk_165e060Value<0>();
}
