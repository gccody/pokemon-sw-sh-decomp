#pragma once
// NEX's sockets (N2nn3nex6SocketE), and those through an emulated network (N2nn3nex13QueuingSocketE,
// vtable 0x7102451ad8). The names are placeholders but for those from RTTI.
#include <list>

#include <nn/nex/ByteStream.h>
#include <nn/nex/InetAddress.h>
#include <nn/nex/MemAllocator.h>

#include "Unk_15b8d60.h"
#include "Unk_15f62f0.h"
#include "Unk_2451268.h"
#include "Unk_2451a80.h"

namespace nn {
namespace nex {

// What a direction of the emulated network does to the packets.
struct Unk_160dfa0_Settings {
    u8 _0[0x28];
};
PKMN_SIZE_ASSERT(Unk_160dfa0_Settings, 0x28);
struct Unk_160dfa0_Emulation {
    u8 _0[0xa0];
    Unk_160dfa0_Settings field_a0;
    Unk_160dfa0_Settings field_c8;
};
PKMN_SIZE_ASSERT(Unk_160dfa0_Emulation, 0xf0);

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
        Unk_2453028(const Unk_160dfa0_Settings* settings, const Unk_15b8d60_Time& time)
            : Unk_2452a28(settings), m_time(time) {}
        void vf2() override;

        Unk_15b8d60_Time m_time;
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

class Unk_2452878;
extern s32 Unk_2450f78;  // the buffers of a queue

// N2nn3nex6SocketE's (vtable 0x71024533a8).
class Unk_24533a8 : public nn::nex::RootObject {
public:
    Unk_24533a8(u32 kind, u32 a2);
    ~Unk_24533a8() override;
    // Opens the socket at an address, which gets its port.
    virtual bool vf2(nn::nex::InetAddress* address, bool a2);

    u8 _8[0x98];
    u32 field_a0;
    u8 _a4[0xc];
    void* field_b0;
    u8 _b8[0x20];
};
PKMN_OFFSET_ASSERT(Unk_24533a8, field_a0, 0xa0);
PKMN_OFFSET_ASSERT(Unk_24533a8, field_b0, 0xb0);
PKMN_SIZE_ASSERT(Unk_24533a8, 0xd8);
// 0x7101619730: closes the socket.
void Unk_1619730(void* socket);

// N2nn3nex13QueuingSocketE: a socket through an emulated network.
class Unk_2451ac8 : public Unk_24533a8 {
public:
    Unk_2451ac8(u32 kind, const nn::nex::Unk_160dfa0_Emulation* emulation, u32 a3);
    ~Unk_2451ac8() override;
    void Unk_Set1e8(bool value) { field_1e8 = value; }

    u32 field_d8;  // its users
    nn::nex::NetworkEmulator field_e0;
    nn::nex::NetworkEmulator field_148;
    void* field_1b0;
    Unk_2451a80 field_1b8;
    bool field_1e8;
};
PKMN_SIZE_ASSERT(Unk_2451ac8, 0x1f0);
PKMN_OFFSET_ASSERT(Unk_2451ac8, field_1b8, 0x1b8);
PKMN_OFFSET_ASSERT(Unk_2451ac8, field_1e8, 0x1e8);

// N2nn3nex28QueuingSocketTransportBufferE (vtable 0x7102451b30): one whose packets a thread receives.
class Unk_2451b20 : public Unk_2451ac8 {
public:
    Unk_2451b20(u32 kind, const nn::nex::Unk_160dfa0_Emulation* emulation, u32 capacity, Unk_15f62f0_Pool* pool)
        : Unk_2451ac8(kind, emulation, capacity),
          field_1f0(field_a0, 0),
          field_228(field_a0, 0),
          field_260(field_a0, 0),
          field_298(pool, Unk_2450f78),
          field_380(pool, Unk_2450f78) {}
    ~Unk_2451b20() override;

    nn::nex::Buffer field_1f0;
    nn::nex::Buffer field_228;
    nn::nex::Buffer field_260;
    Unk_15f6560_Queue field_298;
    Unk_15f6560_Queue field_380;
    Unk_15c0230_Event* field_468;
    Unk_2452878* field_470;
};
PKMN_OFFSET_ASSERT(Unk_2451b20, field_298, 0x298);
PKMN_OFFSET_ASSERT(Unk_2451b20, field_468, 0x468);
PKMN_SIZE_ASSERT(Unk_2451b20, 0x478);
