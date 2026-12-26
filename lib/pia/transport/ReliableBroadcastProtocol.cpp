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
    s64 field_0;  // the present time
    u8 _8[0x68];
    u16 field_70;  // the most stations
    u8 _72[0x62];
    Unk_165e060 field_d4;  // what went wrong
};
PKMN_OFFSET_ASSERT(Unk_173f500_Context, field_70, 0x70);
PKMN_OFFSET_ASSERT(Unk_173f500_Context, field_d4, 0xd4);
// Pia's statistics: those of the last block sent.
struct Unk_1740500_Statistics {
    u8 _0[0x2d8];
    u32 field_2d8;  // its size
    u32 field_2dc;  // how long it took
    u8 field_2e0;   // the stations that have it
};
extern Unk_1740500_Statistics Unk_27fac38;
const s64* Unk_165c6b0();  // the ticks of a millisecond
void* Unk_1652bd0();
Unk_165e060 Unk_1741420(void*);
bool Unk_1741a90(void* self, void* message, void* peer);  // sends a message
class Unk_2460778 {
public:
    Unk_165e060 vf7(u64 address);
};

u32 Unk_171b080(u32);  // the number of bits set

namespace nn {
namespace pia {
namespace transport {
class ReliableBroadcastProtocol;
}  // namespace transport
}  // namespace pia
}  // namespace nn
using nn::pia::transport::ReliableBroadcastProtocol;

