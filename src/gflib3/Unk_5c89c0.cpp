// Scope: common
// Whether a line of sight between two points of a gflib3 collision world meets one of its
// spheres, and how many of its areas do. Placeholder names: rename once the classes are known.
#include <algorithm>
#include <cmath>

#include "gflib3/Unk_239a418.h"
#include "gflib3/Unk_5cb100_Array.h"
#include "gflib3/Unk_VectorMath.h"

// src/gflib3/Unk_5cbe20.h's class as it's read here: its type getter is the out-of-line one
// (0x71013ca4c0).
class Unk_5cbe20 : public Unk_239a418 {
public:
    static const Unk_239a418_Type* Unk_GetType();

    bool field_60;
    float32x4_t field_70;
    u8 _80[0x10];
    u32 field_90;
    float32x4_t field_a0;
    f32 field_b0;
    u8 _b4[0x9c];
    void* field_150;
    u8 _158[0x58];
};
PKMN_OFFSET_ASSERT(Unk_5cbe20, field_70, 0x70);
PKMN_OFFSET_ASSERT(Unk_5cbe20, field_90, 0x90);
PKMN_OFFSET_ASSERT(Unk_5cbe20, field_a0, 0xa0);
PKMN_OFFSET_ASSERT(Unk_5cbe20, field_b0, 0xb0);
PKMN_OFFSET_ASSERT(Unk_5cbe20, field_150, 0x150);

// What the world's things are (src/gflib3/Unk_5cb760.cpp has its functions): a shape at +0x90,
// 1 for a sphere, and which layers it's on.
class Unk_23991b0 : public Unk_5cbe20 {
public:
    static const Unk_239a418_Type* Unk_GetType() {
        static Unk_239a418_Type type(Unk_5cbe20::Unk_GetType());
        return &type;
    }

    u32 field_1b0;
};
PKMN_OFFSET_ASSERT(Unk_23991b0, field_1b0, 0x1b0);

using Unk_5c89c0_Weak = Unk_239a418_Ref<Unk_239a418_Handle>;
struct Unk_5c89c0_World {
    u8 _0[0xa8];
    Unk_5cb100_Array<Unk_5c89c0_Weak>* field_a8;
};
PKMN_OFFSET_ASSERT(Unk_5c89c0_World, field_a8, 0xa8);

struct Unk_5c89c0_Object {
    u8 _0[0x60];
    Unk_239a498* field_60;
};
PKMN_OFFSET_ASSERT(Unk_5c89c0_Object, field_60, 0x60);

template <class T>
static inline T* Unk_5c89c0_Cast(Unk_239a498* object) {
    if (object == nullptr)
        return nullptr;
    const Unk_239a418_Type* type = object->vf_type();
    const Unk_239a418_Type* wanted = T::Unk_GetType();
    for (; type != nullptr; type = type->field_0) {
        if (type == wanted)
            return static_cast<T*>(object);
    }
    return nullptr;
}
static inline Unk_23991b0* Unk_5c89c0_Get(const Unk_5c89c0_Weak& weak) {
    if (weak.m_ptr == nullptr)
        return nullptr;
    return Unk_5c89c0_Cast<Unk_23991b0>(
        reinterpret_cast<const Unk_5c89c0_Object*>(weak.m_ptr)->field_60);
}

static inline float32x4_t Unk_5c89c0_Xyz(float32x4_t v) {
    return vcombine_f32(vget_low_f32(v), vset_lane_f32(0.0f, vget_high_f32(v), 1));
}

// 0x71005c89c0
// NON_MATCHING: the original sets up the zero the loop compares with one instruction earlier.
u32 Unk_5c89c0(void* world_, void* from_, void* to_, u32 layers) {
    Unk_5c89c0_World* world = static_cast<Unk_5c89c0_World*>(world_);
    float32x4_t from = Unk_5c89c0_Xyz(*static_cast<const float32x4_t*>(from_));
    float32x4_t to = Unk_5c89c0_Xyz(*static_cast<const float32x4_t*>(to_));
    float32x4_t line = to - from;
    for (Unk_5c89c0_Weak* it = world->field_a8->m_data;
         it != world->field_a8->m_data + world->field_a8->m_size; ++it) {
        Unk_23991b0* object = Unk_5c89c0_Get(*it);
        if (object == nullptr || object->field_90 != 1 || !object->field_60 ||
            (object->field_1b0 & layers) == 0)
            continue;
        f32 radius = object->field_b0;
        float32x4_t rel = from - (object->field_a0 + object->field_70);
        float32x4_t way = Unk_Normalize(line);
        f32 b = Unk_Sum(rel * way);
        f32 c = Unk_Sum(rel * rel) - radius * radius;
        if (b > 0.0f && c > 0.0f)
            continue;
        f32 d = b * b - c;
        if (d < 0.0f)
            continue;
        f32 at = std::max(-b - sqrtf(d), 0.0f);
        if (at > Unk_Length(line))
            continue;
        return true;
    }
    return false;
}

// 0x71005c9430: what one of them adds to the list; -1 when there's no room for more.
s32 Unk_5c9430(void* world,
               void* from,
               void* to,
               void* mesh,
               void* a4,
               u64 a5,
               void* a6,
               u64 a7,
               u64 a8,
               u64 a9,
               bool a10);

// 0x71005c8c30
u32 Unk_5c8c30(void* world_,
               void* from,
               void* to,
               u32 layers,
               void* a4,
               u64 a5,
               void* a6,
               u64 a7,
               u64 a8,
               u64 a9,
               bool a10) {
    Unk_5c89c0_World* world = static_cast<Unk_5c89c0_World*>(world_);
    s32 total = 0;
    s32 full = 0;
    Unk_5c89c0_Weak* end = world->field_a8->m_data + world->field_a8->m_size;
    for (Unk_5c89c0_Weak* it = world->field_a8->m_data; it != end; ++it) {
        Unk_23991b0* object = Unk_5c89c0_Get(*it);
        if (object == nullptr || object->field_90 != 4 || !object->field_60 ||
            (object->field_1b0 & layers) == 0)
            continue;
        if (object->field_150 == nullptr)
            continue;
        s32 count = Unk_5c9430(world, from, to, object->field_150, a4, a5, a6, a7, a8, a9, a10);
        if (count == -1)
            ++full;
        else
            total += count;
    }
    if (total <= 0)
        total = full > 0 ? -1 : 0;
    return total;
}
