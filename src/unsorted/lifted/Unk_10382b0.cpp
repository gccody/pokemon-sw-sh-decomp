// Scope: common
// Lifted from the original's instructions by tools/liftgen.py: placeholder
// types and names. Rename and move once the owning classes are known.
#include <types.h>

struct Unk_2409f30 {
    void vf1();
};

// 0x71010382b0
void Unk_10382b0(u64 a0) {
    reinterpret_cast<Unk_2409f30*>(a0 - 0x58)->Unk_2409f30::vf1();
}

// 0x71010382c0
void Unk_10382c0(u64 a0) {
    reinterpret_cast<Unk_2409f30*>(a0 - 0x60)->Unk_2409f30::vf1();
}
