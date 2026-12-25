// Scope: common
// Closes a socket that is in use (placeholder names, lib/pia/README.md).
#include "pia/common/Unk_165e060.h"

using nn::pia::Unk_165e060;
using nn::pia::Unk_165e060Value;

struct Unk_16cae20_Self {
    u8 _0[8];
    s32 field_8;  // the socket
    s32 field_c;  // how many use it
};
PKMN_OFFSET_ASSERT(Unk_16cae20_Self, field_8, 0x8);

Unk_165e060 Unk_165b040(void* socket);  // closes one

// 0x71016cae20
Unk_165e060 Unk_16cae20(void* a0) {
    auto* self = static_cast<Unk_16cae20_Self*>(a0);
    if (self->field_c <= 0)
        return Unk_165e060Value<0x10c08>();
    void* socket = &self->field_8;
    Unk_165e060Value<0> value;
    Unk_165e060& result = value;
    result = Unk_165b040(socket);
    if (result.m_Value != 0)
        return result;
    return Unk_165e060Value<0>();
}
