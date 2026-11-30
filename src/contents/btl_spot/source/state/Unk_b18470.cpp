// Scope: common
//
// A callable of the battle spot's state Unk_23ce028 (src/contents/btl_spot/
// source/state/Unk_b182f0.cpp): its vf8 (Unk_b16c90.cpp) makes it. Placeholder
// names: rename once the classes are known.
#include <types.h>

#include "contents/btl_spot/source/state/Unk_b182f0.h"

// The state and its handle.
struct Unk_b18c50 {
    Unk_23ce028* field_0;
    Unk_239a418_Handle* field_8;
};
PKMN_OFFSET_ASSERT(Unk_b18c50, field_8, 0x8);

// 0x7100b18c50
void Unk_b18c50_call(const Unk_b18c50* self) {
    Unk_23ce028* target = self->field_0;
    if (self->field_8 != nullptr && self->field_8->field_54.load() != 0)
        target->field_a8 = true;
}
