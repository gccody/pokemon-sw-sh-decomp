// Scope: common
// Whether everything a battle's view system waits for is done. Placeholder
// names: rename once the classes are known.
#include <types.h>

#include "battle/battle_scene/Unk_23c4ef0_Owner.h"

bool Unk_97e740(Unk_23c4ef0_Poke*);
bool Unk_9af430(void*);
bool Unk_98ca60(void*);

struct Unk_949fb0_Self {
    u8 _0[0x548];
    Unk_239a418_Ref<Unk_23c4ef0_Poke> field_548[7];
    Unk_239a418_Ref<Unk_23c4ef0_Poke> field_580[7];
    u8 _5b8[0x920 - 0x5b8];
    void* field_920;
    u8 _928[0xb98 - 0x928];
    bool field_b98;
    void* field_ba0[5];
    void* field_bc8;
    void* field_bd0;
    void* field_bd8;
};
PKMN_OFFSET_ASSERT(Unk_949fb0_Self, field_580, 0x580);
PKMN_OFFSET_ASSERT(Unk_949fb0_Self, field_ba0, 0xba0);
PKMN_OFFSET_ASSERT(Unk_949fb0_Self, field_bd8, 0xbd8);

static inline bool Unk_Busy(Unk_949fb0_Self* self) {
    for (u32 i = 0; i < 7; ++i) {
        if (!Unk_97e740(self->field_580[i].m_ptr))
            return true;
    }
    for (u32 i = 0; i < 7; ++i) {
        if (!Unk_97e740(self->field_548[i].m_ptr))
            return true;
    }
    if (self->field_920 != nullptr && !Unk_9af430(self->field_920))
        return true;
    if (self->field_b98) {
        for (u32 i = 0; i < 5; ++i) {
            if (self->field_ba0[i] != nullptr && !Unk_98ca60(self->field_ba0[i]))
                return true;
        }
        self->field_b98 = false;
    }
    if (self->field_bd0 != nullptr && !Unk_98ca60(self->field_bd0))
        return true;
    if (self->field_bd8 != nullptr && !Unk_98ca60(self->field_bd8))
        return true;
    return false;
}
// Asked the other way round and turned here: this function leaves in one place
// with false and in one with true, which returning from it directly doesn't.
// 0x7100949fb0
bool Unk_949fb0(void* a0) {
    Unk_949fb0_Self* self = static_cast<Unk_949fb0_Self*>(a0);
    return !Unk_Busy(self);
}
