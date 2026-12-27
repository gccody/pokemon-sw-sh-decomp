// Scope: common
// Keeps the six places that the chooser picks for the team. Placeholder names: rename once the
// classes are known.
#include <types.h>

#include "gflib3/Unk_239a418.h"

struct Unk_8de8b0_Places {
    s8 field_0[6];
};
PKMN_SIZE_ASSERT(Unk_8de8b0_Places, 0x6);
Unk_8de8b0_Places Unk_8de8b0(void* self, void* team);

struct Unk_8d0d70_Team {
    void Unk_SetPlace(u32 index, s8 place) { field_84[index] = place; }
    u8 _0[8];
    Unk_239a418_Ref<Unk_239a418> field_8;
    u8 _10[0x84 - 0x10];
    s8 field_84[6];
};
PKMN_OFFSET_ASSERT(Unk_8d0d70_Team, field_8, 0x8);
PKMN_OFFSET_ASSERT(Unk_8d0d70_Team, field_84, 0x84);
struct Unk_8d0d70_Self {
    u8 _0[0x60];
    Unk_8d0d70_Team* field_60;
    u8 _68[0x78 - 0x68];
    u64 field_78[1];  // the chooser
};
PKMN_OFFSET_ASSERT(Unk_8d0d70_Self, field_60, 0x60);
PKMN_OFFSET_ASSERT(Unk_8d0d70_Self, field_78, 0x78);

static inline Unk_8de8b0_Places Unk_8d0d70_PlacesOf(u64* chooser,
                                                    Unk_239a418_Ref<Unk_239a418> team) {
    return Unk_8de8b0(chooser, &team);
}

// 0x71008d0d70
void Unk_8d0d70(void* a0) {
    Unk_8d0d70_Self* self = static_cast<Unk_8d0d70_Self*>(a0);
    const Unk_8de8b0_Places places = Unk_8d0d70_PlacesOf(self->field_78, self->field_60->field_8);
    for (u32 i = 0; i < 6; ++i)
        self->field_60->Unk_SetPlace(i, places.field_0[i]);
}
