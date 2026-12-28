#pragma once
// NEX's PacketQueue (RTTI: N2nn3nex11PacketQueueE names the class of its slot
// 6; the class itself is a placeholder named after its vtable): a chain of
// reference-counted packets.
#include <nn/nex/ByteStream.h>
#include <nn/nex/RefCountedObject.h>
#include <nn/nex/Unk_Chain.h>

struct Unk_2453168_Element : public nn::nex::RefCountedObject {
    Unk_2453168_Element* m_chainNext;
    Unk_2453168_Element* m_chainPrev;
    u8 _20[0x118];
    nn::nex::Buffer* field_138;
    u8 _140[0x98];
    u64 field_1d8;  // when it was put in the queue

    bool Unk_IsDropped() const { return field_138 != nullptr && (field_138->field_30 & 4); }
};
PKMN_OFFSET_ASSERT(Unk_2453168_Element, field_138, 0x138);
PKMN_OFFSET_ASSERT(Unk_2453168_Element, field_1d8, 0x1d8);

class Unk_2453168 : public nn::nex::Unk_15b6dc0_Object {
public:
    Unk_2453168() {
        m_chain.m_first = nullptr;
        m_chain.m_last = nullptr;
        m_chain.m_end = nullptr;
        m_chain.m_count = 0;
    }
    // 0x710160dbb0, 0x7101616870
    virtual ~Unk_2453168() { m_chain.Clear(); }

    Unk_Chain<Unk_2453168_Element> m_chain;
};
PKMN_SIZE_ASSERT(Unk_2453168, 0x28);

struct Unk_244f0b0_Time {
    Unk_244f0b0_Time() : m_value(0) {}
    Unk_244f0b0_Time(const Unk_244f0b0_Time& other) : m_value(other.m_value) {}

    u64 m_value;
};
PKMN_SIZE_ASSERT(Unk_244f0b0_Time, 0x8);
// 0x71015bde80, 0x71015be030: the time.
Unk_244f0b0_Time Unk_15bde80(bool arg);
Unk_244f0b0_Time Unk_15be030();
extern bool Unk_244f0f0;
extern u64 Unk_27f3570;  // the last time read

inline u64 Unk_GetTime() {
    Unk_244f0b0_Time time = Unk_244f0f0 ? Unk_15bde80(0) : Unk_15be030();
    Unk_27f3570 = time.m_value;
    return time.m_value;
}

// The queue's first packet as 0x710160de70 reads it.
struct Unk_160de70_Queue {
    u8 _0[0x10];
    const void* field_10;
};
PKMN_SIZE_ASSERT(Unk_160de70_Queue, 0x18);
inline bool Unk_IsFirst(const void* queue, const void* packet) {
    return static_cast<const Unk_160de70_Queue*>(queue)->field_10 == packet;
}

// A place in the queue.
struct Unk_2451a80_Iterator {
    explicit Unk_2451a80_Iterator(Unk_2453168_Element* element) : m_element(element) {}
    Unk_2451a80_Iterator(const Unk_2451a80_Iterator& other) : m_element(other.m_element) {}

    Unk_2453168_Element* m_element;
};
PKMN_SIZE_ASSERT(Unk_2451a80_Iterator, 0x8);

class Unk_2451a80 : public nn::nex::Unk_15b6dc0_Object {
public:
    // 0x710160da60, 0x710160dc50
    virtual ~Unk_2451a80() {
        for (Unk_2451a80_Iterator it(field_8.m_chain.m_first); field_8.m_chain.m_end != it.m_element;) {
            it = vf5(it);
        }
    }
    // 0x71015f1450: empties the queue.
    virtual void vf2() {
        for (Unk_2451a80_Iterator it(field_8.m_chain.m_first); field_8.m_chain.m_end != it.m_element;) {
            it = vf5(it);
        }
    }
    // 0x710160dd90: puts a packet last, unless it is in a queue.
    virtual void vf3(Unk_2453168_Element* packet, bool stamp) {
        if (packet->m_chainPrev != nullptr || packet->m_chainNext != nullptr || Unk_IsFirst(this, packet)) {
            return;
        }
        packet->AddRef();
        field_8.m_chain.PushBack(packet);
        if (stamp) {
            packet->field_1d8 = Unk_27f3570;
        }
    }
    // 0x710160de70: puts a packet first, unless it is in a queue.
    virtual void vf4(Unk_2453168_Element* packet, bool stamp) {
        if (packet->m_chainPrev != nullptr || packet->m_chainNext != nullptr || Unk_IsFirst(this, packet)) {
            return;
        }
        packet->AddRef();
        field_8.m_chain.PushFront(packet);
        if (stamp) {
            packet->field_1d8 = Unk_GetTime();
        }
    }
    // 0x71015f4410: takes a packet out. The next one's place.
    virtual Unk_2451a80_Iterator vf5(Unk_2451a80_Iterator at) {
        Unk_2453168_Element* packet = at.m_element;
        Unk_2453168_Element* next = packet->m_chainNext;
        field_8.m_chain.Remove(packet);
        at.m_element = next;
        packet->field_1d8 = 0;
        packet->Release();
        return at;
    }
    // 0x7101610110
    virtual u64 vf6() { return 0; }

    Unk_2453168 field_8;
};
PKMN_SIZE_ASSERT(Unk_2451a80, 0x30);
