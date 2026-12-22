// Scope: common
// Lifted from the original's instructions by tools/liftgen.py: placeholder
// types and names. Rename and move once the owning classes are known.
#include <types.h>

struct Unk_2430af8 {
    void vf_type();
};

// 0x7101332400
void Unk_1332400(u64 a0) {
    reinterpret_cast<Unk_2430af8*>(a0 - 0x48)->vf_type();
}

// 0x7101332410
void Unk_1332410(u64 a0) {
    reinterpret_cast<Unk_2430af8*>(a0 - 0x50)->vf_type();
}
