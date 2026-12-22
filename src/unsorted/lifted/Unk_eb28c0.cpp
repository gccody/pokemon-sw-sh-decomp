// Scope: common
// Lifted from the original's instructions by tools/liftgen.py: placeholder
// types and names. Rename and move once the owning classes are known.
#include <types.h>

struct Unk_23f5e10 {
    void vf_type();
};
struct Unk_23f70b8 {
    void vf_type();
};

// 0x7100eb28c0
void Unk_eb28c0(u64 a0) {
    reinterpret_cast<Unk_23f5e10*>(a0 - 0x48)->vf_type();
}

// 0x7100eb28d0
void Unk_eb28d0(u64 a0) {
    reinterpret_cast<Unk_23f5e10*>(a0 - 0x50)->vf_type();
}

// 0x7100ec9550
void Unk_ec9550(u64 a0) {
    reinterpret_cast<Unk_23f70b8*>(a0 - 0x48)->vf_type();
}

// 0x7100ec9560
void Unk_ec9560(u64 a0) {
    reinterpret_cast<Unk_23f70b8*>(a0 - 0x50)->vf_type();
}
