// Scope: common
// Lifted from the original's instructions by tools/liftgen.py: placeholder
// types and names. Rename and move once the owning classes are known.
#include <types.h>

template <u32 N>
struct Unk_Block {
    u32 words[N / 4];
};
struct Unk_106f340_S0 {
    u64 _0[0x3];
};

// 0x710106f340
Unk_106f340_S0 Unk_106f340(void* a0) {
    Unk_106f340_S0 result;
    *reinterpret_cast<Unk_Block<0x1c>*>(&result) = *static_cast<Unk_Block<0x1c>*>(a0);
    return result;
}
