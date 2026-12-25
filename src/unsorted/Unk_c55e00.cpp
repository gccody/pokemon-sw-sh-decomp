// Scope: common
//
// Placeholder names: rename once the classes are known.
#include <arm_neon.h>

#include <types.h>

#include "unsorted/Unk_611bd0.h"

struct Unk_c55e00_Params {
    Unk_c55e00_Params()
        : field_0(0),
          field_2c{},
          field_40(vdupq_n_f32(0.0f)),
          field_50{0.0f, 0.0f, 1.0f, 0.0f},
          field_60(vdupq_n_f32(0.0f)) {}

    u32 field_0;
    Unk_5cf0f0_Name field_8;
    u32 field_28;
    u32 field_2c[2];
    float32x4_t field_40;
    float32x4_t field_50;
    float32x4_t field_60;
};
PKMN_OFFSET_ASSERT(Unk_c55e00_Params, field_28, 0x28);
PKMN_OFFSET_ASSERT(Unk_c55e00_Params, field_40, 0x40);

void Unk_64a8d0(void*, void*, u64);
void Unk_64ac50(void*, void*, u64);

// 0x7100c55e00
void Unk_c55e00(u64, void* a1, u64 a2) {
    void** drawn = static_cast<void**>(a1);
    Unk_c55e00_Params params;
    for (u32 i = 0; i < 11; ++i) {
        params.field_0 = i;
        params.field_28 = 0;
        Unk_64a8d0(*drawn, &params, a2);
        params.field_28 = 1;
        Unk_64a8d0(*drawn, &params, a2);
    }
    params.field_0 = 0;
    params.field_28 = 0;
    Unk_64ac50(*drawn, &params, a2);
}