// The readers of a protocol's messages, and what they read.
struct Unk_173ab60;
struct Unk_173ab60_arg1 {
    u32 field_0;
};
struct Unk_173f8d0_Reader {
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
    virtual void vf19();  // the first message
    virtual bool vf20();  // the end
    virtual void vf21();  // the next message
};
struct Unk_173f8d0_Received {
    u8 _0[0x48];
    u64 field_48;  // the sender
};
struct Unk_173f8d0_Readers {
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
    virtual bool vf17(u64 address);  // whether it's known
};
struct Unk_173f8d0_Socket {
    u8 _0[0x10];
    u32 field_10;  // the most bytes of a message
};
Unk_173f8d0_Reader** Unk_173ab60_call(Unk_173ab60* self, const Unk_173ab60_arg1* protocol);
Unk_173f8d0_Received* Unk_173ab40(void* self);
Unk_165e060 Unk_174de70(void* self, void* index, u64 address);  // a station's index
bool Unk_173fc80(void* message, void* received, void* ids, void* buffer);
bool Unk_1741970(void* peer);  // sends what's to answer
bool Unk_1740830(void* a0);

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

        u8 Unk_Sender() const { return field_0.field_0; }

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
        bool Unk_Has(u32 part) const {
            if (field_4 > part) {
                return true;
            }
            const u32 word = part / 32;
            if (word >= field_4 / 32 + 4) {
                return false;
            }
            return (field_8[word % 4] & 1u << part) != 0;
        }
        // Marks a part as received: whether it wasn't.
        bool Unk_Add(u32 part) {
            if (field_0 <= part || field_4 > part) {
                return false;
            }
            u32 first = field_4 / 32;
            const u32 word = part / 32;
            if (word >= first + 4) {
                return false;
            }
            const u32 bit = 1u << part;
            if ((field_8[word % 4] & bit) != 0) {
                return false;
            }
            field_8[word % 4] |= bit;
            if (field_4 == part) {
                while (field_8[first % 4] == 0xffffffff) {
                    field_8[first % 4] = 0;
                    ++first;
                }
                const u32 bits = field_8[first % 4];
                field_4 = first * 32 + Unk_171b080(((bits + 1) & ~bits) - 1);
            }
            return true;
        }

        u32 field_0;
        u32 field_4;
        u32 field_8[4];
    };
    // Bits moved up, or down by a negative count.
    static u64 Unk_Shift(u64 bits, s32 count) {
        if (count <= -64 || count >= 64) {
            return 0;
        }
        if (count >= 0) {
            return bits << count;
        }
        return bits >> -count;
    }
    // The parts another station has, with the message each was last sent with.
    struct SentParts : Parts {
        bool Unk_17422f0(u32 part, u64 after);

        u16 field_18[128];
    };
    struct PartMessage;
    struct Peer {
        Peer() : field_0(nullptr) {}
        u8 Unk_Sender() const { return field_8.field_0.field_0; }
        void Unk_173ffd0(const PartMessage* message);  // a message from the station
        void Unk_Begin(const PartMessage* message);
        void Unk_SetFirst(u16 number) {
            if (number != 0xffff && (field_148 == 0xffff || static_cast<s16>(number - field_148) > 0))
                field_148 = number;
        }
        void Unk_SetSecond(u16 number) {
            if (number != 0xffff && (field_14a == 0xffff || static_cast<s16>(number - field_14a) > 0))
                field_14a = number;
        }
        void Unk_Start(u16 id, u32 count) {
            field_144 = 1;
            field_140 = id;
            memset(field_28.field_8, 0, sizeof(field_28.field_8));
            memset(field_28.field_18, 0xff, sizeof(field_28.field_18));
            field_28.field_0 = count;
            field_28.field_4 = 0;
            field_14c = true;
            field_14a = 0xffff;
            field_148 = 0xffff;
        }

        ReliableBroadcastProtocol* field_0;
        Info field_8;  // the block it sends
        u32 field_20;  // the step of its block: 0 none, 1 receiving, 2 done, 3 ended
        u32 field_24;  // what to answer: 1 begun, 2 a part, 4 a part once done, 8 ended
        SentParts field_28;  // the parts it has of this station's
        u16 field_140;
        u32 field_144;
        u16 field_148;
        u16 field_14a;
        bool field_14c;
        u32 field_150;
    };

    // A message with a part of the block.
    struct PartMessage {
        PartMessage() : field_0(0), field_14(0x1a), field_38(false) {}

        u32 field_0;   // the kind
        u16 field_4;   // the block's number
        u32 field_8;   // its size
        u16 field_c;   // a part's size
        u32 field_10;
        u16 field_14;  // its flags
        u32 field_18;  // which part
        const u8* field_20;
        u16 field_28;  // its size
        u32 field_2c;  // the parts received: all before this one,
        u64 field_30;  // and those after it whose bit is set
        bool field_38;
    };

    ~ReliableBroadcastProtocol() override;
    Unk_165e060 Unk_173f500();
    Unk_165e060 Unk_1741870(Header* out);
    bool Unk_1741f50(const PartMessage* message, const Peer* peer);
    Unk_165e060 Unk_173f6c0(u64 address);
    // Answers the stations, from where it stopped: whether all could be.
    bool Unk_Answer() {
        const u32 others = field_48 - 1;
        for (u32 i = field_a0; i < others; ++i) {
            Peer* peer = &field_b8[i];
            if (peer->Unk_Sender() != 0xfd && !Unk_1741970(peer)) {
                field_a0 = i;
                return false;
            }
        }
        for (u32 i = 0; i < field_a0; ++i) {
            Peer* peer = &field_b8[i];
            if (peer->Unk_Sender() != 0xfd && !Unk_1741970(peer)) {
                field_a0 = i;
                return false;
            }
        }
        field_a0 = 0;
        return true;
    }
    bool Unk_17409d0();  // sends the next parts
    Unk_165e060 Unk_17411e0(const u8* data, u32 size, u32 flags, u32 a4);  // sends a block
    void Unk_1740500();  // the next step
    // A step that needs every other station.
    void Unk_Await(s32 step, u32 others) {
        field_4c = step;
        field_98 = others;
    }
    // Whether every station still receiving has all the parts.
    bool Unk_HaveAll(u32 others) const {
        bool result = true;
        for (u32 i = 0; i < others; ++i) {
            const Peer& peer = field_b8[i];
            if (peer.Unk_Sender() == 0xfd || peer.field_144 != 1)
                continue;
            const bool hasAll = peer.field_28.field_4 >= peer.field_28.field_0;
            result &= hasAll;
            if (!hasAll)
                break;
        }
        return result;
    }
    // Whether every station has answered.
    bool Unk_HaveAnswered(u32 others) const {
        bool result = true;
        for (u32 i = 0; i < others; ++i) {
            const Peer& peer = field_b8[i];
            if (peer.Unk_Sender() == 0xfd)
                continue;
            if (peer.field_144 == 1)
                return false;
            result &= peer.field_144 != 2;
            if (peer.field_144 == 2)
                break;
        }
        return result;
    }
    Unk_165e060 Unk_173f8d0();  // a step: what came, what to answer
    Unk_165e060 vf10(const Unk_173d270_arg1* event) override;

    void Unk_Fail(s32 why) {
        field_68 = nullptr;
        field_4c = 0x3040002 + why;
    }
    // Whether it's the block being received.
    bool Unk_IsCurrent(const Peer& peer) const {
        return (field_4c == 0x3020000 || field_4c == 0x3020002) &&
               peer.field_8.Unk_Sender() == field_50.field_0.field_0 &&
               peer.field_8.field_e == field_50.field_e;
    }
    // A sender's block begins.
    void Unk_OnBegin(const Peer& peer) {
        if (field_4c != 0x3020001 || peer.Unk_Sender() != field_50.field_0.field_0) {
            return;
        }
        if (peer.field_8.field_4 > field_50.field_4) {
            Unk_Fail(2);
            field_50 = peer.field_8;
            return;
        }
        field_4c = 0x3020000;
        field_50 = peer.field_8;
        field_70.Unk_Reset(field_50.field_14);
    }
    // Its sender gives it up.
    void Unk_OnAbort(const Peer& peer) {
        if (!Unk_IsCurrent(peer)) {
            return;
        }
        if (field_4c == 0x3020000) {
            Unk_Fail(1);
        } else if (field_4c == 0x3020002) {
            Unk_Fail(0);
        }
    }
    // Its sender is done.
    void Unk_OnEnd(const Peer& peer) {
        if (!Unk_IsCurrent(peer)) {
            return;
        }
        if (field_70.field_4 >= field_70.field_0) {
            field_4c = 0x3030000;
        } else if (field_4c != 0x3020000 && (field_50.field_c & 8) == 0) {
            Unk_Fail(0);
        }
    }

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
    bool field_9c;
    u32 field_a0;
    u16 field_a4;  // the last message's number
    u32 field_a8;
    u32 field_ac;
    u32 field_b0;
    Peer* field_b8;
    s64 field_c0;  // when it began to send
};
PKMN_OFFSET_ASSERT(ReliableBroadcastProtocol::Peer, field_28, 0x28);
PKMN_OFFSET_ASSERT(ReliableBroadcastProtocol::Peer, field_144, 0x144);
PKMN_OFFSET_ASSERT(ReliableBroadcastProtocol::Peer, field_14c, 0x14c);
PKMN_SIZE_ASSERT(ReliableBroadcastProtocol::Peer, 0x158);
PKMN_OFFSET_ASSERT(ReliableBroadcastProtocol::PartMessage, field_18, 0x18);
PKMN_OFFSET_ASSERT(ReliableBroadcastProtocol::PartMessage, field_28, 0x28);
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

