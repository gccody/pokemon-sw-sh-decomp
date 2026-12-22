// Scope: common
// Lifted from the original's instructions by tools/liftgen.py: placeholder
// types and names. Rename and move once the owning classes are known.
#include <stdlib.h>
#include <types.h>
#include <new>

struct Unk_7dfde0_Args;
namespace nn {
namespace os {
struct TlsSlot {
    u32 _innerValue;
};
}  // namespace os
}  // namespace nn
struct Unk_7e38e0_Arg1;
struct Unk_7e38e0_Local58 {
    Unk_7e38e0_Arg1* field_0;
    u64 field_8;
    u64 field_10;
};
PKMN_OFFSET_ASSERT(Unk_7e38e0_Local58, field_0, 0x0);
PKMN_OFFSET_ASSERT(Unk_7e38e0_Local58, field_8, 0x8);
PKMN_OFFSET_ASSERT(Unk_7e38e0_Local58, field_10, 0x10);
struct Unk_7dfde0;
struct Unk_7e38e0_Arg1 {
    virtual void vf0();
    virtual void vf1();
    virtual Unk_7dfde0* vf2(u64, u64);
};
struct Unk_17e9010_Result {
    u8 _0[0x80];
    u64 field_80;
};
PKMN_OFFSET_ASSERT(Unk_17e9010_Result, field_80, 0x80);
struct Unk_7dfde0 {
    Unk_7dfde0(const Unk_7dfde0_Args&);
    ~Unk_7dfde0();
};
struct Unk_7e38e0_Self_610;
struct Unk_7e38e0_Self {
    u8 _0[0x60];
    u64 field_60;
    u64 field_68;
    u8 _70[0x598];
    Unk_7dfde0* field_608;
    Unk_7e38e0_Self_610* field_610;
    u64 field_618;
    u64 field_620;
};
PKMN_OFFSET_ASSERT(Unk_7e38e0_Self, field_60, 0x60);
PKMN_OFFSET_ASSERT(Unk_7e38e0_Self, field_68, 0x68);
PKMN_OFFSET_ASSERT(Unk_7e38e0_Self, field_608, 0x608);
PKMN_OFFSET_ASSERT(Unk_7e38e0_Self, field_610, 0x610);
PKMN_OFFSET_ASSERT(Unk_7e38e0_Self, field_618, 0x618);
PKMN_OFFSET_ASSERT(Unk_7e38e0_Self, field_620, 0x620);
struct Unk_7e38e0_Self_610 {
    virtual void vf0();
    virtual void vf1();
    virtual void vf2();
    virtual void vf3(void*, u64, u64);
};
struct Unk_7e7800_Self_5e8;
struct Unk_7e7800_Self_5f0;
struct Unk_7e7800_Self_610;
struct Unk_7e7800_Self {
    u8 _0[0x5e8];
    Unk_7e7800_Self_5e8* field_5e8;
    Unk_7e7800_Self_5f0* field_5f0;
    u64 field_5f8;
    u64 field_600;
    Unk_7dfde0* field_608;
    Unk_7e7800_Self_610* field_610;
    u64 field_618;
    u64 field_620;
};
PKMN_OFFSET_ASSERT(Unk_7e7800_Self, field_5e8, 0x5e8);
PKMN_OFFSET_ASSERT(Unk_7e7800_Self, field_5f0, 0x5f0);
PKMN_OFFSET_ASSERT(Unk_7e7800_Self, field_5f8, 0x5f8);
PKMN_OFFSET_ASSERT(Unk_7e7800_Self, field_600, 0x600);
PKMN_OFFSET_ASSERT(Unk_7e7800_Self, field_608, 0x608);
PKMN_OFFSET_ASSERT(Unk_7e7800_Self, field_610, 0x610);
PKMN_OFFSET_ASSERT(Unk_7e7800_Self, field_618, 0x618);
PKMN_OFFSET_ASSERT(Unk_7e7800_Self, field_620, 0x620);
struct Unk_7e7800_Self_610 {
    virtual void vf0();
    virtual void vf1();
    virtual void vf2();
    virtual void vf3(void*, u64, u64);
};
struct Unk_7e7800_Self_5e8 {
    virtual void vf0();
};
struct Unk_7e7800_Self_5f0 {
    virtual void vf0();
    virtual void vf1();
    virtual void vf2();
    virtual void vf3(void*, u64, u64);
};
struct Unk_23ac230_0 {
    virtual void vf0();
    virtual void vf1();
    virtual void vf2();
    virtual void vf3();
    virtual void vf4();
    u8 _8[0x40];
};
struct Unk_23ac230_48 {
    virtual void vf48_0();
    virtual void vf48_1();
    virtual void vf48_2();
    virtual void vf48_3();
};
struct Unk_23ac230 : Unk_23ac230_0, Unk_23ac230_48 {
    void vf0();
    Unk_23ac230() {}
};
struct Unk_7e78b0_Self_5e8;
struct Unk_7e78b0_Self_5f0;
struct Unk_7e78b0_Self_610;
struct Unk_7e78b0_Self {
    u8 _0[0x5e8];
    Unk_7e78b0_Self_5e8* field_5e8;
    Unk_7e78b0_Self_5f0* field_5f0;
    u64 field_5f8;
    u64 field_600;
    Unk_7dfde0* field_608;
    Unk_7e78b0_Self_610* field_610;
    u64 field_618;
    u64 field_620;
};
PKMN_OFFSET_ASSERT(Unk_7e78b0_Self, field_5e8, 0x5e8);
PKMN_OFFSET_ASSERT(Unk_7e78b0_Self, field_5f0, 0x5f0);
PKMN_OFFSET_ASSERT(Unk_7e78b0_Self, field_5f8, 0x5f8);
PKMN_OFFSET_ASSERT(Unk_7e78b0_Self, field_600, 0x600);
PKMN_OFFSET_ASSERT(Unk_7e78b0_Self, field_608, 0x608);
PKMN_OFFSET_ASSERT(Unk_7e78b0_Self, field_610, 0x610);
PKMN_OFFSET_ASSERT(Unk_7e78b0_Self, field_618, 0x618);
PKMN_OFFSET_ASSERT(Unk_7e78b0_Self, field_620, 0x620);
struct Unk_7e78b0_Self_610 {
    virtual void vf0();
    virtual void vf1();
    virtual void vf2();
    virtual void vf3(void*, u64, u64);
};
struct Unk_7e78b0_Self_5e8 {
    virtual void vf0();
};
struct Unk_7e78b0_Self_5f0 {
    virtual void vf0();
    virtual void vf1();
    virtual void vf2();
    virtual void vf3(void*, u64, u64);
};
struct Unk_7e7960_S2;
struct Unk_7e7960_S3;
struct Unk_7e7960_S1;
struct Unk_7e7960_S0 {
    u8 _0[0x5e8];
    Unk_7e7960_S2* field_5e8;
    Unk_7e7960_S3* field_5f0;
    u64 field_5f8;
    u64 field_600;
    Unk_7dfde0* field_608;
    Unk_7e7960_S1* field_610;
    u64 field_618;
    u64 field_620;
};
PKMN_OFFSET_ASSERT(Unk_7e7960_S0, field_5e8, 0x5e8);
PKMN_OFFSET_ASSERT(Unk_7e7960_S0, field_5f0, 0x5f0);
PKMN_OFFSET_ASSERT(Unk_7e7960_S0, field_5f8, 0x5f8);
PKMN_OFFSET_ASSERT(Unk_7e7960_S0, field_600, 0x600);
PKMN_OFFSET_ASSERT(Unk_7e7960_S0, field_608, 0x608);
PKMN_OFFSET_ASSERT(Unk_7e7960_S0, field_610, 0x610);
PKMN_OFFSET_ASSERT(Unk_7e7960_S0, field_618, 0x618);
PKMN_OFFSET_ASSERT(Unk_7e7960_S0, field_620, 0x620);
struct Unk_7e7960_S1 {
    virtual void vf0();
    virtual void vf1();
    virtual void vf2();
    virtual void vf3(void*, u64, u64);
};
struct Unk_7e7960_S2 {
    virtual void vf0();
};
struct Unk_7e7960_S3 {
    virtual void vf0();
    virtual void vf1();
    virtual void vf2();
    virtual void vf3(void*, u64, u64);
};
namespace nn {
namespace os {
Unk_17e9010_Result* GetTlsValue(nn::os::TlsSlot);
}
}  // namespace nn
extern u32 Unk_2771620;

