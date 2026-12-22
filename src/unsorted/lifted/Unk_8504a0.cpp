// Scope: common
// Lifted from the original's instructions by tools/liftgen.py: placeholder
// types and names. Rename and move once the owning classes are known.
#include <types.h>

// 0x71008504a0
void Unk_8504a0(void* a0, u8 a1, u16 a2, u8 a3, u8 a4) {
    u64* self = static_cast<u64*>(a0);
    u64 v0 = static_cast<u64>(static_cast<u32>(a1 << 4)) & 0x1f0 & 0xfffffffe0001ffff;
    *self = ((static_cast<u64>(a2) << 0x11 | v0) & 0xfffffffffffe01ff | static_cast<u64>(a3) << 9) &
                0xfffffe01ffffffff |
            static_cast<u64>(static_cast<u8>(static_cast<u64>(a4))) << 0x21 | 2;
}

// 0x71008504d0
void Unk_8504d0(void* a0, u8 a1, u8 a2) {
    u64* self = static_cast<u64*>(a0);
    *self = (static_cast<u64>(a1) & 7 & 7) << 9 | (static_cast<u64>(a2) & 7) << 0xc & -3585 | 3;
}
