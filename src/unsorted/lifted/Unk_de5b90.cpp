// Scope: common
// Lifted from the original's instructions by tools/liftgen.py: placeholder
// types and names. Rename and move once the owning classes are known.
#include <types.h>

struct Unk_23f0d80 {
    void vf_type();
};

// 0x7100de5b90
void Unk_de5b90(u64 a0) {
    reinterpret_cast<Unk_23f0d80*>(a0 - 0x48)->vf_type();
}

// 0x7100de5ba0
void Unk_de5ba0(u64 a0) {
    reinterpret_cast<Unk_23f0d80*>(a0 - 0x50)->vf_type();
}
