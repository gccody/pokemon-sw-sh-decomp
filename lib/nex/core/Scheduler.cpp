// Scope: common
// NEX 4.6.8's Scheduler (N2nn3nex9SchedulerE, OnlineCore/src/Core/Scheduler.cpp)
// and its worker thread.
#include "Scheduler.h"

#include <nn/nex/InstanceTable.h>
#include <nn/nex/Unk_15bbc10.h>

#include "../Unk_15d4120.h"
#include "Unk_244f0b0.h"

#define UNK_SCHEDULER_FILE "C:/home/ws/hac-appor/Pack/7923402a/OnlineCore/src/Core/Scheduler.cpp"

// Whether NEX's own threads dispatch the jobs, and how (as lib/nex/core/Core.cpp sets them).
extern bool Unk_244fa10;
extern bool Unk_244fa11;
extern bool Unk_27f3744;
// The runs of the worker thread per second (0: no limit), and whether it sleeps between jobs.
extern s32 Unk_244fc84;
extern bool Unk_27f3888;
// Whether NEX runs without threads: it then takes no locks.
extern bool Unk_27f2ad0;

namespace nn {
namespace nex {

// N2nn3nex10CallPolicyE
class CallPolicy : public RootObject {
public:
    virtual u32 vf2();
    virtual bool vf3();
    virtual bool vf4();
    virtual bool vf5();
    virtual void vf6();
};

}  // namespace nex
}  // namespace nn

// 0x71015d0120
void Unk_15d0120(void* self, void* job);
// 0x71015bbcb0: a result, success or failure.
Unk_15bbc10* Unk_15bbcb0(Unk_15bbc10* self, const bool& success);

using nn::nex::Job;
using nn::nex::Scheduler;

// The calling thread's instance index (0: the default instance).
inline u32 Unk_CurrentInstanceIndex() {
    return Unk_27f3838 ? *Unk_6a5230(Unk_27f3830) : 0;
}

namespace nn {
namespace nex {

// NON_MATCHING: the addresses of the two vtables (the worker's and the pacer's) are added in the other order.
// 0x71015cfc60
Scheduler::SchedulerWorkerThread::SchedulerWorkerThread() : m_scheduler(nullptr), field_148(0), field_14c(100) {
    if (Unk_244fc84 != 0 && !(Unk_27f3744 && Unk_27f3888)) {
        m_pacer.Unk_SetRate(1000.0f / Unk_244fc84);
    } else {
        m_pacer.Unk_SetRate(0);
    }
    if (Unk_27f3888) {
        field_148 = 1;
        if (!Unk_27f3744) {
            field_14c = Unk_244fc84;
        }
    }
}

// N2nn3nex22SingleThreadCallPolicyE: the call policy without a lock.
class SingleThreadCallPolicy : public CallPolicy {
public:
    SingleThreadCallPolicy() : m_lockCount(0), field_10(-1), field_18(1), field_20(-1) {}
    ~SingleThreadCallPolicy() override;
    u32 vf2() override;
    bool vf3() override;
    bool vf4() override;
    bool vf5() override;
    void vf6() override;

    u32 m_lockCount;
    u64 field_10;
    u32 field_18;
    u64 field_20;
};
PKMN_SIZE_ASSERT(SingleThreadCallPolicy, 0x28);

// 0x71015cfab0
// NON_MATCHING: the original stores field_10 after the vtable and field_8.
Scheduler::Scheduler(Unk_15cfab0_Arg /*arg*/, u32 level, SchedulerWorkerThread* worker)
    : field_8(0), field_10(false), m_condition(false), m_waitLock(0x20000000), field_78(level, true), m_jobLock(0x400, true) {
    if (Unk_244fa10) {
        m_policy = reinterpret_cast<CallPolicy*>(new SingleThreadCallPolicy);
    } else {
        m_policy = reinterpret_cast<CallPolicy*>(new ThreadSafeCallPolicy);
    }
    field_1c0 = 0;
    field_1c8 = false;
    field_1cc = 0;
    field_1d0 = false;
    field_198 = false;
    field_1a0 = Unk_1a0();
    if (worker == nullptr) {
        worker = new SchedulerWorkerThread;
    }
    m_worker = worker;
    m_worker->m_scheduler = this;
    m_instanceIndex = Unk_CurrentInstanceIndex();
}

// 0x71015cfe00 (D2), 0x71015d0320 (D0); 0x71015d4d20: the tree of the jobs that wait, destroyed (libc++'s)
Scheduler::~Scheduler() {
    m_worker->Unk_Stop();
    delete m_worker;
    while (field_170.m_count != 0) {
        Unk_15d0120(this, field_170.m_first);
    }
    delete m_policy;
}

}  // namespace nex
}  // namespace nn

// 0x71015ca890: lets the core's jobs run for a while.
void Unk_15ca890(u32 timeout);

// The priority and the core of the worker threads (0x80000000: the default core).
extern u32 Unk_244ff30;
extern s32 Unk_244ff34;

