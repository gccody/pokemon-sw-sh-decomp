#pragma once
// The object Unk_24ba4e0 holds at +0x290 (Unk_13b09f0_Object,
// src/unsorted/unk_133d350/Unk_13b0640.h), whose functions are at
// 0x710134c510-0x710134cce0: two of each of its values, the second picked by a
// non-zero index. field_72 counts up to 33 (field_74 is the most it reached),
// in ten steps whose bounds are a table of 11 (0x7101f33c84), and each step is
// in one of four groups. Placeholder names: rename once the class is known.
#include <types.h>

#include "unsorted/unk_133d350/Unk_13b0640.h"

// A view of the object's fields: its class is declared in a header of
// another file.
struct Unk_134c2b0_Object {
    u8 _0[0x60];
    s16 field_60;
    s16 field_62;
    u32 field_64;
    u32 field_68;
    u16 field_6c;
    u16 field_6e;
    u8 field_70;
    u8 field_71;
    u8 field_72;
    u8 field_73;
    u8 field_74;
    u8 field_75;
};
PKMN_OFFSET_ASSERT(Unk_134c2b0_Object, field_60, 0x60);
PKMN_OFFSET_ASSERT(Unk_134c2b0_Object, field_64, 0x64);
PKMN_OFFSET_ASSERT(Unk_134c2b0_Object, field_6c, 0x6c);
PKMN_OFFSET_ASSERT(Unk_134c2b0_Object, field_70, 0x70);
PKMN_OFFSET_ASSERT(Unk_134c2b0_Object, field_75, 0x75);

inline Unk_134c2b0_Object* Unk_134c2b0_View(Unk_13b09f0_Object* self) {
    return reinterpret_cast<Unk_134c2b0_Object*>(self);
}

// The bounds of the steps of field_72: step i is from kBounds[i] up to
// kBounds[i + 1], the last one is 33 alone.
static const s32 kBounds[11] = {0, 2, 4, 6, 9, 12, 15, 19, 23, 27, 33};

// The step of a value (0 past the last).
inline s32 Unk_134c2b0_Step(s32 value) {
    if (value < kBounds[1])
        return 0;
    if (value < kBounds[2])
        return 1;
    if (value < kBounds[3])
        return 2;
    if (value < kBounds[4])
        return 3;
    if (value < kBounds[5])
        return 4;
    if (value < kBounds[6])
        return 5;
    if (value < kBounds[7])
        return 6;
    if (value < kBounds[8])
        return 7;
    if (value < kBounds[9])
        return 8;
    if (value < kBounds[10])
        return 9;
    if (value == kBounds[10])
        return 10;
    return 0;
}
