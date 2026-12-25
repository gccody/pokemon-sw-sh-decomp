// Scope: common
//
// How long it has been since a saved date, in minutes and days, and saving the
// new one. Placeholder names: rename once the class is known.
#include <time.h>

#include <types.h>

// A date and time.
struct Unk_eaed70_Date {
    Unk_eaed70_Date(const tm& date) : field_0(date) {}

    tm field_0;
};
PKMN_SIZE_ASSERT(Unk_eaed70_Date, 0x38);

Unk_eaed70_Date Unk_1361fd0(void* self);
void Unk_1361fa0(void* self, void* date);
u64 Unk_eadb00(void* date);
u64 Unk_eadb40(u64 time);

static inline s64 Unk_eae2d0_Days(s64 from, s64 to) {
    return static_cast<s32>(to - from);
}

// 0x7100eae2d0 (Shield 0x7100eae300)
bool Unk_eae2d0(u64, void* a1, void* a2, void* a3, void* a4) {
    void** clock = static_cast<void**>(a1);
    s64* days = static_cast<s64*>(a3);
    s64* minutes = static_cast<s64*>(a4);
    Unk_eaed70_Date saved = Unk_1361fd0(*clock);
    Unk_eaed70_Date now = *static_cast<const Unk_eaed70_Date*>(a2);
    saved.field_0.tm_sec = 0;
    s64 from = Unk_eadb00(&saved);
    s64 to = Unk_eadb00(&now);
    s64 fromDay = Unk_eadb40(from);
    s64 toDay = Unk_eadb40(to);
    s64 seconds = to - from;
    s64 dayCount = Unk_eae2d0_Days(fromDay, toDay);
    // Five years at most.
    s64 minuteCount = seconds / 60 > 5 * 365 * 24 * 60 ? 5 * 365 * 24 * 60 : seconds / 60;
    *days = 0;
    *minutes = 0;
    Unk_1361fa0(*clock, &now);
    if (to < from)
        return false;
    if (minuteCount > 0) {
        *minutes = minuteCount;
        if (dayCount > 0)
            *days = dayCount;
    }
    return true;
}
