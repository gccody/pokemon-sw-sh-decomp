// Scope: common
//
// Accessors of the flags word at +0x60 (a 4-bit value at bits 4-7, flags at
// bits 22-26 stored inverted). The other accessors of the same word are
// leafgen's (src/unsorted/leaf/Unk_1340170.cpp); these test or set a bit of
// the word as a u32, so clang narrows the load itself (`ldrb` + `tst #0x80`).
#include "types.h"

struct Unk_1357450_Flags {
    u8 _0[0x60];
    u32 field_60;
};
PKMN_OFFSET_ASSERT(Unk_1357450_Flags, field_60, 0x60);

void Unk_130b6a0(u32);

// The same word as bitfields: the 4-bit value is stored, then read back for
// the call (`bfi` of the argument, `and #0xf` apart).
struct Unk_13574d0 {
    u8 _0[0x60];
    u32 field_60_0 : 4;
    u32 field_60_4 : 4;
    u32 field_60_8 : 24;
};
PKMN_SIZE_ASSERT(Unk_13574d0, 0x64);

// 0x71013574d0
void Unk_13574d0_set(Unk_13574d0* self, u32 value) {
    self->field_60_4 = value;
    Unk_130b6a0(self->field_60_4);
}

// 0x7101357560
void Unk_1357560_set(Unk_1357450_Flags* self, bool value) {
    if (value) {
        self->field_60 &= ~0x800000u;
    } else {
        self->field_60 |= 0x800000u;
    }
}

// 0x7101357580
bool Unk_1357580_check(const Unk_1357450_Flags* self) {
    return (self->field_60 & 0x800000u) == 0;
}

// 0x7101357590
void Unk_1357590_set(Unk_1357450_Flags* self, bool value) {
    if (value) {
        self->field_60 &= ~0x400000u;
    } else {
        self->field_60 |= 0x400000u;
    }
}

// 0x71013575c0
void Unk_13575c0_set(Unk_1357450_Flags* self, bool value) {
    if (value) {
        self->field_60 &= ~0x1000000u;
    } else {
        self->field_60 |= 0x1000000u;
    }
}

// 0x71013575f0
void Unk_13575f0_set(Unk_1357450_Flags* self, bool value) {
    if (value) {
        self->field_60 &= ~0x2000000u;
    } else {
        self->field_60 |= 0x2000000u;
    }
}

// 0x7101357620
void Unk_1357620_set(Unk_1357450_Flags* self, bool value) {
    if (value) {
        self->field_60 &= ~0x4000000u;
    } else {
        self->field_60 |= 0x4000000u;
    }
}
