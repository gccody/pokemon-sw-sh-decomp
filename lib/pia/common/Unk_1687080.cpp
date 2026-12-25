// Scope: common
//
// Writing a local network's address (RTTI N2nn3pia5local12LocalAddressE) into
// a message: the IPv4 address, zeros if it isn't set, and a 16-bit value.
#include "pia/common/Unk_165fb10.h"

namespace nn {
namespace pia {
namespace local {

class LocalAddress {
public:
    virtual ~LocalAddress();

    Unk_165e060 Unk_1687080(u8* buffer, u32* size, u32 capacity);

    Unk_1652c70 field_8;
    u16 field_28;
};
PKMN_OFFSET_ASSERT(LocalAddress, field_8, 0x8);
PKMN_OFFSET_ASSERT(LocalAddress, field_28, 0x28);

// 0x7101687080
Unk_165e060 LocalAddress::Unk_1687080(u8* buffer, u32* size, u32 capacity) {
    if (buffer == nullptr) {
        return Unk_165e060Value<0x10c07>();
    }
    if (size == nullptr) {
        return Unk_165e060Value<0x10c07>();
    }
    if (capacity < 8) {
        return Unk_165e060Value<0x10c07>();
    }
    u8* out = buffer;
    if (field_8.Unk_1652f60()) {
        u32 written;
        Unk_165e060 result = field_8.Unk_1653370(out, &written, capacity - 2);
        if (result.m_Value != 0) {
            return result;
        }
        out += written;
    } else {
        const u32 v0 = 0;
        out[0] = v0 >> 24;
        out[1] = v0 >> 16;
        out[2] = v0 >> 8;
        out[3] = v0;
        const u16 v1 = field_8.field_18;
        out[4] = v1 >> 8;
        out[5] = v1;
        out += 6;
    }
    const u16 v2 = field_28;
    out[0] = v2 >> 8;
    out[1] = v2;
    *size = 8;
    return Unk_165e060Value<0>();
}

}  // namespace local
}  // namespace pia
}  // namespace nn
