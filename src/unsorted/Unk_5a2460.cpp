// Scope: common
#include <arm_neon.h>
#include <flatbuffers/flatbuffers.h>
#include <types.h>
struct Unk_5a2460_S0;
struct Unk_5a2460_Table;
struct Unk_5a2460_Table : flatbuffers::Table {
    const flatbuffers::Vector<const Unk_5a2460_S0*>* field_4() const {
        return GetPointer<const flatbuffers::Vector<const Unk_5a2460_S0*>*>(4);
    }
};
struct Unk_5a2460_S0 {
    f32 field_0;
    f32 field_4;
    f32 field_8;
};
PKMN_OFFSET_ASSERT(Unk_5a2460_S0, field_0, 0x0);
PKMN_OFFSET_ASSERT(Unk_5a2460_S0, field_4, 0x4);
PKMN_OFFSET_ASSERT(Unk_5a2460_S0, field_8, 0x8);

// 0x71005a2460
float32x4_t Unk_5a2460(void* a0, f32 a1) {
    const flatbuffers::Vector<const Unk_5a2460_S0*>* p0 =
        static_cast<const Unk_5a2460_Table*>(a0)->field_4();
    u32 v0 = static_cast<u32>(a1);
    f32 v1 = a1 - static_cast<f32>(v0);
    float32x4_t v2 = vsetq_lane_f32(
        p0->Get(v0)->field_8,
        vsetq_lane_f32(p0->Get(v0)->field_4,
                       vsetq_lane_f32(p0->Get(v0)->field_0, vdupq_n_f32(0.0f), 0), 1),
        2);
    if (!(v1 <= 0.0f)) {
        u32 v3 = v0 + 1;
        f32 v4 = p0->Get(v3)->field_0;
        f32 v5 = p0->Get(v3)->field_4;
        f32 v6 = p0->Get(v3)->field_8;
        if (!(v1 >= 1.0f)) {
            float32x4_t v7 = vfmaq_n_f32(
                v2,
                vsetq_lane_f32(v6, vsetq_lane_f32(v5, vsetq_lane_f32(v4, vdupq_n_f32(0.0f), 0), 1),
                               2) -
                    v2,
                v1);
            return v7;
        }
        return vsetq_lane_f32(v6, vsetq_lane_f32(v5, vsetq_lane_f32(v4, vdupq_n_f32(0.0f), 0), 1),
                              2);
    }
    return v2;
}
