// Scope: common
// NEX's streams (N2nn3nex6StreamE, vtable 0x71024510d8), and those of a relay (N2nn3nex11RelayStreamE,
// N2nn3nex5RelayE). The names are placeholders.
#include <map>
#include <nn/nex/StationURL.h>
#include <nn/nex/PseudoGlobalVariable.h>
#include <nn/nex/RootObject.h>

// 0x71006a5230: the calling thread's instance index, in a thread-local table.
u32* Unk_6a5230(void* key);
extern bool Unk_27f3838;   // more than one instance
extern void* Unk_27f3830;  // the thread-local key of the instance index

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
    // 0x71015d7fb0 (lib/nx_middleware)
    ~Unk_24510d8() override;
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

// What a relay's stream keeps for its peers.
struct Unk_2451320_Peers {
    explicit Unk_2451320_Peers(u32 limit)
        : field_18(limit), m_time(Unk_15b8d60()), field_28(-1), field_30(0), field_38(0) {}

    std::map<u32, void*> field_0;
    u32 field_18;
    Unk_Time m_time;
    s64 field_28;
    u64 field_30;
    u32 field_38;
};
PKMN_SIZE_ASSERT(Unk_2451320_Peers, 0x40);

// N2nn3nex11RelayStreamE (its other slots are left out)
class Unk_2451320 : public Unk_24510d8 {
public:
    Unk_2451320() : Unk_24510d8(11), field_10(nullptr), m_peers(Unk_GetValue(&Unk_27f3b38[1]).field_b8 * 3) {}
    ~Unk_2451320() override;
    void vf2() override;
    void vf3() override;

    void* field_10;
    u8 _18[8];
    Unk_2451320_Peers m_peers;
};
PKMN_OFFSET_ASSERT(Unk_2451320, m_peers, 0x20);
PKMN_SIZE_ASSERT(Unk_2451320, 0x60);

// N2nn3nex5RelayE
class Unk_24512a8 : public nn::nex::RootObject {
public:
    Unk_24512a8();
    // 0x71015ef320 (lib/nex/lifted)
    ~Unk_24512a8() override;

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
