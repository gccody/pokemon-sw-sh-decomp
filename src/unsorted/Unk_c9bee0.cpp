// Scope: common
//
// How large a character is on the ground, by the shape that others are pushed by, or by the one
// that pushes it, and the search for the character that's near and most in front of another.
// Placeholder names: rename once the classes are known.
#include <arm_neon.h>
#include <math.h>
#include <types.h>
#include <algorithm>

#include <nn/util.h>

#include "gflib3/Unk_5cbe20.h"
#include "gflib3/Unk_Lock.h"
#include "gflib3/Unk_VectorMath.h"

// The two shapes: their kind, and the size of a round one or of a box.
class Unk_2399268 : public Unk_5cbe20 {
public:
    static const Unk_239a418_Type* Unk_GetType() {
        static Unk_239a418_Type type(Unk_5cbe20::Unk_GetType());
        return &type;
    }
};
class Unk_23991b0 : public Unk_5cbe20 {
public:
    static const Unk_239a418_Type* Unk_GetType() {
        static Unk_239a418_Type type(Unk_5cbe20::Unk_GetType());
        return &type;
    }
};

struct Unk_c9bee0_Body {
    u8 _0[0x80];
    Unk_239a418_Handle* field_80;
};
PKMN_OFFSET_ASSERT(Unk_c9bee0_Body, field_80, 0x80);

float32x4_t Unk_972c70(f32 x, f32 y, f32 z);
f32 Unk_990590(f32 x, f32 z);
template <class T>
bool Unk_61a530(Unk_239a498* object);
class Unk_23e4758;

struct Unk_23e0878_Data {
    u8 _0[0x88];
    f32 field_88;  // the furthest off its front, in degrees
    f32 field_8c;  // how far away
};
PKMN_OFFSET_ASSERT(Unk_23e0878_Data, field_88, 0x88);
PKMN_OFFSET_ASSERT(Unk_23e0878_Data, field_8c, 0x8c);
extern Unk_23e0878_Data Unk_23e0878;

class Unk_c9bee0_Object : public Unk_239a418 {
public:
    virtual void vf6();
    virtual void vf7();
    virtual void vf8();
    virtual void vf9();
    virtual void vf10();
    virtual void vf11();
    virtual void vf12();
    virtual void vf13();
    virtual bool vf14();

    u8 _60[0x40];
    float32x4_t field_a0;  // its rotation
    float32x4_t field_b0;  // its place
    u8 _c0[0x1a0 - 0xc0];
    u64 field_1a0;
    u8 _1a8[0x2b0 - 0x1a8];
    Unk_c9bee0_Body* field_2b0;
    Unk_c9bee0_Body* field_2b8;
    u8 _2c0[0x5b4 - 0x2c0];
    f32 field_5b4;
};
PKMN_OFFSET_ASSERT(Unk_c9bee0_Object, field_a0, 0xa0);
PKMN_OFFSET_ASSERT(Unk_c9bee0_Object, field_1a0, 0x1a0);
PKMN_OFFSET_ASSERT(Unk_c9bee0_Object, field_2b0, 0x2b0);
PKMN_OFFSET_ASSERT(Unk_c9bee0_Object, field_5b4, 0x5b4);
using Unk_c9fb80_Ref = Unk_239a418_Ref<Unk_c9bee0_Object>;

// The object behind a handle that's alive, without a reference of its own.
template <class T>
inline T* Unk_ObjectOf(Unk_239a418_Handle* handle) {
    Unk_239a498* object = reinterpret_cast<Unk_239a498*>(handle->field_60);
    const Unk_239a418_Type* type = object->vf_type();
    const Unk_239a418_Type* kind = T::Unk_GetType();
    while (type != kind)
        type = type->field_0;
    return &static_cast<T&>(*object);
}

