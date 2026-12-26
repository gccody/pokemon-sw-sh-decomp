// Scope: common
//
// NEX: a message that goes to a peer over an address kept for it, in a packet
// of its own (kind 0xf or 6, outside of a connection).
#include "Unk_2451a60.h"

#include <map>

#include <nn/nex/MemAllocator.h>
#include <nn/nex/InstanceTable.h>
#include <nn/nex/PseudoGlobalVariable.h>

using nn::nex::InetAddress;

namespace nn {
namespace nex {

inline bool operator<(const InetAddress& a, const InetAddress& b) {
    if (a.Unk_16180e0() < b.Unk_16180e0()) {
        return true;
    }
    return a.Unk_16180e0() == b.Unk_16180e0() && a.field_88 < b.field_88;
}

}  // namespace nex
}  // namespace nn

// 0x7101618200: copies an address (InetAddress's operator=, likely).
void Unk_1618200(void*, void*);
// 0x7101618500, 0x7101618110: an address's host and port.
u32 Unk_1618500(void*);
u16 Unk_1618110(void*);

// The addresses kept, as lib/nex/socket/Unk_1614200.cpp has them.
struct Unk_1616220_Value {
    InetAddress field_0;
    u32 field_90;
};
typedef std::map<InetAddress, Unk_1616220_Value, std::less<InetAddress>,
                 nn::nex::MemAllocator<std::pair<const InetAddress, Unk_1616220_Value>>>
    Unk_1616220_Map;
extern template Unk_1616220_Map::__base::iterator
Unk_1616220_Map::__base::find<InetAddress>(const InetAddress&);

// The settings of each kind of stream.
struct Unk_27f3b38_t {
    u8 _0[0x100];
    void* field_100;
    u8 _108[0x38];
    u32 field_140;
};
PKMN_SIZE_ASSERT(Unk_27f3b38_t, 0x148);
extern nn::nex::PseudoGlobalVariable<Unk_27f3b38_t> Unk_27f3b38[];

template <class T>
static inline T& Unk_GetValue(nn::nex::PseudoGlobalVariable<T>& variable) {
    if (Unk_27f3838) {
        u32 index = *Unk_6a5230(Unk_27f3830);
        if (index != 0) return variable.m_instances[index];
    }
    return variable.m_value;
}

// 0x71015ef8a0, 0x710160b320: a packet for a message.
Unk_2452778* Unk_15ef8a0(void* a0, u32 a1);
Unk_2451a60* Unk_160b320(void* a0, u32 a1, void* a2);

// Sends the packets.
class Unk_15ef640_Transport {
public:
    virtual void vf0();
    virtual void vf1();
    virtual void vf2();
    virtual void vf3();
    virtual void vf4();
    virtual void vf5();
    virtual void vf6();
    virtual void vf7();
    virtual void vf8();
    virtual void vf9();
    virtual void vf10();
    virtual void vf11();
    virtual void vf12();
    virtual bool vf13(u32 a1, u32 a2, u32 kind, u8 a4, u8 a5, Unk_2451a60* packet, bool a7);
};

// Who the packet is for and from (its field_f8).
struct Unk_15ef640_Header {
    u8 _0[4];
    u32 field_4;  // the sender's host
    u32 field_8;  // the receiver's
    u16 field_c;  // the sender's port
    u16 field_e;  // the receiver's
    u32 field_10;
    u32 field_14;
};

static inline Unk_15ef640_Header* Unk_GetHeader(Unk_2451a60* packet) {
    return reinterpret_cast<Unk_15ef640_Header*>(packet->field_d8.field_10._10);
}

struct Unk_15ef640_Self_8 {
    u64 field_0;
    u32 field_8;  // the kind of stream
    Unk_15ef640_Transport* field_10;
    u8 _18[0x8];
    Unk_1616220_Map field_20;
    u32 field_38;
    u8 _3c[0xc];
    u32 field_48;
    u32 field_4c;
};
PKMN_OFFSET_ASSERT(Unk_15ef640_Self_8, field_20, 0x20);
PKMN_OFFSET_ASSERT(Unk_15ef640_Self_8, field_48, 0x48);
struct Unk_15ef640_Self {
    u64 field_0;
    Unk_15ef640_Self_8* field_8;
    u8 _10[0x10];
    InetAddress field_20;
};
PKMN_OFFSET_ASSERT(Unk_15ef640_Self, field_20, 0x20);

