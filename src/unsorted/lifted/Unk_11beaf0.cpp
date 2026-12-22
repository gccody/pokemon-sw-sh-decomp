// Scope: common
// Lifted from the original's instructions by tools/liftgen.py: placeholder
// types and names. Rename and move once the owning classes are known.
#include <types.h>

struct Unk_241fc68 {
    void vf1();
};

// 0x71011beaf0
void Unk_11beaf0(u64 a0) {
    reinterpret_cast<Unk_241fc68*>(a0 - 0x58)->Unk_241fc68::vf1();
}

// 0x71011beb00
void Unk_11beb00(u64 a0) {
    reinterpret_cast<Unk_241fc68*>(a0 - 0x60)->Unk_241fc68::vf1();
}
