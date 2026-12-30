#pragma once
// What the player's movement controllers have in common: Unk_23ef5a8
// (src/unsorted/Unk_23ef5a8.cpp), which pushes things, and Unk_23e0778
// (src/unsorted/Unk_23e0778.cpp), which walks, runs and rides. The player as they see it, the model
// and its motion, and the small functions both have inline. Placeholder names: rename once the
// classes are known.
#include <arm_neon.h>
#include <nn/util.h>
#include <types.h>

#include "contents/pokecamp/source/Unk_LockIf.h"
#include "gflib3/Unk_VectorMath.h"
#include "unsorted/Unk_d0c0.h"
#include "unsorted/Unk_d4d590.h"

struct Unk_59b250_Model;
struct Unk_13575e0 : Unk_239a418 {};

// What moves when pushed: the members are Unk_5cbe20's (src/gflib3/Unk_5cbe20.h), as they are
// used here.
class Unk_2399268 : public Unk_239a418 {
public:
    static const Unk_239a418_Type* Unk_GetType();

    bool field_60;
    float32x4_t field_70;
    u8 _80[0xe0];
    void* field_160;
};
PKMN_OFFSET_ASSERT(Unk_2399268, field_60, 0x60);
PKMN_OFFSET_ASSERT(Unk_2399268, field_70, 0x70);
PKMN_OFFSET_ASSERT(Unk_2399268, field_160, 0x160);

struct Unk_23ef5a8_Request {
    u8 _0[0x80];
    Unk_239a418_Handle* field_80;

    bool Unk_IsAlive() const {
        return field_80 != nullptr && field_80->field_54.load(std::memory_order_acquire) != 0;
    }
    bool Unk_IsPushed() const {
        return Unk_IsAlive() && Unk_LockIf<Unk_2399268>(field_80).m_ptr->field_60;
    }
    void Unk_SetPushed(bool value) const {
        Unk_LockIf<Unk_2399268>(field_80).m_ptr->field_60 = value;
    }
    // The object, without a reference of its own.
    Unk_2399268* Unk_Object() const {
        Unk_239a498& object = *reinterpret_cast<Unk_239a498*>(field_80->field_60);
        return Unk_IsKind<Unk_2399268>(object.vf_type()) ? &static_cast<Unk_2399268&>(object)
                                                         : nullptr;
    }
};
PKMN_OFFSET_ASSERT(Unk_23ef5a8_Request, field_80, 0x80);

// The owner, as far as it is used here.
// One of the owner's objects; the first may be its model.
struct Unk_23ef5a8_Part {
    u8 _0[0x60];
    Unk_239a498* field_60;
};
PKMN_OFFSET_ASSERT(Unk_23ef5a8_Part, field_60, 0x60);

// What the speed is asked by, once it's set.
struct Unk_23ef5a8_Key {
    bool field_0;
};

class Unk_23ef5a8_Object : public Unk_27771c8 {
public:
    const Unk_239a418_Type* vf_type() override;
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
    virtual bool vf17();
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
    virtual f32 vf47(const Unk_5cfaf0_Name& name, f32 value);

    void Unk_SetRotation(const float32x4_t& rotation) {
        field_c0 = true;
        field_a0 = rotation;
    }
    void Unk_SetPlace(const float32x4_t& place) {
        field_c0 = true;
        field_b0 = place;
    }

    u8 _60[0x40];
    float32x4_t field_a0;  // its rotation
    float32x4_t field_b0;  // its place
    bool field_c0;
};
class Unk_23ef5a8_Owner : public Unk_23ef5a8_Object {
public:
    virtual void vf48(const Unk_5cfaf0_Name& name, f32 value);
    virtual s32 vf49(const Unk_5cfaf0_Name& name, s32 value);
    virtual void vf50(const Unk_5cfaf0_Name& name, u32 value);
    virtual bool vf51(const Unk_5cfaf0_Name& name, bool value);
    virtual void vf52();
    virtual void vf53(const Unk_5cfaf0_Name& name, bool value);
    virtual void vf54(const Unk_5cfaf0_Name& name);
    virtual void vf55();
    virtual f32 vf56(const Unk_23ef5a8_Key& key, f32 value);
    virtual void vf57();
    virtual void vf58();
    virtual void vf59();
    virtual void vf60();
    virtual void vf61();
    virtual void vf62(bool value);
    virtual void vf63();
    virtual void vf64();
    virtual void vf65();
    virtual f32 vf66();
    virtual bool vf67();

