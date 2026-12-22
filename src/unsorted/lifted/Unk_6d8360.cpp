// Scope: common
// Lifted from the original's instructions by tools/liftgen.py: placeholder
// types and names. Rename and move once the owning classes are known.
#include <types.h>

struct Unk_23a4be8 {
    void vf_type();
};

// 0x71006d8360
void Unk_6d8360(u64 a0) {
    reinterpret_cast<Unk_23a4be8*>(a0 - 0x48)->vf_type();
}

// 0x71006d8370
void Unk_6d8370(u64 a0) {
    reinterpret_cast<Unk_23a4be8*>(a0 - 0x50)->vf_type();
}
