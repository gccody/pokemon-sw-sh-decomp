// Scope: common
// The end of a vector of names with a word.
// Placeholder names: rename and move once the classes are known.
#include <vector>

#include <types.h>

#include "unsorted/Unk_2771620.h"
#include "unsorted/Unk_611bd0.h"

struct Unk_12f5400_Item {
    Unk_236d1b8 field_0;
    u64 field_110;
};
PKMN_SIZE_ASSERT(Unk_12f5400_Item, 0x120);

// 0x71012f5400
template std::__vector_base<Unk_12f5400_Item,
                            Unk_2771620_Allocator<Unk_12f5400_Item>>::~__vector_base();
