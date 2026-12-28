// Scope: common
//
// Where a battle scene object is put: from its position, scale and angles, which are the sums
// and products of several, to what its model is given. Placeholder names: rename once the class
// is known.
#include <cmath>

#include "gflib3/Unk_SinCos.h"
#include "gflib3/Unk_VectorMath.h"

f32 Unk_962230(f32 y, f32 x);
struct Unk_13bd600_Vector {
    float32x4_t v;
};
PKMN_SIZE_ASSERT(Unk_13bd600_Vector, 0x10);
float32x4_t Unk_9733f0(const Unk_13bd600_Vector& rotation);
struct Unk_Rotation {
    float32x4_t v;
};
PKMN_SIZE_ASSERT(Unk_Rotation, 0x10);
Unk_Rotation Unk_972c70(f32 y, f32 x, f32 z);

// Where the battle is, and the angles it's turned by.
inline float32x4_t Unk_970170_Make(f32 x, f32 y, f32 z) {
    float32x4_t v = vdupq_n_f32(0.0f);
    v = vsetq_lane_f32(x, v, 0);
    v = vsetq_lane_f32(y, v, 1);
    return vsetq_lane_f32(z, v, 2);
}
const float32x4_t kUnk_970170_Place = Unk_970170_Make(20000.0f, 0.0f, 20000.0f);
const float32x4_t kUnk_970170_Angles = Unk_970170_Make(0.0f, -90.0f, 0.0f);

struct Unk_971650_Matrix4 {
    float32x4_t field_0;
    float32x4_t field_10;
    float32x4_t field_20;
    float32x4_t field_30;
};
PKMN_SIZE_ASSERT(Unk_971650_Matrix4, 0x40);
union Unk_970170_Vector {
    float32x4_t v;
    f32 field_0[4];
};
struct Unk_970170_Box {
    Unk_970170_Vector field_0;
    Unk_970170_Vector field_10;
};
PKMN_SIZE_ASSERT(Unk_970170_Box, 0x20);

class Unk_970170_Self {
public:
    virtual void vf0();
    virtual void vf1();
    virtual void vf2();
    virtual void vf3();
    virtual void vf4();
    virtual void vf5();
    virtual void vf6();
    virtual void vf7();
    virtual void vf8();
    virtual void vf9();
    virtual void vf10();
    virtual void vf11();
    virtual void vf12();
    virtual void vf13();
    virtual void vf14();
    virtual void vf15();
    virtual void vf16();
    virtual void vf17();
    virtual void vf18();
    virtual void vf19();
    virtual void vf20();
    virtual void vf21();
    virtual void vf22();
    virtual void vf23();
    virtual void vf24();
    virtual void vf25();
    virtual void vf26();
    virtual void vf27();
    virtual void vf28();
    virtual void vf29();
    virtual void vf30();
    virtual void vf31();
    virtual void vf32();
    virtual void vf33();
    virtual void vf34();
    virtual void vf35();
    virtual void vf36();
    virtual void vf37();
    virtual void vf38();
    virtual void vf39();
    virtual void vf40();
    virtual void vf41();
    virtual void vf42();
    virtual void vf43();
    virtual void vf44();
    virtual void vf45();
    virtual void vf46();
    virtual void vf47();
    virtual void vf48();
    virtual void vf49();
    virtual void vf50();
    virtual void vf51();
    virtual void vf52();
    virtual void vf53();
    virtual void vf54();
    virtual void vf55();
    virtual Unk_970170_Box vf56();

    // Its position: what each of five sources adds.
    float32x4_t Unk_At() const { return field_3c0 + field_3d0 + field_3e0 + field_420 + field_430; }

    u8 _8[0x60 - 0x8];
    Unk_971650_Matrix4 field_60;
    Unk_13bd600_Vector field_a0;
    float32x4_t field_b0;
    bool field_c0;
    float32x4_t field_d0;
    u8 _e0[0x3c0 - 0xe0];
    float32x4_t field_3c0;
    float32x4_t field_3d0;
    float32x4_t field_3e0;
    float32x4_t field_3f0;
    float32x4_t field_400;
    float32x4_t field_410;
    float32x4_t field_420;
    float32x4_t field_430;
    float32x4_t field_440;
    float32x4_t field_450;
    u8 _460[2];
    bool field_462;
    bool field_463;
};
PKMN_OFFSET_ASSERT(Unk_970170_Self, field_60, 0x60);
PKMN_OFFSET_ASSERT(Unk_970170_Self, field_a0, 0xa0);
PKMN_OFFSET_ASSERT(Unk_970170_Self, field_c0, 0xc0);
PKMN_OFFSET_ASSERT(Unk_970170_Self, field_3c0, 0x3c0);
PKMN_OFFSET_ASSERT(Unk_970170_Self, field_450, 0x450);
PKMN_OFFSET_ASSERT(Unk_970170_Self, field_462, 0x462);

