// Scope: common
// nn::pia::transport::ReliableBroadcastProtocol (RTTI
// N2nn3pia9transport25ReliableBroadcastProtocolE, vtable 0x71024608a8): sends a
// large block of data to every station in parts, and receives one. What it does
// when it starts, when a station comes or goes, when it's given the memory for a
// block, and the messages of a step; its stations are an array on Pia's heap. Its vtable isn't
// emitted here: its destructor (0x710173f3e0) is in lib/pia/lifted. Member names are placeholders.
#include "pia/common/Unk_17484c0.h"

#include <string.h>

using nn::pia::Unk_165e060;
using nn::pia::Unk_165e060Value;

namespace pead {
class Heap;
}
void* operator new(unsigned long, pead::Heap*) noexcept;
inline void* operator new(unsigned long, void* p, int) {
    return p;
}
template <typename T>
inline T* Unk_NewArray(u32 count, pead::Heap* heap) {
    T* array = static_cast<T*>(operator new(count * sizeof(T), heap));
    if (array == nullptr)
        return nullptr;
    for (u32 i = 0; i < count; ++i)
        new (&array[i], 0) T();
    return array;
}
struct Unk_173f500_Context {
    u8 _0[0x70];
    u16 field_70;  // the most stations
};
void* Unk_1652bd0();
Unk_165e060 Unk_1741420(void*);
bool Unk_1741a90(void* self, void* message, void* peer);  // sends a message
class Unk_2460778 {
public:
    Unk_165e060 vf7(u64 address);
};

namespace nn {
namespace pia {
namespace transport {

class ReliableBroadcastProtocol : public Protocol {
public:
    // A station's index (0xfd: none).
    struct Unk_Id {
        u8 field_0;
    };
    // A block: its sender, size and parts.
    struct Header {
        Header() : field_c(0x1a) { field_0 = Unk_Id{0xfd}; }

        Unk_Id field_0;  // the sender
        u32 field_4;     // the block's size
        u32 field_8;
        u16 field_c;  // flags
    };
    struct Info : Header {
        u16 field_e;   // the block's number
        u16 field_10;  // a part's size
        u32 field_14;  // the parts
    };
    // The parts received: all before field_4, and those of the 128 around it
    // whose bit is set.
    struct Parts {
        void Unk_Reset(u32 count) {
            memset(field_8, 0, sizeof(field_8));
            field_0 = count;
            field_4 = 0;
        }

        u32 field_0;
        u32 field_4;
        u32 field_8[4];
    };
    struct Peer {
        Peer() : field_0(nullptr) {}
        void Unk_Start(u16 id, u32 count) {
            field_144 = 1;
            field_140 = id;
            memset(field_28.field_8, 0, sizeof(field_28.field_8));
            memset(field_40, 0xff, sizeof(field_40));
            field_28.field_0 = count;
            field_28.field_4 = 0;
            field_14c = true;
            field_14a = 0xffff;
            field_148 = 0xffff;
        }

        ReliableBroadcastProtocol* field_0;
        Info field_8;  // the block it sends
        u32 field_20;
        u32 field_24;
        Parts field_28;     // the parts it has of this station's
        u16 field_40[128];  // the message each part was last sent with
        u16 field_140;
        u32 field_144;
        u16 field_148;
        u16 field_14a;
        bool field_14c;
        u32 field_150;
    };

    ~ReliableBroadcastProtocol() override;
    Unk_165e060 Unk_173f500();
    Unk_165e060 Unk_1741870(Header* out);
    Unk_165e060 Unk_173f6c0(u64 address);
    Unk_165e060 vf10(const Unk_173d270_arg1* event) override;

    // Another station: this station has no entry.
    bool Unk_IsOther(u8 index) const {
        return index < static_cast<u8>(field_48) && index != field_38;
    }
    Peer* Unk_Peer(u8 index) const { return &field_b8[index - (field_38 <= index)]; }

