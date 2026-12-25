#pragma once
// Job's constructor and destructor, and what hands a job to the scheduler, for the files whose functions inline them.
#include <nn/nex/InstanceTable.h>

#include "core/Scheduler.h"

// Whether NEX's own threads run jobs.
extern bool Unk_244fa11;

namespace nn {
namespace nex {

// (as 0x71015c5880, lib/nex/Unk_15c5880.cpp: inlined here)
inline Job::Job(u32 type, Unk_15c5880_arg)
    : m_chainNext(nullptr),
      m_chainPrev(nullptr),
      m_callbackData(0),
      m_type(type),
      field_50(0),
      field_58(0) {
    m_state = 0;
    field_44 = 0;
    field_48 = 0;
    m_callback = nullptr;
    field_60 = 0;
    field_61 = 1;
    field_20 = 0;
}

// (as 0x71015d46a0)
inline Job::~Job() {}

inline void Scheduler::Unk_Put(Job* job) {
    if (Unk_244fa11) {
        Unk_ScopedLock lock(m_jobLock);
        Unk_ScopedLock waitLock(m_waitLock);
        Unk_15d0500(job, false);
    } else {
        Unk_15d0500(job, false);
    }
}

}  // namespace nex
}  // namespace nn

// The core, if there's one.
inline Unk_Core* Unk_GetCore() {
    Unk_Instance* instance = GetInstance();
    if (instance != nullptr && instance->m_holder != nullptr) {
        return instance->m_holder->m_core;
    }
    return nullptr;
}
