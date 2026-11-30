// Scope: common
//
// Unk_d515d0_Object (vtable 0x71023eb158, Unk_23eb158 in the generated
// src/unsorted/types/Unk_d50430.cpp, which writes its type getter), one of the
// objects the classes on Unk_23e14a8 make (src/unsorted/Unk_23e14a8.h, where
// it is declared by its size only), on Unk_23dfde0 (vtable 0x71023dfde0,
// constructed out of line): its constructor, its slot 47 and, with its
// vtable, its D0 and destructor thunks. Placeholder names: rename once the
// classes are known.
#include <arm_neon.h>
#include <types.h>

#include <cmath>

#include "contents/common/cast.h"
#include "gflib3/Unk_239a418.h"
#include "unsorted/Unk_23dc940.h"
#include "unsorted/Unk_Table.h"

// What the objects are made from: the owner's field_78 and the table the
// class was made with (src/unsorted/Unk_23e14a8.h).
struct Unk_ccb8c0_Field78;
struct Unk_ccb8c0_Arg : Unk_Table {};

// The class Unk_d515d0_Object is on, 0x3d0 bytes: its constructor reads two
// vectors from the table (+0x3b0, +0x3c0) and sets field_3a0 to 30.
class Unk_23dfde0 : public Unk_23dc940 {
public:
    // 0x7100c91f50 (not decompiled): reads the table too.
    Unk_23dfde0(Unk_239a418_Allocator* allocator,
                Unk_ccb8c0_Field78& field_78,
                const Unk_Table* table);
    // Inline: its D2 is Unk_23dc940's.
    ~Unk_23dfde0() override {}
    // 0x7100c92430 (not decompiled): its own slot.
    virtual bool vf47(Unk_23c1a68& other);

    float32x4_t field_390;
    f32 field_3a0;
    float32x4_t field_3b0;
    float32x4_t field_3c0;
};
static_assert(sizeof(Unk_23dfde0) == 0x3d0, "Unk_23dfde0");
PKMN_OFFSET_ASSERT(Unk_23dfde0, field_390, 0x390);
PKMN_OFFSET_ASSERT(Unk_23dfde0, field_3a0, 0x3a0);
PKMN_OFFSET_ASSERT(Unk_23dfde0, field_3b0, 0x3b0);
PKMN_OFFSET_ASSERT(Unk_23dfde0, field_3c0, 0x3c0);

// What field_350 and field_358 point to, as vf47 uses them: a reference to a
// handle.
struct Unk_d51660_Owner {
    u8 _0[0x80];
    Unk_239a418_Ref<Unk_239a418_Handle> field_80;
};
PKMN_OFFSET_ASSERT(Unk_d51660_Owner, field_80, 0x80);

// The type of gflib3's Unk_5cbe20 (src/gflib3/Unk_5cbe20.h): the getter vf47
// calls is an out-of-line copy (0x71013ca4c0).
class Unk_5cbe20 {
public:
    static const Unk_239a418_Type* Unk_GetType();
};

// The two classes on Unk_5cbe20 (src/gflib3/Unk_5cb760.cpp,
// src/gflib3/Unk_5cbf40.cpp), as vf47 uses them: the first's words at
// +0x160 (two pairs) name objects of the second.
class Unk_2399268 : public Unk_239a418 {
public:
    static const Unk_239a418_Type* Unk_GetType() {
        static Unk_239a418_Type type(Unk_5cbe20::Unk_GetType());
        return &type;
    }
};

class Unk_23991b0 : public Unk_239a418 {
public:
    static const Unk_239a418_Type* Unk_GetType() {
        static Unk_239a418_Type type(Unk_5cbe20::Unk_GetType());
        return &type;
    }

    u8 _60[0x100];
    Unk_2399268* field_160[4];
};
PKMN_OFFSET_ASSERT(Unk_23991b0, field_160, 0x160);

// The object an owner's handle holds, as a T (null when there's none or it
// isn't one).
template <class T>
static T* Unk_d51660_Get(u64 field) {
    Unk_d51660_Owner* owner = reinterpret_cast<Unk_d51660_Owner*>(field);
    if (owner == nullptr)
        return nullptr;
    Unk_239a418_Ref<Unk_239a418_Handle> handle = owner->field_80;
    if (handle.m_ptr == nullptr)
        return nullptr;
    return Unk_DynamicCast<T>(reinterpret_cast<Unk_239a498*>(handle.m_ptr->field_60));
}

// Lanes a and b of a vector, as the bytes vtbl2 picks (as in
// src/contents/pokecamp/source/Unk_11364d0.h).
static inline uint8x8_t Unk_d51660_Lanes(u8 a, u8 b) {
    return uint8x8_t{u8(4 * a), u8(4 * a + 1), u8(4 * a + 2), u8(4 * a + 3),
                     u8(4 * b), u8(4 * b + 1), u8(4 * b + 2), u8(4 * b + 3)};
}

