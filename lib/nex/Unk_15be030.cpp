// Scope: common
//
// NEX's clock: the milliseconds since it was first asked, from 1. The clock can be
// replaced. One of the two doesn't go back when the clock does. Placeholder names.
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

// NEX's base class: only its destructor, which isn't virtual here (the one of a class with
// nothing else to destroy is this one).
namespace nn {
namespace nex {
class RootObject {
public:
    ~RootObject() {}
};
}  // namespace nex
}  // namespace nn

struct Unk_15be030_Time : nn::nex::RootObject {
    Unk_15be030_Time operator+(s64 offset) const { return m_Value + offset; }
    s64 operator-(Unk_15be030_Time other) const { return m_Value - other.m_Value; }
    bool Unk_Less(u64 other) const { return m_Value < other; }
    Unk_15be030_Time() {}
    Unk_15be030_Time(u64 value) : m_Value(value) {}
    Unk_15be030_Time(const Unk_15be030_Time& other) : m_Value(other.m_Value) {}

    u64 m_Value;
};
PKMN_SIZE_ASSERT(Unk_15be030_Time, 0x8);
struct Unk_15be030_Clock {
    virtual void vf0();
    virtual void vf1();
    virtual Unk_15be030_Time vf2();
};
struct Unk_27f3578_Lock {
    virtual void vf0();
    virtual void vf1();
    virtual void vf2();
    virtual void vf3();
    virtual void vf4();
};
class Unk_15bde80_ScopedLock {
public:
    explicit Unk_15bde80_ScopedLock(Unk_27f3578_Lock& lock) : m_lock(&lock) { m_lock->vf2(); }
    ~Unk_15bde80_ScopedLock() { m_lock->vf4(); }

private:
    Unk_27f3578_Lock* m_lock;
};
PKMN_SIZE_ASSERT(Unk_15bde80_ScopedLock, 0x8);
extern Unk_27f3578_Lock Unk_27f3578;
extern bool Unk_244f0f0;  // whether the time never goes back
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

Unk_15be030_Time Unk_15be030();

// One more than the last time, from now on.
inline u64 Unk_SetNext(Unk_15be030_Time& last, u64 before,
                       const Unk_15be030_Time& now) {
    u64 time = before + 1;
    Unk_27f3560 = time - now.m_Value;
    last.m_Value = time;
    return time;
}

// 0x71015bde80
Unk_15be030_Time Unk_15bde80(bool locked) {
    static Unk_15be030_Time last(0);
    u64 before = last.m_Value;
    s64 offset = Unk_27f3560;
    Unk_15be030_Time now = Unk_Now();
    if (!Unk_27f3568) {
        Unk_27f3568 = true;
        last.m_Value = 1;
        Unk_27f3560 = 1 - now.m_Value;
        return last;
    }
    if (offset < 0 && now.Unk_Less(-offset)) {
        if (locked) {
            return Unk_SetNext(last, before, now);
        }
    } else {
        Unk_15be030_Time time = now + offset;
        if (time.m_Value >= before) {
            last = time;
            return time;
        }
        if (locked) {
            return Unk_SetNext(last, before, now);
        }
    }
    Unk_15bde80_ScopedLock lock(Unk_27f3578);
    return Unk_244f0f0 ? Unk_15bde80(true) : Unk_15be030();
}

// 0x71015be030
Unk_15be030_Time Unk_15be030() {
    if (Unk_27f3568) {
        return Unk_Now() + Unk_27f3560;
    }
    Unk_27f3568 = true;
    Unk_15be030_Time start(1);
    Unk_27f3560 = start - Unk_Now();
    return start;
}
