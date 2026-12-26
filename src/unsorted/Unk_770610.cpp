// Scope: common
// A Pokémon's size (its height or its weight).
// Placeholder names: rename once the classes are known.
#include "gflib3/Unk_Random128.h"

u32 Unk_7693e0(u32 count);

// A number below `count`: of the generator, or of the program's when there is none.
inline u32 Unk_770610_Below(Unk_Random128* random, u32 count) {
    if (random != nullptr)
        return std::uniform_int_distribution<u32>(0, count - 1)(*random);
    return Unk_7693e0(count);
}

// 0x7100770610: `size`, or one drawn for the values from 0x100: any, the smallest, small, middle,
// large and the largest.
u16 Unk_770610(s16 size, Unk_Random128* random) {
    if (size < 0x100)
        return size;
    switch (size) {
        case 0x100: {
            const u32 value = Unk_770610_Below(random, 0x81);
            return value + Unk_770610_Below(random, 0x80);
        }
        case 0x101:
            return Unk_770610_Below(random, 0x10);
        case 0x102:
            return Unk_770610_Below(random, 0x20) + 0x10;
        case 0x103:
            return Unk_770610_Below(random, 0xa0) + 0x30;
        case 0x104:
            return Unk_770610_Below(random, 0x20) + 0xd0;
        case 0x105:
            return Unk_770610_Below(random, 0x10) + 0xf0;
        default:
            return 0x80;
    }
}
