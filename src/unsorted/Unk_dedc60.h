#pragma once
// A file a static array names: a hash, the path and its length, and the
// resource once it's loaded. The arrays' destructors release the resources
// last to first (src/field/content/Unk_deda20.cpp's Unk_dedc60, which keeps
// its own copy of this, and src/unsorted/releases, tools/releasegen.py).
// Placeholder names: rename once the classes are known.
#include <types.h>

#include "gflib3/Unk_239a418.h"

struct Unk_dedc60_Resource {
    u64 field_0;
    const char* field_8;
    u64 field_10;
    Unk_239a418_Ref<Unk_239a418> field_18;
};
PKMN_OFFSET_ASSERT(Unk_dedc60_Resource, field_18, 0x18);
PKMN_SIZE_ASSERT(Unk_dedc60_Resource, 0x20);
