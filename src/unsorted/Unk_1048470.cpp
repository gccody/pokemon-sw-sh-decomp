// Scope: common
#include <algorithm>
#include <iterator>
#include <new>

#include <types.h>

struct Unk_1048470_Return {
    Unk_1048470_Return() : field_0(false) {}
    Unk_1048470_Return(const u16& value) : field_0(true) { new (&field_2) u16(value); }
    bool field_0;
    union {
        u16 field_2;
    };
};

// The value kept for a kind: none for a kind that has none.
// 0x7101048470
Unk_1048470_Return Unk_1048470(void* a0, u32 kind) {
    const u16* values = static_cast<const u16*>(a0);
    const u32 kinds[16] = {0x6, 0x20, 0x0, 0x21, 0x11, 0x1b, 0x22, 0x18,
                           0xc, 0x3,  0xa, 0x23, 0x26, 0x7,  0x24, 0x25};
    const u32* at = std::find(std::begin(kinds), std::end(kinds), kind);
    if (at == std::end(kinds))
        return Unk_1048470_Return();
    return values[at - kinds];
}
