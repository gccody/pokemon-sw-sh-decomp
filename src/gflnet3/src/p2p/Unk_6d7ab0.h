#pragma once
// What the contents' "send to every peer" functions use of gflnet3's session
// (the framework object's +0x2a0): the peers, an array at +0x40 of what
// Unk_6d7ab0_getField120Ptr (src/unsorted/leaf/Unk_6d7aa0.cpp) returns.
// Placeholder names: rename once the classes are known.
#include <types.h>

// An array of peers (pointer, count).
struct Unk_6d7ab0_Peers {
    const u64* begin() const { return field_0; }
    const u64* end() const { return field_0 + field_8; }

    const u64* field_0;
    u64 field_8;
};
PKMN_SIZE_ASSERT(Unk_6d7ab0_Peers, 0x10);

// The session's peers, at +0x40.
struct Unk_6d7ab0_120 {
    u8 _0[0x40];
    Unk_6d7ab0_Peers field_40;
};
PKMN_OFFSET_ASSERT(Unk_6d7ab0_120, field_40, 0x40);

struct Unk_6d7ab0;
Unk_6d7ab0_120* Unk_6d7ab0_getField120Ptr(Unk_6d7ab0* self);
