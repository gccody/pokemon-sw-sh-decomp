// Scope: common
// Lifted from the original's instructions by tools/liftgen.py: placeholder
// types and names. Rename and move once the owning classes are known.
#include <types.h>

struct Unk_7c56e0;
bool Unk_7c56e0_check(const Unk_7c56e0*, u32);

// 0x71007e7b50
bool Unk_7e7b50(void* a0) {
    if (Unk_7c56e0_check(static_cast<const Unk_7c56e0*>(a0), 0x800)) {
        return true;
    }
    if (Unk_7c56e0_check(static_cast<const Unk_7c56e0*>(a0), 0x1000)) {
        return true;
    }
    return Unk_7c56e0_check(static_cast<const Unk_7c56e0*>(a0), 0x40000);
}
