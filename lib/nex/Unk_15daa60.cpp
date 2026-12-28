// Scope: common
//
// NEX 4.6.8: the steps of the job that connects a stream to a station.
#include <algorithm>
#include <map>

#include "Unk_2450be8.h"

// 0x7101618500: an address's host.
u32 Unk_1618500(void* address);

namespace nn {
namespace nex {
inline bool operator==(const InetAddress& a, const InetAddress& b) {
    return a.Unk_16180e0() == b.Unk_16180e0() && a.field_88 == b.field_88;
}

inline bool operator<(const InetAddress& a, const InetAddress& b) {
    if (a.Unk_16180e0() < b.Unk_16180e0()) {
        return true;
    }
    return a.Unk_16180e0() == b.Unk_16180e0() && a.field_88 < b.field_88;
}

}  // namespace nex
}  // namespace nn

void Unk_1618200(void*, void*);
struct Unk_1616220_Value {
    nn::nex::InetAddress field_0;
    u32 field_90;
};
PKMN_OFFSET_ASSERT(Unk_1616220_Value, field_90, 0x90);
typedef std::map<nn::nex::InetAddress, Unk_1616220_Value, std::less<nn::nex::InetAddress>, nn::nex::MemAllocator<std::pair<const nn::nex::InetAddress, Unk_1616220_Value>>> Unk_1616220_Map;
struct Unk_160b230_Self_18 {
    u8 _0[0x98];
    Unk_1616220_Map field_98;
    u32 field_b0;  // what the values get
};
PKMN_OFFSET_ASSERT(Unk_160b230_Self_18, field_98, 0x98);
PKMN_OFFSET_ASSERT(Unk_160b230_Self_18, field_b0, 0xb0);
struct Unk_160b230_Self {
    u8 _0[0x18];
    Unk_160b230_Self_18* field_18;
};
PKMN_OFFSET_ASSERT(Unk_160b230_Self, field_18, 0x18);
class Unk_15db3d0_Object {
public:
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
    virtual Unk_160b230_Self* vf15();
};

struct Unk_15dff90_Self;
u32 Unk_15dff90(Unk_15dff90_Self* self, u32 id);
struct Unk_15e00d0_Self;
u32 Unk_15e00d0(Unk_15e00d0_Self* self, u32 id);
u64 Unk_15ea560(void* url, u64 name, u64 other);
Unk_Time Unk_15bead0(u32 timeout);
extern const s32 Unk_2450f68;
extern bool Unk_2450be0;

inline u64 Unk_GetField(nn::nex::StationURL& url, const char* name) {
    return Unk_15ea560(&url, reinterpret_cast<u64>(name), 0);
}

// 0x71015d9130: the reason's error, or `other`.
Unk_15bbc10 Unk_15d9130(u32 reason, const Unk_15bbc10& other);
inline Unk_15bbc10 Unk_GetError(u32 reason) {
    return Unk_15d9130(reason, Unk_15bbc10(0x80050002));
}
void Unk_15dd760(void* self, u32 state, Unk_15bbc10 result);
void Unk_15c9c60(void* call);
class Unk_27f3aa8_Object {
public:
    virtual void vf0();
    virtual void vf1();
    virtual void vf2();
    virtual void vf3(Unk_244f928* call, nn::nex::StationURL* url);
};
extern Unk_27f3aa8_Object* Unk_27f3aa8;

struct Unk_15dc270_Self;
bool Unk_15dc270(Unk_15dc270_Self* self, void* url);
struct Unk_15dd3e0_Self;
bool Unk_15dd3e0(Unk_15dd3e0_Self* self, const nn::nex::StationURL& station, nn::nex::StationURL* url);
void Unk_15ce0f0(u64 job, u32 state);
Unk_Time Unk_15b8d60();
u16 Unk_1618110(void* address);

inline const nn::nex::InetAddress& Unk_GetAddress(nn::nex::StationURL& url) {
    url.Parse();
    return *url.m_address;
}
inline u16 Unk_GetPort(nn::nex::StationURL& url) {
    url.Parse();
    return Unk_1618110(url.m_address);
}

class Unk_15daa60_Sender {
public:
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
    virtual void vf12(const u32& id, const bool& ok, const u32& state, const u32& reason);
};
struct Unk_15dd3e0_Self {
    bool Unk_15dbdc0(nn::nex::StationURL url);
};
struct Unk_15daa60_Stations : Unk_15dd3e0_Self {
    void Unk_Tell(u32 id, bool ok, u32 kind) {
        if (field_10 != nullptr) {
            u32 state = Unk_15e00d0(reinterpret_cast<Unk_15e00d0_Self*>(this), id);
            field_10->vf12(id, ok, state, kind);
        }
    }
    u32 Unk_Find(nn::nex::StationURL& url) {
        return Unk_15dff90(reinterpret_cast<Unk_15dff90_Self*>(this), Unk_GetField(url, "RVCID"));
    }

