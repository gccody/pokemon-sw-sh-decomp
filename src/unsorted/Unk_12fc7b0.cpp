// Scope: common
// Gives a Pokemon a memory (its intensity, what it's of, a word that goes with
// it and a feeling) when the dice say so. Placeholder names: rename once the
// classes are known.
//
// The two functions that read and write the memory are defined here, as in the
// original: that they only read their reference shows in 0x71012fc7b0, which
// keeps the pointer over the calls.
#include <types.h>

#include "gflib3/Unk_239a418.h"
#include "gflib3/Unk_Random128.h"
#include "unsorted/Unk_136af10.h"

struct Unk_12fcb70_Values {
    u8 field_0;  // the intensity
    u8 field_1;  // what it's of
    u16 field_2;
    u8 field_4;  // the feeling
};
Unk_12fcb70_Values Unk_12fcb70(const Unk_239a418_Ref<Unk_239a418>& pokemon);
u32 Unk_12fccb0(void* feelings);
void Unk_12fcfe0(void* pokemon, void* values);

struct Unk_12fcb70_Data {
    u8 _0[0x1e8];
    Unk_239a418_Ref<Unk_239a418> field_1e8;
};
PKMN_OFFSET_ASSERT(Unk_12fcb70_Data, field_1e8, 0x1e8);
u32 Unk_763380(void* pokemon, u32 id);
void Unk_7634d0(u64 pokemon, u32 id, u32 value);

namespace {

// A memory a Pokemon can get.
struct Unk_12fc7b0_Kind {
    u32 field_0;   // its intensity
    u32 field_4;   // what it's of
    s32 field_8;   // the chance, in percent
    bool field_c;  // whether it always takes the old one's place
    u8 _d[0xf];
    u32 field_1c[24];  // the feelings it can have
};
PKMN_OFFSET_ASSERT(Unk_12fc7b0_Kind, field_c, 0xc);
PKMN_OFFSET_ASSERT(Unk_12fc7b0_Kind, field_1c, 0x1c);

// Whether it takes the place of the memory the Pokemon has. One that stays
// gets more intense when it won.
inline bool Unk_12fc7b0_Replaces(const Unk_12fc7b0_Kind& kind, Unk_12fcb70_Values& old) {
    if (old.field_0 == 0)
        return true;
    if (old.field_0 == 7)
        return false;
    const s32 mine = old.field_0;
    const s32 other = kind.field_0;
    if (mine - other > 2)
        return false;
    const s32 roll = Unk_RandomUpTo(255) * mine;
    const s32 otherRoll = Unk_RandomUpTo(255) * other;
    if (otherRoll > roll)
        return true;
    ++old.field_0;
    return false;
}

// The Pokemon's memory.
inline Unk_12fcb70_Values Unk_12fc7b0_Get(Unk_239a418_Ref<Unk_239a418> pokemon) {
    return Unk_12fcb70(pokemon);
}

inline void Unk_12fc7b0_Set(Unk_239a418_Ref<Unk_239a418> pokemon, Unk_12fcb70_Values& values) {
    Unk_12fcfe0(&pokemon, &values);
}

inline bool Unk_12fcb70_IsMine(void* pokemon) {
    Unk_239a418_Ref<Unk_239a418> save(
        reinterpret_cast<const Unk_12fcb70_Data*>(Unk_24ba4e0)->field_1e8.m_ptr);
    return reinterpret_cast<Unk_2432540*>(save.m_ptr)->Unk_136b5e0(pokemon);
}

}  // namespace

// 0x71012fc7b0
bool Unk_12fc7b0(void* a0, void* a1, u32 word) {
    const Unk_239a418_Ref<Unk_239a418>& pokemon =
        *static_cast<const Unk_239a418_Ref<Unk_239a418>*>(a0);
    Unk_12fc7b0_Kind* kind = static_cast<Unk_12fc7b0_Kind*>(a1);
    Unk_12fcb70_Values old = Unk_12fc7b0_Get(Unk_239a418_Ref<Unk_239a418>(pokemon.m_ptr));
    if (kind->field_4 == old.field_1)
        return false;
    const s32 roll = Unk_RandomUpTo(99) + 1;
    if (kind->field_8 <= roll)
        return false;
    if (kind->field_c || Unk_12fc7b0_Replaces(*kind, old)) {
        Unk_12fcb70_Values values;
        values.field_0 = kind->field_0;
        values.field_1 = kind->field_4;
        values.field_2 = word;
        values.field_4 = Unk_12fccb0(kind->field_1c);
        Unk_12fc7b0_Set(pokemon, values);
    } else {
        Unk_12fc7b0_Set(pokemon, old);
    }
    return true;
}

// NON_MATCHING: the four values are put together in another order at the end (the original has
// the third and fourth first, then ors in the second and the first).
// 0x71012fcb70
Unk_12fcb70_Values Unk_12fcb70(const Unk_239a418_Ref<Unk_239a418>& pokemon) {
    const bool mine = Unk_12fcb70_IsMine(Unk_239a418_Ref<Unk_239a418>(pokemon.m_ptr).m_ptr);
    void* object = pokemon.m_ptr;
    const u32 a = mine ? 10 : 14;
    const u32 b = mine ? 11 : 15;
    const u32 c = mine ? 12 : 16;
    const u32 d = mine ? 13 : 17;
    const u32 va = Unk_763380(object, a);
    const u32 vb = Unk_763380(pokemon.m_ptr, b);
    const u32 vc = Unk_763380(pokemon.m_ptr, c);
    const u32 vd = Unk_763380(pokemon.m_ptr, d);
    Unk_12fcb70_Values values;
    values.field_0 = va;
    values.field_1 = vb;
    values.field_2 = vc;
    values.field_4 = vd;
    return values;
}

// 0x71012fcfe0
void Unk_12fcfe0(void* a0, void* a1) {
    const Unk_239a418_Ref<Unk_239a418>& pokemon =
        *static_cast<const Unk_239a418_Ref<Unk_239a418>*>(a0);
    const Unk_12fcb70_Values& values = *static_cast<const Unk_12fcb70_Values*>(a1);
    if (Unk_12fcb70_IsMine(Unk_239a418_Ref<Unk_239a418>(pokemon.m_ptr).m_ptr)) {
        Unk_7634d0(reinterpret_cast<u64>(pokemon.m_ptr), 10, values.field_0);
        Unk_7634d0(reinterpret_cast<u64>(pokemon.m_ptr), 11, values.field_1);
        Unk_7634d0(reinterpret_cast<u64>(pokemon.m_ptr), 12, values.field_2);
        Unk_7634d0(reinterpret_cast<u64>(pokemon.m_ptr), 13, values.field_4);
    } else {
        Unk_7634d0(reinterpret_cast<u64>(pokemon.m_ptr), 14, values.field_0);
        Unk_7634d0(reinterpret_cast<u64>(pokemon.m_ptr), 15, values.field_1);
        Unk_7634d0(reinterpret_cast<u64>(pokemon.m_ptr), 16, values.field_2);
        Unk_7634d0(reinterpret_cast<u64>(pokemon.m_ptr), 17, values.field_4);
    }
}