// 0x71015b74e0: a formatted string.
void Unk_15b74e0(nn::nex::String* out, const char* format, ...);

// 0x71015d5880: libc++'s slow path of push_back, which 0x71015d0350 calls.
template void std::vector<nn::nex::WorkerThreads::Unk_Thread*,
                          nn::nex::MemAllocator<nn::nex::WorkerThreads::Unk_Thread*>>::__push_back_slow_path<
    nn::nex::WorkerThreads::Unk_Thread* const&>(nn::nex::WorkerThreads::Unk_Thread* const& value);

namespace nn {
namespace nex {

// 0x71015d0350 (and 0x71015d57f0, the thread's D0)
bool WorkerThreads::Unk_15d0350(u32 count) {
    Unk_ScopedLock lock(m_cs);
    if (m_state != 2) {
        return false;
    }
    m_state = 0;
    for (u32 i = 0; i < count; i++) {
        String name;
        Unk_15b74e0(&name, "Internal (Worker) Thread (ID %d)", i + 1);
        Unk_Thread* thread = new Unk_Thread(name, Unk_244ff30);
        if (Unk_244ff34 != static_cast<s32>(0x80000000)) {
            thread->field_54 = Unk_244ff34;
        }
        thread->m_object = this;
        thread->m_function = &WorkerThreads::Unk_15d4590;
        thread->m_arg = 0;
        Unk_15ba370(thread, 0);
        m_threads.push_back(thread);
    }
    return true;
}

// Puts a chain's jobs last in `jobs`.
inline void Unk_Append(qVector<Job*>& jobs, Scheduler::JobChain::Iterator first,
                       Scheduler::JobChain::Iterator last) {
    for (; first != last; ++first) {
        jobs.push_back(*first);
    }
}

// NON_MATCHING: the address of Unk_27f3570 is loaded after the time that goes there, not before.
// 0x71015d0500
void Scheduler::Unk_15d0500(Job* job, bool front) {
    switch (job->m_state) {
    case 0:
        job->m_state = 3;
        // fallthrough
    case 3:
        if (front) {
            field_108.AddFirst(job);
        } else {
            field_108.Add(job);
        }
        break;
    case 2:
        if (front) {
            field_130.AddFirst(job);
        } else {
            field_130.Add(job);
        }
        break;
    case 1: {
        u64 due = Unk_Now().m_value + static_cast<s32>(job->field_44);
        m_waiting.insert(std::make_pair(due, job));
        break;
    }
    }
    Unk_15bbef0_signal(&m_condition);
}

inline void Scheduler::Unk_Put(Job* job) {
    if (Unk_244fa11) {
        Unk_ScopedLock lock(m_jobLock);
        Unk_ScopedLock waitLock(m_waitLock);
        Unk_15d0500(job, false);
    } else {
        Unk_15d0500(job, false);
    }
}

inline Scheduler::JobChain::Iterator Unk_Find(Scheduler::JobChain& jobs, Job* job) {
    Scheduler::JobChain::Iterator it = Scheduler::JobChain::Find(jobs.Begin(), jobs.End(), job);
    return it;
}

// NON_MATCHING: the blocks that move the second chain's ends come where they're skipped, not after
// the function's others.
// 0x71015cb8d0
bool Scheduler::Unk_15cb8d0(Job* job) {
    Unk_ScopedLock lock(field_78);
    Unk_ScopedLock jobLock(m_jobLock);
    WaitingJobs::iterator it = m_waiting.begin();
    while (it != m_waiting.end() && it->second != job) {
        ++it;
    }
    if (it != m_waiting.end()) {
        m_waiting.erase(it);
        Unk_15bbef0_signal(&m_condition);
    } else {
        JobChain::Iterator ready = Unk_Find(field_108, job);
        if (ready != field_108.End()) {
            field_108.Erase(ready);
        } else {
            JobChain::Iterator other = Unk_Find(field_130, job);
            if (other != field_130.End()) {
                field_130.Erase(other);
            } else if (field_8 == reinterpret_cast<u64>(job)) {
                field_10 = false;
            } else {
                return false;
            }
        }
    }
    job->Release();
    return true;
}

// NON_MATCHING: the job that's released is in the other of the loop's two registers that hold it.
// 0x71015d0710
bool Scheduler::Unk_15d0710(const Unk_Time& now) {
    bool found = false;
    for (WaitingJobs::iterator it = m_waiting.begin(); it != m_waiting.end();) {
        Job* job = it->second;
        if (!(field_198 && job->vf8()) && job->m_state != 5 && it->first > now.m_value) {
            break;
        }
        WaitingJobs::iterator next = it;
        ++next;
        m_waiting.erase(it);
        if (job->m_state == 1) {
            job->m_state = 3;
            Unk_Put(job);
            found = true;
        } else {
            job->Release();
        }
        it = next;
    }
    for (JobChain::Iterator it = field_130.Begin(); it != field_130.End();) {
        Job* job = *it;
        if (job->m_state == 2) {
            job->vf4();
        }
        switch (job->m_state) {
        case 3:
            it = field_130.Erase(it);
            Unk_Put(job);
            found = true;
            break;
        case 5:
            it = field_130.Erase(it);
            job->Release();
            break;
        case 2:
            ++it;
            break;
        }
    }
    return found;
}

// 0x71015cd070
// NON_MATCHING: the last count of the jobs, whose value nothing uses, still reads field_10 in the original.
void Scheduler::Unk_15cd070(u32 timeout, bool wakeWaiting) {
    if (wakeWaiting) {
        Unk_ScopedLock lock(m_jobLock);
        for (WaitingJobs::iterator it = m_waiting.begin(); it != m_waiting.end(); ++it) {
            Job* job = it->second;
            job->m_state = 3;
            Unk_Put(job);
        }
        m_waiting.clear();
    }
    Unk_244f0b0 time(10, timeout);
    Unk_Begin(time);
    do {
        if (GetTotalNumberOfJobs() == 0) {
            break;
        }
        Unk_15ca890(Unk_15bc160(&time));
    } while (UNK_TRY_AGAIN(time, UNK_SCHEDULER_FILE, 0x26e, "GetTotalNumberOfJobs() != 0"));
    if (GetTotalNumberOfJobs() != 0) {
        Unk_ScopedLock lock(field_78);
        Unk_ScopedLock jobLock(m_jobLock);
        qVector<Job*> jobs;
        for (WaitingJobs::iterator it = m_waiting.begin(); it != m_waiting.end(); ++it) {
            jobs.push_back(it->second);
        }
        m_waiting.clear();
        Unk_Append(jobs, field_108.Begin(), field_108.End());
        field_108.Unk_RemoveAll();
        Unk_Append(jobs, field_130.Begin(), field_130.End());
        field_130.Unk_RemoveAll();
        for (qVector<Job*>::iterator it = jobs.begin(); it != jobs.end(); ++it) {
            (*it)->Release();
        }
    }
    if (GetTotalNumberOfJobs() != 0) {
        GetTotalNumberOfJobs();
    }
}

}  // namespace nex
}  // namespace nn

