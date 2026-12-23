// Scope: common
// Lifted from the original's instructions by tools/liftgen.py: placeholder
// types and names. Rename and move once the owning classes are known.
#include <types.h>

u32* Unk_6a5230(void*);
extern u8 Unk_27f3838;
extern void* Unk_27f3830;
extern void* Unk_27f90d0 __attribute__((visibility("hidden")));
extern u16 Unk_27f90d8 __attribute__((visibility("hidden")));

// 0x71015d85b0
void Unk_15d85b0(u32 a0) {
    if (Unk_27f3838 != 0) {
        u32 v0 = *Unk_6a5230(Unk_27f3830);
        if (v0 != 0) {
            static_cast<u16*>(Unk_27f90d0)[v0] = a0;
            return;
        }
    }
    Unk_27f90d8 = a0;
}
