// Scope: common
// The file of the camp's ball of a Pokemon (poke_ball_*.bin): its path by what tells the Pokemon's
// look apart: its form, one more value, both or neither.
// Placeholder names: rename once they're known.
#include "unsorted/Unk_11ac0f0.h"

inline Unk_116adb0_String Unk_11ac0f0_0(Unk_11ac0f0_Ref pokemon) {
    Unk_11ac0f0_Buffer<sizeof("bin/pokemon_data/pokecamp/ball/")> path(
        "bin/pokemon_data/pokecamp/ball/");
    snprintf(path.End(), path.Rest(), "poke_ball_%04d_%02d_%01d.bin", pokemon.m_ptr->Unk_762930(),
             pokemon.m_ptr->Unk_762940(), pokemon.m_ptr->Unk_7670a0());
    return Unk_9fccc0(path.field_0);
}

inline Unk_116adb0_String Unk_11ac0f0_1(Unk_11ac0f0_Ref pokemon) {
    Unk_11ac0f0_Buffer<sizeof("bin/pokemon_data/pokecamp/ball/")> path(
        "bin/pokemon_data/pokecamp/ball/");
    snprintf(path.End(), path.Rest(), "poke_ball_%04d_%02d_0.bin", pokemon.m_ptr->Unk_762930(),
             pokemon.m_ptr->Unk_762940());
    return Unk_9fccc0(path.field_0);
}

inline Unk_116adb0_String Unk_11ac0f0_2(Unk_11ac0f0_Ref pokemon) {
    Unk_11ac0f0_Buffer<sizeof("bin/pokemon_data/pokecamp/ball/")> path(
        "bin/pokemon_data/pokecamp/ball/");
    snprintf(path.End(), path.Rest(), "poke_ball_%04d_00_%01d.bin", pokemon.m_ptr->Unk_762930(),
             pokemon.m_ptr->Unk_7670a0());
    return Unk_9fccc0(path.field_0);
}

inline Unk_116adb0_String Unk_11ac0f0_3(Unk_11ac0f0_Ref pokemon) {
    Unk_11ac0f0_Buffer<sizeof("bin/pokemon_data/pokecamp/ball/")> path(
        "bin/pokemon_data/pokecamp/ball/");
    snprintf(path.End(), path.Rest(), "poke_ball_%04d_00_0.bin", pokemon.m_ptr->Unk_762930());
    return Unk_9fccc0(path.field_0);
}

// 0x71011ac0f0
Unk_116adb0_Optional Unk_11ac0f0(void*, const Unk_11ac0f0_Ref& pokemon, u32 kind) {
    switch (kind) {
        case 0: {
            Unk_116adb0_String path = Unk_11ac0f0_0(pokemon);
            return Unk_116adb0_Optional(std::move(path));
        }
        case 1: {
            Unk_116adb0_String path = Unk_11ac0f0_1(pokemon);
            return Unk_116adb0_Optional(std::move(path));
        }
        case 2: {
            Unk_116adb0_String path = Unk_11ac0f0_2(pokemon);
            return Unk_116adb0_Optional(std::move(path));
        }
        case 3: {
            Unk_116adb0_String path = Unk_11ac0f0_3(pokemon);
            return Unk_116adb0_Optional(std::move(path));
        }
    }
    return Unk_116adb0_Optional();
}
