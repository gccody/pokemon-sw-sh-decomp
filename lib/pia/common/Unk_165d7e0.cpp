// Scope: common
// The table of named counters' constructor and Unk_165d780, which destroys
// the table and frees its memory (Unk_165d420.h). Out of Unk_165d420.cpp:
// they call the entries' constructor and the table's destructor, which are
// there.
#include "pia/common/Unk_165d420.h"

#include "pia/common/Unk_17162d0.h"

u64 Unk_17163e0(void* memory);  // called on memory before it's freed

// 0x710165d780
void Unk_165d780() {
    if (Unk_27fb008 != nullptr) {
        Unk_165d860(Unk_27fb008);
        Unk_27fb008 = nullptr;
    }
    u8* memory = Unk_27fb010;
    if (memory != nullptr) {
        Unk_17163e0(memory);
        Unk_1716390(memory);
        Unk_27fb010 = nullptr;
    }
}

// 0x710165d7e0
Unk_165d8e0_arg0::Unk_165d8e0_arg0() {}
