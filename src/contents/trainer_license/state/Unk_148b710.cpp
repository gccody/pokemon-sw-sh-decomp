// Scope: common
//
// The call operations of three callables holding one pointer: the object's
// member at +0x700 given the argument (a u32, or a byte) through one of the
// setters src/unsorted/leaf/Unk_14bf040.cpp has.
#include "types.h"

struct Unk_14bfa40;
struct Unk_14bfa60;
struct Unk_14bfa80;
void Unk_14bfa40_set(const Unk_14bfa40* self, u32 value);
void Unk_14bfa60_set(const Unk_14bfa60* self, u32 value);
void Unk_14bfa80_set(const Unk_14bfa80* self, u32 value);

struct Unk_148b860_Owner {
    u8 _0[0x700];
    void* field_700;
};
PKMN_OFFSET_ASSERT(Unk_148b860_Owner, field_700, 0x700);

struct Unk_148b860 {
    Unk_148b860_Owner* field_0;
};
PKMN_SIZE_ASSERT(Unk_148b860, 0x8);

// 0x710148b860
void Unk_148b860_call(Unk_148b860* self, const u32* value) {
    u32 argument = *value;
    Unk_14bfa80_set(static_cast<const Unk_14bfa80*>(self->field_0->field_700), argument);
}

// 0x710148b8a0
void Unk_148b8a0_call(Unk_148b860* self, const u8* value) {
    u8 argument = *value;
    Unk_14bfa40_set(static_cast<const Unk_14bfa40*>(self->field_0->field_700), argument);
}

// 0x710148b8e0
void Unk_148b8e0_call(Unk_148b860* self, const u8* value) {
    u8 argument = *value;
    Unk_14bfa60_set(static_cast<const Unk_14bfa60*>(self->field_0->field_700), argument);
}
