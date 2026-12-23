// Scope: common
#include <types.h>
// 0x71017835b0
bool Unk_17835b0(u32 code) {
    if ((code & 0xffffff00) == 0x2000) {
        switch (code) {
            case 0x200b:
            case 0x200e:
            case 0x200f:
            case 0x202a:
            case 0x202b:
            case 0x202c:
            case 0x202d:
            case 0x202e:
            case 0x2060:
                return false;
        }
        if (code >= 0x2066 && code <= 0x2069) {
            return false;
        }
    }
    return true;
}
