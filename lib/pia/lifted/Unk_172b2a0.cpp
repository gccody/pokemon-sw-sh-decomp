// Scope: common
// Lifted from the original's instructions by tools/liftgen.py: placeholder
// types and names. Rename and move once the owning classes are known.
#include <types.h>
#include <pia/common/Unk_165e060.h>
#include <types.h>

inline void* operator new(decltype(sizeof(0)), void* place) noexcept { return place; }

struct Unk_16a8390;
struct Unk_1723380;
namespace nn { namespace pia { namespace common { struct Unk_1655760; } } }
namespace nn { namespace pia { namespace common { struct Unk_16580b0; } } }
namespace nn { namespace pia { namespace common { struct Unk_16580b0_node; } } }
namespace nn { namespace pia { namespace common { struct Unk_16c1200; } } }
namespace nn { namespace pia { namespace common { struct Unk_1734ed0; } } }
namespace nn { namespace pia { namespace session { struct CreateSessionJob; } } }
struct Unk_1655080 {
    void Unk_1655110();
};
struct Unk_172b2a0_Self {
    u64 _0[0x3];
    nn::pia::session::CreateSessionJob* field_18;
    u8 _20[0xb0];
    u32 field_d0;
    u32 field_d4;
    u8 _d8[0x38];
    u32 field_110;
    u8 _114[0x2c];
    u32 field_140;
};
PKMN_OFFSET_ASSERT(Unk_172b2a0_Self, field_18, 0x18);
PKMN_OFFSET_ASSERT(Unk_172b2a0_Self, field_d0, 0xd0);
PKMN_OFFSET_ASSERT(Unk_172b2a0_Self, field_d4, 0xd4);
PKMN_OFFSET_ASSERT(Unk_172b2a0_Self, field_110, 0x110);
PKMN_OFFSET_ASSERT(Unk_172b2a0_Self, field_140, 0x140);
struct nn::pia::session::CreateSessionJob {
    nn::pia::Unk_165e060 Unk_1722a30(Unk_1655080*, const Unk_1723380*);
};
struct nn::pia::common::Unk_1655760 {
    void Unk_1655850(bool);
};
struct nn::pia::common::Unk_16c1200 {
    nn::pia::Unk_165e060 Unk_16c15b0(u64, u8, u64);
    void Unk_16c1690(u64, bool);
};
struct nn::pia::common::Unk_16580b0 {
    u64 Unk_16581f0();
    void Unk_16580c0(nn::pia::common::Unk_16580b0_node*, nn::pia::common::Unk_16580b0_node*);
};
struct Unk_172c280_S0 {
    u64 _0[0x2];
    u64 field_10;
};
PKMN_OFFSET_ASSERT(Unk_172c280_S0, field_10, 0x10);
struct Unk_172c280_Local60_ {
    u64 field_0;
    u32 field_8;
};
PKMN_OFFSET_ASSERT(Unk_172c280_Local60_, field_0, 0x0);
PKMN_OFFSET_ASSERT(Unk_172c280_Local60_, field_8, 0x8);
struct nn::pia::common::Unk_1734ed0 {
    nn::pia::Unk_165e060 Unk_1734ed0_add(u64, u32, u32, bool);
};
struct Unk_172c280_Self {
    u64 _0[0x14];
    u64 field_a0;
    u64 field_a8;
    u8 _b0[0x8];
    nn::pia::common::Unk_1734ed0* field_b8;
    u8 _c0[0x9d];
    u8 field_15d;
    u8 _15e[0x3a];
    u8 field_198[0x18];
    u8 field_1b0[0x10];
    u32 field_1c0;
    s32 field_1c4;
};
PKMN_OFFSET_ASSERT(Unk_172c280_Self, field_a0, 0xa0);
PKMN_OFFSET_ASSERT(Unk_172c280_Self, field_a8, 0xa8);
PKMN_OFFSET_ASSERT(Unk_172c280_Self, field_b8, 0xb8);
PKMN_OFFSET_ASSERT(Unk_172c280_Self, field_15d, 0x15d);
PKMN_OFFSET_ASSERT(Unk_172c280_Self, field_198, 0x198);
PKMN_OFFSET_ASSERT(Unk_172c280_Self, field_1b0, 0x1b0);
PKMN_OFFSET_ASSERT(Unk_172c280_Self, field_1c0, 0x1c0);
PKMN_OFFSET_ASSERT(Unk_172c280_Self, field_1c4, 0x1c4);
struct Unk_1739780_Self {
    virtual void vf0();
    virtual void vf1();
    virtual void vf2();
    virtual void vf3();
    virtual u32 vf4();
    u8 field_8;
    u8 field_9;
    u16 field_a;
    u16 field_c;
    u16 field_e;
    u8 field_10;
    u8 _11[0x7];
    u8 field_18[0x8];
};
PKMN_OFFSET_ASSERT(Unk_1739780_Self, field_8, 0x8);
PKMN_OFFSET_ASSERT(Unk_1739780_Self, field_9, 0x9);
PKMN_OFFSET_ASSERT(Unk_1739780_Self, field_a, 0xa);
PKMN_OFFSET_ASSERT(Unk_1739780_Self, field_c, 0xc);
PKMN_OFFSET_ASSERT(Unk_1739780_Self, field_e, 0xe);
PKMN_OFFSET_ASSERT(Unk_1739780_Self, field_10, 0x10);
PKMN_OFFSET_ASSERT(Unk_1739780_Self, field_18, 0x18);
struct Unk_1739780_Arg1 {
    u8 field_0;
    u8 field_1;
    u8 field_2;
    u8 field_3;
    u8 field_4;
    u8 field_5;
    u8 field_6;
    u8 field_7;
    u8 field_8;
    u8 field_9[0x8];
};
PKMN_OFFSET_ASSERT(Unk_1739780_Arg1, field_0, 0x0);
PKMN_OFFSET_ASSERT(Unk_1739780_Arg1, field_1, 0x1);
PKMN_OFFSET_ASSERT(Unk_1739780_Arg1, field_2, 0x2);
PKMN_OFFSET_ASSERT(Unk_1739780_Arg1, field_3, 0x3);
PKMN_OFFSET_ASSERT(Unk_1739780_Arg1, field_4, 0x4);
PKMN_OFFSET_ASSERT(Unk_1739780_Arg1, field_5, 0x5);
PKMN_OFFSET_ASSERT(Unk_1739780_Arg1, field_6, 0x6);
PKMN_OFFSET_ASSERT(Unk_1739780_Arg1, field_7, 0x7);
PKMN_OFFSET_ASSERT(Unk_1739780_Arg1, field_8, 0x8);
PKMN_OFFSET_ASSERT(Unk_1739780_Arg1, field_9, 0x9);
struct Unk_1739780_Arg1_9 {
    u8 field_0;
    u8 field_1;
    u8 field_2;
    u8 field_3;
    u8 field_4;
    u8 field_5;
    u8 field_6;
    u8 field_7;
};
PKMN_OFFSET_ASSERT(Unk_1739780_Arg1_9, field_0, 0x0);
PKMN_OFFSET_ASSERT(Unk_1739780_Arg1_9, field_1, 0x1);
PKMN_OFFSET_ASSERT(Unk_1739780_Arg1_9, field_2, 0x2);
PKMN_OFFSET_ASSERT(Unk_1739780_Arg1_9, field_3, 0x3);
PKMN_OFFSET_ASSERT(Unk_1739780_Arg1_9, field_4, 0x4);
PKMN_OFFSET_ASSERT(Unk_1739780_Arg1_9, field_5, 0x5);
PKMN_OFFSET_ASSERT(Unk_1739780_Arg1_9, field_6, 0x6);
PKMN_OFFSET_ASSERT(Unk_1739780_Arg1_9, field_7, 0x7);
struct Unk_17420d0_Local68 {
    u32 _0[0x2];
    u16 field_8;
    u16 field_a;
    u32 field_c;
    u32 field_10;
    u16 field_14;
    u16 field_16;
    u32 field_18;
    u8 _1c[0x8];
};
PKMN_OFFSET_ASSERT(Unk_17420d0_Local68, field_8, 0x8);
PKMN_OFFSET_ASSERT(Unk_17420d0_Local68, field_a, 0xa);
PKMN_OFFSET_ASSERT(Unk_17420d0_Local68, field_c, 0xc);
PKMN_OFFSET_ASSERT(Unk_17420d0_Local68, field_10, 0x10);
PKMN_OFFSET_ASSERT(Unk_17420d0_Local68, field_14, 0x14);
PKMN_OFFSET_ASSERT(Unk_17420d0_Local68, field_16, 0x16);
PKMN_OFFSET_ASSERT(Unk_17420d0_Local68, field_18, 0x18);
struct Unk_17420d0_Arg1 {
    u32 field_0;
    u16 field_4;
    u8 _6[0x2];
    u32 field_8;
    u16 field_c;
    u8 _e[0x2];
    u32 field_10;
    u16 field_14;
    u8 _16[0x2];
    u32 field_18;
    u8 _1c[0x4];
    void* field_20;
    u16 field_28;
    u8 _2a[0x2];
    u32 field_2c;
    u64 field_30;
};
PKMN_OFFSET_ASSERT(Unk_17420d0_Arg1, field_0, 0x0);
PKMN_OFFSET_ASSERT(Unk_17420d0_Arg1, field_4, 0x4);
PKMN_OFFSET_ASSERT(Unk_17420d0_Arg1, field_8, 0x8);
PKMN_OFFSET_ASSERT(Unk_17420d0_Arg1, field_c, 0xc);
PKMN_OFFSET_ASSERT(Unk_17420d0_Arg1, field_10, 0x10);
PKMN_OFFSET_ASSERT(Unk_17420d0_Arg1, field_14, 0x14);
PKMN_OFFSET_ASSERT(Unk_17420d0_Arg1, field_18, 0x18);
PKMN_OFFSET_ASSERT(Unk_17420d0_Arg1, field_20, 0x20);
PKMN_OFFSET_ASSERT(Unk_17420d0_Arg1, field_28, 0x28);
PKMN_OFFSET_ASSERT(Unk_17420d0_Arg1, field_2c, 0x2c);
PKMN_OFFSET_ASSERT(Unk_17420d0_Arg1, field_30, 0x30);
struct __attribute__((visibility("hidden"))) Unk_2460938 {
    virtual void vf0();
    virtual void vf1();
    virtual void vf2();
    Unk_2460938() {}
};
struct Unk_174fc50_Self {
    u64 _0[0x1];
    u64 field_8;
    u64 field_10;
    s64 field_18;
};
PKMN_OFFSET_ASSERT(Unk_174fc50_Self, field_8, 0x8);
PKMN_OFFSET_ASSERT(Unk_174fc50_Self, field_10, 0x10);
PKMN_OFFSET_ASSERT(Unk_174fc50_Self, field_18, 0x18);
u16 Unk_1723380_get(const Unk_1723380*);
nn::pia::common::Unk_16c1200* Unk_16a8390_get(const Unk_16a8390*);
void Unk_16c1b80_update(u64, void*);
void Unk_172beb0(void*);
extern void* Unk_27fb2d8;
void Unk_173ef30(u64, u8, u32);
void Unk_173ef40(u64, u32, u32);
void Unk_173ef60(u64, u32, u32);
void Unk_1742550(void*, u64, void*);
void Unk_173ef20(u64, void*, u32, u32);
void Unk_173ef90(u64, u64, u32);

