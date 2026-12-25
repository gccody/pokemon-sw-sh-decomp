// Scope: common
// Lifted from the original's instructions by tools/liftgen.py: placeholder
// types and names. Rename and move once the owning classes are known.
#include <arm_neon.h>
#include <types.h>
#include "gflib3/Unk_VectorMath.h"

struct Unk_23dc940;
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
struct Unk_d09940_Self_350_80_48 {
    virtual void vf0();
    virtual void vf1();
    virtual void vf2();
    virtual void vf3();
};
struct Unk_d09940_Self_350_80_60 {
    virtual Unk_239a418_Type* vf0();
};
struct Unk_d09940_S0 {
    u64 _0[0xc];
    u8 field_60;
    u8 _61[0xf];
    float32x4_t field_70;
    u8 _80[0x130];
    u32 field_1b0;
};
PKMN_OFFSET_ASSERT(Unk_d09940_S0, field_60, 0x60);
PKMN_OFFSET_ASSERT(Unk_d09940_S0, field_70, 0x70);
PKMN_OFFSET_ASSERT(Unk_d09940_S0, field_1b0, 0x1b0);
struct Unk_d09940_Self_350;
struct Unk_d09940_Self {
    u64 _0[0x14];
    float32x4_t field_a0;
    u8 _b0[0x2a0];
    Unk_d09940_Self_350* field_350;
    u8 _358[0x1bc];
    f32 field_514;
    u8 _518[0x628];
    u64 field_b40;
    u64 field_b48;
};
PKMN_OFFSET_ASSERT(Unk_d09940_Self, field_a0, 0xa0);
PKMN_OFFSET_ASSERT(Unk_d09940_Self, field_350, 0x350);
PKMN_OFFSET_ASSERT(Unk_d09940_Self, field_514, 0x514);
PKMN_OFFSET_ASSERT(Unk_d09940_Self, field_b40, 0xb40);
PKMN_OFFSET_ASSERT(Unk_d09940_Self, field_b48, 0xb48);
struct Unk_d09940_Self_350_80 {
    u64 _0[0x9];
    u64 field_48;
    u8 _50[0x10];
    Unk_d09940_Self_350_80_60* field_60;
};
PKMN_OFFSET_ASSERT(Unk_d09940_Self_350_80, field_48, 0x48);
PKMN_OFFSET_ASSERT(Unk_d09940_Self_350_80, field_60, 0x60);
struct Unk_d09940_Arg1 {
    u64 field_0;
    u64 field_8;
};
PKMN_OFFSET_ASSERT(Unk_d09940_Arg1, field_0, 0x0);
PKMN_OFFSET_ASSERT(Unk_d09940_Arg1, field_8, 0x8);
struct Unk_d09940_Self_350 {
    u64 _0[0x10];
    Unk_d09940_Self_350_80* field_80;
};
PKMN_OFFSET_ASSERT(Unk_d09940_Self_350, field_80, 0x80);
struct Unk_5cbe20 {
    static Unk_239a418_Type* Unk_GetType();
};
struct Unk_23991b0 {
    static Unk_239a418_Type* Unk_GetType() {
        static Unk_239a418_Type type(Unk_5cbe20::Unk_GetType());
        return &type;
    }
};
struct Unk_d0acd0_Self_350;
struct Unk_decfa0_Owner {
    void Unk_d0acd0(const float32x4_t&);
    u64 _0[0x14];
    float32x4_t field_a0;
    u8 _b0[0x2a0];
    Unk_d0acd0_Self_350* field_350;
    u8 _358[0x1bc];
    f32 field_514;
    u8 _518[0x628];
    u64 field_b40;
    u64 field_b48;
};
PKMN_OFFSET_ASSERT(Unk_decfa0_Owner, field_a0, 0xa0);
PKMN_OFFSET_ASSERT(Unk_decfa0_Owner, field_350, 0x350);
PKMN_OFFSET_ASSERT(Unk_decfa0_Owner, field_514, 0x514);
PKMN_OFFSET_ASSERT(Unk_decfa0_Owner, field_b40, 0xb40);
PKMN_OFFSET_ASSERT(Unk_decfa0_Owner, field_b48, 0xb48);
struct Unk_d0acd0_Self_350_80_48 {
    virtual void vf0();
    virtual void vf1();
    virtual void vf2();
    virtual void vf3();
};
struct Unk_d0acd0_Self_350_80_60 {
    virtual Unk_239a418_Type* vf0();
};
struct Unk_d0acd0_S0 {
    u64 _0[0xc];
    u8 field_60;
    u8 _61[0xf];
    float32x4_t field_70;
    u8 _80[0x130];
    u32 field_1b0;
};
PKMN_OFFSET_ASSERT(Unk_d0acd0_S0, field_60, 0x60);
PKMN_OFFSET_ASSERT(Unk_d0acd0_S0, field_70, 0x70);
PKMN_OFFSET_ASSERT(Unk_d0acd0_S0, field_1b0, 0x1b0);
struct Unk_d0acd0_Self_350_80 {
    u64 _0[0x9];
    u64 field_48;
    u8 _50[0x10];
    Unk_d0acd0_Self_350_80_60* field_60;
};
PKMN_OFFSET_ASSERT(Unk_d0acd0_Self_350_80, field_48, 0x48);
PKMN_OFFSET_ASSERT(Unk_d0acd0_Self_350_80, field_60, 0x60);
struct Unk_d0acd0_Arg1 {
    u64 field_0;
    u64 field_8;
};
PKMN_OFFSET_ASSERT(Unk_d0acd0_Arg1, field_0, 0x0);
PKMN_OFFSET_ASSERT(Unk_d0acd0_Arg1, field_8, 0x8);
struct Unk_d0acd0_Self_350 {
    u64 _0[0x10];
    Unk_d0acd0_Self_350_80* field_80;
};
PKMN_OFFSET_ASSERT(Unk_d0acd0_Self_350, field_80, 0x80);
void Unk_c70cc0(Unk_23dc940*, const float32x4_t&, u32, f32);

