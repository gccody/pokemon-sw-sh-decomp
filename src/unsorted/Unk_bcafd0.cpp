// Scope: common
// Two demo commands' callables that move an object from one place to another:
// the second place is relative to the first or not. Placeholder names: rename
// once the classes are known.
#include "unsorted/Unk_bcafd0.h"

struct Unk_bcafd0_Self : Unk_bcafd0_Command {
    u64 field_348;
    float32x4_t field_350;
    float32x4_t field_360;
    bool field_370;  // field_360 is relative to field_350
};
PKMN_OFFSET_ASSERT(Unk_bcafd0_Self, field_350, 0x350);
PKMN_OFFSET_ASSERT(Unk_bcafd0_Self, field_370, 0x370);

inline float32x4_t Unk_EaseAll(const Unk_bcafd0_Command* self, float32x4_t from, float32x4_t to) {
    f32 x = Unk_Ease(vgetq_lane_f32(from, 0), vgetq_lane_f32(to, 0), self->Unk_Rate());
    f32 y = Unk_Ease(vgetq_lane_f32(from, 1), vgetq_lane_f32(to, 1), self->Unk_Rate());
    f32 z = Unk_Ease(vgetq_lane_f32(from, 2), vgetq_lane_f32(to, 2), self->Unk_Rate());
    return Unk_Vec(x, y, z);
}

// 0x7100bcafd0
void Unk_bcafd0(void* a0) {
    const Unk_bcafd0_Self* self = *static_cast<Unk_bcafd0_Self**>(a0);
    float32x4_t from = self->field_350;
    float32x4_t to = self->field_370 ? from + self->field_360 : self->field_360;
    float32x4_t now = Unk_EaseAll(self, from, to);
    Unk_ObjectOf(self)->field_120 = now;
}

// 0x7100bcb760
void Unk_bcb760(void* a0) {
    const Unk_bcafd0_Self* self = *static_cast<Unk_bcafd0_Self**>(a0);
    float32x4_t from = self->field_350;
    float32x4_t to = self->field_370
                         ? Unk_Vec(vgetq_lane_f32(from, 0) * vgetq_lane_f32(self->field_360, 0),
                                   vgetq_lane_f32(from, 1) * vgetq_lane_f32(self->field_360, 1),
                                   vgetq_lane_f32(from, 2) * vgetq_lane_f32(self->field_360, 2))
                         : self->field_360;
    float32x4_t now = Unk_EaseAll(self, from, to);
    Unk_ObjectOf(self)->field_170 = now;
}
