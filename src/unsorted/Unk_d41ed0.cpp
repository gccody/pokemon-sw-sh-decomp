// Scope: common
#include <arm_neon.h>
#include <types.h>
#include "gflib3/Unk_VectorMath.h"
inline f32 Unk_FromBits(u32 bits) {
    union {
        u32 bits;
        f32 value;
    } u = {bits};
    return u.value;
}
inline f64 Unk_FromBits(u64 bits) {
    union {
        u64 bits;
        f64 value;
    } u = {bits};
    return u.value;
}
struct Unk_d41ed0_Self {
    u64 _0[0x14];
    float32x4_t field_a0;
    float32x4_t field_b0;
};
PKMN_OFFSET_ASSERT(Unk_d41ed0_Self, field_a0, 0xa0);
PKMN_OFFSET_ASSERT(Unk_d41ed0_Self, field_b0, 0xb0);
f32 Unk_13c9e50(f32);

inline const f32& Unk_d41ed0_Clamp(const f32& value, const f32& min, const f32& max) {
    return value < min ? min : (max < value ? max : value);
}

// 0x7100d41ed0
bool Unk_d41ed0(void* a0, void* a1, void* a2) {
    Unk_d41ed0_Self* self = static_cast<Unk_d41ed0_Self*>(a0);
    float32x4_t* p1_ = static_cast<float32x4_t*>(a1);
    f32* p2_ = static_cast<f32*>(a2);
    float32x4_t front = Unk_Rotate(float32x4_t{0.0f, 0.0f, 1.0f, 0.0f}, self->field_a0);
    float32x4_t v1 = self->field_b0;
    float32x4_t way = Unk_Normalize(vsetq_lane_f32(vgetq_lane_f32(v1, 1), *p1_, 1) - v1);
    f32 cosine = Unk_Sum(way * front);
    cosine = Unk_d41ed0_Clamp(cosine, -1.0f, 1.0f);
    f32 v5 = Unk_13c9e50(cosine) * 1.8e+02f / 3.1415927f;
    if (!(v5 <= 6e+01f)) {
        return false;
    }
    if (p2_ == nullptr) {
        return true;
    }
    if (!(v5 < *p2_)) {
        return false;
    }
    *p2_ = v5;
    return true;
}
