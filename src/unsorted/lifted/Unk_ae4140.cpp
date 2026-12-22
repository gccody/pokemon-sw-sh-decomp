// Scope: common
// Lifted from the original's instructions by tools/liftgen.py: placeholder
// types and names. Rename and move once the owning classes are known.
#include <types.h>

void Unk_ae3d20(void*);

// 0x7100ae4140
void Unk_ae4140(void* a0) {
    Unk_ae3d20(a0);
}

// 0x7100ae4160
void Unk_ae4160(u64 a0) {
    Unk_ae3d20(reinterpret_cast<void*>(a0 - 0x48));
}

// 0x7100ae4170
void Unk_ae4170(u64 a0) {
    Unk_ae3d20(reinterpret_cast<void*>(a0 - 0x48));
}

// 0x7100ae41a0
void Unk_ae41a0(u64 a0) {
    Unk_ae3d20(reinterpret_cast<void*>(a0 - 0x50));
}

// 0x7100ae41b0
void Unk_ae41b0(u64 a0) {
    Unk_ae3d20(reinterpret_cast<void*>(a0 - 0x50));
}
