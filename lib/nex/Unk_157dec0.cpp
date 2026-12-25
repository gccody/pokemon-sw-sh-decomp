// Scope: common
//
// NEX 4.6.8's DataStore client: JobDataStoreCheckNotification (Unk_157dec0.h).
#include "Unk_157dec0.h"

#include <stdlib.h>

#include "Unk_1585020.h"

// 0x71015bc5d0: whether the two texts are equal.
bool Unk_15bc5d0(const char* a, const char* b);
// 0x71015bb6c0: the string's assignment from a text.
nn::nex::String* Unk_15bb6c0(nn::nex::String* self, const char* text);
// 0x71015bce60: compares the string with the text, for the text's length.
u32 Unk_15bce60(void* string, void* text);
inline int Unk_15bce60(const nn::nex::String& string, const char* text) {
    return Unk_15bce60(const_cast<nn::nex::String*>(&string), const_cast<char*>(text));
}

struct Unk_Time {
    Unk_Time() {}
    Unk_Time(const Unk_Time& other) : m_value(other.m_value) {}

    u64 m_value;
};
// 0x71015bead0: when a wait of `timeout` ms from now ends.
Unk_Time Unk_15bead0(u32 timeout);
// 0x71016418d0: gets the URL's data for the receiver.
Unk_15bbc10 Unk_16418d0_call(void* self, void* context, u64 url, u64 receiver, u64 a5);
inline Unk_15bbc10 Unk_16418d0(void* self, void* context, const nn::nex::String& url,
                               Unk_1591c20* receiver, u64 a5) {
    return Unk_16418d0_call(self, context, reinterpret_cast<u64>(&url),
                            reinterpret_cast<u64>(receiver), a5);
}
inline bool Unk_Is(const Unk_15bbc10& result, u32 code) {
    return Unk_15bbc70_check(reinterpret_cast<const Unk_15bbc70*>(&result), &code);
}

// 0x71015bc850, 0x71015b77e0, 0x71015b9f90: two texts, one after the other.
nn::nex::String Unk_15bc850(const nn::nex::String& a, const nn::nex::String& b);
nn::nex::String Unk_15b77e0(const nn::nex::String& a, const char* b);
nn::nex::String Unk_15b9f90(void* a, void* b);
inline nn::nex::String operator+(const nn::nex::String& a, const nn::nex::String& b) {
    return Unk_15bc850(a, b);
}
inline nn::nex::String operator+(const nn::nex::String& a, const char* b) {
    return Unk_15b77e0(a, b);
}
inline nn::nex::String operator+(const char* a, const nn::nex::String& b) {
    return Unk_15b9f90(const_cast<char*>(a), const_cast<nn::nex::String*>(&b));
}

template <class T>
inline void Unk_Swap(T& a, T& b) {
    T t = a;
    a = b;
    b = t;
}
template <class T, size_t N>
inline void Unk_Swap(T (&a)[N], T (&b)[N]) {
    for (size_t i = 0; i < N; ++i) Unk_Swap(a[i], b[i]);
}
// String's move assignment, whose right operand is evaluated first (lib/nex/Unk_15ac280.cpp
// has the swap out of line).
inline void Unk_Move(nn::nex::String&& from, nn::nex::String& to) {
    if (&to == &from) {
        return;
    }
    bool own = to.m_ptr == to.m_buf;
    bool otherOwn = from.m_ptr == from.m_buf;
    Unk_Swap(to.m_buf, from.m_buf);
    Unk_Swap(to.m_ptr, from.m_ptr);
    Unk_Swap(to.m_capacity, from.m_capacity);
    if (own) from.m_ptr = from.m_buf;
    if (otherOwn) to.m_ptr = to.m_buf;
}

// The request the receiver fills in (its slot 22: the headers).
struct Unk_157ef80_Request {
    virtual void vf0();
    virtual void vf1();
    virtual void vf2();
    virtual void vf3();
    virtual void vf4();
    virtual void vf5();
    virtual void vf6();
    virtual void vf7();
    virtual void vf8();
    virtual void vf9();
    virtual void vf10();
    virtual void vf11();
    virtual void vf12();
    virtual void vf13();
    virtual void vf14();
    virtual void vf15();
    virtual void vf16();
    virtual void vf17();
    virtual void vf18();
    virtual void vf19();
    virtual void vf20();
    virtual void vf21();
    virtual void vf22(const void* data, size_t size);

