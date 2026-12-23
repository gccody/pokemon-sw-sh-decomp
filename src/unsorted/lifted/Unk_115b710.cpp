// Scope: common
// Lifted from the original's instructions by tools/liftgen.py: placeholder
// types and names. Rename and move once the owning classes are known.
#include <arm_neon.h>
#include <types.h>
#include "gflib3/Unk_VectorMath.h"

struct Unk_241b710_Self;
struct Unk_115b710_Self {
    u64 _0[0x7e];
    float32x4_t field_3f0;
};
PKMN_OFFSET_ASSERT(Unk_115b710_Self, field_3f0, 0x3f0);
struct Unk_115b870_Self {
    u64 _0[0x80];
    float32x4_t field_400;
};
PKMN_OFFSET_ASSERT(Unk_115b870_Self, field_400, 0x400);
float32x4_t* Unk_112e830(Unk_241b710_Self*);
float32x4_t* Unk_112ea00(Unk_241b710_Self*);

// 0x710115b710
float32x4_t Unk_115b710(void* a0) {
    Unk_115b710_Self* self = static_cast<Unk_115b710_Self*>(a0);
    float32x4_t v0 = *Unk_112e830(reinterpret_cast<Unk_241b710_Self*>(self));
    float32x4_t v1 = self->field_3f0;
    float32x4_t v2 = Unk_Rotate(v1, v0);
    float32x4_t v3 = *Unk_112ea00(reinterpret_cast<Unk_241b710_Self*>(self));
    return v3 + v2;
}

// 0x710115b870
float32x4_t Unk_115b870(void* a0) {
    Unk_115b870_Self* self = static_cast<Unk_115b870_Self*>(a0);
    float32x4_t v0 = *Unk_112e830(reinterpret_cast<Unk_241b710_Self*>(self));
    float32x4_t v1 = self->field_400;
    float32x4_t v2 = Unk_Rotate(v1, v0);
    float32x4_t v3 = *Unk_112ea00(reinterpret_cast<Unk_241b710_Self*>(self));
    return v3 + v2;
}
