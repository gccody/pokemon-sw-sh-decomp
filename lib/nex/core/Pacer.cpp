// Scope: common
// NEX 4.6.8's Pacer (N2nn3nex5PacerE).
#include "Pacer.h"

#include <nn/nex/InstanceTable.h>

// The time from `run` to `interval` in milliseconds, -1 when it's too long: false if there's
// nothing to wait for.
inline bool Unk_GetTimeout(s64 run, s64 interval, u32& timeout) {
    if (interval <= run) {
        return false;
    }
    const s64 time = interval - run;
    if (time > 0xffffffff) {
        timeout = 0xffffffff;
        return true;
    }
    timeout = static_cast<u32>(time);
    return timeout != 0;
}

namespace nn {
namespace nex {

// 0x71015cea50: waits for the time that's left of a run.
void Pacer::vf2() {
    if (field_40) {
        field_40 = false;
        m_clock.Unk_Start();
        return;
    }
    s64 run = m_clock.Unk_GetElapsed();
    u32 timeout;
    if (run < 0) {
        run = m_interval;
    } else if (Unk_GetTimeout(run, m_interval, timeout)) {
        Unk_ScopedLock lock(m_lock);
        if (field_41) {
            field_41 = false;
        } else {
            Unk_15bbdb0_wait(&m_condition, reinterpret_cast<Unk_15bbda0*>(&m_lock), timeout);
        }
    }
    if (m_times.m_isSet) {
        ++m_times.m_count;
        m_times.m_run += run;
        m_times.m_total += m_clock.Unk_Stop();
        if (run > m_times.m_longest) {
            m_times.m_longest = run;
        }
        if (run < m_times.m_shortest) {
            m_times.m_shortest = run;
        }
    } else {
        m_times.m_total = m_clock.Unk_Stop();
        m_times.m_count = 1;
        m_times.m_run = run;
        m_times.m_shortest = run;
        m_times.m_longest = run;
        m_times.m_isSet = true;
    }
    m_clock.Unk_Start();
}

}  // namespace nex
}  // namespace nn
