// Scope: common
// Lifted from the original's instructions by tools/liftgen.py: placeholder
// types and names. Rename and move once the owning classes are known.
#include <types.h>

struct Unk_239a720 {
    void vf_type();
};

// 0x71005e8d40
void Unk_5e8d40(u64 a0) {
    reinterpret_cast<Unk_239a720*>(a0 - 0x48)->vf_type();
}

// 0x71005e8d50
void Unk_5e8d50(u64 a0) {
    reinterpret_cast<Unk_239a720*>(a0 - 0x50)->vf_type();
}
