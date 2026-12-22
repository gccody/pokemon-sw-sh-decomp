// Scope: common
// Lifted from the original's instructions by tools/liftgen.py: placeholder
// types and names. Rename and move once the owning classes are known.
#include <types.h>

void Unk_5dd1b0(void*);

// 0x71005dd2b0
void Unk_5dd2b0(void* a0) {
    Unk_5dd1b0(a0);
}

// 0x71005dd330
void Unk_5dd330(u64 a0) {
    Unk_5dd1b0(reinterpret_cast<void*>(a0 - 0x48));
}

// 0x71005dd340
void Unk_5dd340(u64 a0) {
    Unk_5dd1b0(reinterpret_cast<void*>(a0 - 0x48));
}

// 0x71005dd430
void Unk_5dd430(u64 a0) {
    Unk_5dd1b0(reinterpret_cast<void*>(a0 - 0x50));
}

// 0x71005dd440
void Unk_5dd440(u64 a0) {
    Unk_5dd1b0(reinterpret_cast<void*>(a0 - 0x50));
}
