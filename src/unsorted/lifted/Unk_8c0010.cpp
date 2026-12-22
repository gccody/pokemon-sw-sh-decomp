// Scope: common
// Lifted from the original's instructions by tools/liftgen.py: placeholder
// types and names. Rename and move once the owning classes are known.
#include <types.h>

void Unk_8bff20(void*);

// 0x71008c0010
void Unk_8c0010(void* a0) {
    Unk_8bff20(a0);
    operator delete(a0);
}
