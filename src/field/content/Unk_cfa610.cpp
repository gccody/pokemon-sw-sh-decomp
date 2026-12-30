// Scope: common
// Two classes on gflib3's object that act on a model's joints each frame (vf11:
// the time step and the model), both enabled (+0x70 / +0x90) and not paused
// (+0x71 / +0x91) when made, and the type their types derive from.
//
// Unk_23e4fa0 moves the joint named "Waist" by its offset (+0x60) times the
// time step, in its parent's frame. Unk_23e5078 holds three joint indices
// (+0x60, +0x64, +0x68: -1 when made), two vectors it hands to 0x7100cfb4d0
// with them (+0x70, and +0x80: (0, 1, 0, 0) when made), and the two rotations
// that gives back (+0xa0, +0xb0: (0, 0, 0, 1) when made). Placeholder names:
// rename once the classes are known.
#include <arm_neon.h>
#include <math.h>

#include <types.h>

#include "field/content/Unk_cfa610.h"
#include "gflib3/Unk_1f07ae0.h"
#include "gflib3/Unk_239a418_Make.h"
#include "gflib3/Unk_VectorMath.h"
#include "unsorted/Unk_d0c0.h"

// The type Unk_23e4fa0's and Unk_23e5078's types derive from (and those of the
// classes after them: Unk_cfc100.cpp).
// Inline (its guard and storage are weak), but its callers call it.
struct Unk_27dbd10 {
    // 0x7100cfac80
    static const Unk_239a418_Type* Unk_GetType() {
        static Unk_239a418_Type type(Unk_239a418_GetType());
        return &type;
    }
};

// What 0x7100cfb4d0 gives back: two rotations.
struct Unk_cfb4d0_Result {
    Unk_cfa610_Vector field_0;
    Unk_cfa610_Vector field_10;
};
PKMN_SIZE_ASSERT(Unk_cfb4d0_Result, 0x20);

// A point times a matrix.
static inline float32x4_t Unk_Transform(float32x4_t point, const float32x4_t* matrix) {
    const float32x4_t m[4] = {matrix[0], matrix[1], matrix[2], matrix[3]};
    return vaddq_f32(m[3], Unk_RotateRow(point, m));
}

// Where a joint is, in the world's space.
static inline float32x4_t Unk_PositionOf(const Unk_cfa610_Model* model, s32 index) {
    return Unk_Transform(model->field_1b8[index].field_a0[3], model->field_60);
}
static inline float32x4_t Unk_PositionOf(const Unk_cfa610_Joint& joint) {
    Unk_cfa610_Model* model = joint.field_120;
    s32 index = joint.field_128->field_40;
    Unk_612f70(model, index);
    return Unk_PositionOf(model, index);
}

// The matrix from the world's space to a joint's.
static inline void Unk_InverseOf(Unk_cfa610_Model* model, s32 index, float32x4_t* inverse) {
    Unk_612f70(model, index);
    const float32x4_t* matrix = model->field_1b8[index].field_a0;
    const float32x4_t joint[4] = {matrix[0], matrix[1], matrix[2], matrix[3]};
    const float32x4_t by[4] = {model->field_60[0], model->field_60[1], model->field_60[2],
                               model->field_60[3]};
    float32x4_t rows[3];
    for (int i = 0; i < 3; ++i)
        rows[i] = Unk_RotateRow(joint[i], by);
    float32x4_t position = Unk_Transform(joint[3], by);
    Unk_Transpose(rows);
    inverse[0] = rows[0];
    inverse[1] = rows[1];
    inverse[2] = rows[2];
    inverse[3] = vsubq_f32(vdupq_n_f32(0.0f), Unk_RotateRow(position, rows));
}

// A rotation by twice the angle about an axis.
static inline float32x4_t Unk_RotationAbout(float32x4_t axis, f32 half) {
    f32 cosine = cosf(half);
    f32 sine = sinf(half);
    return float32x4_t{sine * axis[0], sine * axis[1], sine * axis[2], cosine};
}

