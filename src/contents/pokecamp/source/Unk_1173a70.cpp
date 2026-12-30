// Scope: common
// The objects that a camp's Unk_241c218 can choose from (src/contents/pokecamp/source/
// Unk_1172690.h), with their places: which one is the nearest of those that are in view.
// Placeholder names: rename once the classes are known.
#include <arm_neon.h>

#include <cfloat>
#include <cmath>
#include <vector>

#include <types.h>

#include "contents/pokecamp/source/Unk_1172690.h"
#include "gflib3/Unk_239a418.h"
#include "gflib3/Unk_VectorMath.h"

bool Unk_1174640(Unk_241c3c0* self);
bool Unk_11742a0(void* self);
// How far it reaches to the side.
f32 Unk_1174cc0(void* self);

// A vector of four floats.
struct Unk_11717a0_Vec {
    float32x4_t v;
};
PKMN_SIZE_ASSERT(Unk_11717a0_Vec, 0x10);

struct Unk_1173a70_Entry {
    Unk_241c3c0* field_0;
    Unk_11717a0_Vec field_10;
};
PKMN_SIZE_ASSERT(Unk_1173a70_Entry, 0x20);
struct Unk_1173a70_List {
    Unk_1173a70_Entry* begin() const { return field_58; }
    Unk_1173a70_Entry* end() const { return field_60; }

    u8 _0[0x58];
    Unk_1173a70_Entry* field_58;
    Unk_1173a70_Entry* field_60;
};
PKMN_OFFSET_ASSERT(Unk_1173a70_List, field_58, 0x58);

// The nearest of those that are free, within `distance` and in the cone of `angle` around where
// `rotation` looks from `place`; its edge counts, not its middle.
// 0x7101173a70
Unk_241c3c0* Unk_1173a70(Unk_239a418* self,
                         const Unk_11717a0_Vec& place,
                         const Unk_11717a0_Vec& rotation,
                         f32 distance,
                         f32 angle) {
    const float32x4_t up = {0.0f, 1.0f, 0.0f, 0.0f};
    const float32x4_t front = {0.0f, 0.0f, 1.0f, 0.0f};
    Unk_241c3c0* nearest = nullptr;
    f32 least = FLT_MAX;
    for (const Unk_1173a70_Entry& entry : *reinterpret_cast<Unk_1173a70_List*>(self)) {
        if (Unk_1174640(entry.field_0) || Unk_11742a0(entry.field_0))
            continue;
        const float32x4_t way = entry.field_10.v - place.v;
        const f32 length = Unk_Length(way);
        if (length == 0.0f)
            continue;
        const float32x4_t to = way * (1.0f / length);
        const float32x4_t side = Unk_Cross(to, up);
        const f32 width = Unk_1174cc0(entry.field_0);
        const float32x4_t edge = entry.field_10.v + side * width;
        const f32 half = acosf(Unk_Sum(to * Unk_Normalize(edge - place.v)));
        const float32x4_t ahead = Unk_Rotate(front, rotation.v);
        const f32 limit = cosf(half + angle);
        const f32 cosine = Unk_Sum(to * ahead);
        if (length > distance || cosine < limit)
            continue;
        Unk_241c3c0* object = entry.field_0;
        const bool nearer = length < least;
        least = nearer ? length : least;
        nearest = nearer ? object : nearest;
    }
    return nearest;
}
