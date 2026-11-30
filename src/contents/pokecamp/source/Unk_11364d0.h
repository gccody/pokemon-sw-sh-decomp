#pragma once
// What the functions of 0x71011364d0-0x7101136f1c (src/contents/pokecamp/
// source/Unk_11364d0.cpp, Unk_1136ce0.cpp) see of the camp object they work
// on: its state (+0x308), an object it holds (+0x360), its owner's data
// (+0x710), the joints it follows (+0x720, +0x728), and a target (+0x760)
// with its position when it was set (+0x770), whether it's ahead (+0x780)
// and what to call (+0x790). It is likely Unk_1139f10_Self (src/contents/
// pokecamp/source/Unk_1139f10.h: the same +0x4e0, +0x4f8 and +0x710), whose
// header doesn't have these members yet. Placeholder names: rename once the
// classes are known.
#include <arm_neon.h>
#include <types.h>

#include <vector>

#include "contents/pokecamp/source/Unk_1172690.h"
#include "gflib3/Unk_239a418.h"

struct Unk_1108720;
struct Unk_1178b20;
class Unk_241b710_Self;
struct Unk_cfa610_Model;

// A model's joints (as src/field/content/Unk_cfa610.cpp's): the model it's
// in (+0x120), whose joints are 0x130 bytes, the joint's data (+0x128) with
// its index (+0x40), and its matrix (+0xa0, rows, the last the translation).
struct Unk_11364d0_Model;

struct Unk_11364d0_JointData {
    u8 _0[0x40];
    s32 field_40;
};
PKMN_OFFSET_ASSERT(Unk_11364d0_JointData, field_40, 0x40);

struct Unk_11364d0_Joint {
    u8 _0[0xa0];
    float32x4_t field_a0[4];
    u8 _e0[0x40];
    Unk_11364d0_Model* field_120;
    const Unk_11364d0_JointData* field_128;
};
PKMN_SIZE_ASSERT(Unk_11364d0_Joint, 0x130);
PKMN_OFFSET_ASSERT(Unk_11364d0_Joint, field_a0, 0xa0);
PKMN_OFFSET_ASSERT(Unk_11364d0_Joint, field_120, 0x120);

struct Unk_11364d0_Model {
    u8 _0[0x1b8];
    Unk_11364d0_Joint* field_1b8;
};
PKMN_OFFSET_ASSERT(Unk_11364d0_Model, field_1b8, 0x1b8);

// Brings a joint's matrix up to date (0x7100612f70, Unk_cfa610_Model's).
void Unk_612f70(Unk_cfa610_Model* model, s32 index);

// The translation of a joint's matrix, brought up to date.
inline float32x4_t Unk_11364d0_JointPosition(const Unk_11364d0_Joint* joint) {
    Unk_11364d0_Model* model = joint->field_120;
    s32 index = joint->field_128->field_40;
    Unk_612f70(reinterpret_cast<Unk_cfa610_Model*>(model), index);
    return model->field_1b8[index].field_a0[3];
}

// A vector of four floats (a rotation: w last), as its lanes or as a whole.
struct Unk_11364d0_Vector {
    union {
        f32 f[4];
        float32x4_t v;
    };
};
PKMN_SIZE_ASSERT(Unk_11364d0_Vector, 0x10);

class Unk_11364d0_Self : public Unk_239a418 {
public:
    u8 _60[0x2a8];
    u32 field_308;
    bool field_30c;
    bool field_30d;
    u8 _30e[0x2];
    Unk_11364d0_Vector field_310;
    u8 _320[0x10];
    f32 field_330;
    u8 _334[0x2c];
    Unk_1178b20* field_360;
    u8 _368[0x8];
    u8 field_370[0xe0];
    u8 _450[0x2c0];
    Unk_1108720* field_710;
    u8 _718[0x8];
    Unk_11364d0_Joint* field_720;
    std::vector<Unk_11364d0_Joint*> field_728;
    u8 _740[0x20];
    Unk_11364d0_Vector field_760;
    Unk_11364d0_Vector field_770;
    bool field_780;
    u32 field_784;
    u8 _788[0x8];
    Unk_241c218_Callable field_790;
};
PKMN_OFFSET_ASSERT(Unk_11364d0_Self, field_308, 0x308);
PKMN_OFFSET_ASSERT(Unk_11364d0_Self, field_30c, 0x30c);
PKMN_OFFSET_ASSERT(Unk_11364d0_Self, field_310, 0x310);
PKMN_OFFSET_ASSERT(Unk_11364d0_Self, field_330, 0x330);
PKMN_OFFSET_ASSERT(Unk_11364d0_Self, field_360, 0x360);
PKMN_OFFSET_ASSERT(Unk_11364d0_Self, field_370, 0x370);
PKMN_OFFSET_ASSERT(Unk_11364d0_Self, field_710, 0x710);
PKMN_OFFSET_ASSERT(Unk_11364d0_Self, field_720, 0x720);
PKMN_OFFSET_ASSERT(Unk_11364d0_Self, field_728, 0x728);
PKMN_OFFSET_ASSERT(Unk_11364d0_Self, field_760, 0x760);
PKMN_OFFSET_ASSERT(Unk_11364d0_Self, field_770, 0x770);
PKMN_OFFSET_ASSERT(Unk_11364d0_Self, field_780, 0x780);
PKMN_OFFSET_ASSERT(Unk_11364d0_Self, field_784, 0x784);
PKMN_OFFSET_ASSERT(Unk_11364d0_Self, field_790, 0x790);

