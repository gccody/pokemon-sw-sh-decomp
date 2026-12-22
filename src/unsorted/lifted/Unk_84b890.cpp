// Scope: common
// Lifted from the original's instructions by tools/liftgen.py: placeholder
// types and names. Rename and move once the owning classes are known.
#include <types.h>

struct Unk_7cafc0;
struct Unk_7eef40;
u32 Unk_7eef40_getField70(const Unk_7eef40*);
bool Unk_7cafc0_call(const Unk_7cafc0*, u32);

// 0x710084b890
bool Unk_84b890(void* a0) {
    switch (static_cast<u16>(Unk_7eef40_getField70(static_cast<const Unk_7eef40*>(a0)) - 0x319)) {
        case 0:
        case 1:
        case 2:
        case 3:
        case 4:
        case 5:
        case 6:
        case 0xa:
        case 0xb:
        case 0xc:
        case 0xd:
            return true;
        default:
            return false;
    }
}

// 0x710084b8d0
bool Unk_84b8d0(void* a0, u32 a1) {
    if (!Unk_7cafc0_call(static_cast<const Unk_7cafc0*>(a0), a1)) {
        switch (a1) {
            case 0x319:
            case 0x31a:
            case 0x31b:
            case 0x31c:
            case 0x31d:
            case 0x31e:
            case 0x31f:
            case 0x323:
            case 0x324:
            case 0x325:
            case 0x326:
                return true;
            default:
                return false;
        }
    }
    return false;
}
