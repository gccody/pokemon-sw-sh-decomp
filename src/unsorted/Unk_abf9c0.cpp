// Scope: common
#include <types.h>
#include <ctime>
#include "unsorted/Unk_5c5de0_Time.h"

// 0x7100abf9c0
std::tm Unk_abf9c0(u64 a0) {
    nn::time::CalendarTime calendar;
    nn::time::CalendarAdditionalInfo info;
    nn::time::ToCalendarTime(&calendar, &info, *reinterpret_cast<const nn::time::PosixTime*>(a0));
    std::tm time{};
    time.tm_year = calendar.field_0 - 1900;
    time.tm_mon = calendar.field_2 - 1;
    time.tm_mday = calendar.field_3;
    time.tm_hour = calendar.field_4;
    time.tm_min = calendar.field_5;
    return time;
}
