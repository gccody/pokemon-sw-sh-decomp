// Scope: common
// NEX's PacketQueue (RTTI: N2nn3nex11PacketQueueE names the class of its slot
// 6; the class itself is a placeholder, in Unk_2451a80.h).
#include <nn/nex/ByteStream.h>
#include <nn/nex/InstanceTable.h>
#include <nn/nex/MemAllocator.h>
#include <nn/nex/StationURL.h>

#include <list>

#include "Unk_2451a80.h"

// 0x71015b8d60: the time.
Unk_244f0b0_Time Unk_15b8d60();

namespace nn {
namespace nex {

// What a direction of the emulated network does to the packets.
struct Unk_160dfa0_Settings {
    u8 _0[0x28];
};
struct Unk_160dfa0_Emulation {
    u8 _0[0xa0];
    Unk_160dfa0_Settings field_a0;
    Unk_160dfa0_Settings field_c8;
};

class NetworkEmulator {
public:
    // N2nn3nex15NetworkEmulator13NetworkPacketE
    struct NetworkPacket {
        NetworkPacket(const NetworkPacket&);
        ~NetworkPacket() { m_data->Release(); }

        Buffer* m_data;
        InetAddress m_address;
    };

    explicit NetworkEmulator(const Unk_160dfa0_Settings* settings)
        : m_modem(settings, Unk_15b8d60()), m_internet(settings), m_settings(settings) {}
    ~NetworkEmulator();

    // (vtable 0x7102452a28) A list of packets under way.
    class Unk_2452a28 {
    public:
        explicit Unk_2452a28(const Unk_160dfa0_Settings* settings) : m_settings(settings) {}
        virtual ~Unk_2452a28() {
            while (!m_packets.empty()) {
                m_packets.pop_front();
            }
        }
        virtual void vf2();

        std::list<NetworkPacket, MemAllocator<NetworkPacket>> m_packets;
        const Unk_160dfa0_Settings* m_settings;
    };
    // N2nn3nex12VirtualModemINS0_15NetworkEmulator13NetworkPacketEEE
    class Unk_2453028 : public Unk_2452a28 {
    public:
        Unk_2453028(const Unk_160dfa0_Settings* settings, const Unk_244f0b0_Time& time)
            : Unk_2452a28(settings), m_time(time) {}
        void vf2() override;

        Unk_244f0b0_Time m_time;
    };
    // N2nn3nex15VirtualInternetINS0_15NetworkEmulator13NetworkPacketEEE
    class Unk_2453088 : public Unk_2452a28 {
    public:
        explicit Unk_2453088(const Unk_160dfa0_Settings* settings) : Unk_2452a28(settings) {}
        void vf2() override;
    };

    u64 _0;
    Unk_2453028 m_modem;
    Unk_2453088 m_internet;
    const Unk_160dfa0_Settings* m_settings;
};
PKMN_SIZE_ASSERT(NetworkEmulator, 0x68);

}  // namespace nex
}  // namespace nn

// N2nn3nex6SocketE's (vtable 0x71024533a8).
class Unk_24533a8 {
public:
    Unk_24533a8(u32 kind, u32 a2);
    virtual ~Unk_24533a8();
    virtual void vf2();

    u8 _8[0xd0];
};
PKMN_SIZE_ASSERT(Unk_24533a8, 0xd8);
void Unk_1619730(void* socket);

// Another of the instances' tables: the one with the sockets' values.
struct Unk_160dfa0_Values {
    u8 _0[0x1a8];
    void* field_1a8;
    void* field_1b0;

    void*& Unk_Get(u32 kind) { return kind == 1 || kind == 2 ? field_1b0 : field_1a8; }
};
struct Unk_160dfa0_Instance {
    u8 _0[0x10];
    Unk_160dfa0_Values* field_10;
};
struct Unk_160dfa0_Entry {
    u8 _0[0x10];
    Unk_160dfa0_Instance* m_instance;
};
struct Unk_160dfa0_Table {
    u8 _0[0x18];
    Unk_160dfa0_Instance* m_default;
    u8 _20[0x80];
    nn::nex::qVector<Unk_160dfa0_Entry*>* m_threads;
};
PKMN_OFFSET_ASSERT(Unk_160dfa0_Table, m_threads, 0xa0);

inline Unk_160dfa0_Instance* Unk_GetInstance() {
    Unk_160dfa0_Table& table = reinterpret_cast<Unk_160dfa0_Table&>(Unk_27f3770);
    Unk_160dfa0_Instance** slot = &table.m_default;
    if (Unk_27f3838) {
        u32 index = *Unk_6a5230(Unk_27f3830);
        if (index != 0) {
            nn::nex::qVector<Unk_160dfa0_Entry*>& threads = *table.m_threads;
            if (index >= threads.size()) {
                Unk_15b8dc0(NEX_INSTANCE_TABLE_H, 71, 0xe0000003, 0);
                return nullptr;
            }
            slot = &threads[index]->m_instance;
        }
    }
    return *slot;
}

// N2nn3nex13QueuingSocketE: a socket through an emulated network.
class Unk_2451ac8 : public Unk_24533a8 {
public:
    Unk_2451ac8(u32 kind, const nn::nex::Unk_160dfa0_Emulation* emulation, u32 a3);
    ~Unk_2451ac8() override;

    u32 field_d8;
    nn::nex::NetworkEmulator field_e0;
    nn::nex::NetworkEmulator field_148;
    void* field_1b0;
    Unk_2451a80 field_1b8;
    bool field_1e8;
};
PKMN_OFFSET_ASSERT(Unk_2451ac8, field_1b8, 0x1b8);
PKMN_OFFSET_ASSERT(Unk_2451ac8, field_1e8, 0x1e8);

// 0x710160dfa0
// NON_MATCHING: two of the second emulator's stores are in the other order.
Unk_2451ac8::Unk_2451ac8(u32 kind, const nn::nex::Unk_160dfa0_Emulation* emulation, u32 a3)
    : Unk_24533a8(kind, a3),
      field_d8(1),
      field_e0(&emulation->field_a0),
      field_148(&emulation->field_c8),
      field_1e8(false) {
    Unk_160dfa0_Instance* instance = Unk_GetInstance();
    Unk_160dfa0_Values* values = instance != nullptr ? instance->field_10 : nullptr;
    field_1b0 = values->Unk_Get(kind);
}

// 0x710160e140
Unk_2451ac8::~Unk_2451ac8() {
    Unk_1619730(this);
}

namespace nn {
namespace nex {

// 0x710160e2b0
NetworkEmulator::~NetworkEmulator() {}

}  // namespace nex
}  // namespace nn