// 0x7100cfb4d0: turns the first two of three joints (a leg's) so that the third
// gets to the target: the first about the axis its bones bend round (the pole's
// when they're straight), by the law of cosines, then the second towards the
// target. Each turns a step from its own rotation, and the turns are given back.
void Unk_cfb4d0(Unk_cfa610_Model* model,
                s32 index0,
                s32 index1,
                s32 index2,
                const Unk_cfa610_Vector& target,
                const Unk_cfa610_Vector& pole,
                f32 step,
                Unk_cfb4d0_Result* result) {
    Unk_cfa610_Joint* joints = model->field_1b8;
    u32 count = model->field_1c0 - joints;
    if (static_cast<u32>(index0) >= count || static_cast<u32>(index1) >= count ||
        static_cast<u32>(index2) >= count)
        return;
    const f32 straight = 0.999999f;
    f32 upper =
        Unk_Length(vsubq_f32(Unk_PositionOf(joints[index1]), Unk_PositionOf(joints[index0])));
    f32 lower =
        Unk_Length(vsubq_f32(Unk_PositionOf(joints[index2]), Unk_PositionOf(joints[index1])));
    {
        float32x4_t inverse[4];
        Unk_InverseOf(model, index0, inverse);
        float32x4_t to = Unk_Transform(target.value, inverse);
        f32 x = to[0];
        f32 height = sqrtf(to[1] * to[1] + to[2] * to[2]);
        f32 xx = x * x;
        f32 hh = height * height;
        f32 uu = upper * upper;
        f32 ll = lower * lower;
        f32 cosine = (hh + xx - uu - ll) / (2.0f * upper * lower);
        cosine = cosine < -1.0f ? -1.0f : cosine;
        cosine = cosine > 1.0f ? 1.0f : cosine;
        f32 sine = sinf(acosf(cosine));
        f32 inner = lower * sine / (upper + lower * cosine);
        f32 outer = height / x;
        f32 angle = atanf((outer - inner) / (outer * inner + 1.0f));
        float32x4_t end = Unk_Transform(Unk_PositionOf(joints[index2]), inverse);
        Unk_612f70(model, index1);
        float32x4_t middle = Unk_Transform(Unk_PositionOf(model, index1), inverse);
        float32x4_t a = Unk_Normalize(end);
        float32x4_t b = Unk_Normalize(middle);
        float32x4_t axis;
        if (Unk_Sum(vmulq_f32(a, b)) >= straight)
            axis = pole.value;
        else
            axis = Unk_Normalize(Unk_Cross(a, b));
        Unk_cfa610_Vector rotation = {Unk_RotationAbout(axis, angle * -0.5f)};
        rotation.value = Unk_65d220(Unk_1f07bd0, rotation.value, step);
        Unk_cfa610_Vector turned = {
            Unk_Multiply(rotation.value, joints[index0].field_30.field_10.value)};
        Unk_SetRotation(model, index0, turned);
        result->field_0 = rotation;
    }
    {
        float32x4_t inverse[4];
        Unk_InverseOf(model, index1, inverse);
        float32x4_t to = Unk_Transform(target.value, inverse);
        float32x4_t end = Unk_Transform(Unk_PositionOf(joints[index2]), inverse);
        float32x4_t axis = Unk_Normalize(Unk_Cross(end, to));
        f32 cosine = Unk_Sum(vmulq_f32(Unk_Normalize(to), Unk_Normalize(end)));
        if (cosine >= straight) {
            axis = pole.value;
            cosine = 1.0f;
        }
        Unk_cfa610_Vector rotation = {Unk_RotationAbout(axis, acosf(cosine) * 0.5f)};
        rotation.value = Unk_65d220(Unk_1f07bd0, rotation.value, step);
        Unk_cfa610_Vector turned = {
            Unk_Multiply(rotation.value, joints[index1].field_30.field_10.value)};
        Unk_SetRotation(model, index1, turned);
        result->field_10 = rotation;
    }
}

// claims Unk_23e4fa0
class Unk_23e4fa0 : public Unk_239a418 {
public:
    static const Unk_239a418_Type* Unk_GetType() {
        static Unk_239a418_Type type(Unk_27dbd10::Unk_GetType());
        return &type;
    }

