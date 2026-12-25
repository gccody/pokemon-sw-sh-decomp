// Scope: common
#include <types.h>

extern const u32 Unk_1f23bc0[];

// 0x7100c20c10
u8 Unk_c20c10(const u32& kind) {
    switch (kind) {
        case 1:
            return 0;
        case 2:
            return 1;
        case 3:
            return 2;
        case 4:
            return 3;
        case 5:
            return 4;
        case 6:
            return 5;
        case 7:
            return 6;
        case 8:
            return 7;
        case 9:
            return 8;
        case 11:
            return 10;
        case 10:
            return 9;
        default:
            return 0;
    }
}

// 0x7100c20cb0
u32 Unk_c20cb0(const u32& kind, const u32& mode, const bool& flag3, const bool& flag10) {
    u32 next;
    u64 index;
    switch (kind) {
        case 1:
        default:
            index = 0;
            break;
        case 2:
            index = 1;
            break;
        case 3:
            index = 2;
            break;
        case 4:
            index = 3;
            break;
        case 5:
            index = 4;
            break;
        case 6:
            index = 5;
            break;
        case 7:
            index = 6;
            break;
        case 8:
            index = 7;
            break;
        case 9:
            index = 8;
            break;
        case 10:
            index = 9;
            break;
        case 11:
            index = 10;
            break;
    }
    if (index == 0) {
        next = 11;
        if (mode == 2 || !flag10)
            return Unk_c20cb0(next, mode, flag3, flag10);
        return next;
    }
    next = Unk_1f23bc0[index - 1];
    if (index == 4 && !flag3)
        return Unk_c20cb0(next, mode, flag3, flag10);
    return next;
}
