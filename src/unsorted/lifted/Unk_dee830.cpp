// Scope: common
// Lifted from the original's instructions by tools/liftgen.py: placeholder
// types and names. Rename and move once the owning classes are known.
#include <types.h>

// 0x7100dee830
void Unk_dee830(void* a0, void* a1) {
    u64* self = static_cast<u64*>(a0);
    u64* p1_ = static_cast<u64*>(a1);
    reinterpret_cast<void (*)(u64, void*)>(*self)(*p1_, p1_);
}
