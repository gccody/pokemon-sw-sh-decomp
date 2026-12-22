// Scope: common
// Lifted from the original's instructions by tools/liftgen.py: placeholder
// types and names. Rename and move once the owning classes are known.
#include <types.h>

extern u8 Unk_27e3668;

// 0x7101047170
u64 Unk_1047170(u64) {
    return reinterpret_cast<u64>(&Unk_27e3668) + 8;
}