// 0x710173f8d0
Unk_165e060 ReliableBroadcastProtocol::Unk_173f8d0() {
    if (field_4c == 0x10000)
        return Unk_165e060Value<0>();
    ++field_b0;
    if (field_a8 != 0) {
        const u32 most = reinterpret_cast<Unk_173f8d0_Socket*>(field_8)->field_10 - 0x18;
        if (field_ac > most)
            field_ac = most;
        field_ac += field_a8;
    } else {
        field_ac = 0;
    }
    Unk_173f8d0_Reader** reader;
    {
        Unk_173ab60* readers = static_cast<Unk_173ab60*>(field_10);
        Unk_173ab60_arg1 id = {vf3()};
        reader = Unk_173ab60_call(readers, &id);
    }
    for ((*reader)->vf19(); !(*reader)->vf20(); (*reader)->vf21()) {
        Unk_173f8d0_Received* received = Unk_173ab40(reader);
        if (!static_cast<Unk_173f8d0_Readers*>(field_10)->vf17(received->field_48))
            continue;
        u8 index;
        Unk_165e060 result = Unk_174de70(Unk_27fc2d8, &index, received->field_48);
        if (result.m_Value != 0)
            continue;
        if (!Unk_IsOther(index))
            continue;
        Peer* peer = Unk_Peer(index);
        if (peer->Unk_Sender() == 0xfd)
            continue;
        PartMessage message;
        u32 ids;
        if (!Unk_173fc80(&message, received, &ids, field_10))
            continue;
        peer->Unk_173ffd0(&message);
        peer->Unk_SetFirst(ids);
        peer->Unk_SetSecond(ids >> 16);
    }
    Unk_1740500();
    if (!Unk_Answer())
        return Unk_165e060Value<0>();
    switch (field_4c) {
    case 0x2020000:
        if (Unk_1740830(this))
            Unk_17409d0();
        break;
    case 0x2020001:
    case 0x2020002:
    case 0x2020003:
    case 0x2020004:
        Unk_1740830(this);
        break;
    case 0x3020002:
        if (field_50.field_4 != 0) {
            Peer* peer = Unk_Peer(field_50.Unk_Sender());
            if (peer->Unk_Sender() != 0xfd && field_70.field_4 >= field_70.field_0)
                peer->field_24 |= 4;
        }
        break;
    }
    return Unk_165e060Value<0>();
}

