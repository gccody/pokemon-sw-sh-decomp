// Scope: common
// Lifted from the original's instructions by tools/liftgen.py: placeholder
// types and names. Rename and move once the owning classes are known.
#include <types.h>

struct Unk_23f1820 {
    void vf_type();
};

// 0x7100e3f0d0
void Unk_e3f0d0(u64 a0) {
    reinterpret_cast<Unk_23f1820*>(a0 - 0x48)->vf_type();
}

// 0x7100e3f0e0
void Unk_e3f0e0(u64 a0) {
    reinterpret_cast<Unk_23f1820*>(a0 - 0x50)->vf_type();
}
