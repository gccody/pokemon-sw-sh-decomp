// Scope: common
// NEX 4.6.8's registered call contexts: those whose time is up, and those of a connection that ends.
// 0x71015cb450 is libc++'s: a vector's insertion of a range.
#include "Unk_15c90e0.h"
#include "Unk_244f928.h"
#include "core/Pacer.h"

namespace nn {
namespace nex {
class CallContext;
}  // namespace nex
}  // namespace nn

// 0x71015c90e0: cancels the call and those registered under it.
bool Unk_15c90e0(void* context);
// 0x71015c95d0: gives the call a state and a result.
void Unk_15c95d0(nn::nex::CallContext* context, u32 state, Unk_15bbc10 result, bool a4);
inline void Unk_SetResult(void* context, u32 state, Unk_15bbc10 result) {
    Unk_15c95d0(static_cast<nn::nex::CallContext*>(context), state, result, true);
}

// Cancels the calls with the IDs.
inline void Unk_Cancel(const nn::nex::qVector<u32>& ids) {
    for (auto it = ids.begin(); it != ids.end(); ++it) {
        void* context = GetRegistry()->Find(*it);
        if (context != nullptr) {
            Unk_15c90e0(context);
        }
    }
}

// 0x71015cb150: ends the calls whose time is up.
void Unk_15c90e0_Registry::Unk_15cb150() {
    Unk_Time now = Unk_Now();
    m_ids.clear();
    for (auto it = m_contexts.begin(); it != m_contexts.end();) {
        Unk_244f928* context = static_cast<Unk_244f928*>(it->second);
        if (context->m_state == 1 && context->field_88 != 0 && now.m_value > context->field_88) {
            nn::nex::qVector<u32> children;
            Unk_15ca170(GetRegistry(), static_cast<Unk_244f928*>(it->second)->m_callId, &children);
            m_ids.insert(m_ids.end(), children.begin(), children.end());
            auto ended = it++;
            Unk_SetResult(ended->second, 3, Unk_15bbc10(0x8001000b));
        } else {
            ++it;
        }
    }
    Unk_Cancel(m_ids);
}

// 0x71015cbc00: ends the calls of a connection (or one of them, by its ID) with a result, and
// those of the connection under it.
void Unk_15c90e0_Registry::Unk_15cbc00(Unk_15cbc00_Connection* connection, u32 callId,
                                       const Unk_15bbc10& result) {
    nn::nex::qVector<u32> ids;
    for (auto it = m_contexts.begin(); it != m_contexts.end();) {
        Unk_244f928* context = static_cast<Unk_244f928*>(it->second);
        if (context->m_state == 1 && (context->field_70 == reinterpret_cast<u64>(connection) ||
                                      (callId != 0 && context->field_78 == callId))) {
            nn::nex::qVector<u32> children;
            Unk_15ca170(GetRegistry(), static_cast<Unk_244f928*>(it->second)->m_callId, &children);
            ids.insert(ids.end(), children.begin(), children.end());
            auto ended = it++;
            Unk_SetResult(ended->second, 3, result);
        } else {
            ++it;
        }
    }
    Unk_Cancel(ids);
    if (callId == 0 && connection->field_b8 != nullptr) {
        Unk_15cbc00(connection->field_b8, 0, result);
    }
}
