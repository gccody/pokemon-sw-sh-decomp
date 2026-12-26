// Scope: common
//
// NEX 4.6.8: a job that waits for a call and then for a connection with one of
// the stations of a list (vtable 0x7102450e20).
#include <list>

#include <nn/nex/InstanceTable.h>
#include <nn/nex/StationURL.h>
#include <nn/nex/Unk_15bbc10.h>

#include "core/Pacer.h"
#include "Unk_1580450.h"
#include "Unk_244f928.h"

namespace nn { namespace nex { struct CallContext; } }
struct Unk_15dff90_Self;
struct Unk_15dc270_Self;
// 0x71015c5370: whether the context can make a call.
bool Unk_15c5370(nn::nex::ProtocolCallContext* context);
void Unk_15ce0f0(u64 job, u32 state);
void Unk_15cbf00(void* contexts, u32 callId, u32 other);
void Unk_15c95d0(nn::nex::CallContext* context, u32 state, Unk_15bbc10 result, bool a3);
// 0x71015dff90: the number of the station with the ID, -1 for none.
u32 Unk_15dff90(Unk_15dff90_Self* self, u32 id);
bool Unk_15dc270(Unk_15dc270_Self* self, void* url);
void Unk_15df400(Unk_15dff90_Self* self, nn::nex::StationURL* url);
// 0x71015ea560: a field of the URL as a number, or `other` without it.
u64 Unk_15ea560(void* url, u64 name, u64 other);

class Unk_2450d00 {
public:
    static void operator delete(void* p) { Unk_15b6e10(p); }

    // 0x71015de4c0 (D2), 0x71015de510 (D0)
    virtual ~Unk_2450d00() {}

    nn::nex::String field_8;
    u16 field_30;
    nn::nex::String field_38;
    struct {
        u16 field_60;
        u32 field_64;
        u32 field_68;
        u16 field_6c;
    };
    bool field_70;
};
PKMN_OFFSET_ASSERT(Unk_2450d00, field_38, 0x38);
PKMN_OFFSET_ASSERT(Unk_2450d00, field_6c, 0x6c);
PKMN_SIZE_ASSERT(Unk_2450d00, 0x78);

using Unk_StationURLList = std::list<nn::nex::StationURL, nn::nex::MemAllocator<nn::nex::StationURL>>;

// What sends to the stations.
class Unk_15e5160_Sender {
public:
    virtual void vf0();
    virtual void vf1();
    virtual void vf2();
    virtual void vf3();
    virtual void vf4();
    virtual void vf5(Unk_StationURLList* urls, nn::nex::StationURL* url);
    virtual void vf6(Unk_244f928* call, const nn::nex::InetAddress& address, u32 a3);
};

struct Unk_15e5160_Stations {
    u32 Unk_Find(const nn::nex::StationURL& url) {
        return Unk_15dff90(reinterpret_cast<Unk_15dff90_Self*>(this),
                           Unk_15ea560(const_cast<nn::nex::StationURL*>(&url), reinterpret_cast<u64>("RVCID"), 0));
    }

    u8 _0[0x10];
    Unk_15e5160_Sender* field_10;
};
struct Unk_15e5160_Object {
    u8 _0[0x148];
    Unk_2450d00 field_148;
};
struct Unk_15e5160_Transport {
    u8 _0[0xe8];
    Unk_15e5160_Object* field_e8;
    u8 _f0[0xa8];
    Unk_15e5160_Stations* field_198;
};
struct Unk_15e5160_Holder {
    u8 _0[0x10];
    Unk_15e5160_Transport* field_10;
};
extern const s32 Unk_2450f68;

inline Unk_Time operator+(const Unk_Time& a, u64 b) { return a.m_value + b; }
inline bool operator>(const Unk_Time& a, const Unk_Time& b) { return a.m_value > b.m_value; }

inline Unk_15e5160_Transport* Unk_GetTransport() { return Unk_GetSingleton<Unk_15e5160_Holder, 1>()->field_10; }
inline bool Unk_HasTransport() {
    auto* holder = Unk_GetSingleton<Unk_15e5160_Holder, 1>();
    return holder != nullptr && holder->field_10 != nullptr;
}
inline Unk_15e5160_Object* Unk_GetObject() {
    auto* holder = Unk_GetSingleton<Unk_15e5160_Holder, 1>();
    return holder != nullptr && holder->field_10 != nullptr ? holder->field_10->field_e8 : nullptr;
}

class Unk_2450e10 : public nn::nex::StepSequenceJob {
public:
    Unk_2450e10(nn::nex::ProtocolCallContext* context, const Unk_StationURLList& urls, const nn::nex::StationURL& url);
    // 0x71015e53f0 (D2), 0x71015e54f0 (D0)
    ~Unk_2450e10() override {}

    void* Unk_Context() const { return Unk_15c5e40(Unk_CallContexts(), m_callId); }
    void Unk_Wait() {
        Unk_15ce0f0(reinterpret_cast<u64>(this), 1);
        field_44 = 50;
    }
    void Unk_Succeed(void* context) {
        Unk_15c95d0(static_cast<nn::nex::CallContext*>(context), 2, Unk_15bbc10(0x10001), true);
        Unk_15c5ee0();
    }

    void Unk_15e5160();
    void Unk_15e5520();
    void Unk_15e5620();
    void Unk_15e5a10();
    void Unk_15e5ee0();

