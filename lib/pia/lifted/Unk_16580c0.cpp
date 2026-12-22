// Scope: common
// Lifted from the original's instructions by tools/liftgen.py: placeholder
// types and names. Rename and move once the owning classes are known.
#include <types.h>
#include <pia/common/Unk_165e060.h>
#include <types.h>

inline void* operator new(decltype(sizeof(0)), void* place) noexcept { return place; }

struct Unk_1655190;
struct Unk_16621d0;
struct Unk_1678310;
namespace nn { namespace pia { namespace common { struct StepSequenceJob; } } }
namespace nn { namespace pia { namespace common { struct Unk_16580b0; } } }
namespace nn { namespace pia { namespace common { struct Unk_16580b0_node; } } }
namespace nn { namespace pia { namespace lan { struct LanSessionSearchCriteria; } } }
struct Unk_16580c0_Arg1 {
    Unk_16580c0_Arg1* field_0;
    Unk_16580c0_Arg1* field_8;
};
PKMN_OFFSET_ASSERT(Unk_16580c0_Arg1, field_0, 0x0);
PKMN_OFFSET_ASSERT(Unk_16580c0_Arg1, field_8, 0x8);
struct nn::pia::common::Unk_16580b0 {
    void Unk_16580c0(nn::pia::common::Unk_16580b0_node*, nn::pia::common::Unk_16580b0_node*);
    u8 _0[0x10];
    u32 field_10;
};
PKMN_OFFSET_ASSERT(nn::pia::common::Unk_16580b0, field_10, 0x10);
struct Unk_1659e40_Self {
    u16 field_0;
    u8 _2[0x2];
    u16 field_4;
    u8 _6[0x386];
    u32 field_38c;
};
PKMN_OFFSET_ASSERT(Unk_1659e40_Self, field_0, 0x0);
PKMN_OFFSET_ASSERT(Unk_1659e40_Self, field_4, 0x4);
PKMN_OFFSET_ASSERT(Unk_1659e40_Self, field_38c, 0x38c);
struct Unk_1660980_Self {
    u8 _0[0x5f0];
    u32 field_5f0;
};
PKMN_OFFSET_ASSERT(Unk_1660980_Self, field_5f0, 0x5f0);
struct Unk_1662520_Self {
    u8 _0[0x8];
    u8 field_8[0x8];
};
PKMN_OFFSET_ASSERT(Unk_1662520_Self, field_8, 0x8);
struct Unk_1663d60_Self {
    u8 _0[0xa0];
    u64 field_a0;
};
PKMN_OFFSET_ASSERT(Unk_1663d60_Self, field_a0, 0xa0);
struct Unk_1655080 {
    void Unk_1655220(nn::pia::Unk_165e060);
    void Unk_16551b0(nn::pia::Unk_165e060);
};
struct Unk_1665150_Self {
    u8 _0[0x16d8];
    Unk_1655080* field_16d8;
};
PKMN_OFFSET_ASSERT(Unk_1665150_Self, field_16d8, 0x16d8);
struct Unk_1665690_Self {
    u8 _0[0x18];
    u8 field_18[0x16b0];
    u32 field_16c8;
    u8 _16cc[0xc];
    u32* field_16d8;
};
PKMN_OFFSET_ASSERT(Unk_1665690_Self, field_18, 0x18);
PKMN_OFFSET_ASSERT(Unk_1665690_Self, field_16c8, 0x16c8);
PKMN_OFFSET_ASSERT(Unk_1665690_Self, field_16d8, 0x16d8);
struct Unk_16664a0_Self {
    u8 _0[0x16d8];
    u32* field_16d8;
};
PKMN_OFFSET_ASSERT(Unk_16664a0_Self, field_16d8, 0x16d8);
struct Unk_16676c0_Self {
    u8 _0[0x2c];
    u16 field_2c;
    u8 _2e[0xc];
    u16 field_3a;
    u8 _3c[0x8];
    bool field_44;
};
PKMN_OFFSET_ASSERT(Unk_16676c0_Self, field_2c, 0x2c);
PKMN_OFFSET_ASSERT(Unk_16676c0_Self, field_3a, 0x3a);
PKMN_OFFSET_ASSERT(Unk_16676c0_Self, field_44, 0x44);
struct nn::pia::common::StepSequenceJob {
    ~StepSequenceJob();
    u8 _0[0x60];
    u8 field_60[0xab8];
    u8 field_b18[0x270];
    u8 field_d88[0x8];
};
PKMN_OFFSET_ASSERT(nn::pia::common::StepSequenceJob, field_60, 0x60);
PKMN_OFFSET_ASSERT(nn::pia::common::StepSequenceJob, field_b18, 0xb18);
PKMN_OFFSET_ASSERT(nn::pia::common::StepSequenceJob, field_d88, 0xd88);
struct nn::pia::lan::LanSessionSearchCriteria {
    ~LanSessionSearchCriteria();
};
struct Unk_24586f8 {
    virtual ~Unk_24586f8();
    virtual void vf2();
    virtual void vf3();
    virtual void vf4();
    virtual void vf5();
    Unk_24586f8() {}
};
struct Unk_167ba50_Self {
    u8 _0[0x2c];
    u8 field_2c[0x180];
    u32 field_1ac;
};
PKMN_OFFSET_ASSERT(Unk_167ba50_Self, field_2c, 0x2c);
PKMN_OFFSET_ASSERT(Unk_167ba50_Self, field_1ac, 0x1ac);
extern "C" void* memset(void*, int, unsigned long);
namespace nn { namespace pia { u16 Unk_165ad50(); }}
s32 Unk_171b080(u32);
void Unk_1661b30(void*, void*);
void* Unk_16620c0_get();
bool Unk_1662340(void*);
u32 Unk_172be20(void*);
extern void* Unk_27fc0a8;
bool Unk_1673610(void*);
void* Unk_16621d0_get(const Unk_16621d0*);
void Unk_1678310_set(Unk_1678310*, bool);
void Unk_1655190_update(Unk_1655190*);
nn::pia::Unk_165e060 Unk_1674ee0(void*, void*, void*, u32);
void Unk_1655170_update(u64);
void Unk_165af80_update(u64);
extern "C" void* memcpy(void*, const void*, unsigned long);

