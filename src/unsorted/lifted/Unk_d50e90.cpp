// Scope: common
// Lifted from the original's instructions by tools/liftgen.py: placeholder
// types and names. Rename and move once the owning classes are known.
#include <types.h>

void Unk_d50d90(void*);

// 0x7100d50e90
void Unk_d50e90(void* a0) {
    Unk_d50d90(a0);
}

// 0x7100d50fd0
void Unk_d50fd0(u64 a0) {
    Unk_d50d90(reinterpret_cast<void*>(a0 - 0x48));
}

// 0x7100d50fe0
void Unk_d50fe0(u64 a0) {
    Unk_d50d90(reinterpret_cast<void*>(a0 - 0x48));
}

// 0x7100d510d0
void Unk_d510d0(u64 a0) {
    Unk_d50d90(reinterpret_cast<void*>(a0 - 0x50));
}

// 0x7100d510e0
void Unk_d510e0(u64 a0) {
    Unk_d50d90(reinterpret_cast<void*>(a0 - 0x50));
}
