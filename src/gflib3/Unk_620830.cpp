// Scope: common
// A matrix's rows as columns, and the inverse of that. Placeholder names: rename once the class is
// known.
#include "gflib3/Unk_Matrix4.h"

struct Unk_620830_Self {
    Unk_Matrix4 field_0;
    Unk_Matrix4 field_40;
};
PKMN_OFFSET_ASSERT(Unk_620830_Self, field_40, 0x40);
PKMN_SIZE_ASSERT(Unk_620830_Self, 0x80);

// 0x7100620830
void Unk_620830(Unk_620830_Self* self, Unk_Matrix4 m) {
    self->field_0 = Unk_Transpose(m);
    self->field_40 = Unk_Inverse(self->field_0);
}