// 0x7101740500
void ReliableBroadcastProtocol::Unk_1740500() {
    switch (field_4c) {
    case 0x2020001:
    case 0x2020002:
    case 0x2020003:
    case 0x2020004: {
        const u32 others = field_48 - 1;
        if (!Unk_HaveAnswered(others))
            break;
        field_88 = 0;
        switch (field_4c) {
        case 0x2020001:
            field_4c = 0x2040001;
            break;
        case 0x2020002:
            field_4c = 0x2040002;
            break;
        case 0x2020003:
            field_4c = 0x2040003;
            break;
        case 0x2020004: {
            field_4c = 0x2030000;
            const s64 time =
                reinterpret_cast<const Unk_173f500_Context*>(Unk_27fc2d8)->field_0 - field_c0;
            u32 count = 0;
            for (u32 i = 0; i < others; ++i) {
                if (field_b8[i].Unk_Sender() != 0xfd && field_b8[i].field_144 == 3)
                    ++count;
            }
            Unk_27fac38.field_2d8 = field_50.field_4;
            Unk_27fac38.field_2dc = time / *Unk_165c6b0();
            Unk_27fac38.field_2e0 = count;
            break;
        }
        }
        break;
    }
    case 0x3020000:
    case 0x3020001:
    case 0x3020002:
        if (Unk_Peer(field_50.Unk_Sender())->Unk_Sender() == 0xfd)
            Unk_Fail(1);
        break;
    case 0x2020000: {
        const u32 others = field_48 - 1;
        if (field_50.field_c & 8) {
            for (u32 i = 0; i < others; ++i) {
                if (field_b8[i].Unk_Sender() != 0xfd && field_b8[i].field_144 == 2) {
                    Unk_Await(0x2020002, others);
                    return;
                }
            }
        }
        if ((!(field_50.field_c & 4) || field_9c) && Unk_HaveAll(others)) {
            Unk_Await(0x2020004, others);
            return;
        }
        if (!(field_50.field_c & 0x10))
            return;
        for (u32 i = 0; i < field_38; ++i) {
            if (field_b8[i].Unk_Sender() != 0xfd && field_b8[i].field_20 == 1) {
                Unk_Await(0x2020003, others);
                return;
            }
        }
        for (u32 i = field_38; i < field_48; ++i) {
            if (field_b8[i].Unk_Sender() != 0xfd && field_b8[i].field_20 == 1 &&
                !(field_b8[i].field_8.field_c & 0x10)) {
                Unk_Await(0x2020003, others);
                return;
            }
        }
        break;
    }
    }
}

