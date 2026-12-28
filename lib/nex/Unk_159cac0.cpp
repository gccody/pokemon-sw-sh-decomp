// Scope: common
//
// NEX: the job that gets the ID token of the user's network service account.
#include "JobAcquireNsaIdToken.h"

namespace nn {
namespace account {
struct NetworkServiceAccountId {
    u64 value;
};
PKMN_SIZE_ASSERT(NetworkServiceAccountId, 0x8);
u32 EnsureNetworkServiceAccountIdTokenCacheAsync(AsyncContext* context, const UserHandle& user);
u32 GetNetworkServiceAccountId(NetworkServiceAccountId* id, const UserHandle& user);
u32 LoadNetworkServiceAccountIdTokenCache(u64* size, char* token, u64 capacity, const UserHandle& user);
}  // namespace account
}  // namespace nn

// 0x71015bb6c0: assigns the text.
void Unk_15bb6c0(nn::nex::String* self, const char* text);
void Unk_15ce0f0(u64 job, u32 state);

inline bool Unk_IsTokenGone(u32 result) {
    return (result & 0x1ff) == 124 && ((result >> 9) & 0x1fff) - 430 <= 69;
}

namespace nn {
namespace nex {

// 0x710159c860
SigloAccountFacade::~SigloAccountFacade() {}

// 0x710159c9e0
template <>
JobAcquireNsaIdToken<SigloAccountFacade>::~JobAcquireNsaIdToken() {
    if (field_a4 && m_account->Unk_HasDone()) {
        m_account->m_context.Cancel();
        m_account->Unk_Wait();
    }
    delete m_account;
}

// 0x710159c710: starts the job, for the call with the ID.
template <>
bool JobAcquireNsaIdToken<SigloAccountFacade>::Unk_159c710(u32 callId, const account::UserHandle* user, String* token, u64* id, u32* error,
                              u32 maxRetries) {
    Unk_ScopedCoreLock lock;
    m_callId = callId;
    m_user = user;
    m_token = token;
    m_id = id;
    m_error = error;
    m_maxRetries = maxRetries;
    Unk_15cc060(Step(&JobAcquireNsaIdToken<SigloAccountFacade>::Unk_159cac0, ""));
    return true;
}

// 0x710159cac0
template <>
void JobAcquireNsaIdToken<SigloAccountFacade>::Unk_159cac0() {
    if (Unk_Context() == nullptr) {
        Complete(Unk_15bbc10(0x80010004));
        return;
    }
    m_chrono.Unk_Start();
    m_result = account::EnsureNetworkServiceAccountIdTokenCacheAsync(&m_account->m_context, *m_user);
    if (m_result != 0) {
        Complete(Unk_15bbc10(0x80680010));
        return;
    }
    field_a4 = true;
    Unk_15cc060(Step(&JobAcquireNsaIdToken<SigloAccountFacade>::Unk_159cd50, ""));
}

// 0x710159cd50
template <>
void JobAcquireNsaIdToken<SigloAccountFacade>::Unk_159cd50() {
    if (Unk_Context() == nullptr) {
        Complete(Unk_15bbc10(0x80010004));
        return;
    }
    if (!m_account->Unk_IsDone()) {
        Unk_15ce0f0(reinterpret_cast<u64>(this), 1);
        field_44 = 16;
        return;
    }
    m_result = m_account->m_context.GetResult();
    if (m_result == 0) {
        Unk_15cc320(&m_chrono);
        const account::UserHandle& user = *m_user;
        account::NetworkServiceAccountId id;
        m_result = account::GetNetworkServiceAccountId(&id, user);
        if (m_result == 0) {
            u64 size;
            char token[0xc01];
            m_result = account::LoadNetworkServiceAccountIdTokenCache(&size, token, sizeof(token), user);
            if (m_result == 0) {
                Unk_15bb6c0(m_token, token);
                *m_id = id.value;
                Complete(Unk_15bbc10(0x10001));
            } else if (Unk_IsTokenGone(m_result) && m_retries < m_maxRetries) {
                m_retries++;
                Unk_15cc060(Step(&JobAcquireNsaIdToken<SigloAccountFacade>::Unk_159cd50, ""));
            } else {
                Complete(Unk_15bbc10(0x80680010));
            }
            return;
        }
    }
    Complete(Unk_15bbc10(0x80680010));
}

}  // namespace nex
}  // namespace nn
