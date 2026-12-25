// Scope: common
#include <types.h>
struct Unk_819600;
struct Unk_819660;
u32 Unk_819600_call(const Unk_819600*, u32);
void Unk_819660_call(const Unk_819660*, u32, u32);

// 0x710088c4a0
void Unk_88c4a0(void* a0, u8 a1) {
    if (Unk_819600_call(static_cast<const Unk_819600*>(a0), 3) == a1) {
        switch (Unk_819600_call(static_cast<const Unk_819600*>(a0), 0x12)) {
            case 0x160:
            case 0x18c:
            case 0x18f:
            case 0x196:
            case 0x26a:
                Unk_819660_call(static_cast<const Unk_819660*>(a0), 0x34, 0x1800);
                break;
        }
    }
}
