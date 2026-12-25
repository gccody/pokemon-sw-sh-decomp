// Scope: common
// Lifted from the original's instructions by tools/liftgen.py: placeholder
// types and names. Rename and move once the owning classes are known.
#include <types.h>

void Unk_120a7b0(void*, u16);

// 0x710120aa10
void Unk_120aa10(u64 a0, u32 a1) {
    void* self = reinterpret_cast<u8*>(a0) - 0x78;
    Unk_120a7b0(self, static_cast<u16>(a1));
}
