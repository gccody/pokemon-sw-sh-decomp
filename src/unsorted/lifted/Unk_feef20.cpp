// Scope: common
// Lifted from the original's instructions by tools/liftgen.py: placeholder
// types and names. Rename and move once the owning classes are known.
#include <types.h>

struct Unk_2405ed0 {
    void vf2();
};

// 0x7100feef20
void Unk_feef20(u64 a0) {
    reinterpret_cast<Unk_2405ed0*>(a0 - 0x50)->Unk_2405ed0::vf2();
}

// 0x7100feef30
void Unk_feef30(u64 a0) {
    reinterpret_cast<Unk_2405ed0*>(a0 - 0x58)->Unk_2405ed0::vf2();
}
