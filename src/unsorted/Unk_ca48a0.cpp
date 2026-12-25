// Scope: common
//
// Makes the next of the battle tower's two trainers on the field: its name is
// numbered, 0 and 1 in turn. Placeholder names: rename once the class is known.
#include <arm_neon.h>
#include <stdio.h>

#include <types.h>

#include "unsorted/Unk_d0c0.h"

struct Unk_d2aa70_Object {
    u8 _0[0xb0];
    float32x4_t field_b0;
    bool field_c0;
};
Unk_d2aa70_Object* Unk_d2aa70(const u64& kind, const u64& place, const u64& name, bool arg3);

struct Unk_ca48a0_Self {
    u8 _0[0x68];
    u64 field_68;
    s32 field_70;
    u8 _74[0xbc];
    u64 field_130;
};
PKMN_OFFSET_ASSERT(Unk_d2aa70_Object, field_b0, 0xb0);
PKMN_OFFSET_ASSERT(Unk_d2aa70_Object, field_c0, 0xc0);
PKMN_OFFSET_ASSERT(Unk_ca48a0_Self, field_130, 0x130);

// A place on the ground: its height is 0.
inline float32x4_t Unk_OnGround(f32 x, f32 z) {
    float32x2_t a = vdup_n_f32(0), b = a;
    a = vset_lane_f32(x, a, 0);
    b = vset_lane_f32(z, b, 0);
    return vcombine_f32(a, b);
}

// 0x7100ca48a0
u64 Unk_ca48a0(Unk_ca48a0_Self* self, f32 x, f32 z) {
    char str[0x10];
    snprintf(str, sizeof(str), "TOWER_TRAINER_%d", self->field_70);
    self->field_70 = (self->field_70 + 1) % 2;
    self->field_68 = Unk_5cfaf0_Name::Hash(str);
    const u64& place = self->field_130;
    const bool here = place == 0x11633d782b968469;
    Unk_d2aa70_Object* object = Unk_d2aa70(0xac6b1274261ea10, place, self->field_68, here);
    object->field_b0 = Unk_OnGround(x, z);
    object->field_c0 = true;
    return self->field_68;
}
