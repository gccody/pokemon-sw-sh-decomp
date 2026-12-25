// Scope: common
// A battle event handler: refuses (0x27) a move that can only be used once all
// the Pokemon's others have been. Placeholder names.
#include "unsorted/unk_82e410/Unk_8798c0.h"

struct Unk_7efe00;
u8 Unk_7efe00_getField33c(const Unk_7efe00* self);
u32 Unk_7efef0(void* poke, u8 index);
bool Unk_7eff30(const Unk_7ee6b0* poke, u8 index);

// 0x710086baa0
void Unk_86baa0(void* self, u8 pokeId) {
    const Unk_819600_Self* flow = static_cast<const Unk_819600_Self*>(self);
    if (Unk_819600_call(static_cast<const Unk_819600*>(self), 2) != pokeId)
        return;
    Unk_7ee6b0* poke = Unk_8196d0(flow, pokeId);
    u8 count = Unk_7efe00_getField33c(reinterpret_cast<const Unk_7efe00*>(poke));
    u8 used = 0;
    u8 found = 0;
    for (u8 i = 0; i < count; i++) {
        if (Unk_7efef0(poke, i) == 0x183)
            found = 1;
        else if (Unk_7eff30(poke, i))
            used++;
    }
    if (count < 2 || !found || used < count - 1)
        Unk_819650_call(static_cast<const Unk_819650*>(self), 0x27);
}
