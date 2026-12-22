// Scope: common
// Lifted from the original's instructions by tools/liftgen.py: placeholder
// types and names. Rename and move once the owning classes are known.
#include <types.h>

extern u8 Unk_27f9ce8;
extern u32 Unk_2456bb8;

// 0x7101652bd0
u64 Unk_1652bd0() {
    return reinterpret_cast<u64*>(&Unk_27f9ce8)[Unk_2456bb8];
}
