// Scope: common
#include <types.h>

void Unk_ff96c0(void*);

struct Unk_ffa7a0_Self {
    u8 _0[0x7c];
    bool field_7c;
    bool field_7d;
    bool field_7e;
    bool field_7f;
};
PKMN_OFFSET_ASSERT(Unk_ffa7a0_Self, field_7c, 0x7c);

// 0x7100ffa7a0
void Unk_ffa7a0(Unk_ffa7a0_Self* self, bool value) {
    self->field_7f = value;
    if (self->field_7c) {
        self->field_7d = value;
        self->field_7e = !self->field_7f;
    } else {
        self->field_7d = false;
        self->field_7e = true;
    }
    Unk_ff96c0(self);
}
