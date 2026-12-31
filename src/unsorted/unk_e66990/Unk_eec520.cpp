// Scope: common
// Makes the renderer of a view of its own, with one light from the side its kind gives.
// Placeholder names: rename once the classes are known.
#include <arm_neon.h>
#include <types.h>

#include "gflib3/Unk_1f07ae0.h"
#include "gflib3/Unk_239a418.h"
#include "gflib3/Unk_New.h"
#include "unsorted/Unk_64a890.h"

// Where the light shines to: for kind 0, for kind 1 and for the others.
extern const float32x4_t Unk_1f26a20;  // (-1, -1, -1, 0)
extern const float32x4_t Unk_1f26a30;  // (1, -1, -1, 0)
extern const float32x4_t Unk_1f26a40;  // from above and in front

struct alignas(16) Unk_eec520_Vector {
    Unk_eec520_Vector() {}
    Unk_eec520_Vector(float32x4_t value) : v(value) {}
    Unk_eec520_Vector(f32 x, f32 y, f32 z) : v{x, y, z, 0.0f} {}

    // Scaled to length 1 (two Newton steps from the estimate), or 0.
    Unk_eec520_Vector Normalized() const {
        const float32x4_t sq = vmulq_f32(v, v);
        float32x2_t sum = vadd_f32(vget_high_f32(sq), vget_low_f32(sq));
        sum = vpadd_f32(sum, sum);
        const float32x4_t length_sq = vcombine_f32(sum, sum);
        float32x4_t rsqrt = vrsqrteq_f32(length_sq);
        rsqrt = vmulq_f32(rsqrt, vrsqrtsq_f32(rsqrt, vmulq_f32(rsqrt, length_sq)));
        rsqrt = vmulq_f32(rsqrt, vrsqrtsq_f32(rsqrt, vmulq_f32(length_sq, rsqrt)));
        const uint32x4_t nonzero = vmvnq_u32(vceqq_f32(length_sq, vdupq_n_f32(0.0f)));
        return vreinterpretq_f32_u32(
            vandq_u32(vreinterpretq_u32_f32(vmulq_f32(v, rsqrt)), nonzero));
    }

    float32x4_t v;
};

// What 0x710064a8d0 adds a light with (src/unsorted/Unk_c55e00.cpp has it too).
struct Unk_eec520_Light {
    Unk_eec520_Light()
        : field_0(0),
          field_2c{},
          field_40(vdupq_n_f32(0.0f)),
          field_50(0.0f, 0.0f, 1.0f),
          field_60(vdupq_n_f32(0.0f)) {}

    // Has it shine from the side, or from above.
    void Unk_SetSide(bool side) {
        if (side)
            field_50 = Unk_ConstantAs<Unk_eec520_Vector>(Unk_1f26a30);
        else
            field_50 = Unk_ConstantAs<Unk_eec520_Vector>(Unk_1f26a40);
    }

    u32 field_0;
    Unk_5cf0f0_Name field_8;
    u32 field_28;
    u32 field_2c[2];
    Unk_eec520_Vector field_40;  // its color
    Unk_eec520_Vector field_50;  // where it shines to
    Unk_eec520_Vector field_60;
};
PKMN_SIZE_ASSERT(Unk_eec520_Light, 0x70);
PKMN_OFFSET_ASSERT(Unk_eec520_Light, field_28, 0x28);
PKMN_OFFSET_ASSERT(Unk_eec520_Light, field_40, 0x40);
void Unk_64a8d0(void*, void*, u64);

// 0x7100eec520
Unk_239a418_Ref<Unk_239a418> Unk_eec520(void* heap, u32 kind, u32 index) {
    Unk_239a418_Allocator* allocator = static_cast<Unk_239a418_Allocator*>(heap);
    Unk_eec520_Light light;
    light.field_0 = index;
    light.field_28 = 0;
    light.field_40 = Unk_ConstantAs<Unk_eec520_Vector>(Unk_1f07af0);
    if (kind == 0)
        light.field_50 = Unk_ConstantAs<Unk_eec520_Vector>(Unk_1f26a20);
    else
        light.Unk_SetSide(kind == 1);
    light.field_50 = light.field_50.Normalized();
    Unk_64a890_Params params;
    Unk_239a418_Ref<Unk_239a418> result(
        Unk_New().Create<Unk_239ea00>(allocator, reinterpret_cast<u64>(heap)));
    static_cast<Unk_239ea00*>(result.m_ptr)->Unk_SetUp(params, allocator);
    Unk_64a8d0(result.m_ptr, &light, reinterpret_cast<u64>(heap));
    return result;
}