    u32 m_callId;  // the ID of the call's context
    Unk_244f928 m_call;
    Unk_Time m_end;
    Unk_StationURLList m_urls;
    nn::nex::StationURL m_url;
};
PKMN_OFFSET_ASSERT(Unk_2450e10, m_callId, 0xa0);
PKMN_OFFSET_ASSERT(Unk_2450e10, m_call, 0xa8);
PKMN_OFFSET_ASSERT(Unk_2450e10, m_end, 0x138);
PKMN_OFFSET_ASSERT(Unk_2450e10, m_urls, 0x140);
PKMN_OFFSET_ASSERT(Unk_2450e10, m_url, 0x158);

// 0x71015e4fe0
Unk_2450e10::Unk_2450e10(nn::nex::ProtocolCallContext* context, const Unk_StationURLList& urls, const nn::nex::StationURL& url)
    : StepSequenceJob(2), m_end(0), m_urls(urls), m_url(url) {
    Unk_15c5370(context);
    m_callId = context->m_callId;
    Unk_15cc060(Step(&Unk_2450e10::Unk_15e5160, ""));
}

// 0x71015e5160: makes the call.
void Unk_2450e10::Unk_15e5160() {
    if (!Unk_HasTransport() || Unk_Context() == nullptr) {
        Unk_15cc060(Step(&Unk_2450e10::Unk_15e5520, ""));
        return;
    }
    Unk_15e5160_Sender* sender = Unk_GetTransport()->field_198->field_10;
    if (sender == nullptr) {
        Unk_15cc060(Step(&Unk_2450e10::Unk_15e5520, ""));
        return;
    }
    sender->vf6(&m_call, nn::nex::InetAddress(), 1);
    Unk_15cbf00(Unk_CallContexts(), m_callId, m_call.m_callId);
    Unk_15cc060(Step(&Unk_2450e10::Unk_15e5620, ""));
    m_end = Unk_15b8d60() + 5000;
}

// 0x71015e5520: ends the job, and the call as failed.
void Unk_2450e10::Unk_15e5520() {
    void* context = Unk_Context();
    if (context != nullptr) {
        Unk_15c95d0(static_cast<nn::nex::CallContext*>(context), 3, Unk_15bbc10(0x80010001), false);
        Unk_15c5ee0();
        return;
    }
    Unk_15c5ee0();
}

// 0x71015e5620: waits for the call.
void Unk_2450e10::Unk_15e5620() {
    void* context;
    if (Unk_GetObject() == nullptr || (context = Unk_Context()) == nullptr) {
        Unk_15cc060(Step(&Unk_2450e10::Unk_15e5520, ""));
        return;
    }
    if (Unk_GetTransport()->field_198->Unk_Find(m_urls.front()) != 0xffffffff) {
        Unk_Succeed(context);
        return;
    }
    if (Unk_15b8d60() > m_end) {
        Unk_15cc060(Step(&Unk_2450e10::Unk_15e5520, ""));
        return;
    }
    if (m_call.m_state == 2) {
        Unk_2450d00 settings = Unk_GetObject()->field_148;
        Unk_15cc060(Step(&Unk_2450e10::Unk_15e5a10, ""));
        return;
    }
    if (m_call.m_state == 3) {
        Unk_15cc060(Step(&Unk_2450e10::Unk_15e5520, ""));
    }
    Unk_Wait();
}

inline s32 Unk_GetTimeout() {
    Unk_GetSingleton<Unk_15e5160_Holder, 1>();
    return Unk_2450f68;
}

// 0x71015e5a10: connects with the station.
void Unk_2450e10::Unk_15e5a10() {
    void* context;
    if (!Unk_HasTransport() || Unk_GetObject() == nullptr || (context = Unk_Context()) == nullptr) {
        Unk_15cc060(Step(&Unk_2450e10::Unk_15e5520, ""));
        return;
    }
    Unk_15e5160_Stations* stations = Unk_GetTransport()->field_198;
    if (stations->Unk_Find(m_urls.front()) != 0xffffffff) {
        Unk_Succeed(context);
        return;
    }
    Unk_15e5160_Sender* sender = stations->field_10;
    if (sender == nullptr) {
        Unk_15cc060(Step(&Unk_2450e10::Unk_15e5520, ""));
        return;
    }
    Unk_2450d00 settings = Unk_GetObject()->field_148;
    // NON_MATCHING: the two ports' sum has its operands swapped, and the
    // settings' destructor starts between the instructions that set m_end.
    m_url.SetPort(settings.field_6c + settings.field_60);
    sender->vf5(&m_urls, &m_url);
    if (Unk_15ea560(&m_url, reinterpret_cast<u64>("probeinit"), 0) == 0) {
        Unk_15df400(reinterpret_cast<Unk_15dff90_Self*>(stations), &m_urls.front());
    }
    Unk_15cc060(Step(&Unk_2450e10::Unk_15e5ee0, ""));
    m_end = Unk_15b8d60() + Unk_GetTimeout();
}

// 0x71015e5ee0: waits for a connection with any of the stations.
void Unk_2450e10::Unk_15e5ee0() {
    void* context;
    if (!Unk_HasTransport() || (context = Unk_Context()) == nullptr || Unk_15b8d60() > m_end) {
        Unk_15cc060(Step(&Unk_2450e10::Unk_15e5520, ""));
        return;
    }
    Unk_15e5160_Stations* stations = Unk_GetTransport()->field_198;
    bool any = false;
    bool all = true;
    for (auto& url : m_urls) {
        any |= stations->Unk_Find(url) != 0xffffffff;
        all &= Unk_15dc270(reinterpret_cast<Unk_15dc270_Self*>(stations), &url);
    }
    if (any) {
        Unk_Succeed(context);
    } else if (all) {
        Unk_15cc060(Step(&Unk_2450e10::Unk_15e5520, ""));
    } else {
        Unk_Wait();
    }
}
