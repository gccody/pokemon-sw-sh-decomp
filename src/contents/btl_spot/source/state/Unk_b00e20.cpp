// Scope: common
//
// Callables of the battle spot's states (the segment 0x7100afc030-0x7100b01a50):
// each holds the state it sets, weakly (the object and the handle that counts
// its references), and acts only while the handle still has references.
// Their copies and destructors are in src/unsorted/leaf/Unk_b00c80.cpp.
// Placeholder names: rename once the classes are known.
#include <types.h>

#include "gflib3/Unk_239a418.h"

// What the callables set: a value and the flag that says it's set, and the
// optional values Unk_b00f90 and Unk_b01330 fill (a flag, then the value).
struct Unk_b00e20_Target {
    u8 _0[0x94];
    bool field_94;
    u8 _95[0x3];
    u32 field_98;
    u8 _9c[0x14];
    bool field_b0;
    u8 _b1[0x7];
    u64 field_b8;
};
PKMN_OFFSET_ASSERT(Unk_b00e20_Target, field_94, 0x94);
PKMN_OFFSET_ASSERT(Unk_b00e20_Target, field_98, 0x98);
PKMN_OFFSET_ASSERT(Unk_b00e20_Target, field_b0, 0xb0);
PKMN_OFFSET_ASSERT(Unk_b00e20_Target, field_b8, 0xb8);

// The state and its handle: the callable sets a fixed value.
struct Unk_b00ec0 {
    Unk_b00e20_Target* field_0;
    Unk_239a418_Handle* field_8;
};
PKMN_OFFSET_ASSERT(Unk_b00ec0, field_8, 0x8);

// 0x7100b00ec0
void Unk_b00ec0_call(const Unk_b00ec0* self) {
    Unk_b00e20_Target* target = self->field_0;
    if (self->field_8 != nullptr && self->field_8->field_54.load() != 0) {
        target->field_98 = 0x22;
        target->field_94 = true;
    }
}

// The state, its value and the state's handle.
struct Unk_b01260 {
    Unk_b00e20_Target* field_0;
    u32 field_8;
    Unk_239a418_Handle* field_10;
};
PKMN_OFFSET_ASSERT(Unk_b01260, field_8, 0x8);
PKMN_OFFSET_ASSERT(Unk_b01260, field_10, 0x10);

// 0x7100b01260
void Unk_b01260_call(const Unk_b01260* self) {
    Unk_b00e20_Target* target = self->field_0;
    if (self->field_10 != nullptr && self->field_10->field_54.load() != 0) {
        target->field_98 = self->field_8;
        target->field_94 = true;
    }
}

// 0x7100b01330
void Unk_b01330_call(const Unk_b01260* self, const u64* arg) {
    u64 value = *arg;  // read first, like the object
    Unk_b00e20_Target* target = self->field_0;
    if (self->field_10 != nullptr && self->field_10->field_54.load() != 0) {
        target->field_b8 = value;
        target->field_b0 = true;
        target->field_98 = self->field_8;
        target->field_94 = true;
    }
}
