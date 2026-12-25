// Scope: common
#include <types.h>

// 0x710105e3c0
bool Unk_105e3c0(void*, u16 value) {
    switch (value) {
        case 0:
        case 10000:
        case 20000:
        case 30000:
        case 40000:
        case 50000:
            return true;
        default:
            return false;
    }
}
