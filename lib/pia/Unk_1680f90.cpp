// Scope: common
// nn::pia::local's LdnProtocol: what the network tells of the station with an address, and
// the twelve bytes a packet's signature is made from.
#include <string.h>
#include <pia/common/Unk_1653bb0_flags.h>
#include <pia/common/Unk_165fb10.h>

// A recursive mutex.
namespace nn {
namespace pia {
class Unk_1655c60 {
public:
    void Unk_1655c80();
    void Unk_1655c90();

    u8 _0[0x20];
};
}  // namespace pia
}  // namespace nn

using nn::pia::Unk_1652c70;
using nn::pia::Unk_1655c60;
using nn::pia::Unk_1653bb0_flags;
using nn::pia::Unk_165e060;
using nn::pia::Unk_165e060Value;
using nn::pia::Unk_165fb30;
using nn::pia::common::FixedString;

struct Unk_1733e70;
struct Unk_174de50;
extern Unk_174de50* Unk_27fc2d8;
u32 Unk_1716400(const u8* data, u32 size);
void Unk_1733e70_set(Unk_1733e70*, u32);

Unk_165e060 Unk_165af90(void* socket, u8 a, u32 b, u32 c);                  // opens a socket
Unk_165e060 Unk_165b0f0(void* socket, void* address, u32 a, bool b);        // binds it
struct Unk_174e2a0;
struct Unk_174e2c0;
void* Unk_174e2a0_get(const Unk_174e2a0*);
void* Unk_174e2c0_get(const Unk_174e2c0*);

class Unk_1680f90_Lock {
public:
    explicit Unk_1680f90_Lock(Unk_1655c60& mutex) : m_Mutex(mutex) { m_Mutex.Unk_1655c80(); }
    ~Unk_1680f90_Lock() { m_Mutex.Unk_1655c90(); }

private:
    Unk_1655c60& m_Mutex;
};

// A text that is kept somewhere else.
class Unk_2457030 {
public:
    Unk_2457030(void* text);
    virtual void vf0();

    u8 _8[0x18];
};

inline Unk_165e060 Unk_Set(u8* string, const Unk_2457030& text) {
    return reinterpret_cast<Unk_23a2c98*>(string)->Unk_23a2c98::vf2(reinterpret_cast<const Unk_23a2c98*>(&text));
}

struct Unk_1680f90_Mac {
    u8 field_0[6];
};
// A station of the network.
struct Unk_1680f90_Node {
    u32 field_0;            // its IPv4 host
    Unk_1680f90_Mac field_4;
    u8 field_a;
    bool field_b;
    char field_c[0x34];     // its name
};
PKMN_OFFSET_ASSERT(Unk_1680f90_Node, field_4, 0x4);
PKMN_OFFSET_ASSERT(Unk_1680f90_Node, field_c, 0xc);
PKMN_SIZE_ASSERT(Unk_1680f90_Node, 0x40);

namespace nn {
namespace pia {
namespace local {
class LocalAddress;
}
}  // namespace pia
}  // namespace nn
using nn::pia::local::LocalAddress;

// The host's number is 0, those of the others 1 to 7.
inline u32 Unk_Role(u8 number) {
    return number == 0 ? 1 : number < 8 ? 2 : 0;
}

struct Unk_1680f90_Network {
    virtual void vf0();
    virtual void vf1();
    virtual void vf2();
    virtual void vf3();
    virtual void vf4();
    virtual bool vf5(s32 index, LocalAddress* address);

    s32 Unk_Find(Unk_1652c70 address) const {
        u32 host = 0;
        address.Unk_1652de0(&host);
        for (s32 i = 0; i < 8; ++i) {
            if (host == field_a8[i].field_0) return i;
        }
        return -1;
    }

    u8 _8[0xa0];
    Unk_1680f90_Node field_a8[8];
};
PKMN_OFFSET_ASSERT(Unk_1680f90_Network, field_a8, 0xa8);

// A network that was found.
struct Unk_1680f90_Found {
    u8 _0[0x4b];
    u8 field_4b;    // its type
    u8 _4c[0x1a];
    s8 field_66;    // how many stations it may have
    s8 field_67;    // how many it has
    Unk_1680f90_Node field_68[8];
    u8 _268[0x218];
};
PKMN_OFFSET_ASSERT(Unk_1680f90_Found, field_4b, 0x4b);
PKMN_OFFSET_ASSERT(Unk_1680f90_Found, field_66, 0x66);
PKMN_OFFSET_ASSERT(Unk_1680f90_Found, field_68, 0x68);
PKMN_SIZE_ASSERT(Unk_1680f90_Found, 0x480);

