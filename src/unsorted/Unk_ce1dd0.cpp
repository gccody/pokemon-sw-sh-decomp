// Scope: common
// Unk_23e38a0's constructor: four poses with their weights, and three groups of
// settings of one shape (one set for each of three axes, a vector and one set
// for all of them). Its destructor is in virtual/Unk_ce2770.cpp.
// Placeholder names: rename once the class is known.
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

// One T for each axis, a vector and one T for the whole.
template <class T>
struct Unk_23e38a0_Group {
    bool field_0 = false;
    bool field_1 = false;
    T field_4[3];
    Unk_23e38a0_Vector vector;
    T whole;
};
PKMN_SIZE_ASSERT(Unk_23e38a0_Group<Unk_23e38a0_Range>, 0x40);
PKMN_SIZE_ASSERT(Unk_23e38a0_Group<Unk_23e38a0_Spring>, 0x70);
PKMN_SIZE_ASSERT(Unk_23e38a0_Group<Unk_23e38a0_Curve>, 0x90);

class Unk_23e38a0 : public Unk_239a418 {
public:
    Unk_23e38a0(void* a0, void* a1);
    ~Unk_23e38a0() override;
    const Unk_239a418_Type* vf_type() override;

    bool field_60 = false;
    bool field_61 = false;
    Unk_23e38a0_Pose field_70;
    Unk_23e38a0_Pose field_b0;
    Unk_23e38a0_Pose field_f0;
    Unk_23e38a0_Vector field_130;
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

// 0x7100ce1dd0
Unk_23e38a0::Unk_23e38a0(void* a0, void* a1)
    : field_2c0(*static_cast<const Unk_239a418_Ref2<Unk_239a418>*>(a0)),
      field_2c8(*static_cast<const Unk_239a418_Ref2<Unk_239a418>*>(a1)) {}
