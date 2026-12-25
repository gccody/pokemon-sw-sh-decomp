// Scope: common
// Lengths in samples for times in milliseconds, each an odd number without small
// divisors and none the same as the one before. Written from the executable.
// Placeholder names.
#include <math.h>
#include <types.h>

// The next odd number from `value` on without a divisor up to the root of the
// first one tried, and that isn't `other`.
static inline void Unk_328390_Prime(u32& value, u32 other) {
    if ((value & 1) == 0)
        ++value;
    s32 root = static_cast<s32>(sqrt(static_cast<f64>(value)));
    bool found = false;
    while (!found) {
        found = true;
        for (s32 divisor = 3; divisor <= root; divisor += 2) {
            if (value % divisor == 0) {
                found = false;
                break;
            }
        }
        if (value == other)
            found = false;
        if (!found)
            value += 2;
    }
}

// 0x7100328390
void Unk_328390(const f32* times, u32 rate, u32 count, u32* lengths) {
    for (u32 i = 0; i < count; ++i) {
        lengths[i] = static_cast<u32>(times[i] * (rate * 0.001f));
        if (i == 0)
            Unk_328390_Prime(lengths[i], 0);
        else
            Unk_328390_Prime(lengths[i], lengths[i - 1]);
    }
}
