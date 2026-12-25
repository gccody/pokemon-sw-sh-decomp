// Scope: common
#include <types.h>

#include "battle/battle_scene/Unk_23c4ef0_Owner.h"
#include "gflib3/Unk_239a418.h"
u8 Unk_981b70(Unk_23c4ef0_Poke*);

// 0x7100950e60
bool Unk_950e60(void* a0) {
    Unk_23c4ef0_Owner* self = static_cast<Unk_23c4ef0_Owner*>(a0);
    for (u32 i = 0; i < 7; ++i) {
        Unk_239a418_Ref<Unk_23c4ef0_Poke> poke = self->field_548[i];
        if (poke.m_ptr != nullptr && poke.m_ptr->vf50() && Unk_981b70(poke.m_ptr) != 0)
            return true;
    }
    return false;
}
