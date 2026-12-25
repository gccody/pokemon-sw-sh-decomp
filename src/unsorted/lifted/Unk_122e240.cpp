// Scope: common
// Lifted from the original's instructions by tools/liftgen.py: placeholder
// types and names. Rename and move once the owning classes are known.
#include <arm_neon.h>
#include <types.h>

struct Unk_11364b0;
struct Unk_239a418;
struct Unk_241b710_Self;
struct Unk_241c218_Pair;
bool Unk_11611a0(u64);
float32x4_t* Unk_112ea00(Unk_241b710_Self*);
f32 Unk_1176e00(void*);
void* Unk_11364b0_getField360(const Unk_11364b0*);
void Unk_112e920(Unk_239a418*, const Unk_241c218_Pair&);
extern float32x4_t Unk_27ed240 __attribute__((visibility("hidden")));

// 0x710122e240
void Unk_122e240(void*, void* a1) {
    void** p1_ = static_cast<void**>(a1);
    void* p0 = *p1_;
    if (!Unk_11611a0(reinterpret_cast<u64>(p0))) {
        return;
    }
    float32x4_t v0 = *Unk_112ea00(static_cast<Unk_241b710_Self*>(p0));
    f32 r0 = Unk_1176e00(Unk_11364b0_getField360(static_cast<const Unk_11364b0*>(p0)));
    float32x4_t v1 = Unk_27ed240;
    float32x4_t v2 = v0 - v1;
    float32x4_t v3 = v2 * v2;
    float32x2_t v4 =
        vpadd_f32(vget_high_f32(v3) + vget_low_f32(v3), vget_high_f32(v3) + vget_low_f32(v3));
    float32x2_t v5 = vget_high_f32(v3) + vget_low_f32(v3);
    f32 v6 = 1.3e+03f - r0;
    f32 v7 = r0 + 2e+03f;
    float32x4_t v9 = vcombine_f32(v4, v4);
    float32x4_t v10 = vrsqrteq_f32(v9) * vrsqrtsq_f32(vrsqrteq_f32(v9), v9 * vrsqrteq_f32(v9));
    float32x4_t v11 = vrsqrteq_f32(v9);
    if (!(v6 * v6 < vget_lane_f32(v4, 0)) || !(vget_lane_f32(v4, 0) < v7 * v7)) {
        return;
    }
    float32x4_t l0;
    l0 = v1 +
         vreinterpretq_f32_u32(vandq_u32(
             vreinterpretq_u32_f32(
                 v2 * (vrsqrteq_f32(vcombine_f32(v4, v4)) *
                       vrsqrtsq_f32(vrsqrteq_f32(vcombine_f32(v4, v4)),
                                    vcombine_f32(v4, v4) * vrsqrteq_f32(vcombine_f32(v4, v4))) *
                       vrsqrtsq_f32(vrsqrteq_f32(vcombine_f32(v4, v4)) *
                                        vrsqrtsq_f32(vrsqrteq_f32(vcombine_f32(v4, v4)),
                                                     vcombine_f32(v4, v4) *
                                                         vrsqrteq_f32(vcombine_f32(v4, v4))),
                                    vcombine_f32(v4, v4) *
                                        (vrsqrteq_f32(vcombine_f32(v4, v4)) *
                                         vrsqrtsq_f32(vrsqrteq_f32(vcombine_f32(v4, v4)),
                                                      vcombine_f32(v4, v4) *
                                                          vrsqrteq_f32(vcombine_f32(v4, v4))))))),
             vmvnq_u32(vceqq_f32(vcombine_f32(v4, v4), vdupq_n_f32(0.0f))))) *
             vdupq_n_f32(v6);
    Unk_112e920(static_cast<Unk_239a418*>(p0), *reinterpret_cast<Unk_241c218_Pair*>(&l0));
}
