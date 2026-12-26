// Scope: common
// What two of the camp do together, and who else of the camp is there to see it:
// one of the people (0x7101201550) and one of the other Pokemon (0x7101201cf0), each picked at
// random. Placeholder names: rename once the classes are known.
#include <types.h>

#include <random>

#include "contents/common/cast.h"
#include "contents/common/framework.h"
#include "contents/pokecamp/source/Unk_1139f10.h"
#include "gflib3/Unk_239a418.h"
#include "gflib3/Unk_Lock.h"
#include "gflib3/Unk_Random128.h"
#include "unsorted/Unk_23d4470.h"
#include "unsorted/Unk_2771620.h"

struct Unk_1108730;
struct Unk_1108a80_Self;
struct Unk_113aea0;
struct Unk_113c3e0;
struct Unk_1134fa0;
struct Unk_115b9f0;
class Unk_1201b10;
class Unk_1201de0;
bool Unk_11611a0(u64 pokemon);
Unk_239a418_Ref<Unk_27771c8> Unk_1136f20(const Unk_1139f10_Self* self);
Unk_239a418_Ref<Unk_27771c8> Unk_1136fc0(const Unk_1139f10_Self* self);
Unk_239a418_Ref<Unk_239a418>* Unk_115b9f0_getField328Ptr(Unk_115b9f0* self);
void** Unk_1134fa0_getField710Ptr(Unk_1134fa0* self);
Unk_239a418* Unk_1108730_getField58(const Unk_1108730* self);
bool Unk_11094a0(void* self);
struct Unk_ead0f0_Random;
f32 Unk_ead150(Unk_ead0f0_Random* random, f32 max);
struct Unk_762930;
struct Unk_765ab0;
struct Unk_765dd0;
u32 Unk_762930_call(const Unk_762930* pokemon);
u32 Unk_762fe0_call(const Unk_765dd0* pokemon);
u32 Unk_763380(void* pokemon, u32 id);
u32 Unk_7651c0(void* pokemon);
u32 Unk_765520(void* pokemon);
bool Unk_7656d0(void* pokemon);
u32 Unk_765ab0_call(const Unk_765ab0* pokemon);
u32 Unk_110ce80(void* self);
bool Unk_113aea0_getField850(const Unk_113aea0* self);
bool Unk_113aeb0(void* pokemon);
bool Unk_113c3e0_getField894(const Unk_113c3e0* self);
bool Unk_11ffb70(void* self, void* pokemon, void* motion);
void Unk_1200ca0(void* self, u64 name, void* value, bool a3);

void Unk_1157ef0(void* owner, void* callable);

class Unk_241cb78 : public Unk_239a418 {
public:
    static const Unk_239a418_Type* Unk_GetType();
};
struct Unk_11ff6c0_Camp {
    u8 _0[0x60];
    void* field_60;
    u8 _68[0x2f0];
    Unk_239a418_Ref<Unk_239a418> field_358;
};
PKMN_OFFSET_ASSERT(Unk_11ff6c0_Camp, field_358, 0x358);

class Unk_11ff6c0_Self {
public:
    void Unk_SetLast(u32 kind) { field_78[field_90 & 1] = kind; }
    Unk_11ff6c0_Camp* Unk_FindCamp() const {
        Unk_239a418_Handle* handle = field_68.m_ptr;
        if (handle == nullptr)
            return nullptr;
        return reinterpret_cast<Unk_11ff6c0_Camp*>(
            Unk_DynamicCast<Unk_241cb78>(reinterpret_cast<Unk_239a498*>(handle->field_60)));
    }

    u8 _0[8];
    Unk_239a418_Allocator* field_8;
    u8 _10[0x58];
    Unk_239a418_Ref<Unk_239a418_Handle> field_68;
    u8 _70[8];
    u32 field_78[2];  // the kinds of the last two motions
    Unk_1139f10_Self* field_80[2];
    s32 field_90;  // how many motions there were
    u8 _94;
    bool field_95;
};
PKMN_OFFSET_ASSERT(Unk_11ff6c0_Self, field_68, 0x68);
PKMN_OFFSET_ASSERT(Unk_11ff6c0_Self, field_80, 0x80);
PKMN_OFFSET_ASSERT(Unk_11ff6c0_Self, field_95, 0x95);

struct Unk_11ff6c0_Object {
    u8 _0[0x68];
    Unk_239a418_Ref<Unk_239a418_Handle> field_68;
};
PKMN_OFFSET_ASSERT(Unk_11ff6c0_Object, field_68, 0x68);

