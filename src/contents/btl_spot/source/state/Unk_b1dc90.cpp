// Scope: common
//
// Callables of the battle spot's states (the segment 0x7100b191f0-0x7100b1e9f0):
// each holds the state it sets, weakly (the object and the handle that counts
// its references), and acts only while the handle still has references.
// Placeholder names: rename once the classes are known.
#include <types.h>

#include "gflib3/Unk_239a418.h"

// What the callables set: a value and the flag that says it's set.
struct Unk_b1dc90_Target {
    u8 _0[0x9c];
    bool field_9c;
    u8 _9d[0x3];
    u32 field_a0;
};
PKMN_OFFSET_ASSERT(Unk_b1dc90_Target, field_9c, 0x9c);
PKMN_OFFSET_ASSERT(Unk_b1dc90_Target, field_a0, 0xa0);

// The state, its value and the state's handle.
struct Unk_b1dcf0 {
    Unk_b1dc90_Target* field_0;
    u32 field_8;
    Unk_239a418_Handle* field_10;
};
PKMN_OFFSET_ASSERT(Unk_b1dcf0, field_8, 0x8);
PKMN_OFFSET_ASSERT(Unk_b1dcf0, field_10, 0x10);

// The object is read before the handle's count: the count's load is an
// acquire, and the original loads the object above it.
static inline void Unk_b1dcf0_Set(const Unk_b1dcf0* self) {
    Unk_b1dc90_Target* target = self->field_0;
    if (self->field_10 != nullptr && self->field_10->field_54.load() != 0) {
        target->field_a0 = self->field_8;
        target->field_9c = true;
    }
}

// 0x7100b1dcf0
void Unk_b1dcf0_call(const Unk_b1dcf0* self) {
    Unk_b1dcf0_Set(self);
}

// 0x7100b1e040
void Unk_b1e040_call(const Unk_b1dcf0* self) {
    Unk_b1dcf0_Set(self);
}

// What the callable at 0x7100b1e110 is given: its id at +0x18.
struct Unk_b1e110_Arg {
    u8 _0[0x18];
    u32 field_18;
};
PKMN_OFFSET_ASSERT(Unk_b1e110_Arg, field_18, 0x18);

// Stores the argument in an optional-like holder (a flag, then the value).
void Unk_b08430(void* holder, const void* value);

// The state, the values for a matching and another id, the id, where the
// argument goes when it matches and the state's handle.
struct Unk_b1e110 {
    Unk_b1dc90_Target* field_0;
    u32 field_8;
    u32 field_c;
    u32 field_10;
    void* field_18;
    Unk_239a418_Handle* field_20;
};
PKMN_OFFSET_ASSERT(Unk_b1e110, field_8, 0x8);
PKMN_OFFSET_ASSERT(Unk_b1e110, field_c, 0xc);
PKMN_OFFSET_ASSERT(Unk_b1e110, field_10, 0x10);
PKMN_OFFSET_ASSERT(Unk_b1e110, field_18, 0x18);
PKMN_OFFSET_ASSERT(Unk_b1e110, field_20, 0x20);

// 0x7100b1e110
void Unk_b1e110_call(const Unk_b1e110* self, const Unk_b1e110_Arg* arg) {
    Unk_b1dc90_Target* target = self->field_0;
    if (self->field_20 != nullptr && self->field_20->field_54.load() != 0) {
        if (arg->field_18 == self->field_10) {
            Unk_b08430(self->field_18, arg);
            target->field_a0 = self->field_8;
            target->field_9c = true;
        } else {
            target->field_a0 = self->field_c;
            target->field_9c = true;
        }
    }
}
