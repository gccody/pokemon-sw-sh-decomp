// Scope: common
#include <arm_neon.h>
#include <stdlib.h>
#include <types.h>
#include "gflib3/Unk_VectorMath.h"
struct Unk_c8e490_S0 {
    u32 field_0;
    f32 field_4;
    f32 field_8;
    u8 _c[0x14];
};
PKMN_OFFSET_ASSERT(Unk_c8e490_S0, field_0, 0x0);
PKMN_OFFSET_ASSERT(Unk_c8e490_S0, field_4, 0x4);
PKMN_OFFSET_ASSERT(Unk_c8e490_S0, field_8, 0x8);

template <class T, u64 Offset>
struct Unk_Items {
    template <class Index>
    T& Unk_At(Index at) {
        return items[at];
    }
    u8 _0[Offset];
    T items[1];
};
// 0x7100c8e490
bool Unk_c8e490(void* a0, void* a1, u32 a2) {
    float32x4_t* self = static_cast<float32x4_t*>(a0);
    float32x4_t* p1_ = static_cast<float32x4_t*>(a1);
    if (a2 >= 4) {
        abort();
    }
    Unk_c8e490_S0* p0 =
        &reinterpret_cast<Unk_Items<Unk_c8e490_S0, 0x20>*>(self)->Unk_At(static_cast<s32>(a2));
    u32 v0 = p0->field_0;
    f32 v2;
    if (v0 == 1) {
        f32 v1 = p0->field_4;
        v2 = v1;
    } else {
        if (v0 != 2) {
            return true;
        }
        f32 v3 = p0->field_4;
        f32 v4 = p0->field_8;
        v2 = v3 < v4 ? v4 : v3;
    }
    f32 v5 = v2 + v2;
    float32x4_t v6 = vsetq_lane_f32(0.0f, *p1_ - *self, 1);
    return Unk_Sum(v6 * v6) <= v5 * v5;
}
