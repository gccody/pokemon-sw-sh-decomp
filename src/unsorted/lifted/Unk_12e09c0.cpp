// Scope: common
// Lifted from the original's instructions by tools/liftgen.py: placeholder
// types and names. Rename and move once the owning classes are known.
#include <types.h>

template <u32 N>
struct Unk_Block {
    u32 words[N / 4];
};

// 0x71012e09c0
void Unk_12e09c0(void* a0, void* a1) {
    *static_cast<Unk_Block<0x4c>*>(a0) = *static_cast<Unk_Block<0x4c>*>(a1);
}
