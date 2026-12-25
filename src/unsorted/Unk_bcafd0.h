#pragma once
// What the demo commands' callables that move something use (the command is
// what a callable keeps a pointer to): the frames gone and their count, the
// easing functions, and the demo's objects by their number. Placeholder
// names: rename once the classes are known.
#include <arm_neon.h>

#include <types.h>

#include "gflib3/Unk_239a418.h"
#include "gflib3/Unk_LockHandle.h"
#include "unsorted/Unk_2771620.h"

// Of the demo's objects, the members the callables set.
class Unk_bc7280 : public Unk_239a418 {
public:
    u8 _60[0x120 - sizeof(Unk_239a418)];
    float32x4_t field_120;
    float32x4_t field_130;
    u8 _140[0x30];
    float32x4_t field_170;
    u8 _180[0x10];
    float32x4_t field_190;
};
PKMN_OFFSET_ASSERT(Unk_bc7280, field_120, 0x120);
PKMN_OFFSET_ASSERT(Unk_bc7280, field_170, 0x170);
PKMN_OFFSET_ASSERT(Unk_bc7280, field_190, 0x190);
class Unk_bc6eb0 : public Unk_239a418 {};

// The demo (vtable 0x71023d9690): its models and its other objects.
class Unk_23d9690 : public Unk_239a418 {
public:
    u8 _60[0xa0 - sizeof(Unk_239a418)];
    Unk_2771620_Map<s32, Unk_239a418_Ref<Unk_bc6eb0>> field_a0;
    u8 _e0[0xf8 - 0xa0 - sizeof(Unk_2771620_Map<s32, Unk_239a418_Ref<Unk_bc6eb0>>)];
    Unk_2771620_Map<s32, Unk_239a418_Ref<Unk_bc7280>> field_f8;
};
PKMN_OFFSET_ASSERT(Unk_23d9690, field_a0, 0xa0);
PKMN_OFFSET_ASSERT(Unk_23d9690, field_f8, 0xf8);

// A demo command (src/demo/Unk_bc27d0.cpp).
struct Unk_bcafd0_Command {
    // How far it is, 0 to 1.
    f32 Unk_Rate() const {
        if (field_ac < 0)
            return 0.0f;
        if (field_78 < 1)
            return 1.0f;
        return static_cast<f32>(field_ac) / static_cast<f32>(field_78);
    }

    u8 _0[0x60];
    s32 field_60;  // the object's number
    u8 _64[0x14];
    s32 field_78;  // how many frames it takes
    u8 _7c[0x14];
    Unk_239a418_Handle* field_90;  // the demo
    u8 _98[0x14];
    s32 field_ac;  // the frames gone
    u8 _b0[0x298];
};
PKMN_OFFSET_ASSERT(Unk_bcafd0_Command, field_60, 0x60);
PKMN_OFFSET_ASSERT(Unk_bcafd0_Command, field_78, 0x78);
PKMN_OFFSET_ASSERT(Unk_bcafd0_Command, field_90, 0x90);
PKMN_OFFSET_ASSERT(Unk_bcafd0_Command, field_ac, 0xac);
PKMN_SIZE_ASSERT(Unk_bcafd0_Command, 0x348);

// The command's object.
inline Unk_bc7280* Unk_ObjectOf(const Unk_bcafd0_Command* self) {
    return Unk_LockHandle<Unk_23d9690>(self->field_90).m_ptr->field_f8[self->field_60].m_ptr;
}

// The easing functions by kind.
extern f32 (*Unk_23c1e98[])(f32);

inline f32 Unk_Ease(f32 from, f32 to, f32 rate) {
    f32 eased = Unk_23c1e98[0](rate);
    return from + (to - from) * eased;
}

inline float32x4_t Unk_Vec(f32 x, f32 y, f32 z) {
    return vsetq_lane_f32(z, vsetq_lane_f32(y, vsetq_lane_f32(x, vdupq_n_f32(0.0f), 0), 1), 2);
}
