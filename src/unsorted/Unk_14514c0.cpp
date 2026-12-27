// Scope: common
// The answers offered about two Pokémon, each with whether it can be picked.
// Placeholder names: rename once the class is known.
#include <types.h>

#include "gflib3/Unk_239a418.h"

bool Unk_144f230(void*, void*);
bool Unk_767950(void*, u32);
struct Unk_2432540 {
    bool Unk_136b5e0(void* object);
};
struct Unk_24ba4e0_Data {
    u8 _0[0x1e8];
    Unk_239a418_Ref<Unk_239a418> field_1e8;
};
PKMN_OFFSET_ASSERT(Unk_24ba4e0_Data, field_1e8, 0x1e8);
extern Unk_24ba4e0_Data* Unk_24ba4e0;

struct Unk_14514c0_List {
    bool Unk_Has(Unk_239a418_Ref<Unk_239a418> pokemon) { return Unk_144f230(this, &pokemon); }

    u8 field_0[4];
};
PKMN_SIZE_ASSERT(Unk_14514c0_List, 0x4);

struct Unk_14514c0_Self {
    bool Unk_HasFirst() {
        return field_a0 != 0 && reinterpret_cast<Unk_14514c0_List*>(field_a4)->Unk_Has(field_90);
    }
    bool Unk_IsKept() {
        Unk_239a418_Ref<Unk_239a418> save(Unk_24ba4e0->field_1e8);
        return reinterpret_cast<Unk_2432540*>(save.m_ptr)->Unk_136b5e0(field_98.m_ptr);
    }
    bool Unk_IsSecondKept() { return field_a0 != 0 && Unk_IsKept(); }

    u8 _0[0x90];
    Unk_239a418_Ref<Unk_239a418> field_90;
    Unk_239a418_Ref<Unk_239a418> field_98;
    u32 field_a0;
    u8 field_a4[4];
};
PKMN_OFFSET_ASSERT(Unk_14514c0_Self, field_90, 0x90);
PKMN_OFFSET_ASSERT(Unk_14514c0_Self, field_98, 0x98);
PKMN_OFFSET_ASSERT(Unk_14514c0_Self, field_a0, 0xa0);
PKMN_OFFSET_ASSERT(Unk_14514c0_Self, field_a4, 0xa4);

struct Unk_14514c0_Choice {
    void Unk_Set(u32 id, bool enabled) {
        field_0 = id;
        field_4 = enabled;
    }

    u32 field_0;
    bool field_4;
};
PKMN_SIZE_ASSERT(Unk_14514c0_Choice, 0x8);
struct Unk_14514c0_Params {
    u8 _0[0x320];
    Unk_14514c0_Choice field_320[4];
};
PKMN_OFFSET_ASSERT(Unk_14514c0_Params, field_320, 0x320);

// 0x71014514c0
void Unk_14514c0(void* a0, void* a1) {
    Unk_14514c0_Self* self = static_cast<Unk_14514c0_Self*>(a0);
    Unk_14514c0_Params* params = static_cast<Unk_14514c0_Params*>(a1);
    params->field_320[0].Unk_Set(self->Unk_HasFirst() ? 0x3eb : 0x3ea, true);
    params->field_320[1].Unk_Set(self->Unk_IsSecondKept() ? 0x3ed : 0x3ec, true);
    params->field_320[2].Unk_Set(0x3ee, !Unk_767950(self->field_90.m_ptr, 2));
    params->field_320[3].Unk_Set(0x3ef, !Unk_767950(self->field_98.m_ptr, 2));
}