    u32 field_48;   // the stations
    s32 field_4c;   // the step
    Info field_50;  // the block sent or received
    u8* field_68;   // where it goes
    Parts field_70;
    u64 field_88;
    u16 field_90;
    u32 field_94;  // the station to send to next
    u32 field_98;  // the stations to wait for
    u8 _9c[4];
    u32 field_a0;
    u16 field_a4;  // the last message's number
    u32 field_a8;
    u32 field_ac;
    u32 field_b0;
    Peer* field_b8;
};
PKMN_OFFSET_ASSERT(ReliableBroadcastProtocol::Peer, field_28, 0x28);
PKMN_OFFSET_ASSERT(ReliableBroadcastProtocol::Peer, field_144, 0x144);
PKMN_OFFSET_ASSERT(ReliableBroadcastProtocol::Peer, field_14c, 0x14c);
PKMN_SIZE_ASSERT(ReliableBroadcastProtocol::Peer, 0x158);
PKMN_OFFSET_ASSERT(ReliableBroadcastProtocol, field_48, 0x48);
PKMN_OFFSET_ASSERT(ReliableBroadcastProtocol, field_68, 0x68);
PKMN_OFFSET_ASSERT(ReliableBroadcastProtocol, field_98, 0x98);
PKMN_OFFSET_ASSERT(ReliableBroadcastProtocol, field_b8, 0xb8);

// 0x710173f500
Unk_165e060 ReliableBroadcastProtocol::Unk_173f500() {
    if (field_b8 != nullptr)
        return Unk_165e060Value<0x10c02>();
    field_48 = reinterpret_cast<const Unk_173f500_Context*>(Unk_27fc2d8)->field_70;
    const u32 others = field_48 - 1;
    field_b8 = Unk_NewArray<Peer>(others, static_cast<pead::Heap*>(Unk_1652bd0()));
    Peer* peers = field_b8;
    for (u32 i = 0; i < others; ++i)
        peers[i].field_0 = this;
    field_4c = 0x10000;
    field_94 = 0;
    field_90 = 0;
    field_88 = 0;
    field_68 = nullptr;
    field_a8 = 0;
    field_b0 = 0;
    return Unk_165e060Value<0>();
}

// 0x710173f6c0
Unk_165e060 ReliableBroadcastProtocol::Unk_173f6c0(u64 address) {
    Unk_165e060 result = reinterpret_cast<Unk_2460778*>(this)->vf7(address);
    if (result.m_Value != 0)
        return result;
    if (field_b8 == nullptr)
        return Unk_165e060Value<0x10c0c>();
    const Station* station =
        Unk_174de50_get(Unk_27fc2d8)->vf11(reinterpret_cast<const Unk_165fb30*>(address));
    if (station == nullptr || station->field_38 >= static_cast<u8>(field_48))
        return Unk_165e060Value<0x10c07>();
    const u32 others = field_48 - 1;
    for (u32 i = 0; i < others; ++i)
        field_b8[i].field_8.field_0 = Unk_Id{0xfd};
    field_4c = 0x1010000;
    field_a4 = 0xffff;
    field_90 = 0;
    field_a8 = 0xfffffff;
    field_ac = 0;
    field_a0 = 0;
    field_88 = 0;
    field_68 = nullptr;
    return Unk_165e060Value<0>();
}

// 0x7101740e00
Unk_165e060 ReliableBroadcastProtocol::vf10(const Unk_173d270_arg1* event) {
    Protocol::vf10(event);
    Station* station = Unk_174de50_get(Unk_27fc2d8)->vf11(&event->field_8);
    if (field_38 == 0xfd)
        return Unk_165e060Value<0>();
    if (vf12() == station->field_40)
        return Unk_165e060Value<0>();
    if (field_4c == 0x10000)
        return Unk_165e060Value<0x10c08>();
    const u8 index = station->field_38;
    if (static_cast<u8>(field_48) <= index || field_38 == index)
        return Unk_165e060Value<0x10c07>();
    Peer* peer = Unk_Peer(index);
    switch (event->field_0) {
        case 0:
            peer->field_8.field_0 = Unk_Id{index};
            peer->field_20 = 0;
            peer->field_24 = 0;
            peer->field_144 = 0;
            peer->field_148 = 0xffff;
            peer->field_14a = 0xffff;
            peer->field_150 = 0;
            if (field_4c == 0x2020000 && field_50.field_c & 1)
                peer->Unk_Start(field_50.field_e, field_50.field_14);
            break;
        case 1:
            peer->field_8.field_0 = Unk_Id{0xfd};
            break;
    }
    return Unk_165e060Value<0>();
}

}  // namespace transport
}  // namespace pia
}  // namespace nn