// 0x710172b2a0
nn::pia::Unk_165e060 Unk_172b2a0(void* a0, void* a1) {
    Unk_172b2a0_Self* self = static_cast<Unk_172b2a0_Self*>(a0);
    if (a1 == nullptr) {
        return nn::pia::Unk_165e060Value<0x10c07>();
    }
    if (Unk_1723380_get(static_cast<const Unk_1723380*>(a1)) <= 1) {
        return nn::pia::Unk_165e060Value<0x10c07>();
    }
    if (self->field_110 == 1) {
        return nn::pia::Unk_165e060Value<0x10c08>();
    }
    if (self->field_d0 != 1) {
        return nn::pia::Unk_165e060Value<0x10c08>();
    }
    if (self->field_d4 != 0) {
        return nn::pia::Unk_165e060Value<0x10c08>();
    }
    Unk_1655080* p0 = reinterpret_cast<Unk_1655080*>(&self->field_110);
    if (self->field_140 != 0) {
        p0->Unk_1655110();
        self->field_140 = 0;
    }
    nn::pia::Unk_165e060 l0 = self->field_18->Unk_1722a30(p0, static_cast<const Unk_1723380*>(a1));
    if (l0.m_Value == 0) {
        reinterpret_cast<nn::pia::common::Unk_1655760*>(self->field_18)->Unk_1655850(false);
        self->field_140 = 3;
        return l0;
    }
    return l0;
}

