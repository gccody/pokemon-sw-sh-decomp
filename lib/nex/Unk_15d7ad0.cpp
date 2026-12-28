// Scope: common
// NEX's streams (N2nn3nex6StreamE, vtable 0x71024510d8), and those of a relay (N2nn3nex11RelayStreamE,
// N2nn3nex5RelayE). The names are placeholders.
#include <map>
#include <nn/nex/InetAddress.h>
#include <nn/nex/InstanceTable.h>
#include <nn/nex/MemAllocator.h>
#include <nn/nex/PseudoGlobalVariable.h>
#include <nn/nex/RootObject.h>
#include <nn/nex/String.h>

// The settings of each kind of stream.
struct Unk_27f3b38_t {
    u8 _0[0x20];
    u32 m_type;
    u8 _24[0x94];
    u32 field_b8;
    u8 _bc[0x84];
    s32 field_140;  // -1: not chosen yet
    u8 _144[4];
};
PKMN_OFFSET_ASSERT(Unk_27f3b38_t, field_b8, 0xb8);
PKMN_OFFSET_ASSERT(Unk_27f3b38_t, field_140, 0x140);
PKMN_SIZE_ASSERT(Unk_27f3b38_t, 0x148);
extern nn::nex::PseudoGlobalVariable<Unk_27f3b38_t> Unk_27f3b38[];

template <class T>
static inline T& Unk_GetValue(nn::nex::PseudoGlobalVariable<T>* variable) {
    if (Unk_27f3838) {
        u32 index = *Unk_6a5230(Unk_27f3830);
        if (index != 0) return variable->m_instances[index];
    }
    return variable->m_value;
}

extern s32 D_24510d0;

// N2nn3nex6StreamE
class Unk_24510d8 : public nn::nex::RootObject {
public:
    explicit Unk_24510d8(u32 type);
    // 0x71015d7fb0
    ~Unk_24510d8() override {}
    virtual void vf2() = 0;
    virtual void vf3() = 0;
    virtual void vf4();

    u32 m_type;
};
PKMN_SIZE_ASSERT(Unk_24510d8, 0x10);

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

struct Unk_Time {
    Unk_Time() {}
    Unk_Time(const Unk_Time& other) : m_value(other.m_value) {}

    u64 m_value;
};
Unk_Time Unk_15b8d60();

// An address, and a number the lookups renew.
struct Unk_1616220_Value {
    nn::nex::InetAddress field_0;
    u32 field_90;
};
PKMN_OFFSET_ASSERT(Unk_1616220_Value, field_90, 0x90);
// 0x71016124b0: its tree's destroy.
typedef std::map<nn::nex::InetAddress, Unk_1616220_Value, std::less<nn::nex::InetAddress>,
                 nn::nex::MemAllocator<std::pair<const nn::nex::InetAddress, Unk_1616220_Value>>>
    Unk_1616220_Map;

// What a relay's stream keeps for its peers.
struct Unk_2451320_Peers {
    explicit Unk_2451320_Peers(u32 limit)
        : field_18(limit), m_time(Unk_15b8d60()), field_28(-1), field_30(0), field_38(0) {}

    Unk_1616220_Map field_0;
    u32 field_18;
    Unk_Time m_time;
    s64 field_28;
    u64 field_30;
    u32 field_38;
};
PKMN_SIZE_ASSERT(Unk_2451320_Peers, 0x40);

struct Unk_2451320_Transport {
    u8 _0[0xf0];
    u8 field_f0[8];
};
PKMN_OFFSET_ASSERT(Unk_2451320_Transport, field_f0, 0xf0);

// N2nn3nex11RelayStreamE (its other slots are left out)
class Unk_2451320 : public Unk_24510d8 {
public:
    Unk_2451320() : Unk_24510d8(11), field_10(nullptr), m_peers(Unk_GetValue(&Unk_27f3b38[1]).field_b8 * 3) {}
    // 0x710160fd60 (D2), 0x710160fd80 (D0)
    ~Unk_2451320() override;
    void vf2() override;
    void vf3() override;

    Unk_2451320_Transport* field_10;
    u8 _18[8];
    Unk_2451320_Peers m_peers;
};
PKMN_OFFSET_ASSERT(Unk_2451320, m_peers, 0x20);
PKMN_SIZE_ASSERT(Unk_2451320, 0x60);

Unk_2451320::~Unk_2451320() {}

// N2nn3nex5RelayE
class Unk_24512a8 : public nn::nex::RootObject {
public:
    Unk_24512a8();
    // 0x71015ef320 (D2), 0x71015ef3a0 (D0)
    ~Unk_24512a8() override;
    // 0x71015d8640
    void Unk_15d8640();

    Unk_2451320* m_stream;
    bool field_10;
    bool field_11;
    u64 field_18;
    nn::nex::InetAddress m_address;
};
PKMN_OFFSET_ASSERT(Unk_24512a8, m_address, 0x20);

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

// 0x71015ece10
bool Unk_15ece10(void* a0, u32 a1, u8 a2);

// 0x71015ef320 (D2), 0x71015ef3a0 (D0)
Unk_24512a8::~Unk_24512a8() {
    if (field_11) {
        if (m_stream->field_10 != nullptr) {
            field_11 = !Unk_15ece10(m_stream->field_10->field_f0, m_stream->m_type, 15);
        }
        Unk_15d8640();
    }
    delete m_stream;
}
