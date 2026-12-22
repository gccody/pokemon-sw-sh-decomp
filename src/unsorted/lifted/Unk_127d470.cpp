// Scope: common
// Lifted from the original's instructions by tools/liftgen.py: placeholder
// types and names. Rename and move once the owning classes are known.
#include <types.h>

// 0x710127d470
void Unk_127d470(void* a0, void* a1) {
    u32* self = static_cast<u32*>(a0);
    u32** p1_ = static_cast<u32**>(a1);
    u32* p0 = *p1_;
    u32 v0 = *self;
    *p0 = v0;
}
