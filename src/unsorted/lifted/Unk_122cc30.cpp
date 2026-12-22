// Scope: common
// Lifted from the original's instructions by tools/liftgen.py: placeholder
// types and names. Rename and move once the owning classes are known.
#include <types.h>

struct Unk_619060_0;
void Unk_619060(Unk_619060_0*, bool, const u64&);

// 0x710122cc30
void Unk_122cc30(void* a0, u64, void* a2) {
    u8** self = static_cast<u8**>(a0);
    void** p2_ = static_cast<void**>(a2);
    Unk_619060(static_cast<Unk_619060_0*>(*p2_), **self == 0, 0);
}
