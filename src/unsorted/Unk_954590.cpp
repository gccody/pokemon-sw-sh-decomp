// Scope: common
#include <types.h>

#include "gflib3/Unk_239a418.h"

u32 Unk_c58d20(u32 id);
Unk_239a418_Ref<Unk_239a418> Unk_c5ab30(void* self, u32 id);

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
Unk_239a418_Ref<Unk_239a418> Unk_954590(void* a0) {
    Unk_954590_Self* self = static_cast<Unk_954590_Self*>(a0);
    Unk_239a418_Ref<Unk_954590_Object> object(self->field_1e18->field_3e8.m_ptr);
    Unk_239a418_Ref<Unk_954590_Object> v0(self->field_1e18->field_3e8.m_ptr);
    return Unk_c5ab30(object.m_ptr, Unk_c58d20(v0.m_ptr->field_78));
}
