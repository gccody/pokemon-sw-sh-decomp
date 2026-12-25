// Scope: common
// Packs a date and time (lib/nex/Unk_15b7a90.h).
#include "nex/Unk_15b7a90.h"

extern const u64* Unk_27f2a18;  // the value for one that isn't valid

// 0x71015b7a90
void Unk_15b7b20::Unk_15b7a90(u16 year, u8 month, u8 day, u8 hour, u8 minute, u8 second) {
    m_value = ((static_cast<u64>(year) << 26) & 0xfffc000000) | ((month << 22) & 0x3c00000) |
              ((day << 17) & 0x3e0000) | ((hour << 12) & 0x1f000) | ((minute << 6) & 0xfc0) |
              (second & 0x3f);
    if (year < 1900) {
        m_value |= static_cast<u64>(1) << 40;
    }
    if (month < 1 || month > 12 || year >= 10000 || day < 1 || day > 31) {
        m_value |= static_cast<u64>(1) << 40;
        m_value = *Unk_27f2a18;
    }
}