    Unk_59b250_Model* Unk_Model() const;
    // The handle of its effects.
    Unk_239a418_Ref<Unk_239a418_Handle> Unk_Effects() const { return field_578; }

    u8 _c1[0x2a0 - 0xc1];
    f32 field_2a0;  // how far it is off the ground
    u8 _2a4[0x2b0 - 0x2a4];
    void* field_2b0;
    Unk_23ef5a8_Request* field_2b8;
    u8 _2c0[0x330 - 0x2c0];
    float32x4_t field_330;  // away from the wall it touches
    u8 _340[0x408 - 0x340];
    Unk_23ef5a8_Part** field_408;
    Unk_23ef5a8_Part** field_410;
    u8 _418[0x43c - 0x418];
    Unk_23ef5a8_Key field_43c;
    u8 _43d[0x578 - 0x43d];
    Unk_239a418_Ref<Unk_239a418_Handle> field_578;
    u8 _580[0x5a8 - 0x580];
    s32 field_5a8;
    u8 _5ac[0x5c0 - 0x5ac];
    float32x4_t field_5c0;  // a rotation
    u8 _5d0[0x5f0 - 0x5d0];
    Unk_23ef5a8_Request* field_5f0;
    float32x4_t field_600;
    u8 _610[0x6ac - 0x610];
    bool field_6ac;
    bool field_6ad;
};
PKMN_OFFSET_ASSERT(Unk_23ef5a8_Owner, field_a0, 0xa0);
PKMN_OFFSET_ASSERT(Unk_23ef5a8_Owner, field_b0, 0xb0);
PKMN_OFFSET_ASSERT(Unk_23ef5a8_Owner, field_2b8, 0x2b8);
PKMN_OFFSET_ASSERT(Unk_23ef5a8_Owner, field_330, 0x330);
PKMN_OFFSET_ASSERT(Unk_23ef5a8_Owner, field_408, 0x408);
PKMN_OFFSET_ASSERT(Unk_23ef5a8_Owner, field_5a8, 0x5a8);
PKMN_OFFSET_ASSERT(Unk_23ef5a8_Owner, field_5c0, 0x5c0);
PKMN_OFFSET_ASSERT(Unk_23ef5a8_Owner, field_5f0, 0x5f0);
PKMN_OFFSET_ASSERT(Unk_23ef5a8_Owner, field_600, 0x600);
PKMN_OFFSET_ASSERT(Unk_23ef5a8_Owner, field_2a0, 0x2a0);
PKMN_OFFSET_ASSERT(Unk_23ef5a8_Owner, field_43c, 0x43c);
PKMN_OFFSET_ASSERT(Unk_23ef5a8_Owner, field_578, 0x578);
PKMN_OFFSET_ASSERT(Unk_23ef5a8_Owner, field_6ac, 0x6ac);

struct Unk_ea3d10;
struct Unk_ea47e0;
struct Unk_ea47d0;
struct Unk_daf120_Global {
    u8 _0[0x1f0];
    Unk_239a418_Ref<Unk_13575e0> field_1f0;
};
PKMN_OFFSET_ASSERT(Unk_daf120_Global, field_1f0, 0x1f0);
extern Unk_daf120_Global* Unk_24ba4e0;
extern Unk_ea3d10* Unk_24ba608;
extern Unk_5cfaf0_Name Unk_27d9bd0;
extern Unk_5cfaf0_Name Unk_27dc3b0;
extern Unk_5cfaf0_Name Unk_27dc6f0;
extern const f32 Unk_1f24fe8;
extern const f32 Unk_1f24fec;
extern const f32 Unk_1f24ff0;

void* Unk_ea3d10_getField70Ptr(Unk_ea3d10* self);
const f32* Unk_ea47e0_getFieldd0Ptr(Unk_ea47e0* self);
const f32* Unk_ea47d0_getFieldc0Ptr(Unk_ea47d0* self);
bool Unk_13575e0_check(const Unk_13575e0* self);
f32 Unk_13c9e50(f32 value);
struct Unk_13bd600_Vector {
    float32x4_t v;
};
struct Unk_e36820_Rotation {
    float32x4_t v;
};
float32x4_t Unk_9733f0(const Unk_13bd600_Vector& rotation);
float32x4_t Unk_971950(const Unk_e36820_Rotation& rotation);
float32x4_t Unk_972c70(f32 x, f32 y, f32 z);
float32x4_t Unk_65d220(const float32x4_t& from, const float32x4_t& to, f32 ratio);

