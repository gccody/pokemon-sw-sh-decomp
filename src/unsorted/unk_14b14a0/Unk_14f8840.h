#pragma once
// A curve through up to five keys, and the point or the direction each of them has. Placeholder
// names: rename once the class is known.
#include <arm_neon.h>
#include <types.h>

struct Unk_14f8040_Vector {
    float32x4_t value;
};

// A curve through up to five keys: each a time, a value and the tangent there.
struct Unk_14f8840 {
    enum { Unk_Capacity = 5 };
    struct Key {
        u32 field_0;
        Unk_14f8040_Vector field_10;
        Unk_14f8040_Vector field_20;
    };

    u8 _0[0x10];
    Key field_10[Unk_Capacity];
    u32 field_100;
};
PKMN_OFFSET_ASSERT(Unk_14f8840, field_100, 0x100);
void Unk_14f8840_set(Unk_14f8840* self);
void Unk_14f8860(Unk_14f8840* self,
                 u32 time,
                 const Unk_14f8040_Vector& value,
                 const Unk_14f8040_Vector& tangent);
float32x4_t Unk_14f8a20(const Unk_14f8840* self, u32 time);