struct Unk_11ff6c0_Result {
    Unk_11ff6c0_Result() : field_0(0) {}
    u64 field_0;
    Unk_239a418_Ref<Unk_239a418> field_8;
    Unk_239a418_Ref<Unk_239a418> field_10;
};
Unk_11ff6c0_Result Unk_11ff6c0(void* self, u64 name);

template <class T>
using Unk_11ff6c0_Vector = std::vector<T*, Unk_2771620_Allocator<T*>>;

// The functions of the callables.
struct Unk_1201550_Captures {
    Unk_11ff6c0_Self* const* self;
    Unk_11ff6c0_Vector<Unk_1201b10>* list;
};
struct Unk_1201cf0_Self {
    Unk_11ff6c0_Self* self;
    Unk_11ff6c0_Vector<Unk_1201de0>* list;
};
#define UNK_HIDDEN __attribute__((visibility("hidden")))
void Unk_1201550(const Unk_1201550_Captures* captures, Unk_1201b10* const& object) UNK_HIDDEN;
void Unk_1201b00_update() UNK_HIDDEN;
struct Unk_1201cd0;
void Unk_1201cd0_set(const Unk_1201cd0* self, Unk_1201cd0* value) UNK_HIDDEN;
struct Unk_1201ce0;
void Unk_1201ce0_set(const Unk_1201ce0* self, Unk_1201ce0* value) UNK_HIDDEN;
void Unk_1201cf0(const Unk_1201cf0_Self* self, Unk_1201de0* const& object) UNK_HIDDEN;
void Unk_1201dd0_update() UNK_HIDDEN;
struct Unk_1201fa0;
void Unk_1201fa0_set(const Unk_1201fa0* self, Unk_1201fa0* value) UNK_HIDDEN;
struct Unk_1201fb0;
void Unk_1201fb0_set(const Unk_1201fb0* self, Unk_1201fb0* value) UNK_HIDDEN;
void Unk_1200930(void* captures, void* object) UNK_HIDDEN;
void Unk_1200970_update() UNK_HIDDEN;
struct Unk_1200980;
struct Unk_1200980_arg1;
void Unk_1200980_set(const Unk_1200980* self, Unk_1200980_arg1* value) UNK_HIDDEN;
struct Unk_1200990;
struct Unk_1200990_arg1;
void Unk_1200990_set(const Unk_1200990* self, Unk_1200990_arg1* value) UNK_HIDDEN;
void Unk_12009a0(void* captures, void* object) UNK_HIDDEN;
void Unk_1200c70_update() UNK_HIDDEN;
struct Unk_1200c80;
void Unk_1200c80_set(const Unk_1200c80* self, Unk_1200c80* value) UNK_HIDDEN;
struct Unk_1200c90;
void Unk_1200c90_set(const Unk_1200c90* self, Unk_1200c90* value) UNK_HIDDEN;
struct Unk_1200fe0_Captures {
    Unk_11ff6c0_Self* self;
    u32* kind;
    const u64* pokemon_count;
    const u64* people_count;
    Unk_1139f10_Self* const* pokemon;
    Unk_11ff6c0_Camp* const* camp;
};
bool Unk_1200fe0(const Unk_1200fe0_Captures* captures,
                 const u32& kind,
                 const u64& index) UNK_HIDDEN;
void Unk_1201360_update() UNK_HIDDEN;
struct Unk_1201440;
void Unk_1201440_set(const Unk_1201440* self, Unk_1201440* value) UNK_HIDDEN;
struct Unk_1201460;
void Unk_1201460_set(const Unk_1201460* self, Unk_1201460* value) UNK_HIDDEN;
struct Unk_1201370_Captures {
    bool* same;
    const u32* species;
    u64* count;
};
void Unk_1201370(void* captures, void* object) UNK_HIDDEN;
void Unk_12013f0_update() UNK_HIDDEN;
struct Unk_1201400;
void Unk_1201400_set(const Unk_1201400* self, Unk_1201400* value) UNK_HIDDEN;
struct Unk_1201420;
void Unk_1201420_set(const Unk_1201420* self, Unk_1201420* value) UNK_HIDDEN;
#undef UNK_HIDDEN
// Those of the two that call another one.
struct Unk_1124940;
struct Unk_1124940_arg1;
struct Unk_1124950;
struct Unk_1124950_arg1;
struct Unk_11278f0;
struct Unk_11278f0_arg1;
struct Unk_1127900;
struct Unk_1127900_arg1;
void Unk_1124740(void* captures, void* object);
void Unk_11248d0_update();
void Unk_1124940_set(const Unk_1124940* self, Unk_1124940_arg1* to);
void Unk_1124950_set(const Unk_1124950* self, Unk_1124950_arg1* to);
void Unk_11276f0(void* captures, void* object);
void Unk_1127880_update();
void Unk_11278f0_set(const Unk_11278f0* self, Unk_11278f0_arg1* to);
void Unk_1127900_set(const Unk_1127900* self, Unk_1127900_arg1* to);

