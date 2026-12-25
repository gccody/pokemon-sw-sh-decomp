// Scope: common
// NEX 4.6.8's DataStore GetObject job (lib/nex/Unk_1580450.h): the step that
// asks for the object's data, for both versions of the API.
#include <algorithm>

#include "Unk_1585020.h"

// 0x710157fb60, 0x71015811d0: end the job.
void Unk_157fb60(void* job, void* result);
void Unk_15811d0(void* job, void* result);

struct Unk_Time {
    Unk_Time() {}
    Unk_Time(const Unk_Time& other) : m_value(other.m_value) {}

    u64 m_value;
};
// 0x71015bead0: when a wait of `timeout` ms from now ends.
Unk_Time Unk_15bead0(u32 timeout);
// 0x71015b9f90: the text, then the string (untyped in its other callers).
nn::nex::String Unk_15b9f90(void* text, void* string);
inline nn::nex::String operator+(const char* text, const nn::nex::String& string) {
    return Unk_15b9f90(const_cast<char*>(text), const_cast<nn::nex::String*>(&string));
}
// 0x71015bce60: compares the string with the text, for the text's length.
u32 Unk_15bce60(void* string, void* text);
inline int Unk_15bce60(const nn::nex::String& string, const char* text) {
    return Unk_15bce60(const_cast<nn::nex::String*>(&string), const_cast<char*>(text));
}
// 0x71016418d0: gets the URL's data for the receiver.
Unk_15bbc10 Unk_16418d0_call(void* self, void* context, u64 url, u64 receiver, u64 a5);
inline Unk_15bbc10 Unk_16418d0(void* self, void* context,
                               const nn::nex::String& url, Unk_1591c20* receiver, u64 a5) {
    return Unk_16418d0_call(self, context, reinterpret_cast<u64>(&url),
                            reinterpret_cast<u64>(receiver), a5);
}

inline bool Unk_Is(const Unk_15bbc10& result, u32 code) {
    return Unk_15bbc70_check(reinterpret_cast<const Unk_15bbc70*>(&result), &code);
}

namespace nn {
namespace nex {

inline void Unk_Complete(Unk_JobDataStoreGetObjectV0* job, const Unk_15bbc10& result) {
    Unk_157fb60(job, const_cast<Unk_15bbc10*>(&result));
}
inline void Unk_Complete(Unk_JobDataStoreGetObjectV1* job, const Unk_15bbc10& result) {
    Unk_15811d0(job, const_cast<Unk_15bbc10*>(&result));
}

template <class Traits>
void JobDataStoreGetObject<Traits>::Unk_1580d10() {
    if (Unk_Context() == nullptr) {
        Unk_Complete(this, Unk_15bbc10(0x80010004));
        return;
    }
    String url = Unk_15bce60(m_info.m_10, "http://") != 0 && Unk_15bce60(m_info.m_10, "https://") != 0
                     ? (field_c0 ? "https://" : "http://") + m_info.m_10
                     : String(m_info.m_10);
    // at least field_e8 ms, or a second for each field_e4 bytes
    s32 timeout = 0x7fffffff;
    if (field_e4 != 0) {
        s32 minimum = field_e8;
        timeout = m_info.field_50 / field_e4 * 1000;
        if (timeout < minimum) {
            timeout = minimum;
        }
    }
    void* context = &m_context;
    m_context.field_88 = Unk_15bead0(timeout).m_value;
    if (Unk_ToBool(static_cast<s32>(Unk_16418d0(field_b8, context, url, this, field_f8).m_code) >= 0)) {
        Unk_15cbf00(Unk_CallContexts(), m_callId, m_context.m_callId);
        Unk_15ce0f0(reinterpret_cast<u64>(this), 2);
        Unk_15cc0b0(this, &m_context,
                    reinterpret_cast<u64>(new Step(&JobDataStoreGetObject::Unk_1581780, "")));
    } else {
        Unk_Complete(this, Unk_15bbc10(0x8001000d));
    }
}

// The data has come: as much as the info says, or an error.
template <class Traits>
void JobDataStoreGetObject<Traits>::Unk_1581780() {
    if (Unk_Context() == nullptr) {
        Unk_Complete(this, Unk_15bbc10(0x80010004));
        return;
    }
    if (m_context.m_state == 2) {
        if (m_received == m_info.field_50) {
            Unk_Complete(this, Unk_15bbc10(0x10001));
        } else {
            Unk_Complete(this, Unk_15bbc10(0x80690001));
        }
        return;
    }
    if (field_28) {
        Unk_Complete(this, Unk_15bbc10(0x80050017));
        return;
    }
    if (field_29) {
        Unk_Complete(this, Unk_15bbc10(0x80690001));
        return;
    }
    Unk_15bbc10 result = m_context.GetResult();
    if (Unk_Is(result, 0x80050018)) {
        result = Unk_15bbc10(0x80690004);
    } else if (Unk_Is(result, 0x80010012)) {
        result = Unk_15bbc10(0x80690009);
    }
    Unk_Complete(this, result);
}

// 0x710157f6a0
template void JobDataStoreGetObject<Unk_DataStoreApiV0>::Unk_1580d10();
// 0x7101580d10
template void JobDataStoreGetObject<Unk_DataStoreApiV1>::Unk_1580d10();
// 0x7101580100
template void JobDataStoreGetObject<Unk_DataStoreApiV0>::Unk_1581780();
// 0x7101581780
template void JobDataStoreGetObject<Unk_DataStoreApiV1>::Unk_1581780();

}  // namespace nex
}  // namespace nn
