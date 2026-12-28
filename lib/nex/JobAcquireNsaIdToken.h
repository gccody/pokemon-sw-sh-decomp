#pragma once
// NEX 4.6.8's job that gets the ID token of the user's network service account.
// The classes' names are their RTTI's; members without a name in the executable
// are placeholders.
#include "Unk_1580450.h"

#include <nn/account.h>
#include <nn/os.h>

// 0x71015cc220 (N2nn3nex6ChronoE's reset), 0x71015cc270 (its start), 0x71015cc320 (the time that
// passed)
struct Unk_15cc220;
void Unk_15cc220_set(Unk_15cc220* self);
bool Unk_15cc270(void* self);
u64 Unk_15cc320(void* self);

// 0x710159cc10: ends the job with the result.
void Unk_159cc10(void* job, void* result);

namespace nn {
namespace os {
void WaitSystemEvent(SystemEventType* event);
bool TimedWaitSystemEvent(SystemEventType* event, TimeSpan time);
}  // namespace os

namespace nex {

// N2nn3nex6ChronoE
class Chrono : public RootObject {
public:
    // 0x71015cc1c0
    Chrono();
    // 0x71015cc230
    ~Chrono() override;
    void Unk_Start() {
        Unk_15cc220_set(reinterpret_cast<Unk_15cc220*>(this));
        Unk_15cc270(this);
    }

    u8 _8[0x28];
};
PKMN_SIZE_ASSERT(Chrono, 0x30);

// N2nn3nex18SigloAccountFacadeE
class SigloAccountFacade : public RootObject {
public:
    SigloAccountFacade() {}
    // 0x710159c860
    ~SigloAccountFacade() override;

    // Whether what was asked is done.
    bool Unk_IsDone() {
        nn::os::SystemEvent event;
        m_context.GetSystemEvent(&event);
        return nn::os::TimedWaitSystemEvent(&event.field_0, nn::TimeSpan{0});
    }

    bool Unk_HasDone() {
        bool done;
        m_context.HasDone(&done);
        return done;
    }
    // Waits until what was asked is done.
    void Unk_Wait() {
        nn::os::SystemEvent event;
        m_context.GetSystemEvent(&event);
        nn::os::WaitSystemEvent(&event.field_0);
    }

    account::AsyncContext m_context;
    u64 _18[2];
    os::SystemEvent m_event;
};
PKMN_OFFSET_ASSERT(SigloAccountFacade, m_event, 0x28);
PKMN_SIZE_ASSERT(SigloAccountFacade, 0x58);

// N2nn3nex20JobAcquireNsaIdTokenINS0_18SigloAccountFacadeEEE
template <class T>
class JobAcquireNsaIdToken : public StepSequenceJob {
public:
    JobAcquireNsaIdToken()
        : StepSequenceJob(2, Unk_15c5880_arg()), m_callId(0), field_a4(false), m_result(0), m_user(nullptr),
          m_token(nullptr), m_id(nullptr), m_error(nullptr), m_retries(0), m_maxRetries(0),
          m_account(new T) {}
    // 0x710159c9e0
    ~JobAcquireNsaIdToken() override;

    // 0x710159c710: starts the job, for the call with the ID.
    bool Unk_159c710(u32 callId, const account::UserHandle* user, String* token, u64* id, u32* error, u32 maxRetries);
    // the steps
    void Unk_159cac0();
    void Unk_159cd50();
    // 0x710159cc10: ends the job.
    void Complete(const Unk_15bbc10& result) { Unk_159cc10(this, const_cast<Unk_15bbc10*>(&result)); }
    void* Unk_Context() const { return Unk_15c5e40(Unk_CallContexts(), m_callId); }

    u32 m_callId;
    bool field_a4;  // the token was asked for
    u32 m_result;   // the last nn::Result
    Chrono m_chrono;
    const account::UserHandle* m_user;
    String* m_token;
    u64* m_id;  // the account's ID
    u32* m_error;
    u32 m_retries;
    u32 m_maxRetries;
    T* m_account;
};
// (lib/nex/Unk_159cac0.cpp)
template <>
JobAcquireNsaIdToken<SigloAccountFacade>::~JobAcquireNsaIdToken();
template <>
bool JobAcquireNsaIdToken<SigloAccountFacade>::Unk_159c710(u32 callId, const account::UserHandle* user, String* token, u64* id, u32* error, u32 maxRetries);
template <>
void JobAcquireNsaIdToken<SigloAccountFacade>::Unk_159cac0();
template <>
void JobAcquireNsaIdToken<SigloAccountFacade>::Unk_159cd50();
PKMN_OFFSET_ASSERT(JobAcquireNsaIdToken<SigloAccountFacade>, m_user, 0xe0);
PKMN_OFFSET_ASSERT(JobAcquireNsaIdToken<SigloAccountFacade>, m_retries, 0x100);
PKMN_OFFSET_ASSERT(JobAcquireNsaIdToken<SigloAccountFacade>, m_account, 0x108);

}  // namespace nex
}  // namespace nn
