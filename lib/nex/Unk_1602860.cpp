// Scope: common
//
// NEX: a transport's connections, by the address and the stream type they go to.
#include "Unk_2451a60.h"
#include "socket/Unk_1611690.h"

#include <atomic>
#include <list>
#include <map>
#include <set>

#include <nn/nex/InstanceTable.h>
#include <nn/nex/PseudoGlobalVariable.h>
#include <nn/nex/RefCountedObject.h>
#include <nn/nex/Unk_15bbc10.h>

void Unk_1618200(void* self, void* other);
void Unk_15e9b40(void* self);
u64 Unk_15ea560(void* url, u64 name, u64 value);
void Unk_1602a60(void* self, void* address, u8 type);
struct Unk_15b8d60_Time {
    Unk_15b8d60_Time(const Unk_15b8d60_Time&);
    u64 v;
};
Unk_15b8d60_Time Unk_15b8d60();
bool Unk_15fa390(void* a0);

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
        if (index != 0)
            return variable.m_instances[index];
    }
    return variable.m_value;
}

struct Unk_1602860_Key : Unk_1611690_Key {
    Unk_1602860_Key(const nn::nex::InetAddress& address, u8 type) {
        Unk_1618200(&m_address, const_cast<nn::nex::InetAddress*>(&address));
        field_90 = type;
    }
};

struct Unk_1602860_Url {
    void Parse() {
        if (!field_68)
            Unk_15e9b40(this);
    }
    bool Unk_IsValid() {
        Parse();
        return field_6a;
    }
    nn::nex::InetAddress* Address() {
        Parse();
        return m_address;
    }
    u8 _0[8];
    nn::nex::InetAddress* m_address;
    u8 _10[0x58];
    bool field_68;
    bool _69;
    bool field_6a;  // it could be parsed
    u8 _6b[5];
};

struct Unk_1602860_Connection;
struct Unk_1602860_Handler {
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
    virtual void vf29(u64 a, Unk_1602860_Connection* e);
    virtual void vf30();
    virtual void vf31(u32 a, Unk_1602860_Connection* e);
};
struct Unk_1602860_SequenceId {
    Unk_1602860_SequenceId(const Unk_1602860_SequenceId& o) : field_8(o.field_8) {}
    bool operator>(Unk_1602860_SequenceId o) const {
        return static_cast<s16>(field_8 - o.field_8) > 0;
    }
    u64 _0;
    u16 field_8;
};
struct Unk_1602860_Channel {
    u8 _0[0x48];
    Unk_1602860_SequenceId field_48;
};
struct Unk_1602860_Connection {
    virtual ~Unk_1602860_Connection();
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
    virtual bool vf12();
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
    virtual void vf29();
    virtual void vf30();
    virtual void vf31();
    virtual void vf32();
    virtual void vf33();
    virtual void vf34(u32 a, bool b);
    virtual void vf35();
    virtual void* vf36();
    // 0x71015f7dd0
    Unk_1602860_Connection(struct Unk_1602860_Self* self, Unk_1602860_Url* url, void* a, u32 b);
    static void* operator new(size_t size) noexcept { return Unk_15b6dc0(size); }
    static void operator delete(void* p) { Unk_15b9390(p); }
    Unk_1602860_Handler* field_8;
    Unk_1602860_Url field_10;
    u8 _80[0x10];
    u32 field_90;
    u64 field_98;
    u32 field_a0;
    u8 _a4[0xc];
    bool field_b0;
    u8 _b1[0xf];
    u16 field_c0;  // the port
    u8 _c2[0x1e];
    Unk_1602860_Channel** field_e0;
    u8 _e8[0x70];
    Unk_1602860_SequenceId field_158;
    u8 _168[8];
    Unk_1602860_SequenceId field_170;
    u16 field_180;
    u8 _182[0x6];
    u8 field_188[0x18];
    u8 field_1a0[0x4a];
    bool field_1ea;
    bool field_1eb;
    u8 _1ec[0x24c];
    u64 field_438;
    u8 _440[0x68];
    u64 field_4a8;
    u8 _4b0[0x18];
};
PKMN_SIZE_ASSERT(Unk_1602860_Connection, 0x4c8);
PKMN_OFFSET_ASSERT(Unk_1602860_Connection, field_a0, 0xa0);
PKMN_OFFSET_ASSERT(Unk_1602860_Connection, field_e0, 0xe0);
PKMN_OFFSET_ASSERT(Unk_1602860_Connection, field_158, 0x158);
PKMN_OFFSET_ASSERT(Unk_1602860_Connection, field_1ea, 0x1ea);
PKMN_OFFSET_ASSERT(Unk_1602860_Connection, field_438, 0x438);
PKMN_OFFSET_ASSERT(Unk_1602860_Connection, field_4a8, 0x4a8);

