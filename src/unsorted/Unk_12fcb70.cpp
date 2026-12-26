// Scope: common
// Four numbers of a Pokemon (Unk_763380's 10 to 13, or 14 to 17 when it isn't the player's), in one
// value. Placeholder names: rename once the classes are known.
#include <types.h>

#include "gflib3/Unk_239a418.h"
#include "unsorted/Unk_136af10.h"

struct Unk_12fcb70_Data {
    u8 _0[0x1e8];
    Unk_239a418_Ref<Unk_239a418> field_1e8;
};
PKMN_OFFSET_ASSERT(Unk_12fcb70_Data, field_1e8, 0x1e8);
u32 Unk_763380(void* pokemon, u32 id);

struct Unk_12fcb70_Values {
    u8 field_0;
    u8 field_1;
    u16 field_2;
    u8 field_4;
};

inline bool Unk_12fcb70_IsMine(void* pokemon) {
    Unk_239a418_Ref<Unk_239a418> save(
        reinterpret_cast<const Unk_12fcb70_Data*>(Unk_24ba4e0)->field_1e8.m_ptr);
    return reinterpret_cast<Unk_2432540*>(save.m_ptr)->Unk_136b5e0(pokemon);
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
