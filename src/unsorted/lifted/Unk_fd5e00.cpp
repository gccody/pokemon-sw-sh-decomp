// Scope: common
// Lifted from the original's instructions by tools/liftgen.py: placeholder
// types and names. Rename and move once the owning classes are known.
#include <types.h>

void Unk_fd59d0(void*);

// 0x7100fd5e00
void Unk_fd5e00(void* a0) {
    Unk_fd59d0(a0);
}

// 0x7100fd5ec0
void Unk_fd5ec0(u64 a0) {
    Unk_fd59d0(reinterpret_cast<void*>(a0 - 0x48));
}

// 0x7100fd5ed0
void Unk_fd5ed0(u64 a0) {
    Unk_fd59d0(reinterpret_cast<void*>(a0 - 0x48));
}

// 0x7100fd6040
void Unk_fd6040(u64 a0) {
    Unk_fd59d0(reinterpret_cast<void*>(a0 - 0x50));
}

// 0x7100fd6050
void Unk_fd6050(u64 a0) {
    Unk_fd59d0(reinterpret_cast<void*>(a0 - 0x50));
}
