// Scope: common
// Lifted from the original's instructions by tools/liftgen.py: placeholder
// types and names. Rename and move once the owning classes are known.
#include <types.h>

struct Unk_2401d00 {
    void vf_type();
};

// 0x7100f9e6f0
void Unk_f9e6f0(u64 a0) {
    reinterpret_cast<Unk_2401d00*>(a0 - 0x48)->vf_type();
}

// 0x7100f9e700
void Unk_f9e700(u64 a0) {
    reinterpret_cast<Unk_2401d00*>(a0 - 0x50)->vf_type();
}
