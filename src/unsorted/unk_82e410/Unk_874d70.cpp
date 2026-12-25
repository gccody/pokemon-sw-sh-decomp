// Scope: common
// A battle event handler. Placeholder names.
#include "battle/battle_engine/Unk_7fc210.h"
#include "unsorted/unk_82e410/Unk_8798c0.h"

struct Unk_7fc2e0;
void* Unk_81bed0(const Unk_819600_Self* self, u8 pokeId);
u8 Unk_7fc2e0_getField30(const Unk_7fc2e0* self);
u8 Unk_7ee6b0_getField7d(const Unk_7ee6b0* self);
bool Unk_7ef580(Unk_7ee6b0* self);
u32 Unk_7ef6a0(const Unk_7ee6b0* self);

// The `nth` Pokemon of the party that takes part: the user itself, or one that
// can fight and has no status.
inline Unk_7ee6b0* Unk_874d70_Nth(Unk_7fc430_Party* party, u8 pokeId, u8 nth) {
    u32 count = Unk_7fc2e0_getField30(reinterpret_cast<const Unk_7fc2e0*>(party));
    if (nth >= count)
        return nullptr;
    for (u32 i = 0; i < count; ++i) {
        Unk_7ee6b0* poke = Unk_7fc450(party, i);
        if (Unk_7ee6b0_getField7d(poke) == pokeId || (Unk_7ef580(poke) && Unk_7ef6a0(poke) == 0)) {
            if (nth == 0)
                return poke;
            --nth;
        }
    }
    return nullptr;
}

// 0x7100874d70
void Unk_874d70(void* self, u8 pokeId) {
    const Unk_819600_Self* flow = static_cast<const Unk_819600_Self*>(self);
    if (Unk_819600_call(static_cast<const Unk_819600*>(self), 3) != pokeId)
        return;
    s32 hit = Unk_8196a0_call(static_cast<const Unk_8196a0*>(self), 0);
    Unk_7ee6b0* poke =
        Unk_874d70_Nth(static_cast<Unk_7fc430_Party*>(Unk_81bed0(flow, pokeId)), pokeId, hit);
    if (poke == nullptr)
        poke = Unk_8196d0(flow, pokeId);
    Unk_8196b0_call(static_cast<const Unk_8196b0*>(self), 0, hit > 4 ? 0 : hit + 1);
    Unk_819640_call(static_cast<const Unk_819640*>(self), 0x33, Unk_7eef50(poke, 0x18) / 10 + 5);
}
