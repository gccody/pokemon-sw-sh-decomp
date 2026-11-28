// Scope: common
//
// Callables of the battle spot's states (the segment 0x7100afc030-0x7100b01a50):
// each holds the state it sets, weakly (the object and the handle that counts
// its references), and acts only while the handle still has references.
// Their copies and destructors are in src/unsorted/leaf/Unk_b00c80.cpp.
// Placeholder names: rename once the classes are known.
#include <types.h>

#include "gflib3/Unk_239a418.h"

// What the callables set: a value, the flag that says it's set, and (for
// Unk_b01650) the flag it was picked by.
struct Unk_b01370_Target {
    u8 _0[0x94];
    bool field_94;
    u8 _95[0x3];
    u32 field_98;
    u8 _9c[0x28];
    bool field_c4;
};
PKMN_OFFSET_ASSERT(Unk_b01370_Target, field_94, 0x94);
PKMN_OFFSET_ASSERT(Unk_b01370_Target, field_98, 0x98);
PKMN_OFFSET_ASSERT(Unk_b01370_Target, field_c4, 0xc4);

// The state, its value and the state's handle.
struct Unk_b01410 {
    Unk_b01370_Target* field_0;
    u32 field_8;
    Unk_239a418_Handle* field_10;
};
PKMN_OFFSET_ASSERT(Unk_b01410, field_8, 0x8);
PKMN_OFFSET_ASSERT(Unk_b01410, field_10, 0x10);

// The object is read before the handle's count: the count's load is an
// acquire, and the original loads the object above it.
static inline void Unk_b01410_Set(const Unk_b01410* self) {
    Unk_b01370_Target* target = self->field_0;
    if (self->field_10 != nullptr && self->field_10->field_54.load() != 0) {
        target->field_98 = self->field_8;
        target->field_94 = true;
    }
}

// 0x7100b01410
void Unk_b01410_call(const Unk_b01410* self) {
    Unk_b01410_Set(self);
}

// The handle first, then the object: the callable checks it and does nothing
// else.
struct Unk_b014e0 {
    Unk_239a418_Handle* field_0;
    void* field_8;
};
PKMN_OFFSET_ASSERT(Unk_b014e0, field_8, 0x8);

// 0x7100b014e0
void Unk_b014e0_call(const Unk_b014e0* self) {
    if (self->field_0 != nullptr && self->field_0->field_54.load() != 0) {
    }
}

// 0x7100b01580
void Unk_b01580_call(const Unk_b01410* self) {
    Unk_b01410_Set(self);
}

// The state, the values for a set and a clear flag, and the state's handle.
struct Unk_b01650 {
    Unk_b01370_Target* field_0;
    u32 field_8;
    u32 field_c;
    Unk_239a418_Handle* field_10;
};
PKMN_OFFSET_ASSERT(Unk_b01650, field_8, 0x8);
PKMN_OFFSET_ASSERT(Unk_b01650, field_c, 0xc);
PKMN_OFFSET_ASSERT(Unk_b01650, field_10, 0x10);

// 0x7100b01650
void Unk_b01650_call(const Unk_b01650* self, const bool* flag) {
    bool value = *flag;  // read first, like the object
    Unk_b01370_Target* target = self->field_0;
    if (self->field_10 != nullptr && self->field_10->field_54.load() != 0) {
        target->field_98 = value ? self->field_8 : self->field_c;
        target->field_94 = true;
        target->field_c4 = value;
    }
}
