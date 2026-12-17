// Scope: common
//
// The call operations of two more callables of src/contents/trainer_license/
// state/Unk_148ae30.cpp's kind: modes 1 and 2.
#include "types.h"

void Unk_14bfa20(u64, u32, u32);

struct Unk_148b670_Owner {
    u8 _0[0x700];
    u64 field_700;
};
PKMN_OFFSET_ASSERT(Unk_148b670_Owner, field_700, 0x700);

struct Unk_148b670 {
    Unk_148b670_Owner* field_0;
};
PKMN_SIZE_ASSERT(Unk_148b670, 0x8);

// 0x710148b670
void Unk_148b670_call(Unk_148b670* self, const u32* value) {
    u32 argument = *value;
    Unk_14bfa20(self->field_0->field_700, 1, argument);
}

// 0x710148b6c0
void Unk_148b6c0_call(Unk_148b670* self, const u32* value) {
    u32 argument = *value;
    Unk_14bfa20(self->field_0->field_700, 2, argument);
}
