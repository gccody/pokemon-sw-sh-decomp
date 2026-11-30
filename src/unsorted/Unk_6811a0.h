#pragma once
// The entry gflib3's ui2d system singleton (Unk_23a10b8,
// src/unsorted/Unk_6811a0.cpp) keeps in its list (vtable 0x71023a1108, 0x68
// bytes, on Unk_239a4c0): a value and a reference. Its destructor is inline:
// its vtable, destructors and thunks (0x7100681a50-0x7100681b40) follow
// Unk_New::Create's instance that constructs it
// (src/unsorted/Unk_681730.cpp). Placeholder names: rename once the class is
// known.
#include <types.h>

#include "gflib3/Unk_239a418.h"
#include "gflib3/Unk_239a4c0.h"

// claims Unk_23a1108
class Unk_23a1108 : public Unk_239a4c0 {
public:
    Unk_23a1108(u64 value, Unk_239a418_Ref<Unk_239a418> ref) : field_58(value), field_60(ref) {}
    ~Unk_23a1108() override {}

    u64 field_58;
    Unk_239a418_Ref<Unk_239a418> field_60;
};
PKMN_SIZE_ASSERT(Unk_23a1108, 0x68);
PKMN_OFFSET_ASSERT(Unk_23a1108, field_58, 0x58);
PKMN_OFFSET_ASSERT(Unk_23a1108, field_60, 0x60);
