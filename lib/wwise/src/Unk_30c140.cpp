// Scope: common
#include <types.h>
void Unk_30c180(void*, u64, u32);
void Unk_30c330(void*, u64, u32);

// 0x710030c140
void Unk_30c140(u64 a0, u64 a1, u32 a2) {
    Unk_30c180(reinterpret_cast<void*>(a0), a1, a2);
    Unk_30c330(reinterpret_cast<void*>(a0), a1, a2);
}
