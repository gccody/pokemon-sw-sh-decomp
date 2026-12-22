// Scope: common
// Lifted from the original's instructions by tools/liftgen.py: placeholder
// types and names. Rename and move once the owning classes are known.
#include <types.h>

void* Unk_850640(void*, void*);
void Unk_850700(void*, void*);

// 0x7100850610
void Unk_850610(void* a0, void*, void* a2) {
    void** p2_ = static_cast<void**>(a2);
    Unk_850700(Unk_850640(a0, *p2_), *p2_);
}
