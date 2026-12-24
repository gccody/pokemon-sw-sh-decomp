// Scope: common
// Lifted from the original's instructions by tools/liftgen.py: placeholder
// types and names. Rename and move once the owning classes are known.
#include <types.h>
#include <pia/common/Unk_165e060.h>

struct Unk_16a6bd0;
struct Unk_16a7c60;
struct Unk_16a8080;
struct Unk_16a8390;
struct Unk_16c6860;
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
struct Unk_16f5eb0_Self {
    u32 _0[0x45];
    u32 field_114;
    u8 _118[0x4];
    u8 field_11c;
    u8 field_11d;
    u8 _11e[0x1a];
    u64 field_138;
    void* field_140;
    void* field_148;
    u8 _150[0x1c];
    u8 field_16c;
};
PKMN_OFFSET_ASSERT(Unk_16f5eb0_Self, field_114, 0x114);
PKMN_OFFSET_ASSERT(Unk_16f5eb0_Self, field_11c, 0x11c);
PKMN_OFFSET_ASSERT(Unk_16f5eb0_Self, field_11d, 0x11d);
PKMN_OFFSET_ASSERT(Unk_16f5eb0_Self, field_138, 0x138);
PKMN_OFFSET_ASSERT(Unk_16f5eb0_Self, field_140, 0x140);
PKMN_OFFSET_ASSERT(Unk_16f5eb0_Self, field_148, 0x148);
PKMN_OFFSET_ASSERT(Unk_16f5eb0_Self, field_16c, 0x16c);
struct Unk_27fa890_Data_0 {
    u64 _0[0x6];
    void* field_30;
};
PKMN_OFFSET_ASSERT(Unk_27fa890_Data_0, field_30, 0x30);
struct Unk_16f6dd0_Self {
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
    u8 _d8[0x158];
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
};
PKMN_OFFSET_ASSERT(Unk_16f6dd0_Self, field_30, 0x30);
PKMN_OFFSET_ASSERT(Unk_16f6dd0_Self, field_38, 0x38);
PKMN_OFFSET_ASSERT(Unk_16f6dd0_Self, field_40, 0x40);
PKMN_OFFSET_ASSERT(Unk_16f6dd0_Self, field_98, 0x98);
PKMN_OFFSET_ASSERT(Unk_16f6dd0_Self, field_a8, 0xa8);
PKMN_OFFSET_ASSERT(Unk_16f6dd0_Self, field_b0, 0xb0);
PKMN_OFFSET_ASSERT(Unk_16f6dd0_Self, field_b8, 0xb8);
PKMN_OFFSET_ASSERT(Unk_16f6dd0_Self, field_c0, 0xc0);
PKMN_OFFSET_ASSERT(Unk_16f6dd0_Self, field_d0, 0xd0);
PKMN_OFFSET_ASSERT(Unk_16f6dd0_Self, field_d4, 0xd4);
PKMN_OFFSET_ASSERT(Unk_16f6dd0_Self, field_230, 0x230);
PKMN_OFFSET_ASSERT(Unk_16f6dd0_Self, field_234, 0x234);
PKMN_OFFSET_ASSERT(Unk_16f6dd0_Self, field_240, 0x240);
PKMN_OFFSET_ASSERT(Unk_16f6dd0_Self, field_250, 0x250);
PKMN_OFFSET_ASSERT(Unk_16f6dd0_Self, field_260, 0x260);
PKMN_OFFSET_ASSERT(Unk_16f6dd0_Self, field_264, 0x264);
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
struct Unk_16f6dd0_S0 {
    u64 _0[0x2];
    u64 field_10;
};
PKMN_OFFSET_ASSERT(Unk_16f6dd0_S0, field_10, 0x10);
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
struct Unk_16f7040_Self {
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
};
PKMN_OFFSET_ASSERT(Unk_16f7040_Self, field_30, 0x30);
PKMN_OFFSET_ASSERT(Unk_16f7040_Self, field_38, 0x38);
PKMN_OFFSET_ASSERT(Unk_16f7040_Self, field_40, 0x40);
PKMN_OFFSET_ASSERT(Unk_16f7040_Self, field_98, 0x98);
PKMN_OFFSET_ASSERT(Unk_16f7040_Self, field_a8, 0xa8);
PKMN_OFFSET_ASSERT(Unk_16f7040_Self, field_b0, 0xb0);
PKMN_OFFSET_ASSERT(Unk_16f7040_Self, field_b8, 0xb8);
PKMN_OFFSET_ASSERT(Unk_16f7040_Self, field_c0, 0xc0);
PKMN_OFFSET_ASSERT(Unk_16f7040_Self, field_d0, 0xd0);
PKMN_OFFSET_ASSERT(Unk_16f7040_Self, field_d4, 0xd4);
PKMN_OFFSET_ASSERT(Unk_16f7040_Self, field_f0, 0xf0);
PKMN_OFFSET_ASSERT(Unk_16f7040_Self, field_230, 0x230);
PKMN_OFFSET_ASSERT(Unk_16f7040_Self, field_234, 0x234);
PKMN_OFFSET_ASSERT(Unk_16f7040_Self, field_240, 0x240);
PKMN_OFFSET_ASSERT(Unk_16f7040_Self, field_250, 0x250);
PKMN_OFFSET_ASSERT(Unk_16f7040_Self, field_260, 0x260);
PKMN_OFFSET_ASSERT(Unk_16f7040_Self, field_264, 0x264);
struct Unk_16f7040_S0 {
    u64 _0[0x2];
    u64 field_10;
};
PKMN_OFFSET_ASSERT(Unk_16f7040_S0, field_10, 0x10);
struct Unk_16f72b0_Self {
    u64 _0[0x6];
    u64 field_30;
    u64 field_38;
    const char* field_40;
    u8 _48[0x50];
    u32 field_98;
    u8 _9c[0xc];
    u8 field_a8[0x8];
    nn::pia::common::Unk_16580b0* field_b0;
    s32 field_b8;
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
};
PKMN_OFFSET_ASSERT(Unk_16f72b0_Self, field_30, 0x30);
PKMN_OFFSET_ASSERT(Unk_16f72b0_Self, field_38, 0x38);
PKMN_OFFSET_ASSERT(Unk_16f72b0_Self, field_40, 0x40);
PKMN_OFFSET_ASSERT(Unk_16f72b0_Self, field_98, 0x98);
PKMN_OFFSET_ASSERT(Unk_16f72b0_Self, field_a8, 0xa8);
PKMN_OFFSET_ASSERT(Unk_16f72b0_Self, field_b0, 0xb0);
PKMN_OFFSET_ASSERT(Unk_16f72b0_Self, field_b8, 0xb8);
PKMN_OFFSET_ASSERT(Unk_16f72b0_Self, field_c0, 0xc0);
PKMN_OFFSET_ASSERT(Unk_16f72b0_Self, field_d0, 0xd0);
PKMN_OFFSET_ASSERT(Unk_16f72b0_Self, field_d4, 0xd4);
PKMN_OFFSET_ASSERT(Unk_16f72b0_Self, field_f0, 0xf0);
PKMN_OFFSET_ASSERT(Unk_16f72b0_Self, field_230, 0x230);
PKMN_OFFSET_ASSERT(Unk_16f72b0_Self, field_234, 0x234);
PKMN_OFFSET_ASSERT(Unk_16f72b0_Self, field_240, 0x240);
PKMN_OFFSET_ASSERT(Unk_16f72b0_Self, field_250, 0x250);
PKMN_OFFSET_ASSERT(Unk_16f72b0_Self, field_260, 0x260);
PKMN_OFFSET_ASSERT(Unk_16f72b0_Self, field_264, 0x264);
struct Unk_16f72b0_S0 {
    u64 _0[0x2];
    u64 field_10;
};
PKMN_OFFSET_ASSERT(Unk_16f72b0_S0, field_10, 0x10);
u64 Unk_16c6860_call(const Unk_16c6860*);
u32 Unk_16a8010(Unk_16a8390*);
bool Unk_16a6bd0_get(const Unk_16a6bd0*);
bool Unk_16a7c60_get(const Unk_16a7c60*);
bool Unk_16a8080_check(const Unk_16a8080*);
u64* Unk_165c6b0();
extern void* Unk_27fb310;
extern void* Unk_27fb2d8;
extern Unk_27fa890_Data_0* Unk_27fa890;
u32 Unk_16ef860_get(const Unk_16ef860*);
u32 Unk_16ef830(void*, u32);
nn::pia::Unk_165e060 Unk_16e7300(void*, void*);
Unk_16a8390_Result* Unk_16a8390_get(const Unk_16a8390*);
void Unk_16f6820(void*);
extern Unk_27fc0a8_Data_0* Unk_27fc0a8;
extern Unk_27fac38_Data Unk_27fac38;
void Unk_16f74f0(void*);

