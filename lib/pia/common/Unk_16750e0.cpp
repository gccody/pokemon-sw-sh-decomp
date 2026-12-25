// Scope: common
//
// Writing three messages with a 32-bit value after the header
// (0x7101674ee0), big-endian; the last with a station's location after it.
#include <pia/common/Unk_165e060.h>

using nn::pia::Unk_165e060;
using nn::pia::Unk_165e060Value;

Unk_165e060 Unk_1674ee0(void*, void*, void*, u32);
Unk_165e060 Unk_1749fd0(void*, void*, void*, u32);  // writes a location

struct Unk_16750e0_Self {
    u8 _0[0x18];
    u32 field_18;
};
PKMN_OFFSET_ASSERT(Unk_16750e0_Self, field_18, 0x18);

struct Unk_1675370_Self {
    u8 _0[0x18];
    u32 field_18;
    u8 _1c[0x20 - 0x1c];
    u8 field_20[0x80];
};
PKMN_OFFSET_ASSERT(Unk_1675370_Self, field_18, 0x18);
PKMN_OFFSET_ASSERT(Unk_1675370_Self, field_20, 0x20);

// 0x71016750e0
Unk_165e060 Unk_16750e0(void* a0, void* buffer, void* a2, u32 capacity) {
    Unk_16750e0_Self* self = static_cast<Unk_16750e0_Self*>(a0);
    u32* size = static_cast<u32*>(a2);
    Unk_165e060 result = Unk_1674ee0(self, buffer, size, capacity);
    if (result.m_Value != 0) {
        return result;
    }
    if (capacity < 0x10) {
        return Unk_165e060Value<0x10c07>();
    }
    u8* out = static_cast<u8*>(buffer) + *size;
    const u32 v0 = self->field_18;
    out[0] = v0 >> 24;
    out[1] = v0 >> 16;
    out[2] = v0 >> 8;
    out[3] = v0;
    const u8* end = out + 4;
    *size = end - static_cast<u8*>(buffer);
    return Unk_165e060Value<0>();
}

// 0x71016755e0
Unk_165e060 Unk_16755e0(void* a0, void* buffer, void* a2, u32 capacity) {
    Unk_16750e0_Self* self = static_cast<Unk_16750e0_Self*>(a0);
    u32* size = static_cast<u32*>(a2);
    Unk_165e060 result = Unk_1674ee0(self, buffer, size, capacity);
    if (result.m_Value != 0) {
        return result;
    }
    if (capacity < 0x10) {
        return Unk_165e060Value<0x10c07>();
    }
    u8* out = static_cast<u8*>(buffer) + *size;
    const u32 v0 = self->field_18;
    out[0] = v0 >> 24;
    out[1] = v0 >> 16;
    out[2] = v0 >> 8;
    out[3] = v0;
    const u8* end = out + 4;
    *size = end - static_cast<u8*>(buffer);
    return Unk_165e060Value<0>();
}

// 0x7101675370
Unk_165e060 Unk_1675370(void* a0, void* buffer, void* a2, u32 capacity) {
    Unk_1675370_Self* self = static_cast<Unk_1675370_Self*>(a0);
    u32* size = static_cast<u32*>(a2);
    Unk_165e060 result = Unk_1674ee0(self, buffer, size, capacity);
    if (result.m_Value != 0) {
        return result;
    }
    u8* out = static_cast<u8*>(buffer) + *size;
    const u32 v0 = self->field_18;
    out[0] = v0 >> 24;
    out[1] = v0 >> 16;
    out[2] = v0 >> 8;
    out[3] = v0;
    out += 4;
    u32 written = 0;
    result = Unk_1749fd0(self->field_20, out, &written, 0x5c8);
    if (result.m_Value != 0) {
        return result;
    }
    const u8* end = out + written;
    *size = end - static_cast<u8*>(buffer);
    return Unk_165e060Value<0>();
}
