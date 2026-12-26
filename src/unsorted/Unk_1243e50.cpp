// Scope: common
//
// The file of a Pokemon's character in the camp (poke_seikaku_%03d.bin): its path, if `kind` is one
// that has it (0x7101243e50; the ball's and the face's are src/unsorted/Unk_11ac0f0.cpp's).
// Placeholder names: rename once they're known.
#include <cstdio>

#include <types.h>

#include "gflib3/Unk_239a418.h"
#include "unsorted/Unk_116adb0.h"

struct Unk_7670b0;
u32 Unk_7670b0_call(const Unk_7670b0*);
Unk_116adb0_String Unk_9569e0(const char* path);

inline Unk_116adb0_String Unk_1243e50_Path(const Unk_239a418_Ref<Unk_239a418>& pokemon) {
    char path[] = "bin/pokemon_data/pokecamp/seikaku/XXXX_XXXXXXX_XXX.bin";
    const size_t start = sizeof("bin/pokemon_data/pokecamp/seikaku/") - 1;
    snprintf(path + start, sizeof(path) - start, "poke_seikaku_%03d.bin",
             Unk_7670b0_call(reinterpret_cast<const Unk_7670b0*>(pokemon.m_ptr)));
    return Unk_9569e0(path);
}

// 0x7101243e50
Unk_116adb0_Optional Unk_1243e50(void*, const Unk_239a418_Ref<Unk_239a418>& pokemon, s32 kind) {
    if (kind >= 1)
        return Unk_116adb0_Optional();
    return Unk_116adb0_Optional(Unk_1243e50_Path(pokemon));
}
