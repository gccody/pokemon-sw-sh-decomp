// Scope: common
// Lifted from the original's instructions by tools/liftgen.py: placeholder
// types and names. Rename and move once the owning classes are known.
#include <types.h>

struct Unk_2413f20 {
    void vf_type();
};

// 0x71010c90f0
void Unk_10c90f0(u64 a0) {
    reinterpret_cast<Unk_2413f20*>(a0 - 0x48)->vf_type();
}

// 0x71010c9100
void Unk_10c9100(u64 a0) {
    reinterpret_cast<Unk_2413f20*>(a0 - 0x50)->vf_type();
}
