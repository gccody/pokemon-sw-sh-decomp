// Scope: common
// A timeout: when it started (nanoseconds since boot) and how long it lasts,
// in milliseconds. Unk_1100840 starts it (src/unsorted/leaf/Unk_1100970.cpp
// calls it as taking a void*), Unk_1100870 says whether it has run out.
// Placeholder types: rename and move once the class is known.
#include <types.h>

#include "nn/os.h"

struct Unk_1100840_Timer {
    s64 field_0;
    s64 field_8;
};
PKMN_OFFSET_ASSERT(Unk_1100840_Timer, field_0, 0x0);
PKMN_OFFSET_ASSERT(Unk_1100840_Timer, field_8, 0x8);

// 0x7101100840
void Unk_1100840(void* self, u64 duration) {
    Unk_1100840_Timer* timer = static_cast<Unk_1100840_Timer*>(self);
    timer->field_0 = nn::os::ConvertToTimeSpan(nn::os::GetSystemTick()).field_0;
    timer->field_8 = duration;
}

// The high half of a 64-bit signed product, from 32-bit halves.
static inline s64 Unk_MulHigh(s64 a, s64 b) {
    u64 aLow = a & 0xffffffff;
    s64 aHigh = a >> 32;
    u64 bLow = b & 0xffffffff;
    s64 bHigh = b >> 32;
    s64 middle = aHigh * bLow + (aLow * bLow >> 32);
    s64 high = aHigh * bHigh;
    s64 low = aLow * bHigh + (middle & 0xffffffff);
    return high + (middle >> 32) + (low >> 32);
}

// 0x7101100870
bool Unk_1100870(const Unk_1100840_Timer* self) {
    s64 elapsed = nn::os::ConvertToTimeSpan(nn::os::GetSystemTick()).field_0 - self->field_0;
    // elapsed / 1000000
    s64 milliseconds =
        (Unk_MulHigh(elapsed, 0x431bde82d7b634db) >> 18) + (static_cast<u64>(elapsed) >> 63);
    return self->field_8 <= milliseconds;
}
