#pragma once

#include <types.h>

// A time of the system clock.
struct Unk_15b8d60_Time {
    Unk_15b8d60_Time() : m_value(0) {}
    Unk_15b8d60_Time(const Unk_15b8d60_Time& other) : m_value(other.m_value) {}

    u64 m_value;
};
PKMN_SIZE_ASSERT(Unk_15b8d60_Time, 0x8);
Unk_15b8d60_Time Unk_15b8d60();
