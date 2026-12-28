// Scope: common
#include <types.h>

struct Unk_Time {
    Unk_Time() {}
    Unk_Time(u64 value) : m_value(value) {}
    Unk_Time(const Unk_Time& other) : m_value(other.m_value) {}

    u64 m_value;
};
extern bool Unk_244f0f0;
extern u64 Unk_27f3570;  // the last time read
Unk_Time Unk_15bde80(bool a0);
Unk_Time Unk_15be030();

inline Unk_Time Unk_Now() {
    Unk_Time now = Unk_244f0f0 ? Unk_15bde80(0) : Unk_15be030();
    Unk_27f3570 = now.m_value;
    return now;
}
inline Unk_Time operator+(const Unk_Time& time, s32 ms) {
    if (ms & 0x80000000) {
        return time.m_value - -ms;
    }
    return time.m_value + ms;
}

// 0x71015bead0
Unk_Time Unk_15bead0(u32 timeout) {
    if (timeout == 0xffffffff) {
        return Unk_Time(0);
    }
    return Unk_Now() + timeout;
}
