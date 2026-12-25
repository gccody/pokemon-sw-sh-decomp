// Scope: common
// What is wrong with a team under a regulation (Unk_8de510.h): its banned
// Pokemon, items and moves, and the species or items it has twice.
// Placeholder names: rename once the classes are known.
#include "unsorted/unk_8bf520/Unk_8de510.h"

u32 Unk_762940_call(const Unk_762940* pokemon);  // its form

inline u32 Unk_8df8a0_Form(Unk_239a418* pokemon) {
    return Unk_762940_call(reinterpret_cast<const Unk_762940*>(pokemon));
}

// What the checks tell: one flag for each rule, then the species or items and
// the team's places that break it.
struct Unk_8df130_Result {
    u8 _0[0x3];
    bool field_3;
    bool field_4;
    bool field_5;
    bool field_6;
    bool field_7;
    bool field_8;
    bool field_9;
    bool field_a;
    u32 field_c[6];
    u16 field_24[6];
    u32 field_30[6];
    u32 field_48[6];
    u32 field_60[6];
    u16 field_78[6];
    u32 field_84[6];
    bool field_9c[6];
    bool field_a2[6];
    bool field_a8[6];
    bool field_ae[6];
    bool field_b4[6];
};
PKMN_OFFSET_ASSERT(Unk_8df130_Result, field_c, 0xc);
PKMN_OFFSET_ASSERT(Unk_8df130_Result, field_60, 0x60);
PKMN_OFFSET_ASSERT(Unk_8df130_Result, field_84, 0x84);
PKMN_OFFSET_ASSERT(Unk_8df130_Result, field_b4, 0xb4);

u32 Unk_8df8a0(void* a0, const Unk_8de510_PokemonRef& pokemon);

// 0x71008df130
bool Unk_8df130(void* a0, void* a1, Unk_8df130_Result* result) {
    Unk_8de510_Self* self = static_cast<Unk_8de510_Self*>(a0);
    Unk_8de510_TeamRef& team = *static_cast<Unk_8de510_TeamRef*>(a1);
    bool ok = true;
    u8 count48 = 0;
    u8 countC = 0;
    u8 count84 = 0;
    u8 count24 = 0;
    u8 count30 = 0;
    for (u8 i = 0; i < Unk_8de510_Count(team); ++i) {
        Unk_8de510_PokemonRef pokemon(team.m_ptr->vf10(i));
        if (Unk_8de510_IsEgg(pokemon.m_ptr))
            continue;
        const u32 flags = Unk_8df8a0(self, Unk_8de510_PokemonRef(pokemon));
        if (flags & 1) {
            ok = false;
            continue;
        }
        const u32 species = Unk_8de510_Species(pokemon.m_ptr);
        const u16 item = Unk_8de510_Item(pokemon.m_ptr);
        if (flags == 0)
            continue;
        if (flags & 0x10) {
            result->field_6 = true;
            result->field_48[count48++] = species;
            result->field_ae[i] = true;
        }
        if (flags & 4) {
            result->field_4 = true;
            result->field_c[countC++] = species;
            result->field_9c[i] = true;
        }
        if (flags & 0x1000) {
            result->field_a = true;
            result->field_84[count84++] = species;
            result->field_b4[i] = true;
        }
        if (flags & 8) {
            result->field_5 = true;
            result->field_24[count24++] = item;
            result->field_a2[i] = true;
        }
        if (flags & 2) {
            result->field_3 = true;
            result->field_30[count30++] = species;
            result->field_a8[i] = true;
        }
        ok = false;
    }
    return ok;
}

// Whether neither is missing or an egg.
inline bool Unk_8df470_AreBoth(Unk_239a418* first, Unk_239a418* second) {
    bool ok = first != nullptr && !Unk_767950(first, 2);
    ok = ok && second != nullptr;
    return ok && !Unk_767950(second, 2);
}

