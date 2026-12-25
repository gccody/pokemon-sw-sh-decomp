// Scope: common
#include <types.h>

struct Unk_5a0830_Self {
    u8 _0[0xc];
    f32 field_c;
    f32 field_10;
    f32 field_14;
};
PKMN_OFFSET_ASSERT(Unk_5a0830_Self, field_c, 0xc);
PKMN_OFFSET_ASSERT(Unk_5a0830_Self, field_14, 0x14);

// Sets a value and keeps it between its bounds.
// 0x71005a0830
void Unk_5a0830(void* a0, f32 a1) {
    Unk_5a0830_Self* self = static_cast<Unk_5a0830_Self*>(a0);
    self->field_c = a1;
    if (self->field_10 > self->field_c)
        self->field_c = self->field_10;
    if (self->field_c > self->field_14)
        self->field_c = self->field_14;
}
