// Scope: common
// ui2d: the orthographic projection of a pane, from its size and base position.
#include <types.h>
#include <arm_neon.h>
#include <nn/util.h>

struct Unk_17acae0_T {
    u8 _0[0x50];
    f32 field_50;
    f32 field_54;
    u8 _58[3];
    u8 field_5b;
};
PKMN_OFFSET_ASSERT(Unk_17acae0_T, field_50, 0x50);
PKMN_OFFSET_ASSERT(Unk_17acae0_T, field_54, 0x54);
PKMN_OFFSET_ASSERT(Unk_17acae0_T, field_5b, 0x5b);

static inline void Unk_17acae0_Ortho(float32x4_t* out, f32 left, f32 right, f32 bottom, f32 top, f32 zNear, f32 zFar) {
    float32x2_t zero = vdup_n_f32(0.0f);
    f32 x = 1.0f / (right - left);
    f32 a = x + x;
    f32 b = -((left + right) * x);
    f32 y = 1.0f / (top - bottom);
    f32 d = -((bottom + top) * y);
    f32 c = y + y;
    out[0] = vcombine_f32(vset_lane_f32(a, zero, 0), vset_lane_f32(b, zero, 1));
    out[1] = vcombine_f32(vset_lane_f32(c, zero, 1), vset_lane_f32(d, zero, 1));
    f32 z = 1.0f / (zFar - zNear);
    out[2] = float32x4_t{0.0f, 0.0f, -z, -(zNear * z)};
    out[3] = float32x4_t{0.0f, 0.0f, 0.0f, 1.0f};
}

// 0x71017acae0
void Unk_17acae0(const Unk_17acae0_T* self, float32x4_t* out) {
    f32 width = self->field_50;
    f32 height = self->field_54;
    f32 left = 0.0f;
    switch (self->field_5b & 3) {
    case 0:
        left = width * -0.5f;
        break;
    case 2:
        left = -width;
        break;
    }
    f32 top = 0.0f;
    switch ((self->field_5b >> 2) & 3) {
    case 0:
        top = height * 0.5f;
        break;
    case 2:
        top = height;
        break;
    }
    f32 right = width + left;
    f32 bottom = top - height;
    Unk_17acae0_Ortho(out, left, right, top, bottom, 0.0f, 500.0f);
}

