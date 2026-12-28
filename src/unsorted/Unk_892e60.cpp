// Scope: common
#include "types.h"

struct Unk_892e60_Data {
    const u8* field_0;
    u32 field_8 : 31;  // the size
    u32 field_b : 1;
};
PKMN_SIZE_ASSERT(Unk_892e60_Data, 0x10);

// Counts the entries that have the top bit of their first byte set. The rest of
// that byte: the kind (bits 4 to 6), and how many parts follow it: single
// bytes, or (kind 1) as many times 8 bytes as the part's first one says.
// 0x7100892e60
u32 Unk_892e60(u64 a0) {
    const Unk_892e60_Data& self = *reinterpret_cast<const Unk_892e60_Data*>(a0);
    const u8* data = self.field_0;
    const u32 size = self.field_8;
    u32 result = 0;
    u32 pos = 0;
    while (pos < size) {
        const u8 head = data[pos++];
        result += head >> 7;
        if (pos >= size)
            break;
        const u32 count = head & 0xf;
        if ((head & 0x70) == 0x10) {
            for (u32 i = 0; i < count && pos < size; ++i) {
                pos += (data[pos] & 0x1f) * 8;
                pos += 1;
            }
        } else {
            for (u32 i = 0; i < count; ++i)
                ++pos;
        }
    }
    return result;
}