namespace nn {
namespace pia {
namespace local {
// RTTI: N2nn3pia5local12LocalAddressE
class LocalAddress {
public:
    LocalAddress();
    virtual ~LocalAddress() {}

    Unk_1652c70 field_8;
    u16 field_28;
};
PKMN_SIZE_ASSERT(LocalAddress, 0x30);

// RTTI: N2nn3pia5local13LocalProtocolE
class LocalProtocol {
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
    virtual void vf14();
    virtual void vf15();
    virtual void vf16();
    virtual void vf17();
    virtual void vf18();
    virtual void vf19();
    virtual void vf20();
    virtual void vf21();
    virtual void vf22();
    virtual void vf23();
    virtual void vf24();
    virtual void vf25();
    virtual void vf26();
    virtual void vf27();
    virtual void vf28();
    virtual Unk_165e060 vf29(void* player, const Unk_165fb30* address);
    virtual Unk_165e060 vf30(void* players, u8 count, u32 index);
    virtual void vf31();
    virtual void vf32();
    virtual void vf33();
    virtual void vf34();
    virtual Unk_165e060 vf35(const Unk_1652c70& address);
    virtual Unk_165e060 vf36();
    virtual void vf37();
    virtual void vf38();
    virtual void vf39();
    virtual void vf40();
    virtual void vf41();
    virtual void vf42();
    virtual void vf43();
    virtual void vf44();
    virtual void vf45(const Unk_1652c70& address, u32* id, u64* key);
    virtual void vf46();
    virtual void vf47();
    virtual void vf48();
    virtual void vf49();
    virtual void vf50();
    virtual void vf51();
    virtual bool vf52();
    bool Unk_1694a60();
};

// RTTI: N2nn3pia5local11LdnProtocolE
class LdnProtocol : public LocalProtocol {
public:
    Unk_165e060 vf29(void* player, const Unk_165fb30* address);
    Unk_165e060 vf30(void* players, u8 count, u32 index);
    Unk_165e060 vf36();
    void vf45(const Unk_1652c70& address, u32* id, u64* key);

    // The broadcast address.
    const Unk_1652c70& Unk_Broadcast() {
        { Unk_1680f90_Lock lock(field_80); }
        return field_60;
    }

    u8 _8[0x58];
    Unk_1652c70 field_60;
    Unk_1655c60 field_80;
    u8 _a0[0x1f8];
    Unk_165fb30 field_298;  // the own address
    u8 _2c0[0x48];
    Unk_1680f90_Network* field_308;
    u8 _310[0x68];
    u32 field_378;  // the session's number
    u8 _37c[0x13ec];
    void* field_1768;   // its socket
    Unk_1655c60 field_1770;
    Unk_1680f90_Found field_1790[24];
    u32 field_8390;     // how many networks were found
    u8 _8394[4];
    Unk_1655c60 field_8398;
};
}  // namespace local
}  // namespace pia
}  // namespace nn
using nn::pia::local::LdnProtocol;
PKMN_OFFSET_ASSERT(LdnProtocol, field_60, 0x60);
PKMN_OFFSET_ASSERT(LdnProtocol, field_298, 0x298);
PKMN_OFFSET_ASSERT(LdnProtocol, field_308, 0x308);
PKMN_OFFSET_ASSERT(LdnProtocol, field_378, 0x378);
PKMN_OFFSET_ASSERT(LdnProtocol, field_1768, 0x1768);
PKMN_OFFSET_ASSERT(LdnProtocol, field_1770, 0x1770);
PKMN_OFFSET_ASSERT(LdnProtocol, field_1790, 0x1790);
PKMN_OFFSET_ASSERT(LdnProtocol, field_8390, 0x8390);
PKMN_OFFSET_ASSERT(LdnProtocol, field_8398, 0x8398);

struct Unk_1680f90_Player {
    virtual void vf0();  // clears it

    u8 _8[8];
    u8 field_10[0xa0];  // its name
    u64 field_b0;
};
PKMN_SIZE_ASSERT(Unk_1680f90_Player, 0xb8);
PKMN_OFFSET_ASSERT(Unk_1680f90_Player, field_10, 0x10);
PKMN_OFFSET_ASSERT(Unk_1680f90_Player, field_b0, 0xb0);

