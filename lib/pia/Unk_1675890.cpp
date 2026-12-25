// Scope: common
// Writes a message with a payload into a buffer, big-endian.
#include <pia/common/Unk_165e060.h>
#include <string.h>
#include <types.h>

struct Unk_1675890_Self {
    u8 _0[0x18];
    u32 field_18;
    u16 field_1c;
    u8 field_1e;
    u8 field_1f;
    u8 field_20[0x320];
    u32 field_340;  // the size of the payload
};
PKMN_OFFSET_ASSERT(Unk_1675890_Self, field_20, 0x20);
PKMN_OFFSET_ASSERT(Unk_1675890_Self, field_340, 0x340);

nn::pia::Unk_165e060 Unk_1674ee0(void*, void*, void*, u32);

// 0x7101675890
nn::pia::Unk_165e060 Unk_1675890(void* a0, void* buffer, void* a2, u32 capacity) {
    auto* self = static_cast<Unk_1675890_Self*>(a0);
    u32* size = static_cast<u32*>(a2);
    nn::pia::Unk_165e060 result = Unk_1674ee0(self, buffer, size, capacity);
    if (result.m_Value != 0) return result;
    if (self->field_340 + 0x18 > capacity) return nn::pia::Unk_165e060Value<0x10c07>();
    u8* out = static_cast<u8*>(buffer) + *size;
    const u32 v0 = self->field_18;
    out[0] = v0 >> 24;
    out[1] = v0 >> 16;
    out[2] = v0 >> 8;
    out[3] = v0;
    const u16 v1 = self->field_1c;
    out[4] = v1 >> 8;
    out[5] = v1;
    out[6] = self->field_1e;
    out[7] = self->field_1f;
    const u32 v2 = self->field_340;
    out[8] = v2 >> 24;
    out[9] = v2 >> 16;
    out[10] = v2 >> 8;
    out[11] = v2;
    memcpy(out + 0xc, self->field_20, self->field_340);
    const u8* end = out + 0xc + self->field_340;
    *size = end - static_cast<u8*>(buffer);
    return nn::pia::Unk_165e060Value<0>();
}