// 0x71015cf750: whether the calling thread mustn't wait (it runs the jobs).
bool Unk_15cf750();

// 0x71015cf870: waits until `test` is true, false when the calling thread mustn't.
bool Unk_15cf870(bool wait, u32 timeout, bool (*test)(void*, u32), void* arg, Unk_15bbc10* result) {
    if (!wait || Unk_15cf750()) {
        return false;
    }
    if (reinterpret_cast<Scheduler*>(GetInstance()->m_holder->m_core)->m_policy->vf3()) {
        Unk_15b8dc0(UNK_SCHEDULER_FILE, 145, 0xe000001a, 0);
        *result = Unk_15bbc10(0x8001000b);
        return true;
    }
    Unk_15bbc10 done(0x8001000b);
    Unk_244f0b0 time(10, timeout);
    Unk_Begin(time);
    while (!Unk_HasSucceeded(done)) {
        Unk_15bbcb0(&done, test(arg, 0));
        if (!UNK_TRY_AGAIN(time, UNK_SCHEDULER_FILE, 158, "PreventRegularBlockCall")) {
            break;
        }
        Unk_15ca890(Unk_15bc160(&time));
    }
    if (Unk_HasSucceeded(done)) {
        *result = done;
    } else {
        Unk_15b8dc0(UNK_SCHEDULER_FILE, 167, 0xe000000c, 0);
        *result = Unk_15bbc10(0x8001000b);
    }
    return true;
}

// NON_MATCHING: the time left is selected with the opposite condition (csel hi, not ls).
// 0x71015d0c60: waits for a job to run, until the first of those that wait is due, or `timeout`.
void Unk_15d0c60(void* object, u32 timeout) {
    Scheduler* self = static_cast<Scheduler*>(object);
    if (!Unk_27f2ad0) {
        nn::os::LockMutex(&self->m_jobLock.m_mutex.m_mutex);
    }
    Unk_ScopedLock lock(self->m_waitLock);
    if (self->field_108.m_count != 0) {
        if (!Unk_27f2ad0) {
            nn::os::UnlockMutex(&self->m_jobLock.m_mutex.m_mutex);
        }
        return;
    }
    if (self->m_waiting.size() != 0) {
        u64 due = self->m_waiting.begin()->first;
        u32 wait = static_cast<u32>(-1);
        if (due != 0) {
            u64 now = Unk_Now().m_value;
            wait = due <= now ? 0 : static_cast<u32>(due - now);
        }
        if (wait < timeout) {
            timeout = wait;
        }
    }
    if (!Unk_27f2ad0) {
        nn::os::UnlockMutex(&self->m_jobLock.m_mutex.m_mutex);
    }
    Unk_15bbdb0_wait(&self->m_condition, reinterpret_cast<Unk_15bbda0*>(&self->m_waitLock), timeout);
}
