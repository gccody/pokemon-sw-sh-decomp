// Scope: common
// Lifted from the original's instructions by tools/liftgen.py: placeholder
// types and names. Rename and move once the owning classes are known.
#include <types.h>

struct Unk_2437950 {
    void vf13();
};

// 0x7101405700
void Unk_1405700(u64 a0) {
    reinterpret_cast<Unk_2437950*>(a0 - 0x48)->Unk_2437950::vf13();
}
