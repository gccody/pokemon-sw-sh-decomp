// Scope: common
// Lifted from the original's instructions by tools/liftgen.py: placeholder
// types and names. Rename and move once the owning classes are known.
#include <types.h>

struct Unk_23b8ec0 {
    void vf1();
};

// 0x71008a74f0
void Unk_8a74f0(u64 a0) {
    reinterpret_cast<Unk_23b8ec0*>(a0 - 0x58)->Unk_23b8ec0::vf1();
}

// 0x71008a7500
void Unk_8a7500(u64 a0) {
    reinterpret_cast<Unk_23b8ec0*>(a0 - 0x60)->Unk_23b8ec0::vf1();
}
