// Scope: common
//
// Where a battle scene object is put: from its position, scale and angles, which are the sums
// and products of several, to what its model is given. Placeholder names: rename once the class
// is known.
#include <cmath>

#include "battle/battle_scene/Unk_23c4ef0_Joint.h"
#include "gflib3/Unk_Frame.h"
#include "gflib3/Unk_Lock.h"
#include "gflib3/Unk_SinCos.h"
#include "gflib3/Unk_VectorMath.h"
#include "unsorted/Unk_23f4660.h"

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
struct Unk_e36820_Rotation {
    float32x4_t v;
};
float32x4_t Unk_971950(const Unk_e36820_Rotation& rotation);
class Unk_976170_Self;
bool Unk_9726e0(Unk_976170_Self* self, const Unk_5cfaf0_Name& name, Unk_971650_Matrix4* out);
bool Unk_9773f0(void* self, u32 point, void* out);
Unk_239a418_Type* Unk_96c4a0();
extern const Unk_971650_Matrix4 Unk_1f07b50;

// Where the battle is, and the angles it's turned by.
inline float32x4_t Unk_970170_Make(f32 x, f32 y, f32 z) {
    float32x4_t v = vdupq_n_f32(0.0f);
    v = vsetq_lane_f32(x, v, 0);
    v = vsetq_lane_f32(y, v, 1);
    return vsetq_lane_f32(z, v, 2);
}
const float32x4_t kUnk_970170_Place = Unk_970170_Make(20000.0f, 0.0f, 20000.0f);
const float32x4_t kUnk_970170_Angles = Unk_970170_Make(0.0f, -90.0f, 0.0f);

union Unk_970170_Vector {
    float32x4_t v;
    f32 field_0[4];
};
struct Unk_970170_Box {
    Unk_970170_Vector field_0;
    Unk_970170_Vector field_10;
};
PKMN_SIZE_ASSERT(Unk_970170_Box, 0x20);

// What an object follows: another object, or a joint of its model, in what the flags say.
struct Unk_9703c0_Joint {
    Unk_239a418_Ref<Unk_239a418_Handle> field_0;
    Unk_976120_Result* field_8;
    bool field_10;  // its place
    bool field_11;  // its angles
    bool field_12;  // its scale
    bool field_13;  // the joint's scale, with its model's
    bool field_14;  // the joint's own scale
};
PKMN_OFFSET_ASSERT(Unk_9703c0_Joint, field_10, 0x10);
struct Unk_9703c0_Point {
    Unk_239a418_Ref<Unk_239a418_Handle> field_0;
    u32 field_8;
    Unk_976120_Result* field_10;
    bool field_18;  // its place
    bool field_19;  // its angles
    bool field_1a;  // its scale
    bool field_1b;  // the joint's angles
};
PKMN_OFFSET_ASSERT(Unk_9703c0_Point, field_18, 0x18);

class Unk_970170_Self : public Unk_239a418 {
public:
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
    virtual bool vf50();
    virtual void vf51();
    virtual void vf52();
    virtual void vf53();
    virtual void vf54();
    virtual void vf55();
    virtual Unk_970170_Box vf56();

    // Its position: what each of five sources adds.
    float32x4_t Unk_At() const { return field_3c0 + field_3d0 + field_3e0 + field_420 + field_430; }

    static const Unk_239a418_Type* Unk_GetType() { return Unk_96c4a0(); }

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
    std::unique_ptr<Unk_9703c0_Joint, Unk_23f4660_Deleter> field_468;
    std::unique_ptr<Unk_9703c0_Point, Unk_23f4660_Deleter> field_488;
};
PKMN_OFFSET_ASSERT(Unk_970170_Self, field_60, 0x60);
PKMN_OFFSET_ASSERT(Unk_970170_Self, field_a0, 0xa0);
PKMN_OFFSET_ASSERT(Unk_970170_Self, field_c0, 0xc0);
PKMN_OFFSET_ASSERT(Unk_970170_Self, field_3c0, 0x3c0);
PKMN_OFFSET_ASSERT(Unk_970170_Self, field_450, 0x450);
PKMN_OFFSET_ASSERT(Unk_970170_Self, field_462, 0x462);
PKMN_OFFSET_ASSERT(Unk_970170_Self, field_468, 0x468);
PKMN_OFFSET_ASSERT(Unk_970170_Self, field_488, 0x488);

// The type of the object a position has.
class Unk_23c1bf0 : public Unk_970170_Self {
public:
    static const Unk_239a418_Type* Unk_GetType() {
        static Unk_239a418_Type type(Unk_96c4a0());
        return &type;
    }
};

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