// 0x71016580c0
void nn::pia::common::Unk_16580b0::Unk_16580c0(nn::pia::common::Unk_16580b0_node* a0, nn::pia::common::Unk_16580b0_node* a1) {
    Unk_16580c0_Arg1* p1_ = reinterpret_cast<Unk_16580c0_Arg1*>(a0);
    Unk_16580c0_Arg1* p2_ = reinterpret_cast<Unk_16580c0_Arg1*>(a1);
    p2_->field_0 = p1_->field_0;
    p2_->field_8 = p1_;
    p1_->field_0->field_8 = p2_;
    p1_->field_0 = p2_;
    ++field_10;
}

// 0x7101659e40
void Unk_1659e40(void* a0) {
    Unk_1659e40_Self* self = static_cast<Unk_1659e40_Self*>(a0);
    memset(self, 0xff, 0x390);
    self->field_0 = 0x116;
    self->field_4 = nn::pia::Unk_165ad50();
    self->field_38c = 0x5069614d;
}

// 0x7101660980
u32 Unk_1660980(void* a0) {
    Unk_1660980_Self* self = static_cast<Unk_1660980_Self*>(a0);
    s32 r0 = Unk_171b080(self->field_5f0);
    return r0 > 1 ? r0 : 1;
}

// 0x7101662520
nn::pia::Unk_165e060 Unk_1662520(void* a0, void* a1) {
    Unk_1662520_Self* self = static_cast<Unk_1662520_Self*>(a0);
    if (a1 != nullptr) {
        Unk_1661b30(self->field_8, a1);
        return nn::pia::Unk_165e060Value<0>();
    }
    return nn::pia::Unk_165e060Value<0x10c07>();
}

// 0x7101663d60
nn::pia::Unk_165e060 Unk_1663d60(void* a0, u64 a1) {
    Unk_1663d60_Self* self = static_cast<Unk_1663d60_Self*>(a0);
    self->field_a0 = a1;
    return nn::pia::Unk_165e060Value<0>();
}

// 0x7101665150
bool Unk_1665150(void* a0) {
    Unk_1665150_Self* self = static_cast<Unk_1665150_Self*>(a0);
    void* r0 = Unk_16620c0_get();
    bool r1 = Unk_1662340(r0);
    if (!r1) {
        return false;
    }
    void* p0 = Unk_27fc0a8;
    u32 r2 = Unk_172be20(p0);
    Unk_1655080* p1 = self->field_16d8;
    if (r2 == 5) {
        p1->Unk_1655220(nn::pia::Unk_165e060Value<0xc406>());
    } else {
        p1->Unk_16551b0(nn::pia::Unk_165e060Value<0>());
    }
    self->field_16d8 = nullptr;
    return true;
}

