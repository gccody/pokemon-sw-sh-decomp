// Scope: common
#include <types.h>

#include "gflib3/Unk_239a418.h"

struct Unk_14aaec0_Parts;
struct Unk_c49350_Place {
    f32 field_0;
    f32 field_4;
    f32 field_8;
};
struct Unk_14aad40_Result {
    u8 _0[0x30];
    Unk_c49350_Place field_30;
    u8 _3c[0x1c];
    u8 field_58_0 : 4;
    u8 field_58_4 : 1;
    u8 field_58_5 : 3;
};
PKMN_OFFSET_ASSERT(Unk_14aad40_Result, field_30, 0x30);
Unk_14aad40_Result* Unk_14aad40(const Unk_14aaec0_Parts* parts, const u64& key);
struct Unk_c49800_Tag {};
u64 Unk_c49800(Unk_c49800_Tag, u64 name);
u64 Unk_d25c50();
u64 Unk_e90870(void* table, void* name);

struct Unk_24ba5a8_Data {
    u8 _0[0x90];
    Unk_239a418_Ref<Unk_239a418> field_90;
};
extern Unk_24ba5a8_Data* Unk_24ba5a8;

struct Unk_c49350_Self {
    u8 _0[0x190];
    void* field_190;
    u8 _198[0x450];
    u64 field_5e8;
    u64 field_5f0;
};
PKMN_OFFSET_ASSERT(Unk_c49350_Self, field_5e8, 0x5e8);

// A place's name, hashed.
struct Unk_c49350_Name {
    u64 field_0;
};
inline Unk_14aad40_Result* Unk_Find(void* parts, u64 key) {
    return Unk_14aad40(static_cast<const Unk_14aaec0_Parts*>(parts), key);
}
inline Unk_14aad40_Result* Unk_PaneOf(void* parts, u64 place) {
    return Unk_Find(parts, Unk_c49800(Unk_c49800_Tag(), place));
}

// 0x7100c49350
void Unk_c49350(void* a0) {
    Unk_c49350_Self* self = static_cast<Unk_c49350_Self*>(a0);
    Unk_c49350_Name name = {0};
    name.field_0 = self->field_5f0 != 0xcbf29ce484222645 ? self->field_5f0 : Unk_d25c50();
    Unk_c49350_Name around;
    {
        const Unk_239a418_Ref<Unk_239a418> system(Unk_24ba5a8->field_90.m_ptr);
        around.field_0 = Unk_e90870(system.m_ptr, &name);
    }
    u64 place = (around.field_0 == 0xcbf29ce484222645 ? name : around).field_0;
    Unk_14aad40_Result* pane = Unk_PaneOf(self->field_190, place);
    if (pane == nullptr) {
        place = 0x19b5dc049d8cb3e;
        pane = Unk_PaneOf(self->field_190, place);
    }
    Unk_14aad40_Result* cursor = Unk_Find(self->field_190, 0x4f9df3c354ab690d);
    cursor->field_30 = pane->field_30;
    cursor->field_58_4 = 1;
    self->field_5e8 = place;
}