// A flatbuffers table: its vtable (the table's start less the offset there)
// and its fields, 0 offsets for those the vtable is too short for or doesn't
// have (as Unk_1185330_Table, src/contents/pokecamp/source/Unk_1185330.cpp).
class Unk_11364d0_Table {
public:
    template <class T>
    static T Read(const u8* p) {
        return *reinterpret_cast<const T*>(p);
    }

    const u8* VTable() const { return field_0 - Read<s32>(field_0); }
    u16 Offset(u16 field) const {
        const u8* vtable = VTable();
        u16 size = Read<u16>(vtable);
        return field < size ? Read<u16>(vtable + field) : 0;
    }
    template <class T>
    T Get(u16 field, T value) const {
        u16 offset = Offset(field);
        return offset != 0 ? Read<T>(field_0 + offset) : value;
    }

    u8 field_0[1];
};

// A resource of the owner's data (Unk_110c950's): whether it's loaded
// (+0x128) and its root table (+0x130).
struct Unk_11364d0_Resource {
    u8 _0[0x128];
    bool field_128;
    u8 _129[0x7];
    const Unk_11364d0_Table* field_130;
};
PKMN_OFFSET_ASSERT(Unk_11364d0_Resource, field_128, 0x128);
PKMN_OFFSET_ASSERT(Unk_11364d0_Resource, field_130, 0x130);

// Whether a resource is loaded, loading it once its file is (0x710116bb10).
bool Unk_116bb10(Unk_11364d0_Resource* self);

// Its root table, loaded.
inline const Unk_11364d0_Table* Unk_11364d0_Root(Unk_11364d0_Resource* resource) {
    Unk_116bb10(resource);
    return resource->field_130;
}

// The object's position (0x710112ea00), scale (0x710112e660) and rotation
// (0x710112e830): its transform's, as Unk_241b710_Self's (src/unsorted/
// Unk_1163f80.cpp).
const Unk_11364d0_Vector& Unk_112ea00(Unk_241b710_Self* self);
const float32x4_t& Unk_112e660(Unk_241b710_Self* self);
const float32x4_t& Unk_112e830(Unk_241b710_Self* self);

inline Unk_241b710_Self* Unk_11364d0_Transform(Unk_11364d0_Self* self) {
    return reinterpret_cast<Unk_241b710_Self*>(self);
}
inline const Unk_11364d0_Vector& Unk_11364d0_Position(Unk_11364d0_Self* self) {
    return Unk_112ea00(Unk_11364d0_Transform(self));
}

// The vector math of these functions, done with four-lane vectors (as
// HaxeVector3's, src/field/content/Unk_deda20.cpp).
inline float32x4_t Unk_11364d0_Load(const Unk_11364d0_Vector& v) {
    return v.v;
}

// The sum of the lanes.
inline f32 Unk_11364d0_Sum(float32x4_t v) {
    float32x2_t sum = vadd_f32(vget_high_f32(v), vget_low_f32(v));
    sum = vpadd_f32(sum, sum);
    return vget_lane_f32(sum, 0);
}

// The vector scaled to length 1 (two Newton steps from the estimate), or 0.
inline float32x4_t Unk_11364d0_Normalize(float32x4_t v) {
    float32x4_t sq = vmulq_f32(v, v);
    float32x2_t sum = vadd_f32(vget_high_f32(sq), vget_low_f32(sq));
    sum = vpadd_f32(sum, sum);
    float32x4_t lengthSq = vcombine_f32(sum, sum);
    float32x4_t rsqrt = vrsqrteq_f32(lengthSq);
    rsqrt = vmulq_f32(rsqrt, vrsqrtsq_f32(rsqrt, vmulq_f32(rsqrt, lengthSq)));
    rsqrt = vmulq_f32(rsqrt, vrsqrtsq_f32(rsqrt, vmulq_f32(lengthSq, rsqrt)));
    uint32x4_t nonzero = vmvnq_u32(vceqq_f32(lengthSq, vdupq_n_f32(0.0f)));
    return vreinterpretq_f32_u32(vandq_u32(vreinterpretq_u32_f32(vmulq_f32(v, rsqrt)), nonzero));
}

