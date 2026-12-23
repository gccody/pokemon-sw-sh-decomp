// Scope: common
// Lifted from the original's instructions by tools/liftgen.py: placeholder
// types and names. Rename and move once the owning classes are known.
#include <types.h>
#include <pia/common/Unk_165e060.h>

struct Unk_165c960;
struct Unk_165c9a0;
struct Unk_16a8390;
namespace nn { namespace pia { struct Unk_165dad0; } }
namespace nn { namespace pia { namespace common { struct Unk_16c1200; } } }
namespace nn { namespace pia { namespace common { struct Unk_1734ed0; } } }
namespace nn { namespace pia { namespace transport { struct ReliableSlidingWindow; } } }
template <u32 N> struct Unk_Stride { u8 _0[N]; };
struct nn::pia::common::Unk_16c1200 {
    struct Data;
    nn::pia::Unk_165e060 Unk_16c19c0(nn::pia::common::Unk_16c1200::Data*, u64);
    nn::pia::Unk_165e060 Unk_16c1910(nn::pia::common::Unk_16c1200::Data*, u8);
};
struct nn::pia::common::Unk_1734ed0 {
    void Unk_1735470(u64, bool);
};
struct Unk_1732a50_Local80 {
    Unk_1732a50_Local80() {}
    Unk_1732a50_Local80(const Unk_1732a50_Local80&);
    u64 _0[0x2];
};
struct Unk_1732a50_Arg1_0;
struct Unk_1732a50_Arg1 {
    Unk_1732a50_Arg1_0* field_0;
    u8 _8[0x8];
    u64 field_10;
};
PKMN_OFFSET_ASSERT(Unk_1732a50_Arg1, field_0, 0x0);
PKMN_OFFSET_ASSERT(Unk_1732a50_Arg1, field_10, 0x10);
struct Unk_27fc0a8_Data_0_70;
struct Unk_27fc0a8_Data_0 {
    u64 _0[0xe];
    Unk_27fc0a8_Data_0_70* field_70;
    u8 _78[0x40];
    nn::pia::common::Unk_1734ed0* field_b8;
    u8 _c0[0x30];
    u64 field_f0;
};
PKMN_OFFSET_ASSERT(Unk_27fc0a8_Data_0, field_70, 0x70);
PKMN_OFFSET_ASSERT(Unk_27fc0a8_Data_0, field_b8, 0xb8);
PKMN_OFFSET_ASSERT(Unk_27fc0a8_Data_0, field_f0, 0xf0);
struct Unk_27fc0a8_Data_0_70 {
    u64 _0[0x12];
    u32 field_90;
    u8 _94[0x65];
    u8 field_f9;
    u8 _fa[0x1];
    u8 field_fb;
};
PKMN_OFFSET_ASSERT(Unk_27fc0a8_Data_0_70, field_90, 0x90);
PKMN_OFFSET_ASSERT(Unk_27fc0a8_Data_0_70, field_f9, 0xf9);
PKMN_OFFSET_ASSERT(Unk_27fc0a8_Data_0_70, field_fb, 0xfb);
struct Unk_1732a50_Arg1_0 {
    u8 _0[0x1];
    u8 field_1;
    u8 field_2;
    u8 field_3[0x8];
};
PKMN_OFFSET_ASSERT(Unk_1732a50_Arg1_0, field_1, 0x1);
PKMN_OFFSET_ASSERT(Unk_1732a50_Arg1_0, field_2, 0x2);
PKMN_OFFSET_ASSERT(Unk_1732a50_Arg1_0, field_3, 0x3);
struct Unk_1732a50_S0 {
    u64 _0[0x4];
};
struct nn::pia::transport::ReliableSlidingWindow {
    virtual void vf0();
    virtual void vf1();
    virtual void vf2();
    virtual void vf3();
    virtual bool vf4();
    nn::pia::Unk_165e060 Unk_1746570(const void*, u32, u16*);
};
struct Unk_1733090_Self {
    u64 _0[0x7];
    u8 field_38;
    u8 _39[0x17];
    void* field_50;
    u8 _58[0x2];
    u8 field_5a;
    u8 field_5b;
    bool field_5c;
    u8 field_5d[0x8];
};
PKMN_OFFSET_ASSERT(Unk_1733090_Self, field_38, 0x38);
PKMN_OFFSET_ASSERT(Unk_1733090_Self, field_50, 0x50);
PKMN_OFFSET_ASSERT(Unk_1733090_Self, field_5a, 0x5a);
PKMN_OFFSET_ASSERT(Unk_1733090_Self, field_5b, 0x5b);
PKMN_OFFSET_ASSERT(Unk_1733090_Self, field_5c, 0x5c);
PKMN_OFFSET_ASSERT(Unk_1733090_Self, field_5d, 0x5d);
struct Unk_1733090_Local88 {
    u64 field_0;
    u8 field_8;
    u8 _9[0x17];
};
PKMN_OFFSET_ASSERT(Unk_1733090_Local88, field_0, 0x0);
PKMN_OFFSET_ASSERT(Unk_1733090_Local88, field_8, 0x8);
struct Unk_17336f0_Self {
    u64 _0[0x7];
    u8 field_38;
    u8 _39[0x17];
    void* field_50;
    u8 _58[0x2];
    u8 field_5a;
    u8 field_5b;
    bool field_5c;
    u8 field_5d[0x8];
};
PKMN_OFFSET_ASSERT(Unk_17336f0_Self, field_38, 0x38);
PKMN_OFFSET_ASSERT(Unk_17336f0_Self, field_50, 0x50);
PKMN_OFFSET_ASSERT(Unk_17336f0_Self, field_5a, 0x5a);
PKMN_OFFSET_ASSERT(Unk_17336f0_Self, field_5b, 0x5b);
PKMN_OFFSET_ASSERT(Unk_17336f0_Self, field_5c, 0x5c);
PKMN_OFFSET_ASSERT(Unk_17336f0_Self, field_5d, 0x5d);
struct Unk_17336f0_Local80 {
    u64 field_0;
    u8 field_8;
    u8 _9[0x17];
};
PKMN_OFFSET_ASSERT(Unk_17336f0_Local80, field_0, 0x0);
PKMN_OFFSET_ASSERT(Unk_17336f0_Local80, field_8, 0x8);
struct nn::pia::Unk_165dad0 {
    nn::pia::Unk_165e060 Unk_165dbb0(void*, u32, s32, s32, s32);
    nn::pia::Unk_165e060 Unk_165dd40(const void*, u32);
    void Unk_165dd10();
    nn::pia::Unk_165e060 Unk_165de10(u32*);
};
struct Unk_173cb20_Self {
    u64 _0[0x200];
    nn::pia::Unk_165dad0* field_1000;
    u8 _1008[0x8];
    void* field_1010;
    u32 field_1018;
};
PKMN_OFFSET_ASSERT(Unk_173cb20_Self, field_1000, 0x1000);
PKMN_OFFSET_ASSERT(Unk_173cb20_Self, field_1010, 0x1010);
PKMN_OFFSET_ASSERT(Unk_173cb20_Self, field_1018, 0x1018);
struct Unk_17479b0_S0 {
    u64 _0[0x1];
    u8 field_8;
};
PKMN_OFFSET_ASSERT(Unk_17479b0_S0, field_8, 0x8);
struct Unk_17479b0_S1 {
    u64 field_0;
    u64 field_8;
};
PKMN_OFFSET_ASSERT(Unk_17479b0_S1, field_0, 0x0);
PKMN_OFFSET_ASSERT(Unk_17479b0_S1, field_8, 0x8);
struct Unk_17479b0_Arg1 {
    u8 field_0;
    u8 _1[0x12];
};
PKMN_OFFSET_ASSERT(Unk_17479b0_Arg1, field_0, 0x0);
u64 Unk_165c9a0_get(const Unk_165c9a0*);
nn::pia::common::Unk_16c1200* Unk_16a8390_get(const Unk_16a8390*);
Unk_1732a50_Local80 Unk_1733880(void*, u32, u32, void*, u32, u64, u64, u32);
u32 Unk_172be20(void*);
nn::pia::Unk_165e060 Unk_1732ee0(void*, u8, u64);
extern void* Unk_27fb2d8;
extern Unk_27fc0a8_Data_0* Unk_27fc0a8;
void Unk_165c960_set(Unk_165c960*, u64);

