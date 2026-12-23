// Scope: common
#include <types.h>

struct Unk_5ff3c0_Self {
    u8 _0[0x78];
    u64 field_78;
};
PKMN_OFFSET_ASSERT(Unk_5ff3c0_Self, field_78, 0x78);

// 0x71005ff3c0
bool Unk_5ff3c0(const Unk_5ff3c0_Self* self, u32 index) {
    u64 bit = 1ul << index;
    return (self->field_78 & bit) != 0;
}
