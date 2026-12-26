// Scope: common
// Lifted from the original's instructions by tools/liftgen.py: placeholder
// types and names. Rename and move once the owning classes are known.
#include <types.h>

void Unk_f95be0(void*, u64, bool, const void*);

// 0x7100f96160
void Unk_f96160(u64 a0, u64 a1, u64 a2, u64 a3) {
    bool v0 = *reinterpret_cast<bool*>(a2);
    void* p0 = *reinterpret_cast<void**>(a0);
    Unk_f95be0(p0, a1, v0, reinterpret_cast<void*>(a3));
}