struct Unk_1680f90_Station {
    u8 _0[0x40];
    u64 field_40;
};
struct Unk_1680f90_Stations {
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
    virtual Unk_1680f90_Station* vf13(const Unk_1652c70& address);
};
Unk_1680f90_Stations* Unk_174de50_get(const Unk_174de50*);

struct Unk_1680f90_Stream {
    u8 _0[0x10];
    nn::pia::common::SocketStreamBase field_10;
};

struct Unk_165c9b0;
void Unk_165c9b0_set(Unk_165c9b0*, u32);
void Unk_1653bb0_update(void* object, void* flags);
inline void Unk_Write(void* object, const Unk_1653bb0_flags& flags) {
    Unk_1653bb0_update(object, const_cast<Unk_1653bb0_flags*>(&flags));
}
Unk_165e060 Unk_165b480_call(void*, u64, u64, void*, u64, void*);
Unk_165e060 Unk_165b5f0(void*, void*, s32, void*, void*);
bool Unk_1695be0(void* protocol);
extern s32* Unk_27fa878;  // the time now

struct Unk_167d180_Packet {
    u8 _0[0xd];
    u8 field_d;
    u8 _e[2];
    u8 field_10[8];
    u8 _18[0x10];
    u8 field_28[0x5c0];
    s32 field_5e8;  // its size
    u8 field_5ec;   // the station it's for, 0xff for all of them
    u8 _5ed[0xb];
    Unk_165fb30 field_5f8;  // where it goes
    bool field_620;
    u8 _621[7];
    Unk_165fb30 field_628;  // where it is from
};
PKMN_OFFSET_ASSERT(Unk_167d180_Packet, field_5e8, 0x5e8);
PKMN_OFFSET_ASSERT(Unk_167d180_Packet, field_5f8, 0x5f8);
PKMN_OFFSET_ASSERT(Unk_167d180_Packet, field_620, 0x620);
PKMN_OFFSET_ASSERT(Unk_167d180_Packet, field_628, 0x628);

struct Unk_167d180_Self {
    u8 _0[8];
    LdnProtocol* field_8;
    u8 _10[8];
    bool field_18;
    u8 _19[7];
    void* field_20;  // the socket
};
PKMN_OFFSET_ASSERT(Unk_167d180_Self, field_20, 0x20);

// A packet that comes in, unless it's an own one.
// 0x710167d180
Unk_165e060 Unk_167d180(void* a0, void* a1) {
    auto* self = static_cast<Unk_167d180_Self*>(a0);
    auto* packet = static_cast<Unk_167d180_Packet*>(a1);
    Unk_1652c70 address;
    bool broadcast = false;
    const Unk_165e060 result =
        Unk_165b480_call(self->field_20, reinterpret_cast<u64>(packet->field_28), 0x5c0, &address,
                         reinterpret_cast<u64>(&broadcast), &packet->field_5e8);
    if (result.m_Value != 0) {
        if (!self->field_18) return Unk_165e060Value<0x2c09>();
        if (result == Unk_165e060Value<0x2c09>()) return result;
        if (result == Unk_165e060Value<0x10c07>()) return Unk_165e060Value<0xc406>();
        if (result == Unk_165e060Value<0xc406>()) return Unk_165e060Value<0x2c09>();
        return result;
    }
    if (packet->field_5e8 > *Unk_27fa878) return Unk_165e060Value<0x2c09>();
    Unk_165fb30 from;
    from.Unk_165fd90(address);
    if (Unk_1653b50(reinterpret_cast<const Unk_1653890_arg0*>(&address),
                    reinterpret_cast<const Unk_1653890_arg0*>(&self->field_8->field_298.field_8))) {
        return Unk_165e060Value<0x2c09>();
    }
    packet->field_628 = from;
    packet->field_620 = broadcast;
    return Unk_165e060Value<0>();
}

