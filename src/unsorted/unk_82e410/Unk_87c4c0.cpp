// Scope: common
// Battle event handler: takes the raised stat stages of the target. Placeholder names.
#include "unsorted/unk_82e410/Calls.h"

struct Unk_863ab0_Arg;
void Unk_81aa40(const Unk_819600_Self*, const Unk_856990_Arg&);
void Unk_819ef0(const Unk_819600_Self*, const Unk_863ab0_Arg&);

struct Unk_863ab0_Arg {
    u8 field_0;
};
PKMN_OFFSET_ASSERT(Unk_863ab0_Arg, field_0, 0x0);

// 0x710087c4c0
void Unk_87c4c0(void* self, u8 pokeId) {
    static const u32 kStats[] = {1, 2, 3, 4, 5, 6, 7};
    const u32 user = Unk_Value(self, 3);
    if (user != pokeId)
        return;
    if (Unk_Value(self, 5) == 0)
        return;
    const u8 target = Unk_Value(self, 6);
    Unk_7ee6b0* poke = Unk_Poke(self, target);
    s32 stages[7];
    for (u32 i = 0; i < 7; ++i)
        stages[i] = s32(Unk_7eef50(poke, kStats[i])) - 6;
    bool any = false;
    for (u32 i = 0; i < 7; ++i) {
        if (stages[i] > 0) {
            any = true;
            break;
        }
    }
    if (!any)
        return;
    if (!Unk_7f0b70_check(reinterpret_cast<const Unk_7f0b70*>(Unk_Poke(self, pokeId)))) {
        Unk_856990_Arg arg;
        arg.field_0 = 0x77;
        arg.field_2 = Unk_8198c0(Unk_Flow(self), pokeId);
        arg.field_3 = Unk_8198c0(Unk_Flow(self), target);
        arg.field_7 = 1;
        Unk_81aa40(Unk_Flow(self), arg);
    }
    {
        Unk_863ab0_Arg arg;
        arg.field_0 = target;
        Unk_819ef0(Unk_Flow(self), arg);
    }
    {
        Unk_840b50_Arg arg;
        arg.field_0 = pokeId;
        Unk_SetMessage(arg.field_4, 2, 0x78e);
        Unk_AddValue(arg.field_4, user);
        Unk_81a030(Unk_Flow(self), arg);
    }
    for (u32 i = 0; i < 7; ++i) {
        if (stages[i] > 0) {
            Unk_84a910_Arg arg;
            arg.field_0 = pokeId;
            arg.field_2 = pokeId;
            arg.field_1 = 1;
            arg.field_8 = kStats[i];
            arg.field_c = stages[i];
            arg.field_17 = 1;
            Unk_819df0(Unk_Flow(self), arg);
        }
    }
}
