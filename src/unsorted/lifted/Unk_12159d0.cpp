// Scope: common
// Lifted from the original's instructions by tools/liftgen.py: placeholder
// types and names. Rename and move once the owning classes are known.
#include <types.h>

void Unk_12154d0(void*, u64);
void Unk_1215a20(void*);
void Unk_1215bc0(void*, u64);

// 0x71012159d0
void Unk_12159d0(u64 a0, u64 a1) {
    Unk_12154d0(reinterpret_cast<void*>(a0 - 0x78), a1);
}

// 0x7101215b70
void Unk_1215b70(u64 a0) {
    Unk_1215a20(reinterpret_cast<void*>(a0 - 0x78));
}

// 0x7101215d10
void Unk_1215d10(u64 a0, u64 a1) {
    Unk_1215bc0(reinterpret_cast<void*>(a0 - 0x78), a1);
}
