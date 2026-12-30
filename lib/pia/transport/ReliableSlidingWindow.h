// The window of messages that ReliableProtocol sends until every station has them (lib/pia/transport/
// ReliableSlidingWindow.cpp, RTTI N2nn3pia9transport21ReliableSlidingWindowE, vtable 0x7102460a58).
#ifndef PIA_TRANSPORT_RELIABLESLIDINGWINDOW_H
#define PIA_TRANSPORT_RELIABLESLIDINGWINDOW_H

#include <types.h>
#include <stddef.h>
#include "pia/common/ISerializable.h"
#include "pia/common/Unk_165e060.h"
#include "pia/transport/Unk_1739e40_id.h"

namespace pead {
class Heap;
}
void* operator new(size_t size, pead::Heap* heap) noexcept;
inline void* operator new(size_t, void* memory) noexcept {
    return memory;
}
pead::Heap* Unk_1652bd0();
u64 Unk_17163e0(void* memory);
void Unk_1716390(void* memory);

extern const Unk_1739e40_id Unk_1f452f4;  // no protocol
extern s64 Unk_27fc088;        // the ticks in a second

namespace nn {
namespace pia {
namespace transport {

class Station;

// A set of 128 stations.
class Unk_17440f0_set {
public:
    Unk_17440f0_set() : field_0(0), field_8(0) {}

    void Clear() {
        field_0 = 0;
        field_8 = 0;
    }
    void Fill() {
        field_0 = ~0ull;
        field_8 = ~0ull;
    }
    bool IsEmpty() const { return field_0 == 0 && field_8 == 0; }
    bool Test(u32 index) const {
        if (index < 64) {
            return ((field_0 >> index) & 1) != 0;
        }
        return (field_8 & (1ull << (index - 64))) != 0;
    }
    bool Intersects(const Unk_17440f0_set& other) const {
        return ((field_0 & other.field_0) | (field_8 & other.field_8)) != 0;
    }
    void Remove(const Unk_17440f0_set& other) {
        field_0 &= ~other.field_0;
        field_8 &= ~other.field_8;
    }
    void Set(u32 index) {
        if (index < 64) {
            field_0 |= 1ull << index;
        } else {
            field_8 |= 1ull << (index - 64);
        }
    }
    void Reset(u32 index) {
        Unk_17440f0_set result = *this;
        if (index < 64) {
            result.field_0 &= ~(1ull << index);
        } else {
            result.field_8 &= ~(1ull << (index - 64));
        }
        *this = result;
    }

    u64 field_0;
    u64 field_8;
};

// The messages of a window, oldest first, in a ring. T's m_IsUsed says whether it's in use.
template <typename T>
class Unk_1747510 {
public:
    Unk_1747510() : m_Items(nullptr), m_Capacity(0), m_Head(0), m_Sequence(1), m_Count(0), m_Skipped(0), m_Epoch(0), field_17(0) {}
    ~Unk_1747510() { Free(); }

    Unk_165e060 Allocate(u32 capacity);
    void Free() {
        T* items = m_Items;
        if (items != nullptr) {
            Unk_17163e0(items);
            Unk_1716390(items);
            m_Items = nullptr;
        }
        m_Capacity = 0;
    }
    void Reset() {
        m_Head = 0;
        m_Sequence = 1;
        m_Count = 0;
        m_Skipped = 0;
        m_Epoch = 0;
        field_17 = 0;
    }

    // Goes over the messages.
    class Iterator {
    public:
        explicit Iterator(const Unk_1747510& ring)
            : m_Capacity(ring.m_Capacity), m_Head(ring.m_Head), m_Items(ring.m_Items), m_Count(ring.m_Count), m_Index(0) {}

        bool IsEnd() const { return m_Index >= m_Count; }
        T* operator->() const {
            u32 at = m_Head + m_Index;
            return &m_Items[at - (at < m_Capacity ? 0 : m_Capacity)];
        }
        void operator++() {
            if (m_Index < m_Count) {
                ++m_Index;
            }
        }
        void Next(const Unk_1747510& ring) {
            ++*this;
            m_Count = ring.m_Count;
        }

    private:
        u32 m_Capacity;
        u32 m_Head;
        T* m_Items;
        u16 m_Count;
        u16 m_Index;
    };

    T* At(u16 index) {
        u32 at = m_Head + index;
        at -= at < m_Capacity ? 0 : m_Capacity;
        return &m_Items[at];
    }
    // Where the next message goes.
    T* End() {
        u32 capacity = m_Capacity;
        u32 at = m_Head + m_Count;
        return &m_Items[at - (at < capacity ? 0 : capacity)];
    }
    bool IsReady() {
        if (m_Count == 0) {
            return false;
        }
        T* item = &m_Items[m_Head - (m_Head < m_Capacity ? 0 : m_Capacity)];
        return item != nullptr && item->m_IsUsed;
    }

