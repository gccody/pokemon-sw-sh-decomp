// Scope: common
// Slot 3 of the class at vtable 0x71024585d8: reading a message, its numbers
// big-endian.
#include <string.h>
#include "pia/common/Unk_165c960.h"
#include "pia/common/Unk_165e060.h"

using nn::pia::Unk_165e060;
using nn::pia::Unk_165e060Value;

Unk_165e060 Unk_1674f90(void*, void*, u32);
struct Unk_16759e0_Self {
    u8 _0[0x18];
    u32 field_18;
    u16 field_1c;
    u8 field_1e;
    u8 field_1f;
    u8 field_20[0x320];
    u32 field_340;
};
// 0x71016759e0
Unk_165e060 Unk_16759e0(void* a0, u8* data, u32 size) {
    auto* self = static_cast<Unk_16759e0_Self*>(a0);
    Unk_165e060 result = Unk_1674f90(self, data, size);
    if (result.m_Value != 0)
        return result;
    const u8* p = data + 0xc;
    self->field_18 = (p[0] << 24) | (p[1] << 16) | (p[2] << 8) | p[3];
    p += 4;
    self->field_1c = (p[0] << 8) | p[1];
    p += 2;
    self->field_1e = *p++;
    self->field_1f = *p++;
    self->field_340 = (p[0] << 24) | (p[1] << 16) | (p[2] << 8) | p[3];
    p += 4;
    memcpy(self->field_20, p, self->field_340);
    p += self->field_340;
    if (static_cast<u32>(p - data) > size)
        return Unk_165e060Value<0x10c07>();
    return Unk_165e060Value<0>();
}