// Degrees as the angle of nn::util's table.
inline f32 Unk_970170_Angle(f32 degree) {
    return degree * (static_cast<f32>(nn::util::detail::AngleIndexHalfRound) /
                     nn::util::detail::FloatDegree180);
}
inline void Unk_970170_Turn(f32 angle, f32& sin, f32& cos) {
    u32 index = static_cast<s64>(angle);
    const nn::util::detail::Unk_SinCosSample& sample =
        nn::util::detail::SinCosSampleTable[index >> 24];
    f32 rest = static_cast<f32>(index & 0xffffff) * (1.0f / 0x1000000);
    sin = sample.field_4 + sample.field_c * rest;
    cos = sample.field_0 + sample.field_8 * rest;
}
// A vector turned round the y axis, by an angle of the table.
inline float32x4_t Unk_970170_Turned(float32x4_t v, f32 angle) {
    f32 sin;
    f32 cos;
    Unk_970170_Turn(angle, sin, cos);
    f32 x = vgetq_lane_f32(v, 0);
    f32 z = vgetq_lane_f32(v, 2);
    v = vsetq_lane_f32(cos * x - sin * z, v, 0);
    v = vsetq_lane_f32(sin * x + cos * z, v, 2);
    return vsetq_lane_f32(0.0f, v, 3);
}
// The product of two vectors of three numbers.
inline float32x4_t Unk_970170_Times(float32x4_t a, float32x4_t b) {
    f32 x = vgetq_lane_f32(a, 0) * vgetq_lane_f32(b, 0);
    f32 y = vgetq_lane_f32(a, 1) * vgetq_lane_f32(b, 1);
    f32 z = vgetq_lane_f32(a, 2) * vgetq_lane_f32(b, 2);
    float32x4_t v = vdupq_n_f32(0.0f);
    v = vsetq_lane_f32(x, v, 0);
    v = vsetq_lane_f32(y, v, 1);
    return vsetq_lane_f32(z, v, 2);
}
// The rotation by three angles in degrees.
inline Unk_Rotation Unk_970170_Rotate(float32x4_t degrees) {
    const f32 scale = nn::util::detail::FloatPi / nn::util::detail::FloatDegree180;
    const f32 x = scale * vgetq_lane_f32(degrees, 0);
    const f32 y = scale * vgetq_lane_f32(degrees, 1);
    const f32 z = scale * vgetq_lane_f32(degrees, 2);
    return Unk_972c70(y, x, z);
}

// 0x7100970170
void Unk_970170(Unk_970170_Self* self) {
    if (self->field_462)
        return;
    if (self->field_463) {
        // Turned to where it has gone since.
        const float32x4_t way = self->Unk_At() - self->field_410;
        const f32 x = vgetq_lane_f32(way, 0);
        const f32 z = vgetq_lane_f32(way, 2);
        const f32 up = Unk_962230(std::sqrt(x * x + z * z), vgetq_lane_f32(way, 1));
        const f32 round = Unk_962230(x, z);
        float32x4_t angles = vdupq_n_f32(0.0f);
        angles = vsetq_lane_f32(up, angles, 0);
        angles = vsetq_lane_f32(round, angles, 1);
        self->field_440 = angles;
    }
    const float32x4_t position =
        Unk_970170_Turned(self->Unk_At(),
                          -Unk_970170_Angle(vgetq_lane_f32(kUnk_970170_Angles, 1))) +
        kUnk_970170_Place;
    self->field_c0 = true;
    self->field_b0 = position;
    const float32x4_t scale = Unk_970170_Times(self->field_3f0, self->field_400);
    self->field_c0 = true;
    self->field_d0 = scale;
    const float32x4_t angles = self->field_440 + self->field_450 + kUnk_970170_Angles;
    const Unk_Rotation rotation = Unk_970170_Rotate(angles);
    self->field_c0 = true;
    self->field_a0.v = rotation.v;
    self->field_410 = self->Unk_At();
}

// 0x7100971650
Unk_971650_Matrix4 Unk_971650(Unk_970170_Self* self, float32x4_t v) {
    const f32 x = vgetq_lane_f32(self->field_3f0, 0) * vgetq_lane_f32(self->field_400, 0);
    const f32 y = vgetq_lane_f32(self->field_3f0, 1) * vgetq_lane_f32(self->field_400, 1);
    const f32 z = vgetq_lane_f32(self->field_3f0, 2) * vgetq_lane_f32(self->field_400, 2);
    const f32 sx = x * vgetq_lane_f32(v, 0);
    const f32 sy = y * vgetq_lane_f32(v, 1);
    const f32 sz = z * vgetq_lane_f32(v, 2);
    const float32x4_t scaled = vcombine_f32(float32x2_t{sx, sy}, float32x2_t{sz, 0.0f});
    const float32x4_t rotation = Unk_970170_Rotate(self->field_440 + self->field_450).v;
    const Unk_Rows rows = Unk_RowsOf(rotation);
    Unk_971650_Matrix4 matrix;
    const float32x4_t turned = Unk_Rotate(scaled, rotation);
    const float32x4_t at = self->Unk_At();
    matrix.field_0 = vmulq_n_f32(rows.x, x);
    matrix.field_10 = vmulq_n_f32(rows.y, y);
    matrix.field_20 = vmulq_n_f32(rows.z, z);
    matrix.field_30 = at + turned;
    return matrix;
}

