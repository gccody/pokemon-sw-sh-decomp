// Scope: common
// Lifted from the original's instructions by tools/liftgen.py: placeholder
// types and names. Rename and move once the owning classes are known.
#include <arm_neon.h>
#include <types.h>

struct Unk_23a0708;
struct Unk_c18ef0_Local50 {
    f32 field_0;
    u8 _4[0x1c];
};
PKMN_OFFSET_ASSERT(Unk_c18ef0_Local50, field_0, 0x0);
f32 Unk_671e80(void*, u32);
Unk_c18ef0_Local50 Unk_670830(void*);

// 0x7100c18ef0
float32x4_t Unk_c18ef0(Unk_23a0708* a0, s32 a1) {
    f32 r0 = Unk_671e80(a0, 0);
    f32 v1;
    f32 v2;
    switch (a1) {
        case -100: {
            Unk_c18ef0_Local50 l0 = Unk_670830(a0);
            f32 v0 = l0.field_0;
            v1 = v0;
            v2 = v1 / r0;
            break;
        }
        case 0: {
            v2 = 1.0f;
            break;
        }
        default: {
            f32 r1 = Unk_671e80(a0, a1);
            v1 = r1;
            v2 = v1 / r0;
            break;
        }
    }
    return vsetq_lane_f32(v2, vsetq_lane_f32(v2, vsetq_lane_f32(v2, vdupq_n_f32(0.0f), 0), 1), 2);
}
