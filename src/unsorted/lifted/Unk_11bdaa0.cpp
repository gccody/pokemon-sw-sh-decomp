// Scope: common
// Lifted from the original's instructions by tools/liftgen.py: placeholder
// types and names. Rename and move once the owning classes are known.
#include <types.h>

struct Unk_241fb28 {
    void vf_type();
};

// 0x71011bdaa0
void Unk_11bdaa0(u64 a0) {
    reinterpret_cast<Unk_241fb28*>(a0 - 0x48)->vf_type();
}

// 0x71011bdab0
void Unk_11bdab0(u64 a0) {
    reinterpret_cast<Unk_241fb28*>(a0 - 0x50)->vf_type();
}
