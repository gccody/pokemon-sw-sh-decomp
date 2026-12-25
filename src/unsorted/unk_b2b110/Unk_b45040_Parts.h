#pragma once
// An object of an area with its model's components (what Unk_b45040 finds, and what the model's
// Unk_23f7e30 is told of). Placeholder names: rename once the classes are known.
#include "unsorted/unk_b2b110/Unk_23cf3c0.h"

struct Unk_b45040_Parts {
    void Unk_Drop() {
        field_0.Reset();
        field_8 = nullptr;
        field_10 = nullptr;
        field_18 = nullptr;
        field_20 = true;
        field_21 = true;
        field_22 = true;
    }

    Unk_23d2148_Handle field_0;
    Unk_239ca40* field_8 = nullptr;
    Unk_23982a8* field_10 = nullptr;
    Unk_23f7e30* field_18 = nullptr;
    bool field_20 = true;
    bool field_21 = true;
    bool field_22 = true;
};
PKMN_SIZE_ASSERT(Unk_b45040_Parts, 0x28);

void Unk_b45040(Unk_b7c4f0_Object* self, Unk_b45040_Parts* parts);
