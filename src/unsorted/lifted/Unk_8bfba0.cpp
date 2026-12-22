// Scope: common
// Lifted from the original's instructions by tools/liftgen.py: placeholder
// types and names. Rename and move once the owning classes are known.
#include <types.h>

struct Unk_23baa08 {
    void vf1();
};

// 0x71008bfba0
void Unk_8bfba0(u64 a0) {
    reinterpret_cast<Unk_23baa08*>(a0 - 0x58)->Unk_23baa08::vf1();
}

// 0x71008bfbb0
void Unk_8bfbb0(u64 a0) {
    reinterpret_cast<Unk_23baa08*>(a0 - 0x60)->Unk_23baa08::vf1();
}