using nn::pia::transport::ReliableBroadcastProtocol;

// What's sent to a station: field_0 is its kind.
struct Unk_1740830_Message {
    Unk_1740830_Message() : field_0(0), field_38(false) {}

    u32 field_0;
    u16 field_4;
    u32 field_8;
    u16 field_c;
    u32 field_10;
    u16 field_14;
    u8 _16[0x22];
    bool field_38;
};
PKMN_OFFSET_ASSERT(Unk_1740830_Message, field_38, 0x38);

// 0x7101740830
bool Unk_1740830(void* a0) {
    auto* self = static_cast<ReliableBroadcastProtocol*>(a0);
    const u32 others = self->field_48 - 1;
    Unk_1740830_Message message;
    message.field_4 = self->field_50.field_e;
    message.field_c = self->field_50.field_10;
    message.field_8 = self->field_50.field_4;
    message.field_10 = self->field_50.field_8;
    message.field_14 = self->field_50.field_c;
    for (u32 i = 0; i < others; ++i) {
        const u32 index = (i + self->field_94) % others;
        ReliableBroadcastProtocol::Peer* peer = &self->field_b8[index];
        if (peer->field_8.field_0.field_0 == 0xfd)
            continue;
        if (peer->field_144 == 0 || peer->field_144 == 3 || peer->field_144 == 4)
            continue;
        switch (self->field_4c) {
            case 0x2020000:
                if (peer->field_144 == 1) {
                    if (peer->field_14c) {
                        message.field_0 = 0x11;
                    } else {
                        if (self->field_50.field_c & 2)
                            continue;
                        if (peer->field_28.field_4 < peer->field_28.field_0)
                            continue;
                        message.field_0 = 0x19;
                    }
                } else if (peer->field_144 == 2) {
                    if (self->field_50.field_c & 2)
                        continue;
                    message.field_0 = 0x18;
                } else {
                    continue;
                }
                break;
            case 0x2020001:
            case 0x2020002:
            case 0x2020003:
                message.field_0 = 0x18;
                break;
            case 0x2020004:
                message.field_0 = 0x19;
                break;
            default:
                continue;
        }
        if (!Unk_1741a90(self, &message, peer)) {
            self->field_94 = index;
            return false;
        }
    }
    return true;
}

// 0x7101741560
Unk_165e060 Unk_1741560(void* a0, u64 a1, u32 a2, u8 a3) {
    auto* self = static_cast<ReliableBroadcastProtocol*>(a0);
    if (self->field_4c == 0x10000)
        return Unk_165e060Value<0x10c08>();
    if ((self->field_4c & 0xff0000) == 0x20000)
        return Unk_165e060Value<0x10c08>();
    if (!self->Unk_IsOther(a3)) {
        Unk_1741420(self);
        return Unk_165e060Value<0x10c07>();
    }
    if (a1 == 0) {
        Unk_1741420(self);
        return Unk_165e060Value<0x10c07>();
    }
    const ReliableBroadcastProtocol::Peer* peer = self->Unk_Peer(a3);
    if (peer->field_8.field_0.field_0 == 0xfd) {
        self->field_68 = nullptr;
        self->field_50.field_4 = 0;
        self->field_70.Unk_Reset(0);
        self->field_4c = 0x3040003;
    } else {
        switch (peer->field_20) {
            case 0:
            case 2:
            case 3:
                self->field_68 = reinterpret_cast<u8*>(a1);
                self->field_50.field_4 = a2;
                self->field_50.field_0.field_0 = a3;
                self->field_70.Unk_Reset(0);
                self->field_4c = 0x3020001;
                break;
            case 1:
                if (peer->field_8.field_4 > a2) {
                    self->field_68 = nullptr;
                    self->field_50.field_4 = 0;
                    self->field_70.Unk_Reset(0);
                    self->field_4c = 0x3040004;
                } else {
                    self->field_68 = reinterpret_cast<u8*>(a1);
                    self->field_50 = peer->field_8;
                    self->field_70.Unk_Reset(peer->field_8.field_14);
                    self->field_4c = 0x3020000;
                }
                break;
        }
    }
    return Unk_165e060Value<0>();
}