// 0x71007e38e0
void Unk_7e38e0(void* a0, void* a1) {
    Unk_7e38e0_Self* self = static_cast<Unk_7e38e0_Self*>(a0);
    Unk_7e38e0_Arg1* p1_ = static_cast<Unk_7e38e0_Arg1*>(a1);
    u64 v0 = self->field_60;
    Unk_7e38e0_Local58 l0;
    l0.field_0 = p1_;
    l0.field_8 = v0;
    l0.field_10 = self->field_68;
    Unk_7dfde0* r0 = p1_->vf2(0x190, 8);
    Unk_17e9010_Result* r1 = nn::os::GetTlsValue(nn::os::TlsSlot{Unk_2771620});
    u64 v1 = r1->field_80;
    if (v1 >= 0x10) {
        abort();
    }
    reinterpret_cast<u64*>(r1)[v1] = reinterpret_cast<u64>(p1_);
    ++r1->field_80;
    new (r0) Unk_7dfde0(*reinterpret_cast<Unk_7dfde0_Args*>(&l0));
    --r1->field_80;
    Unk_7dfde0* p0 = self->field_608;
    self->field_608 = r0;
    Unk_7e38e0_Arg1** p1;
    u64* p2;
    u64* p3;
    if (p0 != nullptr) {
        p0->~Unk_7dfde0();
        self->field_610->vf3(p0, self->field_618, self->field_620);
        p1 = reinterpret_cast<Unk_7e38e0_Arg1**>(&self->field_610);
        p2 = &self->field_618;
        p3 = &self->field_620;
    } else {
        p1 = reinterpret_cast<Unk_7e38e0_Arg1**>(&self->field_610);
        p2 = &self->field_618;
        p3 = &self->field_620;
    }
    *p1 = p1_;
    *p2 = 0x190;
    *p3 = 8;
}

