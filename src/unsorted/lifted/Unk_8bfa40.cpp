// Scope: common
// Lifted from the original's instructions by tools/liftgen.py: placeholder
// types and names. Rename and move once the owning classes are known.
#include <types.h>

u8 Unk_1061800_call(void*, u64);
void Unk_104bf60(u64);
extern void* Unk_27d1048;
extern u64 Unk_24ba150;

// 0x71008bfa40
void Unk_8bfa40(void* a0, u32 a1, u64 a2) {
    if (a1 == 1) {
        if (Unk_1061800_call(Unk_27d1048, a2) <= 1) {
            Unk_104bf60(Unk_24ba150);
            return;
        }
        return;
    }
}
