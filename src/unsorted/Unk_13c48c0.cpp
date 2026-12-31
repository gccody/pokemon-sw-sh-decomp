// Scope: common
#include <arm_neon.h>
#include <types.h>
struct Unk_13c48c0_Arg1 {
    u64 _0[0x1];
    s64 field_8;
    f64 field_10;
    f64 field_18;
    f64 field_20;
    u32 field_28;
    u8 _2c[0x4];
    u32 field_30;
};
void Unk_d21a30(const s64& name, const float32x4_t& place, u32, u32, bool, bool);
inline float32x4_t Unk_13c48c0_Make(f32 x, f32 y, f32 z) {
    return vsetq_lane_f32(z, vsetq_lane_f32(y, vsetq_lane_f32(x, vdupq_n_f32(0.0f), 0), 1), 2);
}

// 0x71013c48c0
u64 Unk_13c48c0(u64, void* a1) {
    Unk_13c48c0_Arg1* p1_ = static_cast<Unk_13c48c0_Arg1*>(a1);
    s64 l0 = p1_->field_8;
    f32 x = p1_->field_10;
    f32 y = p1_->field_18;
    f32 z = p1_->field_20;
    u32 v3 = p1_->field_28;
    u32 v4 = p1_->field_30;
    float32x4_t l1 = {x, y, z, 0.0f};
    Unk_d21a30(l0, l1, v3, v4, true, false);
    return 0;
}
