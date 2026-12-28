#pragma once
// NEX's clock (N2nn3nex6ChronoE), its condition variable (without RTTI) and
// the pacer of its threads (N2nn3nex5PacerE).
#include <nn/nex/CriticalSection.h>

struct Unk_Time {
    Unk_Time() {}
    Unk_Time(u64 value) : m_value(value) {}
    Unk_Time(const Unk_Time& other) : m_value(other.m_value) {}

    u64 m_value;
};
// 0x71015bde80, 0x71015be030: the time.
Unk_Time Unk_15bde80(bool arg);
Unk_Time Unk_15be030();
// 0x71015b8d60: the time.
Unk_Time Unk_15b8d60();
extern bool Unk_244f0f0;
extern u64 Unk_27f3570;  // the last time read
// 0x71015b8dc0: reports an error (source file, line, result code).
void Unk_15b8dc0(const char* file, u32 line, u32 code, u32 arg);

inline Unk_Time Unk_Now() {
    Unk_Time now = Unk_244f0f0 ? Unk_15bde80(0) : Unk_15be030();
    Unk_27f3570 = now.m_value;
    return now;
}

class Unk_15bbdb0;
// 0x71015c0230: its constructor.
void Unk_15c0230(void* self, bool broadcast);
struct Unk_15bbda0;
// 0x71015bbdb0: waits for a signal, or `timeoutMs`.
bool Unk_15bbdb0_wait(Unk_15bbdb0* self, Unk_15bbda0* mutex, u32 timeoutMs);
// 0x71015bbef0
void Unk_15bbef0_signal(Unk_15bbdb0* self);

// A condition variable (as lib/nex/include/nn/nex/Unk_15bbcf0.cpp declares it).
class Unk_15bbdb0 {
public:
    explicit Unk_15bbdb0(bool broadcast) { Unk_15c0230(this, broadcast); }
    // 0x71015c02a0
    ~Unk_15bbdb0();

    void* m_cv;
    s32 m_waiters;
    bool m_broadcast;
};
PKMN_SIZE_ASSERT(Unk_15bbdb0, 0x10);

namespace nn {
namespace nex {

// A time (vtable 0x710244fb28).
class Unk_244fb28 : public RootObject {
public:
    Unk_244fb28() : m_value(0) {}
    ~Unk_244fb28() override;

    u64 m_value;
};

#define UNK_CHRONO_FILE "C:/home/ws/hac-appor/Pack/7923402a/OnlineCore/src/Core/Chrono.cpp"

// N2nn3nex6ChronoE (lib/nex/Unk_15cc1c0.cpp has its functions; they're inline
// in the pacer).
class Chrono : public Unk_15b6dc0_Object {
public:
    Chrono() : m_start() {
        m_start.m_value = Unk_15b8d60().m_value;
        field_18 = 0;
        m_state = 2;
        field_20 = 0;
    }
    virtual ~Chrono() {}

    // Starts it again at 0 when it's stopped.
    bool Unk_Start() {
        if (m_state != 2) {
            Unk_15b8dc0(UNK_CHRONO_FILE, 47, 0xe000000e, 0);
            return false;
        }
        m_state = 2;
        field_20 = 0;
        field_18 = Unk_Now().m_value - m_start.m_value;
        m_state = 0;
        return true;
    }
    // Stops it: the time that passed, -1 if it didn't run.
    s64 Unk_Stop() {
        if (m_state != 0) {
            Unk_15b8dc0(UNK_CHRONO_FILE, 97, 0xe000000e, 0);
            return -1;
        }
        field_20 = field_20 + (Unk_Now().m_value - m_start.m_value - field_18);
        m_state = 2;
        return field_20;
    }
    // The time that passed.
    s64 Unk_GetElapsed() {
        if (m_state != 0) {
            return field_20;
        }
        return Unk_Now().m_value - m_start.m_value - field_18 + field_20;
    }

    // (an anonymous union: the empty destructor still stores the vtable)
    union {
        Unk_244fb28 m_start;
    };
    u64 field_18;
    u64 field_20;
    u32 m_state;  // 0: runs, 2: stopped
};
PKMN_OFFSET_ASSERT(Chrono, field_18, 0x18);
PKMN_SIZE_ASSERT(Chrono, 0x30);

// How long the waits of a pacer were.
struct Unk_15cea50_Times {
    s64 m_total;
    s64 m_run;
    s64 m_shortest;
    s64 m_longest;
    u32 m_count;
    bool m_isSet;
};

// N2nn3nex5PacerE: keeps a thread to a number of runs per second.
class Pacer : public RootObject {
public:
    Pacer() : field_40(true), field_41(false), m_condition(false), m_lock(1) {
        m_rate = 0;
        m_interval = 0;
        m_times.m_isSet = false;
    }
    // 0x71015ce9b0 (D2), 0x71015cea00 (D0)
    ~Pacer() override;
    // 0x71015cea50
    virtual void vf2();

    // The runs per second (0: no limit).
    void Unk_SetRate(f32 rate) {
        m_rate = rate;
        if (rate != 0) {
            m_interval = static_cast<u32>(1000.0f / rate);
        } else {
            m_interval = 0;
        }
    }

    f32 m_rate;
    Chrono m_clock;
    bool field_40;
    bool field_41;
    Unk_15bbdb0 m_condition;
    NonReentrantableForcedCriticalSection m_lock;
    s64 m_interval;  // in milliseconds
    Unk_15cea50_Times m_times;
};
PKMN_OFFSET_ASSERT(Pacer, m_clock, 0x10);
PKMN_OFFSET_ASSERT(Pacer, field_40, 0x40);
PKMN_OFFSET_ASSERT(Pacer, m_condition, 0x48);
PKMN_OFFSET_ASSERT(Pacer, m_lock, 0x58);
PKMN_OFFSET_ASSERT(Pacer, m_interval, 0xa0);
PKMN_OFFSET_ASSERT(Pacer, m_times, 0xa8);
PKMN_SIZE_ASSERT(Pacer, 0xd0);

}  // namespace nex
}  // namespace nn