template <class T>
static f32 Unk_SizeOf(const Unk_c9bee0_Body* body) {
    if (body == nullptr || body->field_80 == nullptr)
        return 0.0f;
    Unk_239a418_Handle* handle = body->field_80;
    Unk_239a418_Ref<Unk_239a418_Handle> held(handle);
    if (handle->field_54.load(std::memory_order_acquire) == 0)
        return 0.0f;
    switch (Unk_ObjectOf<T>(handle)->field_90) {
        case 1:
            return Unk_ObjectOf<T>(handle)->field_b0;
        case 2: {
            const f32 x = Unk_ObjectOf<T>(handle)->field_100;
            const f32 z = Unk_ObjectOf<T>(handle)->field_108;
            const float32x4_t half = {x, 0.0f, z, 0.0f};
            return Unk_Length(half);
        }
        default:
            return 0.0f;
    }
}

// 0x7100c9bee0
f32 Unk_c9bee0(Unk_c9fb80_Ref object, bool pushes) {
    if (pushes)
        return Unk_SizeOf<Unk_2399268>(object.m_ptr->field_2b8);
    return Unk_SizeOf<Unk_23991b0>(object.m_ptr->field_2b0);
}

// What the search has by reference.
struct Unk_c9fb80_Search {
    Unk_239a418_Ref2<Unk_c9bee0_Object>& field_0;  // the best so far
    f32& field_8;                                  // how far off the front it is
    const Unk_c9fb80_Ref& field_10;
    u32& field_18;
};

inline float32x4_t Unk_Front(float32x4_t rotation) {
    const float32x4_t front = {0.0f, 0.0f, 1.0f, 0.0f};
    return Unk_Rotate(front, rotation);
}

inline f32 Unk_AngleTo(Unk_c9fb80_Ref from, Unk_c9fb80_Ref to) {
    const float32x4_t way = to.m_ptr->field_b0 - from.m_ptr->field_b0;
    const float32x4_t turn = Unk_972c70(Unk_990590(way[0], way[2]), 0.0f, 0.0f);
    const f32 cosine = Unk_Sum(Unk_Front(from.m_ptr->field_a0) * Unk_Front(turn));
    return acosf(std::clamp(cosine, -1.0f, 1.0f)) *
           (nn::util::detail::FloatDegree180 / nn::util::detail::FloatPi);
}

inline void Unk_Assign(Unk_239a418_Ref2<Unk_c9bee0_Object>& to, Unk_c9bee0_Object* from) {
    Unk_239a418_Ref2<Unk_c9bee0_Object> object(from);
    object.Swap(to);
}

// 0x7100c9fb80
void Unk_c9fb80(Unk_c9fb80_Search* self, const Unk_c9fb80_Ref& to) {
    Unk_c9bee0_Object& object = *to.m_ptr;
    ++self->field_18;
    if (!object.vf14())
        return;
    if (object.field_1a0 == self->field_10.m_ptr->field_1a0)
        return;
    Unk_239a498* face = &static_cast<Unk_239a498&>(object);
    if (Unk_61a530<Unk_23e4758>(face) && static_cast<Unk_c9bee0_Object&>(*face).field_5b4 < 1.0f)
        return;
    const f32 a = Unk_c9bee0(self->field_10, false);
    const f32 b = Unk_c9bee0(Unk_c9fb80_Ref(&object), false);
    const f32 sizes = a + b;
    float32x4_t way = object.field_b0 - self->field_10.m_ptr->field_b0;
    way[1] = 0.0f;
    const f32 distance = Unk_Sum(way * way);
    const f32 most = sizes + Unk_23e0878.field_8c;
    if (distance > most * most)
        return;
    const f32 angle = Unk_AngleTo(self->field_10, Unk_c9fb80_Ref(&object));
    if (angle > Unk_23e0878.field_88)
        return;
    Unk_239a418_Ref2<Unk_c9bee0_Object>& best = self->field_0;
    if (best.m_ptr == nullptr || angle < self->field_8) {
        Unk_Assign(best, &object);
        self->field_8 = angle;
    }
}
