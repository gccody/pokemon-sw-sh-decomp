// Scope: common
// Turns the rank of 0x71007f9ac0 into what 0x71007f9e20 takes.
// Placeholder names.
#include <types.h>

s32 Unk_7f9ac0(u32 kind, u8 a1, u8 a2);
u32 Unk_7f9e20(u32 kind, u8 a1, u32 a2, u32 a3);

static inline u32 Unk_7f9c70_Convert(u32 kind, s32 rank) {
    static const u8 kFirst[] = {0, 1, 2, 2, 2};
    static const u8 kSecond[] = {0, 1, 0, 1, 2};
    const u8* table;
    switch (kind) {
        case 0:
            if (rank > 4)
                return 0;
            table = kFirst;
            break;
        case 1:
            if (rank > 4)
                return 0;
            table = kSecond;
            break;
        case 2:
            if (rank > 4)
                return 0;
            return rank == 4 ? 0 : 4;
        default:
            return 0;
    }
    return table[u32(rank)] == 0;
}

// 0x71007f9c70
u32 Unk_7f9c70(u32 kind, u8 a1, u8 a2, u32 a3) {
    return Unk_7f9e20(kind, a1, Unk_7f9c70_Convert(kind, Unk_7f9ac0(kind, a1, a2)), a3);
}
