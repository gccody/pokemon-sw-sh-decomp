#pragma once
// Unk_23e99f0 (vtable 0x71023e99f0, its functions in src/unsorted/virtual/
// Unk_d39da0.cpp) and what the classes on it (src/unsorted/Unk_d3aae0.cpp,
// src/unsorted/Unk_d3b170.cpp) share. It moves something from one state
// (Unk_ce9be0_Value) to another: vf5 takes both from a description, vf10
// advances the progress at +0xe0 by the target's step (its easing shapes
// it) and interpolates between them. Placeholder names: rename once
// the classes are known.
#include <arm_neon.h>
#include <cstring>

#include <types.h>

#include "gflib3/Unk_239a4c0.h"

// What 0x7100ce9be0 interpolates: two 4-vectors, angles in radians (it
// interpolates their rotations) and two scalars. Not a POD (a constructor):
// a class on it puts its fields in its tail padding, and it's copied without
// that (0x34 bytes).
struct Unk_ce9be0_Value {
    Unk_ce9be0_Value() {}

    // Update the two vectors, angles and scalars without replacing a derived target's easing.
    void Set(const Unk_ce9be0_Value& from) {
        std::memcpy(&field_0, &from.field_0, sizeof(field_0));
        std::memcpy(&field_10, &from.field_10, sizeof(field_10));
        field_20[0] = from.field_20[0];
        field_20[1] = from.field_20[1];
        field_20[2] = from.field_20[2];
        field_2c = from.field_2c;
        field_30 = from.field_30;
    }

    float32x4_t field_0 = {};
    float32x4_t field_10 = {};
    f32 field_20[3] = {};  // the angles
    f32 field_2c = 0.0f;
    f32 field_30 = 0.0f;
};
static_assert(sizeof(Unk_ce9be0_Value) == 0x40, "Unk_ce9be0_Value");

// A state to go to, and how.
struct Unk_d39c60_Target : Unk_ce9be0_Value {
    u32 field_34 = 0;
    u32 field_38 = -1;    // the easing (-1: none)
    f32 field_3c = 0.0f;  // the step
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

    u32 field_8;                 // which of the movers it is for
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

    u32 field_54;                                  // which of the classes on it this is
    Unk_239a418_Ref<Unk_239a418_Handle> field_58;  // whose it is
    Unk_ce9be0_Value field_60;                     // where it starts
    Unk_d39c60_Target field_a0;                    // where it goes
    f32 field_e0 = 0.0f;                           // the progress, 0 to 1
    u32 field_e4 = -1;
    f32 field_e8 = 0.0f;
};
PKMN_OFFSET_ASSERT(Unk_23e99f0, field_58, 0x58);
PKMN_OFFSET_ASSERT(Unk_23e99f0, field_60, 0x60);
PKMN_OFFSET_ASSERT(Unk_23e99f0, field_a0, 0xa0);
PKMN_OFFSET_ASSERT(Unk_23e99f0, field_e8, 0xe8);

// Four classes on it (their Create in src/unsorted/Unk_d36f80.cpp).
class Unk_23e9938 : public Unk_23e99f0 {
public:
    Unk_23e9938() { field_54 = 0; }
    ~Unk_23e9938() override;
    void vf5(Unk_d39c60_Desc& desc) override;
    bool Unk_IsOn() const { return field_ec && field_f0 != 0; }

    bool field_ec = false;
    u32 field_f0 = 0;
    Unk_239a418_Ref<Unk_239a418_Handle> field_f8;  // what it follows
    float32x4_t field_100 = {};                    // or the place it goes to
    u32 field_110 = 0;                             // whether it keeps its way to that (1)
    bool field_114 = false;                        // whether it follows something
    f32 field_118 = 0.5f;
    bool field_11c = false;
    Unk_ce9be0_Value field_120;
    Unk_ce9be0_Value field_160;
    Unk_ce9be0_Value field_1a0;
    float32x4_t field_1e0;
    float32x4_t field_1f0;
};
PKMN_OFFSET_ASSERT(Unk_23e9938, field_ec, 0xec);
PKMN_OFFSET_ASSERT(Unk_23e9938, field_f8, 0xf8);
PKMN_OFFSET_ASSERT(Unk_23e9938, field_11c, 0x11c);
PKMN_OFFSET_ASSERT(Unk_23e9938, field_1a0, 0x1a0);
static_assert(sizeof(Unk_23e9938) == 0x200, "Unk_23e9938");

class Unk_23e9b60 : public Unk_23e99f0 {
public:
    Unk_23e9b60() { field_54 = 1; }
    ~Unk_23e9b60() override;
    void vf5(Unk_d39c60_Desc& desc) override;
};
static_assert(sizeof(Unk_23e9b60) == 0xf0, "Unk_23e9b60");

class Unk_23e9c18 : public Unk_23e99f0 {
public:
    Unk_23e9c18() { field_54 = 2; }
    ~Unk_23e9c18() override;
    void vf5(Unk_d39c60_Desc& desc) override;
    void vf10() override;

    Unk_ce9be0_Value field_f0;
    Unk_ce9be0_Value field_130;
    f32 field_170 = 0.0f;
    f32 field_174 = 0.0f;
};
PKMN_OFFSET_ASSERT(Unk_23e9c18, field_f0, 0xf0);
PKMN_OFFSET_ASSERT(Unk_23e9c18, field_130, 0x130);
PKMN_OFFSET_ASSERT(Unk_23e9c18, field_174, 0x174);
static_assert(sizeof(Unk_23e9c18) == 0x180, "Unk_23e9c18");

class Unk_23e9aa8 : public Unk_23e99f0 {
public:
    Unk_23e9aa8() { field_54 = 3; }
    ~Unk_23e9aa8() override;
    void vf5(Unk_d39c60_Desc& desc) override;
    void vf11() override;

    bool field_ec = false;
};
PKMN_OFFSET_ASSERT(Unk_23e9aa8, field_ec, 0xec);
static_assert(sizeof(Unk_23e9aa8) == 0xf0, "Unk_23e9aa8");