    // Goes on to the next message in use.
    void Next() {
        u32& first = m_Head;
        u32 capacity = m_Capacity;
        u32 head = first;
        do {
            ++head;
            while (head >= capacity) {
                head -= capacity;
            }
            if (m_Count != 0) {
                --m_Count;
            }
            if (m_Skipped == 0) {
                first = head;
                m_Skipped = 0;
                ++m_Sequence;
                return;
            }
            --m_Skipped;
            if (m_Skipped == 0) {
                break;
            }
        } while (m_Count == 0 || &m_Items[head] == nullptr || !m_Items[head].m_IsUsed);
        first = head;
    }
    // Drops the messages that aren't in use.
    void Drop() {
        u32 count = 0xffff - m_Sequence;
        for (u32 i = 0; i < count; ++i) {
            if (IsReady()) {
                return;
            }
            Next();
        }
    }
    void Flush();  // starts the sequence again
    T* Push(u16* sequence);

    T* m_Items;
    u32 m_Capacity;
    u32 m_Head;
    u16 m_Sequence;  // of the oldest message
    u16 m_Count;
    u16 m_Skipped;
    u8 m_Epoch;  // how often the sequence started again
    u8 field_17;
};

class ReliableSlidingWindow {
public:
    class Buffer;

    // What goes before a message (placeholder names).
    // Its deleting destructor and vf4 (0x7101739770, 0x71017399c0) come with its vtable (0x7102460318).
    class MessageHeader : public common::ISerializable {
    public:
        MessageHeader() : field_8(0), field_9(0), field_a(0), field_c(0), field_e(0), field_10(0) {}
        Unk_165e060 vf2(u8* to, u32* size, u32 room) const override;
        Unk_165e060 vf3(const u8* from, u32 size) override;
        u32 vf4() override { return (field_10 << 3) + 9; }

        void Clear() {
            field_9 = 0;
            field_a = 0;
            field_e = 0;
            field_10 = 0;
        }
        void Add(Station* station) {
            field_18[field_10] = station;
            ++field_10;
        }
        void ClearStations() {
            for (u32 i = 0; i < 31; ++i) {
                field_18[i] = nullptr;
            }
        }
        bool IsFor(const Station* station) const {
            if (field_10 == 0) {
                return true;
            }
            for (u64 i = 0; i < field_10; ++i) {
                if (field_18[i] == station) {
                    return true;
                }
            }
            return false;
        }
        void Remove(Station* station) {
            for (u64 i = 0; i < field_10; ++i) {
                if (field_18[i] == station) {
                    field_18[i] = nullptr;
                    break;
                }
            }
        }

        u8 field_8;   // flags
        u8 field_9;   // the epoch
        u16 field_a;  // the size
        u16 field_c;  // the sequence
        u16 field_e;
        u8 field_10;  // how many stations it's for
        Station* field_18[31];
    };
    // Its deleting destructor and vf4 (0x7101747ba0, 0x7101747bb0) come with its vtable (0x7102460ae8).
// claims nn::pia::transport::ReliableSlidingWindow::AckData
    class AckData : public common::ISerializable {
    public:
        Unk_165e060 vf2(u8* to, u32* size, u32 room) const override;
        Unk_165e060 vf3(const u8* from, u32 size) override;
        u32 vf4() override { return 0x260; }

        u8 field_8[32];                 // epochs
        u16 field_28[32];               // sequences
        Unk_17440f0_set field_68[32];  // the messages after them
    };
    struct SendMessage {
        SendMessage() : m_IsUsed(false), field_1(0), field_8(0), field_10(0), field_14(0) { field_18.ClearStations(); }

        SendMessage(u8 flags, u16 sequence) {
            m_IsUsed = false;
            Reset();
            field_18.field_8 = flags;
            field_18.field_c = sequence;
        }

        // Reset the contents shared by a new control message and a reused ring entry.
        void Reset() {
            field_1 = 0;
            field_8 = 0;
            field_10 = 0;
            field_14 = 0;
            field_18.Clear();
            field_128.Clear();
            field_18.ClearStations();
        }

        // Writes the header before the message's bytes.
        void WriteHeader() {
            u32 written = 0;
            field_18.vf2(field_138, &written, sizeof(field_138));
            field_10 = field_18.vf4();
        }

