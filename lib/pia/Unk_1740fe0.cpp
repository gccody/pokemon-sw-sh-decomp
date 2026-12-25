// Scope: common
// Pia's transfer of a large block of data to several stations in parts
// (placeholders, after its functions): how much of the block a station has
// with the parts it says it received, the next step once the stations have
// agreed on it, and the messages sent to a station.
#include "pia/common/Unk_165e060.h"

using nn::pia::Unk_165e060;
using nn::pia::Unk_165e060Value;

u32 Unk_171b080(u32);  // the number of bits set
bool Unk_17420d0(void* out, void* message, u32 ids);  // writes a message

namespace nn {
namespace pia {
namespace transport {
class PacketWriter {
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
    virtual void* vf17(const u32& id, u8 station, u32 size, bool a, bool b, bool c, bool d);
    Unk_165e060 Unk_173caa0();
};
}  // namespace transport
}  // namespace pia
}  // namespace nn

// The parts a station has: all up to field_4 and those of the 128 around it
// whose bit is set.
struct Unk_1740fe0_Set {
    u32 Unk_Count() const {
        u32 count = field_4 & ~0x1fu;
        for (u32 i = 0; i < 4; ++i) count += Unk_171b080(field_8[i]);
        return count;
    }
    bool Unk_Has(u32 i) const {
        if (field_4 > i) return true;
        const u32 first = field_4 / 32;
        const u32 word = i / 32;
        if (word >= first + 4) return false;
        return (field_8[word % 4] & 1 << i) != 0;
    }

    u32 field_0;
    u32 field_4;
    u32 field_8[4];
};
struct Unk_1740fe0_Self {
    u32 field_0;
    u32 field_4;  // the size of the block
    u64 _8;
    u16 field_10;  // the size of a part
    u32 field_14;  // the parts
};
PKMN_OFFSET_ASSERT(Unk_1740fe0_Self, field_14, 0x14);

// 0x7101740fe0
u32 Unk_1740fe0(void* a0, void* a1) {
    auto* self = static_cast<Unk_1740fe0_Self*>(a0);
    auto* set = static_cast<Unk_1740fe0_Set*>(a1);
    const u32 count = set->Unk_Count();
    const u32 all = self->field_14;
    const u32 last = all - 1;
    // The last part may be shorter.
    if (set->field_0 > last && set->Unk_Has(last)) {
        const u32 left = all - set->Unk_Count();
        return self->field_4 - left * self->field_10;
    }
    return count * self->field_10;
}

struct Unk_1741740_Station {
    u8 _0[0x20];
    s32 field_20;
    u8 _24[0x134];
};
PKMN_SIZE_ASSERT(Unk_1741740_Station, 0x158);
struct Unk_1741740_Self {
    // Another station: this station has no entry.
    Unk_1741740_Station* Unk_Station(u8 index) const { return &field_b8[index - (field_38 <= index)]; }

    u8 _0[0x38];
    u8 field_38;  // this station's index
    u8 _39[0xf];
    u32 field_48;  // the stations
    s32 field_4c;  // the step
    u8 field_50;   // the station that sends
    u8 _51[0x17];
    u64 field_68;
    u8 _70[0x28];
    u32 field_98;  // the stations to wait for
    u8 _9c[0x1c];
    Unk_1741740_Station* field_b8;
};
PKMN_OFFSET_ASSERT(Unk_1741740_Self, field_48, 0x48);
PKMN_OFFSET_ASSERT(Unk_1741740_Self, field_68, 0x68);
PKMN_OFFSET_ASSERT(Unk_1741740_Self, field_98, 0x98);
PKMN_OFFSET_ASSERT(Unk_1741740_Self, field_b8, 0xb8);

// 0x7101741740
Unk_165e060 Unk_1741740(void* a0) {
    auto* self = static_cast<Unk_1741740_Self*>(a0);
    switch (self->field_4c) {
    case 0x2020000: {
        const u32 count = self->field_48 - 1;
        self->field_4c = 0x2020001;
        self->field_98 = count;
        return Unk_165e060Value<0>();
    }
    case 0x2020001:
    case 0x2020002:
    case 0x2020003:
    case 0x2020004:
        return Unk_165e060Value<0>();
    case 0x3020000: {
        Unk_1741740_Station* station = self->Unk_Station(self->field_50);
        station->field_20 = 2;
        self->field_4c = 0x3020002;
        return Unk_165e060Value<0>();
    }
    case 0x3020002:
        return Unk_165e060Value<0>();
    case 0x3020001:
        self->field_4c = 0x3040001;
        self->field_68 = 0;
        return Unk_165e060Value<0>();
    default:
        return Unk_165e060Value<0x10c08>();
    }
}

