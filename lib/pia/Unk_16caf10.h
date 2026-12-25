#pragma once
// Pia's NEX jobs: the socket a job opens on a random port.
#include <pia/common/Unk_1653bb0_flags.h>
#include <pia/common/Unk_165e060.h>

using nn::pia::Unk_165e060;

struct Unk_16caf10_Self {
    u8 _0[8];
    u8 field_8[0x18];
    u8 field_20[0x18];
    u16 m_port;
};
PKMN_OFFSET_ASSERT(Unk_16caf10_Self, m_port, 0x38);

Unk_165e060 Unk_165b0f0(void* self, void* arg1, u32 arg2, bool arg3);
bool Unk_16cb060(void* self);
void Unk_1653bb0_update(void* self, void* flags);

inline void Unk_Write(void* object, const nn::pia::Unk_1653bb0_flags& flags) {
    Unk_1653bb0_update(object, const_cast<nn::pia::Unk_1653bb0_flags*>(&flags));
}
