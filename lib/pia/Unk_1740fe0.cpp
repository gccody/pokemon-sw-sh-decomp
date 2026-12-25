// Scope: common
// Pia's transfer of a large block of data to several stations in parts
// (placeholders, after its functions): how much of the block a station has
// with the parts it says it received, and the next step once the stations have
// agreed on it.
#include "pia/common/Unk_165e060.h"

using nn::pia::Unk_165e060;
using nn::pia::Unk_165e060Value;

u32 Unk_171b080(u32);  // the number of bits set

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
