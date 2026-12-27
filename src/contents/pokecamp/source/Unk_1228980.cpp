// Scope: common
// What a camp's visit gives the party: the Pokemon of the camp are told first, then each of the
// party's that isn't one of them. Placeholder names: rename once the classes are known.
#include <stdlib.h>

#include <types.h>

#include "contents/common/cast.h"
#include "contents/pokecamp/source/Unk_ea2670.h"
#include "contents/pokedex/Unk_register.h"

// The functions of the callables: called, destroyed, copied, moved.
#define UNK_CALLABLE(...) __VA_ARGS__ __attribute__((visibility("hidden")))
struct Unk_122be90;
struct Unk_122beb0;
UNK_CALLABLE(void Unk_122bb20(void*, void*));
UNK_CALLABLE(void Unk_122bc80_update());
UNK_CALLABLE(void Unk_122be90_set(const Unk_122be90*, Unk_122be90*));
UNK_CALLABLE(void Unk_122beb0_set(const Unk_122beb0*, Unk_122beb0*));
struct Unk_122bf30;
struct Unk_122bf30_arg1;
struct Unk_122bf40;
struct Unk_122bf40_arg1;
UNK_CALLABLE(void Unk_122bed0(void*, void*));
UNK_CALLABLE(void Unk_122bf20_update());
UNK_CALLABLE(void Unk_122bf30_set(const Unk_122bf30*, Unk_122bf30_arg1*));
UNK_CALLABLE(void Unk_122bf40_set(const Unk_122bf40*, Unk_122bf40_arg1*));
#undef UNK_CALLABLE
struct Unk_1124940;
struct Unk_1124940_arg1;
struct Unk_1124950;
struct Unk_1124950_arg1;
void Unk_1124740(void*, void*);
void Unk_11248d0_update();
void Unk_1124940_set(const Unk_1124940*, Unk_1124940_arg1*);
void Unk_1124950_set(const Unk_1124950*, Unk_1124950_arg1*);
struct Unk_SceneRef;
struct Unk_11268d0;
struct Unk_11268d0_arg1;
struct Unk_11268e0;
struct Unk_11268e0_arg1;
bool Unk_1126530(void*, Unk_SceneRef*);
void Unk_11266e0_update();
void Unk_11268d0_set(const Unk_11268d0*, Unk_11268d0_arg1*);
void Unk_11268e0_set(const Unk_11268e0*, Unk_11268e0_arg1*);

u32 Unk_7651c0(void* pokemon);
void Unk_7655f0(void* pokemon, u32 value);
void Unk_765640(void* pokemon);
struct Unk_765ad0;
void Unk_765ad0_call(const Unk_765ad0* pokemon);
void Unk_7628f0(void* pokemon);
void Unk_1157ef0(void* objects, void* callable);
bool Unk_767950(void* pokemon, u32 kind);
void Unk_763030(void* pokemon, u32 value);
void Unk_767770(void* pokemon, u32 value);
void Unk_7678a0(void* pokemon, u32 value);
u32 Unk_764b40(Unk_239a418* pokemon);
s32 Unk_117aee0(void* visit);
bool Unk_117af10(void* visit);
struct Unk_1180480_Self;
void Unk_1180480(Unk_1180480_Self* self, u32 slot, u32 value);

// An object of the camp's that finds the one of its objects a callable is true for.
class Unk_23d4470_Callable;  // the same callable
class Unk_1158640_Owner : public Unk_239a418 {
public:
    Unk_239a418_Ref<Unk_239a418> Unk_1158640(const Unk_23d4470_Callable& callable);
};

// How the visit went.
struct Unk_1228980_Item {
    u64 field_0;
    u64 field_8;
};
struct Unk_1228980_Items {
    Unk_1228980_Item field_0[4];
};
PKMN_SIZE_ASSERT(Unk_1228980_Items, 0x40);
struct Unk_1228980_Visit {
    Unk_1228980_Items field_0;
    u8 _40[0x144 - 0x40];
    u32 field_144;
    u8 _148[8];
    s32 field_150;
};
PKMN_OFFSET_ASSERT(Unk_1228980_Visit, field_144, 0x144);
PKMN_OFFSET_ASSERT(Unk_1228980_Visit, field_150, 0x150);

// The camp's object: its type getter is out of line (0x710117dca0).
class Unk_241cb78 : public Unk_239a418 {
public:
    static const Unk_239a418_Type* Unk_GetType();

    u8 _60[0x90 - 0x60];
    Unk_1228980_Visit field_90;
    u8 _1e8[0x358 - 0x1e8];
    Unk_239a418_Ref<Unk_1158640_Owner> field_358;
};
PKMN_OFFSET_ASSERT(Unk_241cb78, field_90, 0x90);
PKMN_OFFSET_ASSERT(Unk_241cb78, field_358, 0x358);

