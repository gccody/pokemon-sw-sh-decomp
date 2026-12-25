// Scope: common
// NEX 4.6.8: connecting to a server starts the job of Unk_2455740.h.
#include "Unk_2455740.h"

struct Unk_15cdab0_Self;
void Unk_15cdab0(Unk_15cdab0_Self* self, bool a1);
bool Unk_15c5370(nn::nex::ProtocolCallContext* context);
void Unk_15c5460(Unk_Core* core, nn::nex::Job* job, bool a2);

// Lets go of a job that is done; whether there's none left.
template <class T>
inline bool Unk_ReleaseDone(T*& job) {
    if (job != nullptr) {
        if (job->m_state != 5) {
            return false;
        }
        job->Release();
        job = nullptr;
    }
    return true;
}

// 0x710163e5d0
bool Unk_163e5d0(void* a0, u64 call, u64 result, u64 accessKey, u64 user, u64 host, u32 port,
                 u64 uri, u64 out, u64 a9, u64 a10) {
    auto* self = static_cast<Unk_24555e8*>(a0);
    auto* context = reinterpret_cast<nn::nex::ProtocolCallContext*>(call);
    Unk_Instance* instance = GetInstance();
    Unk_15cdab0(reinterpret_cast<Unk_15cdab0_Self*>(instance != nullptr ? instance->m_holder : nullptr),
                false);
    Unk_ScopedCoreLock lock;
    if (!Unk_ReleaseDone(self->field_108) || !Unk_ReleaseDone(self->m_connectJob) ||
        !Unk_ReleaseDone(self->field_100) || !Unk_15c5370(context)) {
        return false;
    }
    if (self->field_c0 == nullptr) {
        self->field_c0 = new Unk_2455700;
    }
    {
        Unk_Servers* servers = Unk_GetServers();
        Unk_ScopedLock serversLock(servers->m_cs);
        ++servers->m_connects;
    }
    if (self->m_timeout == 0) {
        self->m_timeout = self->field_b8;
    }
    self->m_connectJob = new Unk_2455740(
        context->m_callId, self, reinterpret_cast<Unk_15bbc10*>(result),
        nn::nex::String(reinterpret_cast<const char*>(accessKey)),
        reinterpret_cast<const char*>(user), reinterpret_cast<const char*>(host), port,
        reinterpret_cast<const char*>(uri), reinterpret_cast<void**>(out), a9, a10, self->m_timeout,
        self->field_e0, self->field_e8, self->field_f0);
    self->m_connectJob->AddRef();
    Unk_Instance* own = GetInstance();
    Unk_Core* core = nullptr;
    if (own != nullptr && own->m_holder != nullptr) {
        core = own->m_holder->m_core;
    }
    Unk_15c5460(core, self->m_connectJob, false);
    return true;
}
