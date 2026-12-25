// Scope: common
#include <arm_neon.h>

#include <types.h>

#include "unsorted/Unk_23dc940.h"
#include "unsorted/unk_133d350/Unk_13bd600.h"

// What the class keeps of its place: a value, and a rotation at +0x10.
struct Unk_ce8860_Quat {
    f32 field_0;
    f32 field_4;
    f32 field_8;
    f32 field_c;
};
// A number, read as one and copied as its bits.
union Unk_ce8860_Value {
    u32 field_0;
    f32 field_0f;
};
struct Unk_ce8860_Pose {
    Unk_ce8860_Value field_0;
    f32 field_4;
    f32 field_8;
    f32 field_c;
    Unk_ce8860_Quat field_10;
};

struct Unk_ce8860_State : Unk_239a418 {
    u8 _60[0x40];
    Unk_ce8860_Pose field_a0;
    u16 field_c0;
};
PKMN_OFFSET_ASSERT(Unk_ce8860_State, field_a0, 0xa0);
PKMN_OFFSET_ASSERT(Unk_ce8860_State, field_c0, 0xc0);

struct Unk_ce8860_Self {
    u8 _0[0xa0];
    Unk_13bd600_Vector field_a0;
    u8 _b0[0x2f0];
    float32x4_t field_3a0;
    Unk_ce8860_Quat field_3b0;
    f32 field_3c0;
    f32 field_3c4;
    u8 _3c8[0x28];
    Unk_ce8860_Pose field_3f0;
    Unk_ce8860_Pose field_410;
    Unk_ce8860_Pose field_430;
    u32 field_450;
    u8 _454[0x198];
    bool field_5ec;
    u8 _5ed[0xb];
    Unk_ce8860_Value field_5f8;
};
PKMN_OFFSET_ASSERT(Unk_ce8860_Self, field_a0, 0xa0);
PKMN_OFFSET_ASSERT(Unk_ce8860_Self, field_3a0, 0x3a0);
PKMN_OFFSET_ASSERT(Unk_ce8860_Self, field_3f0, 0x3f0);
PKMN_OFFSET_ASSERT(Unk_ce8860_Self, field_450, 0x450);
PKMN_OFFSET_ASSERT(Unk_ce8860_Self, field_5ec, 0x5ec);
PKMN_OFFSET_ASSERT(Unk_ce8860_Self, field_5f8, 0x5f8);

float32x4_t Unk_9733f0(const Unk_13bd600_Vector&);

// 0x7100ce8860
void Unk_ce8860(void* a0, void* a1) {
    const Unk_239a418_Ref<Unk_23dc940_State>& ref =
        *static_cast<const Unk_239a418_Ref<Unk_23dc940_State>*>(a1);
    static_cast<Unk_23dc940*>(a0)->Unk_23dc940::vf35(ref);
    Unk_ce8860_Self* self = static_cast<Unk_ce8860_Self*>(a0);
    const Unk_ce8860_State* state = reinterpret_cast<const Unk_ce8860_State*>(ref.m_ptr);
    Unk_ce8860_Pose pose = state->field_a0;
    float32x4_t place = vdupq_n_f32(0.0f);
    place = vsetq_lane_f32(pose.field_0.field_0f, place, 2);
    self->field_3a0 = place;
    self->field_3b0 = pose.field_10;
    float32x4_t angles = Unk_9733f0(self->field_a0);
    self->field_3c0 = vgetq_lane_f32(angles, 1);
    self->field_3c4 = vgetq_lane_f32(angles, 0);
    self->field_450 = state->field_c0;
    self->field_3f0 = pose;
    self->field_410 = pose;
    self->field_430 = pose;
    self->field_5f8.field_0 = pose.field_0.field_0;
    self->field_5ec = true;
}
