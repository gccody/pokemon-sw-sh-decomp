// Scope: common
// A function of the class of vtable 0x710239a1f8, which reads single texels of a depth texture back
// (0x71005e1dc0 copies them; both are in src/unsorted/lifted/Unk_5e0db0.cpp). Placeholder names:
// rename once the class is known.
#include <algorithm>
#include <vector>

#include <arm_neon.h>
#include <types.h>

#include "gflib3/Unk_2399590.h"
#include "gflib3/Unk_Matrix4.h"
#include "unsorted/Unk_2771620.h"

struct Unk_5f8bc0_Self;
s32 Unk_5f8bc0(const Unk_5f8bc0_Self* self);
s32 Unk_5f8c40(const Unk_5f8bc0_Self* self);

// A place of the texture to read back: x, y, the width, the height and the layer.
struct Unk_5e1f80 {
    s32 field_0;
    s32 field_4;
    u32 field_8;
    u32 field_c;
    u32 field_10;
};
PKMN_SIZE_ASSERT(Unk_5e1f80, 0x14);

struct Unk_239a1f8_Self {
    u8 _0[0x148];
    void* field_148;
    const Unk_5f8bc0_Self* field_150;
    u32 field_158;
    f32 field_15c;
    std::vector<Unk_5e1f80, Unk_2771620_Allocator<Unk_5e1f80>> field_160;
    bool field_190;
    u8 _191[7];
    Unk_2399590_Lock field_198;
};
PKMN_OFFSET_ASSERT(Unk_239a1f8_Self, field_160, 0x160);
PKMN_OFFSET_ASSERT(Unk_239a1f8_Self, field_190, 0x190);
PKMN_OFFSET_ASSERT(Unk_239a1f8_Self, field_198, 0x198);

namespace {

// Three lanes of a vector, and w.
inline float32x4_t Unk_WithW(float32x4_t v, f32 w) {
    return vcombine_f32(vget_low_f32(v), float32x2_t{vgetq_lane_f32(v, 2), w});
}

// The point after the matrix.
inline float32x4_t Unk_Transform(const Unk_Matrix4& m, float32x4_t point) {
    const float32x4_t p = Unk_WithW(point, 1.0f);
    const float32x4_t x = m.x, y = m.y, z = m.z, w = m.w;
    float32x4_t v = vmulq_laneq_f32(x, p, 0);
    v = vfmaq_laneq_f32(v, y, p, 1);
    v = vfmaq_laneq_f32(v, z, p, 2);
    return vfmaq_laneq_f32(v, w, p, 3);
}

}  // namespace

// 0x71005e1550: asks for the texel where the matrix puts a point of the scene.
void Unk_5e1550(Unk_239a1f8_Self* self, const Unk_Matrix4& m, const float32x4_t& point, u32 layer) {
    self->field_198.Lock();
    if (self->field_148 && self->field_150) {
        if (self->field_190) {
            self->field_160.clear();
            self->field_190 = false;
        }
        float32x4_t clip = Unk_Transform(m, point);
        f32 x = std::max(std::min(0.5f * vgetq_lane_f32(clip, 0) + 0.5f, 1.0f), 0.0f);
        f32 y = std::max(std::min(0.5f * vgetq_lane_f32(clip, 1) + 0.5f, 1.0f), 0.0f);
        const s32 px = static_cast<s32>(x * static_cast<f32>(Unk_5f8bc0(self->field_150) - 1));
        const s32 py = static_cast<s32>(y * static_cast<f32>(Unk_5f8c40(self->field_150) - 1));
        self->field_160.push_back(Unk_5e1f80{px, py, 1, 1, layer});
    }
    self->field_198.Unlock();
}