    const Unk_239a418_Type* vf_type() override;
    virtual void vf7(bool value);
    virtual bool vf8();
    virtual void vf9();
    virtual void vf10();
    virtual void vf11(Unk_cfa610_Model* model, f32 step);

    Unk_cfa610_Vector field_60{};
    bool field_70 = true;
    bool field_71 = false;
};
static_assert(sizeof(Unk_23e4fa0) == 0x80, "Unk_23e4fa0");
PKMN_OFFSET_ASSERT(Unk_23e4fa0, field_60, 0x60);
PKMN_OFFSET_ASSERT(Unk_23e4fa0, field_70, 0x70);
PKMN_OFFSET_ASSERT(Unk_23e4fa0, field_71, 0x71);

// What makes an Unk_23e4fa0 (its first argument isn't read).
struct Unk_cfa610_Maker {
    Unk_23e4fa0* Unk_Make(Unk_239a418_Allocator* allocator);
};

// 0x7100cfa610
Unk_23e4fa0* Unk_cfa610_Maker::Unk_Make(Unk_239a418_Allocator* allocator) {
    return Unk_Create<Unk_23e4fa0>(allocator);
}

// 0x7100cfa7e0
const Unk_239a418_Type* Unk_23e4fa0::vf_type() {
    return Unk_GetType();
}

// 0x7100cfa850
void Unk_23e4fa0::vf7(bool value) {
    field_70 = value;
}

// 0x7100cfa860
bool Unk_23e4fa0::vf8() {
    return field_70 && !field_71;
}

// 0x7100cfa880
void Unk_23e4fa0::vf9() {
    field_71 = true;
}

// 0x7100cfa890
void Unk_23e4fa0::vf10() {
    field_71 = false;
}

// 0x7100cfa8a0
void Unk_23e4fa0::vf11(Unk_cfa610_Model* model, f32 step) {
    if (!vf8())
        return;
    s32 index = Unk_612ef0(model, Unk_5cfaf0_Name("Waist"));
    if (index < 0)
        return;
    Unk_cfa610_Joint& joint = model->field_1b8[index];
    const Unk_cfa610_Joint& parent = model->field_1b8[joint.field_128->field_44];
    float32x4_t rows[3];
    Unk_JointRotation(parent.field_120, parent.field_128->field_40, rows);
    // The offset, from the parent's space.
    Unk_Transpose(rows);
    float32x4_t offset = Unk_RotateRow(field_60.value, rows);
    Unk_65cd90_arg1 translation = {
        vaddq_f32(joint.field_30.field_20.value, vmulq_n_f32(offset, step))};
    Unk_SetTranslation(joint.field_120, joint.field_128->field_40, translation);
}

// The type between Unk_27dbd10's and Unk_23e5078's (its class isn't known yet).
struct Unk_27dbd30 {
    static const Unk_239a418_Type* Unk_GetType() {
        static Unk_239a418_Type type(Unk_27dbd10::Unk_GetType());
        return &type;
    }
};

// claims Unk_23e5078
class Unk_23e5078 : public Unk_239a418 {
public:
    static const Unk_239a418_Type* Unk_GetType() {
        static Unk_239a418_Type type(Unk_27dbd30::Unk_GetType());
        return &type;
    }

    const Unk_239a418_Type* vf_type() override;
    virtual void vf7(bool value);
    virtual bool vf8();
    virtual void vf9();
    virtual void vf10();
    virtual void vf11(Unk_cfa610_Model* model, f32 step);
    virtual void vf12(const Unk_cfa610_Vector& value);
    virtual Unk_cfa610_Vector vf13();
    virtual void vf14(u32 value);
    virtual void vf15(u32 value);
    virtual void vf16(u32 value);
    virtual u32 vf17();
    virtual u32 vf18();
    virtual u32 vf19();
    virtual void vf20(const Unk_cfa610_Vector& value);
    virtual Unk_cfa610_Vector vf21();
    virtual Unk_cfa610_Vector vf22();
    virtual Unk_cfa610_Vector vf23();

