// Scope: common
// Seconds since 2000 and since 1970 of a date and time packed into 64 bits, and back:
// seconds and minutes in six bits each, then the hour (5), the day (5), the
// month (4) and the year.
#include <types.h>
#include "Unk_15b7a90.h"

namespace nn {
namespace time {
struct PosixTime {
    u64 value;
};
PKMN_SIZE_ASSERT(PosixTime, 0x8);
struct StandardUserSystemClock {
    static u32 GetCurrentTime(PosixTime* time);
};
}  // namespace time
}  // namespace nn

struct Unk_b077d0_Time {
    u64 field_0;
};
// 0x71027f2a18: the packed date that stands for none.
extern u64* Unk_27f2a18;

// The days from 1 January 2000 to a date, in years that begin in March.
inline s32 Unk_Days(s32 year, s32 month, s32 day) {
    year += month < 3 ? -2001 : -2000;
    month += month < 3 ? 9 : -3;
    s32 leap = (year >= 0 || year % 400 == 0 || (year % 100 != 0 && year % 4 == 0)) ? 1 : 0;
    s32 century = year / 100;
    s32 rest = year % 100;
    return 146097 * century / 4 + 1461 * rest / 4 + (153 * month + 2) / 5 + day + leap + 58;
}
inline s64 Unk_Seconds(u64 date, s64 epoch) {
    const u64 seconds = date & 0x3f;
    const u64 minutes = ((date >> 6) & 0x3f) * 60;
    const u64 hours = ((date >> 12) & 0x1f) * 3600;
    const s64 days = Unk_Days((date >> 26) & 0x3fff, (date >> 22) & 0xf, (date >> 17) & 0x1f);
    return seconds + epoch + minutes + hours + days * 86400;
}

// 0x71015b7f90
u64 Unk_15b7f90(void* date) {
    const u64 v = *static_cast<const u64*>(date);
    return (v & 0x3f) + ((v >> 6) & 0x3f) * 60 + ((v >> 12) & 0x1f) * 3600 +
           Unk_Days((v >> 26) & 0x3fff, (v >> 22) & 0xf, (v >> 17) & 0x1f) * 86400LL;
}

// 0x71015b8140
u64 Unk_15b8140(const Unk_b077d0_Time* date) {
    const u64& invalid = *Unk_27f2a18;
    if (date->field_0 == invalid)
        return 0;
    return Unk_Seconds(date->field_0, 946684800);
}

// The date of a number of seconds since a day, which is given by its Julian day number.
inline u64 Unk_Date(u64 seconds, s32 epoch) {
    const s32 days = static_cast<s64>(seconds) / 86400;
    s32 l = days + 68569 + epoch;
    const s32 n = 4 * l / 146097;
    l -= (146097 * n + 3) / 4;
    const s32 i = 4000 * (l + 1) / 1461001;
    l = l - 1461 * i / 4 + 31;
    const s32 j = 80 * l / 2447;
    const s32 day = l - 2447 * j / 80;
    l = j / 11;
    const s32 month = j + 2 - 12 * l;
    const s32 year = 100 * (n - 49) + i + l;

    u64 date = 0;
    date |= (static_cast<u64>(day) << 17) & 0x3e0000;
    date |= (static_cast<u64>(month) << 22) & 0x3c00000;
    date |= (static_cast<u64>(year) << 26) & 0xfffc000000;
    date |= (seconds / 3600 % 24) << 12;
    date |= (seconds / 60 % 60) << 6;
    date |= (seconds % 60) & 0x3f;
    return date;
}

// The date of a number of seconds since 1970.
// 0x71015b7b30
void Unk_15b7b30(void* date, void* seconds) {
    static_cast<Unk_15b7b20*>(date)->m_value = Unk_Date(*static_cast<const u64*>(seconds), 2440588);
}

// The present time, or the date that stands for none if the clock can't be read.
// 0x71015b83e0
void Unk_15b83e0(void* time) {
    nn::time::PosixTime now;
    if (nn::time::StandardUserSystemClock::GetCurrentTime(&now) != 0) {
        *static_cast<u64*>(time) = *Unk_27f2a18;
    } else {
        *static_cast<u64*>(time) = Unk_Date(now.value, 2440588);
    }
}

// The date of a number of seconds since 2000.
// 0x71015b85e0
Unk_15b7b20 Unk_15b85e0(u64 seconds) {
    return Unk_15b7b20(Unk_Date(seconds, 2451545));
}

// The milliseconds between two dates.
// 0x71015b7d90
s64 Unk_15b7d90(const Unk_b077d0_Time* a, const Unk_b077d0_Time* b) {
    return (Unk_Seconds(a->field_0, 0) - Unk_Seconds(b->field_0, 0)) * 1000;
}