// The stick, and its length.
struct Unk_23ef5a8_Stick {
    float32x4_t field_0;
    f32 field_10;
};

// The model, and the motion it plays (src/unsorted/Unk_5b9150.cpp).
struct Unk_5b9220_Motion {
    void* field_0;
};
const Unk_239a418_Type* Unk_b4a5e0();
Unk_5b9220_Motion Unk_59b250(Unk_59b250_Model* model);
bool Unk_5b9400(const Unk_5b9220_Motion& motion);
f32 Unk_5b93c0(const Unk_5b9220_Motion& motion);

// A rotation, copied as numbers.
struct Unk_23ef5a8_Rotation {
    operator float32x4_t() const { return vld1q_f32(field_0); }
    const float32x4_t& Unk_Vector() const { return *reinterpret_cast<const float32x4_t*>(field_0); }
    Unk_23ef5a8_Rotation& operator=(float32x4_t rotation) {
        vst1q_f32(field_0, rotation);
        return *this;
    }

    f32 field_0[4];
};

inline f32 Unk_Clamp(f32 value, f32 min, f32 max) {
    return value < min ? min : (value > max ? max : value);
}

inline f32 Unk_Cos(const f32& degree) {
    u32 index = static_cast<s64>(degree * (static_cast<f32>(nn::util::detail::AngleIndexHalfRound) /
                                           nn::util::detail::FloatDegree180));
    const nn::util::detail::Unk_SinCosSample& sample =
        nn::util::detail::SinCosSampleTable[index >> 24];
    f32 rest = static_cast<f32>(index & 0xffffff) * (1.0f / 0x1000000);
    return sample.field_0 + sample.field_8 * rest;
}

inline f32 Unk_Between(f32 from, f32 to, f32 ratio) {
    return from + (to - from) * ratio;
}

// The direction of a vector, or 0.
inline float32x4_t Unk_Direction(float32x4_t v) {
    float32x4_t lengthSq = Unk_LengthSq(v);
    float32x4_t normal = Unk_Normalize(v);
    return vgetq_lane_f32(lengthSq, 0) != 0.0f ? normal : vdupq_n_f32(0.0f);
}

// Where a rotation faces, on the ground.
inline float32x4_t Unk_Front(const float32x4_t& rotation) {
    float32x4_t front = Unk_Rotate(float32x4_t{0.0f, 0.0f, 1.0f, 0.0f}, rotation);
    front[1] = 0.0f;
    return Unk_Normalize(front);
}

inline bool Unk_IsFacing(const float32x4_t& rotation, float32x4_t normal, const f32& degree) {
    float32x4_t front = Unk_Front(rotation);
    return Unk_Sum(vmulq_f32(vsubq_f32(vdupq_n_f32(0.0f), normal), front)) >= Unk_Cos(degree);
}

// The same, and there is a normal: it's 0 for none.
inline bool Unk_IsAgainst(const float32x4_t& rotation,
                          const float32x4_t& normal,
                          const f32& degree) {
    return Unk_Sum(vmulq_f32(normal, normal)) != 0.0f && Unk_IsFacing(rotation, normal, degree);
}

// Within half a turn of 0.
inline f32 Unk_Wrapped(f32 angle) {
    f32 turns = (angle + 3.14159274f) / 6.28318548f;
    f32 whole = static_cast<f32>(static_cast<s32>(turns));
    f32 sign = turns >= 0.0f ? 1.0f : -1.0f;
    turns -= sign * whole;
    if (turns < 0.0f)
        turns += 1.0f;
    return turns * 6.28318548f + -3.14159274f;
}

inline f32 Unk_Ratio(f32 min, f32 max, f32 value) {
    return min == max ? 0.0f : (value - min) / (max - min);
}

template <class T>
inline const T& Unk_ClampOf(const T& value, const T& min, const T& max) {
    return value < min ? min : (value > max ? max : value);
}

inline Unk_59b250_Model* Unk_23ef5a8_Owner::Unk_Model() const {
    if (field_408 == field_410 || *field_408 == nullptr || (*field_408)->field_60 == nullptr)
        return nullptr;
    Unk_239a498* object = (*field_408)->field_60;
    for (const Unk_239a418_Type *type = object->vf_type(), *kind = Unk_b4a5e0(); type != nullptr;
         type = type->field_0) {
        if (type == kind)
            return reinterpret_cast<Unk_59b250_Model*>(reinterpret_cast<u64>(object) - 0x50);
    }
    return nullptr;
}
