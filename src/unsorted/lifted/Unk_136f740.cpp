// Scope: common
// Lifted from the original's instructions by tools/liftgen.py: placeholder
// types and names. Rename and move once the owning classes are known.
#include <types.h>

void Unk_136f630(void*);

// 0x710136f740
void Unk_136f740(void* a0) {
    Unk_136f630(a0);
}

// 0x710136f750
void Unk_136f750(u64 a0) {
    Unk_136f630(reinterpret_cast<void*>(a0 - 0x48));
}

// 0x710136f760
void Unk_136f760(u64 a0) {
    Unk_136f630(reinterpret_cast<void*>(a0 - 0x48));
}

// 0x710136f770
void Unk_136f770(u64 a0) {
    Unk_136f630(reinterpret_cast<void*>(a0 - 0x50));
}

// 0x710136f780
void Unk_136f780(u64 a0) {
    Unk_136f630(reinterpret_cast<void*>(a0 - 0x50));
}
