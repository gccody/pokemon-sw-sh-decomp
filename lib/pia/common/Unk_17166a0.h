#pragma once
// pead's intrusive list links (no RTTI; lib/pia/common/Unk_1716660.cpp).
#include <types.h>

struct Unk_17166a0_arg0 {
    Unk_17166a0_arg0() : field_0(nullptr), field_8(nullptr) {}

    Unk_17166a0_arg0* field_0;
    Unk_17166a0_arg0* field_8;
};
PKMN_SIZE_ASSERT(Unk_17166a0_arg0, 0x10);

void Unk_17166a0(Unk_17166a0_arg0* node);                          // unlinks it
void Unk_1716660(Unk_17166a0_arg0* self, Unk_17166a0_arg0* node);  // links it in before `self`
void Unk_1716680(Unk_17166a0_arg0* self, Unk_17166a0_arg0* node);  // links it in after `self`