// 0x7101665690
nn::pia::Unk_165e060 Unk_1665690(void* a0, void* a1, u32 a2) {
    Unk_1665690_Self* self = static_cast<Unk_1665690_Self*>(a0);
    u32* p1_ = static_cast<u32*>(a1);
    if (p1_ != nullptr && *p1_ != 1) {
        if (self->field_16d8 == nullptr) {
            if (self->field_16c8 != a2) {
                return nn::pia::Unk_165e060Value<0x10c07>();
            }
            if (Unk_1673610(Unk_16621d0_get(static_cast<const Unk_16621d0*>(Unk_16620c0_get())))) {
                Unk_1678310_set(reinterpret_cast<Unk_1678310*>(self->field_18), true);
                self->field_16d8 = p1_;
                Unk_1655190_update(reinterpret_cast<Unk_1655190*>(p1_));
                return nn::pia::Unk_165e060Value<0>();
            }
        }
        return nn::pia::Unk_165e060Value<0x10c08>();
    }
    return nn::pia::Unk_165e060Value<0x10c07>();
}

// 0x71016664a0
nn::pia::Unk_165e060 Unk_16664a0(void* a0, void* a1, u32) {
    Unk_16664a0_Self* self = static_cast<Unk_16664a0_Self*>(a0);
    u32* p1_ = static_cast<u32*>(a1);
    if (p1_ == nullptr || *p1_ == 1) {
        return nn::pia::Unk_165e060Value<0x10c07>();
    }
    u32* p0 = self->field_16d8;
    if (p0 == nullptr && Unk_1673610(Unk_16621d0_get(static_cast<const Unk_16621d0*>(Unk_16620c0_get())))) {
        self->field_16d8 = p1_;
        Unk_1655190_update(reinterpret_cast<Unk_1655190*>(p1_));
        return nn::pia::Unk_165e060Value<0>();
    }
    return nn::pia::Unk_165e060Value<0x10c08>();
}

// 0x71016676c0
void Unk_16676c0(void* a0) {
    Unk_16676c0_Self* self = static_cast<Unk_16676c0_Self*>(a0);
    *reinterpret_cast<u64*>(reinterpret_cast<u8*>(self) + 0x1c) = 0;
    *reinterpret_cast<u64*>(reinterpret_cast<u8*>(self) + 0x24) = 0;
    self->field_2c = 0;
    *reinterpret_cast<u64*>(reinterpret_cast<u8*>(self) + 0x2e) = 0;
    *reinterpret_cast<u32*>(reinterpret_cast<u8*>(self) + 0x36) = 0;
    self->field_3a = 0;
    *reinterpret_cast<u64*>(reinterpret_cast<u8*>(self) + 0x3c) = 0;
    self->field_44 = false;
    *reinterpret_cast<u64*>(reinterpret_cast<u8*>(self) + 0x14) = 0;
}

// 0x7101675b50
nn::pia::Unk_165e060 Unk_1675b50(void* a0, void* a1, void* a2, u32 a3) {
    nn::pia::Unk_165e060 l0 = Unk_1674ee0(a0, a1, a2, a3);
    if (l0.m_Value != 0) {
        return l0;
    }
    if (a3 <= 0xb) {
        return nn::pia::Unk_165e060Value<0x10c07>();
    }
    return nn::pia::Unk_165e060Value<0>();
}

// 0x7101675d90
void Unk_1675d90(void* a0) {
    new (a0) Unk_24586f8;
    Unk_1655170_update(reinterpret_cast<u64>(static_cast<nn::pia::common::StepSequenceJob*>(a0)->field_d88));
    reinterpret_cast<nn::pia::lan::LanSessionSearchCriteria*>(static_cast<nn::pia::common::StepSequenceJob*>(a0)->field_b18)->~LanSessionSearchCriteria();
    Unk_165af80_update(reinterpret_cast<u64>(static_cast<nn::pia::common::StepSequenceJob*>(a0)->field_60));
    static_cast<nn::pia::common::StepSequenceJob*>(a0)->~StepSequenceJob();
}

// 0x710167ba50
nn::pia::Unk_165e060 Unk_167ba50(void* a0, void* a1, u32 a2) {
    Unk_167ba50_Self* self = static_cast<Unk_167ba50_Self*>(a0);
    if (a1 == nullptr) {
        return nn::pia::Unk_165e060Value<0x10c07>();
    }
    u32 v0 = self->field_1ac;
    if (v0 == 0) {
        return nn::pia::Unk_165e060Value<0x10c08>();
    }
    if (v0 > a2) {
        return nn::pia::Unk_165e060Value<0x10c04>();
    }
    memcpy(a1, reinterpret_cast<const void*>(self->field_2c), static_cast<u64>(v0));
    return nn::pia::Unk_165e060Value<0>();
}
