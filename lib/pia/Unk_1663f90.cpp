// Scope: common
// nn::pia::lan's input stream: a packet that comes in, unless it's an own one.
#include <pia/common/Unk_165fb10.h>

using nn::pia::Unk_1652c70;
using nn::pia::Unk_165e060;
using nn::pia::Unk_165e060Value;
using nn::pia::Unk_165fb30;
using nn::pia::common::FixedString;

Unk_165e060 Unk_165b480_call(void*, u64, u64, void*, u64, void*);

struct Unk_1663f90_Packet {
    u8 _0[0x28];
    u8 field_28[0x5c0];
    s32 field_5e8;  // its size
    u8 _5ec[0x34];
    bool field_620;
    u8 _621[7];
    Unk_165fb30 field_628;  // where it is from
};
PKMN_OFFSET_ASSERT(Unk_1663f90_Packet, field_5e8, 0x5e8);
PKMN_OFFSET_ASSERT(Unk_1663f90_Packet, field_620, 0x620);
PKMN_OFFSET_ASSERT(Unk_1663f90_Packet, field_628, 0x628);

struct Unk_1663f90_Self {
    u8 _0[8];
    bool field_8;
    u8 _9[0x17];
    Unk_1652c70 field_20[4];  // the own addresses
};
PKMN_OFFSET_ASSERT(Unk_1663f90_Self, field_20, 0x20);

// 0x7101663f90
Unk_165e060 Unk_1663f90(void* a0, void* socket, void* a2) {
    auto* self = static_cast<Unk_1663f90_Self*>(a0);
    auto* packet = static_cast<Unk_1663f90_Packet*>(a2);
    Unk_1652c70 address;
    bool broadcast = false;
    Unk_165e060 result(0);
    result = Unk_165b480_call(socket, reinterpret_cast<u64>(packet->field_28), 0x5c0, &address,
                              reinterpret_cast<u64>(&broadcast), &packet->field_5e8);
    if (result.m_Value != 0) {
        // The original still makes what the results are compared with; what
        // was done then is gone.
        if (self->field_8) {
            if (result == Unk_165e060Value<0x10c07>()) {
            }
            return result;
        }
        if (result == Unk_165e060Value<0x2c09>()) {
        }
        return Unk_165e060Value<0x2c09>();
    }
    if (!Unk_1653890(reinterpret_cast<const Unk_1653890_arg0*>(&address))) {
        FixedString<48> text;
        address.Unk_1652fe0(&text);
        return Unk_165e060Value<0x2c09>();
    }
    for (u32 i = 0; i < 4; ++i) {
        if (Unk_1653b50(reinterpret_cast<const Unk_1653890_arg0*>(&self->field_20[i]),
                        reinterpret_cast<const Unk_1653890_arg0*>(&address))) {
            FixedString<48> text;
            address.Unk_1652fe0(&text);
            return Unk_165e060Value<0x2c09>();
        }
    }
    Unk_165fb30 from;
    from.Unk_165fd90(address);
    packet->field_628 = from;
    packet->field_620 = broadcast;
    return Unk_165e060Value<0>();
}
