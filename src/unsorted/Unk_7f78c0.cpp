// Scope: common
#include <types.h>
u32 Unk_7f8c20(void*, u64);
extern void* Unk_27ced28 __attribute__((visibility("hidden")));

// 0x71007f78c0
u64 Unk_7f78c0(u32 a0, u8 a1) {
    switch (a0) {
        case 1:
        case 3:
        case 4:
        case 5:
            return static_cast<u8>(1 | a1 << 3);
        case 2: {
            u64 v0 = static_cast<u8>(2 | a1 << 3);
            u64 v1 = Unk_7f8c20(Unk_27ced28, 3);
            v1 = ((v1 << 8) + 0x200) & 0x3f00;
            return v0 | v1;
        }
        default:
            return static_cast<u8>(a1 << 3);
    }
}
