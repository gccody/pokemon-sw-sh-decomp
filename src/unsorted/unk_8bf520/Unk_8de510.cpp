// Scope: common
// A team against its regulation's lists of species: whether it has what the
// regulation asks for, and which of its places are for them
// (Unk_8de510.h). Placeholder names: rename once the classes are known.
#include "unsorted/unk_8bf520/Unk_8de510.h"

u16 Unk_762940_call(const Unk_762940* pokemon);  // its form

inline u16 Unk_8de510_Form(Unk_239a418* pokemon) {
    return Unk_762940_call(reinterpret_cast<const Unk_762940*>(pokemon));
}

// Whether the team's Pokemon is of a species and form (0xff: any).
inline bool Unk_8de510_IsOf(const Unk_8de510_TeamRef& team, u8 index, u16 species, u8 form) {
    Unk_8de510_PokemonRef pokemon(team.m_ptr->vf10(index));
    if (Unk_8de510_IsEgg(pokemon.m_ptr))
        return false;
    const u32 ownSpecies = Unk_8de510_Species(pokemon.m_ptr);
    const u8 ownForm = Unk_8de510_Form(pokemon.m_ptr);
    if (ownSpecies == species && (form == 0xff || form == ownForm))
        return true;
    return false;
}

// 0x71008de510: whether the team has all of the first list's species and one
// of the second's.
bool Unk_8de510(void* a0, void* a1) {
    Unk_8de510_Self* self = static_cast<Unk_8de510_Self*>(a0);
    Unk_8de510_TeamRef& team = *static_cast<Unk_8de510_TeamRef*>(a1);
    bool result = true;
    for (u8 i = 0; i < 9; ++i) {
        const u16 species = Unk_8e0e30(self->field_10, i);
        const u8 form = Unk_8e0e70(self->field_10, i);
        if (species == 0)
            continue;
        bool found = false;
        for (u8 j = 0; j < Unk_8de510_Count(team); ++j) {
            if (Unk_8de510_IsOf(team, j, species, form)) {
                found = true;
                break;
            }
        }
        if (!found) {
            result = false;
            break;
        }
    }
    bool any = false;
    u8 count = 0;
    for (u8 i = 0; i < 9; ++i) {
        const u16 species = Unk_8e0eb0(self->field_10, i);
        const u8 form = Unk_8e0ef0(self->field_10, i);
        if (species == 0)
            continue;
        any = true;
        for (u8 j = 0; j < Unk_8de510_Count(team); ++j) {
            if (Unk_8de510_IsOf(team, j, species, form))
                ++count;
        }
    }
    if (any && count == 0)
        result = false;
    return result;
}

// Six places of the team (-1: none).
struct Unk_8de8b0_Places {
    bool Unk_Has(u32 place) const {
        for (u32 i = 0; i < 6; ++i) {
            if (field_0[i] == place)
                return true;
        }
        return false;
    }
    void Unk_Add(u32 place) {
        if (Unk_Has(place))
            return;
        for (u32 i = 0; i < 6; ++i) {
            if (field_0[i] == -1) {
                field_0[i] = place;
                return;
            }
        }
    }

    s8 field_0[6];
};
PKMN_SIZE_ASSERT(Unk_8de8b0_Places, 0x6);

// 0x71008de8b0: the places of the Pokemon of a list's species, then of the
// others, as many as the regulation takes.
Unk_8de8b0_Places Unk_8de8b0(void* a0, void* a1) {
    Unk_8de510_Self* self = static_cast<Unk_8de510_Self*>(a0);
    const Unk_8de510_TeamRef& team = *static_cast<const Unk_8de510_TeamRef*>(a1);
    Unk_8de8b0_Places places = {-1, -1, -1, -1, -1, -1};
    if (self->field_10 == nullptr)
        return places;
    if (self->Unk_Number(0xb) != 0) {
        for (u32 i = 0; i < 9; ++i) {
            const u16 species = Unk_8e0eb0(self->field_10, i);
            const u32 form = Unk_8e0ef0(self->field_10, i);
            for (u32 j = 0; j < Unk_8de510_Count(team); ++j) {
                Unk_239a418* pokemon = team.m_ptr->vf11(j);
                if (pokemon == nullptr || Unk_8de510_IsEgg(pokemon))
                    continue;
                if (Unk_8de510_Species(pokemon) != species || form != Unk_8de510_Form(pokemon))
                    continue;
                places.Unk_Add(j);
            }
        }
    } else {
        for (u32 i = 0; i < 9; ++i) {
            const u16 species = Unk_8e0e30(self->field_10, i);
            const u32 form = Unk_8e0e70(self->field_10, i);
            for (u32 j = 0; j < Unk_8de510_Count(team); ++j) {
                Unk_239a418* pokemon = team.m_ptr->vf11(j);
                if (pokemon == nullptr || Unk_8de510_IsEgg(pokemon))
                    continue;
                if (Unk_8de510_Species(pokemon) != species || form != Unk_8de510_Form(pokemon))
                    continue;
                places.Unk_Add(j);
            }
        }
    }
    self->Unk_Number(2);
    const u32 most = self->Unk_Number(3);
    Unk_8de510_Count(team);
    for (u32 i = 0; i < Unk_8de510_Count(team); ++i) {
        Unk_239a418* pokemon = team.m_ptr->vf11(i);
        if (pokemon == nullptr || Unk_8de510_IsEgg(pokemon))
            continue;
        places.Unk_Add(i);
    }
    for (u32 i = most; i < 6; ++i)
        places.field_0[i] = -1;
    return places;
}