// 0x71008df470: the species that the team has twice.
bool Unk_8df470(void* a0, void* a1, Unk_8df130_Result* result) {
    Unk_8de510_Self* self = static_cast<Unk_8de510_Self*>(a0);
    Unk_8de510_TeamRef& team = *static_cast<Unk_8de510_TeamRef*>(a1);
    if (!Unk_8e0730(self->field_10, 1))
        return false;
    const u32 size = Unk_8de510_Count(team);
    if (size == 0)
        return false;
    u8 count = 0;
    for (u32 i = 0; i < size - 1; ++i) {
        Unk_8de510_PokemonRef first(team.m_ptr->vf11(i));
        for (u32 j = i + 1; j < size; ++j) {
            Unk_8de510_PokemonRef second(team.m_ptr->vf11(j));
            const bool both = Unk_8df470_AreBoth(first.m_ptr, second.m_ptr);
            if (!both)
                continue;
            if (Unk_8de510_Species(first.m_ptr) != Unk_8de510_Species(second.m_ptr))
                continue;
            result->field_7 = true;
            const u32 species = Unk_8de510_Species(first.m_ptr);
            bool add = true;
            for (u32 k = 0; k < count; ++k) {
                if (result->field_60[k] == species) {
                    add = false;
                    break;
                }
            }
            if (add)
                result->field_60[count++] = species;
        }
    }
    return count != 0;
}

// 0x71008df680: the items that the team has twice.
bool Unk_8df680(void* a0, void* a1, Unk_8df130_Result* result) {
    Unk_8de510_Self* self = static_cast<Unk_8de510_Self*>(a0);
    Unk_8de510_TeamRef& team = *static_cast<Unk_8de510_TeamRef*>(a1);
    if (!Unk_8e0730(self->field_10, 2))
        return false;
    const u32 size = Unk_8de510_Count(team);
    if (size == 0)
        return false;
    u8 count = 0;
    for (u32 i = 0; i < size - 1; ++i) {
        Unk_8de510_PokemonRef first(team.m_ptr->vf11(i));
        for (u32 j = i + 1; j < size; ++j) {
            Unk_8de510_PokemonRef second(team.m_ptr->vf11(j));
            const bool both = Unk_8df470_AreBoth(first.m_ptr, second.m_ptr);
            if (!both)
                continue;
            if (Unk_8de510_Item(first.m_ptr) == 0)
                continue;
            if (Unk_8de510_Item(first.m_ptr) != Unk_8de510_Item(second.m_ptr))
                continue;
            result->field_8 = true;
            const u16 item = Unk_8de510_Item(first.m_ptr);
            bool add = true;
            for (u32 k = 0; k < count; ++k) {
                if (result->field_78[k] == item) {
                    add = false;
                    break;
                }
            }
            if (add)
                result->field_78[count++] = item;
        }
    }
    return count != 0;
}

// 0x71008df8a0: which rules a Pokemon breaks.
u32 Unk_8df8a0(void* a0, const Unk_8de510_PokemonRef& pokemon) {
    Unk_8de510_Self* self = static_cast<Unk_8de510_Self*>(a0);
    if (Unk_8de510_IsEgg(pokemon.m_ptr))
        return 1;
    const u32 species = Unk_8de510_Species(pokemon.m_ptr);
    const u32 form = Unk_8df8a0_Form(pokemon.m_ptr);
    const u16 item = Unk_8de510_Item(pokemon.m_ptr);
    if (self->field_10 == nullptr)
        return 0x8000;
    const u32 limit = self->Unk_Number(5);
    const u32 level = Unk_764b40(pokemon.m_ptr);
    u32 flags = 0;
    switch (Unk_8e0b00(self->field_10)) {
        case 1:
            if (limit > level)
                flags |= 0x10;
            break;
        case 2:
            if (limit < level)
                flags |= 0x10;
            break;
    }
    if (Unk_8e0f30(self->field_10, species, form))
        flags |= 4;
    if (Unk_763dc0_call(reinterpret_cast<const Unk_763dc0*>(pokemon.m_ptr)) &&
        Unk_8e0f50(self->field_10, species, form))
        flags |= 0x1000;
    if (Unk_8e0d30(self->field_10, 1, item))
        flags |= 8;
    for (u8 i = 0; i < Unk_765de0(pokemon.m_ptr); ++i) {
        const u32 move = Unk_765dd0_call(reinterpret_cast<const Unk_765dd0*>(pokemon.m_ptr), i);
        if (Unk_8e0d30(self->field_10, 0, move))
            flags |= 2;
    }
    const u32 ability = Unk_762fe0_call(reinterpret_cast<const Unk_765dd0*>(pokemon.m_ptr));
    if (!Unk_8e13e0(self->field_10, ability))
        flags |= 4;
    return flags;
}
