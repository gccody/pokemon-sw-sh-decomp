#pragma once
// Scope: common
#include <types.h>

// A number of 10 bits, and whether it is one of the known species.
struct Unk_1075380_Result {
    u8 field_0;
    u16 field_2;
};
Unk_1075380_Result Unk_1075380(const u8* bytes, const u64* at);
