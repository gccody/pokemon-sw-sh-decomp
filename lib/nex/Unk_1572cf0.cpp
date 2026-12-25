// Scope: common
//
// The DataStore client's call that makes the job that checks for notifications
// (Unk_157dec0.h) and hands it to the core.
#include "Unk_157dec0.h"
#include "Unk_1574810.h"
#include "Unk_1585020.h"

// 0x71015c5370: whether the context can make a call.
bool Unk_15c5370(nn::nex::ProtocolCallContext* context);
// 0x71015c5460: starts a job on the core.
void Unk_15c5460(Unk_Core* core, nn::nex::Job* job, bool arg);
// 0x71015c9360: the call has failed.
void Unk_15c9360(nn::nex::ProtocolCallContext* context, Unk_15bbc10 result);

// 0x7101572cf0
bool Unk_1572cf0(Unk_244ade8* self, nn::nex::ProtocolCallContext* context,
                 const nn::nex::String& url, nn::nex::String* urlOut, u64 a4, u64* a5, u32 version,
                 u32* versionOut, u64 a8, bool* a9, bool a10) {
    if (!Unk_15c5370(context)) {
        return false;
    }
    if (!self->vf9(context)) {
        *a9 = true;
        Unk_15c9360(context, Unk_15bbc10(0x80010004));
        return true;
    }
    nn::nex::JobDataStoreCheckNotification* job = new nn::nex::JobDataStoreCheckNotification;
    Unk_15bbc10 result = job->vf13(
        context->m_callId, reinterpret_cast<nn::nex::Unk_157e1a0_Client*>(self->field_20),
        self->field_c0, self->field_cc, url, urlOut, a4, a5, version, versionOut, a8, a9, a10);
    if (!Unk_ToBool(static_cast<s32>(result.m_code) >= 0)) {
        job->Release();
        Unk_15c9360(context, result);
        return true;
    }
    Unk_Instance* instance = GetInstance();
    Unk_Core* core = nullptr;
    if (instance != nullptr && instance->m_holder != nullptr) {
        core = instance->m_holder->m_core;
    }
    Unk_15c5460(core, job, false);
    return true;
}

// 0x7101572cd0
bool Unk_244ade8::vf86(nn::nex::ProtocolCallContext* context, const nn::nex::String& url,
                       nn::nex::String* urlOut, u64 a4, u64* a5, u32 version, u32* versionOut,
                       u64 a8, bool* a9, bool a10) {
    return Unk_1572cf0(this, context, url, urlOut, a4, a5, version, versionOut, a8, a9, a10);
}

// 0x71015730b0: the entry through the base at +0xb8.
bool Unk_15730b0(void* self, nn::nex::ProtocolCallContext* context, const nn::nex::String& url,
                 nn::nex::String* urlOut, u64 a4, u64* a5, u32 version, u32* versionOut, u64 a8,
                 bool* a9, bool a10) {
    return Unk_1572cf0(reinterpret_cast<Unk_244ade8*>(static_cast<u8*>(self) - 0xb8), context, url,
                       urlOut, a4, a5, version, versionOut, a8, a9, a10);
}