// 0x71016f5eb0
void Unk_16f5eb0(void* a0, u32 a1, u64 a2) {
    Unk_16f5eb0_Self* self = static_cast<Unk_16f5eb0_Self*>(a0);
    if (self->field_114 != a1) {
        return;
    }
    self->field_138 = a2;
    u64 r0 = Unk_16c6860_call(static_cast<const Unk_16c6860*>(Unk_27fb310));
    if (r0 != a2 && (Unk_16a8010(static_cast<Unk_16a8390*>(Unk_27fb2d8)) != 0 || self->field_16c != 0)) {
        bool r1 = Unk_16a6bd0_get(static_cast<const Unk_16a6bd0*>(Unk_27fb2d8));
        if (r1 && (Unk_16a7c60_get(static_cast<const Unk_16a7c60*>(Unk_27fb2d8)) || Unk_16a8080_check(static_cast<const Unk_16a8080*>(Unk_27fb2d8))) && Unk_16a8010(static_cast<Unk_16a8390*>(Unk_27fb2d8)) == 3) {
            return;
        }
        self->field_11d = 1;
        if (self->field_16c == 0) {
            return;
        }
        Unk_27fa890_Data_0* p0 = Unk_27fa890;
        void* p1 = static_cast<u8*>(reinterpret_cast<void*>(*Unk_165c6b0() * 0x2710)) + reinterpret_cast<u64>(p0->field_30);
        self->field_148 = p1;
        if (self->field_140 >= p1) {
            return;
        }
        self->field_140 = p1;
        return;
    }
    self->field_11c = 1;
}