// The first twelve bytes: a hash of the session's number and the station's MAC address, and what
// the packet tells itself.
// Of the station that sent the packet.
// 0x710167d3b0
Unk_165e060 Unk_167d3b0(void* a0, u8* out, u32 capacity, void* a3) {
    auto* self = static_cast<Unk_167d180_Self*>(a0);
    auto* packet = static_cast<Unk_167d180_Packet*>(a3);
    if (capacity < 12) return Unk_165e060Value<0x10c07>();
    u32 id = 0;
    if (self->field_8 != nullptr) id = self->field_8->field_378;
    Unk_1680f90_Network* network = self->field_8->field_308;
    const s32 index = network->Unk_Find(packet->field_628.field_8);
    if (index < 0) {
        Unk_Write(&packet->field_628.field_8, Unk_1653bb0_flags(0x40));
        return Unk_165e060Value<0x4c11>();
    }
    const Unk_1680f90_Node node = network->field_a8[index];
    Unk_1680f90_Mac mac = node.field_4;
    u8 key[10];
    memcpy(key, &id, 4);
    memcpy(key + 4, &mac, 6);
    Unk_165c9b0_set(reinterpret_cast<Unk_165c9b0*>(out), Unk_1716400(key, 10));
    out[3] = packet->field_d;
    memcpy(out + 4, packet->field_10, 8);
    return Unk_165e060Value<0>();
}

// Of the own station.
// 0x710167eb00
Unk_165e060 Unk_167eb00(void* a0, u8* out, u32 capacity, void* a3) {
    auto* self = static_cast<Unk_167d180_Self*>(a0);
    auto* packet = static_cast<Unk_167d180_Packet*>(a3);
    if (capacity < 12) return Unk_165e060Value<0x10c07>();
    u32 id = 0;
    if (self->field_8 != nullptr) id = self->field_8->field_378;
    Unk_1680f90_Network* network = self->field_8->field_308;
    const s32 index = network->Unk_Find(self->field_8->field_298.field_8);
    if (index < 0) {
        Unk_Write(&packet->field_628.field_8, Unk_1653bb0_flags(0x40));
        return Unk_165e060Value<0x4c11>();
    }
    const Unk_1680f90_Node node = network->field_a8[index];
    Unk_1680f90_Mac mac = node.field_4;
    u8 key[10];
    memcpy(key, &id, 4);
    memcpy(key + 4, &mac, 6);
    Unk_165c9b0_set(reinterpret_cast<Unk_165c9b0*>(out), Unk_1716400(key, 10));
    out[3] = packet->field_d;
    memcpy(out + 4, packet->field_10, 8);
    return Unk_165e060Value<0>();
}

// A packet that goes out.
// 0x710167ed90
Unk_165e060 Unk_167ed90(void* a0, void* a1) {
    auto* self = static_cast<Unk_167d180_Self*>(a0);
    auto* packet = static_cast<Unk_167d180_Packet*>(a1);
    if (!self->field_18) return Unk_165e060Value<0>();
    const u32 size = packet->field_5e8;
    if (size > static_cast<u32>(*Unk_27fa878)) return Unk_165e060Value<0x10c07>();
    if (!Unk_1695be0(self->field_8)) return Unk_165e060Value<0>();
    const u8* data = packet->field_28;
    Unk_1652c70 address;
    if (packet->field_5ec != 0xff) {
        address = packet->field_5f8.field_8;
        FixedString<48> text;
        address.Unk_1652fe0(&text);
    } else {
        address = self->field_8->Unk_Broadcast();
        address.field_18 = 12345;
        FixedString<48> text;
        address.Unk_1652fe0(&text);
    }
    u32 sent = 0;
    const Unk_165e060 result =
        Unk_165b5f0(self->field_20, const_cast<u8*>(data), size, &address, &sent);
    if (result.m_Value != 0 && self->field_18) {
        if (result == Unk_165e060Value<0x10c07>()) return Unk_165e060Value<0xc406>();
        if (result == Unk_165e060Value<0x10c08>()) return Unk_165e060Value<0xc406>();
        if (result == Unk_165e060Value<0xc406>()) return Unk_165e060Value<0>();
        if (result == Unk_165e060Value<0x4c0d>()) return result;
        return result;
    }
    return Unk_165e060Value<0>();
}

