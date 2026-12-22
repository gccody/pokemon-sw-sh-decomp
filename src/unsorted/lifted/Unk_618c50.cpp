// Scope: common
// Lifted from the original's instructions by tools/liftgen.py: placeholder
// types and names. Rename and move once the owning classes are known.
#include <types.h>

struct Unk_239ca40 {
    void vf13(void*);
};

// 0x7100618c50
void Unk_618c50(u64 a0, void* a1) {
    reinterpret_cast<Unk_239ca40*>(a0 - 0x48)->Unk_239ca40::vf13(a1);
}
