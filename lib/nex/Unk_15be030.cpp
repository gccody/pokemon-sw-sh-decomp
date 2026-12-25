// Scope: common
//
// NEX's clock: the milliseconds since it was first asked, from 1. The clock can be
// replaced. Placeholder names.
#include <types.h>

namespace nn {
namespace os {
struct Tick {
    s64 m_Value;
};
Tick GetSystemTick();
s64 GetSystemTickFrequency();
}  // namespace os
}  // namespace nn

struct Unk_15be030_Time {
    Unk_15be030_Time() {}
    Unk_15be030_Time(u64 value) : m_Value(value) {}
    Unk_15be030_Time(const Unk_15be030_Time& other) : m_Value(other.m_Value) {}

    u64 m_Value;
};
struct Unk_15be030_Clock {
    virtual void vf0();
    virtual void vf1();
    virtual Unk_15be030_Time vf2();
};
extern Unk_15be030_Clock* Unk_27f3558;  // instead of the system's
extern u64 Unk_27f3560;                 // what to add
extern bool Unk_27f3568;                // that's known

inline Unk_15be030_Time Unk_Now() {
    if (Unk_27f3558 != nullptr) {
        return Unk_27f3558->vf2();
    }
    u64 tick = nn::os::GetSystemTick().m_Value * 1000;
    return tick / nn::os::GetSystemTickFrequency();
}

// NON_MATCHING: the two clock values share a stack slot here and don't in the original.
// 0x71015be030
Unk_15be030_Time Unk_15be030() {
    if (Unk_27f3568) {
        Unk_15be030_Time now = Unk_Now();
        return now.m_Value + Unk_27f3560;
    }
    Unk_27f3568 = true;
    Unk_15be030_Time now = Unk_Now();
    const u64 start = 1;
    Unk_27f3560 = start - now.m_Value;
    return start;
}