// 0x7100972f70
Unk_971650_Matrix4 Unk_972f70(Unk_970170_Self* self) {
    if (self->field_c0) {
        self->field_c0 = false;
        const Unk_Rows rows = Unk_RowsOf(self->field_a0.v, self->field_d0);
        self->field_60.field_20 = rows.z;
        self->field_60.field_30 = self->field_b0;
        self->field_60.field_0 = rows.x;
        self->field_60.field_10 = rows.y;
    }
    const float32x4_t at =
        Unk_970170_Turned(self->field_60.field_30 - kUnk_970170_Place,
                          Unk_970170_Angle(vgetq_lane_f32(kUnk_970170_Angles, 1)));
    const float32x4_t euler = Unk_9733f0(self->field_a0);
    const f32 scale = nn::util::detail::FloatDegree180 / nn::util::detail::FloatPi;
    const float32x4_t degrees = vcombine_f32(
        float32x2_t{scale * vgetq_lane_f32(euler, 0), scale * vgetq_lane_f32(euler, 1)},
        float32x2_t{scale * vgetq_lane_f32(euler, 2), 0.0f});
    const Unk_Rows rows = Unk_RowsOfAngles(Unk_RadiansOf(degrees - kUnk_970170_Angles));
    Unk_971650_Matrix4 matrix;
    const f32 x = vgetq_lane_f32(self->field_3f0, 0) * vgetq_lane_f32(self->field_400, 0);
    const f32 y = vgetq_lane_f32(self->field_3f0, 1) * vgetq_lane_f32(self->field_400, 1);
    const f32 z = vgetq_lane_f32(self->field_3f0, 2) * vgetq_lane_f32(self->field_400, 2);
    matrix.field_0 = vmulq_n_f32(rows.x, x);
    matrix.field_10 = vmulq_n_f32(rows.y, y);
    matrix.field_20 = vmulq_n_f32(rows.z, z);
    matrix.field_30 = at;
    return matrix;
}

// The same with its w kept, by an angle whose sine and cosine are known.
inline float32x4_t Unk_975860_Turned(float32x4_t v, f32 sin, f32 cos) {
    f32 x = vgetq_lane_f32(v, 0);
    f32 y = vgetq_lane_f32(v, 1);
    f32 z = vgetq_lane_f32(v, 2);
    f32 tx = cos * x - sin * z;
    f32 tz = sin * x + cos * z;
    v = vsetq_lane_f32(tx, v, 0);
    v = vsetq_lane_f32(y, v, 1);
    return vsetq_lane_f32(tz, v, 2);
}
inline float32x4_t Unk_975860_TurnedBy(float32x4_t v, f32 angle) {
    f32 sin;
    f32 cos;
    Unk_970170_Turn(angle, sin, cos);
    return Unk_975860_Turned(v, sin, cos);
}
// Where the object is in the battle.
inline float32x4_t Unk_975860_Place(const Unk_970170_Self* self) {
    float32x4_t at = Unk_970170_Turned(self->Unk_At(),
                                       -Unk_970170_Angle(vgetq_lane_f32(kUnk_970170_Angles, 1))) +
                     kUnk_970170_Place;
    return vcombine_f32(vget_low_f32(at), float32x2_t{vgetq_lane_f32(at, 2), 0.0f});
}

// 0x7100975860
// Two opposite pairs of the corners of its box, where they are in the battle.
// NON_MATCHING: the original adds up the first sine before its cosine, and forms the address of
// the place's constant later (scheduling and the registers that follow from it).
void Unk_975860(Unk_970170_Self* self, Unk_970170_Box* a1, Unk_970170_Box* a2) {
    Unk_970170_Box box = self->vf56();
    const f32 angle =
        -Unk_970170_Angle(vgetq_lane_f32(self->field_440, 1) + vgetq_lane_f32(self->field_450, 1) +
                          vgetq_lane_f32(kUnk_970170_Angles, 1));
    const float32x4_t least = box.field_0.v;
    const float32x4_t most = box.field_10.v;
    const float32x4_t turnedMost = Unk_975860_TurnedBy(most, angle);
    const float32x4_t turnedLeast = Unk_975860_TurnedBy(least, angle);
    box.field_0.v = turnedLeast;
    box.field_10.v = turnedMost;
    const float32x4_t otherMost =
        Unk_975860_TurnedBy(vsetq_lane_f32(vgetq_lane_f32(least, 0), most, 0), angle);
    const float32x4_t otherLeast =
        Unk_975860_TurnedBy(vsetq_lane_f32(vgetq_lane_f32(most, 0), least, 0), angle);
    const float32x4_t at = Unk_975860_Place(self);
    a1->field_0.v = turnedLeast + at;
    a1->field_10.v = turnedMost + at;
    const float32x4_t again = Unk_975860_Place(self);
    a2->field_0.v = otherLeast + again;
    a2->field_10.v = otherMost + again;
}
