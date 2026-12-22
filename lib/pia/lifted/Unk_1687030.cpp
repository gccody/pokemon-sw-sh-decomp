// Scope: common
// Lifted from the original's instructions by tools/liftgen.py: placeholder
// types and names. Rename and move once the owning classes are known.
#include <types.h>
#include <pia/common/Unk_165e060.h>

inline void* operator new(decltype(sizeof(0)), void* place) noexcept { return place; }

namespace nn { namespace pia { struct Unk_1652c70; } }
namespace nn { namespace pia { namespace common { struct StepSequenceJob; } } }
namespace nn { namespace pia { namespace local { struct LocalAddress; } } }
struct nn::pia::local::LocalAddress {
    virtual ~LocalAddress();
    virtual void vf2();
    LocalAddress();
    u8 field_8[0x20];
    u16 field_28;
};
PKMN_OFFSET_ASSERT(nn::pia::local::LocalAddress, field_8, 0x8);
PKMN_OFFSET_ASSERT(nn::pia::local::LocalAddress, field_28, 0x28);
struct nn::pia::Unk_1652c70 {
    Unk_1652c70();
};
struct nn::pia::common::StepSequenceJob {
    virtual ~StepSequenceJob();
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
    StepSequenceJob();
    u8 _8[0x50];
};
struct Unk_2459be0_Base : nn::pia::common::StepSequenceJob {
    ~Unk_2459be0_Base();
    Unk_2459be0_Base();
    u64 field_58;
};
PKMN_OFFSET_ASSERT(Unk_2459be0_Base, field_58, 0x58);
struct Unk_2459be0 : Unk_2459be0_Base {
    ~Unk_2459be0();
    Unk_2459be0(u64);
    u32 field_60;
    u16 field_64;
    u8 _66[0x2];
    u64 field_68;
    u64 field_70;
    bool field_78;
    u8 _79[0x7];
    u8 field_80[0x8];
};
PKMN_OFFSET_ASSERT(Unk_2459be0, field_60, 0x60);
PKMN_OFFSET_ASSERT(Unk_2459be0, field_64, 0x64);
PKMN_OFFSET_ASSERT(Unk_2459be0, field_68, 0x68);
PKMN_OFFSET_ASSERT(Unk_2459be0, field_70, 0x70);
PKMN_OFFSET_ASSERT(Unk_2459be0, field_78, 0x78);
PKMN_OFFSET_ASSERT(Unk_2459be0, field_80, 0x80);
struct Unk_1688f50_Arg1 {
    virtual void vf0();
    virtual void vf1();
    virtual void vf2();
    virtual u32 vf3();
};
struct Unk_1688f50_Self {
    virtual void vf0();
    virtual void vf1();
    virtual void vf2();
    virtual nn::pia::Unk_165e060 vf3(void*);
    u8 field_8;
    u8 _9[0x3];
    u32 field_c;
};
PKMN_OFFSET_ASSERT(Unk_1688f50_Self, field_8, 0x8);
PKMN_OFFSET_ASSERT(Unk_1688f50_Self, field_c, 0xc);
struct Unk_27fa8b8_Data {
    u8 _0[0x42];
    union { u8 field_42; struct { u8 field_42_0 : 2, : 6; }; };
};
PKMN_OFFSET_ASSERT(Unk_27fa8b8_Data, field_42, 0x42);
struct Unk_16891e0_Self {
    virtual void vf0();
    virtual void vf1();
    virtual void vf2();
    virtual void vf3();
    virtual void vf4();
    virtual nn::pia::Unk_165e060 vf5(void*);
    u8 _8[0x1];
    u8 field_9;
    u8 _a[0xe];
    void* field_18;
};
PKMN_OFFSET_ASSERT(Unk_16891e0_Self, field_9, 0x9);
PKMN_OFFSET_ASSERT(Unk_16891e0_Self, field_18, 0x18);
struct Unk_16893d0_Self {
    u64 _0[0x3];
    void* field_18;
};
PKMN_OFFSET_ASSERT(Unk_16893d0_Self, field_18, 0x18);
struct Unk_16894e0_Self {
    u64 _0[0x3];
    void* field_18;
};
PKMN_OFFSET_ASSERT(Unk_16894e0_Self, field_18, 0x18);
struct Unk_16895f0_Self {
    u64 _0[0x3];
    void* field_18;
};
PKMN_OFFSET_ASSERT(Unk_16895f0_Self, field_18, 0x18);
struct Unk_1689670_Self {
    u64 _0[0x3];
    void* field_18;
};
PKMN_OFFSET_ASSERT(Unk_1689670_Self, field_18, 0x18);
struct Unk_1689780_Self {
    u64 _0[0x3];
    void* field_18;
};
PKMN_OFFSET_ASSERT(Unk_1689780_Self, field_18, 0x18);
struct Unk_16898e0_Self {
    u64 _0[0x3];
    void* field_18;
};
PKMN_OFFSET_ASSERT(Unk_16898e0_Self, field_18, 0x18);
struct Unk_1689960_Self {
    u64 _0[0x3];
    void* field_18;
};
PKMN_OFFSET_ASSERT(Unk_1689960_Self, field_18, 0x18);
void Unk_16609d0(void*);
extern Unk_27fa8b8_Data Unk_27fa8b8;
void Unk_16971f0(void*, void*);
nn::pia::Unk_165e060 Unk_1696700_call(void*);
nn::pia::Unk_165e060 Unk_16968f0_call(void*);
nn::pia::Unk_165e060 Unk_1696ca0_call(void*);
nn::pia::Unk_165e060 Unk_1696cb0_call(void*);
nn::pia::Unk_165e060 Unk_1696db0_call(void*);
nn::pia::Unk_165e060 Unk_1696fb0_call(void*);
nn::pia::Unk_165e060 Unk_1696fc0_call(void*);
inline Unk_2459be0_Base::Unk_2459be0_Base() : nn::pia::common::StepSequenceJob() {
    field_58 = 0;
}

