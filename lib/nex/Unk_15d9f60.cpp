// Scope: common
//
// NEX 4.6.8: the job that connects a stream to a station ("JobConnectEndPoint";
// vtable 0x7102450be8), and the call that starts one.
#include <nn/nex/InstanceTable.h>
#include <nn/nex/StationURL.h>
#include <nn/nex/Unk_15bbc10.h>
#include <nn/nex/qList.h>

#include "Unk_1580450.h"
#include "Unk_244f928.h"

// 0x7101618500: an address's host.
u32 Unk_1618500(void* address);
bool Unk_15c5370(nn::nex::ProtocolCallContext* context);
// 0x71015c5460: adds a job to the core's scheduler.
void Unk_15c5460(Unk_Core* core, nn::nex::Job* job, bool first);
// 0x71015bbbe0: a result that isn't one yet.
void Unk_15bbbe0(Unk_15bbc10* self);
struct Unk_15d9f60_NoResult : Unk_15bbc10 {
    Unk_15d9f60_NoResult() { Unk_15bbbe0(this); }
    using Unk_15bbc10::operator=;
};

struct Unk_244fdd0 {
    // 0x71015d3150
    Unk_244fdd0(void* lock, u64 name);

    u8 _0[0x20];
};

// Who the stations connect to, as far as the job uses it.
struct Unk_15d9f60_Streams {
    u8 _0[0x10];
    u8 field_10[0x48];  // a lock
    nn::nex::InetAddress field_58;
    u8 _e8[0x40];
    bool field_128;
    bool field_129;
    u32 field_12c;
};
PKMN_OFFSET_ASSERT(Unk_15d9f60_Streams, field_58, 0x58);
PKMN_OFFSET_ASSERT(Unk_15d9f60_Streams, field_128, 0x128);
PKMN_OFFSET_ASSERT(Unk_15d9f60_Streams, field_12c, 0x12c);

typedef nn::nex::qList<nn::nex::StationURL> Unk_15d9f60_Urls;

class Unk_2450be8 : public nn::nex::StepSequenceJob {
public:
    Unk_2450be8(u32 type, Unk_15d9f60_Streams* streams, u32 callId,
                nn::nex::RefCountedObject* a4, nn::nex::RefCountedObject* a5,
                const Unk_15d9f60_Urls& urls, u64 a7, u32 timeout, bool a9);
    ~Unk_2450be8() override;

    void Unk_15da380();
    void Unk_15da3f0();
    void Unk_15da450();
    void Unk_15da4d0();

    Unk_244fdd0 field_a0;
    u64 field_c0;
    Unk_15d9f60_NoResult m_result;
    Unk_15d9f60_Streams* m_streams;
    u64 field_e8;
    u32 m_timeout;
    nn::nex::qList<Step> m_steps;  // what is left to try
    u32 field_110;
    Unk_244f928 field_118;
    Unk_244f928 field_1a8;
    u32 m_callId;
    nn::nex::RefCountedObject* field_240;
    nn::nex::RefCountedObject* field_248;
    u64 field_250;
    u64 field_258;
    Unk_15d9f60_Urls m_urls;
    bool field_278;
    nn::nex::InetAddress field_280;
    u16 field_310;
    Unk_15d9f60_Urls::iterator m_url;  // the one that's tried
    bool field_320;
    bool field_321;
    u64 field_328;
    u64 field_330;
    u64 field_338;
    u64 field_340;
    u64 field_348;
};
PKMN_OFFSET_ASSERT(Unk_2450be8, field_a0, 0xa0);
PKMN_OFFSET_ASSERT(Unk_2450be8, m_result, 0xc8);
PKMN_OFFSET_ASSERT(Unk_2450be8, m_steps, 0xf8);
PKMN_OFFSET_ASSERT(Unk_2450be8, field_118, 0x118);
PKMN_OFFSET_ASSERT(Unk_2450be8, m_callId, 0x238);
PKMN_OFFSET_ASSERT(Unk_2450be8, m_urls, 0x260);
PKMN_OFFSET_ASSERT(Unk_2450be8, m_url, 0x318);
PKMN_SIZE_ASSERT(Unk_2450be8, 0x350);

// 0x71015d9f60
Unk_2450be8::Unk_2450be8(u32 type, Unk_15d9f60_Streams* streams, u32 callId,
                         nn::nex::RefCountedObject* a4, nn::nex::RefCountedObject* a5,
                         const Unk_15d9f60_Urls& urls, u64 a7, u32 timeout, bool a9)
    : StepSequenceJob(type), field_a0(streams->field_10, reinterpret_cast<u64>("JobConnectEndPoint")),
      field_c0(0), m_streams(streams), field_e8(0), m_timeout(timeout), field_110(0),
      m_callId(callId), field_240(a4), field_248(a5), field_250(a7), field_258(0), m_urls(urls),
      field_278(false), field_310(0), m_url(m_urls.end()), field_320(a9), field_321(false),
      field_328(0), field_330(0), field_338(0), field_340(0), field_348(0) {
    field_98 = 0x4000;
    if (field_240 != nullptr) {
        field_240->AddRef();
    }
    if (field_248 != nullptr) {
        field_248->AddRef();
    }
    m_result = Unk_15bbc10(0x10001);
    if (m_streams->field_128) {
        m_steps.push_back(Step(&Unk_2450be8::Unk_15da380, ""));
    }
    if (m_streams->field_129 &&
        (Unk_1618500(&m_streams->field_58) != 0 || !m_streams->field_128)) {
        m_steps.push_back(Step(&Unk_2450be8::Unk_15da3f0, ""));
    }
    if (!m_urls.empty()) {
        Unk_15cc060(Step(&Unk_2450be8::Unk_15da4d0, ""));
    } else {
        Unk_15cc060(Step(&Unk_2450be8::Unk_15da450, ""));
    }
}

inline Unk_Core* Unk_GetCore() {
    Unk_Instance* instance = GetInstance();
    return instance != nullptr && instance->m_holder != nullptr ? instance->m_holder->m_core
                                                                : nullptr;
}

// 0x71015d7320: starts the job for the call; false if the call can't be made.
bool Unk_15d7320(void* a0, void* a1, u64 a2, u64 a3, void* urls, u64 a5, u32 timeout, bool a7, u64 out) {
    auto* streams = static_cast<Unk_15d9f60_Streams*>(a0);
    auto* context = static_cast<nn::nex::ProtocolCallContext*>(a1);
    Unk_ScopedCoreLock lock;
    if (!Unk_15c5370(context)) {
        return false;
    }
    auto* job = new Unk_2450be8(streams->field_12c, streams, context->m_callId,
                                reinterpret_cast<nn::nex::RefCountedObject*>(a2),
                                reinterpret_cast<nn::nex::RefCountedObject*>(a3),
                                *static_cast<Unk_15d9f60_Urls*>(urls), a5, timeout, a7);
    Unk_15c5460(Unk_GetCore(), job, false);
    if (out != 0) {
        *reinterpret_cast<Unk_2450be8**>(out) = job;
    }
    return true;
}
