// Scope: common
// The constructor of gflnet3's peer manager (vtable 0x71023a2c58), one of the objects a global
// holds (src/unsorted/Unk_6a0590.cpp makes it). Placeholder names: rename once the classes are
// known.
#include "unsorted/Unk_23a2c48.h"

#include "gflib3/Unk_New.h"

// 0x71006ad590
Unk_23a2c48::Unk_23a2c48(Unk_239a418_Allocator* allocator)
    : field_50(allocator),
      field_80(allocator, 8),
      field_120(allocator, 8),
      field_1c0(Unk_New().Create<Unk_23a33b8>(allocator, allocator)),
      field_1c8(),
      field_220(allocator, 8) {}

// 0x71006afa20 is the instance of Boost.Container's vector that moves field_80 to new memory.
