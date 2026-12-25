// Scope: common
// A base class of some node classes (vtables at 0x710237d540): the nodes'
// base with an array of its own.
#include "Unk_237d540.h"

// 0x71003150a0
Unk_237d540::Unk_237d540(u32 id) : Unk_237c170(id) {}

// 0x71003150f0
Unk_237d540::~Unk_237d540() {
    Unk_315150(&field_e8);
}
