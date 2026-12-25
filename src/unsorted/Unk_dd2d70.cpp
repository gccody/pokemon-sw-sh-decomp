// Scope: common
#include <arm_neon.h>
#include <nn/util.h>
#include <types.h>
#include "gflib3/Unk_VectorMath.h"
struct Unk_ea3d10;
struct Unk_ea47d0;
struct Unk_dd2d70_Self {
    f32 field_0;
    u32 field_4;
    f32 field_8;
    u8 _c[0x4];
    u64 field_10;
    u64 field_18;
    u64 field_20;
    u64 field_28;
    f32 field_30;
    u32 field_34;
};
PKMN_OFFSET_ASSERT(Unk_dd2d70_Self, field_0, 0x0);
PKMN_OFFSET_ASSERT(Unk_dd2d70_Self, field_4, 0x4);
PKMN_OFFSET_ASSERT(Unk_dd2d70_Self, field_8, 0x8);
PKMN_OFFSET_ASSERT(Unk_dd2d70_Self, field_10, 0x10);
PKMN_OFFSET_ASSERT(Unk_dd2d70_Self, field_18, 0x18);
PKMN_OFFSET_ASSERT(Unk_dd2d70_Self, field_20, 0x20);
PKMN_OFFSET_ASSERT(Unk_dd2d70_Self, field_28, 0x28);
PKMN_OFFSET_ASSERT(Unk_dd2d70_Self, field_30, 0x30);
PKMN_OFFSET_ASSERT(Unk_dd2d70_Self, field_34, 0x34);
struct Unk_ea47d0_Result {
    f32 field_0;
    f32 field_4;
};
PKMN_OFFSET_ASSERT(Unk_ea47d0_Result, field_0, 0x0);
PKMN_OFFSET_ASSERT(Unk_ea47d0_Result, field_4, 0x4);
Unk_ea47d0_Result* Unk_ea47d0_getFieldc0Ptr(Unk_ea47d0*);
void* Unk_ea3d10_getField70Ptr(Unk_ea3d10*);
extern "C" float cosf(float);
extern "C" float acosf(float);
extern void* Unk_24ba608;

struct Unk_dd2d70_Vector {
    float32x4_t field_0;
};

// 0x7100dd2d70
void Unk_dd2d70(void* a0) {
    Unk_dd2d70_Self* self = static_cast<Unk_dd2d70_Self*>(a0);
    Unk_ea47d0_Result* r0 = Unk_ea47d0_getFieldc0Ptr(
        static_cast<Unk_ea47d0*>(Unk_ea3d10_getField70Ptr(static_cast<Unk_ea3d10*>(Unk_24ba608))));
    f32 v0 = r0->field_0;
    f32 v1 = r0->field_4;
    reinterpret_cast<Unk_dd2d70_Vector&>(self->field_10) =
        reinterpret_cast<Unk_dd2d70_Vector&>(self->field_20);
    v0 = __builtin_fabsf(v0) > 0.5f ? v0 : 0.0f;
    float32x4_t v2 = reinterpret_cast<float32x4_t&>(self->field_20);
    v2 = vsetq_lane_f32(v0, v2, 0);
    v1 = __builtin_fabsf(v1) > 0.5f ? v1 : 0.0f;
    v2 = vsetq_lane_f32(v1, v2, 1);
    v2 = Unk_Normalize(v2);
    reinterpret_cast<float32x4_t&>(self->field_20) = v2;
    float32x4_t v3 = reinterpret_cast<float32x4_t&>(self->field_10);
    float32x4_t v4 = v3 * v2;
    f32 v5 = Unk_Sum(v4);
    if (v5 <
        cosf(self->field_30 * (nn::util::detail::FloatPi / nn::util::detail::FloatDegree180))) {
        f32 v6 = vgetq_lane_f32(Unk_Cross(v2, v3), 2);
        if (self->field_8 == 0.0f) {
            self->field_8 = v6;
        }
        if (v6 * self->field_8 > 0.0f) {
            self->field_0 += __builtin_fabsf(acosf(v5));
            self->field_4 = self->field_34;
        } else {
            self->field_4 = 0;
        }
    } else {
        --self->field_4;
    }
    if (self->field_4 == 0) {
        self->field_0 = 0;
        self->field_8 = 0;
    }
}
