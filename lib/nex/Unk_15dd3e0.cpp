// Scope: common
//
// NEX: the probes of the stations' URLs (nn::nex::qList<nn::nex::URLProbe>):
// sent again until there's an answer, and looked up by it.
#include <functional>
#include <list>
#include <map>

#include <nn/nex/InstanceTable.h>
#include <nn/nex/MemAllocator.h>
#include <nn/nex/StationURL.h>
#include <nn/nex/Unk_15bbc10.h>

#include "core/Pacer.h"

extern s32 Unk_2450da0;
extern bool Unk_2450dac;

// 0x71015ea560: a field of the URL as a number, or `other` without it.
u64 Unk_15ea560(void* url, u64 name, u64 other);
// 0x71015dfe10: sends a station a message of a kind.
void Unk_15dfe10(void* self, u32 kind, void* url, const u64& time, u32 a4);

inline u64 Unk_GetField(const nn::nex::StationURL& url, const char* name) {
    return Unk_15ea560(const_cast<nn::nex::StationURL*>(&url), reinterpret_cast<u64>(name), 0);
}

inline bool operator<(const Unk_Time& a, const Unk_Time& b) { return a.m_value < b.m_value; }

// A station's probe (vtable 0x7102451238).
class Unk_2451228 : public nn::nex::RootObject {
public:
    // 0x71015ed940
    Unk_2451228(void* url, u32 a1, u32 interval, u32 maxCount);
    Unk_2451228(const Unk_2451228& o) : m_url(o.m_url) { m_state = o.m_state; }
    // 0x71015e1900 (D2), 0x7101610120 (D0)
    ~Unk_2451228() override {}

    nn::nex::StationURL m_url;
    struct State {
        Unk_Time field_0;
        struct {
            u32 value;
        } field_8;  // -1 at first
        u64 field_10;  // 0 at first
        s32 m_interval;
        u32 m_count;
        u32 m_maxCount;
    } m_state;
};
PKMN_OFFSET_ASSERT(Unk_2451228, m_state, 0x78);
PKMN_SIZE_ASSERT(Unk_2451228, 0xa0);

// nn::nex::qList<nn::nex::URLProbe> (vtable 0x7102451258), a std::list with
// a vtable of its own.
class Unk_2451248 : public std::list<Unk_2451228, nn::nex::MemAllocator<Unk_2451228>> {
public:
    static void operator delete(void* p) { Unk_15b6e10(p); }

    // 0x71015eda40 (D2), 0x71015edac0 (D0)
    virtual ~Unk_2451248() {}
};
PKMN_SIZE_ASSERT(Unk_2451248, 0x20);

struct Unk_15dd3e0_Entry {
    Unk_Time field_0;
    nn::nex::StationURL field_8;
};

// What keeps the stations' URLs and their probes.
struct Unk_15dd3e0_Self {
    // 0x71015dbdc0
    bool Unk_15dbdc0(nn::nex::StationURL url);
    bool Unk_HasRelay() const;

    u8 _0[0x10];
    void* field_10;
    u8 _18[0x20];
    std::list<nn::nex::StationURL, nn::nex::MemAllocator<nn::nex::StationURL>> field_38;
    Unk_2451248 field_50;
    Unk_2451248 field_70;
    u8 _90[0xb8];
    u32 field_148;
    std::map<u32, Unk_15dd3e0_Entry, std::less<u32>, nn::nex::MemAllocator<std::pair<const u32, Unk_15dd3e0_Entry>>> field_150;
    nn::nex::String field_168;
    u16 field_190;
    bool field_192;
};
PKMN_OFFSET_ASSERT(Unk_15dd3e0_Self, field_38, 0x38);
PKMN_OFFSET_ASSERT(Unk_15dd3e0_Self, field_70, 0x70);
PKMN_OFFSET_ASSERT(Unk_15dd3e0_Self, field_148, 0x148);
PKMN_OFFSET_ASSERT(Unk_15dd3e0_Self, field_150, 0x150);
PKMN_OFFSET_ASSERT(Unk_15dd3e0_Self, field_168, 0x168);
PKMN_OFFSET_ASSERT(Unk_15dd3e0_Self, field_190, 0x190);

// The first with bit 1 of its type unset.
inline const Unk_2451228* Unk_FindType(const Unk_2451248& found) {
    for (auto it = found.begin(); found.end() != it; ++it) {
        if ((Unk_GetField(it->m_url, "type") & 2) == 0) {
            return &*it;
        }
    }
    return nullptr;
}

