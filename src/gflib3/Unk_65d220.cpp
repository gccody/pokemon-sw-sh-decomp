// Scope: common
// A rotation part of the way from one to another, along the shorter arc. Placeholder names: rename
// once the function is known.
#include "gflib3/Unk_Atan.h"
#include "gflib3/Unk_SinCos.h"

// The sines of two angles, as gflib3/Unk_SinCos.h has them for four.
inline float32x2_t Unk_SinPolynomials(const float (&c)[5], float32x2_t sq) {
    float32x2_t value = vfms_n_f32(vdup_n_f32(c[1]), sq, c[0]);
    value = vfma_f32(vdup_n_f32(-c[2]), value, sq);
    value = vfma_f32(vdup_n_f32(c[3]), value, sq);
    value = vfma_f32(vdup_n_f32(-c[4]), value, sq);
    return vfma_f32(vdup_n_f32(1.0f), value, sq);
}

inline float32x2_t Unk_Sin(float32x2_t angles) {
    float32x2_t turns = vmul_n_f32(angles, nn::util::detail::Float1Divided2Pi);
    float32x2_t half =
        vbsl_f32(vcge_f32(turns, vdup_n_f32(0.0f)), vdup_n_f32(0.5f), vdup_n_f32(-0.5f));
    turns = vcvt_f32_s32(vcvt_s32_f32(vadd_f32(turns, half)));
    float32x2_t x = vfms_n_f32(angles, turns, nn::util::detail::Float2Pi);
    uint32x2_t over = vcgt_f32(x, vdup_n_f32(nn::util::detail::FloatPiDivided2));
    x = vbsl_f32(over, vsub_f32(vdup_n_f32(nn::util::detail::FloatPi), x), x);
    uint32x2_t under = vclt_f32(x, vdup_n_f32(-nn::util::detail::FloatPiDivided2));
    x = vbsl_f32(under, vsub_f32(vdup_n_f32(-nn::util::detail::FloatPi), x), x);
    return vmul_f32(Unk_SinPolynomials(nn::util::detail::SinCoefficients, vmul_f32(x, x)), x);
}

// 0x710065d220
float32x4_t Unk_65d220(const float32x4_t& from, const float32x4_t& to, f32 ratio) {
    const float32x4_t a = from;
    const float32x4_t b = to;
    const f32 dot = Unk_Sum(vmulq_f32(a, b));
    const f32 cosine = dot >= 0.0f ? dot : -dot;
    const f32 sign = dot >= 0.0f ? 1.0f : -1.0f;
    const f32 angle = Unk_Acos(cosine);
    const f32 sine = Unk_SinCos(angle).sin;
    const float32x2_t sines = Unk_Sin(vmul_n_f32(float32x2_t{1.0f - ratio, ratio}, angle));
    const f32 inverse = 1.0f / sine;
    f32 ofA = inverse * vget_lane_f32(sines, 0);
    f32 ofB = inverse * (sign * vget_lane_f32(sines, 1));
    const bool isNear = cosine > 1.0f - nn::util::detail::FloatQuaternionEpsilon;
    ofA = isNear ? 1.0f - ratio : ofA;
    ofB = isNear ? sign * ratio : ofB;
    return vfmaq_n_f32(vmulq_n_f32(a, ofA), b, ofB);
}
