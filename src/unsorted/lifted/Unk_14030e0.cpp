// Scope: common
// Lifted from the original's instructions by tools/liftgen.py: placeholder
// types and names. Rename and move once the owning classes are known.
#include <types.h>

struct Unk_2437648 {
    void vf_type();
};

// 0x71014030e0
void Unk_14030e0(u64 a0) {
    reinterpret_cast<Unk_2437648*>(a0 - 0x48)->vf_type();
}

// 0x71014030f0
void Unk_14030f0(u64 a0) {
    reinterpret_cast<Unk_2437648*>(a0 - 0x50)->vf_type();
}
