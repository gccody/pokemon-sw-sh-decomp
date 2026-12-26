// Scope: common
#include "gflib3/Unk_239a418.h"

class Unk_fa8f70_Part : public Unk_239a418 {
public:
    Unk_239a418_Ref<Unk_239a418> field_60;
};
PKMN_OFFSET_ASSERT(Unk_fa8f70_Part, field_60, 0x60);

struct Unk_fa8f70_Self {
    u8 _0[0x10];
    Unk_239a418* field_10;
    Unk_239a418* field_18;
    u64 field_20;
    u64 field_28;
};

Unk_239a418_Ref<Unk_fa8f70_Part> Unk_e7eb10(u64 owner, u32 index);
void Unk_67d450(Unk_239a418* player, u64* name, Unk_239a418* model);

// Keeps whose models these are, and starts both.
// 0x7100fa8f70
void Unk_fa8f70(void* a0, u64 owner, u64 other) {
    Unk_fa8f70_Self* self = static_cast<Unk_fa8f70_Self*>(a0);
    self->field_20 = owner;
    self->field_28 = other;
    {
        Unk_239a418_Ref<Unk_fa8f70_Part> part = Unk_e7eb10(self->field_20, 0);
        Unk_239a418_Ref<Unk_239a418> player(part.m_ptr->field_60);
        u64 name = 0x2473e0678aa4b35f;
        Unk_67d450(player.m_ptr, &name, self->field_10);
    }
    {
        Unk_239a418_Ref<Unk_fa8f70_Part> part = Unk_e7eb10(self->field_20, 0);
        Unk_239a418_Ref<Unk_239a418> player(part.m_ptr->field_60);
        u64 name = 0x2473e1678aa4b512;
        Unk_67d450(player.m_ptr, &name, self->field_18);
    }
}