// 0x71016808e0
Unk_165e060 Unk_16808e0(void* a0) {
    auto* self = static_cast<LdnProtocol*>(a0);
    Unk_1680f90_Lock lock(self->field_1770);
    if (self->field_1768 != nullptr) {
        const Unk_165e060 result = Unk_165af90(self->field_1768, 2, 2, 0x11);
        if (result.m_Value != 0) return result;
        Unk_1652c70 address;
        address.field_18 = 12345;
        const Unk_165e060 bound = Unk_165b0f0(self->field_1768, &address, 0xffffffff, false);
        if (bound.m_Value != 0) return bound;
    }
    Unk_165e060 result(0);
    auto* out = static_cast<Unk_1680f90_Stream*>(Unk_174e2a0_get(reinterpret_cast<Unk_174e2a0*>(Unk_27fc2d8)));
    result = out->field_10.Unk_165ffe0(self->field_1768);
    if (result.m_Value != 0) return result;
    result = out->field_10.Unk_165ff70();
    if (result.m_Value != 0) return result;
    auto* in = static_cast<Unk_1680f90_Stream*>(Unk_174e2c0_get(reinterpret_cast<Unk_174e2c0*>(Unk_27fc2d8)));
    result = in->field_10.Unk_165ffe0(self->field_1768);
    if (result.m_Value != 0) return result;
    result = in->field_10.Unk_165ff70();
    if (result.m_Value != 0) return result;
    return Unk_165e060Value<0>();
}

// 0x7101680f90
Unk_165e060 LdnProtocol::vf29(void* a1, const Unk_165fb30* address) {
    auto* player = static_cast<Unk_1680f90_Player*>(a1);
    if (player == nullptr) return Unk_165e060Value<0x10c07>();
    Unk_1680f90_Network* network = field_308;
    const s32 index = network->Unk_Find(address->field_8);
    Unk_1680f90_Node node = network->field_a8[index];
    Unk_1733e70_set(reinterpret_cast<Unk_1733e70*>(player), Unk_Role(node.field_a));
    const Unk_165e060 result = Unk_Set(player->field_10, Unk_2457030(node.field_c));
    player->field_b0 = Unk_174de50_get(Unk_27fc2d8)->vf13(address->field_8)->field_40;
    return Unk_165e060Value<0>();
}

// 0x71016811a0
Unk_165e060 LdnProtocol::vf30(void* a1, u8 count, u32 index) {
    auto* players = static_cast<Unk_1680f90_Player*>(a1);
    if (!vf52()) return Unk_165e060Value<0x10c08>();
    if (players == nullptr) return Unk_165e060Value<0x10c07>();
    Unk_1680f90_Lock lock(field_8398);
    if (field_8390 == 0) return Unk_165e060Value<0x10c08>();
    if (index >= field_8390) return Unk_165e060Value<0x10c07>();
    if (field_1790[index].field_4b != 2) return Unk_165e060Value<0x10c07>();
    if (count < field_1790[index].field_66) return Unk_165e060Value<0x10c07>();
    for (u32 i = 0; i < count; ++i) players[i].vf0();
    u32 used = 0;
    for (u32 i = 0; i < 8 && i < count; ++i) {
        players[used].field_b0 = 0;
        Unk_1680f90_Node& node = field_1790[index].field_68[i];
        if (!node.field_b) continue;
        Unk_1733e70_set(reinterpret_cast<Unk_1733e70*>(&players[used]), Unk_Role(node.field_a));
        const Unk_165e060 result = Unk_Set(players[used].field_10, Unk_2457030(node.field_c));
        ++used;
    }
    return Unk_165e060Value<0>();
}

// 0x71016817c0
Unk_165e060 LdnProtocol::vf36() {
    if (!Unk_1694a60()) return Unk_165e060Value<0x10c08>();
    Unk_165e060 result = Unk_165e060Value<0>();
    for (s32 i = 0; i < 8; ++i) {
        LocalAddress address;
        if (!field_308->vf5(i, &address)) continue;
        const Unk_165e060 removed = vf35(address.field_8);
        if (removed.m_Value != 0) result = removed;
    }
    return result;
}

// 0x7101682010
void LdnProtocol::vf45(const Unk_1652c70& address, u32* id, u64* key) {
    Unk_1680f90_Network* network = field_308;
    const s32 index = network->Unk_Find(address);
    const Unk_1680f90_Node node = network->field_a8[index];
    Unk_1680f90_Mac mac = node.field_4;
    *id = Unk_1716400(mac.field_0, 6);
    *key = static_cast<u64>(mac.field_0[2]) << 56 | static_cast<u64>(mac.field_0[4]) << 48 |
           static_cast<u64>(mac.field_0[5]) << 40 | static_cast<u64>(mac.field_0[3]) << 32 |
           static_cast<u64>(mac.field_0[1]) << 24 | static_cast<u64>(mac.field_0[0]) << 16;
}
