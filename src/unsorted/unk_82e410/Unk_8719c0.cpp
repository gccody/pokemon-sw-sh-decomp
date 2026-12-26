// Scope: common
// Battle event handler: takes up to four uses off the last move of the target.
// Placeholder names.
#include "unsorted/unk_82e410/Calls.h"

bool Unk_819c40(const Unk_819600_Self* self, const Unk_8561f0_Arg& arg);

// 0x71008719c0
void Unk_8719c0(void* self, u8 pokeId) {
    if (Unk_Value(self, 3) != pokeId)
        return;
    const u8 target = Unk_Value(self, 6);
    const Unk_7ee6b0* poke = Unk_Poke(self, target);
    const u32 move = Unk_7f2540_getField350(reinterpret_cast<const Unk_7f2540*>(poke));
    const u8 slot = Unk_7f0540(poke, move);
    if (slot == 4)
        return;
    u8 count = Unk_7f0130(poke, slot);
    if (count > 4)
        count = 4;
    if (!count)
        return;
    Unk_8561f0_Arg arg;
    arg.field_0 = target;
    arg.field_2 = count;
    arg.field_1 = slot;
    Unk_SetMessage(arg.field_8, 2, 0x360);
    Unk_AddValue(arg.field_8, target);
    Unk_AddValue(arg.field_8, move);
    Unk_AddValue(arg.field_8, count);
    if (Unk_819c40(Unk_Flow(self), arg))
        Unk_SetValue(self, 0x78, 1);
}
