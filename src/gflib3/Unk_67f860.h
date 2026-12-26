#pragma once
// What times the frames: what a node's callable runs with points to one.
// Placeholder names: rename once the classes are known.
#include <types.h>

// How long the last frame took, in ticks.
struct Unk_67f860_Time {
    u64 field_0;
    s64 field_8;
};
PKMN_OFFSET_ASSERT(Unk_67f860_Time, field_8, 0x8);

class Unk_67f860_Clock {
public:
    virtual Unk_67f860_Time* vf0(u32 which);
};
