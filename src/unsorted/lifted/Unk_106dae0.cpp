// Scope: common
// Lifted from the original's instructions by tools/liftgen.py: placeholder
// types and names. Rename and move once the owning classes are known.
#include <types.h>

// 0x710106dae0
u64 Unk_106dae0(void* a0, void* a1) {
    u64* self = static_cast<u64*>(a0);
    u64* p1_ = static_cast<u64*>(a1);
    if (*p1_ << 3 < 0x40 || self == nullptr) {
        return 0;
    }
    return *self;
}
