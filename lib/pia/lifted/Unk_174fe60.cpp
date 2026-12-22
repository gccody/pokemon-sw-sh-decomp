// Scope: common
// Lifted from the original's instructions by tools/liftgen.py: placeholder
// types and names. Rename and move once the owning classes are known.
#include <types.h>

extern "C" void free(void*);

// 0x710174fe60
void Unk_174fe60(void* a0) {
    free(a0);
}
