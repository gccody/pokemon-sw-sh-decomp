#pragma once
// The controller of a riding cup (vtable 0x71023ef878; it sets the motion parameters
// "CupRotationSpeed" and "CupMovementSpeed"), 0x1a0 bytes, on Unk_27effd0. Placeholder names:
// rename once the classes are known.
#include <arm_neon.h>

#include "unsorted/Unk_d4d590.h"

// The type between Unk_27effd0's and Unk_23ef868's (0x71027da210).
class Unk_27da210 : public Unk_27effd0 {
public:
    Unk_27da210() { field_70 = nullptr; }

    static const Unk_239a418_Type* Unk_GetType() {
        static Unk_239a418_Type type(Unk_27effd0::Unk_GetType());
        return &type;
    }
};

struct Unk_23ef868_Vec {
    float32x4_t v;
};

// The stick, of this frame and the one before.
struct Unk_23ef868_Stick {
    Unk_23ef868_Vec field_0 = {{0.0f, 0.0f, 0.0f, 0.0f}};
    Unk_23ef868_Vec field_10 = {{0.0f, 0.0f, 0.0f, 0.0f}};
    f32 field_20 = 0.0f;  // the lengths
    f32 field_24 = 0.0f;
};
static_assert(sizeof(Unk_23ef868_Stick) == 0x30, "Unk_23ef868_Stick");

class Unk_23ef868 : public Unk_27da210 {
public:
    Unk_23ef868();

    static const Unk_239a418_Type* Unk_GetType() {
        static Unk_239a418_Type type(Unk_27da210::Unk_GetType());
        return &type;
    }

    const Unk_239a418_Type* vf_type() override;
    void vf12() override;
    void vf14() override;
    void vf15() override;
    void vf16() override;

    void Unk_Push();
    void Unk_Bounce(float32x4_t velocity, float32x4_t direction, f32 speed);
    void Unk_Steer(float32x4_t velocity, const f32& distance);

    f32 field_78 = 0.4f;
    f32 field_7c = 2.5f;
    f32 field_80 = 5.0f;
    f32 field_84 = 1.5f;
    f32 field_88 = 0.3f;
    f32 field_8c = 0.1f;
    f32 field_90 = 90.0f;
    f32 field_94 = 120.0f;
    f32 field_98 = 540.0f;
    f32 field_9c = 20.0f;
    f32 field_a0 = 550.0f;
    f32 field_a4 = 550.0f;
    f32 field_a8 = 400.0f;
    f32 field_ac = 1.0f;
    f32 field_b0 = 90.0f;
    f32 field_b4 = 0.0f;
    f32 field_b8 = 0.0f;
    f32 field_bc = 0.8f;
    f32 field_c0 = 500.0f;
    f32 field_c4 = 3.0f;
    f32 field_c8 = 400.0f;
    Unk_23ef868_Stick field_d0;
    f32 field_100 = 0.0f;
    f32 field_104 = 0.0f;
    f32 field_108 = -1.0f;
    Unk_23ef868_Vec field_110 = {{0.0f, 0.0f, 0.0f, 0.0f}};  // the velocity to come
    Unk_23ef868_Vec field_120 = {{0.0f, 0.0f, 0.0f, 0.0f}};  // the velocity
    f32 field_130 = 1.0f;
    f32 field_134 = 0.0f;
    f32 field_138 = 100.0f;
    float32x4_t field_140 = {0.0f, 0.0f, 1.0f, 0.0f};
    float32x4_t field_150 = {0.0f, 0.0f, 0.0f, 0.0f};
    f32 field_160 = 0.0f;
    f32 field_164 = 0.0f;
    bool field_168 = false;
    Unk_27effd0_Owner* field_170 = nullptr;
    Unk_27effd0_Owner* field_178 = nullptr;
    float32x4_t field_180;
    float32x4_t field_190;
};
static_assert(sizeof(Unk_23ef868) == 0x1a0, "Unk_23ef868");
PKMN_OFFSET_ASSERT(Unk_23ef868, field_78, 0x78);
PKMN_OFFSET_ASSERT(Unk_23ef868, field_d0, 0xd0);
PKMN_OFFSET_ASSERT(Unk_23ef868, field_100, 0x100);
PKMN_OFFSET_ASSERT(Unk_23ef868, field_140, 0x140);
PKMN_OFFSET_ASSERT(Unk_23ef868, field_170, 0x170);
PKMN_OFFSET_ASSERT(Unk_23ef868, field_180, 0x180);
