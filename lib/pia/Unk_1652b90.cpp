// Scope: common
#include <types.h>
extern const u64 Unk_1f3f240[] __attribute__((visibility("hidden")));
extern u8 Unk_27f9ce8;

static inline s64 Unk_Index(s32 a0) {
    switch (a0) {
    case 2: return 0;
    case 3: return 14;
    case 4: return 19;
    case 5: return 2;
    case 6: return 15;
    case 7: return 1;
    case 8: return 17;
    case 9: return 18;
    case 10: return 5;
    case 11: return 20;
    case 12: return 21;
    case 13: return 22;
    case 14: return 3;
    case 15: return 6;
    case 16: return 11;
    case 17: return 23;
    case 18: return 10;
    case 19: return 12;
    case 20: return 24;
    case 21: return 4;
    case 22: return 16;
    case 23: return 7;
    case 24: return 8;
    case 25: return 9;
    case 26: return 13;
    default: return 25;
    }
}

// 0x7101652b90
u64 Unk_1652b90(s32 a0) {
    return reinterpret_cast<u64*>(&Unk_27f9ce8)[Unk_Index(a0)];
}
