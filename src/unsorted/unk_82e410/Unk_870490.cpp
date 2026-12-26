// Scope: common
// Battle event handler: raises one stat of the target, picked at random among those that
// can go up, by two stages. Placeholder names.
#include "unsorted/unk_82e410/Calls.h"

// 0x7100870490
void Unk_870490(void* self, u8 pokeId) {
    static const u8 kStats[] = {1, 2, 5, 3, 4, 6, 7};
    if (Unk_Value(self, 3) != pokeId)
        return;
    const u8 target = Unk_Value(self, 6);
    const Unk_7ee6b0* poke = Unk_Poke(self, target);
    u8 count = 0;
    for (u32 i = 0; i < 7; ++i) {
        if (Unk_7f0c00(poke, kStats[i], 2))
            ++count;
    }
    if (count == 0)
        return;
    u8 pick = Unk_7f7690(count);
    u32 stat = 0;
    for (u32 i = 0; i < 7; ++i) {
        if (Unk_7f0c00(poke, kStats[i], 2)) {
            if (pick == 0) {
                stat = kStats[i];
                break;
            }
            --pick;
        }
    }
    if (stat == 0)
        return;
    Unk_84a910_Arg arg;
    arg.field_0 = pokeId;
    arg.field_2 = target;
    arg.field_1 = 1;
    arg.field_8 = stat;
    arg.field_c = 2;
    arg.field_16 = 0;
    arg.field_17 = 1;
    arg.field_1a = 1;
    if (Unk_819df0(Unk_Flow(self), arg))
        Unk_SetValue(self, 0x78, 1);
}