    u32 field_8;
    u32 field_c;
};

namespace nn {
namespace nex {

// 0x710157dd90 (D2), 0x710157de60 (D0)
JobDataStoreCheckNotification::~JobDataStoreCheckNotification() {
    delete field_b8;
}

// 0x710157dec0: the job starts with the URL it's given, or asks for one.
Unk_15bbc10 JobDataStoreCheckNotification::vf13(u32 callId, Unk_157e1a0_Client* client, u32 a3,
                                                u32 a4, const String& url, String* urlOut, u64 a7,
                                                u64* a8, u32 version, u32* versionOut, u64 a11,
                                                bool* a12, bool a13) {
    Unk_ScopedCoreLock lock;
    m_callId = callId;
    m_client = client;
    field_b8 = new Unk_2455720;
    field_f0 = a3;
    field_f4 = a4;
    m_urlOut = urlOut;
    m_url = url;
    field_1b8 = a8;
    field_1c0 = a7;
    m_versionOut = versionOut;
    m_version = version;
    field_1d8 = a11;
    field_29d = a13;
    field_2a0 = a12;
    *a12 = false;
    ProtocolCallContext* context = Unk_Context();
    m_context.Unk_1633d10(context->field_b8);
    if (field_29d || Unk_15bc5d0(m_url.m_ptr, "") || Unk_15bc5d0(m_url.m_ptr, "invalidurl") ||
        m_version == 0) {
        Unk_15cc060(Step(&JobDataStoreCheckNotification::Unk_157e1a0, ""));
    } else {
        Unk_15cc060(Step(&JobDataStoreCheckNotification::Unk_157e400, ""));
    }
    return Unk_MakeResult(true);
}

// 0x710157e1a0
void JobDataStoreCheckNotification::Unk_157e1a0() {
    if (Unk_Context() == nullptr) {
        Complete(Unk_15bbc10(0x80010004));
        return;
    }
    Unk_15c9c60(&m_context);
    DataStoreGetNotificationUrlParam param;
    if (!m_isTooLong) {
        param.m_10 = m_url;
    }
    if (m_client->vf20(&m_context, param, &m_info)) {
        Unk_15cbf00(Unk_CallContexts(), m_callId, m_context.m_callId);
        Unk_15ce0f0(reinterpret_cast<u64>(this), 2);
        Unk_15cc0b0(this, &m_context,
                    reinterpret_cast<u64>(
                        new Step(&JobDataStoreCheckNotification::Unk_157e780, "")));
    } else {
        *field_2a0 = true;
        Complete(Unk_15bbc10(0x8001000d));
    }
}

// 0x710157e400
void JobDataStoreCheckNotification::Unk_157e400() {
    if (Unk_Context() == nullptr) {
        Complete(Unk_15bbc10(0x80010004));
        return;
    }
    Unk_15c9c60(&m_context);
    m_context.field_88 = Unk_15bead0(field_f4).m_value;
    if (Unk_ToBool(static_cast<s32>(
                       Unk_16418d0(field_b8, &m_context, m_url, this, 0x4000).m_code) >= 0)) {
        Unk_15cbf00(Unk_CallContexts(), m_callId, m_context.m_callId);
        Unk_15ce0f0(reinterpret_cast<u64>(this), 2);
        Unk_15cc0b0(this, &m_context,
                    reinterpret_cast<u64>(
                        new Step(&JobDataStoreCheckNotification::Unk_157ec40, "")));
    } else {
        Complete(Unk_15bbc10(0x8001000d));
    }
}

// 0x710157e5f0
void JobDataStoreCheckNotification::Complete(const Unk_15bbc10& result) {
    ProtocolCallContext* context = Unk_Context();
    if (context != nullptr) {
        if (Unk_ToBool(static_cast<s32>(result.m_code) >= 0)) {
            if (m_isInvalid) {
                Unk_15bb6c0(m_urlOut, "invalidurl");
                *field_1b8 = 0;
                *m_versionOut = 0;
            } else {
                *m_urlOut = m_url;
                *field_1b8 = field_1c0;
                *m_versionOut = m_version;
            }
            Unk_SetResult(context, 2, result);
        } else {
            Unk_SetResult(context, 3, result);
        }
    } else {
        Unk_15c90e0(&m_context);
    }
    this->Unk_15c5ee0();
}

// 0x710157e780
void JobDataStoreCheckNotification::Unk_157e780() {
    if (Unk_Context() == nullptr) {
        Complete(Unk_15bbc10(0x80010004));
        return;
    }
    if (m_context.m_state != 2) {
        *field_2a0 = true;
        Complete(m_context.GetResult());
        return;
    }
    Unk_Move(m_info.m_10 + m_info.m_38 + m_info.m_60, m_url);
    Unk_Move(Unk_15bce60(m_url, "http://") != 0 && Unk_15bce60(m_url, "https://") != 0
                 ? "https://" + m_url
                 : m_url + "",
             m_url);
    if (m_version == 0) {
        m_version = 1;
    }
    Complete(Unk_15bbc10(0x10001));
}

// What was received: the latest notification's number, the user's, and the
// version, with commas between them. (A function of its own that the compiler
// inlines, however large, since it's static and has one caller.)
static bool Unk_Parse(qVector<u8>& text, u64 id, u32 version, u32* newVersion, u64* latest) {
    text.push_back(0);
    char* end = nullptr;
    const u64 receivedLatest = strtoull(reinterpret_cast<const char*>(text.data()), &end, 10);
    if (*end != ',') {
        return false;
    }
    const u64 receivedId = strtoull(end + 1, &end, 10);
    if (id == 0 || receivedId != id) {
        return false;
    }
    if (*end != ',') {
        return false;
    }
    const u32 receivedVersion = strtoul(end + 1, &end, 10);
    if (receivedVersion == 0 ? version < 2 : version < 2 || version == receivedVersion) {
        *newVersion = receivedVersion;
        if (receivedLatest > *latest) {
            *latest = receivedLatest;
        }
        return true;
    }
    return false;
}

// 0x710157ec40
void JobDataStoreCheckNotification::Unk_157ec40() {
    if (Unk_Context() == nullptr) {
        Complete(Unk_15bbc10(0x80010004));
        return;
    }
    if (m_context.m_state == 2) {
        if (!Unk_Parse(m_received, field_1d8, m_version, &m_version, &field_1c0)) {
            m_isInvalid = true;
        }
        Complete(Unk_15bbc10(0x10001));
        return;
    }
    Unk_15bbc10 result = m_context.GetResult();
    if (m_isTooLong) {
        Unk_15cc060(Step(&JobDataStoreCheckNotification::Unk_157e1a0, ""));
        return;
    }
    if (Unk_Is(result, 0x80050018)) {
        result = Unk_15bbc10(0x80690004);
    } else if (Unk_Is(result, 0x80010012)) {
        result = Unk_15bbc10(0x80690009);
    }
    Complete(result);
}

// 0x710157ef80
void JobDataStoreCheckNotification::vf14(void* arg) {
    Unk_157ef80_Request* request = static_cast<Unk_157ef80_Request*>(arg);
    if (Unk_Context() == nullptr) {
        Complete(Unk_15bbc10(0x80010004));
        return;
    }
    request->field_c = field_f0;
    if (!m_info.m_88.empty()) {
        request->vf22(m_info.m_88.data(), m_info.m_88.size());
    }
}

// 0x710157f0b0
void JobDataStoreCheckNotification::vf15(Unk_1580450_arg1* /*response*/, u32 status) {
    m_status = status;
}

// 0x710157f0d0: at most 0x80 bytes.
bool JobDataStoreCheckNotification::vf16(const void* data, size_t size) {
    if (Unk_Context() == nullptr) {
        Complete(Unk_15bbc10(0x80010004));
        return false;
    }
    if (m_received.size() + size > 0x80) {
        Unk_15c90e0(&m_context);
        m_isTooLong = true;
        return false;
    }
    const u8* bytes = static_cast<const u8*>(data);
    m_received.insert(m_received.end(), bytes, bytes + size);
    return true;
}

}  // namespace nex
}  // namespace nn

// 0x7101591c20
u64 Unk_1591c20::vf3(u32 /*arg1*/, u32 /*arg2*/, u32 /*arg3*/, bool* done) {
    *done = true;
    return 0;
}
