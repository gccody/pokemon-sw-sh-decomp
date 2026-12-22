// Scope: common
// Lifted from the original's instructions by tools/liftgen.py: placeholder
// types and names. Rename and move once the owning classes are known.
#include <types.h>

struct Unk_23d3560 {
    void vf16(void*, u64);
};
struct Unk_23d3750 {
    void vf_type();
};

// 0x7100bb4460
void Unk_bb4460(u64 a0, void* a1, u64 a2) {
    reinterpret_cast<Unk_23d3560*>(a0 - 0x1a0)->Unk_23d3560::vf16(a1, a2);
}

// 0x7100bb5e30
void Unk_bb5e30(u64 a0) {
    reinterpret_cast<Unk_23d3750*>(a0 - 0x48)->vf_type();
}

// 0x7100bb5e40
void Unk_bb5e40(u64 a0) {
    reinterpret_cast<Unk_23d3750*>(a0 - 0x50)->vf_type();
}
