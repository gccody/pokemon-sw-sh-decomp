// Scope: common
// Lifted from the original's instructions by tools/liftgen.py: placeholder
// types and names. Rename and move once the owning classes are known.
#include <types.h>

struct Unk_2412e60 {
    void vf_type();
};

// 0x71010be5a0
void Unk_10be5a0(u64 a0) {
    reinterpret_cast<Unk_2412e60*>(a0 - 0x48)->vf_type();
}

// 0x71010be5b0
void Unk_10be5b0(u64 a0) {
    reinterpret_cast<Unk_2412e60*>(a0 - 0x50)->vf_type();
}