// Whether the station has the block's part `i`.
inline bool Unk_Has(const ReliableBroadcastProtocol::Peer* peer, u32 i) {
    if (i >= peer->field_28.field_0)
        return false;
    if (peer->field_28.field_4 > i)
        return true;
    const u32 first = peer->field_28.field_4 / 32;
    const u32 word = i / 32;
    if (word >= first + 4)
        return false;
    return (peer->field_28.field_8[word % 4] & 1 << i) != 0;
}
// The message part `i` was last sent with (0xffff: none).
inline u16 Unk_Sent(const ReliableBroadcastProtocol::Peer* peer, u32 i) {
    if (peer->field_28.field_4 > i)
        return 0xffff;
    const u32 first = peer->field_28.field_4 / 32;
    const u32 word = i / 32;
    if (word >= first + 4)
        return 0xffff;
    // (the original shifts the bit the wrong way)
    if (peer->field_28.field_8[word % 4] & (1u >> (i % 32) & 0x1f))
        return 0xffff;
    return peer->field_40[i % 128];
}
// Whether the station has none of the parts.
inline bool Unk_None(const ReliableBroadcastProtocol::Parts& parts) {
    if (parts.field_4 != 0)
        return false;
    for (u32 i = 0; i < 4; ++i) {
        if (parts.field_8[i] != 0)
            return false;
    }
    return true;
}
inline bool Unk_HasFlag4(u16 flags) {
    return (flags & 0x10) != 0;
}

// The block to receive next: one without flag 4 if there is one, then the
// station with the lowest index.
// 0x7101741870
Unk_165e060 ReliableBroadcastProtocol::Unk_1741870(Header* out) {
    if (out == nullptr)
        return Unk_165e060Value<0x10c07>();
    const Header* best = nullptr;
    for (u32 i = 0, count = field_48 - 1; i < count; ++i) {
        if (field_b8[i].field_8.field_0.field_0 == 0xfd || field_b8[i].field_20 != 1) {
            continue;
        }
        if (best != nullptr) {
            if (Unk_HasFlag4(field_b8[i].field_8.field_c) == Unk_HasFlag4(best->field_c)) {
                if (field_b8[i].field_8.field_0.field_0 >= best->field_0.field_0) {
                    continue;
                }
            } else if (Unk_HasFlag4(field_b8[i].field_8.field_c)) {
                continue;
            }
        }
        best = &field_b8[i].field_8;
    }
    if (best == nullptr)
        return Unk_165e060Value<0x2c09>();
    *out = *best;
    return Unk_165e060Value<0>();
}

// The part to send to the station next (0xffffffff: none).
// 0x7101741c20
u32 Unk_1741c20(void* a0, bool a1, u32 a2) {
    auto* peer = static_cast<ReliableBroadcastProtocol::Peer*>(a0);
    const u32 begin = peer->field_28.field_4;
    const u32 count = peer->field_28.field_0;
    if (begin >= count)
        return 0xffffffff;
    if (Unk_None(peer->field_28) && a2 - peer->field_150 < (a1 ? 16 : 1))
        return 0xffffffff;
    const u32 end = count < begin + 0x41 ? count : begin + 0x41;
    if (peer->field_148 != 0xffff) {
        for (u32 i = begin; i < end; ++i) {
            if (Unk_Has(peer, i))
                continue;
            const u16 sent = Unk_Sent(peer, i);
            if (sent == 0xffff || static_cast<s16>(sent - peer->field_148) <= 0)
                return i;
        }
    } else {
        for (u32 i = begin; i < end; ++i) {
            if (Unk_Has(peer, i))
                continue;
            if (Unk_Sent(peer, i) == 0xffff)
                return i;
        }
    }
    if (a1)
        return 0xffffffff;
    if (a2 - peer->field_150 < 0x40)
        return 0xffffffff;
    u32 index = begin;
    u16 oldest = Unk_Sent(peer, begin);
    if (oldest == 0xffff)
        return begin;
    for (u32 i = begin + 1; i < end; ++i) {
        if (Unk_Has(peer, i))
            continue;
        const u16 sent = Unk_Sent(peer, i);
        if (sent == 0xffff)
            return i;
        if (static_cast<s16>(sent - oldest) < 0) {
            index = i;
            oldest = sent;
        }
    }
    return index;
}
