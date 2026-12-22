// Scope: common
// Lifted from the original's instructions by tools/liftgen.py: placeholder
// types and names. Rename and move once the owning classes are known.
#include <types.h>

struct Unk_2441f08 {
    ~Unk_2441f08();
};

// 0x71014b5b60
void Unk_14b5b60(u64 a0) {
    reinterpret_cast<Unk_2441f08*>(a0 - 0x50)->~Unk_2441f08();
}
