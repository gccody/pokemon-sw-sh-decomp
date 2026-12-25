// Scope: common
//
// Makes the camp's Pokemon out of the party's, one or all that can come (0x710111dd50).
// Placeholder names: rename once the classes are known.
#include <types.h>

#include "contents/pokedex/Unk_register.h"
#include "gflib3/Unk_239a418.h"

struct Unk_111ea30_Result {
    Unk_239a418_Ref2<Unk_239a418> Unk_Maker() const { return field_370; }

    u8 _0[0x370];
    Unk_239a418_Ref2<Unk_239a418> field_370;  // what makes the objects
};
PKMN_OFFSET_ASSERT(Unk_111ea30_Result, field_370, 0x370);
Unk_111ea30_Result* Unk_111ea30(void*);

class Unk_27771c8;
class Unk_27e9f48;
template <class T>
struct Unk_59bee0_Tag {};
template <class T>
T* Unk_59bee0(Unk_27771c8* owner, const Unk_59bee0_Tag<T>& tag);

struct Unk_118cdd0_Self;
Unk_239a418_Ref<Unk_239a418> Unk_118b1d0(Unk_118cdd0_Self* self,
                                         void* arg,
                                         Unk_27771c8* const* scene);
void Unk_115a7e0(void* self, Unk_239a418_Ref<Unk_239a418> object);

class Unk_115ba10;
void** Unk_115ba10_getField338Ptr(Unk_115ba10* self);
class Unk_115ba20;
bool Unk_115ba20_getField3b0(const Unk_115ba20* self);
bool Unk_7656d0(void* pokemon);
bool Unk_767950(void* pokemon, u32 arg1);

// An argument the callee takes by value.
template <class T>
inline void* Unk_ByValue(T value) {
    return &value;
}

// Adds it to the camp's; not an egg.
static inline bool Unk_AddObject(const Unk_111ea30_Result* states,
                                 void* camp,
                                 Unk_239a418_Ref2<Unk_239a418> pokemon,
                                 Unk_239a418* const& scene) {
    if (Unk_767950(pokemon.m_ptr, 2))
        return false;
    Unk_239a418_Ref<Unk_239a418> object = Unk_118b1d0(
        reinterpret_cast<Unk_118cdd0_Self*>(states->Unk_Maker().m_ptr),
        Unk_ByValue(Unk_239a418_Ref<Unk_239a418>(pokemon.m_ptr)),
        static_cast<Unk_27771c8* const*>(Unk_ByValue(Unk_239a418_Ref<Unk_239a418>(scene))));
    Unk_115a7e0(camp, object);
    return true;
}

// 0x710111dd50
void Unk_111dd50(void* app, void* scene_) {
    Unk_239a418* const& scene = *static_cast<Unk_239a418* const*>(scene_);
    Unk_111ea30_Result* states = Unk_111ea30(app);
    Unk_27e9f48* camp =
        Unk_59bee0(reinterpret_cast<Unk_27771c8*>(scene), Unk_59bee0_Tag<Unk_27e9f48>());
    Unk_24ba5a8_Party* party = static_cast<Unk_24ba5a8_Party*>(
        *Unk_115ba10_getField338Ptr(reinterpret_cast<Unk_115ba10*>(camp)));
    bool all = Unk_115ba20_getField3b0(reinterpret_cast<const Unk_115ba20*>(camp));
    for (u64 i = 0; i < Unk_7847d0_getField88(reinterpret_cast<const Unk_7847d0*>(party)); ++i) {
        Unk_239a418* pokemon = static_cast<Unk_239a418*>(party->vf10(i));
        if (!all && Unk_7656d0(pokemon))
            continue;
        if (Unk_AddObject(states, camp, Unk_239a418_Ref2<Unk_239a418>(pokemon), scene) && !all)
            break;
    }
}
