// Scope: common
//
// The file of a Pokemon in the camp (poke_XXXX_XX_X.bin, 0x710116adb0): by its species, its form
// and its sex; each further `kind` leaves one more out. Placeholder names: rename once they're
// known.
#include <cstdio>
#include <cstring>

#include <types.h>

#include "gflib3/Unk_239a418.h"
#include "unsorted/Unk_116adb0.h"

struct Unk_762930;
struct Unk_7670a0;
u32 Unk_762930_call(const Unk_762930* self);
u16 Unk_762940_call(const Unk_762930* self);
u32 Unk_7670a0_call(const Unk_7670a0* self);

Unk_116adb0_String Unk_9fccc0(const char* path);

// A number's digits, or an X for each when there's none (-1).
inline void Unk_PutSpecies(char* out, s32 species) {
    if (species == -1) {
        memset(out, 'X', 4);
    } else {
        out[3] = '0' + species % 10;
        out[2] = '0' + species / 10 % 10;
        out[1] = '0' + species / 100 % 10;
        out[0] = '0' + species / 1000 % 10;
    }
}
inline void Unk_PutForm(char* out, s32 form) {
    if (form != -1) {
        out[1] = '0' + form % 10;
        out[0] = '0' + form / 10 % 10;
    } else {
        memset(out, 'X', 2);
    }
}
inline void Unk_PutSex(char* out, s32 sex) {
    if (sex == -1)
        out[0] = 'X';
    else
        out[0] = '0' + sex % 10;
}

// 0x710116adb0
Unk_116adb0_Optional Unk_116adb0(void*, const Unk_239a418_Ref<Unk_239a418>& of, s32 kind) {
    if (kind >= 4)
        return Unk_116adb0_Optional();
    char name[] = "XXXX_XX_X.bin";
    {
        Unk_239a418_Ref<Unk_239a418> pokemon = of;
        const s32 species = Unk_762930_call(reinterpret_cast<const Unk_762930*>(pokemon.m_ptr));
        const u16 form = Unk_762940_call(reinterpret_cast<const Unk_762930*>(pokemon.m_ptr));
        const s32 sex = Unk_7670a0_call(reinterpret_cast<const Unk_7670a0*>(pokemon.m_ptr));
        Unk_PutSpecies(name, species);
        Unk_PutForm(name + 5, kind <= 1 ? form : -1);
        Unk_PutSex(name + 8, (kind & 1) != 0 ? -1 : sex);
    }
    char path[0x80];
    snprintf(path, sizeof(path), "%s%s", "bin/pokemon_data/pokecamp/common/poke_", name);
    return Unk_116adb0_Optional(Unk_9fccc0(path));
}
