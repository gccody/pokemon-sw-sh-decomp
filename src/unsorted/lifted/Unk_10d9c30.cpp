// Scope: common
// Lifted from the original's instructions by tools/liftgen.py: placeholder
// types and names. Rename and move once the owning classes are known.
#include <types.h>

struct Unk_2415328 {
    void vf7(void*);
};

// 0x71010d9c30
void Unk_10d9c30(u64 a0, void* a1) {
    reinterpret_cast<Unk_2415328*>(a0 - 0x60)->Unk_2415328::vf7(a1);
}
