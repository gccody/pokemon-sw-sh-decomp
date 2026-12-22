// Scope: common
// Lifted from the original's instructions by tools/liftgen.py: placeholder
// types and names. Rename and move once the owning classes are known.
#include <types.h>

template <u32 N>
struct Unk_Stride {
    u8 _0[N];
};
extern u8 Unk_1f23390 __attribute__((visibility("hidden")));

// 0x7100b70e30
u64 Unk_b70e30(u8 a0, u32 a1) {
    u64 v0 = static_cast<u8>(static_cast<u64>(a0 < 2 ? a0 : 0));
    u32 v1 = a1 > 3 ? 0 : a1;
    return reinterpret_cast<u64*>(reinterpret_cast<Unk_Stride<0x20>*>(&Unk_1f23390) + v0)[v1];
}
