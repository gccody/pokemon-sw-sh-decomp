#pragma once
#include <types.h>

// Unk_16b0030 forwards its output to Unk_169db60, which copies 0x20 bytes.
// The player id is the first half. Unk_6ad9d0 also reads the group at +0x10.
template <class Id>
struct Unk_16b0030_Record {
    static_assert(sizeof(Id) == 0x10);
    Id field_0;
    u16 field_10;
    u8 _12[0xe];
};
