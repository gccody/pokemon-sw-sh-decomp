// Scope: common
// Characteristic index. The seed selects the order in which tied stats are considered.
#include <types.h>

extern const u32 Unk_1f331cc[6] __attribute__((visibility("hidden")));
extern const u32 Unk_1f331e4[6][6] __attribute__((visibility("hidden")));

// 0x71013034f0 (Shield 0x7101303520)
u8 Unk_13034f0(u32 seed, u32 hp, u32 attack, u32 defense, u32 speed, u32 spAttack, u32 spDefense) {
    const u32 row = seed % 6;
    u8 best = 0;
    u32 stat = 0;
    for (u32 i = 0; i < 6; i++) {
        const u32 index = Unk_1f331e4[row][i];
        u8 value = 0;
        switch (Unk_1f331cc[index]) {
            case 0:
                value = hp;
                break;
            case 1:
                value = attack;
                break;
            case 2:
                value = defense;
                break;
            case 3:
                value = speed;
                break;
            case 4:
                value = spAttack;
                break;
            case 5:
                value = spDefense;
                break;
        }
        if (best < value) {
            stat = index;
            best = value;
        }
    }
    // Each stat has five descriptions.
    return stat * 5 + best % 5;
}
