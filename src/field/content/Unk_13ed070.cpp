// Scope: common
//
// The Unk_New::Create of the step 0x71013ece20 makes: a file of its own, as
// the original calls it from there (in one file, it would be inlined).
// Placeholder names: rename them once the classes are known.
#include <types.h>

#include "field/content/Unk_13ece20_Step.h"

// 0x71013ed070
// NON_MATCHING: the original splits the constructor's call on the allocation's
// null test (a copy with a null pointer, the stores after it duplicated), as
// LLVM's call-site splitting does for a callee defined in the TU (see
// Unk_New::Create<Unk_23f7780>, src/unsorted/Unk_ed9250.cpp). The constructor
// (0x7100d71690) is only declared here, so its call isn't split.
template Unk_23ed6b0* Unk_New::Create<Unk_23ed6b0>(Unk_239a418_Allocator* allocator);
