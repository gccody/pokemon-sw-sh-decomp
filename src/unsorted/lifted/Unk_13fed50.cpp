// Scope: common
// Lifted from the original's instructions by tools/liftgen.py: placeholder
// types and names. Rename and move once the owning classes are known.
#include <types.h>

struct Unk_24371a8 {
    void vf_type();
};
struct Unk_24374c8 {
    void vf_type();
};
void Unk_13a32c0(u64);

// 0x71013fed50
void Unk_13fed50(u64 a0) {
    reinterpret_cast<Unk_24371a8*>(a0 - 0x48)->vf_type();
}

// 0x71013fed60
void Unk_13fed60(u64 a0) {
    reinterpret_cast<Unk_24371a8*>(a0 - 0x50)->vf_type();
}

// 0x71013ff270
void Unk_13ff270(u64 a0) {
    Unk_13a32c0(a0);
}

// 0x7101401290
void Unk_1401290(u64 a0) {
    reinterpret_cast<Unk_24374c8*>(a0 - 0x48)->vf_type();
}

// 0x71014012a0
void Unk_14012a0(u64 a0) {
    reinterpret_cast<Unk_24374c8*>(a0 - 0x50)->vf_type();
}
