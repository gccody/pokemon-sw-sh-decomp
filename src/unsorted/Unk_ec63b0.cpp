// Scope: common
//
// Unk_23f6de0 (src/unsorted/Unk_ec63b0.h): its destructor, vf_type, slot 10
// and its type getter. The destructor is its key function: its vtable, type
// getter and destructor thunks are emitted here.
#include "unsorted/Unk_ec63b0.h"

// 0x7100ec6350, 0x7100ec63b0 (D0), thunks 0x7100ec6420/0x7100ec6480 (+0x48)
// and 0x7100ec6500/0x7100ec6560 (+0x50)
Unk_23f6de0::~Unk_23f6de0() {}

// 0x7100ec6410
// 0x7100ec64e0
// 0x7100ec64f0
const Unk_239a418_Type* Unk_23f6de0::vf_type() {
    return Unk_GetType();
}

// 0x7100ec6340
void Unk_23f6de0::vf10() {}
