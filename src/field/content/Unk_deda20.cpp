// Scope: common
// HaxeVector3's methods (fromcpp.Vector3), after its factories (Unk_ded9f0.cpp): the
// products and the normalisation go through four-lane vectors.
#include <arm_neon.h>

#include <cmath>

#include <types.h>

#include "field/content/HaxeVector3.h"
#include "gflib3/Unk_239a418.h"

// A file the field loads (src/unsorted/init/Unk_deddd0.cpp sets them): a hash, the
// path and its length, and the resource once it's loaded.
struct Unk_dedc60_Resource {
    u64 field_0;
    const char* field_8;
    u64 field_10;
    Unk_239a418_Ref<Unk_239a418> field_18;
};
PKMN_OFFSET_ASSERT(Unk_dedc60_Resource, field_18, 0x18);
PKMN_SIZE_ASSERT(Unk_dedc60_Resource, 0x20);

// The skybox's and three models' archive, directory and name, in that order.
extern Unk_dedc60_Resource Unk_27df218[12] __attribute__((visibility("hidden")));

namespace field {
namespace content {

static float32x4_t ToVector(HaxeVector3 v) {
    return vcombine_f32(float32x2_t{v.X, v.Y}, float32x2_t{v.Z, 0.0f});
}

static float Sum(float32x4_t v) {
    float32x2_t sum = vadd_f32(vget_high_f32(v), vget_low_f32(v));
    sum = vpadd_f32(sum, sum);
    return vget_lane_f32(sum, 0);
}

// 0x7100deda20
float HaxeVector3::Dot(HaxeVector3 a, HaxeVector3 b) {
    return Sum(vmulq_f32(ToVector(a), ToVector(b)));
}

// A vector's lanes reordered, each half picked by bytes from the whole (vtbl2).
static float32x4_t Swizzle(float32x4_t v, uint8x8_t low, uint8x8_t high) {
    uint8x8x2_t table = {
        {vreinterpret_u8_f32(vget_low_f32(v)), vreinterpret_u8_f32(vget_high_f32(v))}};
    return vcombine_f32(vreinterpret_f32_u8(vtbl2_u8(table, low)),
                        vreinterpret_f32_u8(vtbl2_u8(table, high)));
}

// (y, z, x, w)
static float32x4_t SwizzleYZX(float32x4_t v) {
    return Swizzle(v, uint8x8_t{4, 5, 6, 7, 8, 9, 10, 11}, uint8x8_t{0, 1, 2, 3, 12, 13, 14, 15});
}

// (z, x, y, w)
static float32x4_t SwizzleZXY(float32x4_t v) {
    return Swizzle(v, uint8x8_t{8, 9, 10, 11, 0, 1, 2, 3}, uint8x8_t{4, 5, 6, 7, 12, 13, 14, 15});
}

// 0x7100deda60
HaxeVector3 HaxeVector3::Cross(HaxeVector3 a, HaxeVector3 b) {
    float32x4_t va = ToVector(a);
    float32x4_t vb = ToVector(b);
    float32x4_t cross =
        vfmsq_f32(vmulq_f32(SwizzleYZX(va), SwizzleZXY(vb)), SwizzleZXY(va), SwizzleYZX(vb));
    HaxeVector3 result = a;
    result.X = vgetq_lane_f32(cross, 0);
    result.Y = vgetq_lane_f32(cross, 1);
    result.Z = vgetq_lane_f32(cross, 2);
    return result;
}

// 0x7100dedaf0
void HaxeVector3::Add(HaxeVector3 other) {
    X += other.X;
    Y += other.Y;
    Z += other.Z;
}

// 0x7100dedb20
void HaxeVector3::Sub(HaxeVector3 other) {
    X -= other.X;
    Y -= other.Y;
    Z -= other.Z;
}

// 0x7100dedb50
void HaxeVector3::Mul(float scale) {
    X *= scale;
    Y *= scale;
    Z *= scale;
}

// NON_MATCHING: the first Newton step's fmul has its operands the other way round
// (as in HaxeVector2::Normalize), whichever order the source writes them in.
// 0x7100dedb80
void HaxeVector3::Normalize() {
    float32x4_t v = ToVector(*this);
    float32x4_t sq = vmulq_f32(v, v);
    float32x2_t sum = vadd_f32(vget_high_f32(sq), vget_low_f32(sq));
    sum = vpadd_f32(sum, sum);
    if (vget_lane_f32(sum, 0) != 0.0f) {
        float32x4_t lengthSq = vcombine_f32(sum, sum);
        float32x4_t rsqrt = vrsqrteq_f32(lengthSq);
        for (int i = 0; i < 2; i++)
            rsqrt = vmulq_f32(rsqrt, vrsqrtsq_f32(rsqrt, vmulq_f32(rsqrt, lengthSq)));
        uint32x4_t nonzero = vmvnq_u32(vceqq_f32(lengthSq, vdupq_n_f32(0.0f)));
        float32x4_t result =
            vreinterpretq_f32_u32(vandq_u32(vreinterpretq_u32_f32(vmulq_f32(v, rsqrt)), nonzero));
        X = vgetq_lane_f32(result, 0);
        Y = vgetq_lane_f32(result, 1);
        Z = vgetq_lane_f32(result, 2);
    }
}

// 0x7100dedbf0
float HaxeVector3::Length() const {
    return std::sqrt(X * X + Y * Y + Z * Z);
}

// 0x7100dedc30
float HaxeVector3::LengthSq() const {
    return X * X + Y * Y + Z * Z;
}

// 0x7100dedc50
HaxeVector3 HaxeVector3::Clone() const {
    return *this;
}

}  // namespace content
}  // namespace field

// The array's destructor, last to first (registered with __cxa_atexit by its
// initialiser, 0x7100deddd0).
// 0x7100dedc60
void Unk_dedc60(void*) {
    for (int i = 11; i >= 0; i--)
        Unk_27df218[i].~Unk_dedc60_Resource();
}
