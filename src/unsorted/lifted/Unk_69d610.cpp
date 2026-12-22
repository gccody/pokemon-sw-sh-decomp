// Scope: common
// Lifted from the original's instructions by tools/liftgen.py: placeholder
// types and names. Rename and move once the owning classes are known.
#include <types.h>

void Unk_69d4b0(void*);

// 0x710069d610
void Unk_69d610(void* a0) {
    Unk_69d4b0(a0);
}

// 0x710069d620
void Unk_69d620(u64 a0) {
    Unk_69d4b0(reinterpret_cast<void*>(a0 - 0x48));
}

// 0x710069d630
void Unk_69d630(u64 a0) {
    Unk_69d4b0(reinterpret_cast<void*>(a0 - 0x48));
}

// 0x710069d650
void Unk_69d650(void* a0) {
    operator delete(a0);
}
