// Scope: common
//
// A member of a vector of pairs of references (Unk_239a418_Ref2) on
// Unk_2771620's allocator, instantiated out of line next to the vector of
// references at 0x7101159160 (src/unsorted/families). What the references
// are to isn't known: gflib3's object. Placeholder names: rename once the
// classes are known.
#include <vector>

#include <types.h>

#include "gflib3/Unk_239a418.h"
#include "unsorted/Unk_2771620.h"

// Two references, null to start with. Copied (its move isn't noexcept) when
// the vector grows.
struct Unk_11593e0_Entry {
    Unk_11593e0_Entry() : field_0(nullptr), field_8(nullptr) {}

    Unk_239a418_Ref2<Unk_239a418> field_0;
    Unk_239a418_Ref2<Unk_239a418> field_8;
};
static_assert(sizeof(Unk_11593e0_Entry) == 0x10, "Unk_11593e0_Entry");

// 0x71011593e0
// NON_MATCHING: the copy loop that moves the old elements to the new buffer:
// the original walks both buffers by one offset from their ends (and spills
// the new capacity across it), this walks them by two pointers. The rest is
// the same. The vector of references in the same TU (0x7101159160) walks by
// two pointers: what about the pair's copy makes the difference isn't known.
template void std::vector<Unk_11593e0_Entry, Unk_2771620_Allocator<Unk_11593e0_Entry>>::__append(
    size_t);
