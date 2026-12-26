// Scope: common
// Battle event handler: counts the Pokemon itself and the members of its party that can
// fight (at least one hit). Placeholder names.
#include "battle/battle_engine/Unk_7d30c0.h"
#include "unsorted/unk_82e410/Calls.h"

struct Unk_7fc2e0;
u8 Unk_7fc2e0_getField30(const Unk_7fc2e0*);
bool Unk_7ef580(Unk_7ee6b0*);
void* Unk_81bed0(const Unk_819600_Self* self, u8 pokeId);

static inline Unk_7ee6b0* Unk_874990_Find(const Unk_819600_Self* flow, u8 pokeId, u8 n) {
    Unk_7fc430_Party* party = static_cast<Unk_7fc430_Party*>(Unk_81bed0(flow, pokeId));
    const u8 count = Unk_7fc2e0_getField30(reinterpret_cast<const Unk_7fc2e0*>(party));
    if (n < count) {
        for (u32 i = 0; i < count; ++i) {
            Unk_7ee6b0* poke = static_cast<Unk_7ee6b0*>(Unk_7fc450(party, i));
            if (Unk_7ee6b0_getField7d(poke) == pokeId) {
                if (n == 0)
                    return poke;
                --n;
            } else if (Unk_7ef580(poke) && Unk_7ef6a0(poke) == 0) {
                if (n == 0)
                    return poke;
                --n;
            }
        }
    }
    return nullptr;
}

// 0x7100874990
void Unk_874990(void* self, u8 pokeId) {
    if (Unk_Value(self, 3) != pokeId)
        return;
    u32 count = 0;
    for (u32 i = 0; i < 6; ++i) {
        if (Unk_874990_Find(Unk_Flow(self), pokeId, i) != nullptr)
            ++count;
    }
    if (count == 0)
        count = 1;
    Unk_SetValue(self, 0x2d, count);
    Unk_SetWork(self, 0, 0);
}