// 0x7101732a50
void Unk_1732a50(void* a0, void* a1) {
    Unk_1732a50_Arg1* p1_ = static_cast<Unk_1732a50_Arg1*>(a1);
    u64 v0 = p1_->field_10;
    if (v0 == 0) {
        return;
    }
    Unk_1732a50_Arg1_0* p0 = p1_->field_0;
    u8 v1 = p0->field_1;
    u8 v2 = p0->field_2;
    u64 r0 = Unk_165c9a0_get(reinterpret_cast<const Unk_165c9a0*>(p0->field_3));
    u64 l0;
    l0 = r0;
    Unk_1732a50_S0 l2;
    nn::pia::Unk_165e060 l1 = Unk_16a8390_get(static_cast<const Unk_16a8390*>(Unk_27fb2d8))->Unk_16c19c0(reinterpret_cast<nn::pia::common::Unk_16c1200::Data*>(&l2), v0);
    if (l1.m_Value != 0) {
        return;
    }
    Unk_27fc0a8->field_b8->Unk_1735470(r0, v2 != 0);
    Unk_27fc0a8_Data_0* p1 = Unk_27fc0a8;
    Unk_27fc0a8_Data_0_70* p2 = p1->field_70;
    if (p2 == nullptr) {
        return;
    }
    if (p2->field_fb != 0) {
        return;
    }
    if (p2->field_90 != 0) {
        if (p2->field_f9 == 0) {
            return;
        }
        Unk_1732a50_Local80 l3 = Unk_1733880(a0, 0x14, v1, &l0, 1, p1->field_f0, 0, 0);
    } else {
        u32 r1 = Unk_172be20(p1);
        if (r1 != 3 && Unk_172be20(Unk_27fc0a8) != 1) {
            {
                nn::pia::Unk_165e060 l4 = Unk_1732ee0(a0, v1, r0);
            }
            return;
        }
        Unk_1732a50_Local80 l5 = Unk_1733880(a0, 0x14, v1, &l0, 1, Unk_27fc0a8->field_f0, 0, 0);
    }
}