struct Unk_1605310_Packet {
    u8 _0[0x43];
    u8 field_43;
    u8 _44[0x1c];
    u16 field_60;
    u8 _62[0x6];
    Unk_1602860_SequenceId field_68;
    u8 _78[0x2c];
    u8 field_a4;
    u8 _a5[0x27];
    bool field_cc;
    u8 _cd[0x73];
    nn::nex::InetAddress field_140;
};
PKMN_OFFSET_ASSERT(Unk_1605310_Packet, field_a4, 0xa4);
PKMN_OFFSET_ASSERT(Unk_1605310_Packet, field_140, 0x140);

struct Unk_1602860_Transport {
    virtual void vf0();
    virtual void vf1();
    virtual void vf2();
    virtual void vf3(void* url, u32 transport, u16 port);
    virtual void vf4();
    virtual void vf5();
    virtual void vf6(u32 transport, u16 port, nn::nex::InetAddress* address);
    virtual void vf7(u32 transport, u16 port, nn::nex::InetAddress* address);
    virtual void vf8();
    virtual void vf9();
    virtual void vf10();
    virtual void vf11();
    virtual u32 vf12(u32 a, u16 port);
    virtual bool vf13(u32 transport, u16 port, u32 a, u8 b, u8 sid, Unk_2451a60* packet, u8 c);
    u8 _8[0x120];
    u16 field_128;
};
struct Unk_1602860_Poll {
    virtual void vf0();
    virtual void vf1();
    virtual u32 vf2();
    virtual void vf3();
    virtual void vf4();
    virtual void vf5(const nn::nex::InetAddress& address,
                     u32 a2,
                     u8 sid,
                     Unk_2451a60* packet,
                     void* a,
                     void* b,
                     void* c,
                     u32 size);
    virtual void vf6();
    virtual void vf7(const s64* now);
    virtual void vf8();
    virtual void vf9(u32 transport);
};

// The connection to an address, or null.
inline Unk_1602860_Connection* Unk_Find(Unk_16020c0_Map& map,
                                        const nn::nex::InetAddress& address,
                                        u8 sid) {
    Unk_1602860_Key key(address, sid);
    auto it = map.m_map.find(key);
    if (it != map.m_map.end())
        return reinterpret_cast<Unk_1602860_Connection*>(it->second);
    return nullptr;
}