// 0x7100d09940
void Unk_d09940(void* a0, void* a1, f32 a2) {
    Unk_d09940_Self* self = static_cast<Unk_d09940_Self*>(a0);
    Unk_d09940_Arg1* p1_ = static_cast<Unk_d09940_Arg1*>(a1);
    Unk_d09940_Self_350_80* p0 = self->field_350->field_80;
    reinterpret_cast<Unk_d09940_Self_350_80_48*>(&p0->field_48)->vf2();
    Unk_d09940_Self_350_80_60* p1 = p0->field_60;
    Unk_d09940_S0* p2;
    if (p1 != nullptr) {
        void* r0 = p1->vf0();
        if (!Unk_IsKind(static_cast<Unk_239a418_Type*>(r0), Unk_23991b0::Unk_GetType())) {
            p2 = nullptr;
        } else {
            p2 = reinterpret_cast<Unk_d09940_S0*>(reinterpret_cast<u64>(p1) - 0x50);
        }
    } else {
        p2 = nullptr;
    }
    reinterpret_cast<Unk_d09940_Self_350_80_48*>(&p0->field_48)->vf3();
    u8 v0 = p2->field_60;
    float32x4_t v1 = p2->field_70;
    u32 v2 = p2->field_1b0;
    float32x4_t l0;
    l0 = Unk_Rotate(*reinterpret_cast<float32x4_t*>(p1_), self->field_a0);
    Unk_c70cc0(reinterpret_cast<Unk_23dc940*>(self), l0, v2, a2);
    p2->field_60 = v0;
    p2->field_1b0 = v2;
    p2->field_70 = v1;
    self->field_514 = a2;
    u64 v3 = p1_->field_8;
    self->field_b40 = p1_->field_0;
    self->field_b48 = v3;
}

// 0x7100d0acd0
void Unk_decfa0_Owner::Unk_d0acd0(const float32x4_t& a0) {
    Unk_d0acd0_Self_350_80* p0 = field_350->field_80;
    f32 v0 = field_514;
    reinterpret_cast<Unk_d0acd0_Self_350_80_48*>(&p0->field_48)->vf2();
    Unk_d0acd0_Self_350_80_60* p1 = p0->field_60;
    Unk_d0acd0_S0* p2;
    if (p1 != nullptr) {
        void* r0 = p1->vf0();
        if (!Unk_IsKind(static_cast<Unk_239a418_Type*>(r0), Unk_23991b0::Unk_GetType())) {
            p2 = nullptr;
        } else {
            p2 = reinterpret_cast<Unk_d0acd0_S0*>(reinterpret_cast<u64>(p1) - 0x50);
        }
    } else {
        p2 = nullptr;
    }
    reinterpret_cast<Unk_d0acd0_Self_350_80_48*>(&p0->field_48)->vf3();
    u8 v1 = p2->field_60;
    float32x4_t v2 = p2->field_70;
    u32 v3 = p2->field_1b0;
    float32x4_t l0;
    l0 = Unk_Rotate(*reinterpret_cast<float32x4_t*>(
                        reinterpret_cast<Unk_d0acd0_Arg1*>(const_cast<float32x4_t*>(&a0))),
                    field_a0);
    Unk_c70cc0(reinterpret_cast<Unk_23dc940*>(this), l0, v3, v0);
    p2->field_60 = v1;
    p2->field_1b0 = v3;
    p2->field_70 = v2;
    field_514 = v0;
    u64 v4 = reinterpret_cast<Unk_d0acd0_Arg1*>(const_cast<float32x4_t*>(&a0))->field_8;
    field_b40 = reinterpret_cast<Unk_d0acd0_Arg1*>(const_cast<float32x4_t*>(&a0))->field_0;
    field_b48 = v4;
}
