// Scope: common
// NEX 4.6.8: the local stations' URLs, as a client gives them to the servers.
#include <list>

#include <nn/nex/MemAllocator.h>

#include "Unk_StationURLs.h"

// 0x71015d89d0: the URLs of the stations here.
void Unk_15d89d0(void* stations, void* urls);
// 0x71015ebf30: a kind of stream by its name.
void* Unk_15ebf30(void* kinds, void* name);
// 0x71015e72d0
struct Unk_15e72d0_Self;
void Unk_15e72d0(Unk_15e72d0_Self* stations, void* url);
// A StationURL's functions under their present names.
void Unk_15e63c0(void* url, u8 type);
void Unk_15ea720(void* url, u32 value);
void Unk_15ea770(void* url, u32 value);
void Unk_15ea7c0(void* url, bool value);
void Unk_15ea7f0(void* url, bool value);

typedef std::list<nn::nex::StationURL, nn::nex::MemAllocator<nn::nex::StationURL>>
    Unk_1648050_Urls;

struct Unk_1648050_Self {
    struct Streams {
        u64 _0[15];
        struct {
            u64 _0[6];
            u8* field_30;  // the kinds of streams are 0x108 bytes into it
        }* field_78;
    };
    u64 _0[2];
    Streams* field_10;
};
PKMN_OFFSET_ASSERT(Unk_1648050_Self, field_10, 0x10);
struct Unk_1648050_Kind {
    u8 _0[0x20];
    u8 m_type;
};

// 0x7101648050
void Unk_1648050(void* a0, void* a1) {
    Unk_1648050_Self* self = static_cast<Unk_1648050_Self*>(a0);
    Unk_1648050_Urls* out = static_cast<Unk_1648050_Urls*>(a1);
    Unk_1648050_Urls urls;
    Unk_15d89d0(Unk_GetStations(), &urls);
    Unk_1648050_Kind* kind = static_cast<Unk_1648050_Kind*>(
        Unk_15ebf30(self->field_10->field_78->field_30 + 0x108, const_cast<char*>("prudp")));
    for (auto it = urls.begin(); it != urls.end();) {
        if (Unk_15dacb0(&*it) != 0) {
            it = urls.erase(it);
        } else {
            Unk_15e63c0(&*it, kind->m_type);
            Unk_15ea720(&*it, 0);
            Unk_15ea770(&*it, 0);
            Unk_15ea7c0(&*it, false);
            Unk_15ea7f0(&*it, false);
            Unk_15eaa50(&*it);
            Unk_15e72d0(reinterpret_cast<Unk_15e72d0_Self*>(Unk_GetStations()), &*it);
            ++it;
        }
    }
    *out = urls;
}
