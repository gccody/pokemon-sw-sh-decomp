// Scope: common
// NEX's streams, and the relay's (Unk_24510d8.h).
#include <nn/nex/String.h>

#include "Unk_24510d8.h"

extern s32 D_24510d0;

// 0x71015d7ad0
Unk_24510d8::Unk_24510d8(u32 type) : m_type(type) {
    Unk_27f3b38_t& own = Unk_GetValue(&Unk_27f3b38[type]);
    own.m_type = m_type;
    if (Unk_GetValue(&Unk_27f3b38[m_type]).field_140 == -1) {
        Unk_27f3b38_t& settings = Unk_GetValue(&Unk_27f3b38[m_type]);
        switch (m_type) {
        case 2:
            settings.field_140 = D_24510d0;
            break;
        case 3:
        case 10:
            settings.field_140 = D_24510d0;
            break;
        default:
            settings.field_140 = 0;
            break;
        }
    }
}

// 0x710160fd60 (D2), 0x710160fd80 (D0)
Unk_2451320::~Unk_2451320() {}

// 0x71015ef230
Unk_24512a8::Unk_24512a8() : field_10(false), field_11(false), field_18(0) {
    m_stream = new Unk_2451320;
}

struct Unk_15d8640_Stations {
    u8 _0[0x168];
    nn::nex::String field_168;
    u16 field_190;

    void Unk_SetText(const nn::nex::String& s) { field_168 = s; }
};
PKMN_OFFSET_ASSERT(Unk_15d8640_Stations, field_168, 0x168);
PKMN_OFFSET_ASSERT(Unk_15d8640_Stations, field_190, 0x190);
struct Unk_15d8640_Selector20 {
    u8 _0[0x10];
    u64 field_10;
};
PKMN_OFFSET_ASSERT(Unk_15d8640_Selector20, field_10, 0x10);
struct Unk_15d8640_Selector {
    u8 _0[0x20];
    Unk_15d8640_Selector20* field_20;
};
PKMN_OFFSET_ASSERT(Unk_15d8640_Selector, field_20, 0x20);
struct Unk_15d8640_Transport {
    u8 _0[0x198];
    Unk_15d8640_Stations* field_198;
    u8 _1a0[0x8];
    Unk_15d8640_Selector* field_1a8;
};
PKMN_OFFSET_ASSERT(Unk_15d8640_Transport, field_198, 0x198);
PKMN_OFFSET_ASSERT(Unk_15d8640_Transport, field_1a8, 0x1a8);
struct Unk_15d8640_Holder {
    u8 _0[0x10];
    Unk_15d8640_Transport* field_10;
};
PKMN_OFFSET_ASSERT(Unk_15d8640_Holder, field_10, 0x10);
inline Unk_15d8640_Transport* Unk_GetTransport() { return Unk_GetSingleton<Unk_15d8640_Holder, 1>()->field_10; }
inline bool Unk_HasTransport() {
    auto* holder = Unk_GetSingleton<Unk_15d8640_Holder, 1>();
    return holder != nullptr && holder->field_10 != nullptr;
}

// Forgets the peers and what the instance kept for them.
// 0x71015d8640
void Unk_24512a8::Unk_15d8640() {
    Unk_ScopedCoreLock lock;
    m_stream->m_peers.field_0.clear();
    m_stream->m_peers.field_28 = -1;
    if (Unk_HasTransport()) {
        if (Unk_GetTransport()->field_198 != nullptr) {
            Unk_GetTransport()->field_198->Unk_SetText(nn::nex::String(""));
            Unk_GetTransport()->field_198->field_190 = 0;
        }
        Unk_GetSingleton<Unk_15d8640_Holder, 1>();
        Unk_GetTransport()->field_1a8->field_20->field_10 = 0;
    }
}