struct Unk_16058e0_Timers {
    u8 _0[0x50];
    bool field_50;
    u64 field_58;
};
struct Unk_16058e0_Timer {
    u8 _0[0x10];
    u64 field_10;
    u64 field_18;
    u8 _20[8];
    Unk_16058e0_Timers* field_28;
    bool Passed(const u64& now) const {
        return field_10 < now || (field_18 != 0 && field_18 < now) ||
               (field_28->field_50 && field_28->field_58 < now);
    }
};
struct Unk_16058e0_Packet : nn::nex::RefCountedObject {
    u8 _d[0x1e3];
    Unk_16058e0_Timer* field_1f0;
    void* field_1f8;
};
PKMN_OFFSET_ASSERT(Unk_16058e0_Packet, field_1f0, 0x1f0);
struct Unk_16058e0_Packets {
    void Unk_16058e0(const u64* now);
    bool Unk_15f8d10(Unk_16058e0_Packet* packet);
    u64 field_0;
    std::set<Unk_16058e0_Packet*,
             std::less<Unk_16058e0_Packet*>,
             nn::nex::MemAllocator<Unk_16058e0_Packet*>>
        field_8;
    std::multimap<u64,
                  Unk_16058e0_Packet*,
                  std::less<u64>,
                  nn::nex::MemAllocator<std::pair<const u64, Unk_16058e0_Packet*>>>
        field_20;
    u64 field_38;
    nn::nex::qVector<Unk_16058e0_Packet*> field_40;
};
PKMN_SIZE_ASSERT(Unk_16058e0_Packets, 0x58);
void Unk_1600670(void* a0, void* a1, void* a2);

// 0x71016058e0
void Unk_16058e0_Packets::Unk_16058e0(const u64* now) {
    field_40.clear();
    for (auto it = field_20.begin(); it != field_20.end();) {
        if (!it->second->field_1f0->Passed(*now))
            break;
        Unk_16058e0_Packet* packet = it->second;
        field_20.erase(it++);
        field_8.erase(packet);
        field_40.push_back(packet);
    }
    for (auto it = field_40.begin(); it != field_40.end(); ++it) {
        Unk_16058e0_Packet* packet = *it;
        Unk_1600670(packet->field_1f8, packet, const_cast<u64*>(now));
        packet->Release();
    }
}

// 0x71015f8d10: forgets a packet; false when it isn't there.
bool Unk_16058e0_Packets::Unk_15f8d10(Unk_16058e0_Packet* packet) {
    Unk_ScopedCoreLock lock;
    const u64 time = packet->field_1f0->field_10;
    auto range = field_20.equal_range(time);
    for (auto it = range.first; it != range.second; ++it) {
        if (it->second == packet) {
            field_20.erase(it);
            field_8.erase(packet);
            packet->Release();
            return true;
        }
    }
    return false;
}

struct Unk_1602860_Self {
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

    u16 GetPort(u32 transport) {
        u16 port = field_28[transport];
        return port != 0 ? port : field_18->field_128;
    }
    void Unk_16054a0(const s64* now);
    void Unk_1605740(const s64* now);
    bool Unk_1605310(Unk_1605310_Packet* packet);
    void Unk_1602860(Unk_1602860_Connection* e);

    u32 field_8;
    u8 _c[0xc];
    Unk_1602860_Transport* field_18;
    bool field_20;
    std::map<u32, u16, std::less<u32>, nn::nex::MemAllocator<std::pair<const u32, u16>>> field_28;
    Unk_16058e0_Packets field_40;
    Unk_16020c0_Map field_98;
    std::list<Unk_1602860_Connection*, nn::nex::MemAllocator<Unk_1602860_Connection*>> field_b0;
    s64 field_c8;
    s64 field_d0;
    s64 field_d8;
    u8 _e0[0x8];
    u8 field_e8[0x10];
    u8 field_f8[0x58];
    std::set<Unk_1602860_Connection*, std::less<Unk_1602860_Connection*>,
             nn::nex::MemAllocator<Unk_1602860_Connection*>> field_150;
    Unk_1602860_Poll* field_168;
    u8 _170[0x48];
    u16 field_1b8;
};
PKMN_OFFSET_ASSERT(Unk_1602860_Self, field_98, 0x98);
PKMN_OFFSET_ASSERT(Unk_1602860_Self, field_c8, 0xc8);
PKMN_OFFSET_ASSERT(Unk_1602860_Self, field_150, 0x150);
PKMN_OFFSET_ASSERT(Unk_1602860_Self, field_168, 0x168);

// 0x71016020c0: adds a connection to the map.
void Unk_16020c0_Map::Unk_16020c0(Unk_1602860_Connection* e, u8 type) {
    m_map.insert(Unk_1611690_Map::value_type(Unk_1602860_Key(*e->field_10.Address(), type),
                                             reinterpret_cast<u64>(e)));
}

