// Scope: common
// The objects the holder makes (Unk_23cfd98, Unk_b490f0.h): their constructor
// and destructors, and the description's copy constructor and destructor
// (implicit, out of line in the original). Placeholder names: rename once the
// classes are known.
#include <types.h>

#include "unsorted/unk_b2b110/Unk_b490f0.h"

// 0x7100b49910
Unk_23cfd98::Unk_23cfd98(Unk_239a418_Allocator* allocator, u64 arg, const Unk_b49990& description)
    : field_8(arg), field_10(description) {
    field_190 = Unk_599d40(field_10.field_0, &field_10.field_28);
}

// 0x7100b49bb0, 0x7100b49d10
Unk_23cfd98::~Unk_23cfd98() {}

// 0x7100b49990: the description's copy constructor, and 0x7100b49c10 its
// destructor (implicit).
