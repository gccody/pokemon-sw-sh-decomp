// Scope: common
// The packets that are sent later: a list in the order of their times
// (lib/nex/Unk_16012f0.cpp and lib/nex/lifted/Unk_15eba70.cpp add to it), and the
// two lists a received packet goes through.
#include <nn/nex/MemAllocator.h>
#include <nn/nex/RefCountedObject.h>
#include <nn/nex/StationURL.h>

#include <list>

#include "nex/Unk_15b7a90.h"

Unk_15b7b20 Unk_15b8d60();
void Unk_160cb00(void* a0, void* packet, const Unk_15b7b20& time);

// A packet and where it goes.
struct Unk_1612240_Packet {
    Unk_1612240_Packet(const Unk_1612240_Packet& other) {
        m_object = other.m_object;
        m_object->AddRef();
        m_address = other.m_address;
    }
    ~Unk_1612240_Packet() { m_object->Release(); }

    nn::nex::RefCountedObject* m_object;
    nn::nex::InetAddress m_address;
};
PKMN_OFFSET_ASSERT(Unk_1612240_Packet, m_address, 0x8);

struct Unk_1612240_Entry {
    Unk_1612240_Entry(const Unk_1612240_Packet& packet, u64 time)
        : m_packet(packet), m_time(time) {}

    bool IsDue(Unk_15b7b20 now) const { return m_time <= now.m_value; }

    Unk_1612240_Packet m_packet;
    u64 m_time;
};
PKMN_OFFSET_ASSERT(Unk_1612240_Entry, m_time, 0x98);

struct Unk_1612240_Self {
    bool HasPacket(Unk_15b7b20 now) const {
        return !m_entries.empty() && m_entries.front().IsDue(now);
    }
    Unk_1612240_Packet Front(Unk_15b7b20) const { return m_entries.front().m_packet; }
    void Push(const Unk_1612240_Packet& packet, const Unk_15b7b20& time) {
        Unk_160cb00(this, const_cast<Unk_1612240_Packet*>(&packet), time);
    }

    u8 _0[8];
    std::list<Unk_1612240_Entry, nn::nex::MemAllocator<Unk_1612240_Entry>> m_entries;
    void* field_20;
    u8 _28[8];
};
PKMN_OFFSET_ASSERT(Unk_1612240_Self, m_entries, 0x8);
PKMN_OFFSET_ASSERT(Unk_1612240_Self, field_20, 0x20);

struct Unk_160c500_Self {
    u8 _0[8];
    Unk_1612240_Self field_8;
    Unk_1612240_Self field_38;
};
PKMN_OFFSET_ASSERT(Unk_160c500_Self, field_8, 0x8);
PKMN_OFFSET_ASSERT(Unk_160c500_Self, field_38, 0x38);

// 0x7101612240
void Unk_1612240(void* a0, void* a1, const Unk_15b7b20& time) {
    auto* self = static_cast<Unk_1612240_Self*>(a0);
    auto* packet = static_cast<const Unk_1612240_Packet*>(a1);
    auto it = self->m_entries.rbegin();
    for (; it != self->m_entries.rend(); ++it) {
        if (it->m_time <= time.m_value) {
            break;
        }
    }
    self->m_entries.insert(it.base(), Unk_1612240_Entry(*packet, time.m_value));
}

// 0x710160c500
bool Unk_160c500(void* a0, void* a1, void* a2) {
    auto* self = static_cast<Unk_160c500_Self*>(a0);
    auto* object = static_cast<nn::nex::RefCountedObject**>(a1);
    auto* address = static_cast<nn::nex::InetAddress*>(a2);
    nn::nex::InetAddress from;
    while (self->field_8.HasPacket(Unk_15b8d60())) {
        self->field_38.Push(self->field_8.Front(Unk_15b8d60()), Unk_15b8d60());
        Unk_1612240_Packet packet = self->field_8.Front(Unk_15b8d60());
        self->field_8.m_entries.pop_front();
    }
    if (!self->field_38.HasPacket(Unk_15b8d60())) {
        return false;
    }
    Unk_1612240_Packet packet = self->field_38.Front(Unk_15b8d60());
    if (object != nullptr) {
        *object = packet.m_object;
    }
    if (address != nullptr) {
        *address = packet.m_address;
    }
    return true;
}
