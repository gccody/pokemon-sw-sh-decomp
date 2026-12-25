#pragma once
// NEX 4.6.8's Job (RTTI N2nn3nex3JobE), the scheduler's worker thread
// (N2nn3nex9Scheduler21SchedulerWorkerThreadE, derived from
// N2nn3nex13WorkerThreadsE) and its Pacer (N2nn3nex5PacerE), as
// lib/nex/Unk_15d48b0.cpp and Unk_15d4cf0.cpp use them.
#include <nn/nex/RefCountedObject.h>

// What the scheduler's worker thread runs for (its +0x1b0: the instance index
// the thread takes).
struct Unk_15d4ca0_Scheduler {
    u8 _0[0x1b0];
    u32 m_instanceIndex;
};
PKMN_OFFSET_ASSERT(Unk_15d4ca0_Scheduler, m_instanceIndex, 0x1b0);

// What the Job constructor takes by value after the job's type (as
// lib/nex/Unk_1630ba0.cpp declares it): an empty object, passed by address
// because it isn't trivially destroyed.
struct Unk_15c5880_arg {
    ~Unk_15c5880_arg() {}
};

namespace nn {
namespace nex {

// N2nn3nex3JobE (as lib/nex/Unk_1630ba0.cpp declares it). Its members end at
// 0x62: a derived class's begin in its tail padding.
class Job : public RefCountedObject {
public:
    // 0x71015c5880
    Job(u32 type, Unk_15c5880_arg arg);
    ~Job() override;
    virtual void vf2();
    virtual void vf3() = 0;
    virtual void vf4();
    virtual void vf5();
    virtual void vf6();
    virtual void vf7();
    virtual void vf8();
    virtual void vf9();
    virtual void vf10();
    virtual void vf11();
    // 0x71015c5ee0: the job is done.
    void Unk_15c5ee0();

    // the links of the chain (qChain) the job is in
    Job* m_chainNext;
    Job* m_chainPrev;
    u8 field_20;
    // called when the job is done (state 5), with the job and m_callbackData
    void (*m_callback)(Job* job, void* data);
    u32 m_callbackData;
    u32 field_34;
    u32 m_type;
    u32 field_3c;
    u32 m_state;
    u32 field_44;
    u32 field_48;
    u64 field_50;
    u64 field_58;
    u8 field_60;
    u8 field_61;
};
PKMN_OFFSET_ASSERT(Job, m_callback, 0x28);
PKMN_OFFSET_ASSERT(Job, m_state, 0x40);
PKMN_OFFSET_ASSERT(Job, field_61, 0x61);
PKMN_SIZE_ASSERT(Job, 0x68);

// N2nn3nex13WorkerThreadsE (its slot 4 is pure).
class WorkerThreads : public RootObject {
public:
    ~WorkerThreads() override;
    virtual void vf2();
    virtual void vf3();
    virtual void vf4() = 0;

    u8 _8[0x68];
};
PKMN_SIZE_ASSERT(WorkerThreads, 0x70);

// N2nn3nex5PacerE
class Pacer : public RootObject {
public:
    ~Pacer() override;
    // 0x71015cea50
    virtual void vf2();

    u8 _8[0xc8];
};
PKMN_SIZE_ASSERT(Pacer, 0xd0);

// N2nn3nex9Scheduler21SchedulerWorkerThreadE
class Scheduler {
public:
    class SchedulerWorkerThread : public WorkerThreads {
    public:
        ~SchedulerWorkerThread() override;
        void vf2() override;
        void vf4() override;

        Unk_15d4ca0_Scheduler* m_scheduler;
        Pacer m_pacer;
        u32 field_148;
        u32 field_14c;
    };
};
PKMN_OFFSET_ASSERT(Scheduler::SchedulerWorkerThread, m_scheduler, 0x70);
PKMN_OFFSET_ASSERT(Scheduler::SchedulerWorkerThread, m_pacer, 0x78);
PKMN_OFFSET_ASSERT(Scheduler::SchedulerWorkerThread, field_148, 0x148);

}  // namespace nex
}  // namespace nn
