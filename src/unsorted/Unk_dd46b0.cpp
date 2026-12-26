// Scope: common
// The bicycle's controller while the player recovers (Play_PL_Foley_Bicycle_Recover): the
// speed, the turn and the height each frame.
// Placeholder names: rename once the classes are known.
#include <arm_neon.h>
#include <types.h>

#include "gflib3/Unk_239a418.h"
#include "unsorted/Unk_d0c0.h"
#include "unsorted/Unk_d4d590.h"

class Unk_23dcdd0;
struct Unk_e36820_Rotation;
struct Unk_ea3d10;
struct Unk_ea4810;
struct Unk_ea4810_Stick {
    f32 field_0;
    f32 field_4;
};

float32x4_t Unk_971950(const Unk_e36820_Rotation&);
void* Unk_ea3d10_getField70Ptr(Unk_ea3d10*);
Unk_ea4810_Stick* Unk_ea4810_getFieldb0Ptr(Unk_ea4810*);
void Unk_c6ceb0(Unk_23dcdd0* self, const u64& name);
void Unk_c83540(Unk_27771c8* object, const Unk_5cfaf0_Name& name, bool value);
extern const Unk_5cfaf0_Name Unk_27d9cd0;
extern f32 (*Unk_23c1e98[])(f32);
extern Unk_ea3d10* Unk_24ba608;

struct Unk_dd46b0_Self {
    u8 _0[0x70];
    Unk_27effd0_Owner* field_70;
    u8 _78[0x80 - 0x78];
    f32 field_80;
    f32 field_84;
    f32 field_88;
    u8 _8c[0xa0 - 0x8c];
    f32 field_a0;
    u8 _a4[0xb0 - 0xa4];
    float32x4_t field_b0;
    f32 field_c0;
    bool field_c4;
    u32 field_c8;
    f32 field_cc;
    f32 field_d0;
    u32 field_d4;
    u32 field_d8;
    u8 _dc[0xec - 0xdc];
    f32 field_ec;
    u8 _f0[4];
    u32 field_f4;
};
PKMN_OFFSET_ASSERT(Unk_dd46b0_Self, field_70, 0x70);
PKMN_OFFSET_ASSERT(Unk_dd46b0_Self, field_a0, 0xa0);
PKMN_OFFSET_ASSERT(Unk_dd46b0_Self, field_b0, 0xb0);
PKMN_OFFSET_ASSERT(Unk_dd46b0_Self, field_c8, 0xc8);
PKMN_OFFSET_ASSERT(Unk_dd46b0_Self, field_ec, 0xec);
PKMN_OFFSET_ASSERT(Unk_dd46b0_Self, field_f4, 0xf4);

inline const Unk_e36820_Rotation& Unk_RotationOf(Unk_27effd0_Owner* owner) {
    return reinterpret_cast<const Unk_e36820_Rotation&>(*(reinterpret_cast<u8*>(owner) + 0xa0));
}
inline f32 Unk_Step(f32 from, f32 to, f32 rate) {
    return from + (to - from) * rate;
}
inline f32 Unk_Ease(u32 kind, f32 rate) {
    return Unk_23c1e98[kind](rate);
}

// 0x7100dd46b0
void Unk_dd46b0(void* a0) {
    Unk_dd46b0_Self* self = static_cast<Unk_dd46b0_Self*>(a0);
    Unk_27effd0_Owner* owner = self->field_70;
    self->field_cc = Unk_Step(self->field_cc, self->field_d0, self->field_ec);
    owner->vf48(Unk_27d9cd0, self->field_cc);
    f32 rate = static_cast<f32>(self->field_c8) / static_cast<f32>(self->field_d4);
    f32 turn = static_cast<f32>(self->field_d8) * 6.2831855f * Unk_Ease(2, rate);
    turn = self->field_d0 * turn;
    float32x4_t angles = Unk_971950(Unk_RotationOf(owner));
    self->field_b0 = vsetq_lane_f32(self->field_84 - turn, angles, 1);
    f32 left = 1.0f - Unk_Ease(self->field_c4 ? 7 : 8, rate);
    self->field_c0 = self->field_a0 * left;
    if (!self->field_c4 && self->field_c8 < self->field_f4) {
        void* pad = Unk_ea3d10_getField70Ptr(Unk_24ba608);
        if (__builtin_fabsf(Unk_ea4810_getFieldb0Ptr(static_cast<Unk_ea4810*>(pad))->field_0) <
                0.1f &&
            __builtin_fabsf(Unk_ea4810_getFieldb0Ptr(static_cast<Unk_ea4810*>(pad))->field_4) <
                0.1f) {
            self->field_c4 = true;
            self->field_d4 = self->field_d4 / self->field_d8;
            self->field_d8 = 1;
            Unk_c6ceb0(reinterpret_cast<Unk_23dcdd0*>(self->field_70), 0x44796140f49488ec);
            Unk_c83540(owner, Unk_5cfaf0_Name("Play_PL_Foley_Bicycle_Recover"), true);
        }
    }
    if (rate > 0.8f)
        owner->vf48(Unk_27d9cd0, ((rate - 0.8f) / (0.8f - 1.0f) + 1.0f) * self->field_cc);
    ++self->field_c8;
}
