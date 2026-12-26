// Scope: common
//
// The levels a battle's rules give a party's Pokemon. Placeholder names:
// rename once the functions are known.
#include <types.h>

#include "gflib3/Unk_239a418.h"
#include "unsorted/Unk_24ba6f8_Queue.h"

struct Unk_7847d0;
struct Unk_762930 : Unk_239a418 {};
struct Unk_8e0670_Owner;
u32 Unk_7847d0_getField88(const Unk_7847d0* self);
u32 Unk_764b40(Unk_239a418* pokemon);
u32 Unk_762930_call(const Unk_762930* self);
u32 Unk_762940_call(const Unk_762930* self);
u32 Unk_8dfba0(u64 rules, u32 which);
u8 Unk_8e0b00(Unk_8e0670_Owner* self);
void Unk_76bd60(u32 species, u32 form);
u32 Unk_76bdf0(u8 level);
void Unk_765830(void* pokemon, u32 value);
bool Unk_767950(void* pokemon, u32 which);

struct Unk_8ded40_Self {
    u64 _0[2];
    Unk_8e0670_Owner* field_10;
};

namespace {

// The rule for levels: a cap, one level for all, or a floor.
inline bool NeedsLevel(u8 rule, u32 level, u32 wanted) {
    switch (rule) {
        case 5:
            return level < wanted;
        case 3:
            return level > wanted;
        case 4:
            return level != wanted;
    }
    return false;
}

inline void SetLevel(Unk_239a418_Ref<Unk_762930> pokemon, u32 level) {
    u32 species = Unk_762930_call(pokemon.m_ptr);
    Unk_76bd60(species, Unk_762940_call(pokemon.m_ptr));
    Unk_765830(pokemon.m_ptr, Unk_76bdf0(level));
}

}  // namespace

// 0x71008ded40
void Unk_8ded40(void* a0, Unk_239a4c0_Ref<Unk_23a7be8> party) {
    Unk_8ded40_Self* self = static_cast<Unk_8ded40_Self*>(a0);
    if (self->field_10 == nullptr)
        return;
    for (u8 i = 0; i < Unk_7847d0_getField88(reinterpret_cast<const Unk_7847d0*>(party.m_ptr));
         i++) {
        Unk_239a418_Ref<Unk_762930> pokemon(static_cast<Unk_762930*>(party.m_ptr->vf10(i)));
        if (Unk_767950(pokemon.m_ptr, 2))
            continue;
        u32 level = Unk_764b40(pokemon.m_ptr);
        u32 wanted = Unk_8dfba0(reinterpret_cast<u64>(self->field_10), 5);
        if (NeedsLevel(Unk_8e0b00(self->field_10), level, wanted))
            SetLevel(pokemon, wanted);
    }
}
