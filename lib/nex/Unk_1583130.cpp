// Scope: common
//
// NEX 4.6.8's DataStore client: the job that posts an object (a
// StepSequenceJob, as Unk_1585020.h's), for both versions of the API: its
// arguments, the call that prepares the post, the one that completes it, and
// its result. No RTTI name: placeholders.
#include <algorithm>

#include "Unk_1585020.h"
#include "Unk_158c550.h"

void Unk_15835b0(void* job, void* result);
void Unk_1584610(void* job, void* result);
void Unk_15896b0(void* job, void* result);

// The parameters of the call that completes the post in each version
// (vtables 0x710244c658 and 0x710244c738).
class Unk_244c658_Base : public nn::nex::RootObject {
public:
    bool field_8 = false;
    u32 m_dataId;
    bool m_success;
};
class Unk_244c658 : public Unk_244c658_Base {};
class Unk_244c738_Base : public nn::nex::RootObject {
public:
    bool field_8 = false;
    u64 m_dataId;
    bool m_success;
};
class Unk_244c738 : public Unk_244c738_Base {};
// and of the one that completes an update of an object's data (vtable 0x710244cab8)
class Unk_244cab8_Base : public nn::nex::RootObject {
public:
    bool field_8 = false;
    u64 field_10;
    u32 field_18;
    bool m_success;
};
class Unk_244cab8 : public Unk_244cab8_Base {};

// The parameter of the call that prepares the post (0x710158c8a0 and 0x710158c550
// copy it).
struct Unk_1583130_Param {
    u8 _0[0xc];
    u32 m_size;
    u8 _10[0xb8];
    u32 m_flags;
};
PKMN_OFFSET_ASSERT(Unk_1583130_Param, m_flags, 0xc8);

// What the preparing call answers (N2nn3nex27_DDL_DataStoreReqPostInfoV1E for
// version 0): the object's ID, and where to post it with which headers and form.
template <class DataId>
struct Unk_1583130_Info {
    void* m_vtable;
    bool field_8;
    DataId m_dataId;
    nn::nex::String m_url;
    nn::nex::qVector<u8> field_38;
    nn::nex::qVector<u8> field_50;
    nn::nex::qVector<u8> field_68;
};
PKMN_SIZE_ASSERT(Unk_1583130_Info<u32>, 0x80);
PKMN_SIZE_ASSERT(Unk_1583130_Info<u64>, 0x88);

// The request that posts the data (its vtable: 0x710244b718).
class Unk_244b718 : public nn::nex::RootObject {
public:
    Unk_244b718(u32 callId, nn::nex::qVector<u8>* a2, nn::nex::qVector<u8>* a3,
                nn::nex::qVector<u8>* a4, u32 a5, u64 a6, u64 a7, u64 a8, const void* data,
                size_t size, u64 a11)
        : m_callId(callId), field_10(a2), field_18(a3), field_20(a4), field_28(a5), field_30(a6),
          field_38(a7), field_40(a8), m_data(data), m_size(size), field_58(a11), field_60(0),
          field_68(0), field_70(0), field_78(0), field_80(0), field_88(0), field_90(0),
          field_98(false) {}
    ~Unk_244b718() override;

    u32 m_callId;
    nn::nex::qVector<u8>* field_10;
    nn::nex::qVector<u8>* field_18;
    nn::nex::qVector<u8>* field_20;
    u32 field_28;
    u64 field_30;
    u64 field_38;
    u64 field_40;
    const void* m_data;
    size_t m_size;
    u64 field_58;
    u64 field_60;
    u64 field_68;
    u64 field_70;
    u64 field_78;
    u64 field_80;
    u64 field_88;
    u64 field_90;
    bool field_98;
};
PKMN_SIZE_ASSERT(Unk_244b718, 0xa0);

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
// 0x71016418e0
Unk_15bbc10 Unk_16418e0_call(void* self, void* context, u64 url, u64 request, u64 a5);
inline Unk_15bbc10 Unk_16418e0(Unk_2455720* self, nn::nex::ProtocolCallContext* context,
                               const nn::nex::String& url, Unk_244b718* request, u64 a5) {
    return Unk_16418e0_call(self, context, reinterpret_cast<u64>(&url),
                            reinterpret_cast<u64>(request), a5);
}

