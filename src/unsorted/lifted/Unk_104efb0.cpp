// Scope: common
// Lifted from the original's instructions by tools/liftgen.py: placeholder
// types and names. Rename and move once the owning classes are known.
#include <types.h>

struct Unk_240b368 {
    void vf1();
};

// 0x710104efb0
void Unk_104efb0(u64 a0) {
    reinterpret_cast<Unk_240b368*>(a0 - 0x58)->Unk_240b368::vf1();
}

// 0x710104efc0
void Unk_104efc0(u64 a0) {
    reinterpret_cast<Unk_240b368*>(a0 - 0x60)->Unk_240b368::vf1();
}
