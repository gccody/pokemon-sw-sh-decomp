// Scope: common
//
// Two of the battle scene's functions: a number over one side's Pokemon, the highest. Placeholder
// names: rename once the classes are known.
#include "battle/battle_scene/Unk_23c4ef0_Owner.h"

u8 Unk_981b70(Unk_23c4ef0_Poke*);

// 0x7100950ca0
u8 Unk_950ca0(Unk_23c4ef0_Owner* self, u32 side, bool all) {
    u32 count = 1;
    switch (self->vf267()) {
        case 1:
            count = 2;
            break;
        case 2:
            if (side == 1)
                count = 1;
            else
                count = 4;
            break;
    }
    u8 highest = 0;
    bool found = false;
    for (u32 i = 0; i < count; i++) {
        Unk_239a418_Ref<Unk_23c4ef0_Poke> poke = self->GetPoke(i * 2 | (side == 1));
        if (poke.m_ptr != nullptr && poke.m_ptr->vf50() && (all || !Unk_981b70(poke.m_ptr))) {
            u8 value = poke.m_ptr->vf67();
            if (value >= highest)
                highest = value;
            found = true;
        }
    }
    return found ? highest : 1;
}
