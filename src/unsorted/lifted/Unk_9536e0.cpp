// Scope: common
// Lifted from the original's instructions by tools/liftgen.py: placeholder
// types and names. Rename and move once the owning classes are known.
#include <arm_neon.h>
#include <types.h>
#include "gflib3/Unk_VectorMath.h"

struct Unk_7c56e0;
struct Unk_8a9060;
struct Unk_9536e0_Self_450 {
    u64 _0[0x10];
    float32x4_t field_80;
};
PKMN_OFFSET_ASSERT(Unk_9536e0_Self_450, field_80, 0x80);
struct Unk_9536e0_Self {
    u64 _0[0x8a];
    Unk_9536e0_Self_450* field_450;
};
PKMN_OFFSET_ASSERT(Unk_9536e0_Self, field_450, 0x450);
void* Unk_8a9060_getField58(const Unk_8a9060*);
bool Unk_7c56e0_check(const Unk_7c56e0*, u32);
extern float32x4_t Unk_27d6330 __attribute__((visibility("hidden")));
extern float32x4_t Unk_27d6320 __attribute__((visibility("hidden")));

// 0x71009536e0
void Unk_9536e0(void* a0) {
    Unk_9536e0_Self* self = static_cast<Unk_9536e0_Self*>(a0);
    void* r0 = Unk_8a9060_getField58(reinterpret_cast<const Unk_8a9060*>(self));
    float32x4_t v1;
    if (r0 != nullptr && (Unk_7c56e0_check(static_cast<const Unk_7c56e0*>(r0), 0x800) ||
                          Unk_7c56e0_check(static_cast<const Unk_7c56e0*>(r0), 0x1000))) {
        float32x4_t v0 = Unk_27d6330;
        v1 = v0;
        float32x4_t v2 = vgetq_lane_f32(v1, 1) > 0.0f ? vsetq_lane_f32(0.0f, v1, 1) : v1;
        float32x4_t v3 = Unk_Normalize(v2);
        if (Unk_Sum(v2 * v2) != 0.0f) {
            self->field_450->field_80 = v3;
        }
        return;
    }
    float32x4_t v4 = Unk_27d6320;
    v1 = v4;
    float32x4_t v5 = vgetq_lane_f32(v1, 1) > 0.0f ? vsetq_lane_f32(0.0f, v1, 1) : v1;
    float32x4_t v6 = Unk_Normalize(v5);
    if (Unk_Sum(v5 * v5) != 0.0f) {
        self->field_450->field_80 = v6;
    }
}