// A message: its kind says which of the other members it holds.
struct Unk_1741a90_Message {
    Unk_1741a90_Message() : field_0(0), field_14(0x1a), field_38(false) {}
    u32 Unk_Size() const {
        switch (field_0) {
        case 0x18: case 0x19: case 0x28: case 0x29: return 8;
        case 0x11: case 0x21: return 0x14;
        case 0x12: return field_28 + 0xc;
        default: return 0;
        }
    }
    u32 field_0;
    u16 field_4;
    u8 _6[0xe];
    u16 field_14;
    u8 _16[0x12];
    u16 field_28;
    u32 field_2c;
    u64 field_30;
    bool field_38;
};
// The parts received: all before field_0, and those of the 128 around it whose
// bit is set.
struct Unk_1741a90_Set {
    // The 64 parts after the first missing one.
    u64 Unk_After() const {
        u64 bits = 0;
        const u32 first = field_0;
        const u32 word = first / 32;
        const u32 bit = first % 32;
        for (u32 i = 0; i < 3; ++i) {
            const u64 value = field_4[(word + i) % 4];
            const s32 right = bit + 1 - i * 32;
            const s32 left = i * 32 - bit - 1;
            bits |= right >= 0 ? value >> right : value << left;
        }
        return bits;
    }
    u32 field_0;
    u32 field_4[4];
};
struct Unk_1741a90_Self;
struct Unk_1741a90_Station {
    Unk_1741a90_Self* field_0;
    u8 field_8;
    u8 _9[0xd];
    u16 field_16;
    u8 _18[0xc];
    u32 field_24;
    u8 _28[0x122];
    u16 field_14a;
};
struct Unk_1741a90_Self {
    virtual void vf0();
    virtual void vf1();
    virtual void vf2();
    virtual u32 vf3();
    nn::pia::transport::PacketWriter* field_8;
    u8 _10[0x64];
    Unk_1741a90_Set field_74;
    u8 _88[0x1c];
    u16 field_a4;
    u8 _a6[6];
    u32 field_ac;
};
PKMN_OFFSET_ASSERT(Unk_1741a90_Self, field_74, 0x74);
PKMN_OFFSET_ASSERT(Unk_1741a90_Self, field_ac, 0xac);
PKMN_OFFSET_ASSERT(Unk_1741a90_Station, field_14a, 0x14a);
// 0x7101741a90
bool Unk_1741a90(void* a0, void* a1, void* a2) {
    auto* self = static_cast<Unk_1741a90_Self*>(a0);
    auto* message = static_cast<Unk_1741a90_Message*>(a1);
    auto* station = static_cast<Unk_1741a90_Station*>(a2);
    const u32 size = message->Unk_Size();
    if (size > self->field_ac) return false;
    const u8 to = station != nullptr ? station->field_8 : 0xff;
    nn::pia::transport::PacketWriter* writer = self->field_8;
    void* out = writer->vf17(self->vf3(), to, size, message->field_38, false, false, true);
    if (out == nullptr) return false;
    if (++self->field_a4 == 0xffff) ++self->field_a4;
    const u16 low = station != nullptr ? station->field_14a : 0xffff;
    const u32 ids = low | self->field_a4 << 16;
    Unk_17420d0(out, message, ids);
    Unk_165e060 result = writer->Unk_173caa0();
    self->field_ac -= size;
    return result.m_Value == 0;
}
// 0x7101741970
bool Unk_1741970(void* a0) {
    auto* self = static_cast<Unk_1741a90_Station*>(a0);
    if (self->field_24 == 0) return true;
    Unk_1741a90_Message message;
    if (self->field_24 & 8) {
        message.field_0 = 0x28;
    } else if (self->field_24 & 4) {
        message.field_0 = 0x29;
    } else if (self->field_24 & 2) {
        message.field_0 = 0x21;
        message.field_2c = self->field_0->field_74.field_0;
        message.field_30 = self->field_0->field_74.Unk_After();
    } else if (self->field_24 & 1) {
        message.field_0 = 0x21;
        message.field_2c = 0;
        message.field_30 = 0;
    }
    message.field_4 = self->field_16;
    const bool sent = Unk_1741a90(self->field_0, &message, self);
    if (sent) self->field_24 = 0;
    return sent;
}