// 0x710172c280
bool Unk_172c280(void* a0, u64 a1, u32 a2, u64 a3, u32 a4) {
    Unk_172c280_Self* self = static_cast<Unk_172c280_Self*>(a0);
    nn::pia::Unk_165e060 l0 = Unk_16a8390_get(static_cast<const Unk_16a8390*>(Unk_27fb2d8))->Unk_16c15b0(a1, static_cast<u8>(a2), a3);
    if (l0.m_Value != 0) {
        nn::pia::common::Unk_16c1200* r0 = Unk_16a8390_get(static_cast<const Unk_16a8390*>(Unk_27fb2d8));
        Unk_172c280_Local60_ l1;
        l1.field_0 = 0x800000000000;
        l1.field_8 = 0;
        Unk_16c1b80_update(reinterpret_cast<u64>(r0), &l1);
    } else {
        u8 v0 = self->field_15d;
        *(&l0) = self->field_b8->Unk_1734ed0_add(a1, a4, 0, v0 == 0);
        if (v0 == 0) {
            if (self->field_1c0 != 0) {
                nn::pia::common::Unk_16580b0* p0 = reinterpret_cast<nn::pia::common::Unk_16580b0*>(self->field_198);
                u64 r1 = reinterpret_cast<nn::pia::common::Unk_16580b0*>(self->field_1b0)->Unk_16581f0();
                Unk_172c280_S0* p1;
                if (r1 != 0) {
                    p1 = reinterpret_cast<Unk_172c280_S0*>(r1 - self->field_1c4);
                } else {
                    p1 = nullptr;
                }
                p1->field_10 = 0;
                p0->Unk_16580c0(reinterpret_cast<nn::pia::common::Unk_16580b0_node*>(p0), reinterpret_cast<nn::pia::common::Unk_16580b0_node*>(p1));
                p1->field_10 = a1;
            }
            Unk_172beb0(self);
            u64 v1 = self->field_a0;
            if (v1 != 0) {
                reinterpret_cast<void (*)(u32, u64, u64)>(v1)(0, a1, self->field_a8);
            }
            Unk_16a8390_get(static_cast<const Unk_16a8390*>(Unk_27fb2d8))->Unk_16c1690(a1, true);
        }
    }
    return l0.m_Value == 0;
}

