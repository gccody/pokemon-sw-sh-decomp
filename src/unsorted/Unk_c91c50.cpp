// Scope: common
#include <arm_neon.h>
#include <types.h>
#include "gflib3/Unk_VectorMath.h"
struct Unk_Vector {
    float32x4_t value;
};
struct Unk_c91c50_Local50 {
    u64 field_0;
    u64 field_8;
};
PKMN_OFFSET_ASSERT(Unk_c91c50_Local50, field_0, 0x0);
PKMN_OFFSET_ASSERT(Unk_c91c50_Local50, field_8, 0x8);
struct Unk_c91c50_Arg3 {
    float32x4_t field_0;
    float32x4_t field_10;
    f32 field_20;
};
PKMN_OFFSET_ASSERT(Unk_c91c50_Arg3, field_0, 0x0);
PKMN_OFFSET_ASSERT(Unk_c91c50_Arg3, field_10, 0x10);
PKMN_OFFSET_ASSERT(Unk_c91c50_Arg3, field_20, 0x20);
struct Unk_c91c50_Self_390;
struct Unk_c91c50_Self {
    u64 _0[0x72];
    Unk_c91c50_Self_390* field_390;
    u64 field_398;
    u8 _3a0[0x20];
    f32 field_3c0;
    u8 _3c4[0xc];
    float32x4_t field_3d0;
    f32 field_3e0;
    u8 _3e4[0x48];
    u32 field_42c;
};
PKMN_OFFSET_ASSERT(Unk_c91c50_Self, field_390, 0x390);
PKMN_OFFSET_ASSERT(Unk_c91c50_Self, field_398, 0x398);
PKMN_OFFSET_ASSERT(Unk_c91c50_Self, field_3c0, 0x3c0);
PKMN_OFFSET_ASSERT(Unk_c91c50_Self, field_3d0, 0x3d0);
PKMN_OFFSET_ASSERT(Unk_c91c50_Self, field_3e0, 0x3e0);
PKMN_OFFSET_ASSERT(Unk_c91c50_Self, field_42c, 0x42c);
struct Unk_c91c50_Self_390 {
    float32x4_t field_0;
    float32x4_t field_10;
};
PKMN_OFFSET_ASSERT(Unk_c91c50_Self_390, field_0, 0x0);
PKMN_OFFSET_ASSERT(Unk_c91c50_Self_390, field_10, 0x10);
void Unk_c816a0(void*, void*, void*, void*);

inline void Unk_c91c50_Enter(Unk_c91c50_Self* self) {
    switch (self->field_42c) {
        case 1:
            self->field_42c = 2;
            break;
        case 2:
            break;
        default:
            self->field_42c = 1;
            break;
    }
}

inline float32x4_t Unk_c91c50_Direction(float32x4_t from, float32x4_t to) {
    return Unk_Normalize(vsetq_lane_f32(0.0f, to - from, 1));
}

// 0x7100c91c50
bool Unk_c91c50(void* a0, void* a1, void* a2, void* a3) {
    Unk_c91c50_Self* self = static_cast<Unk_c91c50_Self*>(a0);
    float32x4_t* p1_ = static_cast<float32x4_t*>(a1);
    float32x4_t* p2_ = static_cast<float32x4_t*>(a2);
    Unk_c91c50_Arg3* p3_ = static_cast<Unk_c91c50_Arg3*>(a3);
    u64 v0 = self->field_398;
    Unk_c91c50_Self_390* p0 = self->field_390;
    s64 v1 = static_cast<s64>(v0 - reinterpret_cast<u64>(p0)) >> 4;
    if (v1 == 1) {
        float32x4_t v2 = p0->field_0;
        float32x4_t v3 = *p1_ - v2;
        p3_->field_10 = Unk_Normalize(vsetq_lane_f32(0.0f, *p2_ - v2, 1));
        if (vgetq_lane_f32(v3, 0) * vgetq_lane_f32(v3, 0) +
                vgetq_lane_f32(v3, 2) * vgetq_lane_f32(v3, 2) <
            self->field_3c0 * self->field_3c0) {
            reinterpret_cast<Unk_Vector&>(p3_->field_0) =
                reinterpret_cast<Unk_Vector&>(p0->field_0);
            p3_->field_20 = Unk_Length(vsetq_lane_f32(0.0f, v3, 1));
            Unk_c91c50_Enter(self);
            return true;
        }
    } else {
        if (v1 == 2) {
            float32x4_t v7 = *p1_ - self->field_3d0;
            if (!(vgetq_lane_f32(v7, 0) * vgetq_lane_f32(v7, 0) +
                      vgetq_lane_f32(v7, 2) * vgetq_lane_f32(v7, 2) >
                  self->field_3e0 * self->field_3e0)) {
                void* p1 = &p0->field_10;
                Unk_c91c50_Local50 l0;
                l0.field_0 = 0;
                l0.field_8 = 0;
                Unk_c816a0(p1_, p0, p1, &l0);
                float32x4_t v9 = *reinterpret_cast<float32x4_t*>(&l0);
                if (Unk_Length(vsetq_lane_f32(0.0f, v9 - *p1_, 1)) < self->field_3c0) {
                    float32x4_t v10 = p0->field_0;
                    float32x4_t v11 =
                        v10 + Unk_Normalize(p0->field_10 - v10) *
                                  vdupq_n_f32(Unk_Length(v9 - vsetq_lane_f32(0.0f, v10, 1)));
                    p3_->field_0 = v11;
                    p3_->field_10 = Unk_c91c50_Direction(p3_->field_0, *p2_);
                    p3_->field_20 = Unk_Length(vsetq_lane_f32(0.0f, v11 - *p1_, 1));
                    Unk_c91c50_Enter(self);
                    return true;
                }
            }
        }
    }
    u32 v13 = self->field_42c;
    if (v13 == 3) {
        self->field_42c = 0;
        return false;
    }
    if (v13 == 0) {
        return false;
    }
    self->field_42c = 3;
    return false;
}
