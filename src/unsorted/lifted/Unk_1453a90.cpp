// Scope: common
// Lifted from the original's instructions by tools/liftgen.py: placeholder
// types and names. Rename and move once the owning classes are known.
#include <types.h>

struct Unk_1453a90_Object;

// 0x7101453a90
void Unk_1453a90(Unk_1453a90_Object* a0) {
    for (u64 i = 0; i < 0x118; ++i)
        reinterpret_cast<u8*>(a0)[i] = 0;
}
