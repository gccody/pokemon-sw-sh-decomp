// Scope: common
// Two more callables of the live tournament state (Unk_23fda38,
// Unk_f47da0.h), the same as Unk_f47da0.cpp's Unk_f48ad0 and Unk_f48b90.
// Placeholder names: rename once the classes are known.
#include <types.h>

#include "contents/comp_organize/source/state/Unk_f47da0.h"

// The state and its handle (what a callable of the state keeps).
struct Unk_f48e70 {
    Unk_23fda38* field_0;
    Unk_239a418_Handle* field_8;
};
PKMN_OFFSET_ASSERT(Unk_f48e70, field_8, 0x8);

// 0x7100f48e70: while the state is alive, clears its +0xd8 flag.
void Unk_f48e70_call(const Unk_f48e70* self) {
    Unk_23fda38* target = self->field_0;
    if (self->field_8 != nullptr && self->field_8->field_54.load() != 0)
        target->field_d8 = 0;
}

struct Unk_f48f30 {
    Unk_23fda38* field_0;
    Unk_239a418_Handle* field_8;
};
PKMN_OFFSET_ASSERT(Unk_f48f30, field_8, 0x8);

// 0x7100f48f30: the same, after 0x7100f47920.
void Unk_f48f30_call(const Unk_f48f30* self) {
    Unk_23fda38* target = self->field_0;
    if (self->field_8 != nullptr && self->field_8->field_54.load() != 0) {
        target->Unk_f47920();
        target->field_d8 = 0;
    }
}
