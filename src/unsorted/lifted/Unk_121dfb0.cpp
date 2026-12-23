// Scope: common
// Lifted from the original's instructions by tools/liftgen.py: placeholder
// types and names. Rename and move once the owning classes are known.
#include <types.h>

struct Unk_2423fd0 {
    void vf12(u64);
    void vf13();
};

// 0x710121dfb0
void Unk_121dfb0(u64 a0, u64 a1) {
    Unk_2423fd0* self = reinterpret_cast<Unk_2423fd0*>(reinterpret_cast<u8*>(a0) - 0x78);
    self->Unk_2423fd0::vf12(a1);
}

// 0x710121e0f0
void Unk_121e0f0(u64 a0) {
    Unk_2423fd0* self = reinterpret_cast<Unk_2423fd0*>(reinterpret_cast<u8*>(a0) - 0x78);
    self->Unk_2423fd0::vf13();
}
