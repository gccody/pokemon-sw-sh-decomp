// Scope: common
// What a view needs of the projection it is seen through. Placeholder names.
#include <arm_neon.h>

#include <types.h>

#include "gflib3/Unk_239bf38.h"
#include "gflib3/Unk_Frame.h"
#include "gflib3/Unk_Projection4.h"

struct Unk_646a80_Self {
    f32 field_0;  // near
    f32 field_4;  // far
    alignas(16) u8 _10[0x10];
    float32x4_t field_20;  // the way it looks
    u8 _30[0x20];
    Unk_Matrix4 field_50;  // the perspective
    Unk_Frame field_90;    // takes a point to how it is seen
    Unk_239bfa0* field_d0;
};
PKMN_OFFSET_ASSERT(Unk_646a80_Self, field_90, 0x90);
PKMN_OFFSET_ASSERT(Unk_646a80_Self, field_d0, 0xd0);

// 0x7100646a80
// Takes a projection on, with all that is worked out from it.
void Unk_646a80(Unk_646a80_Self* self, Unk_239bfa0* projection) {
    self->field_d0 = projection;
    const Unk_608660_Matrix world = projection->Unk_GetMatrix();
    const float32x4_t zero = vdupq_n_f32(0.0f);
    const float32x4_t z = world.field_0[2];
    const float32x4_t way = {-vgetq_lane_f32(z, 0), -vgetq_lane_f32(z, 1), -vgetq_lane_f32(z, 2),
                             0.0f};
    self->field_0 = self->field_d0->field_c8;
    self->field_4 = self->field_d0->field_cc;
    self->field_20 = Unk_Normalize(way);
    Unk_Frame view;
    view.rows = Unk_Transpose(Unk_Rows{world.field_0[0], world.field_0[1], world.field_0[2]});
    const float32x4_t place = world.field_0[3];
    float32x4_t moved = vmulq_laneq_f32(view.rows.x, place, 0);
    moved = vfmaq_laneq_f32(moved, view.rows.y, place, 1);
    moved = vfmaq_laneq_f32(moved, view.rows.z, place, 2);
    view.place = vsubq_f32(zero, moved);
    self->field_90 = view;
    self->field_50 = Unk_PerspectiveOf(self->field_d0->field_d0, self->field_d0->field_d4,
                                       self->field_d0->field_c8, self->field_d0->field_cc);
}