class Unk_11ff6c0_Callable : public Unk_23d4470_Callable {
public:
    template <class T, class A, class B, class C, class D>
    Unk_11ff6c0_Callable(const T& captures, A* call, B* drop, C* copy, D* move) {
        ::new (field_20) T(captures);
        field_0 = reinterpret_cast<u64>(call);
        field_8 = reinterpret_cast<void (*)(void*)>(drop);
        field_10 = reinterpret_cast<u64>(copy);
        field_18 = reinterpret_cast<u64>(move);
    }
};

// Calls `callable` with each of the owner's objects of a kind.
inline void Unk_EachPerson(Unk_239a418* owner, Unk_11ff6c0_Callable callable) {
    Unk_11ff6c0_Callable each(static_cast<const void*>(&callable), Unk_1124740, Unk_11248d0_update,
                              Unk_1124940_set, Unk_1124950_set);
    Unk_1157ef0(owner, &each);
}
inline void Unk_EachPokemon(Unk_239a418* owner, Unk_11ff6c0_Callable callable) {
    Unk_11ff6c0_Callable each(static_cast<const void*>(&callable), Unk_11276f0, Unk_1127880_update,
                              Unk_11278f0_set, Unk_1127900_set);
    Unk_1157ef0(owner, &each);
}

template <class T>
inline T* Unk_11ff6c0_Pick(const Unk_11ff6c0_Vector<T>& list) {
    return list[std::uniform_int_distribution<u64>(0, list.size() - 1)(*Unk_24ba5a8->field_98)];
}

// A motion of a Pokemon's, and a function that says whether it may have the motion of a kind and
// an index (src/unsorted/Unk_110d070.cpp).
struct Unk_110d070_Result {
    u64 name;
    u32 kind;
    u32 field_c;
    s64 count;
    u32 field_18;
    bool field_1c;
};
PKMN_SIZE_ASSERT(Unk_110d070_Result, 0x20);
struct Unk_110d070_Optional {
    ~Unk_110d070_Optional() {
        if (has)
            has = false;
    }
    bool has;
    Unk_110d070_Result value;
};
template <class T>
class Unk_110d070_Callable;
template <>
class Unk_110d070_Callable<bool(u32, u64)> : public Unk_11ff6c0_Callable {
public:
    using Unk_11ff6c0_Callable::Unk_11ff6c0_Callable;
};
Unk_110d070_Optional Unk_110a370(const Unk_1108a80_Self* self,
                                 const Unk_110d070_Callable<bool(u32, u64)>& filter);

inline Unk_110d070_Optional Unk_11ff6c0_FindMotion(const void* pokemon,
                                                   Unk_110d070_Callable<bool(u32, u64)> filter) {
    return Unk_110a370(static_cast<const Unk_1108a80_Self*>(pokemon), filter);
}

// What the camp shows of it.
inline void Unk_11ff6c0_Start(Unk_11ff6c0_Self* self, Unk_11ff6c0_Camp* camp, u64 name) {
    Unk_11ff6c0_Result place = Unk_11ff6c0(self, name);
    Unk_1200ca0(camp->field_60, 0x91f9ec803b4e9d02, &place, false);
}