// 0x7101739780
nn::pia::Unk_165e060 Unk_1739780(void* a0, void* a1, void* a2, u32 a3) {
    Unk_1739780_Self* self = static_cast<Unk_1739780_Self*>(a0);
    Unk_1739780_Arg1* p1_ = static_cast<Unk_1739780_Arg1*>(a1);
    u32* p2_ = static_cast<u32*>(a2);
    if (p1_ == nullptr) {
        return nn::pia::Unk_165e060Value<0x10c07>();
    }
    if (p2_ == nullptr) {
        return nn::pia::Unk_165e060Value<0x10c07>();
    }
    if (self->vf4() > a3) {
        return nn::pia::Unk_165e060Value<0x10c07>();
    }
    p1_->field_0 = self->field_8;
    p1_->field_1 = self->field_9;
    u16 v0 = self->field_a;
    p1_->field_2 = v0 >> 8;
    p1_->field_3 = v0;
    u16 v1 = self->field_c;
    p1_->field_4 = v1 >> 8;
    p1_->field_5 = v1;
    u16 v2 = self->field_e;
    p1_->field_6 = v2 >> 8;
    p1_->field_7 = v2;
    p1_->field_8 = self->field_10;
    Unk_1739780_Arg1_9* p1;
    if (self->field_10 != 0) {
        Unk_1739780_Arg1_9* p0 = reinterpret_cast<Unk_1739780_Arg1_9*>(p1_->field_9);
        u64 v3 = 0;
        do {
            u64 v4 = reinterpret_cast<u64*>(self->field_18)[v3];
            p0->field_0 = static_cast<u32>(v4 >> 0x38);
            p0->field_1 = static_cast<u32>(v4 >> 0x30);
            p0->field_2 = static_cast<u32>(v4 >> 0x28);
            p0->field_3 = static_cast<u32>(v4 >> 0x20);
            p0->field_4 = static_cast<u32>(v4 >> 0x18);
            p0->field_5 = static_cast<u32>(v4 >> 0x10);
            p0->field_6 = static_cast<u32>(v4 >> 8);
            p0->field_7 = static_cast<u32>(v4);
            p0 = p0 + 1;
            v3 = v3 + 1;
        } while (v3 < static_cast<u64>(self->field_10));
        p1 = p0;
    } else {
        p1 = reinterpret_cast<Unk_1739780_Arg1_9*>(p1_->field_9);
    }
    *p2_ = static_cast<u32>(reinterpret_cast<u64>(p1)) - static_cast<u32>(reinterpret_cast<u64>(p1_));
    return nn::pia::Unk_165e060Value<0>();
}