// 0x7101733090
nn::pia::Unk_165e060 Unk_1733090(void* a0, u8 a1, u8 a2, u64 a3, u32 a4) {
    Unk_1733090_Self* self = static_cast<Unk_1733090_Self*>(a0);
    nn::pia::Unk_165e060 l0((0));
    Unk_1733090_Local88 l1;
    *(&l0) = Unk_16a8390_get(static_cast<const Unk_16a8390*>(Unk_27fb2d8))->Unk_16c1910(reinterpret_cast<nn::pia::common::Unk_16c1200::Data*>(&l1), self->field_38);
    if (l0.m_Value == 0) {
        u64 v0 = l1.field_0;
        *(&l0) = Unk_16a8390_get(static_cast<const Unk_16a8390*>(Unk_27fb2d8))->Unk_16c19c0(reinterpret_cast<nn::pia::common::Unk_16c1200::Data*>(&l1), a3);
        if (l0.m_Value != 0) {
            return l0;
        }
        u8 v1 = l1.field_8;
        if (static_cast<u64>(v1) != 0xfd) {
            nn::pia::transport::ReliableSlidingWindow* p0 = reinterpret_cast<nn::pia::transport::ReliableSlidingWindow*>(static_cast<Unk_Stride<0x4d8>*>(self->field_50) + (static_cast<u64>(v1) - static_cast<u64>(self->field_38 <= v1)));
            if (p0->vf4()) {
                self->field_5a = a1;
                self->field_5b = a2;
                self->field_5c = (a4 & 1) != 0;
                Unk_165c960_set(reinterpret_cast<Unk_165c960*>(self->field_5d), v0);
                return p0->Unk_1746570(reinterpret_cast<const void*>(&self->field_5a), 0xb, nullptr);
            }
            return nn::pia::Unk_165e060Value<0x10c08>();
        }
        return nn::pia::Unk_165e060Value<0x10c08>();
    }
    return l0;
}

