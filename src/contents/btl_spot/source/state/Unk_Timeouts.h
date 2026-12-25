#pragma once
// Scope: common
// Times (in milliseconds?) that both of the battle spot's generated messages
// have their own copies of (tools/protos.py includes this header in them).
// Placeholder names.
#include <types.h>

#include "unsorted/Unk_b0f170_Tags.h"

struct Unk_b0f170_Time {
    explicit Unk_b0f170_Time(u64 value) : field_0(value) {}

    u64 field_0;
};

const Unk_b0f170_Time Unk_b0f170_Time0(600000);
const Unk_b0f170_Time Unk_b0f170_Time1(7000);
const Unk_b0f170_Time Unk_b0f170_Time2(600000);
const Unk_b0f170_Time Unk_b0f170_Time3(7000);
const Unk_b0f170_Time Unk_b0f170_Time4(600000);
const Unk_b0f170_Time Unk_b0f170_Time5(7000);
