// Scope: common
// Lifted from the original's instructions by tools/liftgen.py: placeholder
// types and names. Rename and move once the owning classes are known.
#include <types.h>

void Unk_116a780(void*, void*);

// 0x710116a750
void* Unk_116a750(void* a0, u64 a1) {
    Unk_116a780(a0, reinterpret_cast<void*>(a1));
    return reinterpret_cast<void*>(a1);
}
