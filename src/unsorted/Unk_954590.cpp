// Scope: common
#include <types.h>

#include "battle/battle_scene/Unk_ed32d0.h"

u32 Unk_c58d20(u32 id);
Unk_ed32d0_Settings Unk_c5ab30(void* self, u32 id);

class Unk_954590_Object : public Unk_239a418 {
public:
    u8 _60[0x18];
    u32 field_78;
};
PKMN_OFFSET_ASSERT(Unk_954590_Object, field_78, 0x78);
struct Unk_954590_Owner {
    u8 _0[0x3e8];
    Unk_239a418_Ref<Unk_954590_Object> field_3e8;
};
PKMN_OFFSET_ASSERT(Unk_954590_Owner, field_3e8, 0x3e8);
struct Unk_954590_Self {
    u8 _0[0x1e18];
    Unk_954590_Owner* field_1e18;
};
PKMN_OFFSET_ASSERT(Unk_954590_Self, field_1e18, 0x1e18);

// 0x7100954590
Unk_ed32d0_Settings Unk_954590(void* a0) {
    Unk_954590_Self* self = static_cast<Unk_954590_Self*>(a0);
    Unk_239a418_Ref<Unk_954590_Object> object(self->field_1e18->field_3e8.m_ptr);
    Unk_239a418_Ref<Unk_954590_Object> v0(self->field_1e18->field_3e8.m_ptr);
    return Unk_c5ab30(object.m_ptr, Unk_c58d20(v0.m_ptr->field_78));
}

// Gives an environment the values that go with the scene's place.
// 0x71009547c0
void Unk_9547c0(void* self, void* ref) {
    auto* env = static_cast<Unk_239a418_Ref<Unk_ed32d0_Env>*>(ref);
    Unk_ed32d0_Settings settings = env->m_ptr->Get();
    Unk_ed32d0_Settings from = Unk_954590(self);
    settings.field_68 = from.field_68;
    settings.field_6c = from.field_6c;
    settings.field_4c = from.field_4c;
    settings.field_50 = from.field_50;
    settings.field_54 = from.field_54;
    settings.field_60 = from.field_60;
    settings.field_64 = from.field_64;
    settings.field_58 = from.field_58;
    settings.field_5c = from.field_5c;
    settings.field_74 = from.field_74;
    settings.field_70 = from.field_70;
    settings.field_80 = from.field_80;
    env->m_ptr->Set(settings);
}