struct Unk_1228980_Self {
    // The camp, which is one.
    Unk_241cb78& Unk_Camp() const {
        Unk_239a498* interface = reinterpret_cast<Unk_239a498*>(field_68->field_60);
        const Unk_239a418_Type* type = interface->vf_type();
        const Unk_239a418_Type* kind = Unk_241cb78::Unk_GetType();
        while (type != kind)
            type = type->field_0;
        return static_cast<Unk_241cb78&>(*interface);
    }
    Unk_241cb78* Unk_CampOrNull() const {
        if (field_68 == nullptr)
            return nullptr;
        return Unk_DynamicCast<Unk_241cb78>(reinterpret_cast<Unk_239a498*>(field_68->field_60));
    }

    u8 _0[0x68];
    Unk_239a418_Handle* field_68;
};
PKMN_OFFSET_ASSERT(Unk_1228980_Self, field_68, 0x68);

namespace {

s32 Unk_Clamp(s32 value, s32 low, s32 high) {
    value = value < high ? value : high;
    return value > low ? value : low;
}

struct Captures {
    const Unk_1228980_Items* items;
    Unk_ea2670_Function<void(void*)>* reward;
    Unk_1228980_Visit** visit;
    const u32* friendship;
    Unk_1228980_Self* self;
    const u32* experience;
};

void ForEach(Unk_239a418* objects, Unk_ea2670 callable) {
    Unk_ea2670 each;
    each.Unk_Set(&callable, Unk_TableOf(&Unk_1124740, &Unk_11248d0_update, &Unk_1124940_set,
                                        &Unk_1124950_set));
    Unk_1157ef0(objects, &each);
}

Unk_239a418_Ref<Unk_239a418> Find(Unk_1158640_Owner* objects, Unk_ea2670 callable) {
    Unk_ea2670 is;
    is.Unk_Set(&callable,
               Unk_TableOf(&Unk_1126530, &Unk_11266e0_update, &Unk_11268d0_set, &Unk_11268e0_set));
    return objects->Unk_1158640(reinterpret_cast<const Unk_23d4470_Callable&>(is));
}

}  // namespace

// 0x7101228980
void Unk_1228980(Unk_1228980_Self* self) {
    Unk_ea2670_Function<void(void*)> reward;
    switch (self->Unk_Camp().field_90.field_144) {
        case 0:
            reward = [](void* pokemon) {
                u32 value = static_cast<u32>(static_cast<f32>(Unk_7651c0(pokemon)) * 0.25f);
                Unk_7655f0(pokemon, value > 1 ? value : 1);
            };
            break;
        case 1:
            reward = [](void* pokemon) {
                u32 value = static_cast<u32>(static_cast<f32>(Unk_7651c0(pokemon)) * 0.5f);
                Unk_7655f0(pokemon, value > 1 ? value : 1);
            };
            break;
        case 2:
            reward = [](void* pokemon) {
                Unk_765640(pokemon);
                Unk_765ad0_call(static_cast<const Unk_765ad0*>(pokemon));
            };
            break;
        case 3:
        case 4:
            reward = [](void* pokemon) { Unk_7628f0(pokemon); };
            break;
    }
    Unk_241cb78* camp = self->Unk_CampOrNull();
    Unk_1228980_Visit* visit = &camp->field_90;
    const u32 friendship[] = {5, 7, 10, 15, 20};
    const u32 experience[] = {1, 2, 3, 5, 8, 15, 30, 30, 30, 30};
    const Unk_1228980_Items items = camp->field_90.field_0;
    {
        Unk_239a418_Ref<Unk_1158640_Owner> objects = self->Unk_Camp().field_358;
        ForEach(objects.m_ptr,
                Unk_ea2670(Captures{&items, &reward, &visit, friendship, self, experience},
                           Unk_TableOf(&Unk_122bb20, &Unk_122bc80_update, &Unk_122be90_set,
                                       &Unk_122beb0_set)));
    }
    Unk_239a418_Ref2<Unk_239a418> party = Unk_GetParty();
    for (u32 slot = 0; slot < Unk_CountPokemon(party); ++slot) {
        void* pokemon = Unk_AsParty(party)->vf10(slot);
        if (Unk_767950(pokemon, 2))
            continue;
        bool isThere;
        {
            Unk_239a418_Ref<Unk_1158640_Owner> objects = camp->field_358;
            isThere = Find(objects.m_ptr,
                           Unk_ea2670(&pokemon, Unk_TableOf(&Unk_122bed0, &Unk_122bf20_update,
                                                            &Unk_122bf30_set, &Unk_122bf40_set)))
                          .m_ptr != nullptr;
        }
        if (isThere)
            continue;
        reward(pokemon);
        Unk_763030(pokemon, 0);
        Unk_767770(pokemon, Unk_Clamp(Unk_117aee0(visit), 0, 255));
        if (Unk_117af10(visit))
            Unk_7678a0(pokemon, friendship[visit->field_144]);
        if (Unk_764b40(static_cast<Unk_239a418*>(pokemon)) < 100) {
            s32 count = visit->field_150;
            u32 level = Unk_764b40(static_cast<Unk_239a418*>(pokemon));
            if (level >= 100)
                abort();
            Unk_1180480(reinterpret_cast<Unk_1180480_Self*>(camp), slot,
                        experience[static_cast<u8>(level) / 10] * count);
        }
    }
}
