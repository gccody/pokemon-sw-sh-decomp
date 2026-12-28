#pragma once
// The stream of the messages sent outside of a connection, and what listens to it for the socket
// transport. The names are placeholders.
#include <functional>
#include <map>

#include <nn/nex/ByteStream.h>
#include <nn/nex/CriticalSection.h>
#include <nn/nex/InetAddress.h>
#include <nn/nex/MemAllocator.h>

#include "Unk_15b8d60.h"
#include "Unk_2450fd0.h"

class Unk_2451a60;
using nn::nex::InetAddress;

template <typename K, typename V>
using Unk_160bf20_Map = std::map<K, V, std::less<K>, nn::nex::MemAllocator<std::pair<const K, V>>>;
typedef Unk_160bf20_Map<InetAddress, u16> Unk_1615a50_Map;
typedef Unk_160bf20_Map<InetAddress, Unk_15b8d60_Time> Unk_1615b60_Map;
typedef std::pair<InetAddress, InetAddress> Unk_1615c70_Key;
typedef Unk_160bf20_Map<Unk_1615c70_Key, Unk_15b8d60_Time> Unk_1615c70_Map;
// An address, and a number the lookups renew.
struct Unk_1616220_Value {
    InetAddress field_0;
    u32 field_90;
};
PKMN_OFFSET_ASSERT(Unk_1616220_Value, field_90, 0x90);
typedef Unk_160bf20_Map<InetAddress, Unk_1616220_Value> Unk_1616220_Map;

// The addresses of the messages' senders.
struct Unk_160b690_Socket_10 : public nn::nex::Unk_15b6dc0_Object {
    Unk_160b690_Socket_10() : field_0(0) {}

    u64 field_0;
    Unk_160bf20_Map<u16, InetAddress> field_8;
    Unk_1615a50_Map field_20;
};
PKMN_OFFSET_ASSERT(Unk_160b690_Socket_10, field_20, 0x20);

namespace nn { namespace nex {
class Stream : public RootObject {
public:
    // 0x71015d7fb0
    ~Stream() override {}
    virtual bool vf2(u32 a1, u64 a2, Unk_2451a60* packet);
    virtual void vf3(const u64* time);
    virtual u32 vf4();
    u32 field_8;
};
PKMN_OFFSET_ASSERT(Stream, field_8, 0x8);
}}

class Unk_24519c8 : public nn::nex::Stream {
public:
    // 0x710160b5c0
    Unk_24519c8();
    // 0x7101610060 (D2), 0x71016100b0 (D0)
    ~Unk_24519c8() override;
    bool vf2(u32 a1, u64 a2, Unk_2451a60* packet) override;
    void vf3(const u64* time) override;
    void Unk_160bf20();
    Unk_1615c70_Map field_10;
    Unk_1615b60_Map field_28;
    s64 field_40;
    nn::nex::CriticalSection field_48;
    u8 field_90[8];
    Unk_1616220_Map field_98;
    u32 field_b0;
    u64 field_b8;
    Unk_2450fd0* field_c0;
    bool (*field_c8)(InetAddress* from, InetAddress* to, Unk_2451a60* packet);
};
PKMN_OFFSET_ASSERT(Unk_24519c8, field_c8, 0xc8);
PKMN_OFFSET_ASSERT(Unk_24519c8, field_28, 0x28);
PKMN_OFFSET_ASSERT(Unk_24519c8, field_48, 0x48);
PKMN_OFFSET_ASSERT(Unk_24519c8, field_98, 0x98);


// (vtable 0x71024519b8) The stream, and whom its messages came from.
class Unk_24519a8 : public nn::nex::RootObject {
public:
    Unk_24519a8() : field_8(false), field_9(false) {
        field_10 = new Unk_160b690_Socket_10;
        m_stream = new Unk_24519c8;
    }
    // 0x710160b0f0 (D2), 0x710160b190 (D0)
    ~Unk_24519a8() override {
        Unk_Leave();
        delete field_10;
        delete m_stream;
    }

    // Takes the stream from its transport.
    void Unk_Leave() {
        if (field_9 && m_stream->field_c0 != nullptr) {
            field_9 = !Unk_15ece10(&m_stream->field_c0->field_f0, m_stream->field_8, 1);
        }
    }
    void Unk_SetTransport(Unk_2450fd0* transport) {
        Unk_Leave();
        m_stream->field_c0 = transport;
        if (field_8) {
            field_9 = Unk_15ed0b0(&transport->field_f0, m_stream, 1, nullptr);
        }
    }

    bool field_8;
    bool field_9;
    Unk_160b690_Socket_10* field_10;
    Unk_24519c8* m_stream;
};
PKMN_SIZE_ASSERT(Unk_24519a8, 0x20);
