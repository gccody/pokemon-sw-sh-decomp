// Scope: common
// The DataStore protocol client's GetObject (lib/nex/Unk_1574810.h): it
// makes version 1 of NEX's GetObject job (lib/nex/Unk_1580450.h), whose
// constructor is inlined here, and hands it to the core. A TU of its own: its
// callers (lib/nex/Unk_1574810.cpp) call it, and clang would inline it there.
#include <nn/nex/SharedPtr.h>

#include "Unk_1574810.h"
#include "Unk_1580450.h"

// 0x71015c5370: whether the context can make a call.
bool Unk_15c5370(nn::nex::ProtocolCallContext* ctx);
// 0x71015c5460: starts a job on the core.
void Unk_15c5460(Unk_Core* core, nn::nex::Job* job, bool arg);

// The reference count a RefCountedObject keeps in its first member
// (lib/nex/include/nn/nex/RefCountedObject.h leaves them unknown).
struct Unk_RefCount {
    std::atomic<s32> m_count;
    bool m_deleting;
};

inline void Unk_Release(nn::nex::RefCountedObject* object) {
    Unk_RefCount* count = reinterpret_cast<Unk_RefCount*>(object->_8);
    if (nn::nex::Decrement(count->m_count) == 0 && !count->m_deleting) {
        count->m_deleting = true;
        delete object;
    }
}

// The result's safe bool (as lib/nex/include/nn/nex/Unk_15bbcf0.cpp has it).
struct Unk_15bbd30_Bool {
    void Unk_6a5220() const;
};
typedef void (Unk_15bbd30_Bool::*Unk_15bbd30_SafeBool)() const;

inline Unk_15bbd30_SafeBool Unk_15bbd30_ToBool(const Unk_15bbc10& result) {
    return static_cast<s32>(result.m_code) >= 0 ? &Unk_15bbd30_Bool::Unk_6a5220 : nullptr;
}

namespace nn {
namespace nex {

template <class Traits>
JobDataStoreGetObject<Traits>::JobDataStoreGetObject()
    : StepSequenceJob(2, Unk_15c5880_arg()), m_callId(0), field_b0(nullptr), field_b8(nullptr),
      field_c0(true), field_c8(0), field_d0(0), field_d8(0), field_e0(0), field_e4(0), field_e8(0),
      m_listener(nullptr), field_f8(0), m_context(nullptr), m_buffer(nullptr), m_bufferSize(0),
      field_10(false), field_18(0), m_received(0), field_28(false), field_29(false),
      field_2a(true) {}

}  // namespace nex
}  // namespace nn

// 0x7101574820
// NON_MATCHING: instruction scheduling: the stores of the parameter's inlined
// constructors (the job's m_param and the one on the stack) come out in
// another order; everything else is the same.
bool Unk_1574820(Unk_244ade8* self, nn::nex::ProtocolCallContext* ctx, void* arg2, void* arg3,
                 void* arg4, void* arg5, void* arg6) {
    if (!Unk_15c5370(ctx)) {
        return false;
    }
    if (!self->vf9(ctx)) {
        Unk_15c9360(ctx, Unk_15bbc10(0x80010004));
        return true;
    }
    const nn::nex::DataStoreReqGetInfo* info = static_cast<const nn::nex::DataStoreReqGetInfo*>(arg2);
    Unk_15805c0_Listener* listener = static_cast<Unk_15805c0_Listener*>(arg3);
    u8* buffer = static_cast<u8*>(arg4);
    size_t bufferSize = reinterpret_cast<size_t>(arg5);
    u64 arg16 = reinterpret_cast<u64>(arg6);

    Unk_JobDataStoreGetObjectV1* job = new Unk_JobDataStoreGetObjectV1;
    Unk_23a2810 param;
    Unk_15bbc10 result =
        job->vf13(ctx->m_callId, self->field_20, param, self->field_c0, self->field_c4,
                  self->field_d8, self->field_e0, self->field_e8, self->field_c8, self->field_cc,
                  listener, self->field_d0, buffer, bufferSize, false, arg16, info);
    if (Unk_15bbd30_ToBool(result)) {
        Unk_Instance* instance = GetInstance();
        Unk_Core* core = nullptr;
        if (instance != nullptr && instance->m_holder != nullptr) {
            core = instance->m_holder->m_core;
        }
        Unk_15c5460(core, job, false);
    } else {
        Unk_Release(job);
        Unk_15c9360(ctx, result);
    }
    return true;
}
