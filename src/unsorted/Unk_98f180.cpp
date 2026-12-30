// Scope: common
// The constructors of three classes on Unk_23c44f8, and what the last of them does each frame.
// Placeholder names: rename once the classes are known.
#include <arm_neon.h>

#include "battle/battle_scene/Unk_23c4ef0_Turn.h"
#include "gflib3/Unk_Lock.h"
#include "unsorted/Unk_23c2d20.h"
#include "unsorted/Unk_23c2dd8.h"

// 0x710098f180
Unk_23c2d20::Unk_23c2d20(Unk_239a418_Ref<Unk_239a418_Handle> handle, u32 frames)
    : field_80(handle.Get()), field_88(frames), field_8c(0) {}

// 0x710098f350
Unk_23c2dd8::Unk_23c2dd8(Unk_239a418_Ref<Unk_239a418_Handle> handle, u32 frames)
    : field_80(handle.Get()), field_88(frames), field_8c(0) {}

// 0x7100993550
Unk_23c3fd0::Unk_23c3fd0(Unk_239a418_Ref<Unk_239a418_Handle> handle)
    : field_80(0), field_88(handle.Get()), field_90(0), field_94(3) {}

// The easing functions, by type (0x71023c1e98).
extern f32 (*Unk_23c1e98[])(f32 t);

// The type of the object a position has.
Unk_239a418_Type* Unk_96c4a0();
class Unk_23c1bf0 : public Unk_239a418 {
public:
    static const Unk_239a418_Type* Unk_GetType() {
        static Unk_239a418_Type type(Unk_96c4a0());
        return &type;
    }

    u8 _60[0x3d0 - 0x60];
    float32x4_t field_3d0;
    u8 _3e0[0x444 - 0x3e0];
    f32 field_444;  // in degrees
};
PKMN_OFFSET_ASSERT(Unk_23c1bf0, field_3d0, 0x3d0);
PKMN_OFFSET_ASSERT(Unk_23c1bf0, field_444, 0x444);

static inline Unk_239a418_Ref<Unk_23c1bf0> Unk_9935c0_Lock(
    const Unk_239a418_Ref<Unk_239a418_Handle>& handle) {
    return handle.m_ptr != nullptr ? Unk_Lock<Unk_23c1bf0>(handle.m_ptr)
                                   : Unk_239a418_Ref<Unk_23c1bf0>();
}

// 0x71009935c0
void Unk_23c3fd0::vf7(s32) {
    ++field_90;
    const f32 t = static_cast<f32>(field_90) / static_cast<f32>(field_94);
    switch (field_80) {
        case 0: {
            const f32 z = 0.0f - Unk_23c1e98[0](t) * 60.0f;
            float32x4_t step;
            {
                Unk_239a418_Ref<Unk_23c1bf0> object;
                object = Unk_9935c0_Lock(field_88);
                step = Unk_23c4ef0_Turned(vsetq_lane_f32(z, vdupq_n_f32(0.0f), 2),
                                          -object.m_ptr->field_444);
            }
            Unk_9935c0_Lock(field_88).m_ptr->field_3d0 = step;
            if (field_90 >= field_94) {
                field_90 = 0;
                field_94 = 11;
                field_80 = 1;
            }
            break;
        }
        case 1: {
            const f32 z = Unk_23c1e98[0](t) * 60.0f - 60.0f;
            float32x4_t step;
            {
                Unk_239a418_Ref<Unk_23c1bf0> object;
                object = Unk_9935c0_Lock(field_88);
                step = Unk_23c4ef0_Turned(vsetq_lane_f32(z, vdupq_n_f32(0.0f), 2),
                                          -object.m_ptr->field_444);
            }
            Unk_9935c0_Lock(field_88).m_ptr->field_3d0 = step;
            if (field_90 >= field_94)
                field_80 = 2;
            break;
        }
        case 2:
            Unk_142a1b0();
            break;
    }
}
