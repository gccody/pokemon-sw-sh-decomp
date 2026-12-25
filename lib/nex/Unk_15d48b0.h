#pragma once
// NEX 4.6.8's Job (RTTI N2nn3nex3JobE), as lib/nex/Unk_15d48b0.cpp and
// Unk_15d4cf0.cpp use it (the scheduler: core/Scheduler.h).
#include <nn/nex/RefCountedObject.h>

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
    explicit Job(u32 type) : Job(type, Unk_15c5880_arg()) {}
    ~Job() override;
    virtual void vf2();
    virtual void vf3() = 0;
    virtual void vf4();
    virtual void vf5();
    virtual void vf6();
    virtual void vf7();
    virtual bool vf8();
    virtual void vf9();
    virtual void vf10();
    virtual void vf11();
    // 0x71015c5ee0: the job is done.
    void Unk_15c5ee0();
    // 0x71015ce010: waits until it's done, at most that long.
    bool Unk_15ce010(u32 timeout);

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

}  // namespace nex
}  // namespace nn
