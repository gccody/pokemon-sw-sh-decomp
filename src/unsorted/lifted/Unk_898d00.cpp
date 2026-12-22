// Scope: common
// Lifted from the original's instructions by tools/liftgen.py: placeholder
// types and names. Rename and move once the owning classes are known.
#include <types.h>

struct Unk_23b7ee8 {
    void vf_type();
};

// 0x7100898d00
void Unk_898d00(u64 a0) {
    reinterpret_cast<Unk_23b7ee8*>(a0 - 0x48)->vf_type();
}

// 0x7100898d10
void Unk_898d10(u64 a0) {
    reinterpret_cast<Unk_23b7ee8*>(a0 - 0x50)->vf_type();
}
