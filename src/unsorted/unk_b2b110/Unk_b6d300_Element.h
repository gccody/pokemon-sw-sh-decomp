#pragma once
// An element of the lists that 0x71023d09b0 and 0x71023d09d0 hold: 0x28 bytes, with
// a reference. Placeholder names: rename once the class is known.
#include <types.h>

#include "gflib3/Unk_239a418.h"

struct Unk_b6d300_Value {
    bool field_0 = false;
    s32 field_4 = 0;
    s32 field_8 = 0;
};

struct Unk_b6d300_Element {
    void* field_0 = nullptr;
    void* field_8 = nullptr;
    Unk_239a418_Ref2<Unk_239a418> field_10;
    Unk_b6d300_Value field_18;
};
PKMN_SIZE_ASSERT(Unk_b6d300_Element, 0x28);
