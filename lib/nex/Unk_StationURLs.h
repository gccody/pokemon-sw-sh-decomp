#pragma once
// NEX 4.6.8's StationURL functions as free functions, and the stations NEX
// knows by their URLs.
#include <nn/nex/CriticalSection.h>
#include <nn/nex/InstanceTable.h>

#include "Unk_2455740.h"

struct Unk_15dd720;
struct Unk_15e6fc0;
struct Unk_15e6fd0_Key;
struct Unk_15ea400;

// A StationURL's functions under their present names.
nn::nex::String Unk_15e9580(void* url);  // the address
u16 Unk_15dd720_call(Unk_15dd720* url);  // the port
void Unk_15dd3a0(void* url, u16 port);
void Unk_15ea400_call(Unk_15ea400* url, void* address);
void Unk_15ea870(void* url, void* uri);
void Unk_15dfb20(void* url, u32 id);
void Unk_15e9620(nn::nex::StationURL* url, u64 value);
void Unk_15eaa50(void* url);
u32 Unk_15dacb0(void* url);
u32 Unk_15ea850(void* url);
u32 Unk_15eaa30(void* url);
u64 Unk_15e9080(void* url);
void Unk_15ea820(void* url, u32 type);
inline u16 Unk_GetPort(nn::nex::StationURL& url) {
    return Unk_15dd720_call(reinterpret_cast<Unk_15dd720*>(&url));
}

inline bool operator==(const nn::nex::String& a, const nn::nex::String& b) {
    return Unk_15bc5d0(a.m_ptr, b.m_ptr);
}
inline bool operator==(const nn::nex::String& a, const char* b) { return Unk_15bc5d0(a.m_ptr, b); }

// The stations NEX knows by their URLs, one of its pseudo-singletons' own.
struct Unk_15e6fc0_Stations {
    u64 _0;
    nn::nex::CriticalSection m_cs;
    nn::nex::qList<nn::nex::StationURL> m_urls;
};
PKMN_OFFSET_ASSERT(Unk_15e6fc0_Stations, m_urls, 0x50);
struct Unk_StationsHolder {
    u8 _0[0x10];
    Unk_15e6fc0* field_10;
};
inline Unk_15e6fc0* Unk_GetStations() {
    Unk_StationsHolder* holder = Unk_GetSingleton<Unk_StationsHolder, 1>();
    return holder != nullptr ? holder->field_10 : nullptr;
}
Unk_15e6fc0_Stations* Unk_15e6fc0_get(const Unk_15e6fc0* self);
void Unk_15e6fd0(void* self, Unk_15e6fd0_Key* url);
