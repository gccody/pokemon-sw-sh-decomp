// Scope: common
// Lifted from the original's instructions by tools/liftgen.py: placeholder
// types and names. Rename and move once the owning classes are known.
#include <types.h>

struct Unk_7c58b0;
struct Unk_7ca1c0;
u32 Unk_7ca1c0_getField150(const Unk_7ca1c0*);
bool Unk_7fc190(u32);
u32 Unk_7c58b0_get(const Unk_7c58b0*);

// 0x71008c9a20
bool Unk_8c9a20(void* a0) {
    if (Unk_7fc190(Unk_7ca1c0_getField150(static_cast<const Unk_7ca1c0*>(a0)))) {
        return Unk_7c58b0_get(static_cast<const Unk_7c58b0*>(a0)) == 3;
    }
    return false;
}
