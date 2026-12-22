// Scope: common
// Lifted from the original's instructions by tools/liftgen.py: placeholder
// types and names. Rename and move once the owning classes are known.
#include <types.h>

struct Unk_240af78 {
    void vf_type();
};

// 0x71010491b0
void Unk_10491b0(u64 a0) {
    reinterpret_cast<Unk_240af78*>(a0 - 0x48)->vf_type();
}

// 0x71010491c0
void Unk_10491c0(u64 a0) {
    reinterpret_cast<Unk_240af78*>(a0 - 0x50)->vf_type();
}
