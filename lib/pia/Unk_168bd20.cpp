// Scope: common
// Pia: the header of a local packet written, 12 bytes: the network's id, the
// last byte of an address and the packet's fields.
#include <types.h>
#include <string.h>
#include "pia/common/Unk_1749cd0.h"

struct Unk_165c9b0;
void Unk_165c9b0_set(Unk_165c9b0*, u32);

struct Unk_168bd20_Network {
    u8 _0[0x2a0];
    nn::pia::Unk_1652c70 field_2a0;
    u8 _2c0[0xb8];
    u32 field_378;
};
PKMN_OFFSET_ASSERT(Unk_168bd20_Network, field_2a0, 0x2a0);
PKMN_OFFSET_ASSERT(Unk_168bd20_Network, field_378, 0x378);
struct Unk_168bd20_Self {
    u64 _0;
    Unk_168bd20_Network* field_8;
};
struct Unk_168bd20_Packet {
    u8 _0[0xd];
    u8 field_d;
    u8 _e[2];
    u8 field_10[0x8];
    u8 _18[0x618];
    nn::pia::Unk_1652c70 field_630;
};
PKMN_OFFSET_ASSERT(Unk_168bd20_Packet, field_d, 0xd);
PKMN_OFFSET_ASSERT(Unk_168bd20_Packet, field_10, 0x10);
PKMN_OFFSET_ASSERT(Unk_168bd20_Packet, field_630, 0x630);

static inline u32 Unk_Address(const Unk_168bd20_Self* self, const nn::pia::Unk_1652c70& value, u32& address) {
    if (self->field_8 == nullptr)
        return 0;
    value.Unk_1652de0(&address);
    return address;
}
inline void Unk_Write(u8* out, u32 value) {
    Unk_165c9b0_set(reinterpret_cast<Unk_165c9b0*>(out), value);
}

// NON_MATCHING: the address's stack slot is 4 bytes lower in the original.
// 0x710168bd20
nn::pia::Unk_165e060 Unk_168bd20(Unk_168bd20_Self* self, u8* out, u32 size, const Unk_168bd20_Packet* packet) {
    if (size < 0xc)
        return nn::pia::Unk_165e060Value<0x10c07>();
    Unk_Write(out, self->field_8 != nullptr ? self->field_8->field_378 : 0);
    u8* id = out + 4;
    u8 bytes[4];
    u32 address = 0;
    Unk_Write(bytes, Unk_Address(self, packet->field_630, address));
    out[2] = bytes[3];
    out[3] = packet->field_d;
    memcpy(id, packet->field_10, sizeof(packet->field_10));
    return nn::pia::Unk_165e060Value<0>();
}

// NON_MATCHING: the address's stack slot is 4 bytes lower in the original.
// 0x7101690d20
nn::pia::Unk_165e060 Unk_1690d20(Unk_168bd20_Self* self, u8* out, u32 size, const Unk_168bd20_Packet* packet) {
    if (size < 0xc)
        return nn::pia::Unk_165e060Value<0x10c07>();
    Unk_Write(out, self->field_8 != nullptr ? self->field_8->field_378 : 0);
    u8* id = out + 4;
    u8 bytes[4];
    u32 address = 0;
    Unk_Write(bytes, Unk_Address(self, self->field_8->field_2a0, address));
    out[2] = bytes[3];
    out[3] = packet->field_d;
    memcpy(id, packet->field_10, sizeof(packet->field_10));
    return nn::pia::Unk_165e060Value<0>();
}