    u8 _0[0x10];
    Unk_15daa60_Sender* field_10;
};
PKMN_OFFSET_ASSERT(Unk_15daa60_Stations, field_10, 0x10);
struct Unk_15daa60_Transport {
    u8 _0[0xe8];
    Unk_15db3d0_Object* field_e8;
    u8 _f0[0xa8];
    Unk_15daa60_Stations* field_198;
};
PKMN_OFFSET_ASSERT(Unk_15daa60_Transport, field_198, 0x198);
struct Unk_15daa60_Holder {
    u8 _0[0x10];
    Unk_15daa60_Transport* field_10;
};
PKMN_OFFSET_ASSERT(Unk_15daa60_Holder, field_10, 0x10);
inline Unk_15daa60_Transport* Unk_GetTransport() { return Unk_GetSingleton<Unk_15daa60_Holder, 1>()->field_10; }
inline bool Unk_HasTransport() {
    auto* holder = Unk_GetSingleton<Unk_15daa60_Holder, 1>();
    return holder != nullptr && holder->field_10 != nullptr;
}

// 0x71015da380: tries the URLs from the first
void Unk_2450be8::Unk_15da380() {
    m_url = m_urls.begin();
    field_278 = false;
    if (m_urls.end() != m_urls.begin()) {
        Unk_15cc060(Step(&Unk_2450be8::Unk_15db1b0, ""));
    } else {
        Unk_15cc060(Step(&Unk_2450be8::Unk_15db100, ""));
    }
}

// 0x71015da3f0: the same, with field_278 set
void Unk_2450be8::Unk_15da3f0() {
    m_url = m_urls.begin();
    field_278 = true;
    Unk_15cc060(Step(&Unk_2450be8::Unk_15db1b0, ""));
}

// 0x71015da450: ends the job with the error
void Unk_2450be8::Unk_15da450() {
    Unk_15daa60(false);
    Unk_15bbc10 error = Unk_GetError(m_reason);
    Unk_15dd760(this, 3, error);
    Unk_15c5ee0();
}

// 0x71015daa60: tells the stations' object how it went
void Unk_2450be8::Unk_15daa60(bool ok) {
    if (!Unk_HasTransport() || Unk_GetTransport()->field_198 == nullptr || field_320) {
        return;
    }
    Unk_15daa60_Stations* stations = Unk_GetTransport()->field_198;
    for (auto it = m_urls.begin(); m_urls.end() != it; ++it) {
        if (static_cast<u32>(Unk_GetField(*it, "RVCID")) != 0) {
            u32 id = Unk_GetField(*it, "RVCID");
            if (stations != nullptr && id != 0) {
                stations->Unk_Tell(id, ok, m_kind);
            }
            break;
        }
    }
}

// 0x71015db100: goes on with what is left to try
void Unk_2450be8::Unk_15db100() {
    if (!m_steps.empty()) {
        Unk_15cc060(m_steps.front());
        m_steps.pop_front();
    } else {
        Unk_15cc060(Step(&Unk_2450be8::Unk_15da450, ""));
    }
}

// 0x71015db1b0: tries the URL
void Unk_2450be8::Unk_15db1b0() {
    if (!Unk_HasTransport()) {
        Unk_15cc060(Step(&Unk_2450be8::Unk_15da450, ""));
        return;
    }
    if (m_url == m_urls.end()) {
        Unk_15cc060(Step(&Unk_2450be8::Unk_15db100, ""));
        return;
    }
    if (Unk_GetTransport()->field_198 != nullptr && !Unk_15db3d0(*m_url) &&
        !(field_278 && Unk_1618500(&m_streams->field_58) != 0)) {
        if ((Unk_2450be0 && static_cast<u32>(Unk_GetField(*m_url, "RVCID")) != 0) ||
            ((Unk_GetField(*m_url, "type") & 1) && (Unk_GetField(*m_url, "type") & 2))) {
            Unk_15cc060(Step(&Unk_2450be8::Unk_15db580, ""));
            return;
        }
    }
    Unk_15cc060(Step(&Unk_2450be8::Unk_15db4e0, ""));
}

