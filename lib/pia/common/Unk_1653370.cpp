// Scope: common
//
// Writing an address (common::InetAddress) into a message, big-endian: its
// host in 0, 4 or 16 bytes, then its port. The host is 0 when nothing is set,
// and IPv4 when only its first 4 of 16 bytes are.
#include <string.h>
#include "pia/common/Unk_165fb10.h"

extern u8 Unk_1f3f374[] __attribute__((visibility("hidden")));  // 16 zeros

namespace nn {
namespace pia {

static inline bool Unk_IsNull(const Unk_1652c70* self) {
    return memcmp(self->field_8, Unk_1f3f374, 16) == 0;
}

static inline bool Unk_IsV6(const Unk_1652c70* self) {
    return memcmp(self->field_8, Unk_1f3f374, 16) != 0 &&
           memcmp(self->field_8 + 4, Unk_1f3f374, 12) != 0;
}

// 0x71016532e0
u32 Unk_1652c70::Unk_16532e0() const {
    if (Unk_IsNull(this)) {
        return 2;
    }
    if (Unk_IsV6(this)) {
        return 0x12;
    }
    return 6;
}

// 0x7101653370
Unk_165e060 Unk_1652c70::Unk_1653370(u8* buffer, u32* size, u32 capacity) const {
    if (buffer == nullptr) {
        return Unk_165e060Value<0x10c07>();
    }
    if (size == nullptr) {
        return Unk_165e060Value<0x10c07>();
    }
    if (Unk_16532e0() > capacity) {
        return Unk_165e060Value<0x10c07>();
    }
    u8* out = buffer;
    if (!Unk_IsNull(this)) {
        if (Unk_IsV6(this)) {
            memcpy(out, field_8, 16);
            out += 16;
        } else {
            const u32 v0 = *reinterpret_cast<const u32*>(field_8);
            out[0] = v0 >> 24;
            out[1] = v0 >> 16;
            out[2] = v0 >> 8;
            out[3] = v0;
            out += 4;
        }
    }
    const u16 v1 = field_18;
    out[0] = v1 >> 8;
    out[1] = v1;
    const u8* end = out + 2;
    *size = end - buffer;
    return Unk_165e060Value<0>();
}

}  // namespace pia
}  // namespace nn

// Whether it's an address of a local network: fe80:: and fc00:: to fdff::, or
// 10.x.x.x, 172.16.x.x to 172.31.x.x, 192.168.x.x and 169.254.x.x.
// 0x7101653930
bool Unk_1653930(const nn::pia::Unk_1652c70* self) {
    if (nn::pia::Unk_IsNull(self))
        return false;
    if (nn::pia::Unk_IsV6(self)) {
        if (((self->field_8[0] << 8 | self->field_8[1]) & 0xfe80) == 0xfe80)
            return true;
        return (self->field_8[0] & 0xfc) == 0xfc;
    }
    u8 a = self->field_8[3];
    u8 b = self->field_8[2];
    switch (a) {
        case 10:
            return true;
        case 172:
            if ((b & 0xf0) == 16)
                return true;
            break;
        case 192:
            if (b == 168)
                return true;
            break;
        case 169:
            return b == 254;
    }
    return false;
}
