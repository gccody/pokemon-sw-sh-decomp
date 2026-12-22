// Scope: common
// Lifted from the original's instructions by tools/liftgen.py: placeholder
// types and names. Rename and move once the owning classes are known.
#include <types.h>

extern u8 Unk_27d8850 __attribute__((visibility("hidden")));

// 0x7100b839f0
u64 Unk_b839f0() {
    return reinterpret_cast<u64>(&Unk_27d8850);
}
