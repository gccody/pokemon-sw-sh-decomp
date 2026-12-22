// Scope: common
// Lifted from the original's instructions by tools/liftgen.py: placeholder
// types and names. Rename and move once the owning classes are known.
#include <types.h>

template <u32 N>
struct Unk_Block {
    u32 words[N / 4];
};

// 0x7100803c80
void Unk_803c80(void* a0, void* a1) {
    *static_cast<Unk_Block<0x24>*>(a0) = *static_cast<Unk_Block<0x24>*>(a1);
}

// 0x7100803cb0
void Unk_803cb0(void* a0, void* a1) {
    *static_cast<Unk_Block<0x24>*>(a0) = *static_cast<Unk_Block<0x24>*>(a1);
}

// 0x7100803ce0
void Unk_803ce0(void* a0, void* a1) {
    *static_cast<Unk_Block<0x24>*>(a0) = *static_cast<Unk_Block<0x24>*>(a1);
}
