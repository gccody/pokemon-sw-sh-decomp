// Scope: common
#include <types.h>
struct Unk_16a7830_Self_50;
struct Unk_16a7830_Self {
    u64 _0[0xa];
    Unk_16a7830_Self_50* field_50;
    u8 _58[0x58];
    u32 field_b0;
    u32 field_b4;
};
PKMN_OFFSET_ASSERT(Unk_16a7830_Self, field_50, 0x50);
PKMN_OFFSET_ASSERT(Unk_16a7830_Self, field_b0, 0xb0);
PKMN_OFFSET_ASSERT(Unk_16a7830_Self, field_b4, 0xb4);
struct Unk_16a7830_Self_50 {
    u64 _0[0x2b];
    u32 field_158;
};
PKMN_OFFSET_ASSERT(Unk_16a7830_Self_50, field_158, 0x158);

// 0x71016a7830
u32 Unk_16a7830(void* a0) {
    Unk_16a7830_Self* self = static_cast<Unk_16a7830_Self*>(a0);
    if (self->field_b0 == 1) {
        return 0;
    }
    u32 result = self->field_b4;
    if (result != 1) {
        u32 state = self->field_50->field_158;
        result = state == 0 ? result : state == 2 ? 4 : state == 3 ? 0xa : 5;
    }
    return result;
}
