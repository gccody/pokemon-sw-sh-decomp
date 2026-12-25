// Scope: common
// NEX: a stream's data sent as a packet, or as several.
#include <algorithm>
#include <nn/nex/ByteStream.h>
#include <nn/nex/InstanceTable.h>
#include <nn/nex/Unk_15bbc10.h>
#include <nn/nex/Unk_Map.h>
#include <nn/nex/qVector.h>

#include "Unk_2451a60.h"
#include "Unk_SingletonByIndex.h"

// A buffer that is only made if the memory for its object and its bytes is there.
class Unk_24527b8 : public nn::nex::Buffer {
public:
    explicit Unk_24527b8(size_t capacity) : Buffer(capacity, 4) {}
    ~Unk_24527b8() override {}
    static void* operator new(size_t size) noexcept { return Unk_15bbf80(size, 0); }
    static void operator delete(void* p) { Unk_15b6e10(p); }
};

struct Unk_15bbc90;
struct Unk_15bbc90_arg1;
// 0x71015bbc90: whether a result is a success or a failure.
bool Unk_15bbc90_check(const Unk_15bbc90* self, const Unk_15bbc90_arg1* value);
inline bool operator==(const Unk_15bbc10& result, const bool& value) {
    return Unk_15bbc90_check(reinterpret_cast<const Unk_15bbc90*>(&result),
                             reinterpret_cast<const Unk_15bbc90_arg1*>(&value));
}

// The memory for packets.
struct Unk_15b9d00_Self {
    u8 _0[0x50];
    u64 field_50;
};
PKMN_OFFSET_ASSERT(Unk_15b9d00_Self, field_50, 0x50);

// 0x71015b9d00: whether there's room for `count` blocks of `size` bytes.
bool Unk_15b9d00(Unk_15b9d00_Self* self, u64 size, u64 count);
// 0x71015fc210: how much a packet can hold.
u64 Unk_15fc210(void* self);
// 0x71015fc3c0: gives the packet a copy of a buffer.
bool Unk_15fc3c0(void* packet, void* buffer);
// 0x71015fafa0: sends a packet.
Unk_15bbc10 Unk_15fafa0(void* self, Unk_2451a60* packet);
// 0x71015c3ee0: appends bytes to a buffer.
bool Unk_15c3ee0(nn::nex::Buffer* buffer, void* data, u64 size, u64 pos);

struct Unk_15fb410_Transport {
    u8 _0[0x98];
    u32 field_98;  // the largest packet
};
PKMN_OFFSET_ASSERT(Unk_15fb410_Transport, field_98, 0x98);
struct Unk_15fb410_Core {
    u8 _0[0xe8];
    Unk_15fb410_Transport* field_e8;
};
PKMN_OFFSET_ASSERT(Unk_15fb410_Core, field_e8, 0xe8);

// The flags of a packet (its type is in the low bits).
union Unk_PacketFlags {
    u32 m_value;
    struct {
        u32 m_type : 4;
        u32 bit4 : 1;
        u32 bit5 : 1;
        u32 bit6 : 1;
        u32 bit7 : 1;
        u32 bit8 : 1;
        u32 bit9 : 1;
        u32 bit10 : 1;
        u32 bit11 : 1;
    };
};

struct Unk_15fb410_Instance {
    u8 _0[0x10];
    Unk_15fb410_Core* field_10;
};

// The end of a stream (PRUDPEndPoint).
struct Unk_15fb410_Self {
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
    // whether it's connected, or doesn't need to be
    virtual bool vf11();
    virtual bool vf12();

    Unk_15bbc10 Unk_15fb410(nn::nex::Buffer* data, u32 capacity, u64 size, u32 type, u32 flags, bool a6,
                            u32 id, u8 channel);
    Unk_15bbc10 Unk_15fbb70(nn::nex::Buffer* data, u32 flags, bool isCopied, u8 channel, u32 id);

    // (the name isn't the executable's)
    Unk_2451a60* Unk_MakePacket(nn::nex::Buffer* data, u32 type, u32 flags, nn::nex::Buffer* payload, u32 id);

    u8 _8[0x1e3];
    u8 field_1eb;
    u8 _1ec[0x1b4];
    u64 field_3a0;  // too large
    u8 _3a8[0xa8];
    u64 field_450;  // in several packets
    u8 _458[0x58];
    Unk_Map<u32, u32> field_4b0;  // how many packets each message has
};
PKMN_OFFSET_ASSERT(Unk_15fb410_Self, field_1eb, 0x1eb);
PKMN_OFFSET_ASSERT(Unk_15fb410_Self, field_3a0, 0x3a0);
PKMN_OFFSET_ASSERT(Unk_15fb410_Self, field_450, 0x450);
PKMN_OFFSET_ASSERT(Unk_15fb410_Self, field_4b0, 0x4b0);

