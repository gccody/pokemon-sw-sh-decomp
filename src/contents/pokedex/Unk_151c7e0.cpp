// Scope: common
//
// The Pokedex app: the list of the species that are registered.
#include <string.h>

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

// A list of the app's own (src/unsorted/virtual/Unk_14c4b80.cpp): species with a form and whether
// it's the female one.
class Unk_2444020 : public Unk_239a418 {
public:
    u64 vf6();
};
struct Unk_14dbb10_Key {
    u32 field_0;
    u16 field_4;
    bool field_6;
};
struct Unk_14dbb10_Self;
Unk_14dbb10_Key Unk_14dbb10(const Unk_14dbb10_Self* self, u64 index);

bool Unk_1379a10(u64 dex, u32 species);
bool Unk_13794f0(Unk_2432ae0* dex, u32 species, u32* sex, u8* arg3, u16* form, u32* arg5, u8* arg6);

struct Unk_151c7e0_Self {
    u8 _0[0x80];
    const Unk_14b9630* field_80;
    Unk_239a418_Ref<Unk_2444020> field_88;  // the app's own lists
    Unk_239a418_Ref<Unk_2444020> field_90;
    Unk_239a418_Ref<Unk_2444020> field_98;
    Unk_239a418_Ref<Unk_2444020> field_a0;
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

void Unk_151c7e0(void* a0);
void Unk_151c900(Unk_151c7e0_Self* self, const Unk_239a418_Ref<Unk_2444020>& list);

// 0x710151c670: the species of a list: all of them, the registered ones or one of the app's own.
void Unk_151c670(Unk_151c7e0_Self* self, u32 kind) {
    memset(self->field_a8, 0, sizeof(self->field_a8));
    switch (kind) {
        case 0: {
            Unk_2432ae0* dex = Unk_239a418_Ref<Unk_2432ae0>(Unk_24ba4e0->field_1f8).m_ptr;
            u32 count = Unk_12fa520(dex->Unk_1379eb0());
            for (u32 i = 0; i < count; ++i)
                self->field_a8[i] = Unk_12fa530(i + 1);
            break;
        }
        case 1:
            Unk_151c7e0(self);
            break;
        case 2:
            Unk_151c900(self, Unk_239a418_Ref<Unk_2444020>(self->field_88));
            break;
        case 3:
            Unk_151c900(self, Unk_239a418_Ref<Unk_2444020>(self->field_90));
            break;
        case 4:
            Unk_151c900(self, Unk_239a418_Ref<Unk_2444020>(self->field_98));
            break;
        case 5:
            Unk_151c900(self, Unk_239a418_Ref<Unk_2444020>(self->field_a0));
            break;
    }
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

// 0x710151c900: the registered species of a list, those shown in the form it has.
void Unk_151c900(Unk_151c7e0_Self* self, const Unk_239a418_Ref<Unk_2444020>& list) {
    Unk_2432ae0* dex = Unk_239a418_Ref<Unk_2432ae0>(Unk_24ba4e0->field_1f8).m_ptr;
    s64 i = 0;
    for (u32 count = 0; static_cast<s64>(list.m_ptr->vf6()) > i; ++i) {
        Unk_14dbb10_Key key = Unk_14dbb10(reinterpret_cast<const Unk_14dbb10_Self*>(list.m_ptr), i);
        if (Unk_12fa520(key.field_0) == 0 || !Unk_1379a10(reinterpret_cast<u64>(dex), key.field_0))
            continue;
        u32 sex;
        u16 form;
        u32 arg5;
        u8 arg3;
        u8 female;
        if (!Unk_13794f0(dex, key.field_0, &sex, &arg3, &form, &arg5, &female))
            continue;
        if (female && !dex->Unk_1379f90(key.field_0))
            continue;
        if (key.field_4 != form || key.field_6 != female)
            continue;
        if (count == 400)
            break;
        self->field_a8[count++] = key.field_0;
    }
}
