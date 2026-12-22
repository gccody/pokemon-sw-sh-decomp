// Scope: common
// Lifted from the original's instructions by tools/liftgen.py: placeholder
// types and names. Rename and move once the owning classes are known.
#include <types.h>

// 0x71011f7960
void Unk_11f7960(void* a0, void* a1) {
    u64* self = static_cast<u64*>(a0);
    u64** p1_ = static_cast<u64**>(a1);
    u64* p0 = *p1_;
    u64 v0 = *self;
    *p0 = v0;
}
