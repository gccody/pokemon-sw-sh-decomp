// Scope: common
// NEX's transport adapter: the URLs of the network's interfaces, those of
// known stations that others can reach, and an address found by its name.
#include "Unk_1585020.h"
#include "Unk_2451170.h"

struct Unk_15e9090_Self;
u32 Unk_1616be0_get();
void Unk_15c5370(nn::nex::ProtocolCallContext* context);
u32 Unk_1618500(void* self);
void Unk_1618510(void* self, void* out, u64 size);
bool Unk_15e8d60(void* self, void* url);
void Unk_15e9090(Unk_15e9090_Self* self, Unk_15e9090_Self* station);

namespace nn {
namespace nex {

// Some of a station's URLs, picked by 0x71015e8d60.
class Unk_2451090 : public RootObject {
public:
    Unk_2451090() : field_8(0), field_10(0) {}
    // 0x71015e8eb0, 0x71015e8f90
    ~Unk_2451090() override { field_18.clear(); }
    void Add(const Unk_StationURLList& urls) {
        for (auto it = urls.begin(); urls.end() != it; ++it) {
            Unk_15e8d60(this, const_cast<StationURL*>(&*it));
        }
    }

    u32 field_8;
    u64 field_10;
    Unk_StationURLList field_18;
};
PKMN_OFFSET_ASSERT(Unk_2451090, field_18, 0x18);
PKMN_SIZE_ASSERT(Unk_2451090, 0x30);

// 0x71015ec060
bool Unk_2451170::vf2(Unk_StationURLList* urls) {
    Unk_1618a20_Interfaces interfaces;
    Unk_16188f0(&interfaces);
    interfaces.size();
    if (interfaces.size() == 0) {
        return false;
    }
    for (u32 i = 0; i < interfaces.size(); ++i) {
        if ((interfaces[i]->GetFlags() & 4) != 0) {
            continue;
        }
        StationURL url("prudp:/");
        InetAddress address;
        Unk_1618570_set(reinterpret_cast<Unk_1618570*>(&address), interfaces[i]->GetHost());
        url.SetAddress(address);
        urls->push_back(url);
    }
    if (urls->size() != 0) {
        vf10(interfaces[0]);
    } else {
        StationURL url("prudp:/");
        InetAddress address;
        Unk_1618570_set(reinterpret_cast<Unk_1618570*>(&address), interfaces[0]->GetHost());
        url.SetAddress(address);
        urls->push_back(url);
    }
    return true;
}

// 0x71015ec580
bool Unk_2451170::vf10(Unk_1618a30_Interface* interface) {
    Unk_1618570_set(reinterpret_cast<Unk_1618570*>(&field_130), interface->GetHost());
    Unk_1618570_set(reinterpret_cast<Unk_1618570*>(&field_10), interface->GetField4());
    Unk_16182b0(&field_a0, const_cast<char*>("0.0.0.1"));
    Unk_1618410_call(reinterpret_cast<Unk_1618410*>(&field_a0), static_cast<u16>(Unk_1616be0_get()));
    return true;
}

// 0x71015ec600
bool Unk_2451170::vf11(Unk_1618a30_Interface* interface) {
    Unk_16182b0(&field_130, interface->field_18);
    return true;
}

// 0x71015ec620
bool Unk_2451170::vf12(u16 port) {
    Unk_1618410_call(reinterpret_cast<Unk_1618410*>(&field_130), port);
    return true;
}

// 0x71015ec640
void Unk_2451170::vf3(ProtocolCallContext* context) {
    Unk_15c5370(context);
    Unk_SetResult(context, 2, Unk_15bbc10(0x10001));
}

// 0x71015ec6d0
void Unk_2451170::vf5(Unk_2451170_Stations* stations, Unk_StationURLList* urls) {
    Unk_StationURLList own(stations->field_50.begin(), stations->field_50.end());
    Unk_2451090 ours;
    ours.Add(own);
    Unk_2451090 theirs;
    theirs.Add(*urls);
    Unk_15e9090(reinterpret_cast<Unk_15e9090_Self*>(&ours), reinterpret_cast<Unk_15e9090_Self*>(&theirs));
    *urls = theirs.field_18;
}

// The URL's address as text, empty without a host (0x71015e9580).
inline String Unk_15ecb00_GetAddress(StationURL* url) {
    char text[0x80];
    text[0] = '\0';
    url->Parse();
    if (Unk_1618500(url->m_address) != 0) {
        Unk_1618510(url->m_address, text, sizeof(text));
    }
    return String(text);
}

// 0x71015ecb00
u32 Unk_2451170::vf7(StationURL* url) {
    InetAddress address;
    Unk_16182b0(&address, Unk_15ecb00_GetAddress(url).m_ptr);
    return Unk_1618500(&address);
}

}  // namespace nex
}  // namespace nn
