// Scope: common
#include <types.h>
struct Unk_d0aa80_Self {
    u64 _0[0x47];
    u8 field_238;
    u8 _239[0x9d3];
    u8 field_c0c;
    u8 field_c0d;
};
PKMN_OFFSET_ASSERT(Unk_d0aa80_Self, field_238, 0x238);
PKMN_OFFSET_ASSERT(Unk_d0aa80_Self, field_c0c, 0xc0c);
PKMN_OFFSET_ASSERT(Unk_d0aa80_Self, field_c0d, 0xc0d);

// 0x7100d0aa80
void Unk_d0aa80(void* a0, bool a1) {
    Unk_d0aa80_Self* self = static_cast<Unk_d0aa80_Self*>(a0);
    if (a1) {
        if (self->field_c0c == 0) {
            self->field_c0d = self->field_238;
            self->field_238 = 0;
            self->field_c0c = a1;
        }
    } else if (self->field_c0c != 0) {
        self->field_238 = self->field_c0d;
        self->field_c0c = a1;
    }
}
