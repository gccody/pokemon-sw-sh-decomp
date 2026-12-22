// Scope: common
// Lifted from the original's instructions by tools/liftgen.py: placeholder
// types and names. Rename and move once the owning classes are known.
#include <types.h>

struct Unk_23fec78 {
    void vf_type();
};

// 0x7100f5d430
void Unk_f5d430(u64 a0) {
    reinterpret_cast<Unk_23fec78*>(a0 - 0x48)->vf_type();
}

// 0x7100f5d440
void Unk_f5d440(u64 a0) {
    reinterpret_cast<Unk_23fec78*>(a0 - 0x50)->vf_type();
}
