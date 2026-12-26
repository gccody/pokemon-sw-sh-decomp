// Scope: common
//
// NEX's socket transport (N2nn3nex15SocketTransportE): the packets that wait to be sent, put
// together into messages, and the ones whose answer didn't come in time.
#include "Unk_2451a60.h"

#include <nn/nex/ByteStream.h>
#include <nn/nex/qChain.h>

#include "Unk_15f1fc0.h"
#include "Unk_15f1fc0_Map.h"

using nn::nex::InetAddress;

struct Unk_Time {
    Unk_Time(u64 value) : m_value(value) {}
    Unk_Time(const Unk_Time& other) : m_value(other.m_value) {}

    u64 m_value;
};
// 0x71015b8d60: the time.
Unk_Time Unk_15b8d60();

// A packet's links.
struct Unk_2451a60_ChainPolicy {
    static Unk_2451a60*& Next(Unk_2451a60* packet) { return reinterpret_cast<Unk_2451a60*&>(packet->field_30); }
    static Unk_2451a60*& Prev(Unk_2451a60* packet) { return reinterpret_cast<Unk_2451a60*&>(packet->field_38); }
};
typedef nn::nex::qChain<Unk_2451a60*, Unk_2451a60_ChainPolicy> Unk_2451a60_Chain;

// A place in the queue: like the chain's iterator, but it isn't trivial to copy.
struct Unk_15f4070_Position {
    Unk_15f4070_Position(Unk_2451a60* packet) : field_0(packet) {}
    Unk_15f4070_Position(const Unk_15f4070_Position& other) : field_0(other.field_0) {}

    Unk_2451a60* field_0;
};

// The packets to send.
class Unk_15f4070_Queue {
public:
    virtual void vf0();
    virtual void vf1();
    virtual void vf2();
    virtual void vf3(Unk_2451a60* packet);
    virtual void vf4(Unk_2451a60* packet, bool a2);
    virtual Unk_15f4070_Position vf5(Unk_15f4070_Position it);  // takes it out

    Unk_2451a60_Chain field_8;
};

struct Unk_15ef430_Self;
struct Unk_160b230_Self;
// 0x71015ef430, 0x710160b230: whether another address is kept for `key`.
bool Unk_15ef430(Unk_15ef430_Self* self, const InetAddress& key, const InetAddress* other);
bool Unk_160b230(Unk_160b230_Self* self, const InetAddress& key, const InetAddress* other);
// 0x71015f4b30: a message of at most `size` bytes with the connection's packets.
nn::nex::Buffer* Unk_15f4b30(void* connection, Unk_15f4070_Queue* queue, Unk_2451a60_Chain* chain, u32 size);
struct Unk_15f5840_Self;
class Unk_15f5840_Sender;
// 0x71015f5840: sends a message to an address.
void Unk_15f5840(Unk_15f5840_Self* self, Unk_15f5840_Sender* sender, void* message, InetAddress* to, u32 a4);
void Unk_15f5a10(void* connection);

class Unk_15f4070_Self {
public:
    virtual void vf0();

    u8 _8[0x90];
    u32 field_98;  // the most bytes in a message
    u8 _9c[0xc];
    bool field_a8;
    u8 _a9[0x21f];
    Unk_15f1fc0_Map<Unk_15f1fc0_Key, void*> field_2c8;  // the connections
    u8 _2e0[0x48];
    Unk_15f4070_Queue* field_328;
    Unk_2451a60_Chain field_330;  // the packets that wait for an answer
    u8 _358[0xe0];
    u8 field_438[8];
    bool field_440;
    u8 _441[0x17];
    u8 field_458[0x10];
    bool field_468;
    u8 _469[0x9f];
    u64 field_508;  // when to look for them again
};
PKMN_OFFSET_ASSERT(Unk_15f4070_Self, field_2c8, 0x2c8);
PKMN_OFFSET_ASSERT(Unk_15f4070_Self, field_330, 0x330);
PKMN_OFFSET_ASSERT(Unk_15f4070_Self, field_440, 0x440);
PKMN_OFFSET_ASSERT(Unk_15f4070_Self, field_508, 0x508);

extern bool Unk_27f3ae1;

// Hands on the packets of a connection whose answer didn't come in time.
// 0x71015f46f0
void Unk_15f46f0(Unk_15f4070_Queue* queue, Unk_2451a60_Chain* chain, u16 type) {
    const Unk_Time now = Unk_15b8d60();
    Unk_2451a60_Chain::Iterator it = chain->Begin();
    while (chain->Unk_End() != *it) {
        Unk_2451a60* packet = *it;
        if (packet->field_211) {
            it = chain->Erase(it);
            packet->Release();
            continue;
        }
        if (packet->field_ac != type) {
            ++it;
            continue;
        }
        switch (packet->field_220) {
        case 0:
            if (packet->field_228 > now.m_value) {
                ++it;
                break;
            }
            packet->field_220 = 2;
            packet->field_210 = true;
            ++packet->field_202;
            packet->AddRef();
            it = chain->Erase(it);
            packet->Release();
            queue->vf4(packet, false);
            packet->Release();
            break;
        case 1:
        case 2:
            if (packet->field_228 <= now.m_value) {
                packet->field_220 = 3;
            }
            ++it;
            break;
        case 3:
            it = chain->End();
            break;
        }
    }
}

// 0x71015f4070
void Unk_15f4070(void* a0, void* a1) {
    auto* self = static_cast<Unk_15f4070_Self*>(a0);
    const u64* now = static_cast<u64*>(a1);
    if (Unk_27f3ae1 && self->field_328->field_8.m_count == 0 && self->field_330.m_count != 0 &&
        self->field_508 <= *now) {
        Unk_15f46f0(self->field_328, &self->field_330, (*self->field_330.Begin())->field_ac);
        self->field_508 = *now + 15;
    }
    while (self->field_328->field_8.m_count != 0) {
        Unk_2451a60* packet = *self->field_328->field_8.Begin();
        u16 type = packet->field_ac;
        void* connection = Unk_15f1fc0(self, Unk_15f1fc0_Key(packet->field_1e8, type));
        if (connection == nullptr) {
            self->field_328->vf5(Unk_15f4070_Position(packet));
            continue;
        }
        InetAddress to(packet->field_140);
        u32 size = self->field_98;
        if (self->field_468 && Unk_15ef430(reinterpret_cast<Unk_15ef430_Self*>(self->field_458), to, nullptr)) {
            size -= 0x2c;
        } else if (self->field_440 && Unk_160b230(reinterpret_cast<Unk_160b230_Self*>(self->field_438), to, nullptr)) {
            size -= 0x18;
        }
        nn::nex::Buffer* message = Unk_15f4b30(connection, self->field_328, &self->field_330, size);
        if (message == nullptr) {
            break;
        }
        Unk_15f5840(reinterpret_cast<Unk_15f5840_Self*>(self), static_cast<Unk_15f5840_Sender*>(connection), message, &to, type);
        message->Release();
    }
    if (self->field_a8) {
        for (auto it = self->field_2c8.begin(); it != self->field_2c8.end(); ++it) {
            Unk_15f5a10(it->second);
        }
    }
}
