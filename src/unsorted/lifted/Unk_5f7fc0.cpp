// Scope: common
// Lifted from the original's instructions by tools/liftgen.py: placeholder
// types and names. Rename and move once the owning classes are known.
#include <types.h>

struct Unk_239b0e0 {
    void vf3();
};

// 0x71005f7fc0
void Unk_5f7fc0(u64 a0) {
    reinterpret_cast<Unk_239b0e0*>(a0 - 0x48)->Unk_239b0e0::vf3();
}