// Finds an answered probe of the station, one with bit 1 of its type unset if
// there is any.
// 0x71015dd3e0
// NON_MATCHING: the original's destructor of the list compares with the address
// of its end kept from the constructor; here it's computed again, and the
// second loop's check isn't there twice.
bool Unk_15dd3e0(Unk_15dd3e0_Self* self, const nn::nex::StationURL& station, nn::nex::StationURL* url) {
    Unk_ScopedCoreLock lock;
    Unk_2451248 found;
    for (auto it = self->field_70.begin(); self->field_70.end() != it; ++it) {
        if (static_cast<u32>(Unk_GetField(it->m_url, "RVCID")) == static_cast<u32>(Unk_GetField(station, "RVCID")) &&
            it->m_state.field_8.value != 0xffffffff) {
            found.push_back(*it);
        }
    }
    if (const Unk_2451228* probe = Unk_FindType(found)) {
        url->Copy(probe->m_url);
        return true;
    }
    if (found.size() != 0) {
        url->Copy(found.front().m_url);
        return true;
    }
    return false;
}

// 0x71015e02d0
void Unk_15e02d0(void* a0) {
    auto* self = static_cast<Unk_15dd3e0_Self*>(a0);
    Unk_ScopedCoreLock lock;
    for (auto it = self->field_50.begin(); self->field_50.end() != it; ++it) {
        Unk_2451228& probe = *it;
        Unk_Time now = Unk_15b8d60();
        if (probe.m_state.field_8.value != 0xffffffff) {
            if (static_cast<s64>(now.m_value - probe.m_state.field_10) <= probe.m_state.m_interval) {
                continue;
            }
        } else if (probe.m_state.m_count >= probe.m_state.m_maxCount) {
            continue;
        }
        // What's sent is set in each branch.
        bool first;
        u32 flag;
        nn::nex::StationURL* url;
        if (probe.m_state.field_10 == 0 && probe.m_state.m_count < 8
            && Unk_GetField(probe.m_url, "probeinit") != 0 && Unk_GetField(probe.m_url, "R") == 0) {
            first = true;
            flag = Unk_2450dac;
            url = &probe.m_url;
        } else {
            first = false;
            flag = 0;
            url = &probe.m_url;
        }
        u32 count = probe.m_state.m_count == 0 && first ? 3 : 1;
        for (u8 i = 0; i < count; ++i) {
            Unk_15dfe10(self, 0, url, Unk_15b8d60().m_value, flag);
        }
        ++probe.m_state.m_count;
    }
}

// Makes probes of the stations whose time has come.
// 0x71015e3df0
void Unk_15e3df0(Unk_15dd3e0_Self* self, const Unk_Time& now) {
    Unk_ScopedCoreLock lock;
    for (auto it = self->field_150.begin(); self->field_150.end() != it;) {
        if (it->second.field_0 < now) {
            {
                Unk_2451228 probe(&it->second.field_8, Unk_2450da0, 90000, 12);
                self->field_70.push_back(probe);
            }
            self->field_150.erase(it++);
        } else {
            ++it;
        }
    }
}

// 0x71015bc5d0: whether the two texts are equal.
bool Unk_15bc5d0(const char* a, const char* b);
// 0x7101618500
u32 Unk_1618500(void* self);
// 0x7101618510: writes the address as text.
void Unk_1618510(void* self, void* out, u64 capacity);
inline bool operator==(const nn::nex::String& a, const nn::nex::String& b) { return Unk_15bc5d0(a.m_ptr, b.m_ptr); }

inline nn::nex::String Unk_AddressOf(nn::nex::StationURL& url) {
    char text[0x80];
    text[0] = '\0';
    url.Parse();
    if (Unk_1618500(url.m_address)) {
        Unk_1618510(url.m_address, text, sizeof(text));
    }
    return nn::nex::String(text);
}

static bool Unk_IsSame(nn::nex::StationURL& a, nn::nex::StationURL& b) {
    return Unk_AddressOf(a) == Unk_AddressOf(b) && static_cast<u32>(Unk_GetField(a, "RVCID")) == static_cast<u32>(Unk_GetField(b, "RVCID"));
}

// The probe of a station, if there is one.
// 0x71015dfb50
Unk_2451228* Unk_15dfb50(Unk_2451248* probes, nn::nex::StationURL* url) {
    for (auto it = probes->begin(); probes->end() != it; ++it) {
        if (Unk_IsSame(it->m_url, *url)) {
            return &*it;
        }
    }
    return nullptr;
}

