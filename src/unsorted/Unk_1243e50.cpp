// Scope: common
//
// The file of a Pokemon's character in the camp (poke_seikaku_%03d.bin): its path, if `kind` is one
// that has it (0x7101243e50; the ball's and the face's are src/unsorted/Unk_11ac0f0.cpp's).
// Placeholder names: rename once they're known.
#include <cstdio>
#include <new>
#include <utility>

#include <types.h>

#include "gflib3/Unk_239a418.h"
#include "unsorted/Unk_5e20.h"

struct Unk_7670b0;
u32 Unk_7670b0_call(const Unk_7670b0*);
Unk_5e20_Path Unk_9569e0(const char* path);

// A path, or none.
class Unk_1243e50_Optional {
public:
    Unk_1243e50_Optional() : has(false) {}
    explicit Unk_1243e50_Optional(Unk_5e20_Path&& other) : has(false) {
        Unk_5e20_Path& path = value.path;
        path.field_0.m_ptr = nullptr;
        path.field_8.field_0 = other.field_8.field_0;
        path.field_8.field_8 = other.field_8.field_8;
        path.field_8.field_10 = other.field_8.field_10;
        path.field_8.field_18.m_ptr = other.field_8.field_18.m_ptr;
        other.field_8.field_18.m_ptr = nullptr;
        path.field_28 = other.field_28;
        // The string's move assignment: nothing to drop if it has the object already.
        Unk_2399470* ptr = other.field_0.m_ptr;
        other.field_0.m_ptr = nullptr;
        if (path.field_0.m_ptr != ptr) {
            path.field_0.Release();
            path.field_0.m_ptr = ptr;
        }
        has = true;
    }
    ~Unk_1243e50_Optional() {}

private:
    bool has;
    union Unk_Value {
        Unk_Value() {}
        ~Unk_Value() {}
        Unk_5e20_Path path;
    } value;
};

inline Unk_5e20_Path Unk_1243e50_Path(const Unk_239a418_Ref<Unk_239a418>& pokemon) {
    char path[] = "bin/pokemon_data/pokecamp/seikaku/XXXX_XXXXXXX_XXX.bin";
    const size_t start = sizeof("bin/pokemon_data/pokecamp/seikaku/") - 1;
    snprintf(path + start, sizeof(path) - start, "poke_seikaku_%03d.bin",
             Unk_7670b0_call(reinterpret_cast<const Unk_7670b0*>(pokemon.m_ptr)));
    return Unk_9569e0(path);
}

// NON_MATCHING: the string's move into the result: the original stores it without a test, and in
// blocks of its own (as 0x71011ac0f0's).
// 0x7101243e50
Unk_1243e50_Optional Unk_1243e50(void*, const Unk_239a418_Ref<Unk_239a418>& pokemon, s32 kind) {
    if (kind >= 1)
        return Unk_1243e50_Optional();
    return Unk_1243e50_Optional(Unk_1243e50_Path(pokemon));
}
