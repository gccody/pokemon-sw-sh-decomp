// Scope: common
//
// Writing an address (common::InetAddress) into a message, big-endian: its
// host in 0, 4 or 16 bytes, then its port. The host is 0 when nothing is set,
// and IPv4 when only its first 4 of 16 bytes are.
#include "pia/common/Unk_165fb10.h"
#include <string.h>

extern u8 Unk_1f3f374[] __attribute__((visibility("hidden")));  // 16 zeros

namespace nn {
namespace pia {

static inline bool Unk_IsNull(const Unk_1652c70* self) {
    return memcmp(self->field_8, Unk_1f3f374, 16) == 0;
}

static inline bool Unk_IsV6(const Unk_1652c70* self) {
    return memcmp(self->field_8, Unk_1f3f374, 16) != 0 && memcmp(self->field_8 + 4, Unk_1f3f374, 12) != 0;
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