// 0x7101602860
void Unk_1602860_Self::Unk_1602860(Unk_1602860_Connection* e) {
    if (e->field_a0 != 0)
        return;
    if (e->vf12())
        return;
    if (e->field_8 != nullptr && e->field_90 != 0)
        e->field_8->vf31(e->field_90, e);
    e->field_90 = 0;
    if (e->field_8 != nullptr && e->field_98 != 0)
        e->field_8->vf29(e->field_98, e);
    e->field_98 = 0;
    if (Unk_Find(field_98, *e->field_10.Address(),
                 Unk_15ea560(&e->field_10, reinterpret_cast<u64>("sid"), 0)) == nullptr)
        return;
    Unk_1602a60(&field_98, e->field_10.Address(),
                Unk_15ea560(&e->field_10, reinterpret_cast<u64>("sid"), 0));
    e->field_4a8 = Unk_15b8d60().v + 5000;
    field_b0.push_back(e);
}

// 0x7101605310
bool Unk_1602860_Self::Unk_1605310(Unk_1605310_Packet* packet) {
    const nn::nex::InetAddress& address = packet->field_140;
    const u8 stream = packet->field_43;
    vf17();
    Unk_1602860_Connection* e = Unk_Find(field_98, address, stream);
    vf18();
    if (e == nullptr)
        return false;
    if ((packet->field_60 & 0xf) == 2 && !(packet->field_60 & 0x20)) {
        if (packet->field_60 & 0x10) {
            if (packet->field_a4 > e->field_180)
                return false;
            return e->field_e0[packet->field_a4]->field_48 > packet->field_68;
        }
        if (!(packet->field_60 & 0x2000)) {
            if ((packet->field_60 & 0x600) == 0) {
                if (e->field_158 > packet->field_68) {
                    ++e->field_438;
                    return true;
                }
            } else if (e->field_1ea && e->field_170 > packet->field_68) {
                ++e->field_438;
                return true;
            }
        }
    }
    return false;
}

// 0x71016054a0
void Unk_1602860_Self::Unk_16054a0(const s64* now) {
    if (field_c8 == 0) {
        field_c8 = *now;
        return;
    }
    if (*now - field_c8 <= 200)
        return;
    field_c8 = *now;
    u32 id = Unk_GetValue(Unk_27f3b38[field_8]).field_140;
    u32 code;
    switch (field_18->vf12(id, GetPort(id))) {
        case 1:
            code = 3;
            break;
        case 2:
            code = 8;
            break;
        case 3:
            code = 10;
            break;
        case 4:
            code = 11;
            break;
        case 5:
            code = 12;
            break;
        case 6:
            code = 14;
            break;
        default:
            return;
    }
    vf17();
    Unk_16020c0_Map copy = field_98;
    for (auto it = copy.m_map.begin(); it != copy.m_map.end(); ++it) {
        reinterpret_cast<Unk_1602860_Connection*>(it->second)->vf34(code, true);
    }
    vf18();
}

// 0x7101605740
void Unk_1602860_Self::Unk_1605740(const s64* now) {
    if (field_d0 == 0) {
        field_d0 = *now;
    } else if (*now - field_d0 > 25) {
        field_d0 = *now;
        field_40.Unk_16058e0(reinterpret_cast<const u64*>(now));
        for (auto it = field_150.begin(); it != field_150.end();) {
            if (Unk_15fa390(*it)) {
                field_150.erase(it++);
            } else {
                ++it;
            }
        }
    }
    field_168->vf7(now);
}

bool Unk_1600c20(void* connection, Unk_15bbc10 result);

