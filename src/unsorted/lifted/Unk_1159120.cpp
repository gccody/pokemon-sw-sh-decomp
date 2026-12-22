// Scope: common
// Lifted from the original's instructions by tools/liftgen.py: placeholder
// types and names. Rename and move once the owning classes are known.
#include <types.h>

struct Unk_241af50 {
    void vf_type();
};

// 0x7101159120
void Unk_1159120(u64 a0) {
    reinterpret_cast<Unk_241af50*>(a0 - 0x48)->vf_type();
}

// 0x7101159130
void Unk_1159130(u64 a0) {
    reinterpret_cast<Unk_241af50*>(a0 - 0x50)->vf_type();
}
