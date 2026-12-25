// Scope: common
// The stamps' pages emptied, kept aside and taken back.
#include "unsorted/stamps/Unk_f2a0d0.h"

// 0x7100f340b0
void Unk_f340b0(Unk_f2a0d0_Stamps* self) {
    self->field_11a00 = 0;
    for (u32 page = 0; page < 3; page++) {
        s32 count = 0;
        for (u64 i = 0; i < Unk_f2a0d0_Stamps::kPage; i++) {
            self->field_0[page + 3][i] = Unk_f2a0d0_Stamp();
            if (!self->field_0[page][i].IsEmpty()) {
                self->field_0[page + 3][count] = self->field_0[page][i];
                count++;
            }
        }
    }
    self->field_11a00 = self->field_119e4;
}

// 0x7100f35170
void Unk_f35170(Unk_f2a0d0_Stamps* self) {
    self->field_119e0 = 1;
    self->field_119e4 = 0;
    self->field_119e8 = 8;
    self->field_119ec = 0;
    for (u32 page = 0; page < 3; page++)
        for (u64 i = 0; i < Unk_f2a0d0_Stamps::kPage; i++)
            self->field_0[page][i] = Unk_f2a0d0_Stamp();
    for (u64 i = 0; i < 2 * Unk_f2a0d0_Stamps::kPage; i++)
        self->field_dac0[i] = Unk_f2a0d0_Stamp();
}

// 0x7100f35810
void Unk_f35810(Unk_f2a0d0_Stamps* self) {
    for (u32 page = 0; page < 3; page++) {
        s32 count = 0;
        for (u64 i = 0; i < Unk_f2a0d0_Stamps::kPage; i++) {
            self->field_0[page][i] = Unk_f2a0d0_Stamp();
            if (!self->field_0[page + 3][i].IsEmpty()) {
                self->field_0[page][count] = self->field_0[page + 3][i];
                count++;
            }
        }
    }
    self->field_119e4 = self->field_11a00;
}
