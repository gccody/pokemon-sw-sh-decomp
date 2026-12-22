// Scope: common
// Lifted from the original's instructions by tools/liftgen.py: placeholder
// types and names. Rename and move once the owning classes are known.
#include <types.h>

void Unk_f8f820(void*);

// 0x7100f8fa70
void Unk_f8fa70(u64 a0) {
    Unk_f8f820(reinterpret_cast<void*>(a0 - 0x48));
}

// 0x7100f8fba0
void Unk_f8fba0(u64 a0) {
    Unk_f8f820(reinterpret_cast<void*>(a0 - 0x50));
}

// 0x7100f8fcd0
void Unk_f8fcd0(u64 a0) {
    Unk_f8f820(reinterpret_cast<void*>(a0 - 0x78));
}
