// Scope: common
// Lifted from the original's instructions by tools/liftgen.py: placeholder
// types and names. Rename and move once the owning classes are known.
#include <types.h>

extern const u32 Unk_1f2d954[] __attribute__((visibility("hidden")));

// 0x71011157c0
bool Unk_11157c0(u32 a0, u8 a1, u8 a2) {
    if (Unk_1f2d954[a1] == a0) {
        return true;
    }
    return Unk_1f2d954[a2] == a0;
}