// 0x7101601710: every 0.1 s (or at once): deletes the connections whose time
// has passed.
void Unk_1601710(void* self_, void* now_, bool all) {
    Unk_1602860_Self* self = static_cast<Unk_1602860_Self*>(self_);
    const s64* now = static_cast<const s64*>(now_);
    if (!all) {
        if (self->field_d8 == 0) {
            self->field_d8 = *now;
            return;
        }
        if (*now - self->field_d8 <= 100)
            return;
    }
    self->field_d8 = *now;
    for (auto it = self->field_b0.begin(); self->field_b0.end() != it;) {
        Unk_1602860_Connection* connection = *it;
        if (all || (static_cast<u64>(*now) >= connection->field_4a8 && !connection->field_b0)) {
            u32 id = Unk_15ea560(&connection->field_10, reinterpret_cast<u64>("Tpt"), 0xffffffff);
            if (id == 0xffffffff)
                id = Unk_GetValue(Unk_27f3b38[self->field_8]).field_140;
            if (id != 0) {
                self->field_18->vf7(id, connection->field_c0, connection->field_10.Address());
            }
            self->field_150.erase(connection);
            delete connection;
            it = self->field_b0.erase(it);
        } else {
            Unk_1600c20(connection, Unk_15bbc10(0x80050007));
            ++it;
        }
    }
}


struct Unk_1604180_Encoder {
    virtual void vf0();
    virtual void vf1();
    virtual bool vf2(Unk_2451a60* packet, u32 sum, u64 key, u32 a, void* b, void* c,
                     Unk_2451a00_Signature* signature);
    virtual void vf3();
    virtual u32 vf4(Unk_2451a60* packet, u32 a, bool b);
};
struct Unk_1604180_Context {
    u8 _0[0x1a8];
    Unk_1604180_Encoder* field_1a8;
    Unk_1604180_Encoder* field_1b0;
};
struct Unk_1604180_Instance {
    u8 _0[0x10];
    Unk_1604180_Context* m_context;
};
struct Unk_1604180_Entry {
    u8 _0[0x10];
    Unk_1604180_Instance* m_instance;
};
struct Unk_1604180_Table {
    u8 _0[0x18];
    Unk_1604180_Instance* m_default;
    u8 _20[0x80];
    nn::nex::qVector<Unk_1604180_Entry*>* m_threads;
};
PKMN_OFFSET_ASSERT(Unk_1604180_Table, m_threads, 0xa0);

inline Unk_1604180_Instance* Unk_1604180_GetInstance() {
    Unk_1604180_Table& table = reinterpret_cast<Unk_1604180_Table&>(Unk_27f3770);
    Unk_1604180_Instance** slot = &table.m_default;
    if (Unk_27f3838) {
        u32 index = *Unk_6a5230(Unk_27f3830);
        if (index != 0) {
            nn::nex::qVector<Unk_1604180_Entry*>& threads = *table.m_threads;
            if (index >= threads.size()) {
                Unk_15b8dc0(NEX_INSTANCE_TABLE_H, 71, 0xe0000003, 0);
                return nullptr;
            }
            slot = &threads[index]->m_instance;
        }
    }
    return *slot;
}

inline Unk_1604180_Context* Unk_1604180_GetContext() {
    Unk_1604180_Instance* instance = Unk_1604180_GetInstance();
    return instance != nullptr ? instance->m_context : nullptr;
}

inline Unk_1604180_Encoder* Unk_GetEncoder(Unk_2451a60* packet) {
    Unk_1604180_Context* context = Unk_1604180_GetContext();
    if (packet->field_1e8 == 1 || packet->field_1e8 == 2) return context->field_1b0;
    return context->field_1a8;
}

extern std::atomic<u8> Unk_27f9068;  // read as the flags other threads set are

