// Scope: common
// The Unk_New::Create instances gflib3's ui2d system singleton
// (src/unsorted/Unk_6811a0.cpp) calls: in a TU of their own, where the
// binder's and the ui2d object's constructors aren't defined (the instances
// call them). Placeholder names: rename once the classes are known.
#include <types.h>

#include "gflib3/Unk_New.h"
#include "unsorted/Unk_6811a0.h"
#include "unsorted/Unk_6818f0.h"

// 0x7100681730, 0x7100681810
// NON_MATCHING: the original splits the constructor's call in two (one with a
// null pointer, after the allocator's slot 23), as LLVM's call site splitting
// does; here it doesn't (the header's note: src/gflib3/Unk_New.h).
template Unk_23a1170* Unk_New::Create<Unk_23a1170>(Unk_239a418_Allocator* allocator);
template Unk_23a11d8* Unk_New::Create<Unk_23a11d8>(Unk_239a418_Allocator* allocator);
// 0x71006818f0
template Unk_23a1108* Unk_New::Create<Unk_23a1108, u64&, Unk_239a418_Ref<Unk_239a418>>(
    Unk_239a418_Allocator* allocator,
    u64& value,
    Unk_239a418_Ref<Unk_239a418>&& ref);
