// Scope: common
// Lifted from the original's instructions by tools/liftgen.py: placeholder
// types and names. Rename and move once the owning classes are known.
#include <types.h>

struct Unk_7ee6b0;
struct Unk_7f0b80;
bool Unk_7f0b80_get(const Unk_7f0b80*);
bool Unk_7ef4c0(const Unk_7ee6b0*, u32);

// 0x7100855b30
bool Unk_855b30(const Unk_7ee6b0* a0) {
    if (Unk_7f0b80_get(reinterpret_cast<const Unk_7f0b80*>(a0))) {
        return true;
    }
    return Unk_7ef4c0(a0, 0x22);
}
