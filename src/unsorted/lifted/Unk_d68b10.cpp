// Scope: common
// Lifted from the original's instructions by tools/liftgen.py: placeholder
// types and names. Rename and move once the owning classes are known.
#include <types.h>

void Unk_c826b0(void*, void*, bool);

// 0x7100d68b10
void Unk_d68b10(void* a0, void* a1, bool a2) {
    Unk_c826b0(a0, a1, (a2 & 1) != 0);
}
