// Scope: common
#include <types.h>

struct Unk_7f1a20_Self {
    u8 _0[0x358];
    u8 field_358[0x20];
};
PKMN_OFFSET_ASSERT(Unk_7f1a20_Self, field_358, 0x358);

// 0x71007f1a20
void Unk_7f1a20(u64 a0, u32 index) {
    Unk_7f1a20_Self* self = reinterpret_cast<Unk_7f1a20_Self*>(a0);
    const u8 byte = index >> 3;
    self->field_358[byte] &= ~(1 << (index & 7));
}