// 0x71007e7800
void Unk_7e7800(void* a0) {
    Unk_7e7800_Self* self = static_cast<Unk_7e7800_Self*>(a0);
    Unk_7dfde0* p0 = self->field_608;
    new (self) Unk_23ac230;
    self->field_608 = nullptr;
    if (p0 != nullptr) {
        p0->~Unk_7dfde0();
        self->field_610->vf3(p0, self->field_618, self->field_620);
    }
    Unk_7e7800_Self_5e8* p1 = self->field_5e8;
    self->field_5e8 = nullptr;
    if (p1 == nullptr) {
        return;
    }
    p1->vf0();
    self->field_5f0->vf3(p1, self->field_5f8, self->field_600);
}

// 0x71007e78b0
void Unk_7e78b0(void* a0) {
    Unk_7e78b0_Self* self = static_cast<Unk_7e78b0_Self*>(a0);
    Unk_7dfde0* p0 = self->field_608;
    new (self) Unk_23ac230;
    self->field_608 = nullptr;
    if (p0 != nullptr) {
        p0->~Unk_7dfde0();
        self->field_610->vf3(p0, self->field_618, self->field_620);
    }
    Unk_7e78b0_Self_5e8* p1 = self->field_5e8;
    self->field_5e8 = nullptr;
    if (p1 == nullptr) {
        return;
    }
    p1->vf0();
    self->field_5f0->vf3(p1, self->field_5f8, self->field_600);
}

// 0x71007e7960
void Unk_7e7960(void* a0) {
    Unk_7e7960_S0* self = reinterpret_cast<Unk_7e7960_S0*>(static_cast<u8*>(a0) - 0x48);
    Unk_7dfde0* p0 = self->field_608;
    new (self) Unk_23ac230;
    self->field_608 = nullptr;
    if (p0 != nullptr) {
        p0->~Unk_7dfde0();
        self->field_610->vf3(p0, self->field_618, self->field_620);
    }
    Unk_7e7960_S2* p1 = self->field_5e8;
    self->field_5e8 = nullptr;
    if (p1 == nullptr) {
        return;
    }
    p1->vf0();
    self->field_5f0->vf3(p1, self->field_5f8, self->field_600);
}