// 0x71017411e0
// NON_MATCHING: the original copies each error's code from a slot of its own where we make it in
// the caller's, and leaves the first one's block right after its test.
Unk_165e060 ReliableBroadcastProtocol::Unk_17411e0(const u8* data, u32 size, u32 flags, u32 a4) {
    if (field_4c == 0x10000 || (field_4c & 0xff0000) == 0x20000)
        return Unk_165e060Value<0x10c08>();
    if (data == nullptr || size == 0) {
        Unk_1741420(this);
        return Unk_165e060Value<0x10c07>();
    }
    {
        Unk_165e060 result = reinterpret_cast<const Unk_173f500_Context*>(Unk_27fc2d8)->field_d4;
        if (result.m_Value != 0)
            return result;
    }
    field_88 = reinterpret_cast<u64>(data);
    field_94 = 0;
    field_98 = 0;
    field_9c = false;
    field_50.field_0 = Unk_Id{field_38};
    field_50.field_e = field_90;
    field_50.field_4 = size;
    field_50.field_10 = (reinterpret_cast<Unk_173f8d0_Socket*>(field_8)->field_10 - 0x24) & ~3u;
    field_50.field_14 = (size - 1) / field_50.field_10 + 1;
    field_50.field_8 = a4;
    field_50.field_c = flags;
    ++field_90;
    const u32 others = field_48 - 1;
    u32 count = 0;
    for (u32 i = 0; i < others; ++i) {
        Peer* peer = &field_b8[i];
        if (peer->Unk_Sender() == 0xfd)
            continue;
        peer->Unk_Start(field_50.field_e, field_50.field_14);
        ++count;
    }
    field_4c = 0x2020000;
    if (count == 0 && !(field_50.field_c & 4)) {
        field_88 = 0;
        field_4c = 0x2030000;
    }
    field_c0 = reinterpret_cast<const Unk_173f500_Context*>(Unk_27fc2d8)->field_0;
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
    return peer->field_28.field_18[i % 128];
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
// 0x7101741f50
// NON_MATCHING: the original has one block that returns false; clang makes one for each test here.
bool ReliableBroadcastProtocol::Unk_1741f50(const PartMessage* message, const Peer* peer) {
    if (field_4c != 0x3020000 || peer->field_8.field_0.field_0 != field_50.field_0.field_0 ||
        message->field_4 != field_50.field_e || message->field_18 >= field_50.field_14) {
        return false;
    }
    const u32 last = field_50.field_14 - 1;
    if (message->field_18 < last ? message->field_28 != field_50.field_10
                                 : field_50.field_4 - last * field_50.field_10 != message->field_28) {
        return false;
    }
    if (field_70.Unk_Add(message->field_18)) {
        const u32 at = message->field_18 * field_50.field_10;
        memcpy(field_68 + at, message->field_20, message->field_28);
    }
    return true;
}

// 0x71017422f0
bool ReliableBroadcastProtocol::SentParts::Unk_17422f0(u32 part, u64 after) {
    if (part > field_0 || (Unk_Shift(~0ull, field_0 - part) & after) != 0) {
        return false;
    }
    if (field_0 > part && Unk_Has(part)) {
        return false;
    }
    const u32 word = part / 32;
    u32 first = field_4 / 32;
    for (; first < word; ++first) {
        field_8[first % 4] = 0;
        for (u32 i = first % 4 * 32; i < first % 4 * 32 + 32; ++i) {
            field_18[i] = 0xffff;
        }
    }
    field_4 = first * 32;
    const u32 bit = part % 32;
    if (field_4 < part) {
        field_8[first % 4] |= ~(0xffffffff << bit);
        field_4 = part;
    }
    field_8[word % 4] |= static_cast<u32>(Unk_Shift(after, bit + 1));
    field_8[(word + 1) % 4] |= static_cast<u32>(Unk_Shift(after, bit - 31));
    field_8[(word + 2) % 4] |= static_cast<u32>(Unk_Shift(after, bit - 63));
    return true;
}

inline void ReliableBroadcastProtocol::Peer::Unk_Begin(const PartMessage* message) {
    field_20 = 1;
    field_8.field_e = message->field_4;
    field_8.field_4 = message->field_8;
    field_8.field_10 = message->field_c;
    field_8.field_14 = (field_8.field_4 - 1) / field_8.field_10 + 1;
    field_8.field_8 = message->field_10;
    field_8.field_c = message->field_14;
    field_0->Unk_OnBegin(*this);
}

// 0x710173ffd0
void ReliableBroadcastProtocol::Peer::Unk_173ffd0(const PartMessage* message) {
    switch (message->field_0 & 0xf0) {
    case 0x10:
        switch (field_20) {
        case 0:
            if (message->field_0 == 0x11) {
                Unk_Begin(message);
                field_24 |= 1;
            } else if (message->field_0 == 0x18) {
                field_8.field_e = message->field_4;
                field_20 = 3;
                field_24 |= 8;
            }
            break;
        case 1:
            if (message->field_4 != field_8.field_e) {
                break;
            }
            switch (message->field_0) {
            case 0x11:
                field_24 |= 1;
                break;
            case 0x12:
                field_24 = field_0->Unk_1741f50(message, this) ? field_24 | 2 : field_24 | 1;
                break;
            case 0x19:
                field_0->Unk_OnEnd(*this);
                field_20 = 3;
                field_24 |= 8;
                break;
            case 0x18:
                field_0->Unk_OnAbort(*this);
                field_20 = 3;
                field_24 |= 8;
                break;
            }
            break;
        case 2:
            if (message->field_4 != field_8.field_e) {
                break;
            }
            switch (message->field_0) {
            case 0x12:
                field_24 |= 4;
                break;
            case 0x19:
                field_0->Unk_OnEnd(*this);
                field_20 = 3;
                field_24 |= 8;
                break;
            case 0x18:
                field_0->Unk_OnAbort(*this);
                field_20 = 3;
                field_24 |= 8;
                break;
            }
            break;
        case 3:
            if (message->field_4 == field_8.field_e) {
                if (message->field_0 == 0x18 || message->field_0 == 0x19) {
                    field_24 |= 8;
                }
            } else if (message->field_4 == static_cast<u16>(field_8.field_e + 1)) {
                if (message->field_0 == 0x11) {
                    Unk_Begin(message);
                    field_24 = 1;
                } else if (message->field_0 == 0x18) {
                    field_8.field_e = message->field_4;
                    field_20 = 3;
                    field_24 = 8;
                }
            }
            break;
        }
        break;
    case 0x20:
        switch (field_144) {
        case 1:
            if (message->field_4 != field_140) {
                break;
            }
            switch (message->field_0) {
            case 0x21:
                field_28.Unk_17422f0(message->field_2c, message->field_30);
                field_14c = false;
                break;
            case 0x29:
                field_144 = 2;
                break;
            case 0x28:
                field_144 = 3;
                break;
            }
            break;
        case 2:
            if (message->field_0 == 0x28 && message->field_4 == field_140) {
                field_144 = 4;
            }
            break;
        }
        break;
    }
}

