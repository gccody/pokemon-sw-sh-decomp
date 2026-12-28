// Scope: common
//
// Whether one of a side's Pokémon passes 0x7100981b70. Placeholder names: rename once the
// classes are known.
#include "battle/battle_scene/Unk_23c4ef0_Owner.h"

u8 Unk_981b70(Unk_23c4ef0_Poke*);

// 0x7100951350
bool Unk_951350(Unk_23c4ef0_Owner* self, bool side) {
    bool found = false;
    for (u32 i = 0; i < 7; ++i) {
        Unk_239a418_Ref<Unk_23c4ef0_Poke> poke = self->field_548[i];
        if (poke.m_ptr != nullptr && poke.m_ptr->vf50() && Unk_981b70(poke.m_ptr))
            found |= self->vf231(i) == side;
    }
    return found;
}