// 0x71017336f0
nn::pia::Unk_165e060 Unk_17336f0(void* a0, u8 a1, u64 a2, u8 a3) {
    Unk_17336f0_Self* self = static_cast<Unk_17336f0_Self*>(a0);
    nn::pia::Unk_165e060 l0((0));
    Unk_17336f0_Local80 l1;
    *(&l0) = Unk_16a8390_get(static_cast<const Unk_16a8390*>(Unk_27fb2d8))->Unk_16c1910(reinterpret_cast<nn::pia::common::Unk_16c1200::Data*>(&l1), self->field_38);
    if (l0.m_Value == 0) {
        u64 v0 = l1.field_0;
        *(&l0) = Unk_16a8390_get(static_cast<const Unk_16a8390*>(Unk_27fb2d8))->Unk_16c19c0(reinterpret_cast<nn::pia::common::Unk_16c1200::Data*>(&l1), a2);
        if (l0.m_Value != 0) {
            return l0;
        }
        u8 v1 = l1.field_8;
        nn::pia::transport::ReliableSlidingWindow* p0 = reinterpret_cast<nn::pia::transport::ReliableSlidingWindow*>(static_cast<Unk_Stride<0x4d8>*>(self->field_50) + (static_cast<u64>(v1) - static_cast<u64>(self->field_38 <= v1)));
        if (p0->vf4()) {
            void* p1 = &self->field_5a;
            self->field_5a = 0x13;
            self->field_5b = a1;
            self->field_5c = (a3 & 1) != 0;
            void* p2 = self->field_5d;
            Unk_165c960_set(static_cast<Unk_165c960*>(p2), v0);
            return p0->Unk_1746570(static_cast<const void*>(p1), 0xb, nullptr);
        }
        return nn::pia::Unk_165e060Value<0x10c08>();
    }
    return l0;
}

// 0x710173cb20
nn::pia::Unk_165e060 Unk_173cb20(void* a0, u64 a1, u32 a2) {
    Unk_173cb20_Self* self = static_cast<Unk_173cb20_Self*>(a0);
    nn::pia::Unk_165e060 l0 = self->field_1000->Unk_165dbb0(self->field_1010, 0x588, 5, 0xc, 5);
    *(&l0) = self->field_1000->Unk_165dd40(reinterpret_cast<const void*>(a1), a2);
    if (l0.m_Value != 0) {
        self->field_1000->Unk_165dd10();
        return l0;
    }
    *(&l0) = self->field_1000->Unk_165de10(&self->field_1018);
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

// 0x71017479b0
nn::pia::Unk_165e060 Unk_17479b0(u64 a0, void* a1, u32 a2) {
    Unk_17479b0_Arg1* p1_ = static_cast<Unk_17479b0_Arg1*>(a1);
    if (p1_ == nullptr) {
        return nn::pia::Unk_165e060Value<0x10c07>();
    }
    if (a2 < 0x260) {
        return nn::pia::Unk_165e060Value<0x10c07>();
    }
    u64 v0 = 0;
    Unk_17479b0_Arg1* p0 = p1_;
    u64 v1 = 0x68;
    do {
        reinterpret_cast<Unk_17479b0_S0*>(static_cast<u8*>(reinterpret_cast<void*>(a0)) + v0)->field_8 = p0->field_0;
        reinterpret_cast<u16*>(reinterpret_cast<u8*>(reinterpret_cast<void*>(a0)) + 0x28)[v0] = __builtin_bswap16(*reinterpret_cast<u16*>(reinterpret_cast<u8*>(p0) + 0x1));
        Unk_17479b0_S1* p1 = reinterpret_cast<Unk_17479b0_S1*>(static_cast<u8*>(reinterpret_cast<void*>(a0)) + v1);
        p1->field_0 = __builtin_bswap64(*reinterpret_cast<u64*>(reinterpret_cast<u8*>(p0) + 0x3));
        p1->field_8 = __builtin_bswap64(*reinterpret_cast<u64*>(reinterpret_cast<u8*>(p0) + 0xb));
        v0 = v0 + 1;
        p0 = p0 + 1;
        v1 = v1 + 0x10;
    } while (v0 != 0x20);
    return nn::pia::Unk_165e060Value<0>();
}
