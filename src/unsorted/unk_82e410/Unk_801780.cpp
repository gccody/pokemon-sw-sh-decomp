// Scope: common
// A byte, five 16-bit counters and a flag (src/unsorted/leaf/Unk_801780.cpp
// has its other accessors, Unk_801860..Unk_801920): resetting and copying it.
// Placeholder names: rename once the class is known.
#include <cstring>

#include <types.h>

struct Unk_8017f0_Counters {
    u8 field_0;
    u16 field_2[5];
    u8 field_c;
};
PKMN_OFFSET_ASSERT(Unk_8017f0_Counters, field_2, 0x2);
PKMN_OFFSET_ASSERT(Unk_8017f0_Counters, field_c, 0xc);
PKMN_SIZE_ASSERT(Unk_8017f0_Counters, 0xe);

static inline void Unk_Clear(Unk_8017f0_Counters* self) {
    self->field_0 = 0;
    for (u16& count : self->field_2)
        count = 0;
    self->field_c = 0;
}

// 0x71008017f0
void Unk_8017f0(void* self) {
    Unk_Clear(static_cast<Unk_8017f0_Counters*>(self));
}

// 0x7100801810
void Unk_801810(void* self) {
    Unk_Clear(static_cast<Unk_8017f0_Counters*>(self));
}

// 0x7100801830
void Unk_801830(void* self, const void* other) {
    Unk_8017f0_Counters* dst = static_cast<Unk_8017f0_Counters*>(self);
    const Unk_8017f0_Counters* src = static_cast<const Unk_8017f0_Counters*>(other);
    dst->field_0 = src->field_0;
    memcpy(dst->field_2, src->field_2, sizeof(dst->field_2));
    dst->field_c = src->field_c;
}
