// Scope: common
#include <types.h>
struct Unk_2432ba8 {
    u8 Unk_137b970();
};

// 0x71012fa4d0
u8 Unk_12fa4d0(void* a0) {
    u8 r0 = static_cast<Unk_2432ba8*>(a0)->Unk_137b970();
    return static_cast<u8>(r0) > 7 ? 0x64 : r0 + (r0 << 2) + 0x14;
}