// 0x71011feff0: a motion for a Pokemon that's on its own, or none any more.
// NON_MATCHING: the loop's registers (the original keeps the 5 in one and spills the motion's
// address), and its second test of the tries is the other way around.
bool Unk_11feff0(void* a0, void* a1) {
    Unk_11ff6c0_Self* self = static_cast<Unk_11ff6c0_Self*>(a0);
    Unk_1139f10_Self* pokemon = static_cast<Unk_1139f10_Self*>(a1);
    Unk_11ff6c0_Camp* camp = self->Unk_FindCamp();
    u64 pokemon_count = 0;
    u64 people_count = 0;
    {
        Unk_239a418_Ref<Unk_239a418> owner = camp->field_358;
        Unk_EachPokemon(owner.m_ptr,
                        Unk_11ff6c0_Callable(&pokemon_count, Unk_1200930, Unk_1200970_update,
                                             Unk_1200980_set, Unk_1200990_set));
    }
    {
        Unk_239a418_Ref<Unk_239a418> owner = camp->field_358;
        Unk_EachPerson(
            owner.m_ptr,
            Unk_11ff6c0_Callable(std::pair<void*, void*>(&pokemon, &people_count), Unk_12009a0,
                                 Unk_1200c70_update, Unk_1200c80_set, Unk_1200c90_set));
    }
    s32 tries = 0;
    while (true) {
        if (self->field_90 > 0) {
            const f32 chance =
                Unk_ead150(reinterpret_cast<Unk_ead0f0_Random*>(Unk_24ba5a8->field_98), 1.0f);
            if (tries >= 5 || chance < 0.1f)
                break;
        } else if (tries >= 5)
            break;
        u32 kind = 9;
        bool again = true;
        bool result;
        {
            Unk_110d070_Optional motion = Unk_11ff6c0_FindMotion(
                *Unk_1134fa0_getField710Ptr(reinterpret_cast<Unk_1134fa0*>(pokemon)),
                Unk_110d070_Callable<bool(u32, u64)>(
                    Unk_1200fe0_Captures{self, &kind, &pokemon_count, &people_count, &pokemon,
                                         &camp},
                    Unk_1200fe0, Unk_1201360_update, Unk_1201440_set, Unk_1201460_set));
            if (!motion.has) {
                tries = 5;
            } else {
                const bool busy = Unk_113aeb0(pokemon);
                if (!busy && motion.value.field_18 == 1) {
                    ++tries;
                } else {
                    ++self->field_90;
                    self->Unk_SetLast(kind);
                    Unk_110d070_Result value = motion.value;
                    result = Unk_11ffb70(self, pokemon, &value);
                    again = false;
                }
            }
        }
        if (!again)
            return result;
    }
    self->field_95 = true;
    Unk_11ff6c0_Start(self, camp, 0x167ae16636f290cf);
    return true;
}

// 0x71011ff6c0
Unk_11ff6c0_Result Unk_11ff6c0(void* a0, u64 name) {
    Unk_11ff6c0_Self* scene = static_cast<Unk_11ff6c0_Self*>(a0);
    Unk_11ff6c0_Camp* camp = scene->Unk_FindCamp();
    Unk_11ff6c0_Result result;
    result.field_0 = name;
    Unk_11ff6c0_Self* self = scene;
    Unk_11ff6c0_Vector<Unk_1201b10> people{Unk_2771620_Allocator<Unk_1201b10*>(self->field_8)};
    Unk_11ff6c0_Vector<Unk_1201de0> pokemon{Unk_2771620_Allocator<Unk_1201de0*>(self->field_8)};
    {
        Unk_239a418_Ref<Unk_239a418> owner = camp->field_358;
        Unk_EachPerson(owner.m_ptr,
                       Unk_11ff6c0_Callable(Unk_1201550_Captures{&self, &people}, Unk_1201550,
                                            Unk_1201b00_update, Unk_1201cd0_set, Unk_1201ce0_set));
    }
    {
        Unk_239a418_Ref<Unk_239a418> owner = camp->field_358;
        Unk_EachPokemon(owner.m_ptr,
                        Unk_11ff6c0_Callable(Unk_1201cf0_Self{scene, &pokemon}, Unk_1201cf0,
                                             Unk_1201dd0_update, Unk_1201fa0_set, Unk_1201fb0_set));
    }
    if (!people.empty()) {
        result.field_8 =
            *Unk_115b9f0_getField328Ptr(reinterpret_cast<Unk_115b9f0*>(Unk_11ff6c0_Pick(people)));
    }
    if (!pokemon.empty()) {
        result.field_10 = Unk_239a418_Ref<Unk_239a418>(
            Unk_1108730_getField58(static_cast<const Unk_1108730*>(*Unk_1134fa0_getField710Ptr(
                reinterpret_cast<Unk_1134fa0*>(Unk_11ff6c0_Pick(pokemon))))));
    }
    return result;
}

inline Unk_239a418* Unk_11ff6c0_PokemonOf(const Unk_1139f10_Self* object) {
    return Unk_1108730_getField58(static_cast<const Unk_1108730*>(*Unk_1134fa0_getField710Ptr(
        reinterpret_cast<Unk_1134fa0*>(const_cast<Unk_1139f10_Self*>(object)))));
}

inline bool Unk_11ff6c0_IsSame(const Unk_239a418_Ref<Unk_27771c8>& a,
                               const Unk_239a418_Ref<Unk_27771c8>& b) {
    return a.m_ptr == b.m_ptr;
}

