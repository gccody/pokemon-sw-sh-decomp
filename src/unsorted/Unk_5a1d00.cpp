// Scope: common
// What gflib3 instantiates of its vector<bool> (src/unsorted/Unk_5a1d00.h).
// Placeholder names: rename once the classes are known.
#include "unsorted/Unk_5a1d00.h"

// 0x71005a0ed0
template void Unk_5a1d00_BitVector::resize(size_type, value_type);

// Growing copies the bits: __construct_at_end aligned ones, __copy_unaligned
// the others.
// 0x71005a1d00
// 0x71005a1e20
// 0x71005a1fc0
template void Unk_5a1d00_BitVector::reserve(size_type);