// 0x71015ef640
bool Unk_15ef640(void* a0, void* message, void* to, u32 a3) {
    Unk_15ef640_Self* self = static_cast<Unk_15ef640_Self*>(a0);
    InetAddress address;
    Unk_15ef640_Self_8* table = self->field_8;
    Unk_1616220_Map::iterator it = table->field_20.find(*static_cast<InetAddress*>(to));
    if (it != table->field_20.end()) {
        it->second.field_90 = table->field_38;
        Unk_1618200(&address, &it->second.field_0);
    }
    Unk_2451a60* packet = Unk_15ef8a0(message, 0);
    if (packet == nullptr) {
        return false;
    }
    if ((packet->field_60 & 0x40) && packet->field_1f0 == nullptr) {
        delete packet;
        return false;
    }
    Unk_1618200(&packet->field_140, &address);
    packet->field_210 = true;
    Unk_GetHeader(packet)->field_4 = Unk_1618500(&self->field_20);
    Unk_GetHeader(packet)->field_c = Unk_1618110(&self->field_20);
    Unk_GetHeader(packet)->field_10 = self->field_8->field_48;
    Unk_GetHeader(packet)->field_14 = self->field_8->field_4c;
    Unk_GetHeader(packet)->field_8 = Unk_1618500(to);
    Unk_GetHeader(packet)->field_e = Unk_1618110(to);
    bool sent = self->field_8->field_10->vf13(Unk_GetValue(Unk_27f3b38[self->field_8->field_8]).field_140,
                                             a3, self->field_8->field_8, 0xf, 0xf, packet, true);
    packet->Release();
    return sent;
}

struct Unk_15f5d00_Self_18 {
    u64 field_0;
    u32 field_8;  // the kind of stream
    u8 _c[0x8c];
    Unk_1616220_Map field_98;
    u32 field_b0;
    u8 _b4[0xc];
    Unk_15ef640_Transport* field_c0;
};
PKMN_OFFSET_ASSERT(Unk_15f5d00_Self_18, field_98, 0x98);
PKMN_OFFSET_ASSERT(Unk_15f5d00_Self_18, field_c0, 0xc0);
struct Unk_15f5d00_Self {
    u8 _0[0x18];
    Unk_15f5d00_Self_18* field_18;
};

// 0x71015f5d00: the same, of another class's map
bool Unk_15f5d00(void* a0, void* message, void* to, u32 a3) {
    Unk_15f5d00_Self* self = static_cast<Unk_15f5d00_Self*>(a0);
    InetAddress address;
    Unk_15f5d00_Self_18* table = self->field_18;
    Unk_1616220_Map::iterator it = table->field_98.find(*static_cast<InetAddress*>(to));
    if (it != table->field_98.end()) {
        it->second.field_90 = table->field_b0;
        Unk_1618200(&address, &it->second.field_0);
    }
    Unk_2451a60* packet = Unk_160b320(message, 6, to);
    if (packet == nullptr) {
        return false;
    }
    if ((packet->field_60 & 0x40) && packet->field_1f0 == nullptr) {
        delete packet;
        return false;
    }
    Unk_1618200(&packet->field_140, &address);
    bool sent = self->field_18->field_c0->vf13(Unk_GetValue(Unk_27f3b38[self->field_18->field_8]).field_140,
                                              a3, self->field_18->field_8, 1, 1, packet, true);
    packet->Release();
    return sent;
}

// The rest of a message's header, where it isn't for a connection.
struct Unk_15f0600_Header {
    u8 _0[2];
    u16 field_2;  // the message's kind (the low 4 bits)
    u32 field_4;  // the sender's host
    u32 field_8;  // the receiver's
    u16 field_c;  // the sender's port
    u16 field_e;  // the receiver's
    u8 _10[8];
    u32 field_18;
    u8 field_1c[1];
};
struct Unk_15f0830_Self;
// 0x71015ef520: keeps `address` for `key`; 0x71015f0830: forgets the key's.
bool Unk_15ef520(Unk_15f0830_Self* self, const InetAddress& key, const InetAddress& address,
                 bool replace);
bool Unk_15f0830(Unk_15f0830_Self* self, const InetAddress& key);

// Who gets the messages.
class Unk_15f0600_Listener {
public:
    virtual void vf0();
    virtual void vf1();
    virtual void vf2();
    virtual void vf3();
    virtual void vf4();
    virtual void vf5();
    virtual void vf6();
    virtual void vf7();
    virtual void vf8();
    virtual void vf9();
    virtual void vf10();
    virtual void vf11();
    virtual void vf12();
    virtual void vf13();
    virtual bool vf14(u32 a1, u32 a2, void* a3, const InetAddress* from);
};
struct Unk_15f0600_Self {
    u64 field_0;
    u32 field_8;  // the kind of stream
    Unk_15f0600_Listener* field_10;
    u8 field_18[0x38];
    void (*field_50)(void* context, const InetAddress* address, u32 a2, u32 a3, const u8* a4, void* a5);
    u8 field_58[8];
};
PKMN_OFFSET_ASSERT(Unk_15f0600_Self, field_50, 0x50);

