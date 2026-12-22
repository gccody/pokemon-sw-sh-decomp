// Scope: common
// Lifted from the original's instructions by tools/liftgen.py: placeholder
// types and names. Rename and move once the owning classes are known.
#include <types.h>

extern u8 Unk_27deca8 __attribute__((visibility("hidden")));

// 0x7100de6a20
u64 Unk_de6a20() {
    return reinterpret_cast<u64>(&Unk_27deca8);
}