// 0x71017420d0
bool Unk_17420d0(void* a0, void* a1, u32 a2) {
    Unk_17420d0_Arg1* p1_ = static_cast<Unk_17420d0_Arg1*>(a1);
    u32 l0;
    l0 = 0;
    u32 v0 = p1_->field_0;
    u32 v2;
    switch (v0) {
    case 0x18:
    case 0x19:
    case 0x28:
    case 0x29: {
        if (a0 == nullptr) {
            break;
        }
        u16 v1 = p1_->field_4;
        Unk_173ef30(reinterpret_cast<u64>(a0), static_cast<u8>(v0), 0);
        Unk_173ef30(reinterpret_cast<u64>(a0), 0, 1);
        Unk_173ef40(reinterpret_cast<u64>(a0), v1, 2);
        Unk_173ef60(reinterpret_cast<u64>(a0), a2, 4);
        v2 = 8;
        l0 = v2;
        return true;
    }
    case 0x11: {
        Unk_17420d0_Local68 l1;
        new (&l1) Unk_2460938;
        l1.field_8 = 0x11;
        l1.field_a = p1_->field_4;
        u32 v3 = p1_->field_8;
        l1.field_c = a2;
        l1.field_10 = v3;
        l1.field_14 = p1_->field_c;
        l1.field_16 = p1_->field_14;
        l1.field_18 = p1_->field_10;
        Unk_1742550(&l1, reinterpret_cast<u64>(a0), &l0);
        break;
    }
    case 0x12:
        u32 v6;
        if (a0 != nullptr) {
            u32 v4 = p1_->field_18;
            u16 v5 = p1_->field_4;
            Unk_173ef30(reinterpret_cast<u64>(a0), 0x12, 0);
            Unk_173ef30(reinterpret_cast<u64>(a0), 0, 1);
            Unk_173ef40(reinterpret_cast<u64>(a0), v5, 2);
            Unk_173ef60(reinterpret_cast<u64>(a0), a2, 4);
            Unk_173ef60(reinterpret_cast<u64>(a0), v4, 8);
            l0 = 0xc;
            v6 = 0xc;
        } else {
            v6 = 0;
        }
        Unk_173ef20(reinterpret_cast<u64>(a0), p1_->field_20, v6, p1_->field_28);
        l0 = v6 + p1_->field_28;
        break;
    case 0x21: {
        if (a0 == nullptr) {
            break;
        }
        u64 v7 = p1_->field_30;
        u32 v8 = p1_->field_2c;
        u16 v9 = p1_->field_4;
        Unk_173ef30(reinterpret_cast<u64>(a0), 0x21, 0);
        Unk_173ef30(reinterpret_cast<u64>(a0), 0, 1);
        Unk_173ef40(reinterpret_cast<u64>(a0), v9, 2);
        Unk_173ef60(reinterpret_cast<u64>(a0), a2, 4);
        Unk_173ef60(reinterpret_cast<u64>(a0), v8, 8);
        Unk_173ef90(reinterpret_cast<u64>(a0), v7, 0xc);
        v2 = 0x14;
        l0 = v2;
        return true;
    }
    default:
        return false;
    }
    return true;
}

// 0x710174fc50
void Unk_174fc50(void* a0, u64 a1, u64 a2) {
    Unk_174fc50_Self* self = static_cast<Unk_174fc50_Self*>(a0);
    u64 v0 = self->field_8;
    if (v0 == 0) {
        return;
    }
    u64 v1 = self->field_10;
    s64 v2 = self->field_18;
    s64 v3 = v2 & 1;
    if ((v3 | v1) == 0) {
        return;
    }
    void** p0 = reinterpret_cast<void**>(static_cast<u8*>(reinterpret_cast<void*>(v0)) + (v2 >> 1));
    u64 v5;
    if (v3 != 0) {
        u64 v4 = *reinterpret_cast<u64*>(static_cast<u8*>(*p0) + v1);
        v5 = v4;
    } else {
        v5 = v1;
    }
    reinterpret_cast<void (*)(void*, u64, u64)>(v5)(p0, a1, a2);
}
