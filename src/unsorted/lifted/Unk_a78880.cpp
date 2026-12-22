// Scope: common
// Lifted from the original's instructions by tools/liftgen.py: placeholder
// types and names. Rename and move once the owning classes are known.
#include <types.h>

struct Unk_239a418_Type {
    explicit Unk_239a418_Type(Unk_239a418_Type* parent) : field_0(parent) {}
    Unk_239a418_Type* field_0;
};
inline bool Unk_IsKind(Unk_239a418_Type* type, Unk_239a418_Type* kind) {
    for (; type != nullptr; type = type->field_0) {
        if (type == kind)
            return true;
    }
    return false;
}
struct Unk_a78880_Local38;
struct Unk_a78880_Self_2c8 {
    virtual void vf0();
    virtual void vf1();
    virtual Unk_a78880_Local38 vf2();
};
struct Unk_a78880_Local38_0_60 {
    virtual void* vf0();
};
struct Unk_a78880_Local38_0_48 {
    virtual void vf0();
    virtual void vf1();
    virtual void vf2();
    virtual void vf3();
};
struct Unk_a78880_Self_7d8;
struct Unk_a78880_Self {
    u64 _0[0x13];
    void* field_98;
    u8 _a0[0x18];
    void* field_b8;
    u8 _c0[0x208];
    Unk_a78880_Self_2c8* field_2c8;
    u8 _2d0[0x508];
    Unk_a78880_Self_7d8* field_7d8;
    u8 _7e0[0x100];
    void* field_8e0;
    void* field_8e8;
    void* field_8f0;
};
PKMN_OFFSET_ASSERT(Unk_a78880_Self, field_98, 0x98);
PKMN_OFFSET_ASSERT(Unk_a78880_Self, field_b8, 0xb8);
PKMN_OFFSET_ASSERT(Unk_a78880_Self, field_2c8, 0x2c8);
PKMN_OFFSET_ASSERT(Unk_a78880_Self, field_7d8, 0x7d8);
PKMN_OFFSET_ASSERT(Unk_a78880_Self, field_8e0, 0x8e0);
PKMN_OFFSET_ASSERT(Unk_a78880_Self, field_8e8, 0x8e8);
PKMN_OFFSET_ASSERT(Unk_a78880_Self, field_8f0, 0x8f0);
struct Unk_a78880_Local38_0;
struct Unk_a78880_Local38 {
    Unk_a78880_Local38() {}
    Unk_a78880_Local38(const Unk_a78880_Local38&);
    Unk_a78880_Local38_0* field_0;
};
PKMN_OFFSET_ASSERT(Unk_a78880_Local38, field_0, 0x0);
struct Unk_a78880_Local38_0 {
    u64 _0[0x9];
    u64 field_48;
    u8 _50[0x10];
    Unk_a78880_Local38_0_60* field_60;
};
PKMN_OFFSET_ASSERT(Unk_a78880_Local38_0, field_48, 0x48);
PKMN_OFFSET_ASSERT(Unk_a78880_Local38_0, field_60, 0x60);
struct Unk_a78880_S0 {
    u64 _0[0x10];
    u64 field_80;
};
PKMN_OFFSET_ASSERT(Unk_a78880_S0, field_80, 0x80);
struct Unk_a78880_S2 {
    u64 _0[0x33];
    u32 field_198;
};
PKMN_OFFSET_ASSERT(Unk_a78880_S2, field_198, 0x198);
struct Unk_a78880_S1 {
    u64 _0[0x18];
    Unk_a78880_S2* field_c0;
};
PKMN_OFFSET_ASSERT(Unk_a78880_S1, field_c0, 0xc0);
struct Unk_a78880_Self_7d8 {
    u64 _0[0x2e];
    u8 field_170;
};
PKMN_OFFSET_ASSERT(Unk_a78880_Self_7d8, field_170, 0x170);
struct Unk_23c63c8 {
    static Unk_239a418_Type* Unk_GetType();
};
bool Unk_e7e550(void*);
bool Unk_e7ea20(void*);
bool Unk_14b9450(void*);
namespace nn {
namespace diag {
namespace detail {
[[noreturn]] void AbortImpl(const char*, const char*, const char*, s32);
}
}  // namespace diag
}  // namespace nn
bool Unk_15030d0_get(u64);

// 0x7100a78880
bool Unk_a78880(void* a0) {
    Unk_a78880_Self* self = static_cast<Unk_a78880_Self*>(a0);
    void* p0 = self->field_98;
    bool v0;
    if (p0 != nullptr && !Unk_e7e550(p0)) {
        v0 = false;
    } else {
        v0 = true;
    }
    void* p1 = self->field_b8;
    bool v1;
    if (p1 != nullptr && !Unk_e7ea20(p1)) {
        v1 = false;
    } else {
        v1 = v0;
    }
    bool r0 = Unk_14b9450(self->field_8e0);
    bool r1 = Unk_14b9450(self->field_8e8);
    bool r2 = Unk_14b9450(self->field_8f0);
    Unk_a78880_Self_7d8* p2 = self->field_7d8;
    bool v2;
    if (p2 != nullptr) {
        v2 = (v1 & r0 & r1 & r2 & p2->field_170 != 0) != 0;
    } else {
        v2 = false;
    }
    Unk_a78880_Local38_0* p3;
    {
        Unk_a78880_Local38 l0 = self->field_2c8->vf2();
        p3 = l0.field_0;
    }
    if (p3 == nullptr) {
        nn::diag::detail::AbortImpl("", "", "", 0);
    }
    Unk_a78880_Local38_0_60* p4 = p3->field_60;
    Unk_a78880_S0* p5;
    if (p4 != nullptr) {
        void* r3 = p4->vf0();
        Unk_239a418_Type* r4 = Unk_23c63c8::Unk_GetType();
        if (!Unk_IsKind(static_cast<Unk_239a418_Type*>(r3), r4)) {
            p5 = nullptr;
        } else {
            p5 = reinterpret_cast<Unk_a78880_S0*>(reinterpret_cast<u64>(p4) - 0x50);
        }
    } else {
        p5 = nullptr;
    }
    reinterpret_cast<Unk_a78880_Local38_0_48*>(&p3->field_48)->vf3();
    if (p5 == nullptr) {
        nn::diag::detail::AbortImpl("", "", "", 0);
    }
    bool r5 = Unk_15030d0_get(p5->field_80);
    Unk_a78880_Local38 l1 = self->field_2c8->vf2();
    Unk_a78880_Local38_0* p6 = l1.field_0;
    if (p6 == nullptr) {
        nn::diag::detail::AbortImpl("", "", "", 0);
    }
    Unk_a78880_Local38_0_60* p7 = p6->field_60;
    Unk_a78880_S1* p8;
    if (p7 != nullptr) {
        void* r6 = p7->vf0();
        Unk_239a418_Type* r7 = Unk_23c63c8::Unk_GetType();
        if (!Unk_IsKind(static_cast<Unk_239a418_Type*>(r6), r7)) {
            p8 = nullptr;
        } else {
            p8 = reinterpret_cast<Unk_a78880_S1*>(reinterpret_cast<u64>(p7) - 0x50);
        }
    } else {
        p8 = nullptr;
    }
    reinterpret_cast<Unk_a78880_Local38_0_48*>(&p6->field_48)->vf3();
    if (p8 == nullptr) {
        nn::diag::detail::AbortImpl("", "", "", 0);
    }
    return (v2 & r5 & p8->field_c0->field_198 != 3) != 0;
}