struct Unk_1583130_Client {
    virtual void vf0();
    virtual void vf1();
    virtual void vf2();
    virtual void vf3();
    virtual void vf4();
    virtual void vf5();
    virtual bool vf6(nn::nex::ProtocolCallContext* context, const void* param, void* info);
    virtual bool vf7(nn::nex::ProtocolCallContext* context, const void* param, void* info);
    virtual bool vf8(nn::nex::ProtocolCallContext* context, const Unk_244c738& param);
    virtual bool vf9(nn::nex::ProtocolCallContext* context, const Unk_244c658& param);
    virtual void vf10();
    virtual bool vf11(nn::nex::ProtocolCallContext* context, const void* param, void* info);
    virtual bool vf12(nn::nex::ProtocolCallContext* context, const Unk_244cab8& param);
};

template <int Version>
struct Unk_1583130_Traits;
template <>
struct Unk_1583130_Traits<0> {
    typedef Unk_244c658 Param;
    typedef u32 DataId;
    // the job's members from +0x1b8
    struct Members {
        Unk_1583130_Param m_param;
        u8 _cc[0x3c];
        u32* m_dataIdOut;
        Unk_1583130_Info<u32> m_info;
        void* m_copy;
        const void* m_data;
        Unk_15bbc10 m_result;
        Unk_244b718* m_request;
    };
    static void Copy(Unk_1583130_Param* to, const Unk_1583130_Param& from) {
        typedef nn::nex::_DDL_DataStorePreparePostParamV1 Class;
        *reinterpret_cast<Class*>(to) = reinterpret_cast<const Class&>(from);
    }
    static bool Prepare(Unk_1583130_Client* client, nn::nex::ProtocolCallContext* context,
                        const Unk_1583130_Param& param, void* info) {
        return client->vf7(context, &param, info);
    }
    static bool Call(Unk_1583130_Client* client, nn::nex::ProtocolCallContext* context,
                     const Param& param) {
        return client->vf9(context, param);
    }
    static void Complete(void* job, Unk_15bbc10* result) { Unk_15835b0(job, result); }
};
template <>
struct Unk_1583130_Traits<1> {
    typedef Unk_244c738 Param;
    typedef u64 DataId;
    struct Members {
        Unk_1583130_Param m_param;
        u8 _cc[0x64];
        u64* m_dataIdOut;
        Unk_1583130_Info<u64> m_info;
        void* m_copy;
        const void* m_data;
        Unk_15bbc10 m_result;
        Unk_244b718* m_request;
    };
    static void Copy(Unk_1583130_Param* to, const Unk_1583130_Param& from) {
        typedef Unk_158c550 Class;
        *reinterpret_cast<Class*>(to) = reinterpret_cast<const Class&>(from);
    }
    static bool Prepare(Unk_1583130_Client* client, nn::nex::ProtocolCallContext* context,
                        const Unk_1583130_Param& param, void* info) {
        return client->vf6(context, &param, info);
    }
    static bool Call(Unk_1583130_Client* client, nn::nex::ProtocolCallContext* context,
                     const Param& param) {
        return client->vf8(context, param);
    }
    static void Complete(void* job, Unk_15bbc10* result) { Unk_1584610(job, result); }
};
// The parameter of the call that prepares the update of an object's data (vtable
// 0x710244ca18).
class Unk_244ca18_Base : public nn::nex::RootObject {
public:
    Unk_244ca18_Base& operator=(const Unk_244ca18_Base& other) {
        field_8 = other.field_8;
        field_10 = other.field_10;
        m_size = other.m_size;
        field_20 = other.field_20;
        field_28 = other.field_28;
        return *this;
    }

    u8 field_8;
    u64 field_10;
    u32 m_size;
    u64 field_20;
    nn::nex::qVector<nn::nex::String> field_28;
};
class Unk_244ca18 : public Unk_244ca18_Base {};
PKMN_OFFSET_ASSERT(Unk_244ca18, field_28, 0x28);
PKMN_SIZE_ASSERT(Unk_244ca18, 0x40);

// The job that updates an object's data: the same steps with other calls.
template <>
struct Unk_1583130_Traits<2> {
    typedef Unk_244ca18 Param;
    typedef u32 DataId;
    struct Members {
        Param m_param;
        Unk_1583130_Info<u32> m_info;
        void* m_copy;
        const void* m_data;
        Unk_15bbc10 m_result;
        Unk_244b718* m_request;
    };
    static bool Prepare(Unk_1583130_Client* client, nn::nex::ProtocolCallContext* context,
                        const Param& param, void* info) {
        return client->vf11(context, &param, info);
    }
    static void Complete(void* job, Unk_15bbc10* result) { Unk_15896b0(job, result); }
};

