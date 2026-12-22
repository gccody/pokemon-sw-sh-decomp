// Scope: common
// Lifted from the original's instructions by tools/liftgen.py: placeholder
// types and names. Rename and move once the owning classes are known.
#include <types.h>

struct Unk_2408598 {
    void vf8();
};

// 0x710101fa20
void Unk_101fa20(u64 a0) {
    reinterpret_cast<Unk_2408598*>(a0 - 0x50)->Unk_2408598::vf8();
}

// 0x710101fa30
void Unk_101fa30(u64 a0) {
    reinterpret_cast<Unk_2408598*>(a0 - 0x58)->Unk_2408598::vf8();
}