// 0x71015fb410
// NON_MATCHING: the order of the instructions before the loop that makes the packets.
Unk_15bbc10 Unk_15fb410_Self::Unk_15fb410(nn::nex::Buffer* data, u32 capacity, u64 size, u32 type, u32 flags,
                                          bool a6, u32 id, u8 channel) {
    nn::nex::qVector<Unk_2451a60*> packets;
    u64 pos = 0;
    u8 index = 1;
    u32 count = 0;
    while (data->m_size > pos) {
        nn::nex::Buffer* part;
        if (data->field_30 & 4) {
            Unk_24527b8* checked = new Unk_24527b8(capacity);
            if (checked == nullptr) {
                break;
            }
            if (checked->m_data == nullptr) {
                delete checked;
                break;
            }
            part = checked;
        } else {
            part = new nn::nex::Buffer(capacity, 0);
        }
        u64 rest = data->m_size - pos;
        Unk_15c3ee0(part, data->GetData() + pos, std::min(rest, size), static_cast<u64>(-1));
        Unk_2451a60* packet = nullptr;
        if (data->field_30 & 4) {
            packet = new (0u) Unk_2452778(reinterpret_cast<u64>(this), type, flags, reinterpret_cast<u64>(part), id);
            if (packet == nullptr || ((packet->field_60 & 0x40) && packet->field_1f0 == nullptr)) {
                part->Release();
                delete packet;
                break;
            }
        } else {
            packet = new Unk_2451a60(reinterpret_cast<u64>(this), type, flags, reinterpret_cast<u64>(part), id);
        }
        packet->field_210 = a6;
        packet->field_40 = field_1eb;
        packet->field_a4 = channel;
        pos += size;
        if (data->m_size > pos) {
            packet->field_a0 = index;
            if (++index == 0) {
                ++index;
            }
        } else {
            packet->field_a0 = 0;
        }
        ++count;
        packets.push_back(packet);
    }
    for (auto it = packets.begin(); it != packets.end(); ++it) {
        Unk_2451a60* packet = *it;
        nn::nex::RefCountedObject* part = packet->field_138;
        Unk_15bbc10 result = Unk_15fafa0(this, packet);
        if (result == false) {
            for (; it != packets.end(); ++it) {
                nn::nex::RefCountedObject* left = (*it)->field_138;
                (*it)->Release();
                left->Release();
            }
            return result;
        }
        packet->Release();
        part->Release();
    }
    if ((flags & 0x20) && id != 0) {
        field_4b0[id] = count;
    }
    return Unk_15bbc10(0x10001);
}

// 0x71015fbb70
Unk_15bbc10 Unk_15fb410_Self::Unk_15fbb70(nn::nex::Buffer* data, u32 flags, bool isCopied, u8 channel, u32 id) {
    if (!vf11() && !vf12()) {
        return Unk_15bbc10(0x80050002);
    }
    if ((data->field_30 & 4) && Unk_GetSingleton<Unk_15b9d00_Self, 14>() != nullptr &&
        !Unk_15b9d00(Unk_GetSingletonByIndex<Unk_15b9d00_Self, 14>(), 0x554,
                     Unk_GetSingleton<Unk_15b9d00_Self, 14>()->field_50)) {
        return Unk_15bbc10(0x8005001f);
    }
    u32 capacity = Unk_GetSingleton<Unk_15fb410_Instance, 1>()->field_10->field_e8->field_98;
    u64 size = Unk_15fc210(this);
    Unk_PacketFlags packetFlags;
    packetFlags.m_value = 0;
    if (flags & 1) {
        packetFlags.bit5 = 1;
        packetFlags.bit6 = 1;
    }
    packetFlags.bit8 = flags >> 1;
    packetFlags.bit9 = flags >> 4;
    packetFlags.bit10 = flags >> 5;
    packetFlags.bit11 = flags >> 2;
    if ((flags & 1) && data->m_size > size) {
        ++field_450;
        return Unk_15fb410(data, capacity, size, 2, packetFlags.m_value, (flags & 8) != 0, id, channel);
    }
    if (data->m_size > size) {
        ++field_3a0;
        return Unk_15bbc10(0x8001000a);
    }
    Unk_2451a60* packet;
    if (data->field_30 & 4) {
        packet = new (0u)
            Unk_2452778(reinterpret_cast<u64>(this), 2, packetFlags.m_value, reinterpret_cast<u64>(data), id);
        if (packet == nullptr) {
            return Unk_15bbc10(0x8005001f);
        }
        if ((packet->field_60 & 0x40) && packet->field_1f0 == nullptr) {
            delete packet;
            return Unk_15bbc10(0x8005001f);
        }
    } else {
        packet =
            new Unk_2451a60(reinterpret_cast<u64>(this), 2, packetFlags.m_value, reinterpret_cast<u64>(data), id);
    }
    if (isCopied && !Unk_15fc3c0(packet, data)) {
        packet->Release();
        return Unk_15bbc10(0x8005001f);
    }
    packet->field_210 = (flags & 8) != 0;
    packet->field_a0 = 0;
    packet->field_40 = field_1eb;
    packet->field_a4 = channel;
    {
        const Unk_15bbc10& result = Unk_15fafa0(this, packet);
        if (result == false) {
            packet->Release();
            return result;
        }
    }
    if ((packet->field_60 & 0x20) && id != 0) {
        field_4b0[id] = 1;
    }
    packet->Release();
    return Unk_15bbc10(0x10001);
}
