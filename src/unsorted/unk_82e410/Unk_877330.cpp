// Scope: common
// A battle event handler. Placeholder names.
#include "unsorted/unk_82e410/Unk_8798c0.h"

// Pokemon ids: how many, then the ids.
struct Unk_852610_Arg {
    u8 field_0;
    u8 field_1[5];
};
void Unk_819e70(const Unk_819600_Self* self, const Unk_852610_Arg& arg);

// 0x7100877330
void Unk_877330(void* self, u8 pokeId) {
    const Unk_819600_Self* flow = static_cast<const Unk_819600_Self*>(self);
    if (Unk_819600_call(static_cast<const Unk_819600*>(self), 3) != pokeId)
        return;
    if (Unk_819600_call(static_cast<const Unk_819600*>(self), 0x4d) != 0)
        return;
    u8 target = Unk_819600_call(static_cast<const Unk_819600*>(self), 4);
    {
        Unk_852610_Arg arg = {};
        arg.field_0 = 1;
        arg.field_1[0] = target;
        Unk_819e70(flow, arg);
    }
    Unk_840b50_Arg arg;
    arg.field_0 = pokeId;
    Unk_803d20_set(reinterpret_cast<Unk_803d20*>(&arg.field_4), 2, 0x10c);
    Unk_803d60(&arg.field_4, target);
    Unk_81a030(flow, arg);
}
