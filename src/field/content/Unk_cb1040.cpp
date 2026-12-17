// Scope: common
//
// The call operations of two callables: one appends a u64 to a list of at
// most 32 (a count and an array captured by reference), the other calls a
// function pointer with a float.
#include "types.h"

struct Unk_cb1040 {
    s32* field_0;
    u64* field_8;
};
PKMN_SIZE_ASSERT(Unk_cb1040, 0x10);

// 0x7100cb1040
void Unk_cb1040_call(Unk_cb1040* self, const u64* value) {
    u64 id = *value;
    u64* list = self->field_8;
    s32& count = *self->field_0;
    if (count >= 0 && count < 32)
        list[count++] = id;
}

struct Unk_cb12a0 {
    void (*field_0)(f32);
};
PKMN_SIZE_ASSERT(Unk_cb12a0, 0x8);

// 0x7100cb12a0
void Unk_cb12a0_call(Unk_cb12a0* self, const f32* value) {
    self->field_0(*value);
}
