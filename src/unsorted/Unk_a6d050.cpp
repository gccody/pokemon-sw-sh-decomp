// Scope: common
#include <types.h>

// 0x7100a6d050
bool Unk_a6d050(void*, u32 a1) {
    switch (a1) {
        case 0:
        case 2:
        case 4:
        case 6:
            return true;
        default:
            return false;
    }
}
