// Scope: common
// A battle event handler: a move's power (0x33) from how much of its HP the
// user has left, in 48ths. Placeholder names.
#include "unsorted/unk_82e410/Unk_890010.h"

struct Unk_86d760_Step {
    u16 field_0;  // up to this many 48ths
    u16 field_2;
};
static const Unk_86d760_Step Unk_86d760_Steps[6] = {
    {1, 200}, {4, 150}, {9, 100}, {16, 80}, {32, 40}, {48, 20},
};

// 0x710086d760
void Unk_86d760(void* self, u8 pokeId) {
    const Unk_819600_Self* flow = static_cast<const Unk_819600_Self*>(self);
    if (Unk_819600_call(static_cast<const Unk_819600*>(self), 3) != pokeId)
        return;
    Unk_7ee6b0* poke = Unk_8196d0(flow, pokeId);
    u32 left = Unk_7eef50(poke, 0xd) * 48;
    left /= Unk_7eef50(poke, 0xf);
    if (left == 0)
        left = 1;
    u32 i = 0;
    for (; i < 5; i++) {
        if (left <= Unk_86d760_Steps[i].field_0)
            break;
    }
    Unk_819640_call(static_cast<const Unk_819640*>(self), 0x33, Unk_86d760_Steps[i].field_2);
}
