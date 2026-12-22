// Scope: common
// Lifted from the original's instructions by tools/liftgen.py: placeholder
// types and names. Rename and move once the owning classes are known.
#include <types.h>

void Unk_9acb70(void*);

// 0x71009accc0
void Unk_9accc0(void* a0) {
    Unk_9acb70(a0);
}

// 0x71009acf60
void Unk_9acf60(u64 a0) {
    Unk_9acb70(reinterpret_cast<void*>(a0 - 0x48));
}

// 0x71009acf70
void Unk_9acf70(u64 a0) {
    Unk_9acb70(reinterpret_cast<void*>(a0 - 0x48));
}

// 0x71009ad0e0
void Unk_9ad0e0(u64 a0) {
    Unk_9acb70(reinterpret_cast<void*>(a0 - 0x50));
}

// 0x71009ad0f0
void Unk_9ad0f0(u64 a0) {
    Unk_9acb70(reinterpret_cast<void*>(a0 - 0x50));
}
