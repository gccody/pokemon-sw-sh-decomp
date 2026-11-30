#pragma once
// The parts of the SDK's nn::time that src/unsorted/Unk_5c5de0.cpp and
// Unk_5c6490.cpp call and include/nn/time.h doesn't declare yet: every
// function here is an import of `main`, its parameter types from the mangled
// name. Struct layouts are only what these callers show (their stack frames);
// move them to include/nn/time.h once another file needs them.
#include <nn/time.h>

#include <types.h>

namespace nn {
namespace time {

// A time zone's name, 0x24 characters ("GMT" for 0x71005c63d0).
struct LocationName {
    char _value[0x24];
};
static_assert(sizeof(LocationName) == 0x24, "LocationName");

// Inline in the SDK, out of line where it's used (0x71005c6540): the names
// compared as strings of at most 0x24 characters (the difference of the
// first characters that differ or end, or 0, tested for zero).
// NON_MATCHING: the last character. The original tests it with a select (the
// name ending there or not), this branches to a `return true` of its own.
inline bool operator==(const LocationName& lhs, const LocationName& rhs) {
    auto compare = [](const char* a, const char* b, int count) {
        for (int i = 0; i < count; ++i) {
            char l = a[i];
            char r = b[i];
            if (l == '\0' || l != r)
                return l - r;
        }
        return 0;
    };
    return compare(lhs._value, rhs._value, sizeof(lhs._value)) == 0;
}

// What ToCalendarTime gives besides the calendar time: 0x18 bytes on
// 0x71005c63d0's stack.
struct CalendarAdditionalInfo {
    u8 _0[0x18];
};
static_assert(sizeof(CalendarAdditionalInfo) == 0x18, "CalendarAdditionalInfo");

// 0x4000 bytes on 0x71005c63d0's stack.
struct TimeZoneRule {
    u8 _0[0x4000];
};
static_assert(sizeof(TimeZoneRule) == 0x4000, "TimeZoneRule");

// 0x18 bytes on 0x71005c6490's stack.
struct SteadyClockTimePoint {
    u8 _0[0x18];
};
static_assert(sizeof(SteadyClockTimePoint) == 0x18, "SteadyClockTimePoint");

// Built by its (imported) constructor; only passed by reference here.
class ClockSnapshot {
public:
    ClockSnapshot() noexcept;

    static void CreateWithStandardSystemClock(ClockSnapshot* snapshot) noexcept;
    SteadyClockTimePoint GetStandardSteadyClockTimePoint() const noexcept;
    LocationName GetLocationName() const noexcept;

    u8 _0[0xd0];
};

Result ToCalendarTime(CalendarTime* calendar,
                      CalendarAdditionalInfo* info,
                      const PosixTime& time) noexcept;
Result LoadTimeZoneRule(TimeZoneRule* rule, const LocationName& name) noexcept;
Result ToPosixTime(int* count,
                   PosixTime* times,
                   int max,
                   const CalendarTime& calendar,
                   const TimeZoneRule& rule) noexcept;
Result GetSpanBetween(int64_t* span,
                      const SteadyClockTimePoint& from,
                      const SteadyClockTimePoint& to) noexcept;
TimeSpan CalculateStandardUserSystemClockDifferenceByUser(const ClockSnapshot& a,
                                                          const ClockSnapshot& b) noexcept;

}  // namespace time
}  // namespace nn
