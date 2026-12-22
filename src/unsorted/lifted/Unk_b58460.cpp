// Scope: common
// Lifted from the original's instructions by tools/liftgen.py: placeholder
// types and names. Rename and move once the owning classes are known.
#include <types.h>

extern u8 Unk_27d8700 __attribute__((visibility("hidden")));

// 0x7100b58460
u64 Unk_b58460() {
    return reinterpret_cast<u64>(&Unk_27d8700);
}