// A vector's lanes reordered, each half picked by bytes from the whole (vtbl2).
inline float32x4_t Unk_11364d0_Swizzle(float32x4_t v, uint8x8_t low, uint8x8_t high) {
    uint8x8x2_t table = {
        {vreinterpret_u8_f32(vget_low_f32(v)), vreinterpret_u8_f32(vget_high_f32(v))}};
    return vcombine_f32(vreinterpret_f32_u8(vtbl2_u8(table, low)),
                        vreinterpret_f32_u8(vtbl2_u8(table, high)));
}

// The byte mask of Unk_11364d0_Swizzle that picks lanes a and b.
inline uint8x8_t Unk_11364d0_Lanes(u8 a, u8 b) {
    return uint8x8_t{u8(4 * a), u8(4 * a + 1), u8(4 * a + 2), u8(4 * a + 3),
                     u8(4 * b), u8(4 * b + 1), u8(4 * b + 2), u8(4 * b + 3)};
}

// The product of two rotations (quaternions, w last).
inline float32x4_t Unk_11364d0_Mul(float32x4_t a, float32x4_t b) {
    const float32x4_t sign = {1.0f, 1.0f, 1.0f, -1.0f};
    float32x4_t r =
        vmulq_f32(a, Unk_11364d0_Swizzle(b, Unk_11364d0_Lanes(3, 3), Unk_11364d0_Lanes(3, 3)));
    r = vfmaq_f32(
        r, sign,
        vmulq_f32(Unk_11364d0_Swizzle(b, Unk_11364d0_Lanes(0, 1), Unk_11364d0_Lanes(2, 0)),
                  Unk_11364d0_Swizzle(a, Unk_11364d0_Lanes(3, 3), Unk_11364d0_Lanes(3, 0))));
    r = vfmaq_f32(
        r, sign,
        vmulq_f32(Unk_11364d0_Swizzle(b, Unk_11364d0_Lanes(1, 2), Unk_11364d0_Lanes(0, 1)),
                  Unk_11364d0_Swizzle(a, Unk_11364d0_Lanes(2, 0), Unk_11364d0_Lanes(1, 1))));
    return vfmsq_f32(r, Unk_11364d0_Swizzle(b, Unk_11364d0_Lanes(2, 0), Unk_11364d0_Lanes(1, 2)),
                     Unk_11364d0_Swizzle(a, Unk_11364d0_Lanes(1, 2), Unk_11364d0_Lanes(0, 2)));
}

// A rotation's inverse: its conjugate over its squared length (two Newton
// steps from the estimate), or the conjugate if that's 0.
inline float32x4_t Unk_11364d0_Inverse(float32x4_t q) {
    const float32x4_t conjugate = {-1.0f, -1.0f, -1.0f, 1.0f};
    float32x4_t c = vmulq_f32(q, conjugate);
    float32x4_t sq = vmulq_f32(q, q);
    float32x2_t sum = vadd_f32(vget_high_f32(sq), vget_low_f32(sq));
    sum = vpadd_f32(sum, sum);
    float32x4_t lengthSq = vcombine_f32(sum, sum);
    float32x4_t recip = vrecpeq_f32(lengthSq);
    recip = vmulq_f32(recip, vrecpsq_f32(recip, lengthSq));
    recip = vmulq_f32(recip, vrecpsq_f32(recip, lengthSq));
    uint32x4_t zero = vceqq_f32(lengthSq, vdupq_n_f32(0.0f));
    return vbslq_f32(zero, c, vmulq_f32(c, recip));
}

// A vector rotated by a rotation: q^-1 v q, its w cleared.
inline float32x4_t Unk_11364d0_Rotate(float32x4_t v, float32x4_t q) {
    const float32x4_t conjugate = {-1.0f, -1.0f, -1.0f, 1.0f};
    const uint32x4_t xyz = {~0u, ~0u, ~0u, 0u};
    float32x4_t r = Unk_11364d0_Mul(Unk_11364d0_Mul(vmulq_f32(q, conjugate), v), q);
    return vreinterpretq_f32_u32(vandq_u32(vreinterpretq_u32_f32(r), xyz));
}

// A point of the object's space in the world: scaled, rotated, then moved to
// its position.
inline float32x4_t Unk_11364d0_ToWorld(Unk_11364d0_Self* self,
                                       const float32x4_t& rotation,
                                       float32x4_t local) {
    float32x4_t scale = Unk_112e660(Unk_11364d0_Transform(self));
    f32 x = vgetq_lane_f32(local, 0) * vgetq_lane_f32(scale, 0);
    f32 y = vgetq_lane_f32(local, 1) * vgetq_lane_f32(scale, 1);
    f32 z = vgetq_lane_f32(local, 2) * vgetq_lane_f32(scale, 2);
    float32x4_t offset =
        Unk_11364d0_Rotate(vcombine_f32(float32x2_t{x, y}, float32x2_t{z, 0.0f}), rotation);
    return Unk_11364d0_Load(Unk_11364d0_Position(self)) + offset;
}
