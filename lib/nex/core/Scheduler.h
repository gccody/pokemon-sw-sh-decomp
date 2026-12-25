#pragma once
// NEX 4.6.8's WorkerThreads (RTTI N2nn3nex13WorkerThreadsE), Scheduler
// (N2nn3nex9SchedulerE) and its worker thread
// (N2nn3nex9Scheduler21SchedulerWorkerThreadE).
#include <map>

#include <nn/nex/CriticalSection.h>
#include <nn/nex/InstanceTable.h>
#include <nn/nex/ObjectThread.h>
#include <nn/nex/qChain.h>
#include <nn/nex/qVector.h>

#include "../Unk_15d48b0.h"
#include "Pacer.h"

namespace nn {
namespace nex {

// N2nn3nex13WorkerThreadsE (its slot 4 is pure).
class WorkerThreads : public RootObject {
public:
    // N2nn3nex12ObjectThreadINS0_13WorkerThreadsEiEE
    typedef ObjectThread<WorkerThreads, int> Unk_Thread;

    WorkerThreads() : m_cs(0x20000000, true), m_state(2) {}
    // 0x71015d4460 (D2), 0x71015d4580 (D0: a trap, the class is abstract)
    ~WorkerThreads() override;
    // 0x71015d48d0 (lib/nx_middleware/class)
    virtual void vf2();
    // 0x71015d48e0 (lib/nx_middleware/class)
    virtual void vf3();
    virtual void vf4() = 0;

    // 0x71015d0350: starts `count` threads, false if they run already.
    bool Unk_15d0350(u32 count);
    // 0x71015d4590: what each thread runs (WorkerThreads gives it to the
    // thread as a member function pointer): vf4 until the threads stop.
    void Unk_15d4590(int arg);

    // Ends its threads, if they run.
    void Unk_Stop() {
        CriticalSection* lock = &m_cs;
        lock->vf2();
        if (m_state != 0) {
            lock->vf4();
            return;
        }
        m_state = 1;
        lock->vf4();
        for (u32 i = 0; i < m_threads.size(); i++) {
            Unk_15ba7a0(m_threads[i], -1);
            delete m_threads[i];
        }
        m_threads.clear();
        lock->vf2();
        m_state = 2;
        lock->vf4();
    }

    CriticalSection m_cs;
    // 0: running, 1: stopping, 2: stopped
    u32 m_state;
    qVector<Unk_Thread*> m_threads;
};
PKMN_OFFSET_ASSERT(WorkerThreads, m_state, 0x50);
PKMN_OFFSET_ASSERT(WorkerThreads, m_threads, 0x58);
PKMN_SIZE_ASSERT(WorkerThreads, 0x70);

}  // namespace nex
}  // namespace nn

namespace nn {
namespace nex {

class CallPolicy;

// An empty argument of the scheduler's constructor.
struct Unk_15cfab0_Arg {};

// N2nn3nex9SchedulerE: the jobs, run by the thread that dispatches the core
// or by a worker thread.
class Scheduler : public RootObject {
public:
    // N2nn3nex9Scheduler21SchedulerWorkerThreadE
    class SchedulerWorkerThread : public WorkerThreads {
    public:
        // 0x71015cfc60
        SchedulerWorkerThread();
        ~SchedulerWorkerThread() override;
        void vf2() override;
        void vf4() override;

        Scheduler* m_scheduler;
        Pacer m_pacer;
        u32 field_148;
        u32 field_14c;
    };
    typedef qChain<Job*, DefaultChainPolicy<Job*>> JobChain;
    // The jobs that wait for a time.
    typedef std::multimap<u64, Job*, std::less<u64>, MemAllocator<std::pair<const u64, Job*>>> WaitingJobs;
    // Two values that start as 0.
    struct Unk_1a0 {
        Unk_1a0() : field_0(0), field_8(0) {}

        u64 field_0;
        u64 field_8;
    };

    // 0x71015cfab0
    Scheduler(Unk_15cfab0_Arg arg, u32 level, SchedulerWorkerThread* worker);
    // 0x71015cfe00 (D2), 0x71015d0320 (D0)
    ~Scheduler() override;

    // 0x71015cd070: waits until no job is left, and drops those left after `timeout`.
    void Unk_15cd070(u32 timeout, bool wakeWaiting);
    // 0x71015d0710: gives the jobs that wait and are due at `now`, and those done, back to the jobs to
    // run; whether there was one.
    bool Unk_15d0710(const Unk_Time& now);
    // 0x71015d0500: puts a job where its state says: with the jobs to run, those done, or those that wait.
    void Unk_15d0500(Job* job, bool front);
    // 0x71015cb8d0: takes a job out, and drops it; whether it was there.
    bool Unk_15cb8d0(Job* job);
    // Puts a job where its state says, under the locks when other threads run jobs.
    void Unk_Put(Job* job);
    // (the names are from the condition's text in 0x71015cd070)
    size_t GetNumberOfJobs() {
        Unk_ScopedLock lock(m_jobLock);
        return field_108.m_count + m_waiting.size() + field_130.m_count;
    }
    size_t GetTotalNumberOfJobs() {
        Unk_ScopedLock lock(m_jobLock);
        return GetNumberOfJobs() + field_10;
    }

    u64 field_8;
    // whether a job runs
    bool field_10;
    SchedulerWorkerThread* m_worker;
    Unk_15bbdb0 m_condition;
    NonReentrantableForcedCriticalSection m_waitLock;
    CriticalSection field_78;
    CriticalSection m_jobLock;
    JobChain field_108;
    JobChain field_130;
    WaitingJobs m_waiting;
    JobChain field_170;
    bool field_198;
    Unk_1a0 field_1a0;
    u32 m_instanceIndex;
    CallPolicy* m_policy;
    u64 field_1c0;
    bool field_1c8;
    u32 field_1cc;
    bool field_1d0;
};
PKMN_OFFSET_ASSERT(Scheduler::SchedulerWorkerThread, m_scheduler, 0x70);
PKMN_OFFSET_ASSERT(Scheduler::SchedulerWorkerThread, m_pacer, 0x78);
PKMN_OFFSET_ASSERT(Scheduler::SchedulerWorkerThread, field_148, 0x148);
PKMN_OFFSET_ASSERT(Scheduler, m_condition, 0x20);
PKMN_OFFSET_ASSERT(Scheduler, field_78, 0x78);
PKMN_OFFSET_ASSERT(Scheduler, field_108, 0x108);
PKMN_OFFSET_ASSERT(Scheduler, m_waiting, 0x158);
PKMN_OFFSET_ASSERT(Scheduler, field_170, 0x170);
PKMN_OFFSET_ASSERT(Scheduler, m_instanceIndex, 0x1b0);
PKMN_OFFSET_ASSERT(Scheduler, m_policy, 0x1b8);
PKMN_OFFSET_ASSERT(Scheduler, field_1d0, 0x1d0);
PKMN_SIZE_ASSERT(Scheduler, 0x1d8);

}  // namespace nex
}  // namespace nn
