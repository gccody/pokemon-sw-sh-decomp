// Scope: common
// Adds to a component's value at +0x88 by how far a direction is from the one to a point.
// Placeholder names: rename once the class is known.
#include <arm_neon.h>
#include <types.h>
#include <algorithm>

#include "gflib3/Unk_VectorMath.h"

struct Unk_241b710_Self;
const float32x4_t* Unk_112ea00(Unk_241b710_Self* self);

struct Unk_11caad0_Self {
    u8 _0[0x88];
    f32 field_88;
};
PKMN_OFFSET_ASSERT(Unk_11caad0_Self, field_88, 0x88);

struct Unk_11caad0_Value {
    f32 v;
    bool operator<(const Unk_11caad0_Value& other) const { return v < other.v; }
};

inline f32 Unk_AtMost(f32 value, f32 most) {
    return value > most ? most : value;
}

// 0x71011caad0
void Unk_11caad0(void* a0, const void* a1, const void* a2, f32 rate) {
    Unk_11caad0_Self* self = static_cast<Unk_11caad0_Self*>(a0);
    float32x4_t way = Unk_Normalize(*Unk_112ea00(static_cast<Unk_241b710_Self*>(a0)) -
                                    *static_cast<const float32x4_t*>(a1));
    f32 turn = Unk_Sum(*static_cast<const float32x4_t*>(a2) * way);
    static const Unk_11caad0_Value most = {1.0f};
    Unk_11caad0_Value value = std::clamp(Unk_11caad0_Value{(1.0f - __builtin_fabsf(turn)) * 1.2f},
                                         Unk_11caad0_Value{0.0f}, most);
    self->field_88 = Unk_AtMost(self->field_88 + value.v * rate, 1.0f);
}