// Whether the Pokemon may have a motion: not one of a kind that it had, and what
// the kind asks for.
static bool Unk_11ff6c0_MayHave(const Unk_1200fe0_Captures* captures, u32 kind, u64 index) {
    Unk_11ff6c0_Self* self = captures->self;
    if (self->field_78[0] == kind || self->field_78[1] == kind)
        return false;
    *captures->kind = kind;
    switch (kind) {
        case 0:
            return self->field_90 == 0;
        case 1:
            return index & 1 ? *captures->people_count != 0 : *captures->pokemon_count > 1;
        case 2:
        case 8:
            return true;
        case 3:
            return Unk_11ff6c0_IsSame(Unk_1136fc0(*captures->pokemon),
                                      Unk_1136f20(*captures->pokemon));
        case 4:
            return !Unk_11ff6c0_IsSame(Unk_1136fc0(*captures->pokemon),
                                       Unk_1136f20(*captures->pokemon));
        case 5:
            return Unk_11094a0(
                *Unk_1134fa0_getField710Ptr(reinterpret_cast<Unk_1134fa0*>(*captures->pokemon)));
        case 6: {
            Unk_239a418* pokemon = Unk_11ff6c0_PokemonOf(*captures->pokemon);
            switch (index) {
                case 0: {
                    u32 species = Unk_762930_call(reinterpret_cast<const Unk_762930*>(pokemon));
                    u64 count = 0;
                    bool same = true;
                    {
                        Unk_239a418_Ref<Unk_239a418> owner = (*captures->camp)->field_358;
                        Unk_EachPokemon(
                            owner.m_ptr,
                            Unk_11ff6c0_Callable(Unk_1201370_Captures{&same, &species, &count},
                                                 Unk_1201370, Unk_12013f0_update, Unk_1201400_set,
                                                 Unk_1201420_set));
                    }
                    return same && count > 2;
                }
                case 1:
                    return (Unk_762fe0_call(reinterpret_cast<const Unk_765dd0*>(pokemon)) | 1) !=
                           0x2d;
                case 2: {
                    struct {
                    } place;
                    const u32 number = Unk_110ce80(&place);
                    return Unk_763380(pokemon, 7) == number;
                }
                case 3:
                    return Unk_113c3e0_getField894(
                        reinterpret_cast<const Unk_113c3e0*>(*captures->pokemon));
                case 4:
                    return !Unk_7656d0(pokemon) && Unk_7651c0(pokemon) / Unk_765520(pokemon) > 1;
                case 5:
                    return Unk_765ab0_call(reinterpret_cast<const Unk_765ab0*>(pokemon)) != 0;
            }
            return false;
        }
        case 7:
            return Unk_113aea0_getField850(
                reinterpret_cast<const Unk_113aea0*>(*captures->pokemon));
    }
    return false;
}

// 0x7101200fe0
// NON_MATCHING: two of the cases share their last instruction in the original.
bool Unk_1200fe0(const Unk_1200fe0_Captures* captures, const u32& kind, const u64& index) {
    return Unk_11ff6c0_MayHave(captures, kind, index);
}

// Whether the object's player is `player`.
inline bool Unk_11ff6c0_IsWith(const Unk_239a418_Ref<Unk_27771c8>& player,
                               const Unk_239a418_Ref<Unk_239a418_Handle>& handle) {
    const Unk_239a418_Ref<Unk_27771c8> own = Unk_1139f10_Lock<Unk_27771c8>(handle);
    return player.m_ptr == own.m_ptr;
}

// Whether it's with one of the two players that a Pokemon is with.
inline bool Unk_11ff6c0_IsWithSame(const Unk_1139f10_Self* pokemon,
                                   const Unk_239a418_Ref<Unk_239a418_Handle>& handle) {
    if (Unk_11ff6c0_IsWith(Unk_1136f20(pokemon), handle))
        return true;
    return Unk_11ff6c0_IsWith(Unk_1136fc0(pokemon), handle);
}

// 0x7101201550: one of the people that neither of the two is with.
void Unk_1201550(const Unk_1201550_Captures* captures, Unk_1201b10* const& a1) {
    Unk_1201b10* object = a1;
    if (!Unk_11611a0(reinterpret_cast<u64>(object)))
        return;
    const Unk_11ff6c0_Object* thing = reinterpret_cast<const Unk_11ff6c0_Object*>(object);
    for (Unk_1139f10_Self* one : (*captures->self)->field_80) {
        if (one != nullptr && Unk_11ff6c0_IsWithSame(one, thing->field_68))
            return;
    }
    captures->list->push_back(object);
}
