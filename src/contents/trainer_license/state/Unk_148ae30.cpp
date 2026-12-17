// Scope: common
//
// The call operation of a callable that holds one pointer (its copy and
// destroy are leafgen's, src/unsorted/leaf/Unk_1489740.cpp): the object's
// member at +0x700 updated with mode 0 and the u32 argument.
#include "types.h"

void Unk_14bfa20(u64, u32, u32);

struct Unk_148b620_Owner {
    u8 _0[0x700];
    u64 field_700;
};
PKMN_OFFSET_ASSERT(Unk_148b620_Owner, field_700, 0x700);

struct Unk_148b620 {
    Unk_148b620_Owner* field_0;
};
PKMN_SIZE_ASSERT(Unk_148b620, 0x8);

// 0x710148b620
void Unk_148b620_call(Unk_148b620* self, const u32* value) {
    u32 argument = *value;
    Unk_14bfa20(self->field_0->field_700, 0, argument);
}
