// Scope: common
// Sets the field at +0x60 of all of a node's Unk_17c1ba0 objects to 0.35 or 1, by the ratio of two
// values of the component's Unk_2420468. Placeholder names: rename once the class is known.
#include <types.h>

#include "gflib3/Unk_239a418.h"

class Unk_2420468 : public Unk_239a418 {};

struct Unk_11e7160_Part {
    u8 _0[0x7c];
    f32 field_7c;
    u8 _80[0xb0 - 0x80];
    f32 field_b0;
};
PKMN_OFFSET_ASSERT(Unk_11e7160_Part, field_7c, 0x7c);
PKMN_OFFSET_ASSERT(Unk_11e7160_Part, field_b0, 0xb0);

struct Unk_17c1ba0_T;
struct Unk_17c1ba0_Result {
    u8 _0[0x60];
    f32 field_60;
};
PKMN_OFFSET_ASSERT(Unk_17c1ba0_Result, field_60, 0x60);
Unk_17c1ba0_Result* Unk_17c1ba0(Unk_17c1ba0_T* self, u32 index);

struct Unk_11e7160_Node {
    u8 _0[0x17c];
    s32 field_17c;
};
PKMN_OFFSET_ASSERT(Unk_11e7160_Node, field_17c, 0x17c);

struct Unk_68da30;
Unk_11e7160_Node* Unk_68da30_call(const Unk_68da30* self);
u32 Unk_11e6700(void* self);
Unk_239a418_Ref<Unk_2420468> Unk_11e75f0(void* self);

struct Unk_11e7160_Self {
    u8 _0[0xb0];
    const Unk_68da30* field_b0;
    u32 field_b8;
};
PKMN_OFFSET_ASSERT(Unk_11e7160_Self, field_b0, 0xb0);
PKMN_OFFSET_ASSERT(Unk_11e7160_Self, field_b8, 0xb8);

inline f32 Unk_11e7160_ScaleOf(const Unk_11e7160_Part* part) {
    if (part->field_7c > 0.0f) {
        if ((part->field_b0 / part->field_7c) < 0.15f)
            return 1.0f;
        if ((part->field_b0 / part->field_7c) < 0.5f)
            return 0.35f;
    }
    return 1.0f;
}

inline f32 Unk_11e7160_Scale(Unk_11e7160_Self* self) {
    if (self->field_b8 != 0)
        return Unk_11e6700(self) == 1 ? 0.35f : 1.0f;
    Unk_239a418_Ref<Unk_2420468> part = Unk_11e75f0(self);
    if (part.m_ptr != nullptr)
        return Unk_11e7160_ScaleOf(reinterpret_cast<const Unk_11e7160_Part*>(part.m_ptr));
    return 1.0f;
}

// NON_MATCHING: the original has one store of 1 to the scale before the comparisons, and no reset
// of the reference after its release. 0x71011e7160
void Unk_11e7160(void* a0) {
    Unk_11e7160_Self* self = static_cast<Unk_11e7160_Self*>(a0);
    if (self->field_b0 == nullptr)
        return;
    Unk_11e7160_Node* node = Unk_68da30_call(self->field_b0);
    if (node == nullptr || node->field_17c == 0)
        return;
    const f32 scale = Unk_11e7160_Scale(self);
    for (s32 i = 0; i < node->field_17c; ++i)
        Unk_17c1ba0(reinterpret_cast<Unk_17c1ba0_T*>(node), i)->field_60 = scale;
}
