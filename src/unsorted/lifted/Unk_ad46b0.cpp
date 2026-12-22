// Scope: common
// Lifted from the original's instructions by tools/liftgen.py: placeholder
// types and names. Rename and move once the owning classes are known.
#include <types.h>

struct Unk_23c95b0 {
    void vf_type();
};

// 0x7100ad46b0
void Unk_ad46b0(u64 a0) {
    reinterpret_cast<Unk_23c95b0*>(a0 - 0x48)->vf_type();
}

// 0x7100ad46c0
void Unk_ad46c0(u64 a0) {
    reinterpret_cast<Unk_23c95b0*>(a0 - 0x50)->vf_type();
}