// 0x71015f0600: hands a packet on, once its sender's address is kept.
bool Unk_15f0600(void* a0, u32 a1, u64, void* a3) {
    auto* self = static_cast<Unk_15f0600_Self*>(a0);
    auto* packet = static_cast<Unk_2451a60*>(a3);
    auto* header = reinterpret_cast<Unk_15f0600_Header*>(packet->field_d8.field_10._10);
    void* object = packet->field_138;
    InetAddress from(header->field_4, header->field_c);
    InetAddress to(header->field_8, header->field_e);
    switch (header->field_2 & 0xf) {
    case 0: {
        auto* addresses = reinterpret_cast<Unk_15f0830_Self*>(self->field_18);
        Unk_15ef520(addresses, from, packet->field_140, true);
        if (!self->field_10->vf14(Unk_GetValue(Unk_27f3b38[self->field_8]).field_140, a1, object, &from)) {
            Unk_15f0830(addresses, from);
            return false;
        }
        break;
    }
    case 1:
        if (header->field_1c[0] != 0) {
            return false;
        }
        if (self->field_50 != nullptr) {
            self->field_50(self->field_58, &packet->field_140, a1, header->field_18, header->field_1c, object);
        }
        break;
    default:
        return false;
    }
    packet->Release();
    return true;
}

// 0x7101616be0: the port NEX's own messages come from.
u32 Unk_1616be0_get();
// 0x71015f5aa0
bool Unk_15f5aa0(void* a0, void* message, u32 a2);
struct Unk_15ef430_Self;
struct Unk_160b230_Self;
bool Unk_15ef430(Unk_15ef430_Self* self, const InetAddress& key, const InetAddress* other);
bool Unk_160b230(Unk_160b230_Self* self, const InetAddress& key, const InetAddress* other);

struct Unk_1614200_Value;
typedef std::map<InetAddress, Unk_1614200_Value*, std::less<InetAddress>,
                 nn::nex::MemAllocator<std::pair<const InetAddress, Unk_1614200_Value*>>>
    Unk_1614200_Map;
extern template Unk_1614200_Map::__base::iterator
Unk_1614200_Map::__base::find<InetAddress>(const InetAddress&);
struct Unk_15f5840_Self_1d8 {
    u64 field_0;
    Unk_1614200_Map field_8;  // the addresses that get nothing
};

// Sends a message to an address.
class Unk_15f5840_Sender {
public:
    virtual void vf0();
    virtual void vf1();
    virtual void vf2();
    virtual void vf3();
    virtual void vf4();
    virtual void vf5(void* message, InetAddress* to);
};
struct Unk_15f5840_Self {
    u8 _0[0x1d8];
    Unk_15f5840_Self_1d8* field_1d8;
    u8 _1e0[0x258];
    u8 field_438[8];  // sends to the addresses it keeps (0x71015f5d00)
    bool field_440;
    u8 _441[0x17];
    u8 field_458[0x10];  // and this too (0x71015ef640)
    bool field_468;
    u8 _469[0xe7];
    u32 field_550;  // how many messages it sent itself
};
PKMN_OFFSET_ASSERT(Unk_15f5840_Self, field_438, 0x438);
PKMN_OFFSET_ASSERT(Unk_15f5840_Self, field_458, 0x458);
PKMN_OFFSET_ASSERT(Unk_15f5840_Self, field_550, 0x550);

// 0x71015f5840: sends a message to an address, or in a packet of its own to the address kept for it.
void Unk_15f5840(Unk_15f5840_Self* self, Unk_15f5840_Sender* sender, void* message, InetAddress* to, u32 a4) {
    if (Unk_1618110(to) == static_cast<u16>(Unk_1616be0_get())) {
        if (Unk_15f5aa0(self, message, a4)) {
            return;
        }
        ++self->field_550;
        sender->vf5(message, to);
        return;
    }
    if (self->field_468 && Unk_15ef430(reinterpret_cast<Unk_15ef430_Self*>(self->field_458), *to, nullptr)) {
        Unk_15ef640(self->field_458, message, to, a4);
        return;
    }
    if (self->field_440 && Unk_160b230(reinterpret_cast<Unk_160b230_Self*>(self->field_438), *to, nullptr)) {
        Unk_15f5d00(self->field_438, message, to, a4);
        return;
    }
    if (self->field_1d8 != nullptr) {
        Unk_1614200_Map& addresses = self->field_1d8->field_8;
        if (addresses.find(*to) != addresses.end()) {
            return;
        }
        if (addresses.find(InetAddress(0u, Unk_1618110(to))) != addresses.end()) {
            return;
        }
    }
    ++self->field_550;
    sender->vf5(message, to);
}