// 0x71016f6dd0
nn::pia::Unk_165e060 Unk_16f6dd0(void* a0, void* a1) {
    Unk_16f6dd0_Self* self = static_cast<Unk_16f6dd0_Self*>(a0);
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
    {
        nn::pia::Unk_165e060 l0 = Unk_16e7300(p2, a1);
    }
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
                Unk_16f6dd0_S0* p11;
                if (r3 != 0) {
                    p11 = reinterpret_cast<Unk_16f6dd0_S0*>(r3 - self->field_d4);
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
    self->field_98 = 0;
    self->field_234 = false;
    self->field_240 = false;
    self->field_250 = false;
    self->field_260 = 0;
    self->field_230 = 5;
    Unk_SetStep(self, reinterpret_cast<u64>(reinterpret_cast<void*>(&Unk_16f6820)), "NexMatchJointSessionJob::CallSessionEvent");
    return nn::pia::Unk_165e060Value<0>();
}

// 0x71016f7040
nn::pia::Unk_165e060 Unk_16f7040(void* a0) {
    Unk_16f7040_Self* self = static_cast<Unk_16f7040_Self*>(a0);
    u32 l0;
    Unk_27fc0a8_Data_0* p0;
    void* p1;
    u32 v0;
    u32 r0;
    u32 v1;
    nn::pia::common::Unk_16580b0* p2;
    nn::pia::common::Unk_16580b0* p3;
    nn::pia::common::Unk_16580b0* p4;
    nn::pia::common::Unk_16580b0* p5;
    Unk_16a8390_Result* r1;
    Unk_16a8390_Result* p6;
    nn::pia::common::Unk_1734ed0* p7;
    Unk_16a8390_Result* p8;
    bool r2;
    u64 r3;
    Unk_16f7040_S0* p9;
    Unk_16a8390_Result* p10;
    u32 v2;
    p0 = Unk_27fc0a8;
    if (p0->field_180[p0->field_162] != 0) {
        self->field_264 = false;
        p1 = p0->field_8;
        if (p1 != nullptr) {
            if (Unk_16ef860_get(static_cast<const Unk_16ef860*>(p1)) != 0) {
                v0 = 0;
                do {
                    r0 = Unk_16ef830(p1, v0);
                    if (r0 != 0 && Unk_16ef830(p1, v0) != p0->field_180[p0->field_162 == 0]) {
                        goto label0;
                    }
                    v1 = v0 + 1;
                    v0 = v1;
                } while (v0 < Unk_16ef860_get(static_cast<const Unk_16ef860*>(p1)));
            }
            self->field_264 = true;
        }
        label0:;
        p2 = reinterpret_cast<nn::pia::common::Unk_16580b0*>(self->field_a8);
        if (self->field_b8 != 0) {
            p3 = self->field_b0;
            p4 = p3;
            while (p4 != p2) {
                p5 = p4->field_8;
                p4->field_0 = 0;
                p4->field_8 = nullptr;
                reinterpret_cast<nn::pia::common::Unk_16580b0*>(self->field_c0)->Unk_16580f0(reinterpret_cast<nn::pia::common::Unk_16580b0_node*>(reinterpret_cast<nn::pia::common::Unk_16580b0*>(self->field_c0)), reinterpret_cast<nn::pia::common::Unk_16580b0_node*>(self->field_d4 + reinterpret_cast<u64>(p4)));
                p4 = p5;
            }
            p2->Unk_16580b0_init();
        }
        r1 = Unk_16a8390_get(static_cast<const Unk_16a8390*>(Unk_27fb2d8));
        p6 = r1->field_8;
        if (p6 != r1) {
            p7 = p0->field_b8;
            p8 = p6;
            do {
                r2 = p7->Unk_1735350(p8->field_10);
                if (r2 && p7->Unk_1735a20(p8->field_10, &l0) && l0 == p0->field_180[p0->field_162] && self->field_d0 != 0) {
                    r3 = reinterpret_cast<nn::pia::common::Unk_16580b0*>(self->field_c0)->Unk_16581f0();
                    if (r3 != 0) {
                        p9 = reinterpret_cast<Unk_16f7040_S0*>(r3 - self->field_d4);
                    } else {
                        p9 = nullptr;
                    }
                    p9->field_10 = 0;
                    p2->Unk_16580c0(reinterpret_cast<nn::pia::common::Unk_16580b0_node*>(p2), reinterpret_cast<nn::pia::common::Unk_16580b0_node*>(p9));
                    p9->field_10 = p8->field_10;
                }
                p10 = p8->field_8;
                p8 = p10;
            } while (p8 != r1);
        }
        *reinterpret_cast<u64*>(reinterpret_cast<u8*>(&Unk_27fac38) + 0x30c) = static_cast<u64>(-1);
        v2 = p0->field_180[p0->field_162];
        self->field_98 = 0;
        self->field_230 = 5;
        self->field_234 = false;
        self->field_240 = false;
        self->field_250 = false;
        self->field_260 = 0;
        self->field_f0 = v2;
        Unk_SetStep(self, reinterpret_cast<u64>(reinterpret_cast<void*>(&Unk_16f6820)), "NexMatchJointSessionJob::CallSessionEvent");
        return nn::pia::Unk_165e060Value<0>();
    }
    return nn::pia::Unk_165e060Value<0x10c08>();
}

// 0x71016f72b0
nn::pia::Unk_165e060 Unk_16f72b0(void* a0) {
    Unk_16f72b0_Self* self = static_cast<Unk_16f72b0_Self*>(a0);
    Unk_27fc0a8_Data_0* p0;
    void* p1;
    u32 v0;
    u32 r0;
    u32 v1;
    nn::pia::common::Unk_16580b0* p2;
    nn::pia::common::Unk_16580b0* p3;
    nn::pia::common::Unk_16580b0* p4;
    nn::pia::common::Unk_16580b0* p5;
    Unk_16a8390_Result* r1;
    Unk_16a8390_Result* p6;
    nn::pia::common::Unk_1734ed0* p7;
    nn::pia::common::Unk_16580b0* p8;
    Unk_16a8390_Result* p9;
    u64 r2;
    Unk_16f72b0_S0* p10;
    Unk_16a8390_Result* p11;
    u32 v2;
    p0 = Unk_27fc0a8;
    if (p0->field_180[p0->field_162] != 0) {
        self->field_264 = false;
        p1 = p0->field_8;
        if (p1 != nullptr) {
            if (Unk_16ef860_get(static_cast<const Unk_16ef860*>(p1)) != 0) {
                v0 = 0;
                do {
                    r0 = Unk_16ef830(p1, v0);
                    if (r0 != 0 && Unk_16ef830(p1, v0) != p0->field_180[p0->field_162 == 0]) {
                        goto label0;
                    }
                    v1 = v0 + 1;
                    v0 = v1;
                } while (v0 < Unk_16ef860_get(static_cast<const Unk_16ef860*>(p1)));
            }
            self->field_264 = true;
        }
        label0:;
        p2 = reinterpret_cast<nn::pia::common::Unk_16580b0*>(self->field_a8);
        if (self->field_b8 != 0) {
            p3 = self->field_b0;
            p4 = p3;
            while (p4 != p2) {
                p5 = p4->field_8;
                p4->field_0 = 0;
                p4->field_8 = nullptr;
                reinterpret_cast<nn::pia::common::Unk_16580b0*>(self->field_c0)->Unk_16580f0(reinterpret_cast<nn::pia::common::Unk_16580b0_node*>(reinterpret_cast<nn::pia::common::Unk_16580b0*>(self->field_c0)), reinterpret_cast<nn::pia::common::Unk_16580b0_node*>(self->field_d4 + reinterpret_cast<u64>(p4)));
                p4 = p5;
            }
            p2->Unk_16580b0_init();
        }
        r1 = Unk_16a8390_get(static_cast<const Unk_16a8390*>(Unk_27fb2d8));
        p6 = r1->field_8;
        if (p6 != r1) {
            p7 = p0->field_b8;
            p8 = reinterpret_cast<nn::pia::common::Unk_16580b0*>(self->field_c0);
            p9 = p6;
            do {
                if (p7->Unk_1735350(p9->field_10) && self->field_d0 != 0) {
                    r2 = p8->Unk_16581f0();
                    if (r2 != 0) {
                        p10 = reinterpret_cast<Unk_16f72b0_S0*>(r2 - self->field_d4);
                    } else {
                        p10 = nullptr;
                    }
                    p10->field_10 = 0;
                    p2->Unk_16580c0(reinterpret_cast<nn::pia::common::Unk_16580b0_node*>(p2), reinterpret_cast<nn::pia::common::Unk_16580b0_node*>(p10));
                    p10->field_10 = p9->field_10;
                }
                p11 = p9->field_8;
                p9 = p11;
            } while (p9 != r1);
        }
        *reinterpret_cast<u64*>(reinterpret_cast<u8*>(&Unk_27fac38) + 0x30c) = static_cast<u64>(-1);
        v2 = p0->field_180[p0->field_162];
        self->field_98 = 0;
        self->field_230 = 2;
        self->field_234 = false;
        self->field_240 = false;
        self->field_250 = false;
        self->field_260 = 0;
        self->field_f0 = v2;
        Unk_SetStep(self, reinterpret_cast<u64>(reinterpret_cast<void*>(&Unk_16f74f0)), "NexMatchJointSessionJob::CallDestroySessionEvent");
        return nn::pia::Unk_165e060Value<0>();
    }
    return nn::pia::Unk_165e060Value<0x10c08>();
}
