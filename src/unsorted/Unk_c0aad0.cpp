// Scope: common
// Unk_23d8a10 (src/unsorted/Unk_c0aad0.h), a demo command on Unk_23d7e00:
// its destructor and slots 10 and 11. As Unk_23d7ad8's (src/unsorted/Unk_c00060.cpp),
// its destructor inlines Unk_23d7e00's after dropping its own reference at
// +0x388, and D2, D0 and the thunks of the bases at +0x48 and +0x50 are
// copies of one body, as operator delete is empty. Placeholder names: rename
// once the classes are known.
#include <types.h>

#include "unsorted/Unk_c0aad0.h"

// 0x7100c0af10 (D2)
// 0x7100c0afa0 (D0)
// 0x7100c0b0e0, 0x7100c0b170 (thunks, +0x48)
// 0x7100c0b360, 0x7100c0b3f0 (thunks, +0x50)
Unk_23d8a10::~Unk_23d8a10() {}

// 0x7100c0aac0
void Unk_23d8a10::vf10() {}
