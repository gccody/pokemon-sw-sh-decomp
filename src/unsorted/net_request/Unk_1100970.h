#pragma once
// 0x7101100970 (src/unsorted/leaf/Unk_1100970.cpp) and what it takes.
// Placeholder names: rename once the classes are known.
#include <types.h>

struct Unk_1100970;

// A number that may be missing: a flag, then the number.
struct Unk_1100970_Optional {
    Unk_1100970_Optional() : field_0(false) {}
    explicit Unk_1100970_Optional(u64 value) : field_0(true), field_8(value) {}

    explicit operator bool() const { return field_0; }
    u64 Get() const { return field_8; }

    bool field_0;
    u64 field_8;
};
PKMN_SIZE_ASSERT(Unk_1100970_Optional, 0x10);

void Unk_1100970_call(Unk_1100970* self, Unk_1100970_Optional value);
