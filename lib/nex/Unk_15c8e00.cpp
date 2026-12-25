// Scope: common
// NEX 4.6.8's CallContext (N2nn3nex11CallContextE, OnlineCore/src/Core/CallContext.cpp): its
// destructor, its reset, and what the core knows about the registered ones.
#include "JobSignalCallContext.h"
#include "Unk_15c90e0.h"
#include "Unk_244f928.h"
#include "Unk_JobInline.h"

#define UNK_CALL_CONTEXT_FILE "C:/home/ws/hac-appor/Pack/7923402a/OnlineCore/src/Core/CallContext.cpp"

// 0x71015c90e0: cancels the call and those registered under it.
bool Unk_15c90e0(void* context);
// 0x71015c9a60
void Unk_15c9a60(void* registry, u32 id);
namespace nn { namespace nex { class CallContext; class ProtocolCallContext; } }
// 0x71015c95d0: gives the call a state and a result.
void Unk_15c95d0(nn::nex::CallContext* context, u32 state, Unk_15bbc10 result, bool a4);
// 0x71015c8e00
Unk_244f928::~Unk_244f928() {
    if (Unk_GetCore() != nullptr) {
        Unk_ScopedLock lock(Unk_GetCore()->m_cs);
        if (m_state == 1) {
            Unk_15c90e0(this);
        }
        if (m_callId != 0) {
            Unk_15c9a60(GetRegistry(), m_callId);
            m_callId = 0;
        }
    }
    Unk_DeleteField80();
    Unk_DeleteObjects();
    field_88 = 0;
}

// 0x71015c9360
void Unk_15c9360(nn::nex::ProtocolCallContext* context, Unk_15bbc10 result) {
    Unk_ScopedCoreLock lock;
    nn::nex::Job* job = new nn::nex::JobSignalCallContext(
        reinterpret_cast<Unk_244f928*>(context)->m_callId, result);
    reinterpret_cast<nn::nex::Scheduler*>(Unk_GetCore())->Unk_Put(job);
}

// 0x71015c9a60
void Unk_15c9a60(void* registry, u32 id) {
    Unk_15c90e0_Registry* self = static_cast<Unk_15c90e0_Registry*>(registry);
    self->m_contexts.erase(self->m_contexts.find(id));
    auto range = self->m_children.equal_range(id);
    self->m_children.erase(range.first, range.second);
}

// 0x71015c9c60
bool Unk_15c9c60(void* context) {
    Unk_244f928* self = static_cast<Unk_244f928*>(context);
    if (self->m_state == 0) {
        return true;
    }
    if (self->m_state == 1) {
        Unk_15b8dc0(UNK_CALL_CONTEXT_FILE, 238, 0xe000000e, 0);
        return false;
    }
    Unk_15c95d0(reinterpret_cast<nn::nex::CallContext*>(self), 0, Unk_15bbc10(0x80010001), false);
    self->field_88 = 0;
    self->m_callbacks.clear();
    self->Unk_DeleteObjects();
    self->Unk_DeleteField80();
    self->field_70 = 0;
    self->field_78 = 0;
    return true;
}

// 0x71015ca170
void Unk_15ca170(Unk_15c90e0_Registry* registry, u32 id, nn::nex::qVector<u32>* out) {
    out->clear();
    auto range = registry->m_children.equal_range(id);
    for (auto it = range.first; it != range.second; ++it) {
        out->push_back(it->second);
    }
}
