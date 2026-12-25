// Scope: common
// Seconds since 2000 and since 1970 of a date and time packed into 64 bits:
// seconds and minutes in six bits each, then the hour (5), the day (5), the
// month (4) and the year.
#include <types.h>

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
