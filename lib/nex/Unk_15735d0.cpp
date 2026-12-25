// Scope: common
//
// The DataStore client's calls that make a job of Unk_1585020.h, for the two
// versions of the API, and hand it to the core.
#include "Unk_1574810.h"
#include "Unk_1585020.h"

// 0x71015c5370: whether the context can make a call.
bool Unk_15c5370(nn::nex::ProtocolCallContext* context);
// 0x71015c5460: starts a job on the core.
void Unk_15c5460(Unk_Core* core, nn::nex::Job* job, bool arg);
// 0x71015c9360: the call has failed.
void Unk_15c9360(nn::nex::ProtocolCallContext* context, Unk_15bbc10 result);

// The result's safe bool.
inline Unk_Truth Unk_IsSuccess(const Unk_15bbc10& result) {
    return Unk_ToBool(static_cast<s32>(result.m_code) >= 0);
}

// What a context can hold in place of the client's own value.
struct Unk_ContextObject : nn::nex::RefCountedObject {
    u64 field_10;
};

// 0x71015730e0: the same without a list of what to get.
Unk_15bbc10 Unk_15730e0(Unk_244ade8* self, nn::nex::ProtocolCallContext* context,
                        const Unk_1585020_Cache* cache, Unk_1585020_Listener* listener, bool* a4) {
    if (!Unk_15c5370(context)) {
        return Unk_15bbc10(0x8001000d);
    }
    if (!self->vf9(context)) {
        Unk_15c9360(context, Unk_15bbc10(0x80010004));
        return Unk_MakeResult(true);
    }
    u64 value = self->vf71();
    if (context->field_b8 != nullptr) {
        value = static_cast<Unk_ContextObject*>(context->field_b8)->field_10;
    }
    Unk_1585020<1>* job = new Unk_1585020<1>;
    Unk_15bbc10 result = job->Unk_15855a0(
        context->m_callId, reinterpret_cast<Unk_1585020_Client*>(self->field_b8), self->field_c0,
        value, cache, listener, a4);
    if (!Unk_IsSuccess(result)) {
        Unk_SetResult(context, 3, result);
        job->Release();
        return result;
    }
    Unk_Instance* instance = GetInstance();
    Unk_Core* core = nullptr;
    if (instance != nullptr && instance->m_holder != nullptr) {
        core = instance->m_holder->m_core;
    }
    Unk_15c5460(core, job, false);
    return Unk_15bbc10(0x10001);
}

// 0x71015730d0
Unk_15bbc10 Unk_244ade8::vf87(nn::nex::ProtocolCallContext* context, const Unk_1585020_Cache* cache,
                              Unk_1585020_Listener* listener, bool* a4) {
    return Unk_15730e0(this, context, cache, listener, a4);
}

// 0x71015735d0 (version 1), 0x7101573bd0: an object's data with what was cached of it.
template <int Version>
Unk_15bbc10 Unk_15735d0(Unk_244ade8* self, nn::nex::ProtocolCallContext* context,
                        const Unk_1585020_Cache* cache,
                        nn::nex::qVector<typename Unk_1585020<Version>::Item> items,
                        Unk_1585020_Listener* listener, bool* a5) {
    if (!Unk_15c5370(context)) {
        return Unk_15bbc10(0x8001000d);
    }
    if (!self->vf9(context)) {
        Unk_15c9360(context, Unk_15bbc10(0x80010004));
        return Unk_MakeResult(true);
    }
    u64 value = self->vf71();
    if (context->field_b8 != nullptr) {
        value = static_cast<Unk_ContextObject*>(context->field_b8)->field_10;
    }
    Unk_1585020<Version>* job = new Unk_1585020<Version>;
    Unk_15bbc10 result = job->Unk_1585020_Start(
        context->m_callId, reinterpret_cast<Unk_1585020_Client*>(self->field_b8),
        reinterpret_cast<Unk_1585020_Client2*>(self->field_20), self->field_c0, self->field_c4,
        value, cache, items, listener, a5);
    if (!Unk_IsSuccess(result)) {
        Unk_SetResult(context, 3, result);
        job->Release();
        return result;
    }
    Unk_Instance* instance = GetInstance();
    Unk_Core* core = nullptr;
    if (instance != nullptr && instance->m_holder != nullptr) {
        core = instance->m_holder->m_core;
    }
    Unk_15c5460(core, job, false);
    return Unk_15bbc10(0x10001);
}

// 0x71015734a0
Unk_15bbc10 Unk_244ade8::vf88(nn::nex::ProtocolCallContext* context, const Unk_1585020_Cache* cache,
                              nn::nex::qVector<Unk_1592d10_T> items, Unk_1585020_Listener* listener,
                              bool* a5) {
    return Unk_15735d0<1>(this, context, cache, items, listener, a5);
}

// 0x7101573aa0
Unk_15bbc10 Unk_244ade8::vf89(nn::nex::ProtocolCallContext* context, const Unk_1585020_Cache* cache,
                              nn::nex::qVector<Unk_1592a80_T> items, Unk_1585020_Listener* listener,
                              bool* a5) {
    return Unk_15735d0<0>(this, context, cache, items, listener, a5);
}
