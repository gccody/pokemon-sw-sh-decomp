// Scope: common
//
// The Pokedex app: the list of the species that are registered.
#include "battle/battle_engine/Unk_1379600.h"
#include "contents/pokedex/Unk_dex.h"

// The save data's Pokedex.
struct Unk_24ba4e0_Type {
    u8 _0[0x1f8];
    Unk_239a418_Ref<Unk_2432ae0> field_1f8;
};
PKMN_OFFSET_ASSERT(Unk_24ba4e0_Type, field_1f8, 0x1f8);
extern Unk_24ba4e0_Type* Unk_24ba4e0;

// The app's list of species to show first: how many, and one of them.
struct Unk_14b9630;
u32 Unk_14b9630_get(const Unk_14b9630* self);
u32 Unk_14b9600(const Unk_14b9630* self, u32 index);

struct Unk_151c7e0_Self {
    u8 _0[0x80];
    const Unk_14b9630* field_80;
    u8 _88[0x20];
    u32 field_a8[400];
};
PKMN_OFFSET_ASSERT(Unk_151c7e0_Self, field_80, 0x80);
PKMN_OFFSET_ASSERT(Unk_151c7e0_Self, field_a8, 0xa8);

// Lists the registered species, in the Pokedex's order.
inline void Unk_ListRegistered(Unk_2432ae0* dex, u32* next) {
    for (u32 number = 1; number <= 400; ++number) {
        u32 species = Unk_12fa530(number);
        if (dex->Unk_1379b90(species))
            *next++ = species;
    }
}

// Swaps a species with the one at `first`. Whether it's listed after that.
inline bool Unk_MoveTo(Unk_151c7e0_Self* self, u32 species, s32 first) {
    for (s32 i = first; i < 400; ++i) {
        if (self->field_a8[i] == 0)
            return false;
        if (self->field_a8[i] == species) {
            self->field_a8[i] = self->field_a8[first];
            self->field_a8[first] = species;
            return true;
        }
    }
    return false;
}

// 0x710151c7e0: the registered species, those of the app's list first.
void Unk_151c7e0(void* a0) {
    Unk_151c7e0_Self* self = static_cast<Unk_151c7e0_Self*>(a0);
    Unk_2432ae0* dex = Unk_239a418_Ref<Unk_2432ae0>(Unk_24ba4e0->field_1f8).m_ptr;
    Unk_ListRegistered(dex, self->field_a8);
    s32 first = 0;
    for (u32 i = 0; i < Unk_14b9630_get(self->field_80); ++i) {
        u32 species = Unk_14b9600(self->field_80, i);
        if (Unk_MoveTo(self, species, first))
            ++first;
    }
}