template <int Version>
class Unk_1583130 : public nn::nex::StepSequenceJob {
public:
    typedef Unk_1583130_Traits<Version> Traits;

    // the call's arguments
    Unk_15bbc10 Unk_1583130_Start(u32 callId, Unk_1583130_Client* client,
                                  const Unk_1583130_Param& param, u32 a4, bool a5, u64 a6, u64 a7,
                                  u64 a8, u32 a9, u32 a10, typename Traits::DataId* a11, u64 a12,
                                  u64 a13, const void* data, bool copy);

    // the call's arguments, for the update of an object
    Unk_15bbc10 Unk_1589200(u32 callId, Unk_1583130_Client* client,
                            const typename Traits::Param& param, u32 a4, bool a5, u64 a6, u64 a7,
                            u64 a8, u32 a9, u32 a10, u64 a11, u64 a12, const void* data, bool copy);

    // the steps
    void Unk_15833e0();
    void Unk_1583700();
    void Unk_1583a80();
    void Unk_1583d60();

    nn::nex::ProtocolCallContext* Unk_Context() {
        return Unk_15c5e40(Unk_CallContexts(), m_callId);
    }
    void Complete(const Unk_15bbc10& result) {
        Traits::Complete(this, const_cast<Unk_15bbc10*>(&result));
    }

    u32 m_callId;
    Unk_1583130_Client* m_client;
    Unk_2455720* field_b0;
    bool field_b8;
    u64 field_c0;
    u64 field_c8;
    u64 field_d0;
    u32 field_d8;
    u32 field_dc;
    u32 field_e0;
    u64 field_e8;
    u64 field_f0;
    nn::nex::ProtocolCallContext m_context;
    typename Traits::Members m;
};
PKMN_OFFSET_ASSERT(Unk_1583130<0>, m_context, 0xf8);
PKMN_OFFSET_ASSERT(Unk_1583130<0>, m.m_param.m_flags, 0x280);
PKMN_OFFSET_ASSERT(Unk_1583130<0>, m.m_info.m_dataId, 0x2d4);
PKMN_OFFSET_ASSERT(Unk_1583130<0>, m.m_result, 0x358);
PKMN_OFFSET_ASSERT(Unk_1583130<1>, m.m_param.m_flags, 0x280);
PKMN_OFFSET_ASSERT(Unk_1583130<1>, m.m_info.m_dataId, 0x300);
PKMN_OFFSET_ASSERT(Unk_1583130<1>, m.m_result, 0x388);
PKMN_OFFSET_ASSERT(Unk_1583130<2>, m.m_param.m_size, 0x1d0);
PKMN_OFFSET_ASSERT(Unk_1583130<2>, m.m_info, 0x1f8);
PKMN_OFFSET_ASSERT(Unk_1583130<2>, m.m_result, 0x288);
PKMN_OFFSET_ASSERT(Unk_1583130<2>, m.m_request, 0x2a0);

inline bool Unk_Is(const Unk_15bbc10& result, u32 code) {
    return Unk_15bbc70_check(reinterpret_cast<const Unk_15bbc70*>(&result), &code);
}

// 0x7101583130, 0x7101584190: with `copy`, the job keeps the data itself.
template <int Version>
Unk_15bbc10 Unk_1583130<Version>::Unk_1583130_Start(
    u32 callId, Unk_1583130_Client* client, const Unk_1583130_Param& param, u32 a4, bool a5, u64 a6,
    u64 a7, u64 a8, u32 a9, u32 a10, typename Traits::DataId* a11, u64 a12, u64 a13,
    const void* data, bool copy) {
    Unk_ScopedCoreLock lock;
    m_callId = callId;
    m_client = client;
    field_b0 = new Unk_2455720;
    field_e8 = a12;
    Traits::Copy(&m.m_param, param);
    field_b8 = a5;
    field_c0 = a6;
    field_c8 = a7;
    field_d0 = a8;
    field_d8 = a4;
    field_dc = a9;
    field_e0 = a10;
    field_f0 = a13;
    m.m_dataIdOut = a11;
    if (data != nullptr) {
        if (copy) {
            m.m_copy = Unk_15b9340(param.m_size);
            memcpy(m.m_copy, data, param.m_size);
        } else {
            m.m_data = data;
        }
    }
    nn::nex::ProtocolCallContext* context = Unk_Context();
    m_context.Unk_1633d10(context->field_b8);
    this->Unk_15cc060(Step(&Unk_1583130::Unk_15833e0, ""));
    return Unk_MakeResult(true);
}

