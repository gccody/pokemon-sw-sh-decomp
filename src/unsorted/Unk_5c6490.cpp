// Scope: common
#include <arm_neon.h>

#include <types.h>

#include "unsorted/Unk_5c5de0_Time.h"

// 0x71005c6490: whether `b` was taken after `a`, with the user's clock not
// changed in between and the same time zone.
bool Unk_5c6490(const nn::time::ClockSnapshot& a, const nn::time::ClockSnapshot& b) {
    int64_t span;
    if (!nn::time::GetSpanBetween(&span, a.GetStandardSteadyClockTimePoint(),
                                  b.GetStandardSteadyClockTimePoint())
             .IsSuccess())
        return false;
    if (span <= 0)
        return false;
    if (nn::time::CalculateStandardUserSystemClockDifferenceByUser(a, b).field_0 != 0)
        return false;
    return a.GetLocationName() == b.GetLocationName();
}

// A vector, copied as a structure (in words: the code doesn't use the vector
// registers for a copy).
struct Unk_2399140_Vec {
    float32x4_t field_0;
};
PKMN_SIZE_ASSERT(Unk_2399140_Vec, 0x10);

// What vf4 gives vf3: the origin, the point and a value (field_10 isn't read,
// field_30 is kept with the nearest point).
struct Unk_2399140_Arg {
    Unk_2399140_Vec field_0;
    Unk_2399140_Vec field_10;
    Unk_2399140_Vec field_20;
    Unk_2399140_Vec field_30;
    u64 field_40;
};
// 0x50 with its alignment; the callers show nothing past field_40.
PKMN_SIZE_ASSERT(Unk_2399140_Arg, 0x50);
PKMN_OFFSET_ASSERT(Unk_2399140_Arg, field_40, 0x40);

// What the object keeps: the nearest point, what came with it, its value.
struct Unk_2399140_Result {
    Unk_2399140_Vec field_0;
    Unk_2399140_Vec field_10;
    u64 field_20;
    u64 field_28;
};
PKMN_SIZE_ASSERT(Unk_2399140_Result, 0x30);

// The point nearest an origin of those it's given (vtable 0x7102399140):
// whether it has one, and what it keeps of it. A member of Unk_23dc940
// (src/unsorted/Unk_23dc940.h, which declares it without its members'
// parameters), and a local of other classes' functions, which inline its
// constructor; this TU has the out-of-line one.
// claims Unk_2399140
class Unk_2399140 {
public:
    Unk_2399140();
    virtual ~Unk_2399140();
    virtual void vf2();
    virtual void vf3(const Unk_2399140_Vec& origin,
                     const Unk_2399140_Vec& arg2,
                     const Unk_2399140_Vec& point,
                     u64 value);
    virtual void vf4(const Unk_2399140_Arg& arg);

    Unk_2399140_Result Unk_5c68f0() const;

    bool field_8;
    Unk_2399140_Result field_10;
};
PKMN_SIZE_ASSERT(Unk_2399140, 0x40);
PKMN_OFFSET_ASSERT(Unk_2399140, field_10, 0x10);

namespace {

// Whether `a` is longer than `b`.
bool IsLonger(float32x4_t a, float32x4_t b) {
    float32x4_t sqA = vmulq_f32(a, a);
    float32x4_t sqB = vmulq_f32(b, b);
    float32x2_t sumA = vadd_f32(vget_high_f32(sqA), vget_low_f32(sqA));
    float32x2_t sumB = vadd_f32(vget_high_f32(sqB), vget_low_f32(sqB));
    sumA = vpadd_f32(sumA, sumA);
    sumB = vpadd_f32(sumB, sumB);
    return vgetq_lane_f32(vsqrtq_f32(vcombine_f32(sumA, sumA)), 0) >
           vgetq_lane_f32(vsqrtq_f32(vcombine_f32(sumB, sumB)), 0);
}

}  // namespace

// 0x71005c6830
Unk_2399140::Unk_2399140() : field_8(false) {
    field_10.field_20 = 0;
}

// 0x71005c6850, 0x71005c6860
Unk_2399140::~Unk_2399140() {}

// 0x71005c6870
void Unk_2399140::vf2() {
    field_8 = false;
    field_10.field_0.field_0 = vdupq_n_f32(0.0f);
    field_10.field_20 = 0;
}

// 0x71005c6880
void Unk_2399140::vf3(const Unk_2399140_Vec& origin,
                      const Unk_2399140_Vec& arg2,
                      const Unk_2399140_Vec& point,
                      u64 value) {
    float32x4_t toNearest = vsubq_f32(field_10.field_0.field_0, origin.field_0);
    if (field_8 && !IsLonger(toNearest, vsubq_f32(point.field_0, origin.field_0)))
        return;
    field_10.field_0 = point;
    field_10.field_20 = value;
    field_8 = true;
}

// 0x71005c68f0
Unk_2399140_Result Unk_2399140::Unk_5c68f0() const {
    return field_10;
}

// 0x71005c6940
void Unk_2399140::vf4(const Unk_2399140_Arg& arg) {
    vf3(arg.field_0, arg.field_10, arg.field_20, arg.field_40);
    if (field_8)
        field_10.field_10 = arg.field_30;
}
