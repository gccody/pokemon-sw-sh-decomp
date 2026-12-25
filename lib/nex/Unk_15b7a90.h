#pragma once
// NEX's time value: a date and time in 40 bits, bit 40 set for one that isn't
// valid (0x71015b7a90 packs one). Names are placeholders.
#include <types.h>

class Unk_15b7b20 {
public:
    Unk_15b7b20() {}
    explicit Unk_15b7b20(u64 value) : m_value(value) {}
    Unk_15b7b20(const Unk_15b7b20& other) : m_value(other.m_value) {}

    // 0x71015b7a90
    void Unk_15b7a90(u16 year, u8 month, u8 day, u8 hour, u8 minute, u8 second);

    u64 m_value;
};
PKMN_SIZE_ASSERT(Unk_15b7b20, 0x8);

// Milliseconds later or earlier.
inline Unk_15b7b20 operator+(Unk_15b7b20 time, s32 ms) {
    return ms < 0 ? Unk_15b7b20(time.m_value - static_cast<s64>(-ms))
                  : Unk_15b7b20(time.m_value + ms);
}
