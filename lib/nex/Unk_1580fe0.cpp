// Scope: common
// Steps of NEX 4.6.8's DataStore GetObject job (lib/nex/Unk_1580450.h): the one that asks for the
// object's info, its answer, and the data that came with the info (small
// objects), for both versions of the API.
#include <string.h>

#include "Unk_1580450.h"

void Unk_15cbf00(void*, u32, u32);
void Unk_15ce0f0(u64, u32);
void Unk_15cc0b0(void*, void*, u64);
void Unk_15c9c60(void*);
bool Unk_15bc5d0(const char*, const char*);
// 0x710157fb60, 0x71015811d0: end the job.
void Unk_157fb60(void*, void*);
void Unk_15811d0(void*, void*);

namespace nn {
namespace nex {

// The part of the protocol's virtual functions these steps call.
struct Unk_1580fe0_Protocol {
    virtual void vf0();
    virtual void vf1();
    virtual bool vf2(void*, void*, void*);
    virtual bool vf3(void*, void*, void*);
    virtual bool vf4(void*, void*, void*, void*);
    virtual bool vf5(void*, void*, void*, void*);
};

// What differs between the versions.
inline void Unk_Complete(Unk_JobDataStoreGetObjectV0* job, Unk_15bbc10&& result) {
    Unk_157fb60(job, &result);
}
inline void Unk_Complete(Unk_JobDataStoreGetObjectV1* job, Unk_15bbc10&& result) {
    Unk_15811d0(job, &result);
}
inline bool Unk_Call(Unk_JobDataStoreGetObjectV0* job, Unk_1580fe0_Protocol* protocol) {
    return protocol->vf3(&job->m_context, &job->m_param, &job->m_info);
}
inline bool Unk_Call(Unk_JobDataStoreGetObjectV1* job, Unk_1580fe0_Protocol* protocol) {
    return protocol->vf2(&job->m_context, &job->m_param, &job->m_info);
}
inline bool Unk_CallWithMeta(Unk_JobDataStoreGetObjectV0* job, Unk_1580fe0_Protocol* protocol) {
    return protocol->vf5(&job->m_context, &job->m_param, &job->m_info, &job->m_meta);
}
inline bool Unk_CallWithMeta(Unk_JobDataStoreGetObjectV1* job, Unk_1580fe0_Protocol* protocol) {
    return protocol->vf4(&job->m_context, &job->m_param, &job->m_info, &job->m_meta);
}
inline u32 Unk_GetDataId(const DataStorePrepareGetParamV1& param, const DataStoreReqGetInfoV1&) {
    return param.field_c;
}
inline u64 Unk_GetDataId(const Unk_23a2810& param, const DataStoreReqGetInfo& info) {
    return info.field_70 != 0 ? info.field_70 : param.field_10;
}

// Asks for the info (and the additional meta).
template <class Traits>
void JobDataStoreGetObject<Traits>::Unk_1580fe0() {
    if (Unk_Context() != nullptr) {
        Unk_15c9c60(&m_context);
        bool withMeta = field_10;
        Unk_1580fe0_Protocol* protocol = static_cast<Unk_1580fe0_Protocol*>(field_b0);
        if (withMeta) {
            if (!Unk_CallWithMeta(this, protocol)) {
                Unk_Complete(this, Unk_15bbc10(0x8001000d));
                return;
            }
        } else {
            if (!Unk_Call(this, protocol)) {
                Unk_Complete(this, Unk_15bbc10(0x8001000d));
                return;
            }
        }
        Unk_15cbf00(Unk_CallContexts(), m_callId, m_context.m_callId);
        Unk_15ce0f0(reinterpret_cast<u64>(this), 2);
        Unk_15cc0b0(this, &m_context, reinterpret_cast<u64>(new Step(&JobDataStoreGetObject::Unk_1581320, "")));
        return;
    }
    Unk_Complete(this, Unk_15bbc10(0x80010004));
}

// The info has come: gets the data from its URL, or takes the data beside it.
template <class Traits>
void JobDataStoreGetObject<Traits>::Unk_1581320() {
    if (Unk_Context() != nullptr) {
        if (m_context.m_state == 2) {
            Unk_15c9c60(&m_context);
            if (field_10 && Unk_15bc5d0(m_info.m_10.m_ptr, "")) {
                Unk_15cc060(Step(&JobDataStoreGetObject::Unk_15814a0, ""));
                return;
            }
            Unk_15cc060(Step(&JobDataStoreGetObject::Unk_1580d10, ""));
            return;
        }
        Unk_Complete(this, m_context.GetResult());
        return;
    }
    Unk_Complete(this, Unk_15bbc10(0x80010004));
}

// The info has no URL: the object's data came with it.
// NON_MATCHING: in the original the bytes' address is a value of its own before
// the listener gets them, which moves the blocks of the errors before it.
template <class Traits>
void JobDataStoreGetObject<Traits>::Unk_15814a0() {
    if (Unk_Context() == nullptr) {
        Unk_Complete(this, Unk_15bbc10(0x80010004));
        return;
    }
    if (m_meta.m_20.Unk_IsEmpty()) {
        Unk_Complete(this, Unk_15bbc10(0x8069000b));
        return;
    }
    if (m_listener != nullptr) {
        if (field_2a) {
            auto dataId = Unk_GetDataId(m_param, m_info);
            field_2a = false;
            m_listener->vf2(dataId, m_meta.m_20.Unk_GetSize(), m_meta.field_10, m_meta.field_18,
                            m_meta.field_1a, false);
            if (Unk_Context() == nullptr) {
                Unk_Complete(this, Unk_15bbc10(0x80010004));
                return;
            }
            m_listener->vf3(dataId, m_meta.m_20.Unk_GetSize());
            if (Unk_Context() == nullptr) {
                Unk_Complete(this, Unk_15bbc10(0x80010004));
                return;
            }
        }
        if (m_listener->vf4(m_meta.m_20.field_18, m_meta.m_20.Unk_GetSize())) {
            m_received += m_meta.m_20.Unk_GetSize();
        } else {
            Unk_15ce0f0(reinterpret_cast<u64>(this), 1);
            field_44 = 0x10;
            return;
        }
    } else {
        if (m_buffer == nullptr) {
            return;
        }
        size_t size = m_meta.m_20.Unk_GetSize();
        if (size > m_bufferSize) {
            Unk_Complete(this, Unk_15bbc10(0x80050017));
            return;
        }
        memcpy(m_buffer, m_meta.m_20.field_18, size);
        m_received += m_meta.m_20.Unk_GetSize();
    }
    Unk_Complete(this, Unk_15bbc10(0x10001));
}

// 0x710157f970
template void JobDataStoreGetObject<Unk_DataStoreApiV0>::Unk_1580fe0();
// 0x7101580fe0
template void JobDataStoreGetObject<Unk_DataStoreApiV1>::Unk_1580fe0();
// 0x710157fcb0
template void JobDataStoreGetObject<Unk_DataStoreApiV0>::Unk_1581320();
// 0x7101581320
template void JobDataStoreGetObject<Unk_DataStoreApiV1>::Unk_1581320();
// 0x710157fe30 (NON_MATCHING)
template void JobDataStoreGetObject<Unk_DataStoreApiV0>::Unk_15814a0();
// 0x71015814a0 (NON_MATCHING)
template void JobDataStoreGetObject<Unk_DataStoreApiV1>::Unk_15814a0();

}  // namespace nex
}  // namespace nn
