// Scope: common
// Lifted from the original's instructions by tools/liftgen.py: placeholder
// types and names. Rename and move once the owning classes are known.
#include <types.h>

struct Unk_2409048 {
    void vf_type();
};

// 0x710102a0a0
void Unk_102a0a0(u64 a0) {
    reinterpret_cast<Unk_2409048*>(a0 - 0x48)->vf_type();
}

// 0x710102a0b0
void Unk_102a0b0(u64 a0) {
    reinterpret_cast<Unk_2409048*>(a0 - 0x50)->vf_type();
}
