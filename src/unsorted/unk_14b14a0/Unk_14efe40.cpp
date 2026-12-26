// Scope: common
//
// A list whose rows are partly gone closes up.
// Placeholder names: rename once the classes are known.
#include "gflib3/Unk_New.h"
#include "unsorted/unk_14b14a0/Unk_24454f0.h"

// 0x71014efe40
void Unk_14efe40(Unk_24454f0_List* self) {
    u32 to = 0;
    for (u32 row = 0; row < self->field_b0->vf10(); row++) {
        if (self->field_b0->vf7(row))
            continue;
        if (row != to) {
            self->vf27(row);
            self->vf27(to);
            Unk_239a418_Ref<Unk_239a418> step(
                Unk_New().Create<Unk_24454f0>(self->field_8, row, to, self));
            self->field_718->Unk_142a660(static_cast<Unk_239a418_Ref<Unk_239a418>&&>(step), 0x40);
        }
        to++;
    }
}
