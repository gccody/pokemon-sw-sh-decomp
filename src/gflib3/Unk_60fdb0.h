#pragma once
// One of a shader's variations, picked for some of its stages: what the object that sets its
// constants (vtable 0x710239c738) is made from. Placeholder names: rename once the classes are
// known.
#include <types.h>

#include "unsorted/Unk_611bd0.h"

struct Unk_178e150_Shader;

// A shader's callbacks, one of its variations' programs, and which stages it's for.
struct Unk_60fdb0_Item {
    Unk_60fdb0_Item() = default;
    Unk_60fdb0_Item(void* callbacks, u32 variation, u32 stages);

    Unk_236d2e8 field_0;
    Unk_178e150_Shader* field_110 = nullptr;
    u32 field_118 = -1;
    u32 field_11c = 0x3f;
};
PKMN_SIZE_ASSERT(Unk_60fdb0_Item, 0x120);