// 0x71015db3d0: whether an address is kept for the URL's
bool Unk_2450be8::Unk_15db3d0(nn::nex::StationURL& url) {
    nn::nex::InetAddress address;
    Unk_160b230_Self_18* table = Unk_GetTransport()->field_e8->vf15()->field_18;
    url.Parse();
    Unk_1616220_Map::iterator it = table->field_98.find(*url.m_address);
    if (it == table->field_98.end()) {
        return false;
    }
    it->second.field_90 = table->field_b0;
    Unk_1618200(&address, &it->second.field_0);
    return true;
}

// 0x71015db4e0: sends the call to the station
void Unk_2450be8::Unk_15db4e0() {
    Unk_244f928* call = &field_1a8;
    call->field_88 = Unk_15bead0(m_timeout).m_value;
    Unk_15dc500();
    Unk_27f3aa8->vf3(call, &*m_url);
    Unk_15cc060(Step(&Unk_2450be8::Unk_15dc8d0, ""));
}

// 0x71015db580: looks for the station by its ID, or asks for it
void Unk_2450be8::Unk_15db580() {
    if (!Unk_HasTransport() || Unk_GetTransport()->field_198 == nullptr) {
        Unk_15cc060(Step(&Unk_2450be8::Unk_15da450, ""));
        return;
    }
    bool wait;
    if (field_320) {
        wait = Unk_GetTransport()->field_198->Unk_Find(*m_url) == 0xffffffff;
    } else {
        auto it = std::find(m_ids.begin(), m_ids.end(), static_cast<u32>(Unk_GetField(*m_url, "RVCID")));
        if (m_ids.end() != it) {
            Unk_Restore();
            ++m_url;
            Unk_15cc060(Step(&Unk_2450be8::Unk_15db1b0, ""));
            return;
        }
        wait = Unk_GetTransport()->field_198->Unk_15dbdc0(*m_url);
    }
    if (wait) {
        field_258.m_value = Unk_15bead0(Unk_2450f68).m_value;
        Unk_15cc060(Step(&Unk_2450be8::Unk_15db9c0, ""));
    } else {
        Unk_15cc060(Step(&Unk_2450be8::Unk_15db4e0, ""));
    }
}

// 0x71015db9c0: waits for the answer
void Unk_2450be8::Unk_15db9c0() {
    if (!Unk_HasTransport() || Unk_GetTransport()->field_198 == nullptr) {
        Unk_15cc060(Step(&Unk_2450be8::Unk_15da450, ""));
        return;
    }
    Unk_15daa60_Stations* stations = Unk_GetTransport()->field_198;
    u32 kind = stations->Unk_Find(*m_url);
    if (kind != 0xffffffff) {
        m_kind = kind;
        Unk_15cc060(Step(&Unk_2450be8::Unk_15db4e0, ""));
        return;
    }
    if (field_258 < Unk_15b8d60() ||
        (!field_320 && Unk_15dc270(reinterpret_cast<Unk_15dc270_Self*>(stations), &*m_url))) {
        m_ids.push_back(static_cast<u32>(Unk_GetField(*m_url, "RVCID")));
        Unk_Restore();
        ++m_url;
        Unk_15cc060(Step(&Unk_2450be8::Unk_15db1b0, ""));
        return;
    }
    Unk_15ce0f0(reinterpret_cast<u64>(this), 1);
    field_44 = 100;
}

// 0x71015dc500: takes the address of an answered probe of the station, if it's another one
bool Unk_2450be8::Unk_15dc500() {
    if (Unk_GetTransport()->field_198 != nullptr) {
        nn::nex::StationURL url;
        if (Unk_15dd3e0(reinterpret_cast<Unk_15dd3e0_Self*>(Unk_GetTransport()->field_198), *m_url, &url)) {
            if (!(Unk_GetAddress(*m_url) == Unk_GetAddress(url)) || Unk_GetPort(*m_url) != Unk_GetPort(url)) {
                field_280 = Unk_GetAddress(*m_url);
                field_310 = Unk_GetPort(*m_url);
                m_url->SetAddress(Unk_GetAddress(url));
                m_url->SetPort(Unk_GetPort(url));
                return true;
            }
        }
    }
    return false;
}

// 0x71015dc8d0: waits for the call to end
void Unk_2450be8::Unk_15dc8d0() {
    if (field_1a8.m_state == 2) {
        Unk_15cc060(Step(&Unk_2450be8::Unk_15dc9f0, ""));
    } else if (field_1a8.m_state == 1) {
        Unk_15ce0f0(reinterpret_cast<u64>(this), 1);
        field_44 = 100;
        return;
    } else {
        Unk_Restore();
        ++m_url;
        Unk_15cc060(Step(&Unk_2450be8::Unk_15db1b0, ""));
    }
    Unk_15c9c60(&field_1a8);
}
