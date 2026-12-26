// Scope: common
// What an object of this kind keeps in its state: two of its words, and its place as the first
// part that has one gives it, else the start values. src/unsorted/Unk_d595f0.cpp and
// src/unsorted/Unk_d0af40.cpp add their own to it. Placeholder names: rename once the classes
// are known.
#include <types.h>

#include "gflib3/Unk_239a418.h"
#include "unsorted/Unk_23dc940.h"

template <class T>
bool Unk_61a530(Unk_239a498* object);
class Unk_23e0920;
extern template bool Unk_61a530<Unk_23e0920>(Unk_239a498*);

struct Unk_cf00e0_Pair {
    f32 field_0[4];
};
extern const Unk_cf00e0_Pair Unk_1f07bd0;

// Where the object is: only the last four numbers have a start value.
struct Unk_cf00e0_Where {
    Unk_cf00e0_Where() : field_c(Unk_1f07bd0) {}

    f32 field_0[3];
    Unk_cf00e0_Pair field_c;
};
struct Unk_cf00e0_Place {
    u32 field_0;
    Unk_cf00e0_Where field_4;
    u16 field_20;
};
struct Unk_cf00e0_Saved {
    u64 field_0;
    u64 field_8;
    Unk_cf00e0_Place field_10;
};
PKMN_OFFSET_ASSERT(Unk_cf00e0_Place, field_4, 4);
PKMN_OFFSET_ASSERT(Unk_cf00e0_Place, field_20, 0x20);

class Unk_cf00e0_Part : public Unk_239a418 {};
struct Unk_cf00e0_Self {
    u8 _0[0x188];
    u64 field_188;
    u8 _190[0x78];
    Unk_cf00e0_Part** field_208;
    Unk_cf00e0_Part** field_210;
    u8 _218[0x338];
    u64 field_550;
};
PKMN_OFFSET_ASSERT(Unk_cf00e0_Self, field_188, 0x188);
PKMN_OFFSET_ASSERT(Unk_cf00e0_Self, field_208, 0x208);
PKMN_OFFSET_ASSERT(Unk_cf00e0_Self, field_550, 0x550);

void Unk_c9beb0(void*, void*);

inline void Unk_SavePlace(const Unk_cf00e0_Self* self, Unk_cf00e0_Saved* saved) {
    for (Unk_cf00e0_Part **it = self->field_208, **end = self->field_210; it != end; ++it) {
        Unk_239a498* part = &static_cast<Unk_239a498&>(**it);
        if (Unk_61a530<Unk_23e0920>(part)) {
            Unk_c9beb0(reinterpret_cast<void*>(reinterpret_cast<u64>(part) - 0x50),
                       &saved->field_10);
            return;
        }
    }
    Unk_cf00e0_Where where;
    saved->field_10.field_0 = 0;
    saved->field_10.field_4 = where;
    saved->field_10.field_20 = 0;
}

// 0x7100cf00e0
Unk_239a418_Ref<Unk_23dc940_State> Unk_cf00e0(void* a0, void* a1) {
    Unk_cf00e0_Self* self = static_cast<Unk_cf00e0_Self*>(a0);
    Unk_239a418_Ref<Unk_23dc940_State> state =
        static_cast<Unk_23dc940*>(a0)->Unk_23dc940::vf34(static_cast<Unk_239a418_Allocator*>(a1));
    Unk_cf00e0_Saved* saved = reinterpret_cast<Unk_cf00e0_Saved*>(state.m_ptr->field_a0);
    saved->field_0 = self->field_188;
    saved->field_8 = self->field_550;
    Unk_SavePlace(self, saved);
    return state;
}
