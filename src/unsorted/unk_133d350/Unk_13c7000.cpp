// Scope: common
//
// The script command that tells whether a character's motions by a name are
// over: any of the three kinds. Placeholder names: rename once the classes are
// known.
#include <types.h>

#include <vector>

#include "gflib3/Unk_239a418.h"
#include "unsorted/Unk_d0c0.h"

struct Unk_13b2310;
struct Unk_13b2330;
u64* Unk_13b2310_getField68Ptr(Unk_13b2310* self);
u64* Unk_13b2330_getField70Ptr(Unk_13b2330* self);

// The three kinds of step (src/unsorted/Unk_13cbb80.cpp).
class Unk_2435b08;
class Unk_2435be0;
class Unk_24356d0;
template <class T>
bool Unk_61a530(Unk_239a498* object);

struct Unk_13c7000_Step {
    u8 _0[0x50];
    u64 field_50;
};
struct Unk_13c7000_Steps {
    u8 _0[0x3c0];
    std::vector<Unk_239a418*> field_3c0;
};
PKMN_OFFSET_ASSERT(Unk_13c7000_Steps, field_3c0, 0x3c0);

struct __attribute__((packed)) Unk_13c7000_Script {
    u8 _0[0x84];
    Unk_13c7000_Steps* field_84;
};
struct Unk_13c7000_Args {
    s64 field_0;
    u64 field_8;
};

template <class T>
inline bool Unk_Same(const T& a, const T& b) {
    return a == b;
}

namespace {

// The step of that kind and name.
template <class T>
inline Unk_239a418_Ref<Unk_239a418> Unk_13c7000_Find(Unk_13c7000_Steps* steps,
                                                     const Unk_5cfad0_Literal& kind,
                                                     const u64& name) {
    if (name != 0xcbf29ce484222645) {  // the hash of ""
        for (auto& step : steps->field_3c0) {
            if (step != nullptr &&
                Unk_Same(kind.field_0,
                         *Unk_13b2310_getField68Ptr(reinterpret_cast<Unk_13b2310*>(step))) &&
                Unk_Same(name, *Unk_13b2330_getField70Ptr(reinterpret_cast<Unk_13b2330*>(step)))) {
                Unk_239a498& object = *reinterpret_cast<Unk_239a498*>(
                    &reinterpret_cast<Unk_13c7000_Step*>(step)->field_50);
                if (Unk_61a530<T>(&object))
                    return Unk_239a418_Ref<Unk_239a418>(&static_cast<Unk_239a418&>(object));
            }
        }
    }
    return Unk_239a418_Ref<Unk_239a418>();
}

template <class T>
inline bool Unk_13c7000_IsOver(Unk_13c7000_Steps* steps,
                               const Unk_5cfad0_Literal& kind,
                               const u64& name) {
    return Unk_13c7000_Find<T>(steps, kind, name).m_ptr == nullptr;
}

}  // namespace

// 0x71013c7000
u64 Unk_13c7000(Unk_13c7000_Script* script, const Unk_13c7000_Args* args) {
    u64 name = args->field_8;
    Unk_13c7000_Steps* steps = script->field_84;
    u64 over = Unk_13c7000_IsOver<Unk_2435b08>(steps, "EasyTalkPlayer", name);
    over |= Unk_13c7000_IsOver<Unk_2435be0>(steps, "EasyTalkCharacter", name);
    over |= Unk_13c7000_IsOver<Unk_24356d0>(steps, "EasyTalkPokemon", name);
    return over;
}