static inline float32x4_t Unk_d51660_Swizzle(float32x4_t v, uint8x8_t low, uint8x8_t high) {
    uint8x8x2_t table = {
        {vreinterpret_u8_f32(vget_low_f32(v)), vreinterpret_u8_f32(vget_high_f32(v))}};
    return vcombine_f32(vreinterpret_f32_u8(vtbl2_u8(table, low)),
                        vreinterpret_f32_u8(vtbl2_u8(table, high)));
}

// The product of two rotations (quaternions, w last).
static inline float32x4_t Unk_d51660_Mul(float32x4_t a, float32x4_t b) {
    const float32x4_t sign = {1.0f, 1.0f, 1.0f, -1.0f};
    float32x4_t r =
        vmulq_f32(a, Unk_d51660_Swizzle(b, Unk_d51660_Lanes(3, 3), Unk_d51660_Lanes(3, 3)));
    r = vfmaq_f32(r, sign,
                  vmulq_f32(Unk_d51660_Swizzle(b, Unk_d51660_Lanes(0, 1), Unk_d51660_Lanes(2, 0)),
                            Unk_d51660_Swizzle(a, Unk_d51660_Lanes(3, 3), Unk_d51660_Lanes(3, 0))));
    r = vfmaq_f32(r, sign,
                  vmulq_f32(Unk_d51660_Swizzle(b, Unk_d51660_Lanes(1, 2), Unk_d51660_Lanes(0, 1)),
                            Unk_d51660_Swizzle(a, Unk_d51660_Lanes(2, 0), Unk_d51660_Lanes(1, 1))));
    return vfmsq_f32(r, Unk_d51660_Swizzle(b, Unk_d51660_Lanes(2, 0), Unk_d51660_Lanes(1, 2)),
                     Unk_d51660_Swizzle(a, Unk_d51660_Lanes(1, 2), Unk_d51660_Lanes(0, 2)));
}

// A vector rotated by a rotation: q^-1 v q, its w cleared.
static inline float32x4_t Unk_d51660_Rotate(float32x4_t v, float32x4_t q) {
    const float32x4_t conjugate = {-1.0f, -1.0f, -1.0f, 1.0f};
    const uint32x4_t xyz = {~0u, ~0u, ~0u, 0u};
    float32x4_t r = Unk_d51660_Mul(Unk_d51660_Mul(vmulq_f32(q, conjugate), v), q);
    return vreinterpretq_f32_u32(vandq_u32(vreinterpretq_u32_f32(r), xyz));
}

// An object's rotation (a quaternion at +0xa0, which Unk_23c1a68.h has as
// two words).
static inline float32x4_t Unk_d51660_Rotation(const Unk_23c1a68& object) {
    return vld1q_f32(reinterpret_cast<const f32*>(&object.field_a0));
}

// The sum of a vector's lanes.
static inline f32 Unk_d51660_Sum(float32x4_t v) {
    float32x2_t sum = vadd_f32(vget_high_f32(v), vget_low_f32(v));
    return vget_lane_f32(vpadd_f32(sum, sum), 0);
}

// The D0 (0x7100d51a20) and the destructor thunks (0x7100d51a40/0x7100d51a50
// for +0x48, 0x7100d51a80/0x7100d51a90 for +0x50) are emitted with the
// vtable, here: they tail-call Unk_23dc940's D2.
class Unk_d515d0_Object : public Unk_23dfde0 {
public:
    Unk_d515d0_Object(Unk_239a418_Allocator* allocator,
                      Unk_ccb8c0_Field78& field_78,
                      Unk_ccb8c0_Arg* arg);
    ~Unk_d515d0_Object() override {}
    // Its key function.
    bool vf47(Unk_23c1a68& other) override;
};
static_assert(sizeof(Unk_d515d0_Object) == 0x3d0, "Unk_d515d0_Object");

// 0x7100d515d0
Unk_d515d0_Object::Unk_d515d0_Object(Unk_239a418_Allocator* allocator,
                                     Unk_ccb8c0_Field78& field_78,
                                     Unk_ccb8c0_Arg* arg)
    : Unk_23dfde0(allocator, field_78, arg->GetPointer<Unk_Table>(4)) {
    field_3a0 = 30.0f;
    field_378 |= 0x8000;
}

// 0x7100d51660: whether the other object's Unk_2399268 is one of the four
// this object's Unk_23991b0 names, and the other faces within field_3a0
// degrees of field_390.
bool Unk_d515d0_Object::vf47(Unk_23c1a68& other) {
    Unk_23991b0* self = Unk_d51660_Get<Unk_23991b0>(field_350);
    if (self == nullptr)
        return false;
    Unk_2399268* target =
        Unk_d51660_Get<Unk_2399268>(Unk_DynamicCast<Unk_23dc940>(&other)->field_358);
    for (s32 i = 0; i < 4; i++) {
        if (target != self->field_160[i])
            continue;
        f32 limit = std::cos(field_3a0 * 3.1415927f / 180.0f);
        const float32x4_t forward = {0.0f, 0.0f, 1.0f, 0.0f};
        float32x4_t front = Unk_d51660_Rotate(forward, Unk_d51660_Rotation(other));
        if (Unk_d51660_Sum(vmulq_f32(field_390, front)) >= limit)
            return true;
    }
    return false;
}
