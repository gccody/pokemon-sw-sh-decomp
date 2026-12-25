// Scope: common
// Steps of NEX 4.6.8's DataStore GetObject job of version 1 (lib/nex/Unk_1580450.h).
#include "Unk_1580450.h"

// A temporary passed by address.
template <class T>
inline T* Unk_Temporary(T&& value) {
    return &value;
}

void Unk_15cbf00(void*, u32, u32);
void Unk_15ce0f0(u64, u32);
void Unk_15cc0b0(void*, void*, u64);
void Unk_15c9c60(void*);
bool Unk_15bc5d0(const char*, const char*);
void Unk_15811d0(void*, void*);

namespace nn {
namespace nex {

// The part of the protocol's virtual functions these steps call.
struct Unk_1580fe0_Protocol {
    virtual void vf0();
    virtual void vf1();
    virtual bool vf2(void*, void*, void*);
    virtual void vf3();
    virtual bool vf4(void*, void*, void*, void*);
};

// 0x7101580fe0
template <class Traits>
void JobDataStoreGetObject<Traits>::Unk_1580fe0() {
    if (Unk_Context() != nullptr) {
        Unk_15c9c60(&m_context);
        bool withMeta = field_10;
        Unk_1580fe0_Protocol* protocol = static_cast<Unk_1580fe0_Protocol*>(field_b0);
        if (withMeta) {
            if (!protocol->vf4(&m_context, &m_param, &m_info, &m_meta)) {
                Unk_15811d0(this, Unk_Temporary(Unk_15bbc10(0x8001000d)));
                return;
            }
        } else {
            if (!protocol->vf2(&m_context, &m_param, &m_info)) {
                Unk_15811d0(this, Unk_Temporary(Unk_15bbc10(0x8001000d)));
                return;
            }
        }
        Unk_15cbf00(Unk_CallContexts(), m_callId, m_context.m_callId);
        Unk_15ce0f0(reinterpret_cast<u64>(this), 2);
        Unk_15cc0b0(this, &m_context, reinterpret_cast<u64>(new Step(&JobDataStoreGetObject::Unk_1581320, "")));
        return;
    }
    Unk_15811d0(this, Unk_Temporary(Unk_15bbc10(0x80010004)));
}

// 0x7101581320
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
        Unk_15811d0(this, Unk_Temporary(m_context.GetResult()));
        return;
    }
    Unk_15811d0(this, Unk_Temporary(Unk_15bbc10(0x80010004)));
}

template void JobDataStoreGetObject<Unk_DataStoreApiV1>::Unk_1580fe0();
template void JobDataStoreGetObject<Unk_DataStoreApiV1>::Unk_1581320();

}  // namespace nex
}  // namespace nn
