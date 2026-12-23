// Scope: common
// Lifted from the original's instructions by tools/liftgen.py: placeholder
// types and names. Rename and move once the owning classes are known.
#include <types.h>

template <u32 N>
struct Unk_Stride {
    u8 _0[N];
};
void Unk_1354070(u64, u32);

// 0x7101354050
void Unk_1354050(u64 a0, u32 a1, u32 a2) {
    reinterpret_cast<u16*>(
        reinterpret_cast<u8*>(static_cast<Unk_Stride<0xc>*>(reinterpret_cast<void*>(a0)) + a1) +
        0x524)[a2] = -1;
    Unk_1354070(a0, a1);
}
