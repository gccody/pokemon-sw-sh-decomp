// Scope: common
// Where the objects of one side of a battle are in the middle, and which way
// the object at a position faces from there. Placeholder names: rename once
// the classes are known.
#include <types.h>

#include "battle/battle_scene/Unk_23c4ef0_Owner.h"

void Unk_948f20(void* a0, u32 pos, Unk_23c4ef0_Vec* out, s32* angle);

static inline void Unk_Mean(float32x4_t& v, s32 count) {
    const f32 n = static_cast<f32>(count);
    const f32 x = vgetq_lane_f32(v, 0);
    const f32 y = vgetq_lane_f32(v, 1);
    const f32 z = vgetq_lane_f32(v, 2);
    v = float32x4_t{x / n, y / n, z / n, 0.0f};
}
static inline void Unk_Add(Unk_23c4ef0_Owner* self, u32 pos, Unk_23c4ef0_Vec* sum, s32& count) {
    Unk_23c4ef0_Vec at = {};
    s32 angle;
    Unk_948f20(self, pos, &at, &angle);
    sum->v = sum->v + at.v;
    ++count;
}
// 0x7100961cc0
void Unk_961cc0(void* a0, void* a1, void* a2, u32 pos, bool other) {
    Unk_23c4ef0_Owner* self = static_cast<Unk_23c4ef0_Owner*>(a0);
    Unk_23c4ef0_Vec* out = static_cast<Unk_23c4ef0_Vec*>(a1);
    Unk_23c4ef0_Vec* turn = static_cast<Unk_23c4ef0_Vec*>(a2);
    out->v = vdupq_n_f32(0.0f);
    turn->v = vdupq_n_f32(0.0f);
    s32 count = 0;
    for (u32 i = 0; i < 7; ++i) {
        if (!self->vf272(i))
            continue;
        Unk_239a418_Ref<Unk_23c4ef0_Poke> poke(self->field_548[i].m_ptr);
        if ((poke.m_ptr != nullptr ? poke.m_ptr->vf67() : 0) >= 3) {
            if (poke.m_ptr->vf50()) {
                if (self->vf231(pos) ^ self->vf231(i) ^ other) {
                    Unk_Add(self, i, out, count);
                }
            }
        } else {
            if (self->vf231(pos) ^ self->vf231(i) ^ other) {
                Unk_Add(self, i, out, count);
            }
        }
    }
    if (count > 1)
        Unk_Mean(out->v, count);
    Unk_23c4ef0_Vec at = {};
    s32 angle;
    Unk_948f20(self, pos, &at, &angle);
    const s32 turned = other ? angle : (angle + 180) % 360;
    turn->v = vsetq_lane_f32(static_cast<f32>(turned), turn->v, 1);
}
