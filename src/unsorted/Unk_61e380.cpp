// Scope: common
#include <types.h>

struct Unk_61e380_Self {
    u8 _0[0x78];
    u64 field_78;
};
PKMN_OFFSET_ASSERT(Unk_61e380_Self, field_78, 0x78);

// 0x710061e380
bool Unk_61e380(const Unk_61e380_Self* self, u32 index) {
    u64 bit = 1ul << index;
    return (self->field_78 & bit) != 0;
}
