// Scope: common
// A class that turns a model's joint (+0x60, -1 when made) towards a vector
// (+0x70), a step each frame. Placeholder names, after its vtable: rename it once
// the class is known.
#include <arm_neon.h>

#include <nn/util.h>
#include <types.h>

#include "field/content/Unk_cfa610.h"
#include "gflib3/Unk_1f07ae0.h"
#include "gflib3/Unk_239a418.h"
#include "gflib3/Unk_New.h"
#include "gflib3/Unk_VectorMath.h"

// The shortest rotation from one unit vector to another; half a turn about x for
// opposite ones.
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

// A class on Unk_239a418 whose type getter (0x7100cfac80) is out of line.
struct Unk_27dbd10 {
    static const Unk_239a418_Type* Unk_GetType();
};

// The type between Unk_239a418 and Unk_23e51b0 (its class isn't known yet).
struct Unk_27dbd50 {
    static const Unk_239a418_Type* Unk_GetType() {
        static Unk_239a418_Type type(Unk_27dbd10::Unk_GetType());
        return &type;
    }
};

// claims Unk_23e51b0
class Unk_23e51b0 : public Unk_239a418 {
public:
    static const Unk_239a418_Type* Unk_GetType() {
        static Unk_239a418_Type type(Unk_27dbd50::Unk_GetType());
        return &type;
    }

    const Unk_239a418_Type* vf_type() override;
    virtual void vf7(bool value);
    virtual bool vf8();
    virtual void vf9();
    virtual void vf10();
    virtual void vf11(Unk_cfa610_Model* model, f32 step);
    virtual void vf12(u32 value);
    virtual u32 vf13();
    virtual void vf14();
    virtual void vf15();
    u32 field_60 = -1;
    Unk_cfa610_Vector field_70 = Unk_ConstantAs<Unk_cfa610_Vector>(Unk_1f07b10);
    bool field_80 = true;
    u8 field_81 = 0;
};
PKMN_OFFSET_ASSERT(Unk_23e51b0, field_60, 0x60);
PKMN_OFFSET_ASSERT(Unk_23e51b0, field_70, 0x70);
PKMN_OFFSET_ASSERT(Unk_23e51b0, field_80, 0x80);
PKMN_OFFSET_ASSERT(Unk_23e51b0, field_81, 0x81);
PKMN_SIZE_ASSERT(Unk_23e51b0, 0x90);

// 0x7100cfbf50
template Unk_23e51b0* Unk_New::Create<Unk_23e51b0>(Unk_239a418_Allocator*);

// 0x7100cfc150
const Unk_239a418_Type* Unk_23e51b0::vf_type() {
    return Unk_GetType();
}

// 0x7100cfc200
void Unk_23e51b0::vf7(bool value) {
    field_80 = value;
}

// 0x7100cfc230
void Unk_23e51b0::vf9() {
    field_81 = 1;
}

// 0x7100cfc240
void Unk_23e51b0::vf10() {
    field_81 = 0;
}

// 0x7100cfc250: turns the joint a step from its own rotation, about the axis up
// from the ground, to the vector (given in the world's space).
void Unk_23e51b0::vf11(Unk_cfa610_Model* model, f32 step) {
    if (!vf8())
        return;
    s32 at = field_60;
    Unk_cfa610_Joint* joint = &model->field_1b8[at];
    if (!joint)
        return;
    const float32x4_t axisX = {1.0f, 0.0f, 0.0f, 0.0f};
    const float32x4_t axisZ = {0.0f, 0.0f, 1.0f, 0.0f};
    float32x4_t transpose[3] = {model->field_60[0], model->field_60[1], model->field_60[2]};
    Unk_Transpose(transpose);
    float32x4_t rows[3] = {joint->field_60[0], joint->field_60[1], joint->field_60[2]};
    float32x4_t way = Unk_RotateRow(Unk_RotateRow(field_70.value, transpose), rows);
    way = vaddq_f32(vmulq_n_f32(axisX, Unk_Sum(vmulq_f32(way, axisX))),
                    vmulq_n_f32(axisZ, Unk_Sum(vmulq_f32(way, axisZ))));
    float32x4_t unit = axisZ;
    float32x4_t normal = Unk_Normalize(way);
    if (Unk_Sum(vmulq_f32(way, way)) != 0.0f)
        unit = normal;
    float32x4_t rotation = Unk_Between(axisZ, unit);
    rotation = Unk_65d220(Unk_ConstantAs<float32x4_t>(Unk_1f07bd0), rotation, step);
    Unk_cfa610_Vector turned = {Unk_Multiply(rotation, joint->field_30.field_10.value)};
    Unk_cfa610_Model* owner = joint->field_120;
    s32 index = joint->field_128->field_40;
    Unk_SetRotation(owner, index, turned);
}

// 0x7100cfc550
void Unk_23e51b0::vf12(u32 value) {
    field_60 = value;
}

// 0x7100cfc560
u32 Unk_23e51b0::vf13() {
    return field_60;
}
