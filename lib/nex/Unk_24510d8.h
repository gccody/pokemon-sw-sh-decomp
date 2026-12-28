#pragma once
// NEX's streams (N2nn3nex6StreamE, vtable 0x71024510d8), and those of a relay (N2nn3nex11RelayStreamE,
// N2nn3nex5RelayE). The names are placeholders.
#include <map>
#include <nn/nex/InetAddress.h>
#include <nn/nex/InstanceTable.h>
#include <nn/nex/MemAllocator.h>
#include <nn/nex/PseudoGlobalVariable.h>
#include <nn/nex/RootObject.h>

#include "Unk_24519c8.h"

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

// What a relay's stream keeps for its peers.
struct Unk_2451320_Peers {
    explicit Unk_2451320_Peers(u32 limit)
        : field_18(limit), m_time(Unk_15b8d60()), field_28(-1), field_30(0), field_38(0) {}

    Unk_1616220_Map field_0;
    u32 field_18;
    Unk_15b8d60_Time m_time;
    s64 field_28;
    u64 field_30;
    u32 field_38;
};
PKMN_SIZE_ASSERT(Unk_2451320_Peers, 0x40);

// N2nn3nex11RelayStreamE (its other slots are left out)
class Unk_2451320 : public Unk_24510d8 {
public:
    Unk_2451320() : Unk_24510d8(11), field_10(nullptr), m_peers(Unk_GetValue(&Unk_27f3b38[1]).field_b8 * 3) {}
    // 0x710160fd60 (D2), 0x710160fd80 (D0)
    ~Unk_2451320() override;
    void vf2() override;
    void vf3() override;

    Unk_2450fd0* field_10;
    u8 _18[8];
    Unk_2451320_Peers m_peers;
};
PKMN_OFFSET_ASSERT(Unk_2451320, m_peers, 0x20);
PKMN_SIZE_ASSERT(Unk_2451320, 0x60);

// N2nn3nex5RelayE
class Unk_24512a8 : public nn::nex::RootObject {
public:
    Unk_24512a8();
    // 0x71015ef320 (D2), 0x71015ef3a0 (D0)
    ~Unk_24512a8() override {
        Unk_Leave();
        delete m_stream;
    }
    // 0x71015d8640
    void Unk_15d8640();

    // Takes the stream from its transport.
    void Unk_Leave() {
        if (field_11) {
            if (m_stream->field_10 != nullptr) {
                field_11 = !Unk_15ece10(&m_stream->field_10->field_f0, m_stream->m_type, 15);
            }
            Unk_15d8640();
        }
    }
    void Unk_SetTransport(Unk_2450fd0* transport) {
        Unk_Leave();
        m_stream->field_10 = transport;
        if (field_10) {
            field_11 = Unk_15ed0b0(&transport->field_f0, m_stream, 15, nullptr);
        }
    }

    Unk_2451320* m_stream;
    bool field_10;
    bool field_11;
    u64 field_18;
    nn::nex::InetAddress m_address;
};
PKMN_OFFSET_ASSERT(Unk_24512a8, m_address, 0x20);

