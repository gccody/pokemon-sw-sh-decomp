// Scope: common
// Lifted from the original's instructions by tools/liftgen.py: placeholder
// types and names. Rename and move once the owning classes are known.
#include <types.h>

struct Unk_2406410 {
    void vf_type();
};

// 0x7100ff5c00
void Unk_ff5c00(u64 a0) {
    reinterpret_cast<Unk_2406410*>(a0 - 0x48)->vf_type();
}

// 0x7100ff5c10
void Unk_ff5c10(u64 a0) {
    reinterpret_cast<Unk_2406410*>(a0 - 0x50)->vf_type();
}