// 0x7101589200
template <>
Unk_15bbc10 Unk_1583130<2>::Unk_1589200(u32 callId, Unk_1583130_Client* client,
                                        const Unk_244ca18& param, u32 a4, bool a5, u64 a6, u64 a7,
                                        u64 a8, u32 a9, u32 a10, u64 a11, u64 a12, const void* data,
                                        bool copy) {
    Unk_ScopedCoreLock lock;
    m_callId = callId;
    m_client = client;
    field_b0 = new Unk_2455720;
    field_e8 = a11;
    m.m_param = param;
    field_b8 = a5;
    field_c0 = a6;
    field_c8 = a7;
    field_d0 = a8;
    field_d8 = a4;
    field_dc = a9;
    field_e0 = a10;
    field_f0 = a12;
    if (data != nullptr) {
        if (copy) {
            m.m_copy = Unk_15b9340(param.m_size);
            memcpy(m.m_copy, data, param.m_size);
        } else {
            m.m_data = data;
        }
    }
    nn::nex::ProtocolCallContext* context = Unk_Context();
    m_context.Unk_1633d10(context->field_b8);
    this->Unk_15cc060(Step(&Unk_1583130::Unk_15833e0, ""));
    return Unk_MakeResult(true);
}

template <>
void Unk_1583130<2>::Unk_1583a80();
template <>
void Unk_1583130<2>::Unk_1583d60();

// 0x71015833e0, 0x7101584440: prepares the post.
template <int Version>
void Unk_1583130<Version>::Unk_15833e0() {
    if (Unk_Context() == nullptr) {
        Complete(Unk_15bbc10(0x80010004));
        return;
    }
    Unk_15c9c60(&m_context);
    if (Traits::Prepare(m_client, &m_context, m.m_param, &m.m_info)) {
        Unk_15cbf00(Unk_CallContexts(), m_callId, m_context.m_callId);
        Unk_15ce0f0(reinterpret_cast<u64>(this), 2);
        Unk_15cc0b0(this, &m_context,
                    reinterpret_cast<u64>(new Step(&Unk_1583130::Unk_1583700, "")));
    } else {
        Complete(Unk_15bbc10(0x8001000d));
    }
}

// 0x7101583700, 0x7101584760: posts the data.
template <int Version>
void Unk_1583130<Version>::Unk_1583700() {
    if (Unk_Context() == nullptr) {
        Complete(Unk_15bbc10(0x80010004));
        return;
    }
    if (m_context.m_state != 2) {
        Complete(m_context.GetResult());
        return;
    }
    Unk_15c9c60(&m_context);
    m.m_request = new Unk_244b718(
        m_callId, &m.m_info.field_38, &m.m_info.field_50, &m.m_info.field_68, field_d8, field_c0,
        field_c8, field_d0, m.m_copy != nullptr ? m.m_copy : m.m_data, m.m_param.m_size, field_e8);
    nn::nex::String url =
        Unk_15bce60(m.m_info.m_url, "http://") != 0 && Unk_15bce60(m.m_info.m_url, "https://") != 0
            ? (field_b8 ? "https://" : "http://") + m.m_info.m_url
            : nn::nex::String(m.m_info.m_url);
    // at least field_e0 ms, or a second for each field_dc bytes
    s32 timeout = 0x7fffffff;
    if (field_dc != 0) {
        s32 minimum = field_e0;
        timeout = m.m_param.m_size / field_dc * 1000;
        if (timeout < minimum) {
            timeout = minimum;
        }
    }
    m_context.field_88 = Unk_15bead0(timeout).m_value;
    if (Unk_ToBool(static_cast<s32>(
                       Unk_16418e0(field_b0, &m_context, url, m.m_request, field_f0).m_code) >= 0)) {
        Unk_15cbf00(Unk_CallContexts(), m_callId, m_context.m_callId);
        Unk_15ce0f0(reinterpret_cast<u64>(this), 2);
        Unk_15cc0b0(this, &m_context,
                    reinterpret_cast<u64>(new Step(&Unk_1583130::Unk_1583a80, "")));
    } else {
        Complete(Unk_15bbc10(0x8001000d));
    }
}

