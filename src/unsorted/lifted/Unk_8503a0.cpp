// Scope: common
// Lifted from the original's instructions by tools/liftgen.py: placeholder
// types and names. Rename and move once the owning classes are known.
#include <types.h>

// 0x71008503a0
void Unk_8503a0(void* a0, u8 a1, u32 a2, u8 a3, u32 a4, u32 a5) {
    u64* self = static_cast<u64*>(a0);
    s32 v0 = a1 << 4;
    u32 v1 = a2;
    u32 v2 = static_cast<u16>(v1);
    *self = ((static_cast<u64>(static_cast<u32>(a3 << 9)) & 0x1e00 |
              (static_cast<u64>(static_cast<u32>(v0)) & 0x1f0 | static_cast<u64>(v2 << 0xd))) &
                 0xfffffffeffffffff |
             static_cast<u64>(a4 & 1) << 0x20) &
                0xfffffffdffffffff |
            static_cast<u64>(a5 & 1) << 0x21 | 1;
}
