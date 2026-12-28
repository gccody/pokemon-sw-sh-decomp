// Scope: common
// Writes a flags byte, then the fields those flags select, big-endian (as the
// serializers in lib/pia/common/Unk_1659940.cpp).
#include "pia/common/Unk_165e060.h"

namespace {

// Big-endian writes.
inline void WriteU16(u8* p, u16 value) {
    p[0] = value >> 8;
    p[1] = value;
}

inline void WriteU32(u8* p, u32 value) {
    p[0] = value >> 24;
    p[1] = value >> 16;
    p[2] = value >> 8;
    p[3] = value;
}

inline void WriteU64(u8* p, u64 value) {
    p[0] = value >> 56;
    p[1] = value >> 48;
    p[2] = value >> 40;
    p[3] = value >> 32;
    p[4] = value >> 24;
    p[5] = value >> 16;
    p[6] = value >> 8;
    p[7] = value;
}

}  // namespace

namespace nn {
namespace pia {

struct Unk_173e7e0_Fields {
    u8 _0[8];
    u8 field_8;
    u8 field_9;
    u16 field_a;
    u32 field_c;
    u64 field_10;
    u64 field_18;

    Unk_165e060 Unk_173e7e0(u8* buffer, u32* size, u32 bufferSize) const;
};
PKMN_OFFSET_ASSERT(Unk_173e7e0_Fields, field_8, 0x8);
PKMN_OFFSET_ASSERT(Unk_173e7e0_Fields, field_a, 0xa);
PKMN_OFFSET_ASSERT(Unk_173e7e0_Fields, field_c, 0xc);
PKMN_OFFSET_ASSERT(Unk_173e7e0_Fields, field_10, 0x10);
PKMN_OFFSET_ASSERT(Unk_173e7e0_Fields, field_18, 0x18);
PKMN_SIZE_ASSERT(Unk_173e7e0_Fields, 0x20);

// 0x710173e7e0
Unk_165e060 Unk_173e7e0_Fields::Unk_173e7e0(u8* buffer, u32* size, u32 bufferSize) const {
    if (buffer == nullptr) {
        return Unk_165e060Value<0x10c07>();
    }
    if (size == nullptr) {
        return Unk_165e060Value<0x10c07>();
    }
    if (bufferSize < 0x18) {
        return Unk_165e060Value<0x10c07>();
    }
    u8* p = buffer;
    *p++ = field_8;
    if (field_8 & 1) {
        buffer[1] = field_9;
        p += 1;
    }
    if (field_8 & 2) {
        WriteU16(p, field_a);
        p += 2;
    }
    if (field_8 & 4) {
        WriteU32(p, field_c);
        p += 4;
    }
    if (field_8 & 8) {
        WriteU64(p, field_10);
        p += 8;
    }
    if (field_8 & 0x10) {
        WriteU64(p, field_18);
        p += 8;
    }
    *size = p - buffer;
    return Unk_165e060Value<0>();
}

}  // namespace pia
}  // namespace nn
