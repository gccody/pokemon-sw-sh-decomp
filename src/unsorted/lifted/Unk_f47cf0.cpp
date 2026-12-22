// Scope: common
// Lifted from the original's instructions by tools/liftgen.py: placeholder
// types and names. Rename and move once the owning classes are known.
#include <types.h>

struct Unk_23fda38 {
    void vf16(void*, u64);
};

// 0x7100f47cf0
void Unk_f47cf0(u64 a0, void* a1, u64 a2) {
    reinterpret_cast<Unk_23fda38*>(a0 - 0x88)->Unk_23fda38::vf16(a1, a2);
}