        bool m_IsUsed;
        u8 field_1;
        u64 field_8;  // when it was sent
        u32 field_10;
        u16 field_14;
        MessageHeader field_18;
        Unk_17440f0_set field_128;  // the stations that haven't got it
        u8 field_138[0x588];
    };
    struct ReceivedMessage {
        ReceivedMessage() : m_IsUsed(false), field_1(0), field_2(0), field_4(0), field_590(nullptr) {}

        bool m_IsUsed;
        u8 field_1;
        u8 field_2;
        u16 field_4;
        u8 field_6[0x58a];
        Station* field_590;
    };
    struct Event {
        Event(u32 a0, u32 a1, u32 a2) : field_0(a0), field_4(a1), field_8(a2) {}

        u32 field_0;
        u32 field_4;
        u32 field_8;
    };

    ReliableSlidingWindow();
    virtual ~ReliableSlidingWindow();
    virtual Unk_165e060 vf2(u32 sent, u32 received, u16 stations, Unk_1739e40_id protocol);  // allocates it
    virtual void vf3();
    virtual bool vf4();
    virtual bool vf5(Station* station);  // whether it's connected
    virtual Station* vf6();
    virtual void vf7(const Event& event);
    virtual s32 vf8(Station* station);  // its index
    virtual bool vf9(void* writer, const SendMessage& message, u32 size, u32 a4);
    virtual void vf10(void* a1, u64 a2, void* a3, u32 a4);
    virtual u8 vf11();  // how many stations a message names

    bool Unk_1743f00() const;  // whether it has a protocol
    Unk_165e060 Unk_1743f20(Buffer* buffer, void* a2, Station* station, u8 index);
    void Unk_1744090();
    Unk_165e060 Unk_17440f0(Station* station, u8 index);
    Unk_165e060 Unk_1744290(Station* station, u8 index);
    void Unk_1744550();
    void Unk_1744d50(const MessageHeader& header, u32 index);
    Unk_165e060 Unk_1744ec0(const u8* data, MessageHeader& header, u32 from, u32 index);
    s64 Unk_17459a0();
    Unk_165e060 Unk_1745ab0(void* writer, u32* size, u32 room);
    void Unk_1747620(u32 from, u16 sequence, Unk_17440f0_set after, u8 epoch);
    bool Unk_1746d40(void* part, void* writer, const SendMessage& message);
    s32 Unk_1746410(s32* to, s32 count);  // the stations with messages waiting
    Unk_165e060 Unk_1746570(const void* data, u32 size, u16* sequence);
    Unk_165e060 Unk_1746650(Unk_17440f0_set to, const void* data, u32 size, u16* sequence);
    Unk_165e060 Unk_1746a10(Station* to, const void* data, u32 size, u16* sequence);

    bool HasStation() const {
        for (u64 i = 0; i < field_12; ++i) {
            if (field_330[i] != nullptr) {
                return true;
            }
        }
        return false;
    }

    // Compare station addresses as 64-bit values in both vf5 implementations.
    bool IsThisStation(const Station* station) const {
        return reinterpret_cast<u64>(field_8) == reinterpret_cast<u64>(station);
    }

    Station* field_8;  // this station
    u8 field_10;       // its index
    u16 field_12;      // the stations there may be
    Unk_1747510<SendMessage> field_18;
    Unk_1747510<ReceivedMessage> field_30[32];
    Station* field_330[32];
    bool field_430;
    u64 field_438;
    Unk_1739e40_id field_440;  // the protocol
    Buffer* field_448;
    void* field_450;
    u16 field_458;  // the most bytes in a message
    s64 field_460;
    Unk_17440f0_set field_468;
    Unk_17440f0_set field_478;
    s64 field_488;
    u64 field_490;
    u64 field_498;
    u32 field_4a0;
    u16 field_4a4;
    u64 field_4a8;
    bool field_4b0[32];
    bool field_4d0;
};
PKMN_SIZE_ASSERT(ReliableSlidingWindow::MessageHeader, 0x110);
PKMN_SIZE_ASSERT(ReliableSlidingWindow::AckData, 0x268);
PKMN_SIZE_ASSERT(ReliableSlidingWindow::SendMessage, 0x6c0);
PKMN_SIZE_ASSERT(ReliableSlidingWindow::ReceivedMessage, 0x598);
PKMN_OFFSET_ASSERT(ReliableSlidingWindow, field_330, 0x330);
PKMN_OFFSET_ASSERT(ReliableSlidingWindow, field_440, 0x440);
PKMN_OFFSET_ASSERT(ReliableSlidingWindow, field_4a8, 0x4a8);
PKMN_OFFSET_ASSERT(ReliableSlidingWindow, field_4b0, 0x4b0);
PKMN_SIZE_ASSERT(ReliableSlidingWindow, 0x4d8);

}  // namespace transport
}  // namespace pia
}  // namespace nn

#endif
