// Scope: common
// Lifted from the original's instructions by tools/liftgen.py: placeholder
// types and names. Rename and move once the owning classes are known.
#include <types.h>

void Unk_11b6790(void*);

// 0x71011b6900
void Unk_11b6900(void* a0) {
    Unk_11b6790(a0);
}

// 0x71011b6980
void Unk_11b6980(u64 a0) {
    Unk_11b6790(reinterpret_cast<void*>(a0 - 0x48));
}

// 0x71011b6990
void Unk_11b6990(u64 a0) {
    Unk_11b6790(reinterpret_cast<void*>(a0 - 0x48));
}

// 0x71011b6a80
void Unk_11b6a80(u64 a0) {
    Unk_11b6790(reinterpret_cast<void*>(a0 - 0x50));
}

// 0x71011b6a90
void Unk_11b6a90(u64 a0) {
    Unk_11b6790(reinterpret_cast<void*>(a0 - 0x50));
}