// 0x7101687030
nn::pia::local::LocalAddress::LocalAddress() {
    new (reinterpret_cast<nn::pia::Unk_1652c70*>(field_8)) nn::pia::Unk_1652c70();
    field_28 = 0;
}

// 0x7101687440
Unk_2459be0::Unk_2459be0(u64 a0) : Unk_2459be0_Base() {
    field_64 = 0;
    field_68 = 0;
    field_70 = a0;
    field_60 = 0xa;
    field_78 = false;
    Unk_16609d0(field_80);
}

// 0x7101688f50
nn::pia::Unk_165e060 Unk_1688f50(void* a0, void* a1) {
    Unk_1688f50_Self* self = static_cast<Unk_1688f50_Self*>(a0);
    Unk_1688f50_Arg1* p1_ = static_cast<Unk_1688f50_Arg1*>(a1);
    if (self->field_8 != 0) {
        return nn::pia::Unk_165e060Value<0x10c02>();
    }
    self->field_c = p1_->vf3();
    nn::pia::Unk_165e060 l0 = self->vf3(p1_);
    if (l0.m_Value != 0) {
        return l0;
    }
    self->field_8 = 1;
    Unk_27fa8b8.field_42_0 = 0;
    return nn::pia::Unk_165e060Value<0>();
}

// 0x71016891e0
nn::pia::Unk_165e060 Unk_16891e0(void* a0, void* a1) {
    Unk_16891e0_Self* self = static_cast<Unk_16891e0_Self*>(a0);
    void* p0 = self->field_18;
    if (p0 == nullptr || self->field_9 != 0) {
        return nn::pia::Unk_165e060Value<0x10c08>();
    }
    Unk_16971f0(p0, a1);
    nn::pia::Unk_165e060 l0 = self->vf5(a1);
    if (l0.m_Value == 0) {
        self->field_9 = 1;
        return nn::pia::Unk_165e060Value<0>();
    }
    return l0;
}

// 0x71016893d0
nn::pia::Unk_165e060 Unk_16893d0(void* a0) {
    Unk_16893d0_Self* self = static_cast<Unk_16893d0_Self*>(a0);
    void* p0 = self->field_18;
    if (p0 != nullptr) {
        return Unk_1696700_call(p0);
    }
    return nn::pia::Unk_165e060Value<0x10c08>();
}

// 0x71016894e0
nn::pia::Unk_165e060 Unk_16894e0(void* a0) {
    Unk_16894e0_Self* self = static_cast<Unk_16894e0_Self*>(a0);
    void* p0 = self->field_18;
    if (p0 != nullptr) {
        return Unk_16968f0_call(p0);
    }
    return nn::pia::Unk_165e060Value<0x10c08>();
}

// 0x71016895f0
nn::pia::Unk_165e060 Unk_16895f0(void* a0) {
    Unk_16895f0_Self* self = static_cast<Unk_16895f0_Self*>(a0);
    void* p0 = self->field_18;
    if (p0 != nullptr) {
        return Unk_1696ca0_call(p0);
    }
    return nn::pia::Unk_165e060Value<0x10c08>();
}

// 0x7101689670
nn::pia::Unk_165e060 Unk_1689670(void* a0) {
    Unk_1689670_Self* self = static_cast<Unk_1689670_Self*>(a0);
    void* p0 = self->field_18;
    if (p0 != nullptr) {
        return Unk_1696cb0_call(p0);
    }
    return nn::pia::Unk_165e060Value<0x10c08>();
}

// 0x7101689780
nn::pia::Unk_165e060 Unk_1689780(void* a0) {
    Unk_1689780_Self* self = static_cast<Unk_1689780_Self*>(a0);
    void* p0 = self->field_18;
    if (p0 != nullptr) {
        return Unk_1696db0_call(p0);
    }
    return nn::pia::Unk_165e060Value<0x10c08>();
}

// 0x71016898e0
nn::pia::Unk_165e060 Unk_16898e0(void* a0) {
    Unk_16898e0_Self* self = static_cast<Unk_16898e0_Self*>(a0);
    void* p0 = self->field_18;
    if (p0 != nullptr) {
        return Unk_1696fb0_call(p0);
    }
    return nn::pia::Unk_165e060Value<0x10c08>();
}

// 0x7101689960
nn::pia::Unk_165e060 Unk_1689960(void* a0) {
    Unk_1689960_Self* self = static_cast<Unk_1689960_Self*>(a0);
    void* p0 = self->field_18;
    if (p0 != nullptr) {
        return Unk_1696fc0_call(p0);
    }
    return nn::pia::Unk_165e060Value<0x10c08>();
}
