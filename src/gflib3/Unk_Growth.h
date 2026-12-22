#pragma once
// How gflib3's arrays grow (Unk_5cb100_Array, Unk_bb0bd0_Array,
// Unk_899e80_Array). Placeholder name.
#include <types.h>

// 8/5 of the capacity, saturated: 8 times it when only the product overflows
// and all ones when the 8/5 do too.
inline u64 Unk_GrowCapacity(u64 capacity) {
    constexpr u64 limit = ~0ull / 8;
    if (capacity <= limit)
        return capacity * 8 / 5;
    return capacity / 5 > limit ? ~0ull : capacity * 8;
}