// What the transport's object says of itself.
struct Unk_15dbdc0_Settings {
    u8 _0[0x10];
    bool field_10;
};
PKMN_OFFSET_ASSERT(Unk_15dbdc0_Settings, field_10, 0x10);
class Unk_15dbdc0_Object {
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
    virtual void vf15();
    virtual Unk_15dbdc0_Settings* vf16();
};
struct Unk_15dbdc0_Transport {
    u8 _0[0xe8];
    Unk_15dbdc0_Object* field_e8;
};
PKMN_OFFSET_ASSERT(Unk_15dbdc0_Transport, field_e8, 0xe8);
struct Unk_15dbdc0_Holder {
    u8 _0[0x10];
    Unk_15dbdc0_Transport* field_10;
};
PKMN_OFFSET_ASSERT(Unk_15dbdc0_Holder, field_10, 0x10);

struct Unk_15bacc0;
struct Unk_15bacd0;
struct Unk_15b9280;
void Unk_15bacc0_set(Unk_15bacc0*, u32);
void Unk_15bacd0_set(Unk_15bacd0*, u32);
void* Unk_15b9280_get(const Unk_15b9280*);
void* Unk_15b8ec0();
Unk_15bbc10 Unk_15ea440(void* url, u64 name, u64 value);

inline void Unk_Log() {
    Unk_15bacc0_set(static_cast<Unk_15bacc0*>(Unk_15b9280_get(reinterpret_cast<const Unk_15b9280*>(Unk_15b8ec0()))), 2);
    Unk_15bacd0_set(static_cast<Unk_15bacd0*>(Unk_15b9280_get(reinterpret_cast<const Unk_15b9280*>(Unk_15b8ec0()))), 2);
}
inline void Unk_SetField(nn::nex::StationURL& url, const char* name, u64 value) {
    Unk_15ea440(&url, reinterpret_cast<u64>(name), value);
}
inline void Unk_SetText(nn::nex::StationURL& url, const char* name, const nn::nex::String& value) {
    {
        nn::nex::String key(name);
        url.field_30.erase(key);
    }
    nn::nex::String key;
    Unk_15bc1e0(&key, name, static_cast<size_t>(-1));
    url.field_30[std::move(key)] = value;
}
inline u32 Unk_GetId(const nn::nex::StationURL& url) { return Unk_GetField(url, "RVCID"); }
typedef std::list<nn::nex::StationURL, nn::nex::MemAllocator<nn::nex::StationURL>> Unk_Urls;
inline bool Unk_Has(const Unk_2451248& probes, u32 id) {
    for (auto it = probes.begin(); probes.end() != it; ++it) {
        if (Unk_GetId(it->m_url) == id) {
            return true;
        }
    }
    return false;
}

inline Unk_Urls::iterator Unk_FindUrl(Unk_Urls::iterator it, Unk_Urls::iterator end, const nn::nex::StationURL& url) {
    for (; end != it; ++it) {
        if (Unk_GetId(*it) == Unk_GetId(url)) {
            break;
        }
    }
    return it;
}
inline bool Unk_HasUrl(Unk_Urls& urls, const nn::nex::StationURL& url) {
    return urls.end() != Unk_FindUrl(urls.begin(), urls.end(), url);
}
inline bool Unk_15dd3e0_Self::Unk_HasRelay() const {
    return !Unk_15bc5d0(field_168.m_ptr, "") && field_190 != 0 && field_192;
}

// Keeps the station's URL unless it, or a probe of it, is kept already. The
// URL gets the number "PRID" and, if they're set, the fields "Rsa" and "Rsp".
// 0x71015dbdc0
bool Unk_15dd3e0_Self::Unk_15dbdc0(nn::nex::StationURL url) {
    Unk_ScopedCoreLock lock;
    if (field_10 == nullptr || Unk_GetId(url) == 0) {
        return false;
    }
    Unk_Log();
    Unk_SetField(url, "PRID", field_148++);
    if (Unk_GetSingleton<Unk_15dbdc0_Holder, 1>()->field_10->field_e8->vf16()->field_10 && Unk_HasRelay()) {
        Unk_Log();
        Unk_SetField(url, "R", 1);
        Unk_SetText(url, "Rsa", field_168);
        Unk_SetField(url, "Rsp", field_190);
    }
    if (Unk_HasUrl(field_38, url)) {
        return false;
    }
    if (Unk_Has(field_50, Unk_GetId(url)) || Unk_Has(field_70, Unk_GetId(url))) {
        return false;
    }
    field_38.push_back(url);
    return true;
}
