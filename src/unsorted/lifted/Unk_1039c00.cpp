// Scope: common
// Lifted from the original's instructions by tools/liftgen.py: placeholder
// types and names. Rename and move once the owning classes are known.
#include <types.h>

struct Unk_240a028 {
    void vf3(u16);
};

// 0x7101039c00
void Unk_1039c00(u64 a0, u32 a1) {
    Unk_240a028* self = reinterpret_cast<Unk_240a028*>(reinterpret_cast<u8*>(a0) - 0x8);
    self->Unk_240a028::vf3(static_cast<u16>(a1));
}
