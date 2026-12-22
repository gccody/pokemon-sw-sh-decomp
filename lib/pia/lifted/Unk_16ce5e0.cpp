// Scope: common
// Lifted from the original's instructions by tools/liftgen.py: placeholder
// types and names. Rename and move once the owning classes are known.
#include <types.h>

struct Unk_16ce5e0_Return {
    Unk_16ce5e0_Return() {}
    Unk_16ce5e0_Return(const Unk_16ce5e0_Return&);
};
Unk_16ce5e0_Return Unk_16cac60(void*, u64, void*, void*);

// 0x71016ce5e0
Unk_16ce5e0_Return Unk_16ce5e0(void* a0, u64 a1, void* a2, void* a3) {
    return Unk_16cac60(a0, a1, a2, a3);
}
