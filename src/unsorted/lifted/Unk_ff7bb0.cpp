// Scope: common
// Lifted from the original's instructions by tools/liftgen.py: placeholder
// types and names. Rename and move once the owning classes are known.
#include <types.h>

struct Unk_2406590 {
    void vf_type();
};

// 0x7100ff7bb0
void Unk_ff7bb0(u64 a0) {
    reinterpret_cast<Unk_2406590*>(a0 - 0x48)->vf_type();
}

// 0x7100ff7bc0
void Unk_ff7bc0(u64 a0) {
    reinterpret_cast<Unk_2406590*>(a0 - 0x50)->vf_type();
}
