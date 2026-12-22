// Scope: common
// Lifted from the original's instructions by tools/liftgen.py: placeholder
// types and names. Rename and move once the owning classes are known.
#include <types.h>

struct Unk_23f0920 {
    void vf_type();
};
struct Unk_23f0bf0 {
    void vf_type();
};

// 0x7100dde560
void Unk_dde560(u64 a0) {
    reinterpret_cast<Unk_23f0920*>(a0 - 0x48)->vf_type();
}

// 0x7100dde570
void Unk_dde570(u64 a0) {
    reinterpret_cast<Unk_23f0920*>(a0 - 0x50)->vf_type();
}

// 0x7100de2160
void Unk_de2160(u64 a0) {
    reinterpret_cast<Unk_23f0bf0*>(a0 - 0x48)->vf_type();
}

// 0x7100de2170
void Unk_de2170(u64 a0) {
    reinterpret_cast<Unk_23f0bf0*>(a0 - 0x50)->vf_type();
}
