// Scope: common
//
// Unk_23dfde0, a field object on Unk_23dc940 (src/unsorted/Unk_23dc940.h) that stands between two
// places on the ground: its vf13 turns it along the way from one to the other and places it with a
// box as long as that way (Unk_c70dd0). Placeholder names.
#include <arm_neon.h>

#include <nn/util.h>
#include <types.h>

#include "gflib3/Unk_1f07ae0.h"
#include "gflib3/Unk_VectorMath.h"
#include "unsorted/Unk_23dc940.h"
#include "unsorted/unk_133d350/Unk_13bd600.h"

extern const float32x4_t Unk_1f07ae0;
float32x4_t Unk_9733f0(const Unk_13bd600_Vector& rotation);

class Unk_23dfde0 : public Unk_23dc940 {
public:
    ~Unk_23dfde0() override;
    bool vf13(void* arg,
              Unk_239a418_Ref<Unk_239a418> a,
              Unk_239a418_Ref<Unk_239a418> b,
              Unk_239a418_Ref<Unk_239a418> c,
              u64 d,
              u64 e) override;

    float32x4_t field_390;  // where it faces
    f32 field_3a0;
    float32x4_t field_3b0;  // from here
    float32x4_t field_3c0;  // to here
};
PKMN_OFFSET_ASSERT(Unk_23dfde0, field_390, 0x390);
PKMN_OFFSET_ASSERT(Unk_23dfde0, field_3b0, 0x3b0);
PKMN_OFFSET_ASSERT(Unk_23dfde0, field_3c0, 0x3c0);
PKMN_SIZE_ASSERT(Unk_23dfde0, 0x3d0);

// The shortest rotation from one unit vector to another; half a turn about x for
// opposite ones (as in src/field/content/Unk_cfc100.cpp).
static inline float32x4_t Unk_Between(float32x4_t from, float32x4_t to) {
    float32x4_t cross = Unk_Cross(from, to);
    float32x4_t product = vmulq_f32(from, to);
    float32x2_t sum = vadd_f32(vget_high_f32(product), vget_low_f32(product));
    sum = vpadd_f32(sum, sum);
    float32x4_t cosine = vaddq_f32(vcombine_f32(sum, sum), vdupq_n_f32(1.0f));
    float32x4_t length = vsqrtq_f32(vaddq_f32(cosine, cosine));
    float32x4_t r = vdivq_f32(cross, length);
    float32x4_t half = vmulq_f32(length, vdupq_n_f32(0.5f));
    uint32x4_t opposite = vcgeq_f32(vdupq_n_f32(nn::util::detail::FloatUlp), cosine);
    r = vsetq_lane_f32(vgetq_lane_f32(half, 3), r, 3);
    return vbslq_f32(opposite, float32x4_t{1.0f, 0.0f, 0.0f, 0.0f}, r);
}

// 0x7100c92090
bool Unk_23dfde0::vf13(void* arg,
                       Unk_239a418_Ref<Unk_239a418> a,
                       Unk_239a418_Ref<Unk_239a418> b,
                       Unk_239a418_Ref<Unk_239a418> c,
                       u64 d,
                       u64 e) {
    if (!Unk_23dc940::vf13(arg, a, b, c, d, e))
        return false;
    float32x4_t& place = reinterpret_cast<float32x4_t&>(field_b0);
    float32x4_t middle = (field_3b0 + field_3c0) * vdupq_n_f32(0.5f);
    middle[1] = place[1];
    place = middle;
    field_c0 = 1;
    Unk_13bd600_Vector rotation = {
        Unk_Between(float32x4_t{1.0f, 0.0f, 0.0f, 0.0f}, Unk_Normalize(field_3c0 - field_3b0))};
    field_390 = Unk_Rotate(float32x4_t{0.0f, 0.0f, 1.0f, 0.0f}, rotation.v);
    float32x4_t size = {Unk_Length(field_3b0 - field_3c0) * 0.5f, 10000.0f, 10.0f, 0.0f};
    float32x4_t angles = Unk_9733f0(rotation);
    Unk_c70dd0(this, Unk_1f07ae0, size, angles, 8);
    return true;
}
