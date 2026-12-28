#pragma once
// NEX 4.6.8's job that connects a stream to a station ("JobConnectEndPoint";
// vtable 0x7102450be8): it tries the station's URLs one after the other.
// Placeholder names.
#include <nn/nex/InstanceTable.h>
#include <nn/nex/StationURL.h>
#include <nn/nex/Unk_15bbc10.h>
#include <nn/nex/qList.h>

#include "Unk_1580450.h"
#include "Unk_244f928.h"

// 0x71015bbbe0: a result that isn't one yet.
void Unk_15bbbe0(Unk_15bbc10* self);
struct Unk_15d9f60_NoResult : Unk_15bbc10 {
    Unk_15d9f60_NoResult() { Unk_15bbbe0(this); }
    using Unk_15bbc10::operator=;
};

struct Unk_Time {
    Unk_Time() : m_value(0) {}
    Unk_Time(const Unk_Time& other) : m_value(other.m_value) {}

    u64 m_value;
};
inline bool operator<(const Unk_Time& a, const Unk_Time& b) { return a.m_value < b.m_value; }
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

    // the steps
    void Unk_15da380();
    void Unk_15da3f0();
    void Unk_15da450();
    void Unk_15da4d0();
    void Unk_15daa60(bool ok);
    void Unk_15db100();
    void Unk_15db1b0();
    bool Unk_15db3d0(nn::nex::StationURL& url);
    void Unk_15db4e0();
    void Unk_15db580();
    void Unk_15db9c0();
    void Unk_15dc8d0();
    void Unk_15dc9f0();
    bool Unk_15dc500();
    // Gives the URL that's tried its own address back.
    void Unk_Restore() {
        if (field_310 != 0) {
            m_url->SetAddress(field_280);
            m_url->SetPort(field_310);
            field_280.Unk_1618170();
            field_310 = 0;
        }
    }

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
    Unk_Time field_258;  // when it stops waiting for an answer
    Unk_15d9f60_Urls m_urls;
    bool field_278;
    nn::nex::InetAddress field_280;
    u16 field_310;
    Unk_15d9f60_Urls::iterator m_url;  // the one that's tried
    bool field_320;
    bool field_321;
    u64 field_328;
    u32 m_kind;
    u32 m_reason;
    nn::nex::qVector<u32> m_ids;  // the stations that didn't answer
};
PKMN_OFFSET_ASSERT(Unk_2450be8, field_a0, 0xa0);
PKMN_OFFSET_ASSERT(Unk_2450be8, m_result, 0xc8);
PKMN_OFFSET_ASSERT(Unk_2450be8, m_steps, 0xf8);
PKMN_OFFSET_ASSERT(Unk_2450be8, field_118, 0x118);
PKMN_OFFSET_ASSERT(Unk_2450be8, m_callId, 0x238);
PKMN_OFFSET_ASSERT(Unk_2450be8, m_urls, 0x260);
PKMN_OFFSET_ASSERT(Unk_2450be8, m_url, 0x318);
PKMN_SIZE_ASSERT(Unk_2450be8, 0x350);
PKMN_OFFSET_ASSERT(Unk_2450be8, field_280, 0x280);
PKMN_OFFSET_ASSERT(Unk_2450be8, m_ids, 0x338);
PKMN_SIZE_ASSERT(Unk_Time, 0x8);
PKMN_SIZE_ASSERT(Unk_244fdd0, 0x20);