    u32 field_60 = -1;
    u32 field_64 = -1;
    u32 field_68 = -1;
    Unk_cfa610_Vector field_70{};
    Unk_cfa610_Vector field_80{{0.0f, 1.0f, 0.0f, 0.0f}};
    bool field_90 = true;
    bool field_91 = false;
    Unk_cfa610_Vector field_a0 = Unk_ConstantAs<Unk_cfa610_Vector>(Unk_1f07bd0);
    Unk_cfa610_Vector field_b0 = Unk_ConstantAs<Unk_cfa610_Vector>(Unk_1f07bd0);
};
static_assert(sizeof(Unk_23e5078) == 0xc0, "Unk_23e5078");
PKMN_OFFSET_ASSERT(Unk_23e5078, field_60, 0x60);
PKMN_OFFSET_ASSERT(Unk_23e5078, field_64, 0x64);
PKMN_OFFSET_ASSERT(Unk_23e5078, field_68, 0x68);
PKMN_OFFSET_ASSERT(Unk_23e5078, field_70, 0x70);
PKMN_OFFSET_ASSERT(Unk_23e5078, field_80, 0x80);
PKMN_OFFSET_ASSERT(Unk_23e5078, field_90, 0x90);
PKMN_OFFSET_ASSERT(Unk_23e5078, field_91, 0x91);
PKMN_OFFSET_ASSERT(Unk_23e5078, field_a0, 0xa0);
PKMN_OFFSET_ASSERT(Unk_23e5078, field_b0, 0xb0);

// What makes an Unk_23e5078 (its first argument isn't read).
struct Unk_cfad70_Maker {
    Unk_23e5078* Unk_Make(Unk_239a418_Allocator* allocator);
};

// NON_MATCHING: scheduling: the original loads the vtable's address before the stores of the -1s,
// and the constant before the vptrs' stores.
// 0x7100cfad70
Unk_23e5078* Unk_cfad70_Maker::Unk_Make(Unk_239a418_Allocator* allocator) {
    return Unk_Create<Unk_23e5078>(allocator);
}

// 0x7100cfafc0
const Unk_239a418_Type* Unk_23e5078::vf_type() {
    return Unk_GetType();
}

// 0x7100cfb070
void Unk_23e5078::vf7(bool value) {
    field_90 = value;
}

// 0x7100cfb080
bool Unk_23e5078::vf8() {
    return field_90 && !field_91;
}

// 0x7100cfb0a0
void Unk_23e5078::vf9() {
    field_91 = true;
}

// 0x7100cfb0b0
void Unk_23e5078::vf10() {
    field_91 = false;
}

// 0x7100cfb0c0
void Unk_23e5078::vf11(Unk_cfa610_Model* model, f32 step) {
    if (!vf8())
        return;
    Unk_cfb4d0_Result result;
    Unk_cfb4d0(model, field_60, field_64, field_68, field_70, field_80, step, &result);
    field_a0 = result.field_0;
    field_b0 = result.field_10;
}

// 0x7100cfb150
void Unk_23e5078::vf12(const Unk_cfa610_Vector& value) {
    field_70 = value;
}

// 0x7100cfb170
Unk_cfa610_Vector Unk_23e5078::vf13() {
    return field_70;
}

// 0x7100cfb180
void Unk_23e5078::vf14(u32 value) {
    field_60 = value;
}

// 0x7100cfb190
void Unk_23e5078::vf15(u32 value) {
    field_64 = value;
}

// 0x7100cfb1a0
void Unk_23e5078::vf16(u32 value) {
    field_68 = value;
}

// 0x7100cfb1b0
u32 Unk_23e5078::vf17() {
    return field_60;
}

// 0x7100cfb1c0
u32 Unk_23e5078::vf18() {
    return field_64;
}

// 0x7100cfb1d0
u32 Unk_23e5078::vf19() {
    return field_68;
}

// 0x7100cfb1e0
void Unk_23e5078::vf20(const Unk_cfa610_Vector& value) {
    field_80 = value;
}

// 0x7100cfb200
Unk_cfa610_Vector Unk_23e5078::vf21() {
    return field_80;
}

// 0x7100cfb210
Unk_cfa610_Vector Unk_23e5078::vf22() {
    return field_a0;
}

// 0x7100cfb220
Unk_cfa610_Vector Unk_23e5078::vf23() {
    return field_b0;
}
