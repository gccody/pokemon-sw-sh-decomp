// Scope: common
// The jobs of the calling thread's instance of NEX's core run, and that done for each of the
// instances, like lib/nex/lifted/Unk_15d1dc0.cpp.
#include <nn/nex/InstanceTable.h>
#include <nn/nex/Unk_ThreadVariable.h>

#include "core/Scheduler.h"

extern bool Unk_244fc80;  // whether there may be more than one instance
extern nn::nex::CriticalSection Unk_27f3840;  // the instances' lock
// 0x71015cd770, 0x71015cd920: before and after the jobs run.
void Unk_15cd770();
void Unk_15cd920();
// 0x71015d0da0: runs the scheduler's jobs.
void Unk_15d0da0(void* scheduler, u32 timeout, u32 arg);

// The calling thread's instance.
inline u32 Unk_GetIndex() { return Unk_27f3838 ? *Unk_6a5230(Unk_27f3830) : 0; }
inline void Unk_SetIndex(u32 index) {
    if (Unk_27f3838) {
        *static_cast<Unk_ThreadVariable<u32>*>(Unk_27f3830) = index;
    }
}
inline u32 Unk_GetLastIndex() {
    Unk_ScopedLock lock(Unk_27f3840);
    return Unk_27f3770.m_threads != nullptr ? static_cast<u32>(Unk_27f3770.m_threads->size()) - 1 : 0;
}
inline bool Unk_Exists(u32 index) {
    nn::nex::CriticalSection* lock = &Unk_27f3840;
    lock->vf2();
    if (index != 0) {
        if (index >= Unk_27f3770.m_threads->size() || (*Unk_27f3770.m_threads)[index] == nullptr) {
            lock->vf4();
            return false;
        }
    }
    lock->vf4();
    return true;
}

// The scheduler of the calling thread's instance.
static nn::nex::Scheduler* Unk_GetScheduler() {
    if (!Unk_Exists(Unk_GetIndex())) {
        return nullptr;
    }
    Unk_Instance* instance = GetInstance();
    if (instance == nullptr || instance->m_holder == nullptr) {
        return nullptr;
    }
    return reinterpret_cast<nn::nex::Scheduler*>(instance->m_holder->m_core);
}

// Whether the calling thread is to run the jobs of its instance's scheduler (no worker threads do).
static bool Unk_BeginDispatch(nn::nex::Scheduler*& scheduler) {
    Unk_ScopedLock lock(Unk_27f3840);
    scheduler = Unk_GetScheduler();
    if (scheduler != nullptr && scheduler->m_worker->m_threads.size() == 0) {
        Unk_15cd770();
        return true;
    }
    return false;
}

// 0x71015d1a30: runs the jobs of the calling thread's instance, unless worker threads do.
void Unk_15d1a30(u32 timeout) {
    nn::nex::Scheduler* scheduler;
    if (Unk_BeginDispatch(scheduler)) {
        Unk_15d0da0(scheduler, timeout, 0);
        Unk_15cd920();
    }
}

// 0x71015ca890
void Unk_15ca890(u32 timeout) {
    if (!Unk_244fc80) {
        Unk_15d1a30(timeout);
        return;
    }
    u32 current = Unk_GetIndex();
    u32 last = Unk_GetLastIndex();
    for (u32 i = 0; i <= last; i++) {
        if (Unk_Exists(i)) {
            Unk_SetIndex(i);
            Unk_15d1a30(timeout);
        }
    }
    Unk_SetIndex(current);
}
