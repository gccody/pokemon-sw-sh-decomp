#pragma once
// Unk_23e38a0 (its constructor in src/unsorted/Unk_ce1dd0.cpp, its destructor
// in virtual/Unk_ce2770.cpp): a pose and three groups of settings, each of
// which eases from one state to another (src/unsorted/Unk_ce1ba0.cpp) into
// what the objects at its end draw with. Placeholder names: rename once the
// class is known.
#include <arm_neon.h>

#include <types.h>

#include "gflib3/Unk_239a418.h"

struct Unk_23e38a0_Vector {
    f32 field_0 = 0.0f;
    f32 field_4 = 0.0f;
    f32 field_8 = 0.0f;
};

struct Unk_23e38a0_Pose {
    bool field_0 = false;
    u32 field_4 = 2;
    Unk_23e38a0_Vector field_8;
    float32x4_t field_20 = vdupq_n_f32(0.0f);
    f32 field_30 = 1.0f;
};
PKMN_SIZE_ASSERT(Unk_23e38a0_Pose, 0x40);
PKMN_OFFSET_ASSERT(Unk_23e38a0_Pose, field_20, 0x20);

struct Unk_23e38a0_Range {
    bool field_0 = false;
    bool field_1 = false;
    f32 field_4 = 2.0f;
    f32 field_8 = 100.0f;
};
PKMN_SIZE_ASSERT(Unk_23e38a0_Range, 0xc);

struct Unk_23e38a0_Spring {
    bool field_0 = false;
    f32 field_4 = 0.0f;
    f32 field_8 = 0.0f;
    f32 field_c = 0.2f;
    f32 field_10 = 1.0f;
    s32 field_14 = -1;
};
PKMN_SIZE_ASSERT(Unk_23e38a0_Spring, 0x18);

struct Unk_23e38a0_Curve {
    bool field_0 = false;
    f32 field_4 = 0.0f;
    f32 field_8 = 0.0f;
    f32 field_c = 1.0f;
    f32 field_10 = 0.0f;
    f32 field_14 = 1.0f;
    f32 field_18 = 1.0f;
    f32 field_1c = 1.0f;
};
PKMN_SIZE_ASSERT(Unk_23e38a0_Curve, 0x20);

// How a change goes: how many frames it takes, the frames gone, its easing.
struct Unk_23e38a0_Steps {
    // How far it is, 0 to 1.
    f32 Unk_Rate() const {
        return field_0 > 0 ? static_cast<f32>(field_4) / static_cast<f32>(field_0) : 1.0f;
    }

    s32 field_0 = 0;
    s32 field_4 = 0;
    u32 field_8 = 0;
};

// Settings that change: what they are, where that starts and ends, and what
// they were at first.
template <class T>
struct Unk_23e38a0_Group {
    bool field_0 = false;
    bool field_1 = false;  // whether they change
    T now;
    T from;
    T to;
    Unk_23e38a0_Steps steps;
    T first;
};
PKMN_SIZE_ASSERT(Unk_23e38a0_Group<Unk_23e38a0_Range>, 0x40);
PKMN_SIZE_ASSERT(Unk_23e38a0_Group<Unk_23e38a0_Spring>, 0x70);
PKMN_SIZE_ASSERT(Unk_23e38a0_Group<Unk_23e38a0_Curve>, 0x90);

class Unk_23e38a0 : public Unk_239a418 {
public:
    Unk_23e38a0(void* a0, void* a1);
    ~Unk_23e38a0() override;
    const Unk_239a418_Type* vf_type() override;

    // the pose's, as a group's
    bool field_60 = false;
    bool field_61 = false;
    Unk_23e38a0_Pose field_70;
    Unk_23e38a0_Pose field_b0;
    Unk_23e38a0_Pose field_f0;
    Unk_23e38a0_Steps field_130;
    Unk_23e38a0_Pose field_140;
    Unk_23e38a0_Group<Unk_23e38a0_Range> field_180;
    Unk_23e38a0_Group<Unk_23e38a0_Spring> field_1c0;
    Unk_23e38a0_Group<Unk_23e38a0_Curve> field_230;
    Unk_239a418_Ref2<Unk_239a418> field_2c0;
    Unk_239a418_Ref2<Unk_239a418> field_2c8;
};
PKMN_OFFSET_ASSERT(Unk_23e38a0, field_140, 0x140);
PKMN_OFFSET_ASSERT(Unk_23e38a0, field_230, 0x230);
PKMN_OFFSET_ASSERT(Unk_23e38a0, field_2c0, 0x2c0);
PKMN_OFFSET_ASSERT(Unk_23e38a0, field_2c8, 0x2c8);
