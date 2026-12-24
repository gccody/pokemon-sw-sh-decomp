// Scope: common
// Lifted from the original's instructions by tools/liftgen.py: placeholder
// types and names. Rename and move once the owning classes are known.
#include <types.h>

struct Unk_24067f8 {
    void vf23(u16);
};

// 0x71010045c0
void Unk_10045c0(u64 a0, u32 a1) {
    Unk_24067f8* self = reinterpret_cast<Unk_24067f8*>(reinterpret_cast<u8*>(a0) - 0x68);
    self->Unk_24067f8::vf23(static_cast<u16>(a1));
}
