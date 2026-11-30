#pragma once
// Unk_23e99f0 (vtable 0x71023e99f0, its functions in src/unsorted/virtual/
// Unk_d39da0.cpp) and what the classes on it (src/unsorted/Unk_d3aae0.cpp,
// src/unsorted/Unk_d3b170.cpp) share. It moves something from one state
// (Unk_ce9be0_Value) to another: vf5 takes both from a description, vf10
// advances the progress at +0xe0 by the target's step (its easing shapes
// it) and interpolates between them. Placeholder names: rename once
// the classes are known.
#include <arm_neon.h>

#include <types.h>

#include "gflib3/Unk_239a4c0.h"

// What 0x7100ce9be0 interpolates: two 4-vectors, angles in radians (it
// interpolates their rotations) and two scalars. Not a POD (a constructor):
// a class on it puts its fields in its tail padding, and it's copied without
// that (0x34 bytes).
struct Unk_ce9be0_Value {
    Unk_ce9be0_Value() {}

    float32x4_t field_0;
    float32x4_t field_10;
    f32 field_20[3];  // the angles
    f32 field_2c;
    f32 field_30;
};
static_assert(sizeof(Unk_ce9be0_Value) == 0x40, "Unk_ce9be0_Value");

// A state to go to, and how.
struct Unk_d39c60_Target : Unk_ce9be0_Value {
    u32 field_34;
    u32 field_38;  // the easing (-1: none)
    f32 field_3c;  // the step
};
PKMN_OFFSET_ASSERT(Unk_d39c60_Target, field_34, 0x34);
static_assert(sizeof(Unk_d39c60_Target) == 0x40, "Unk_d39c60_Target");

// 0x7100ce9be0: `from` and `to`, `t` of the way.
Unk_ce9be0_Value Unk_ce9be0(const Unk_ce9be0_Value& from, const Unk_ce9be0_Value& to, f32 t);

// The type 0x71027da5a8 (src/unsorted/types/Unk_cac7b0.cpp): the descriptions'.
struct Unk_27da5a8 {
    static const Unk_239a418_Type* Unk_GetType() {
        static Unk_239a418_Type type(&Unk_239a418_RootType());
        return &type;
    }
};

// What vf5 takes (type 0x71027da5a8): the classes on Unk_23e99f0 take
// descriptions of their own, on this one.
class Unk_d39c60_Desc : public Unk_239a498 {
public:
    // The description as a T, or null when it isn't one.
    template <class T>
    T* Unk_Cast() {
        const Unk_239a418_Type* type = vf_type();
        const Unk_239a418_Type* kind = T::Unk_GetType();
        for (; type != nullptr; type = type->field_0)
            if (type == kind)
                return static_cast<T*>(this);
        return nullptr;
    }

    Unk_ce9be0_Value field_10;   // where it starts
    Unk_d39c60_Target field_50;  // where it goes
};
PKMN_OFFSET_ASSERT(Unk_d39c60_Desc, field_10, 0x10);
PKMN_OFFSET_ASSERT(Unk_d39c60_Desc, field_50, 0x50);
static_assert(sizeof(Unk_d39c60_Desc) == 0x90, "Unk_d39c60_Desc");

class Unk_23e99f0 : public Unk_239a4c0 {
public:
    // Inline: the D0s and thunks of the classes on it inline it (vptrs, then
    // field_58's release).
    ~Unk_23e99f0() override {}
    // 0x7100d39c60
    virtual void vf5(Unk_d39c60_Desc& desc);
    virtual void vf6();
    virtual void vf7();
    virtual void vf8();
    virtual u32 vf9();
    // 0x7100d39db0
    virtual void vf10();
    virtual void vf11();
    virtual void vf12();
    virtual void vf13();
    virtual bool vf14();

    u8 _54[0x4];
    Unk_239a418_Ref<Unk_239a418> field_58;
    Unk_ce9be0_Value field_60;   // where it starts
    Unk_d39c60_Target field_a0;  // where it goes
    f32 field_e0;                // the progress, 0 to 1
    u32 field_e4;
    f32 field_e8;
};
PKMN_OFFSET_ASSERT(Unk_23e99f0, field_58, 0x58);
PKMN_OFFSET_ASSERT(Unk_23e99f0, field_60, 0x60);
PKMN_OFFSET_ASSERT(Unk_23e99f0, field_a0, 0xa0);
PKMN_OFFSET_ASSERT(Unk_23e99f0, field_e8, 0xe8);
