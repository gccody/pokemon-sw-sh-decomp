// Scope: common
// Lifted from the original's instructions by tools/liftgen.py: placeholder
// types and names. Rename and move once the owning classes are known.
#include <types.h>

struct Unk_2401e68 {
    void vf_type();
};

// 0x7100f9f560
void Unk_f9f560(u64 a0) {
    reinterpret_cast<Unk_2401e68*>(a0 - 0x48)->vf_type();
}

// 0x7100f9f570
void Unk_f9f570(u64 a0) {
    reinterpret_cast<Unk_2401e68*>(a0 - 0x50)->vf_type();
}
