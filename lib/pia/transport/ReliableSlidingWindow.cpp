// Scope: common
// The window of messages that ReliableProtocol sends until every station has them. Names are placeholders
// (lib/pia/README.md) but the classes' own.
#include "pia/transport/ReliableSlidingWindow.h"
#include "pia/common/Unk_1749070.h"

#include <string.h>

// What finds a station by another of its names (its other members aren't known).
class Unk_16c1d00_lookup {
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
    virtual nn::pia::transport::Station* vf15(void* station);
};
struct Unk_174de50 {
    u64 field_0;  // the tick
};
extern Unk_174de50* Unk_27fc2d8;
Unk_16c1d00_lookup* Unk_174de50_get(const Unk_174de50* self);
nn::pia::Unk_165e060 Unk_174e000(void* self, void* to, u8 index);
nn::pia::Unk_165e060 Unk_173cb20(nn::pia::transport::ReliableSlidingWindow::Buffer* buffer, const void* data, u32 size);

namespace nn {
namespace pia {
namespace transport {

class ReliableSlidingWindow::Buffer {
public:
    u8 _0[0x10];
    u16 field_10;  // its size
    u8 _12[0xffe];
    const void* field_1010;  // the bytes Unk_173cb20 made
    u32 field_1018;
};

// Read a number, its high byte first.
static u16 Unk_17398e0_get16(const u8* from) {
    return (from[0] << 8) | from[1];
}

static u64 Unk_17398e0_get64(const u8* from) {
    return (static_cast<u64>(from[0]) << 56) | (static_cast<u64>(from[1]) << 48) | (static_cast<u64>(from[2]) << 40) |
           (static_cast<u64>(from[3]) << 32) | (static_cast<u64>(from[4]) << 24) | (static_cast<u64>(from[5]) << 16) |
           (static_cast<u64>(from[6]) << 8) | from[7];
}

// 0x71017398e0
Unk_165e060 ReliableSlidingWindow::MessageHeader::vf3(const u8* from, u32 size) {
    if (from == nullptr) {
        return Unk_165e060Value<0x10c07>();
    }
    if (size < 9) {
        return Unk_165e060Value<0x10c07>();
    }
    field_8 = from[0];
    field_9 = from[1];
    field_a = Unk_17398e0_get16(&from[2]);
    field_c = Unk_17398e0_get16(&from[4]);
    field_e = Unk_17398e0_get16(&from[6]);
    field_10 = from[8];
    from += 9;
    for (u32 i = 0; i < field_10; ++i) {
        field_18[i] = reinterpret_cast<Station*>(Unk_17398e0_get64(from));
        from += 8;
    }
    return Unk_165e060Value<0>();
}

// 0x7101743960
ReliableSlidingWindow::ReliableSlidingWindow()
    : field_8(nullptr), field_10(0xfd), field_12(0), field_330(), field_430(false), field_438(0),
      field_440(Unk_1f452f4), field_448(nullptr), field_450(nullptr), field_458(0), field_460(0),
      field_488(Unk_27fc088 * 33 / 1000), field_490(0), field_498(0), field_4a0(0xffff), field_4a4(0), field_4a8(0),
      field_4b0(), field_4d0(true) {
}

// 0x7101743d10
Unk_165e060 ReliableSlidingWindow::vf2(u32 sent, u32 received, u16 stations, Unk_1739e40_id protocol) {
    if (stations >= 33) {
        return Unk_165e060Value<0x10c07>();
    }
    if (protocol == Unk_1f452f4) {
        return Unk_165e060Value<0x10c07>();
    }
    field_12 = 1;
    field_440 = protocol;
    Unk_165e060 result(0);
    result = field_18.Allocate(sent);
    if (result.m_Value != 0) {
        return result;
    }
    result = field_30[0].Allocate(received);
    if (result.m_Value != 0) {
        field_18.Free();
        return result;
    }
    return Unk_165e060Value<0>();
}

// 0x7101743f20
Unk_165e060 ReliableSlidingWindow::Unk_1743f20(Buffer* buffer, void* a2, Station* station, u8 index) {
    if (field_18.m_Capacity == 0) {
        return Unk_165e060Value<0x10c0c>();
    }
    if (station == nullptr) {
        return Unk_165e060Value<0x10c07>();
    }
    if (buffer == nullptr) {
        return Unk_165e060Value<0x10c07>();
    }
    field_448 = buffer;
    field_450 = a2;
    field_8 = station;
    field_10 = index;
    field_458 = ((buffer->field_10 - 0x18) & 0xfff8) - (vf11() * 8 + 9);
    field_18.Reset();
    for (u64 i = 0; i < field_12; ++i) {
        field_30[i].Reset();
        field_330[i] = nullptr;
        field_4b0[i] = false;
    }
    field_468.Clear();
    field_478.Clear();
    field_430 = false;
    field_438 = 0;
    field_490 = 0;
    field_498 = 0;
    field_4a0 = 0;
    field_4a8 = 0;
    field_4a4 = 0xffff;
    field_460 = Unk_27fc088 / 20;
    return Unk_165e060Value<0>();
}

// 0x7101744090
void ReliableSlidingWindow::Unk_1744090() {
    field_448 = nullptr;
    field_450 = nullptr;
    field_18.Reset();
    for (u64 i = 0; i < field_12; ++i) {
        field_30[i].Reset();
        field_330[i] = nullptr;
    }
    field_8 = nullptr;
    field_458 = 0;
    field_10 = 0xfd;
}

// 0x71017440f0
Unk_165e060 ReliableSlidingWindow::Unk_17440f0(Station* station, u8 index) {
    if (field_18.m_Capacity == 0) {
        return Unk_165e060Value<0x10c0c>();
    }
    if (station == nullptr || field_8 == station || field_10 == index) {
        return Unk_165e060Value<0x10c07>();
    }
    s32 found = vf8(station);
    u32 slot = found == -1 ? index : found;
    if (field_330[slot] != nullptr) {
        return Unk_165e060Value<0x10c07>();
    }
    field_330[slot] = station;
    field_468.Set(slot);
    field_30[slot].Reset();
    for (Unk_1747510<SendMessage>::Iterator it(field_18); !it.IsEnd(); ++it) {
        it->field_8 = 0;
    }
    return Unk_165e060Value<0>();
}

// 0x7101744290
// NON_MATCHING: the block that returns 0 for another station is placed before the last lines, not inside field_468's Reset
Unk_165e060 ReliableSlidingWindow::Unk_1744290(Station* station, u8 index) {
    if (field_18.m_Capacity == 0) {
        return Unk_165e060Value<0x10c0c>();
    }
    if (station == nullptr || field_8 == station || field_10 == index) {
        return Unk_165e060Value<0x10c07>();
    }
    if (index >= 32) {
        return Unk_165e060Value<0x10c07>();
    }
    s32 found = vf8(station);
    u32 slot = found == -1 ? index : found;
    if (field_330[slot] == station) {
    field_30[slot].Reset();
    field_330[slot] = nullptr;
    for (Unk_1747510<SendMessage>::Iterator it(field_18); !it.IsEnd(); ++it) {
        it->field_18.Remove(station);
        it->field_128.Reset(slot);
    }
    field_468.Reset(slot);
    field_478.Reset(slot);
    Unk_1744550();
    Event event(0, HasStation(), 0);
    event.field_4 = 2;
    vf7(event);
    }
    return Unk_165e060Value<0>();
}

// 0x7101744550
void ReliableSlidingWindow::Unk_1744550() {
    while (field_18.m_Count != 0) {
        SendMessage* message = field_18.At(0);
        if (message->field_18.field_c == 0 && field_18.m_Sequence == 0xffff) {
            field_18.Flush();
            field_478.Clear();
            for (u64 i = 0; i < field_12; ++i) {
                if (vf5(field_330[i]) && !field_468.Test(i)) {
                    field_478.Set(i);
                }
            }
        }
        if (!message->field_128.IsEmpty()) {
            return;
        }
        field_18.Next();
    }
}

// Inline: whether the window has a protocol and `station` is the other one it's for.
static inline bool Unk_1744730_IsConnected(const ReliableSlidingWindow* self, const Station* station) {
    if (station == nullptr || self->field_440 == Unk_1f452f4) {
        return false;
    }
    if (self->IsThisStation(station)) {
        return false;
    }
    return self->field_330[0] == station;
}

// 0x7101744730
bool ReliableSlidingWindow::vf5(Station* station) {
    if (Unk_1744730_IsConnected(this, station)) {
        return true;
    }
    return false;
}

// 0x7101744d50
void ReliableSlidingWindow::Unk_1744d50(const MessageHeader& header, u32 index) {
    if (field_30[index].field_17 == 0) {
        return;
    }
    field_4b0[index] = true;
    if (header.field_9 == field_30[index].m_Epoch || header.field_9 != static_cast<u8>(field_30[index].m_Epoch + 1)) {
        return;
    }
    field_30[index].Drop();
    field_30[index].Flush();
}

// 0x7101744ec0
Unk_165e060 ReliableSlidingWindow::Unk_1744ec0(const u8* data, MessageHeader& header, u32 from, u32 index) {
    if (header.field_a != 0x260) {
        return Unk_165e060Value<0x2c03>();
    }
    if (!header.IsFor(field_8)) {
        return Unk_165e060Value<0>();
    }
    u8 buffer[0x260];
    AckData ack;
    memcpy(buffer, data + header.vf4(), sizeof(buffer));
    ack.vf3(buffer, sizeof(buffer));
    if (ack.field_8[index] == field_18.m_Epoch) {
        Unk_1747620(from, ack.field_28[index], ack.field_68[index], ack.field_8[index]);
    }
    return Unk_165e060Value<0>();
}

// 0x71017459a0
s64 ReliableSlidingWindow::Unk_17459a0() {
    Unk_165c600 now = {0};
    Unk_165c600_call(&now);
    s64 tick = now.field_0;
    s32 longest = -1;
    for (u32 i = 0; i < field_12; ++i) {
        if (!vf5(field_330[i])) {
            continue;
        }
        Station* station = Unk_174de50_get(Unk_27fc2d8)->vf15(field_330[i]);
        if (station != nullptr) {
            s32 time = station->Unk_1749730(8);
            if (time > longest) {
                longest = time;
            }
        }
    }
    if (longest < 0) {
        return tick + field_460;
    }
    return tick + static_cast<s32>(longest * 1.4f + 16.0f) * Unk_27fc088 / 1000;
}

// 0x7101746410
s32 ReliableSlidingWindow::Unk_1746410(s32* to, s32 count) {
    void* session = Unk_27fc2d8;
    for (s32 i = 0; i < count; ++i) {
        to[i] = -1;
    }
    s32 found = 0;
    for (u64 i = 0; i < field_12; ++i) {
        if (field_30[i].m_Count != 0) {
            u64 id;
            if (Unk_174e000(session, &id, i).m_Value != 0) {
                to[found++] = i;
            }
        }
    }
    for (u64 i = 0; i < field_12; ++i) {
        if (field_30[i].m_Count != 0) {
            u64 id;
            if (Unk_174e000(session, &id, i).m_Value == 0) {
                to[found++] = i;
            }
        }
    }
    return found;
}

// 0x7101746570
Unk_165e060 ReliableSlidingWindow::Unk_1746570(const void* data, u32 size, u16* sequence) {
    Unk_17440f0_set to;
    for (u64 i = 0; i < field_12; ++i) {
        if (vf5(field_330[i])) {
            to.Set(i);
        }
    }
    return Unk_1746650(to, data, size, sequence);
}

// 0x7101746a10
Unk_165e060 ReliableSlidingWindow::Unk_1746a10(Station* to, const void* data, u32 size, u16* sequence) {
    s32 index = vf8(to);
    if (index == -1) {
        return Unk_165e060Value<0x10c07>();
    }
    Unk_17440f0_set set;
    set.Set(index);
    return Unk_1746650(set, data, size, sequence);
}

template <typename T>
Unk_165e060 Unk_1747510<T>::Allocate(u32 capacity) {
    if (m_Items != nullptr) {
        return Unk_165e060Value<0x10c02>();
    }
    if (capacity <= 1) {
        return Unk_165e060Value<0x10c07>();
    }
    if (capacity >= 0xffff) {
        return Unk_165e060Value<0x10c07>();
    }
    pead::Heap* heap = Unk_1652bd0();
    T* items = static_cast<T*>(operator new(sizeof(T) * capacity, heap));
    if (items != nullptr) {
        for (u32 i = 0; i < capacity; ++i) {
            new (&items[i]) T;
        }
    }
    m_Items = items;
    m_Capacity = capacity;
    return Unk_165e060Value<0>();
}

// 0x7101739060
template Unk_165e060 Unk_1747510<ReliableSlidingWindow::SendMessage>::Allocate(u32 capacity);
// 0x71017391b0
template Unk_165e060 Unk_1747510<ReliableSlidingWindow::ReceivedMessage>::Allocate(u32 capacity);

template <typename T>
T* Unk_1747510<T>::Push(u16* sequence) {
    T* item = End();
    u16 index = m_Count;
    item->field_1 = 0;
    item->field_8 = 0;
    item->field_10 = 0;
    item->field_14 = 0;
    item->field_18.Clear();
    item->field_128.Clear();
    item->field_18.ClearStations();
    item->m_IsUsed = false;
    item->field_18.field_8 = 1;
    u32 at = (m_Sequence + index) % 0xffff;
    item->field_18.field_c = at;
    if (sequence != nullptr) {
        *sequence = at;
    }
    ++m_Count;
    return item;
}

// 0x7101746af0
template ReliableSlidingWindow::SendMessage* Unk_1747510<ReliableSlidingWindow::SendMessage>::Push(u16* sequence);

// Write a number, its high byte first.
static u8* Unk_17473b0_put(u8* to, u16 value) {
    *to++ = value >> 8;
    *to++ = value;
    return to;
}
static u8* Unk_17473b0_put(u8* to, u64 value) {
    for (s32 shift = 56; shift >= 0; shift -= 8) {
        *to++ = value >> shift;
    }
    return to;
}

// 0x7101739780
Unk_165e060 ReliableSlidingWindow::MessageHeader::vf2(u8* to, u32* size, u32 room) const {
    if (to == nullptr) {
        return Unk_165e060Value<0x10c07>();
    }
    if (size == nullptr) {
        return Unk_165e060Value<0x10c07>();
    }
    if (room < const_cast<MessageHeader*>(this)->vf4()) {
        return Unk_165e060Value<0x10c07>();
    }
    to[0] = field_8;
    to[1] = field_9;
    Unk_17473b0_put(&to[2], field_a);
    Unk_17473b0_put(&to[4], field_c);
    Unk_17473b0_put(&to[6], field_e);
    to[8] = field_10;
    u8* at = to + 9;
    for (u32 i = 0; i < field_10; ++i) {
        at = Unk_17473b0_put(at, reinterpret_cast<u64>(field_18[i]));
    }
    *size = at - to;
    return Unk_165e060Value<0>();
}

// 0x71017473b0
Unk_165e060 ReliableSlidingWindow::AckData::vf2(u8* to, u32* size, u32 room) const {
    if (to == nullptr) {
        return Unk_165e060Value<0x10c07>();
    }
    if (size == nullptr) {
        return Unk_165e060Value<0x10c07>();
    }
    if (room < 0x260) {
        return Unk_165e060Value<0x10c07>();
    }
    u8* at = to;
    for (u32 i = 0; i < 32; ++i) {
        *at++ = field_8[i];
        at = Unk_17473b0_put(at, field_28[i]);
        at = Unk_17473b0_put(at, field_68[i].field_0);
        at = Unk_17473b0_put(at, field_68[i].field_8);
    }
    *size = 0x260;
    return Unk_165e060Value<0>();
}

// 0x71017479b0
Unk_165e060 ReliableSlidingWindow::AckData::vf3(const u8* from, u32 size) {
    if (from == nullptr) {
        return Unk_165e060Value<0x10c07>();
    }
    if (size < 0x260) {
        return Unk_165e060Value<0x10c07>();
    }
    const u8* at = from;
    for (u32 i = 0; i < 32; ++i) {
        field_8[i] = *at++;
        field_28[i] = Unk_17398e0_get16(at);
        at += sizeof(u16);
        field_68[i].field_0 = Unk_17398e0_get64(at);
        at += sizeof(u64);
        field_68[i].field_8 = Unk_17398e0_get64(at);
        at += sizeof(u64);
    }
    return Unk_165e060Value<0>();
}

template <typename T>
void Unk_1747510<T>::Flush() {
    Drop();
    m_Skipped = 0xffff - m_Sequence;
    m_Sequence = 0;
    ++m_Epoch;
}

// 0x7101747510
template void Unk_1747510<ReliableSlidingWindow::SendMessage>::Flush();
// 0x7101747a80
template void Unk_1747510<ReliableSlidingWindow::ReceivedMessage>::Flush();

// The system tick.
static inline u64 Unk_1745ab0_tick() {
    Unk_165c600 now = {0};
    Unk_165c600_call(&now);
    return now.field_0;
}

// 0x7101745ab0
// NON_MATCHING: the vtable's address is loaded a few instructions later
Unk_165e060 ReliableSlidingWindow::Unk_1745ab0(void* writer, u32* size, u32 room) {
    if (field_478.IsEmpty()) {
        return Unk_165e060Value<0>();
    }
    SendMessage message;
    message.field_18.field_8 = 0x20;
    message.field_18.field_c = 0xffff;
    message.field_18.field_9 = field_18.m_Epoch;
    for (u64 i = 0; vf11() != 0 && i <= vf11(); ++i) {
        if (field_330[i] != nullptr) {
            message.field_18.Add(field_330[i]);
        }
    }
    message.field_128.Fill();
    message.WriteHeader();
    if (message.field_10 > room) {
        return Unk_165e060Value<0x4c0d>();
    }
    if (!vf9(writer, message, message.field_10, message.field_1)) {
        return Unk_165e060Value<0x4c0d>();
    }
    *size += message.field_10;
    field_490 = Unk_1745ab0_tick();
    return Unk_165e060Value<0>();
}

// 0x7101746650
// NON_MATCHING: the size of a part is masked again in the original, which gives other registers
Unk_165e060 ReliableSlidingWindow::Unk_1746650(Unk_17440f0_set to, const void* data, u32 size, u16* sequence) {
    if (field_440 == Unk_1f452f4) {
        return Unk_165e060Value<0x10c08>();
    }
    if (data == nullptr && size != 0) {
        return Unk_165e060Value<0x10c07>();
    }
    if (!vf4()) {
        return Unk_165e060Value<0x10c08>();
    }
    if (to.IsEmpty()) {
        return Unk_165e060Value<0x10c07>();
    }
    if (field_448 == nullptr) {
        return Unk_165e060Value<0x10c07>();
    }
    u32 parts = size != 0 ? (size - 1) / field_458 + 1 : 1;
    if (field_18.m_Capacity - field_18.m_Count < parts) {
        return Unk_165e060Value<0x4c0d>();
    }
    const u8* from = static_cast<const u8*>(data);
    for (s32 i = 0; i < static_cast<s32>(parts); ++i) {
        u16 number = 0xffff;
        SendMessage* message = field_18.Push(&number);
        if (sequence != nullptr) {
            *sequence = number;
        }
        u32 length = size < field_458 ? size : field_458;
        u16 part = length;
        const void* bytes = from;
        if (field_4d0 && Unk_173cb20(field_448, from, part).m_Value == 0) {
            message->field_18.field_8 |= 0x10;
            bytes = field_448->field_1010;
            length = field_448->field_1018;
        }
        if (i == 0) {
            message->field_18.field_8 |= 2;
        }
        if (i == static_cast<s32>(parts) - 1) {
            message->field_18.field_8 |= 4;
        }
        message->field_18.field_a = length;
        for (u64 j = 0; vf11() != 0 && j <= vf11(); ++j) {
            if (field_330[j] != nullptr && to.Test(j)) {
                message->field_18.Add(field_330[j]);
            }
        }
        message->field_128 = to;
        size -= part;
        memcpy(message->field_138 + message->field_18.vf4(), bytes, static_cast<u16>(length));
        from += part;
        if (i == 0 && field_468.Intersects(to)) {
            field_468.Remove(to);
            message->field_18.field_8 |= 8;
        }
        message->field_10 = static_cast<u16>(length) + message->field_18.vf4();
        message->m_IsUsed = true;
    }
    if (size >= 0x19000 && field_4a0 == 0) {
        field_4a8 = Unk_27fc2d8->field_0;
        field_4a0 = size;
        field_4a4 = *sequence;
    }
    return Unk_165e060Value<0>();
}

// 0x7101747620
inline void ReliableSlidingWindow::Unk_1747620(u32 from, u16 sequence, Unk_17440f0_set after, u8) {
    if (sequence == 0) {
        return;
    }
    if (sequence != 0xffff) {
        s32 count = sequence - field_18.m_Sequence;
        if (count < 0) {
            field_430 = true;
            return;
        }
        if (count > field_18.m_Count) {
            vf7(Event(0, 2, 0));
            return;
        }
    }
    u16 first = field_18.m_Sequence;
    u16 last = first;
    for (Unk_1747510<SendMessage>::Iterator it(field_18); !it.IsEnd(); it.Next(field_18)) {
        SendMessage* message = it.operator->();
        u16 number = message->field_18.field_c;
        if (number < last || number - first > 0x7f) {
            break;
        }
        last = number;
        Station* station = field_330[from];
        if (!message->field_18.IsFor(station)) {
            continue;
        }
        if (number < sequence) {
            message->field_18.Remove(station);
            message->field_128.Reset(from);
        } else if (number > sequence) {
            s32 index = number - sequence - 1;
            if (index <= 0x7f && after.Test(index)) {
                message->field_18.Remove(station);
                message->field_128.Reset(from);
            }
        }
    }
    if (HasStation()) {
        Unk_1744550();
    }
}

}  // namespace transport
}  // namespace pia
}  // namespace nn
