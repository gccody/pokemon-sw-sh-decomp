// Scope: common
#include <types.h>
struct Unk_7f0b30_Self {
    u32 _0[0xd7];
    u8 field_35c;
};
PKMN_OFFSET_ASSERT(Unk_7f0b30_Self, field_35c, 0x35c);

// 0x71007f0b30
u32 Unk_7f0b30(void* a0) {
    Unk_7f0b30_Self* self = static_cast<Unk_7f0b30_Self*>(a0);
    u32 result = 0x19;
    if (self->field_35c & 8)
        result = 3;
    else if (self->field_35c & 0x20)
        result = 5;
    else if (self->field_35c & 0x10)
        result = 4;
    else if (self->field_35c & 0x40)
        result = 6;
    return result;
}