// 0x71015fcb00: signs a packet, and sends it.
bool Unk_15fcb00(void* self_, u32 port, u32 sid, Unk_2451a60* packet, u64 key) {
    Unk_1602860_Self* self = static_cast<Unk_1602860_Self*>(self_);
    packet->field_42 = Unk_2451a00_Port(self->field_8, self->field_20);
    packet->field_44 = Unk_2451a00_Port(self->field_8, sid);
    self->vf17();
    Unk_1602860_Connection* connection = Unk_Find(self->field_98, packet->field_140, sid);
    self->vf18();
    u32 size;
    if (connection != nullptr) {
        packet->field_40 = connection->field_1eb;
        size = Unk_GetEncoder(packet)->vf4(packet, self->field_8, key != 0);
    } else {
        size = Unk_GetEncoder(packet)->vf4(packet, self->field_8, key != 0);
    }
    if (size != 1) {
        Unk_2451a00_Signature signature;
        void* c = connection != nullptr ? &connection->field_1a0 : nullptr;
        if (!Unk_GetEncoder(packet)->vf2(packet, size, key, self->field_8, &self->field_e8, c,
                                        &signature)) {
            return false;
        }
        packet->field_48 = signature;
    }
    return self->field_18->vf13(packet->field_1e8, port, self->field_8, self->field_20, sid, packet,
                                Unk_27f9068.load(std::memory_order_relaxed));
}

// 0x7101604180
void Unk_1604180(Unk_1602860_Self* self,
                 const nn::nex::InetAddress& address,
                 u32 a2,
                 u8 sid,
                 Unk_2451a60* packet) {
    self->vf17();
    Unk_1602860_Connection* connection = Unk_Find(self->field_98, address, sid);
    self->vf18();
    void* b = nullptr;
    void* a = nullptr;
    if (connection != nullptr) {
        a = connection->vf36();
        b = &connection->field_188;
    }
    u32 size = Unk_GetEncoder(packet)->vf4(packet, self->field_8, a != nullptr);
    self->field_168->vf9(packet->field_1e8);
    self->field_168->vf5(address, a2, sid, packet, a, &self->field_e8, b, size);
}

u16 Unk_1618110(void* address);
class Unk_1601d60_Result;

// 0x7101601d60: the connection to a URL; makes one if there's none.
Unk_1601d60_Result* Unk_1601d60(void* self_, void* url_, u32 port, bool a) {
    Unk_1602860_Self* self = static_cast<Unk_1602860_Self*>(self_);
    Unk_1602860_Url* url = static_cast<Unk_1602860_Url*>(url_);
    Unk_ScopedCoreLock lock;
    nn::nex::InetAddress address;
    Unk_1602860_Connection* connection = nullptr;
    if (url->Unk_IsValid()) {
        connection = Unk_Find(self->field_98, *url->Address(),
                              Unk_15ea560(url, reinterpret_cast<u64>("sid"), 0));
        if (connection == nullptr) {
            u32 id = a ? Unk_GetValue(Unk_27f3b38[self->field_8]).field_140
                       : Unk_15ea560(url, reinterpret_cast<u64>("Tpt"), 0xffffffff);
            self->field_168->vf9(id);
            connection =
                new Unk_1602860_Connection(self, url, self->field_f8, self->field_168->vf2());
            connection->field_c0 = port;
            self->field_98.Unk_16020c0(connection,
                                       Unk_15ea560(url, reinterpret_cast<u64>("sid"), 0));
            if (id != 0)
                self->field_18->vf6(id, connection->field_c0, connection->field_10.Address());
            if (a) {
                self->field_18->vf3(url, id, port);
                if (id != 0)
                    self->field_1b8 = Unk_1618110(url->Address());
            }
        }
    }
    return reinterpret_cast<Unk_1601d60_Result*>(connection);
}

extern bool Unk_244fa11;  // whether the transport's calls lock the core

// 0x71015fde50
void Unk_15fde50(void* self_, void* connection_) {
    Unk_1602860_Self* self = static_cast<Unk_1602860_Self*>(self_);
    Unk_1602860_Connection* connection = static_cast<Unk_1602860_Connection*>(connection_);
    if (Unk_244fa11) {
        Unk_ScopedCoreLock lock;
        self->Unk_1602860(connection);
        return;
    }
    self->Unk_1602860(connection);
}