// Turned to where it has gone since.
inline void Unk_970170_Face(Unk_970170_Self* self) {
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
// Hands the model what the sums and products are.
inline void Unk_970170_Put(Unk_970170_Self* self) {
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

// 0x7100970170
void Unk_970170(Unk_970170_Self* self) {
    if (self->field_462)
        return;
    if (self->field_463)
        Unk_970170_Face(self);
    Unk_970170_Put(self);
}

struct Unk_9703c0_JointData {
    u8 _0[0xa0];
    Unk_Frame field_a0;
    u8 _e0[0x50];
};
PKMN_SIZE_ASSERT(Unk_9703c0_JointData, 0x130);
struct Unk_9703c0_Model {
    u8 _0[0x60];
    Unk_Frame field_60;
};

template <class T>
inline Unk_239a418_Ref<T> Unk_9703c0_Lock(const Unk_239a418_Ref<Unk_239a418_Handle>& handle) {
    return handle.m_ptr != nullptr ? Unk_Lock<T>(handle.m_ptr) : Unk_239a418_Ref<T>();
}
template <class T>
inline bool Unk_9703c0_Shown(T* object) {
    return object->vf50();
}

// How a joint is turned and scaled, with its model.
// A function of its own: with the original's -g, its argument's debug value keeps the loads of the
// model and of the joint's data from being paired.
inline s32 Unk_9703c0_IndexOf(const Unk_976120_Result* joint) {
    return joint->field_128->field_40;
}
inline Unk_Frame Unk_9703c0_FrameOf(Unk_976120_Result* joint) {
    Unk_976120_Result_120* model = joint->field_120;
    const s32 index = Unk_9703c0_IndexOf(joint);
    Unk_612f70(reinterpret_cast<Unk_cfa610_Model*>(model), index);
    return Unk_Multiply(static_cast<Unk_9703c0_JointData*>(model->field_1b8)[index].field_a0,
                        reinterpret_cast<Unk_9703c0_Model*>(model)->field_60);
}
inline Unk_Rows Unk_9703c0_Unit() {
    Unk_Rows rows;
    rows.x = float32x4_t{1.0f, 0.0f, 0.0f, 0.0f};
    rows.y = float32x4_t{0.0f, 1.0f, 0.0f, 0.0f};
    rows.z = float32x4_t{0.0f, 0.0f, 1.0f, 0.0f};
    return rows;
}
inline float32x4_t Unk_9703c0_ScaleOf(const Unk_Rows& rows) {
    const f32 x = Unk_Length(rows.x);
    const f32 y = Unk_Length(rows.y);
    const f32 z = Unk_Length(rows.z);
    return vcombine_f32(float32x2_t{x, y}, float32x2_t{z, 0.0f});
}
// A matrix without its scale.
inline Unk_Rows Unk_9703c0_Unscaled(Unk_Rows rows) {
    const f32 x = Unk_Length(rows.x);
    const f32 y = Unk_Length(rows.y);
    const f32 z = Unk_Length(rows.z);
    Unk_Frame scale;
    scale.rows.x = vmulq_n_f32(float32x4_t{1.0f, 0.0f, 0.0f, 0.0f}, x);
    scale.rows.y = vmulq_n_f32(float32x4_t{0.0f, 1.0f, 0.0f, 0.0f}, y);
    scale.rows.z = vmulq_n_f32(float32x4_t{0.0f, 0.0f, 1.0f, 0.0f}, z);
    scale.place = vdupq_n_f32(0.0f);
    return Unk_MultiplyRows(Unk_Invert(scale).rows, rows);
}
// The angles of a rotation, as the object's.
inline float32x4_t Unk_9703c0_AnglesOf(const Unk_e36820_Rotation& rotation) {
    const float32x4_t euler = Unk_971950(rotation);
    const f32 degree = nn::util::detail::FloatDegree180 / nn::util::detail::FloatPi;
    const float32x4_t degrees = vcombine_f32(
        float32x2_t{degree * vgetq_lane_f32(euler, 0), degree * vgetq_lane_f32(euler, 1)},
        float32x2_t{degree * vgetq_lane_f32(euler, 2), 0.0f});
    return degrees - kUnk_970170_Angles;
}
inline void Unk_9703c0_Copy(float32x4_t& to, const float32x4_t& from) {
    reinterpret_cast<Unk_23c4ef0_Vec&>(to) = reinterpret_cast<const Unk_23c4ef0_Vec&>(from);
}
// Its matrix as the model has it.
inline const Unk_971650_Matrix4& Unk_9703c0_Matrix(Unk_970170_Self* self) {
    if (self->field_c0) {
        self->field_c0 = false;
        const Unk_Rows rows = Unk_RowsOf(self->field_a0.v, self->field_d0);
        self->field_60.field_20 = rows.z;
        self->field_60.field_30 = self->field_b0;
        self->field_60.field_0 = rows.x;
        self->field_60.field_10 = rows.y;
    }
    return self->field_60;
}
// Where a point of an object is, or the object without one.
inline float32x4_t Unk_9703c0_PlaceOf(Unk_970170_Self* self, u32 point) {
    Unk_971650_Matrix4 matrix;
    bool found = Unk_9773f0(self, point, &matrix);
    if (!found) {
        found = Unk_9773f0(self, point - 7 < 3 ? 4 : 5, &matrix);
        point = 1;
    }
    if (!found)
        return self->Unk_At();
    matrix = Unk_971650(self, matrix.field_30);
    float32x4_t place = matrix.field_30;
    if (point == 0) {
        const f32 y = vgetq_lane_f32(self->field_3e0, 1);
        if (y < 0.0f) {
            const f32 height = y * vgetq_lane_f32(self->field_3f0, 1);
            place = vsetq_lane_f32(vgetq_lane_f32(place, 1) - height, place, 1);
        }
    }
    return place;
}
inline bool Unk_9703c0_Find(Unk_970170_Self* self,
                            Unk_976120_Result* joint,
                            Unk_971650_Matrix4* out) {
    *out = Unk_1f07b50;
    return Unk_9726e0(reinterpret_cast<Unk_976170_Self*>(self), joint->field_128->field_0, out);
}
inline float32x4_t Unk_9703c0_PlaceOf(Unk_970170_Self* self, Unk_976120_Result* joint) {
    Unk_971650_Matrix4 matrix;
    if (!Unk_9703c0_Find(self, joint, &matrix))
        return self->Unk_At();
    return Unk_971650(self, matrix.field_30).field_30;
}

// 0x71009703c0: the same for an object that may follow a joint of another one (field_468) or a
// point of another one (field_488), as long as that one is there and shown.
void Unk_9703c0(void* p) {
    Unk_970170_Self* self = static_cast<Unk_970170_Self*>(p);
    if (self->field_462)
        return;
    if (self->field_463)
        Unk_970170_Face(self);
    if (self->field_468 != nullptr) {
        const Unk_239a418_Ref<Unk_239a418_Handle> handle(self->field_468->field_0);
        if (Unk_9703c0_Lock<Unk_970170_Self>(handle).m_ptr != nullptr &&
            Unk_9703c0_Shown(Unk_9703c0_Lock<Unk_970170_Self>(handle).m_ptr)) {
            const Unk_9703c0_Joint* what = self->field_468.get();
            const Unk_239a418_Ref<Unk_970170_Self> object =
                Unk_9703c0_Lock<Unk_970170_Self>(handle);
            Unk_Rows rows;
            float32x4_t at;
            if (what->field_8 != nullptr) {
                at = Unk_23c4ef0_JointRow(what->field_8);
                rows = Unk_9703c0_FrameOf(what->field_8).rows;
            } else {
                at = vdupq_n_f32(0.0f);
                rows = Unk_9703c0_Unit();
            }
            if (what->field_10)
                self->field_3c0 = Unk_971650(object.m_ptr, at).field_30;
            if (what->field_11)
                self->field_440 = Unk_9703c0_AnglesOf({Unk_RotationOf(Unk_9703c0_Unscaled(rows))});
            if (what->field_14) {
                if (what->field_8 != nullptr)
                    self->field_3f0 = what->field_8->field_30;
            } else if (what->field_13) {
                self->field_3f0 = Unk_9703c0_ScaleOf(rows);
            } else if (what->field_12) {
                Unk_9703c0_Copy(self->field_3f0, object.m_ptr->field_3f0);
            }
        } else {
            self->field_468.reset();
        }
    }
    if (self->field_488 != nullptr) {
        const Unk_239a418_Ref<Unk_239a418_Handle> handle(self->field_488->field_0);
        if (Unk_9703c0_Lock<Unk_23c1bf0>(handle).m_ptr != nullptr &&
            Unk_9703c0_Shown(Unk_9703c0_Lock<Unk_23c1bf0>(handle).m_ptr)) {
            const Unk_9703c0_Point* what = self->field_488.get();
            const Unk_239a418_Ref<Unk_23c1bf0> object = Unk_9703c0_Lock<Unk_23c1bf0>(handle);
            if (what->field_18)
                self->field_3c0 = what->field_10 != nullptr
                                      ? Unk_9703c0_PlaceOf(object.m_ptr, what->field_10)
                                      : Unk_9703c0_PlaceOf(object.m_ptr, what->field_8);
            if (what->field_1b) {
                Unk_Rows rows = Unk_9703c0_Unit();
                if (what->field_10 != nullptr) {
                    Unk_971650_Matrix4 matrix;
                    if (Unk_9703c0_Find(object.m_ptr, what->field_10, &matrix)) {
                        const Unk_971650_Matrix4& by = Unk_9703c0_Matrix(object.m_ptr);
                        rows = Unk_Multiply(reinterpret_cast<const Unk_Frame&>(matrix),
                                            reinterpret_cast<const Unk_Frame&>(by))
                                   .rows;
                    } else {
                        rows = Unk_9703c0_FrameOf(what->field_10).rows;
                    }
                }
                self->field_440 = Unk_9703c0_AnglesOf({Unk_RotationOf(Unk_9703c0_Unscaled(rows))});
            } else if (what->field_19) {
                Unk_9703c0_Copy(self->field_440, object.m_ptr->field_440);
            }
            if (what->field_1a)
                Unk_9703c0_Copy(self->field_3f0, object.m_ptr->field_3f0);
        } else {
            self->field_488.reset();
        }
    }
    Unk_970170_Put(self);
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
