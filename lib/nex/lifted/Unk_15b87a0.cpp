// Scope: common
// Lifted from the original's instructions by tools/liftgen.py: placeholder
// types and names. Rename and move once the owning classes are known.
#include <types.h>

struct Unk_15bbc10;
u32 Unk_15b87f0(const Unk_15bbc10*);

// 0x71015b87a0
u32 Unk_15b87a0(void* a0) {
    u32* self = static_cast<u32*>(a0);
    u32 r0 = Unk_15b87f0(reinterpret_cast<const Unk_15bbc10*>(self));
    if (r0 != 0) {
        if (static_cast<s32>(r0) < 0) {
            return 0x15fde20;
        }
        u32 v0 = ((*self & 0x7ff0000) == 0x720000 ? 0x1600530 : 0x15fde20) + r0;
        return v0;
    }
    return r0;
}
