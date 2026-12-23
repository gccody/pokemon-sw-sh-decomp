// Scope: common
// Lifted from the original's instructions by tools/liftgen.py: placeholder
// types and names. Rename and move once the owning classes are known.
#include <types.h>

bool Unk_84a520(void*, void*, u32, u32);
u32 Unk_7f7ae0_call(u16, u32);

// 0x7100849860
u32 Unk_849860(void* a0, void* a1, u32 a2) {
    return Unk_84a520(a0, a1, Unk_7f7ae0_call(static_cast<u16>(a2), 0x43), 0);
}
