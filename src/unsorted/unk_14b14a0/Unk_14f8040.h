#pragma once
// A value that moves by itself (src/unsorted/unk_14b14a0/Unk_14f8040.cpp). Placeholder names:
// rename once the class is known.
#include <types.h>

#include "unsorted/unk_14b14a0/Unk_14f8840.h"

// Who is told of the value's changes: the new one and the old one.
struct Unk_14f8040_Listener {
    explicit operator bool() const { return field_0 != nullptr; }
    void operator()(f32 value, f32 old) { field_0(field_20, value, old); }

    void (*field_0)(void* storage, const f32& value, const f32& old);
    u8 _8[0x18];
    u8 field_20[0x60];
};

struct Unk_14f8040_Self {
    enum { Idle, Move, Return, Unk_3, Glide };

    void Unk_SetValue(f32 value) {
        if (field_120) {
            field_120(value, field_1d4);
        }
        field_1d4 = value;
    }
    bool Unk_IsBeyond(f32 value) const { return field_1a0 > value || field_1a4 < value; }
    f32 Unk_Least() const { return field_1a0; }
    f32 Unk_Most() const { return field_1a4; }
    void Unk_SetMost(f32 value) { field_1a4 = value; }
    void Unk_Stop() {
        field_1b8 = Idle;
        field_1dc = false;
        field_1d8 = 0.0f;
    }

    u8 _0[0x10];
    Unk_14f8840 field_10;
    Unk_14f8040_Listener field_120;
    f32 field_1a0;  // the limits
    f32 field_1a4;
    f32 field_1a8;
    bool field_1ac;  // it may go beyond them, and comes back
    u32 field_1b0;   // in this time
    bool field_1b4;
    u32 field_1b8;   // what it's doing
    u32 field_1bc;   // the time
    u32 field_1c0;   // and when it's over
    f32 field_1c4;   // where it goes
    f32 field_1c8;   // where it came from
    f32 field_1cc;   // the speed there
    f32 field_1d0;   // the acceleration
    f32 field_1d4;   // the value
    f32 field_1d8;   // its speed
    bool field_1dc;  // it stops
    f32 field_1e0;   // here
};
PKMN_OFFSET_ASSERT(Unk_14f8040_Self, field_120, 0x120);
PKMN_OFFSET_ASSERT(Unk_14f8040_Self, field_1a0, 0x1a0);
PKMN_OFFSET_ASSERT(Unk_14f8040_Self, field_1b8, 0x1b8);
PKMN_OFFSET_ASSERT(Unk_14f8040_Self, field_1e0, 0x1e0);