// 0x7101583a80, 0x7101584ae0: the upload is done.
template <int Version>
void Unk_1583130<Version>::Unk_1583a80() {
    if (Unk_Context() == nullptr) {
        Complete(Unk_15bbc10(0x80010004));
        return;
    }
    if (m_context.m_state != 2) {
        Unk_15bbc10 result = m_context.GetResult();
        if (Unk_Is(result, 0x80050018)) {
            result = Unk_15bbc10(0x80690004);
        } else if (Unk_Is(result, 0x80010012)) {
            result = Unk_15bbc10(0x80690009);
        }
        m.m_result = result;
    }
    if (m.m_param.m_flags & 0x40) {
        Complete(m.m_result);
        return;
    }
    Unk_15c9c60(&m_context);
    typename Traits::Param param;
    param.m_dataId = m.m_info.m_dataId;
    param.m_success = Unk_ToBool(static_cast<s32>(m.m_result.m_code) >= 0) != nullptr;
    if (Traits::Call(m_client, &m_context, param)) {
        Unk_15cbf00(Unk_CallContexts(), m_callId, m_context.m_callId);
        Unk_15ce0f0(reinterpret_cast<u64>(this), 2);
        Unk_15cc0b0(this, &m_context,
                    reinterpret_cast<u64>(new Step(&Unk_1583130::Unk_1583d60, "")));
    } else {
        Complete(Unk_ToBool(static_cast<s32>(m.m_result.m_code) >= 0) ? m.m_result
                                                                      : Unk_15bbc10(0x8001000d));
    }
}

// 0x7101583d60, 0x7101584dc0: the post is complete.
template <int Version>
void Unk_1583130<Version>::Unk_1583d60() {
    if (Unk_Context() == nullptr) {
        Complete(Unk_15bbc10(0x80010004));
        return;
    }
    if (!Unk_ToBool(static_cast<s32>(m.m_result.m_code) >= 0)) {
        Complete(m.m_result);
        return;
    }
    Complete(m_context.m_state == 2 ? Unk_15bbc10(0x10001) : m_context.GetResult());
}

// The upload of an update is done.
// 0x7101589b70
template <>
void Unk_1583130<2>::Unk_1583a80() {
    if (Unk_Context() == nullptr) {
        Complete(Unk_15bbc10(0x80010004));
        return;
    }
    if (m_context.m_state != 2) {
        m.m_result = m_context.GetResult();
    }
    Unk_15c9c60(&m_context);
    Unk_244cab8 param;
    param.field_18 = m.m_info.m_dataId;
    param.field_10 = m.m_param.field_10;
    param.m_success = Unk_ToBool(static_cast<s32>(m.m_result.m_code) >= 0) != nullptr;
    if (m_client->vf12(&m_context, param)) {
        Unk_15cbf00(Unk_CallContexts(), m_callId, m_context.m_callId);
        Unk_15ce0f0(reinterpret_cast<u64>(this), 2);
        Unk_15cc0b0(this, &m_context,
                    reinterpret_cast<u64>(new Step(&Unk_1583130::Unk_1583d60, "")));
    } else {
        Complete(Unk_15bbc10(0x8001000d));
    }
}

// The update is complete.
// 0x7101589db0
template <>
void Unk_1583130<2>::Unk_1583d60() {
    if (Unk_Context() == nullptr) {
        Complete(Unk_15bbc10(0x80010004));
        return;
    }
    if (m_context.m_state != 2) {
        Unk_15bbc10 result = m_context.GetResult();
        if (Unk_Is(result, 0x80050018)) {
            result = Unk_15bbc10(0x80690004);
        } else if (Unk_Is(result, 0x80010012)) {
            result = Unk_15bbc10(0x80690009);
        }
        Complete(result);
        return;
    }
    if (!Unk_ToBool(static_cast<s32>(m.m_result.m_code) >= 0)) {
        Complete(m.m_result);
        return;
    }
    Complete(Unk_15bbc10(0x10001));
}

template class Unk_1583130<0>;
template class Unk_1583130<1>;
// 0x71015894e0
template void Unk_1583130<2>::Unk_15833e0();
// 0x71015897f0
template void Unk_1583130<2>::Unk_1583700();

// 0x7101593120
template void std::vector<Unk_240d118, nn::nex::MemAllocator<Unk_240d118>>::assign<Unk_240d118*>(Unk_240d118*, Unk_240d118*);
