// Scope: common
// Lifted from the original's instructions by tools/liftgen.py: placeholder
// types and names. Rename and move once the owning classes are known.
#include <types.h>

struct Unk_2445268 {
    void vf30(u32);
};

// 0x71014efae0
void Unk_14efae0(u64 a0, u32 a1) {
    reinterpret_cast<Unk_2445268*>(a0 - 0xa0)->Unk_2445268::vf30(a1);
}
